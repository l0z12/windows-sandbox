// Binary: dxgkrnl.sys
// Group:  DXG_HOST_VIRTUALGPU_VMBUS.c
// Functions: 77

// ==================== 0x140081cd0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelProcessPacket(VMBCHANNEL__ *,VMBPACKETCOMPLETION__ *,void *,uint,uint) ====================
static void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelProcessPacket(
        struct _LIST_ENTRY *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rax
  const wchar_t *v13; // r9
  char *v14; // rdi
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // ebp
  __int64 v18; // r15
  DXGGLOBAL *Global; // rax
  struct _WORK_QUEUE_ITEM *v20; // rax
  struct _WORK_QUEUE_ITEM *v21; // r14
  int v22; // ecx
  int v23; // r8d
  char *v24; // [rsp+50h] [rbp-38h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v24 = nullptr;
  v9 = ((__int64 (*)(void))qword_14016C4E8)();
  v10 = 0;
  v11 = *(_QWORD *)(v9 + 104);
  if ( *(_DWORD *)(v11 + 392) >= 0x28u )
  {
    if ( a4 < 0x10 )
    {
      WdLogSingleEntry0(2);
      v12 = 860;
      v13 = L"VmBusChannelProcessPacket: Invalid buffer size for extended header";
      WdLogGlobalForLineNumber = 860;
LABEL_17:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v13, v12, 0, 0, 0, 0);
      VmBusCompletePacket(a2, nullptr, 0);
      return;
    }
    v10 = *(_DWORD *)a3;
    v24 = a3;
    if ( *(_DWORD *)a3 >= a4 )
    {
      WdLogSingleEntry0(2);
      v12 = 867;
      v13 = L"VmBusChannelProcessPacket: Invalid ext header size";
      WdLogGlobalForLineNumber = 867;
      goto LABEL_17;
    }
    a4 -= v10;
  }
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(2);
    v12 = 874;
    v13 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST";
    WdLogGlobalForLineNumber = 874;
    goto LABEL_17;
  }
  v14 = &a3[v10];
  if ( *(_BYTE *)(v11 + 339) != 0 )
  {
    v15 = *((_DWORD *)v14 + 4);
    if ( v15 > 0x24 || (v16 = 0x1040004000LL, !_bittest64(&v16, (unsigned __int8)v15)) )
    {
      WdLogSingleEntry0(2);
      v12 = 888;
      v13 = L"VmBusChannelProcessPacket: Virtual GPU channel is disabled";
      WdLogGlobalForLineNumber = 888;
      goto LABEL_17;
    }
  }
  if ( v14[12] != 0 )
  {
    WdLogSingleEntry0(2);
    v12 = 893;
    v13 = L"VmBusChannelProcessPacket: Invalid channel type";
    WdLogGlobalForLineNumber = 893;
    goto LABEL_17;
  }
  v17 = *((_DWORD *)v14 + 4);
  if ( v17 >= 0x45 )
  {
    WdLogSingleEntry1(2, *((int *)v14 + 4));
    v12 = *((int *)v14 + 4);
    v13 = L"Invalid command is passed: %I64n";
    WdLogGlobalForLineNumber = 898;
    goto LABEL_17;
  }
  v18 = *(_QWORD *)v14;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (unsigned int)&EventVmBusProcessPacketDpcBegin,
      v10,
      (_DWORD)a1,
      v18,
      *((_DWORD *)v14 + 4));
  Global = DXGGLOBAL::GetGlobal();
  v20 = (struct _WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
  v21 = v20;
  if ( v20 != nullptr )
  {
    memset(v20, 0, 0xA0u);
    _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
    HIDWORD(v21[4].WorkerRoutine) = a5;
    v21[3].Parameter = v24;
    v21[2].List.Blink = a1;
    LODWORD(v21[4].WorkerRoutine) = a4;
    v21[4].List.Flink = (struct _LIST_ENTRY *)a2;
    v21[4].List.Blink = (struct _LIST_ENTRY *)v14;
    v21[2].WorkerRoutine = (PWORKER_THREAD_ROUTINE)((__int64 (__fastcall *)(struct _LIST_ENTRY *))qword_14016C4E8)(a1);
    BYTE4(v21[4].Parameter) = 1;
    v21->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
    v21->Parameter = v21;
    v21->List.Flink = nullptr;
    ExQueueWorkItem(v21, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
  }
  else
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 926;
    DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocated a work item", 926, 0, 0, 0, 0);
    VmBusCompletePacket(a2, nullptr, 0);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    McTemplateK0pxqt_EtwWriteTransfer(
      v22,
      (unsigned int)&EventVmBusProcessPacketDpcEnd,
      v23,
      (_DWORD)a1,
      v18,
      v17,
      v21 != nullptr);
}

// ==================== 0x1401a1020: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetInternalAdapterInfo(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetInternalAdapterInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rsi
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int8 IsVailEnabled; // al
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // rax
  unsigned int v14; // r8d
  __int64 v16; // [rsp+58h] [rbp-B0h]
  _BYTE v17[24]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[89]; // [rsp+78h] [rbp-90h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v17,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  if ( *(_BYTE *)(v2 + 173) != 0 )
  {
    memset(v18, 0, sizeof(v18));
    DXGADAPTER::FillInternalAdapterInfo(
      *(DXGADAPTER **)(v2 + 16),
      (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)v18);
    v4 = *((_QWORD *)a1 + 12);
    HIDWORD(v18[1]) = HIDWORD(v18[1]) & 0xFFFFFFFE | *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) & 1;
    v5 = *(_QWORD *)(v4 + 592);
    LOBYTE(v4) = *(_BYTE *)(v5 + 338);
    *(_BYTE *)(v5 + 338) = 0;
    LODWORD(v5) = HIDWORD(v18[1]) & 0xFFFFFFFD | (2 * (v4 & 1));
    v6 = *((_QWORD *)a1 + 10);
    HIDWORD(v18[1]) = v5;
    v7 = *((_QWORD *)a1 + 12);
    HIDWORD(v18[0]) = *(_DWORD *)(*(_QWORD *)(v6 + 16) + 3112LL);
    IsVailEnabled = DXGVIRTUALMACHINE::IsVailEnabled(*(DXGVIRTUALMACHINE **)(v7 + 592));
    v9 = HIDWORD(v18[1]) & 0xFFFFFFFB | (4 * (IsVailEnabled & 1));
    v10 = *((_QWORD *)a1 + 12);
    HIDWORD(v18[1]) = v9;
    v11 = *(_QWORD *)(v10 + 592);
    v12 = *(_DWORD *)(v11 + 392);
    if ( v12 >= 0x21 )
      HIDWORD(v18[1]) = v9 & 0xFFFFFFDF | (*(_QWORD *)(v11 + 272) != 0 ? 0x20 : 0);
    if ( v12 >= 0x28 )
    {
      v16 = (unsigned int)Feature_AsyncVmBusMessages__private_featureState;
      if ( (Feature_AsyncVmBusMessages__private_featureState & 0x10) == 0 )
      {
        LODWORD(v16) = Feature_AsyncVmBusMessages__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(&Feature_AsyncVmBusMessages__private_descriptor, v16, 3);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v16,
          3,
          &Feature_AsyncVmBusMessages__private_descriptor);
      }
      v13 = *((_QWORD *)a1 + 13);
      HIDWORD(v18[1]) |= 0x40u;
      *(_BYTE *)(v13 + 339) = 1;
    }
    v18[88] = *(_QWORD *)(*((_QWORD *)a1 + 10) + 28LL);
    if ( v12 > 0x10 )
      v14 = v12 < 0x22 ? 704 : 712;
    else
      v14 = 24;
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v18, v14);
    v3 = 1;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5290;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5290,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
  return v3;
}

// ==================== 0x14023cb1c: DXG_HOST_VIRTUALGPU_VMBUS::CreateVmBusChannel(void *,DXGK_VIRTUAL_GPU_PARAV *) ====================
__int64 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::CreateVmBusChannel(
        struct VMBCHANNEL__ **this,
        void *a2,
        DXGK_VIRTUAL_GPU_PARAV *a3)
{
  __int64 v6; // rax
  _DEVICE_OBJECT *v7; // r8
  int v8; // eax
  __int64 v9; // rdi
  _UNICODE_STRING v11; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-49h]
  __int64 v13; // [rsp+78h] [rbp-41h]
  _DWORD v14[2]; // [rsp+80h] [rbp-39h] BYREF
  __int64 (__fastcall *v15)(struct VMBCHANNEL__ *); // [rsp+88h] [rbp-31h]
  void (__fastcall *v16)(struct VMBCHANNEL__ *); // [rsp+90h] [rbp-29h]
  void (__fastcall *v17)(struct VMBCHANNEL__ *); // [rsp+98h] [rbp-21h]
  void (__fastcall *v18)(struct VMBCHANNEL__ *); // [rsp+A0h] [rbp-19h]
  void (__fastcall *v19)(struct VMBCHANNEL__ *); // [rsp+A8h] [rbp-11h]
  _GUID v20; // [rsp+B0h] [rbp-9h] BYREF
  _GUID v21; // [rsp+C0h] [rbp+7h] BYREF
  _QWORD v22[4]; // [rsp+D0h] [rbp+17h] BYREF

  if ( *this != nullptr )
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXG_GUEST_VIRTUALGPU_VMBUS *)this);
  v13 = 0;
  v11.Buffer = (wchar_t *)v22;
  v12 = *(_QWORD *)((char *)a3 + 28);
  v15 = DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelOpened;
  v16 = DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelClosed;
  v17 = DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelSuspend;
  v18 = DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelStarted;
  v19 = DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted;
  v6 = *((_QWORD *)a3 + 2);
  wcscpy((wchar_t *)v22, L"DXGK_VirtualGpu");
  *(_QWORD *)&v11.Length = 2097182;
  v14[0] = 1;
  v14[1] = 48;
  v7 = *(_DEVICE_OBJECT **)(v6 + 216);
  v20 = (_GUID)v12;
  v21 = (_GUID)DxgkPerVirtualGpuVmBusChannelType;
  v8 = CreateServerVmBusChannel(
         a2,
         a3,
         v7,
         (__m128i *)&v21,
         &v20,
         &v11,
         (struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *)v14,
         (void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int))DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelProcessPacket,
         (void (*)(struct VMBCHANNEL__ *, unsigned int))CompositionSurfaceObject::SetPaired,
         0,
         this);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(2, v8);
    WdLogGlobalForLineNumber = 762;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create VGPU VM bus channel: 0x%I64x",
      v9,
      0,
      0,
      0,
      0);
  }
  else
  {
    *(this + 1) = *this;
    *((_BYTE *)this + 68) = 1;
  }
  return (unsigned int)v9;
}

// ==================== 0x14023f720: DXG_HOST_VIRTUALGPU_VMBUS::VmBusAdapterStop(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusAdapterStop(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  _BYTE v4[40]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v4,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v2 + 173) != 0 )
  {
    *(_BYTE *)(v2 + 173) = 0;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1265;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1265,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  return 0;
}

// ==================== 0x14023f7c0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusBlt(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusBlt(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGKVMB_COMMAND_BLT *v5; // rax
  struct DXGKVMB_COMMAND_BLT *v6; // rdi
  DXGADAPTER *v7; // r13
  unsigned __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  DXGPROCESS *Current; // rax
  struct DXGDEVICE *v12; // r12
  DXGPROCESS *v13; // rax
  DXGPROCESS *v14; // rax
  DXGCONTEXT *v15; // rcx
  DXGHWQUEUE *v16; // r15
  unsigned int v17; // r9d
  char *v18; // rcx
  unsigned int v19; // r8d
  tagRECT v20; // xmm1
  unsigned int v21; // edx
  int v22; // eax
  char *v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+28h] [rbp-E0h]
  unsigned int v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  DXGCONTEXT *v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  DXGHWQUEUE *v30; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v31[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v32[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v33[16]; // [rsp+A8h] [rbp-60h] BYREF
  tagRECT v34; // [rsp+B8h] [rbp-50h] BYREF
  tagRECT v35; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v36[24]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v37[24]; // [rsp+F0h] [rbp-18h] BYREF
  struct DXGDEVICE *v38; // [rsp+108h] [rbp+0h] BYREF
  int v39; // [rsp+110h] [rbp+8h]
  _BYTE v40[160]; // [rsp+118h] [rbp+10h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2115;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Presentation is disabled", 2115, 0, 0, 0, 0);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v37, (DXGPUSHLOCK *const)(v1 + 248));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2119;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      2119,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
    return 0;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_BLT>(a1);
  v6 = v5;
  if ( v5 != nullptr )
  {
    v7 = *(DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL);
    v8 = 16LL * *((unsigned int *)v5 + 18);
    if ( v8 > 0xFFFFFFFF
      || (v9 = v8 + 80, (unsigned int)v8 >= 0xFFFFFFB0)
      || (v10 = v9 + *((_DWORD *)v6 + 19)) < v9
      || v10 > *((_DWORD *)a1 + 36) )
    {
      LODWORD(v27) = -1073741811;
      goto LABEL_28;
    }
    v38 = nullptr;
    Current = DXGPROCESS::GetCurrent();
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v29, *((_DWORD *)v6 + 6), Current, &v38);
    v12 = v38;
    if ( v38 == nullptr )
    {
      WdLogSingleEntry1(2, *((unsigned int *)v6 + 6));
      v24 = *((unsigned int *)v6 + 6);
      WdLogGlobalForLineNumber = 2153;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid device handle: 0x%I64x", v24, 0, 0, 0, 0);
      LODWORD(v27) = -1073741811;
LABEL_13:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v29);
LABEL_28:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v27, 4u);
      v2 = 1;
      goto LABEL_29;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33, v38);
    v28 = nullptr;
    v30 = nullptr;
    v13 = DXGPROCESS::GetCurrent();
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32, *((_DWORD *)v6 + 7), v13, &v28, false, false);
    v14 = DXGPROCESS::GetCurrent();
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v31, *((_DWORD *)v6 + 7), v14, &v30, false, false);
    v15 = v28;
    v16 = v30;
    if ( v28 != nullptr )
    {
      if ( v30 == nullptr )
        goto LABEL_20;
    }
    else if ( v30 == nullptr )
    {
      WdLogSingleEntry1(2, *((unsigned int *)v6 + 7));
      v25 = *((unsigned int *)v6 + 7);
      WdLogGlobalForLineNumber = 2172;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid context handle: 0x%I64x", v25, 0, 0, 0, 0);
      LODWORD(v27) = -1073741811;
LABEL_17:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v31);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
      goto LABEL_13;
    }
    v15 = *((DXGCONTEXT **)v30 + 2);
    v28 = v15;
LABEL_20:
    if ( *((struct DXGDEVICE **)v15 + 2) == v12 )
    {
      DXGPUSHLOCK::AcquireExclusive((DXGCONTEXT *)((char *)v15 + 440));
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v36, v7, 1u);
      COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v40, v12, (enum _DXGDEVICEACCESS_TYPE)0, v17, false);
      LODWORD(v27) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v40, nullptr);
      if ( (int)v27 >= 0 )
      {
        v19 = *((_DWORD *)v6 + 9);
        v20 = *(tagRECT *)((char *)v6 + 40);
        v21 = *((_DWORD *)v6 + 8);
        v26 = *((_DWORD *)v6 + 18);
        v34 = *(tagRECT *)((char *)v6 + 56);
        v35 = v20;
        v22 = DXGCONTEXT::BltFromVm(
                v28,
                v21,
                v19,
                0,
                &v28,
                v16,
                &v35,
                &v34,
                v26,
                (const tagRECT *)v6 + 5,
                (COREDEVICEACCESS *)v40);
        v23 = (char *)v28 + 440;
        LODWORD(v27) = v22;
        *((_QWORD *)v28 + 56) = 0;
        ExReleasePushLockExclusiveEx(v23, 0);
        KeLeaveCriticalRegion();
        if ( (int)v27 < 0 )
        {
          WdLogSingleEntry1(2, (int)v27);
          WdLogGlobalForLineNumber = 2220;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusBlt failed: 0x%I64x", (int)v27, 0, 0, 0, 0);
        }
      }
      else
      {
        v18 = (char *)v28 + 440;
        *((_QWORD *)v28 + 56) = 0;
        ExReleasePushLockExclusiveEx(v18, 0);
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v40);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v36);
    }
    else
    {
      WdLogSingleEntry2(2, v15, v12);
      WdLogGlobalForLineNumber = 2186;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Context 0x%I64x does not belong to device 0x%I64x",
        (__int64)v28,
        (__int64)v12,
        0,
        0,
        0);
      LODWORD(v27) = -1073741811;
      v38 = (struct DXGDEVICE *)58279181;
      v39 = 0;
      RtlLogUnexpectedCodepath(&v38);
    }
    goto LABEL_17;
  }
LABEL_29:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
  return v2;
}

// ==================== 0x14023fd00: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCddSyncGpuAccess(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCddSyncGpuAccess(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v5 = DxgkpCddSyncGPUAccess(*((DXGPROCESS **)a1 + 11), *((_DWORD *)v4 + 6), *((unsigned __int8 *)v4 + 28));
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v8 = v5;
      VmBusCompletePacket(v6, &v8, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2958;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      2958,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x14023fdf0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChangeVideoMemoryReservation(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChangeVideoMemoryReservation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v4; // rax
  _BYTE v5[40]; // [rsp+50h] [rbp-28h] BYREF
  int v6; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v5,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v6 = -1073741811;
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
    if ( v4 != nullptr )
    {
      if ( *((_QWORD *)v4 + 3) == 0 && *((_DWORD *)v4 + 8) == 0 )
        v6 = DxgkChangeVideoMemoryReservationInternal((char *)v4 + 24, 0, *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL));
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v6, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5811;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5811,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
    return 0;
  }
}

// ==================== 0x140240040: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelClosed(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelClosed(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelClosed", (wchar_t *)L"%p", a1);
}

// ==================== 0x140240140: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelOpened(VMBCHANNEL__ *) ====================
static __int64 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelOpened(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelOpened", (wchar_t *)L"%p", a1);
  return 0;
}

// ==================== 0x1402402a0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted", (wchar_t *)L"%p", a1);
}

// ==================== 0x140240400: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelStarted(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rbx
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelStarted", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v3,
    (DXGPUSHLOCK *const)(v2 + 192),
    *(_QWORD *)(v2 + 200) != (_QWORD)KeGetCurrentThread());
  *(_BYTE *)(v2 + 246) = 0;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
}

// ==================== 0x1402405e0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelSuspend(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelSuspend(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rbx
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelSuspend", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v3,
    (DXGPUSHLOCK *const)(v2 + 192),
    *(_QWORD *)(v2 + 200) != (_QWORD)KeGetCurrentThread());
  *(_BYTE *)(v2 + 246) = 1;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
}

// ==================== 0x140240670: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCloseAdapter(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCloseAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rax
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v3; // rbx
  _BYTE v5[40]; // [rsp+50h] [rbp-28h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    if ( *((_DWORD *)v2 + 6) != 0 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v5,
        (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
      DXGADAPTER::DestroyHandle(*(DXGPROCESS **)(*((_QWORD *)a1 + 10) + 96LL), *((_DWORD *)v3 + 6));
      *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) = 0;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
    }
    else
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 5780;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid adapter handle", 5780, 0, 0, 0, 0);
    }
  }
  return 0;
}

// ==================== 0x1402407e0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateAllocation(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateAllocation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // si
  struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *v3; // r14
  DXGPROCESS *Current; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // rax
  const wchar_t *v7; // r9
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  unsigned int v16; // edi
  unsigned int v17; // r11d
  unsigned __int64 v18; // rax
  D3DKMT_CREATEALLOCATIONFLAGS *v19; // r12
  unsigned int v20; // r13d
  UINT v21; // ecx
  unsigned int v22; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v23; // ecx
  char *pAllocationInfo; // r8
  unsigned int i; // edi
  __int64 v26; // rdx
  UINT v27; // ecx
  int v28; // eax
  char Flags; // al
  __int64 v30; // rdi
  volatile signed __int32 *v31; // r13
  unsigned int v32; // ebx
  unsigned int v33; // eax
  __int64 v34; // r8
  int v35; // ecx
  struct DXGALLOCATION *v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdi
  __int64 v39; // r9
  int v40; // edx
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  int v44; // edx
  int v45; // ecx
  int v46; // edx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  int v50; // edx
  int v51; // ecx
  D3DDDI_ALLOCATIONINFO *v52; // rdx
  D3DKMT_CREATEALLOCATIONFLAGS *v53; // rbx
  char v54; // cl
  DXGDEVICE *v55; // rbx
  unsigned int v56; // r9d
  __int64 v57; // rdi
  struct VIDMM_DEVICE *v58; // rdx
  int Resident; // eax
  __int64 v60; // rbx
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  __int64 v63; // rbx
  unsigned int v65; // [rsp+28h] [rbp-E0h]
  unsigned int v66; // [rsp+58h] [rbp-B0h]
  unsigned int v67; // [rsp+58h] [rbp-B0h]
  unsigned int v68; // [rsp+60h] [rbp-A8h]
  UINT v69; // [rsp+60h] [rbp-A8h]
  char *v70; // [rsp+60h] [rbp-A8h]
  __int64 v71; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v72; // [rsp+70h] [rbp-98h]
  unsigned int v73; // [rsp+74h] [rbp-94h]
  DXGPROCESS *v74; // [rsp+78h] [rbp-90h]
  void *v75; // [rsp+80h] [rbp-88h]
  struct VIDMM_PAGING_QUEUE *v76; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v77; // [rsp+90h] [rbp-78h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v78; // [rsp+98h] [rbp-70h] BYREF
  void *v79; // [rsp+A0h] [rbp-68h]
  _D3DKMT_CREATEALLOCATION v80; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v81; // [rsp+F8h] [rbp-10h]
  __int64 v82; // [rsp+100h] [rbp-8h]
  unsigned __int64 v83; // [rsp+108h] [rbp+0h] BYREF
  struct DXGADAPTER_VMBUS_PACKET *v84; // [rsp+110h] [rbp+8h]
  _BYTE v85[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v86[160]; // [rsp+128h] [rbp+20h] BYREF

  v84 = a1;
  v2 = 0;
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(a1);
  if ( v3 == nullptr )
    return 0;
  Current = DXGPROCESS::GetCurrent();
  v5 = *((unsigned int *)v3 + 10);
  v74 = Current;
  v82 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
  v72 = *((_DWORD *)a1 + 38);
  if ( (_DWORD)v5 == 0 )
  {
    WdLogSingleEntry0(2);
    v6 = 1300;
    goto LABEL_83;
  }
  if ( (*((_DWORD *)v3 + 11) & 0x1000) == 0 )
  {
    v8 = 12 * v5;
    if ( 12 * v5 > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2);
      v6 = 1313;
LABEL_83:
      v7 = L"Invalid packet size";
      goto LABEL_84;
    }
    v9 = *((unsigned int *)a1 + 36);
    if ( v9 - 64 < (unsigned __int64)v8 )
    {
      WdLogSingleEntry0(2);
      v6 = 1319;
      goto LABEL_83;
    }
    v10 = v8 + 64;
    v11 = *((_DWORD *)v3 + 8);
    v66 = v10;
    if ( (unsigned int)v9 - v10 < v11 )
    {
      WdLogSingleEntry0(2);
      v6 = 1325;
      goto LABEL_83;
    }
    v12 = v11 + v10;
    v13 = *((_DWORD *)v3 + 9);
    v68 = v12;
    if ( (unsigned int)v9 - v12 < v13 )
    {
      WdLogSingleEntry0(2);
      v6 = 1331;
      goto LABEL_83;
    }
    v14 = v13 + v12;
    v15 = 0;
    v16 = v14;
    while ( v15 < (unsigned int)v5 )
    {
      v17 = *((_DWORD *)v3 + 3 * v15 + 17);
      if ( (unsigned int)v9 - v16 < v17 )
      {
        WdLogSingleEntry0(2);
        v6 = 1342;
        goto LABEL_83;
      }
      v16 += v17;
      ++v15;
    }
    v18 = 96 * v5;
    if ( !is_mul_ok(v5, 0x60u) )
      v18 = -1;
    v79 = operator new[](v18, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    if ( v79 == nullptr )
    {
      WdLogSingleEntry0(2);
      v6 = 1353;
      v7 = L"Failed to allocate pAllocationInfo";
      goto LABEL_84;
    }
    v19 = nullptr;
    v75 = operator new[](8LL * *((unsigned int *)v3 + 10), 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    if ( v75 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 1361;
      DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate pAllocationSizes", 1361, 0, 0, 0, 0);
      goto LABEL_81;
    }
    LODWORD(v71) = 72 * *((_DWORD *)v3 + 10) + 16;
    v20 = v16 + v71 - v14;
    v73 = v20;
    v19 = (D3DKMT_CREATEALLOCATIONFLAGS *)operator new[](v20, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
    if ( v19 == nullptr )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 1371;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to allocate pOutput", 1371, 0, 0, 0, 0);
      goto LABEL_81;
    }
    memset(&v80, 0, sizeof(v80));
    v21 = *((_DWORD *)v3 + 8);
    v80.hDevice = *((_DWORD *)v3 + 6);
    v80.hResource = *((_DWORD *)v3 + 7);
    if ( v21 != 0 )
    {
      v80.PrivateRuntimeDataSize = v21;
      v80.pPrivateRuntimeData = (char *)v3 + v66;
    }
    v22 = *((_DWORD *)v3 + 9);
    if ( v22 != 0 )
    {
      v80.PrivateDriverDataSize = *((_DWORD *)v3 + 9);
      v80.pStandardAllocation = (D3DKMT_CREATESTANDARDALLOCATION *)((char *)v3 + v68);
    }
    v23 = *((D3DKMT_CREATEALLOCATIONFLAGS *)v3 + 11);
    pAllocationInfo = (char *)v79;
    v80.NumAllocations = *((_DWORD *)v3 + 10);
    v80.hPrivateRuntimeResourceHandle = *((HANDLE *)v3 + 6);
    v80.pAllocationInfo = (D3DDDI_ALLOCATIONINFO *)v79;
    v80.Flags = v23;
    if ( v23.StandardAllocation != 0 )
    {
      if ( v22 < 0x18 )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 1398;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Standard allocation does not have valid data",
          1398,
          0,
          0,
          0,
          0);
        goto LABEL_81;
      }
      v80.PrivateDriverDataSize = 0;
    }
    for ( i = 0; i < *((_DWORD *)v3 + 10); ++i )
    {
      v26 = 96LL * i;
      v27 = *((_DWORD *)v3 + 3 * i + 17);
      v69 = v27;
      if ( (*((_DWORD *)v3 + 11) & 0x20) != 0 )
      {
        *(_QWORD *)&pAllocationInfo[v26 + 8] = 4096;
        pAllocationInfo = (char *)v80.pAllocationInfo;
      }
      *(_DWORD *)&pAllocationInfo[v26 + 32] = *((_DWORD *)v3 + 3 * i + 16);
      *(UINT *)((char *)&v80.pAllocationInfo->PrivateDriverDataSize + v26) = v27;
      if ( v27 != 0 )
        *(void **)((char *)&v80.pAllocationInfo->pPrivateDriverData + v26) = (char *)v3 + v14;
      if ( v72 >= 0x1E && (*((_BYTE *)v3 + 56) & 2) != 0 )
      {
        if ( (*(UINT *)((_BYTE *)&v80.pAllocationInfo->Flags.Value + v26) & 1) == 0 || *((_DWORD *)v3 + 10) != 1 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 1424;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"bVidPnSourceIsActuallyHostVidPnTarget must be used only with swapchain buffer",
            1424,
            0,
            0,
            0,
            0);
          goto LABEL_81;
        }
        if ( (int)DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(
                    *((_DWORD *)v3 + 6),
                    *((_DWORD *)v3 + 3 * i + 18),
                    (unsigned int *)((char *)&v80.pAllocationInfo->VidPnSourceId + v26)) < 0 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 1433;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Fail to locate VidPnSourceId", 1433, 0, 0, 0, 0);
          goto LABEL_81;
        }
      }
      else
      {
        *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v80.pAllocationInfo->VidPnSourceId + v26) = *((_DWORD *)v3
                                                                                                 + 3 * i
                                                                                                 + 18);
      }
      v14 += v69;
      pAllocationInfo = (char *)v80.pAllocationInfo;
    }
    v28 = DxgkCreateAllocationInternal(&v80, (unsigned __int64 *)v75);
    if ( v28 < 0 )
    {
      v63 = v28;
      WdLogSingleEntry1(2, v28);
      WdLogGlobalForLineNumber = 1555;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to create allocation: 0x%I64x", v63, 0, 0, 0, 0);
    }
    else
    {
      Flags = (char)v80.Flags;
      *v19 = v80.Flags;
      if ( (Flags & 0x40) != 0 )
      {
        if ( v80.hGlobalShare != 0 )
        {
          WdLogSingleEntry0(1);
          WdLogGlobalForLineNumber = 1451;
          DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"NULL == Args.hGlobalShare", 1451, 0, 0, 0, 0);
        }
      }
      else
      {
        v19[2] = (D3DKMT_CREATEALLOCATIONFLAGS)v80.hGlobalShare;
      }
      v19[1] = (D3DKMT_CREATEALLOCATIONFLAGS)v80.hResource;
      v30 = 0;
      v70 = (char *)v19 + (unsigned int)v71;
      v67 = 0;
      if ( *((_DWORD *)v3 + 10) != 0 )
      {
        v31 = (volatile signed __int32 *)((char *)v74 + 248);
        while ( 1 )
        {
          v81 = 96 * v30;
          v32 = *(&v80.pAllocationInfo->hAllocation + 24 * v30);
          DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)v31);
          v33 = (v32 >> 6) & 0xFFFFFF;
          if ( v33 < *((_DWORD *)v74 + 74) )
          {
            v34 = *((_QWORD *)v74 + 35);
            if ( ((v32 >> 25) & 0x60) == (*(_BYTE *)(v34 + 16LL * v33 + 8) & 0x60)
              && (*(_DWORD *)(v34 + 16LL * v33 + 8) & 0x2000) == 0 )
            {
              v35 = *(_DWORD *)(v34 + 16LL * v33 + 8) & 0x1F;
              if ( v35 != 0 )
              {
                if ( v35 == 5 )
                {
                  v36 = *(struct DXGALLOCATION **)(v34 + 16LL * v33);
                  goto LABEL_63;
                }
                WdLogSingleEntry0(2);
                WdLogGlobalForLineNumber = 318;
                DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
              }
            }
          }
          v36 = nullptr;
LABEL_63:
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v71, v36);
          _InterlockedAdd(v31 + 4, 0xFFFFFFFF);
          ExReleasePushLockSharedEx(v31, 0);
          KeLeaveCriticalRegion();
          v37 = v71;
          v38 = 9 * v30;
          v39 = v81;
          v40 = *(_DWORD *)&v19[2 * v38 + 6]
              ^ (*(_DWORD *)(*(_QWORD *)(v71 + 48) + 4LL)
               ^ *(_DWORD *)&v19[2 * v38 + 6])
              & 1;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v40;
          v41 = v40 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v40) & 2;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v41;
          v42 = v41 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v41) & 4;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v42;
          v43 = v42 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v42) & 8;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v43;
          v44 = v43 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v43) & 0x20;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v44;
          v45 = v44 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v44) & 0x800;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v45;
          v46 = v45 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v45) & 0x1000;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v46;
          v47 = v46 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v46) & 0x2000;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v47;
          v48 = v47 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v47) & 0x4000;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v48;
          v49 = v48 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v48) & 0x40000;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v49;
          v50 = v49 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v49) & 0x80000;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v50;
          v51 = v50 ^ (*(_DWORD *)(*(_QWORD *)(v37 + 48) + 4LL) ^ v50) & 0x100000;
          v52 = v80.pAllocationInfo;
          v19[2 * v38 + 6] = (D3DKMT_CREATEALLOCATIONFLAGS)v51;
          v19[2 * v38 + 4] = *(D3DKMT_CREATEALLOCATIONFLAGS *)((char *)&v52->hAllocation + v39);
          v19[2 * v38 + 5] = *(D3DKMT_CREATEALLOCATIONFLAGS *)((char *)v3 + 12 * v67 + 68);
          *(_QWORD *)&v19[2 * v38 + 8] = *((_QWORD *)v75 + v67);
          memmove(v70, *(const void **)((char *)&v52->pPrivateDriverData + v39), *((unsigned int *)v3 + 3 * v67 + 17));
          v53 = &v19[2 * v38];
          v70 += *((unsigned int *)v3 + 3 * v67 + 17);
          *(_QWORD *)&v53[10] = *(_QWORD *)(*(_QWORD *)(v71 + 48) + 16LL);
          ADAPTER_RENDER::DdiDescribeAllocation(
            *(ADAPTER_RENDER **)(v82 + 3176),
            (_DXGKARG_DESCRIBEALLOCATION *)&v53[10]);
          *(_QWORD *)&v53[10] = 0;
          v54 = *((_BYTE *)v3 + 56) & 1;
          if ( v72 < 0x1E )
            v54 = *((_BYTE *)v3 + 56);
          if ( v54 != 0 )
          {
            v55 = *(DXGDEVICE **)(v71 + 8);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
              (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v85,
              v55);
            COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v86, v55, (enum _DXGDEVICEACCESS_TYPE)0, v56, false);
            if ( COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, nullptr) >= 0
              && DXGDEVICE::UmdManagesResidency(v55) != 0 )
            {
              v57 = *((_QWORD *)v55 + 2);
              v58 = *((struct VIDMM_DEVICE **)v55 + 99);
              v76 = nullptr;
              v78 = nullptr;
              VIDMM_EXPORT::VidMmGetDevicePagingQueue(*(VIDMM_EXPORT **)(v57 + 760), v58, 0, &v76, &v78);
              v77 = 0;
              v83 = 0;
              Resident = VIDMM_EXPORT::VidMmMakeResident(
                           *(VIDMM_EXPORT **)(v57 + 760),
                           *(struct VIDMM_GLOBAL **)(v57 + 768),
                           v76,
                           (struct VIDMM_MULTI_ALLOC **)(v71 + 24),
                           1u,
                           3u,
                           &v77,
                           &v83);
              if ( Resident >= 0 )
              {
                if ( Resident == 259 )
                  VIDMM_EXPORT::VidMmWaitForFences(
                    *(VIDMM_EXPORT **)(v57 + 760),
                    *(struct VIDMM_GLOBAL **)(v57 + 768),
                    &v78,
                    &v77,
                    v65);
              }
              else
              {
                v60 = Resident;
                WdLogSingleEntry1(2, Resident);
                WdLogGlobalForLineNumber = 1529;
                DxgkLogInternalTriageEvent(
                  0,
                  0x40000,
                  -1,
                  (unsigned int)L"Failed to make staging allocation resident. Returning 0x%I64x",
                  v60,
                  0,
                  0,
                  0,
                  0);
              }
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v85);
          }
          v61 = *(&v80.pAllocationInfo->hAllocation + 24 * v67);
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v31);
          v62 = (v61 >> 6) & 0xFFFFFF;
          if ( v62 < *((_DWORD *)v74 + 74) )
            *(_DWORD *)(*((_QWORD *)v74 + 35) + 16LL * v62 + 8) &= ~0x4000u;
          *((_QWORD *)v31 + 1) = 0;
          ExReleasePushLockExclusiveEx(v31, 0);
          KeLeaveCriticalRegion();
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v71);
          v30 = v67 + 1;
          v67 = v30;
          if ( (unsigned int)v30 >= *((_DWORD *)v3 + 10) )
          {
            v20 = v73;
            break;
          }
        }
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v84 + 16), v19, v20);
      v2 = 1;
    }
LABEL_81:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v79);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v75);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    return v2;
  }
  WdLogSingleEntry0(2);
  v6 = 1306;
  v7 = L"OpenCrossAdapter is not supported";
LABEL_84:
  WdLogGlobalForLineNumber = v6;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v7, v6, 0, 0, 0, 0);
  return 0;
}

// ==================== 0x1402412f0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateContextVirtual(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateContextVirtual(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v4; // rax
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v5; // rbx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // r14d
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // [rsp+28h] [rbp-19h]
  _BYTE v12[24]; // [rsp+58h] [rbp+17h] BYREF
  _D3DKMT_CREATECONTEXTVIRTUAL v13; // [rsp+70h] [rbp+2Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1132;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1132,
      0,
      0,
      0,
      0);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
  v5 = v4;
  if ( v4 == nullptr )
    goto LABEL_3;
  v6 = *((unsigned int *)v4 + 12);
  v7 = *((unsigned int *)a1 + 36);
  if ( v7 - 55 >= v6 )
  {
    v13.pPrivateDriverData = nullptr;
    v8 = v6 + 55;
    v13.PrivateDriverDataSize = 0;
    *(_QWORD *)&v13.hContext = 0;
    v13.Flags.Value = *((_DWORD *)v4 + 10);
    v13.hDevice = *((_DWORD *)v4 + 7);
    v13.ClientHint = *((_DWORD *)v4 + 11);
    v13.NodeOrdinal = *((_DWORD *)v4 + 8);
    v13.EngineAffinity = *((_DWORD *)v4 + 9);
    if ( *((_DWORD *)v4 + 12) != 0 )
    {
      v13.pPrivateDriverData = (char *)v4 + 52;
      v13.PrivateDriverDataSize = *((_DWORD *)v4 + 12);
    }
    *((_DWORD *)v4 + 6) = 0;
    v9 = DxgkCreateContextVirtualImpl(&v13, 0);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2, v9);
      WdLogGlobalForLineNumber = 1165;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to create context: 0x%I64x", v10, 0, 0, 0, 0);
    }
    else
    {
      *((_DWORD *)v5 + 6) = v13.hContext;
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v5, v8);
      v2 = 1;
    }
  }
  else
  {
    WdLogSingleEntry1(2, v7);
    v11 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 1138;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size: 0x%I64x", v11, 0, 0, 0, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v2;
}

// ==================== 0x140241b50: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreatePagingQueue(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreatePagingQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v4; // rax
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v5; // rbx
  int PagingQueueInternal; // eax
  struct VMBPACKETCOMPLETION__ *v7; // rcx
  __int64 v8; // rbx
  _BYTE v9[24]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v10[3]; // [rsp+68h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v9,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
    v5 = v4;
    if ( v4 != nullptr )
    {
      PagingQueueInternal = DxgkCreatePagingQueueInternal((_D3DKMT_CREATEPAGINGQUEUE *)((char *)v4 + 24), 0);
      if ( PagingQueueInternal < 0 )
      {
        v8 = PagingQueueInternal;
        WdLogSingleEntry1(2, PagingQueueInternal);
        WdLogGlobalForLineNumber = 4532;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"DxgkCreatePagingQueueInternal failed: 0x%I64x",
          v8,
          0,
          0,
          0,
          0);
      }
      else
      {
        v7 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
        v10[0] = *((_QWORD *)v5 + 4);
        v10[2] = *((unsigned int *)v5 + 10);
        v10[1] = *((_QWORD *)v5 + 5);
        VmBusCompletePacket(v7, v10, 0x18u);
        v2 = 1;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4515;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4515,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return 0;
  }
}

// ==================== 0x1402422c0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateSyncObject(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v3; // rax
  const wchar_t *v4; // r9
  struct DXGKVMB_COMMAND_CREATESYNCOBJECT *v6; // rax
  struct DXGKVMB_COMMAND_CREATESYNCOBJECT *v7; // rbx
  int v8; // ecx
  __int64 v9; // r15
  __int64 Pool2; // rsi
  __int64 v11; // rax
  int v12; // ecx
  __int64 SynchronizationObjectImpl; // r15
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int v17; // ecx
  _BYTE v18[24]; // [rsp+58h] [rbp-9h] BYREF
  _DWORD v19[2]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh] BYREF
  int v24; // [rsp+98h] [rbp+37h]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v18,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    v3 = 3866;
    v4 = L"The adapter is already closed by the guest";
LABEL_3:
    WdLogGlobalForLineNumber = v3;
LABEL_4:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v4, v3, 0, 0, 0, 0);
LABEL_5:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return 0;
  }
  v6 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATESYNCOBJECT>(a1);
  v7 = v6;
  if ( v6 == nullptr )
    goto LABEL_5;
  v8 = *((_DWORD *)v6 + 8);
  if ( v8 == 6 )
  {
    WdLogSingleEntry0(2);
    v3 = 3871;
    v4 = L"D3DDDI_PERIODIC_MONITORED_FENCE is not supported";
    goto LABEL_3;
  }
  if ( v8 == 7 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3878;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"D3DDDI_NATIVE_FENCE is not supported", 3878, 0, 0, 0, 0);
    v23 = 57954575;
    v24 = 0;
    RtlLogUnexpectedCodepath(&v23);
    goto LABEL_5;
  }
  if ( v8 >= 8 )
  {
    WdLogSingleEntry1(2, *((int *)v6 + 8));
    v3 = *((int *)v7 + 8);
    v4 = L"Improper synchronzation type detected: %lu";
    WdLogGlobalForLineNumber = 3886;
    goto LABEL_4;
  }
  v9 = 0;
  if ( *((_DWORD *)v6 + 6) == 0 )
  {
    if ( v8 == 5 )
    {
      WdLogSingleEntry0(2);
      v3 = 3895;
      v4 = L"Device handle is zero for device sync objects";
      goto LABEL_3;
    }
    if ( (*((_DWORD *)v6 + 9) & 1) == 0 )
    {
      WdLogSingleEntry0(2);
      v3 = 3900;
      v4 = L"Device handle is zero when a non-shared sync object is created";
      goto LABEL_3;
    }
    v9 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
  }
  Pool2 = 0;
  if ( v8 != 4 )
  {
LABEL_25:
    SynchronizationObjectImpl = (int)DxgkCreateSynchronizationObjectImpl(
                                       (char *)v7 + 24,
                                       *((_DWORD *)v7 + 30) | 0x80000000,
                                       0,
                                       v9,
                                       0);
    if ( Pool2 != 0 )
      DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
    if ( (int)SynchronizationObjectImpl < 0 )
    {
      WdLogSingleEntry1(2, SynchronizationObjectImpl);
      WdLogGlobalForLineNumber = 3970;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"DxgkCreateSynchronizationObjectInternal failed: 0x%I64x",
        SynchronizationObjectImpl,
        0,
        0,
        0,
        0);
      goto LABEL_38;
    }
    v19[0] = *((_DWORD *)v7 + 28);
    v14 = *((_DWORD *)v7 + 8);
    v20 = 0;
    v21 = 0;
    v22 = 0;
    if ( v14 == 5 )
    {
      LODWORD(v22) = *((_DWORD *)v7 + 12);
      v21 = *((_QWORD *)v7 + 6);
      v15 = *((_QWORD *)v7 + 7);
    }
    else
    {
      if ( v14 != 6 )
      {
LABEL_33:
        v16 = *((_DWORD *)v7 + 9);
        v17 = *((_DWORD *)v7 + 26);
        v19[1] = v17;
        if ( (v16 & 1) != 0 && v17 == 0 )
        {
          WdLogSingleEntry0(1);
          WdLogGlobalForLineNumber = 3963;
          DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"Output.hGlobalSyncObject", 3963, 0, 0, 0, 0);
        }
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v19, 0x20u);
        v2 = 1;
        goto LABEL_38;
      }
      LODWORD(v22) = *((_DWORD *)v7 + 14);
      v21 = *((_QWORD *)v7 + 6);
      v15 = *((_QWORD *)v7 + 8);
    }
    v20 = v15;
    goto LABEL_33;
  }
  if ( *((_QWORD *)v6 + 5) == 0 )
  {
    WdLogSingleEntry0(2);
    v3 = 3910;
    v4 = L"Invalid CPU event pointer";
    goto LABEL_3;
  }
  Pool2 = ExAllocatePool2(64, 40, 1265072196);
  if ( Pool2 != 0 )
  {
    v11 = *((_QWORD *)a1 + 11);
    *(_QWORD *)Pool2 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
    *(_WORD *)(Pool2 + 16) = 256;
    v12 = *(_DWORD *)(v11 + 408);
    *(_QWORD *)(Pool2 + 8) = *((_QWORD *)v7 + 5);
    *(_BYTE *)(Pool2 + 19) = (v12 & 0x10) != 0;
    *((_QWORD *)v7 + 5) = Pool2;
    DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
    goto LABEL_25;
  }
  WdLogSingleEntry0(6);
  WdLogGlobalForLineNumber = 3917;
  DxgkLogInternalTriageEvent(
    0,
    262145,
    -1,
    (unsigned int)L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
    3917,
    0,
    0,
    0,
    0);
LABEL_38:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
  return v2;
}

// ==================== 0x140242710: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetNodeMetadata(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetNodeMetadata(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rsi
  char v3; // bl
  DXGADAPTER *v4; // rsi
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v6; // edx
  __int64 v7; // r8
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  _BYTE v11[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[10]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[144]; // [rsp+C0h] [rbp-40h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v11,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  if ( *(_BYTE *)(v2 + 173) != 0 )
  {
    memset(v12, 0, sizeof(v12));
    v4 = *(DXGADAPTER **)(v2 + 16);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v13, v4, nullptr);
    HIDWORD(v12[9]) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v13, nullptr);
    if ( v12[9] >= 0 )
    {
      NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v4);
      if ( v6 < NumDifferentPhysicalAdapters )
      {
        v8 = (unsigned __int16 *)(*((_QWORD *)v4 + 380) + 344LL * v6);
        if ( (unsigned int)v7 < *v8 )
        {
          v9 = *((_QWORD *)v8 + 4);
          *(_OWORD *)v12 = *(_OWORD *)(74 * v7 + v9);
          *(_OWORD *)&v12[2] = *(_OWORD *)(74 * v7 + v9 + 16);
          *(_OWORD *)&v12[4] = *(_OWORD *)(74 * v7 + v9 + 32);
          *(_OWORD *)&v12[6] = *(_OWORD *)(74 * v7 + v9 + 48);
          v12[8] = *(_QWORD *)(74 * v7 + v9 + 64);
          LOWORD(v12[9]) = *(_WORD *)(74 * v7 + v9 + 72);
          goto LABEL_10;
        }
        WdLogSingleEntry0(3);
        WdLogGlobalForLineNumber = 4891;
      }
      else
      {
        WdLogSingleEntry0(3);
        WdLogGlobalForLineNumber = 4883;
      }
      HIDWORD(v12[9]) = -1073741811;
    }
LABEL_10:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v12, 0x50u);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
    v3 = 1;
    goto LABEL_11;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 4870;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"The adapter is already closed by the guest",
    4870,
    0,
    0,
    0,
    0);
LABEL_11:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  return v3;
}

// ==================== 0x140242900: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetStandardAllocationDriverData(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetStandardAllocationDriverData(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *v3; // rax
  struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *v4; // rdi
  unsigned int v5; // ecx
  unsigned int v6; // r12d
  int *v7; // rbx
  __int64 v8; // rcx
  char v9; // r15
  __int64 v10; // r14
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *v11; // rax
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rcx
  int StandardAllocationDriverData; // eax
  __int64 v18; // rax
  const wchar_t *v19; // r9
  int v20; // eax
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *pCreateSharedPrimarySurfaceData; // rax
  _BYTE v22[24]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v23[24]; // [rsp+70h] [rbp-11h] BYREF
  _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v24; // [rsp+88h] [rbp+7h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v23,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2972;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      2972,
      0,
      0,
      0,
      0);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(a1);
  v4 = v3;
  if ( v3 != nullptr )
  {
    if ( *((_DWORD *)v3 + 9) >= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 296LL) )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 2978;
      goto LABEL_3;
    }
    v5 = *((_DWORD *)v3 + 7) + 36;
    if ( *((_DWORD *)v3 + 7) < 0xFFFFFFDC )
    {
      v6 = v5 + *((_DWORD *)v3 + 8);
      if ( v6 >= v5 )
      {
        v7 = (int *)operator new[](v6, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
        if ( v7 != nullptr )
        {
          v8 = *((_QWORD *)a1 + 10);
          memset(&v24, 0, sizeof(v24));
          v9 = 1;
          v10 = *(_QWORD *)(v8 + 16);
          v24.StandardAllocationType = *((_DWORD *)v4 + 6);
          v24.PhysicalAdapterIndex = *((_DWORD *)v4 + 9);
          switch ( *((_DWORD *)v4 + 6) )
          {
            case 1:
              v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)((char *)v4 + 40);
              if ( *((_DWORD *)v4 + 11) == 0
                || v11->Width == 0
                || (v15 = *((_DWORD *)v4 + 12)) == 0
                || v15 > 199
                || *((_DWORD *)v4 + 13) == 0
                || *((_DWORD *)v4 + 14) == 0
                || *((_DWORD *)v4 + 15) != 0 )
              {
                WdLogSingleEntry0(3);
                WdLogGlobalForLineNumber = 3070;
                goto LABEL_70;
              }
              break;
            case 2:
              v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)((char *)v4 + 40);
              if ( *((_DWORD *)v4 + 11) == 0
                || v11->Width == 0
                || *((_DWORD *)v4 + 13) != 0
                || (v14 = *((_DWORD *)v4 + 12)) == 0
                || v14 > 199 )
              {
                WdLogSingleEntry0(3);
                WdLogGlobalForLineNumber = 3029;
                goto LABEL_70;
              }
              break;
            case 3:
              v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)((char *)v4 + 40);
              if ( *((_DWORD *)v4 + 11) == 0 || v11->Width == 0 || *((_DWORD *)v4 + 12) != 0 )
              {
                WdLogSingleEntry0(3);
                WdLogGlobalForLineNumber = 3011;
                goto LABEL_70;
              }
              break;
            case 4:
              v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)((char *)v4 + 40);
              if ( *((_DWORD *)v4 + 11) == 0
                || v11->Width == 0
                || (v12 = *((_DWORD *)v4 + 13)) == 0
                || v12 > 8
                || *((_DWORD *)v4 + 15) != 0
                || (v13 = *((_DWORD *)v4 + 12)) == 0 && v12 != 7
                || v13 > 199
                || *((_DWORD *)v4 + 14) != 0 )
              {
                WdLogSingleEntry0(3);
                WdLogGlobalForLineNumber = 3050;
                goto LABEL_70;
              }
              break;
            default:
              WdLogSingleEntry0(2);
              WdLogGlobalForLineNumber = 3081;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"Invalid standard allocation type",
                3081,
                0,
                0,
                0,
                0);
LABEL_70:
              *v7 = -1073741811;
              goto LABEL_71;
          }
          v24.pCreateSharedPrimarySurfaceData = v11;
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v22,
            (DXGADAPTER *)v10,
            1u);
          if ( *(_DWORD *)(v10 + 200) == 1 )
          {
            if ( *((_DWORD *)v4 + 7) != 0 || (v16 = 0, *((_DWORD *)v4 + 8) != 0) )
            {
              StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(
                                               *(ADAPTER_RENDER **)(v10 + 3176),
                                               &v24);
              *v7 = StandardAllocationDriverData;
              if ( StandardAllocationDriverData < 0 )
              {
                WdLogSingleEntry1(2, StandardAllocationDriverData);
                WdLogGlobalForLineNumber = 3102;
                goto LABEL_50;
              }
              v16 = *((unsigned int *)v4 + 7);
              if ( v24.AllocationPrivateDriverDataSize > (unsigned int)v16
                || v24.ResourcePrivateDriverDataSize > *((_DWORD *)v4 + 8) )
              {
                WdLogSingleEntry0(3);
                WdLogGlobalForLineNumber = 3109;
                *v7 = -1073741811;
                goto LABEL_44;
              }
              v24.AllocationPrivateDriverDataSize = *((_DWORD *)v4 + 7);
              if ( (_DWORD)v16 != 0 )
                v24.pAllocationPrivateDriverData = v7 + 9;
            }
            else
            {
              v24.AllocationPrivateDriverDataSize = 0;
            }
            v24.ResourcePrivateDriverDataSize = *((_DWORD *)v4 + 8);
            if ( v24.ResourcePrivateDriverDataSize != 0 )
              v24.pResourcePrivateDriverData = (char *)v7 + v16 + 36;
            v20 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*(ADAPTER_RENDER **)(v10 + 3176), &v24);
            *v7 = v20;
            if ( v20 >= 0 )
            {
              v7[1] = v24.AllocationPrivateDriverDataSize;
              v7[2] = v24.ResourcePrivateDriverDataSize;
              if ( v24.StandardAllocationType != D3DKMDT_STANDARDALLOCATION_SHAREDPRIMARYSURFACE )
              {
                if ( v24.StandardAllocationType == D3DKMDT_STANDARDALLOCATION_SHADOWSURFACE )
                {
                  *(__m128i *)(v7 + 3) = *(__m128i *)v24.pCreateSharedPrimarySurfaceData;
                  goto LABEL_44;
                }
                if ( v24.StandardAllocationType == D3DKMDT_STANDARDALLOCATION_STAGINGSURFACE )
                {
                  pCreateSharedPrimarySurfaceData = v24.pCreateSharedPrimarySurfaceData;
                  *(_QWORD *)(v7 + 3) = *(_QWORD *)v24.pCreateSharedPrimarySurfaceData;
                  v7[5] = pCreateSharedPrimarySurfaceData->Format;
                  goto LABEL_44;
                }
                if ( v24.StandardAllocationType != D3DKMDT_STANDARDALLOCATION_GDISURFACE )
                {
                  WdLogSingleEntry0(2);
                  v18 = 3150;
                  v19 = L"Invalid standard allocation type";
                  WdLogGlobalForLineNumber = 3150;
                  goto LABEL_51;
                }
              }
              *(D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v7 + 3) = *v24.pCreateSharedPrimarySurfaceData;
              goto LABEL_44;
            }
            WdLogSingleEntry1(2, v20);
            WdLogGlobalForLineNumber = 3129;
LABEL_50:
            v18 = *v7;
            v19 = L"DdiGetStandardAllocationDriverData failed: 0x%I64x";
LABEL_51:
            DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v19, v18, 0, 0, 0, 0);
            goto LABEL_44;
          }
          *v7 = -1073741130;
LABEL_44:
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
LABEL_71:
          VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v7, v6);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
LABEL_73:
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
          return v9;
        }
      }
    }
  }
  v9 = 0;
  goto LABEL_73;
}

// ==================== 0x140242e40: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyContext(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyContext(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYCONTEXT *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  _D3DKMT_DESTROYCONTEXT v8; // [rsp+80h] [rbp+8h] BYREF
  int v9; // [rsp+88h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYCONTEXT>(a1);
    if ( v4 != nullptr )
    {
      v8.hContext = *((_DWORD *)v4 + 6);
      v5 = DxgkDestroyContextImpl(&v8, 0);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v9 = v5;
      VmBusCompletePacket(v6, &v9, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1275;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1275,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140242f40: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyDevice(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyDevice(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  _D3DKMT_DESTROYDEVICE v8; // [rsp+80h] [rbp+8h] BYREF
  int v9; // [rsp+88h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v8.hDevice = *((_DWORD *)v4 + 6);
      v5 = DxgkDestroyDeviceImpl(&v8, 0);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v9 = v5;
      VmBusCompletePacket(v6, &v9, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1174;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1174,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140243040: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyHwQueue(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyHwQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+80h] [rbp+8h] BYREF
  int v9; // [rsp+88h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v8 = *((_DWORD *)v4 + 6);
      v5 = DxgkDestroyHwQueueInternal(&v8, 0);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v9 = v5;
      VmBusCompletePacket(v6, &v9, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1239;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1239,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x1402433a0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyPagingQueue(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyPagingQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  D3DDDI_DESTROYPAGINGQUEUE v8; // [rsp+80h] [rbp+8h] BYREF
  int v9; // [rsp+88h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v8.hPagingQueue = *((_DWORD *)v4 + 6);
      v5 = DxgkDestroyPagingQueueInternal(&v8, 0);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v9 = v5;
      VmBusCompletePacket(v6, &v9, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4541;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4541,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140243c40: DXG_HOST_VIRTUALGPU_VMBUS::VmBusEscape(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusEscape(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v3; // rax
  const wchar_t *v4; // r9
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v6; // rax
  int *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  _BYTE v12[24]; // [rsp+58h] [rbp+17h] BYREF
  _DWORD v13[4]; // [rsp+70h] [rbp+2Fh] BYREF
  void *v14; // [rsp+80h] [rbp+3Fh]
  unsigned int v15; // [rsp+88h] [rbp+47h]
  int v16; // [rsp+8Ch] [rbp+4Bh]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    v3 = 5174;
    v4 = L"The adapter is already closed by the guest";
    WdLogGlobalForLineNumber = 5174;
LABEL_3:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v4, v3, 0, 0, 0, 0);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v6 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
  if ( v6 == nullptr )
    goto LABEL_4;
  v7 = (int *)((char *)v6 + 32);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) != 0 && (*v7 != 0 || (*((_DWORD *)v6 + 9) & 0x40) == 0) )
  {
    WdLogSingleEntry1(3, *v7);
    WdLogGlobalForLineNumber = 5186;
    goto LABEL_4;
  }
  v8 = *((unsigned int *)a1 + 36);
  if ( v8 - 55 < (unsigned __int64)*((unsigned int *)v6 + 10) )
  {
    WdLogSingleEntry1(2, (unsigned int)v8);
    v3 = *((unsigned int *)a1 + 36);
    v4 = L"Invalid packet size 0x%I64x";
    WdLogGlobalForLineNumber = 5192;
    goto LABEL_3;
  }
  if ( (unsigned int)*v7 < 2 || *v7 == 3 || *v7 == 8 || (unsigned int)(*v7 - 28) < 2 )
  {
    v13[0] = *((_DWORD *)v6 + 6);
    v13[3] = *((_DWORD *)v6 + 9);
    v13[1] = *((_DWORD *)v6 + 7);
    v16 = *((_DWORD *)v6 + 11);
    v13[2] = *v7;
    v15 = *((_DWORD *)v6 + 10);
    v14 = (char *)v6 + 48;
    v10 = DxgkEscape(v13);
    if ( v10 < 0 )
    {
      v11 = v10;
      WdLogSingleEntry1(2, v10);
      WdLogGlobalForLineNumber = 5227;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"DxgkEscapeInternal failed: 0x%I64x", v11, 0, 0, 0, 0);
    }
    else
    {
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v14, v15);
      v2 = 1;
    }
  }
  else
  {
    WdLogSingleEntry1(2, *v7);
    v9 = *v7;
    WdLogGlobalForLineNumber = 5206;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Unsupported escape type 0x%I64x", v9, 0, 0, 0, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v2;
}

// ==================== 0x140243eb0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushAdapter(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v4; // rax
  struct DXGKVMB_COMMAND_CREATEDEVICE *v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rax
  const wchar_t *v9; // r9
  unsigned int v10; // r8d
  const char *v11; // r9
  int v12; // ecx
  DXGDEVICE_FLUSHSCHEDULER_REASON v13; // edi
  __int64 v14; // r15
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // r14
  _QWORD **v18; // r15
  _QWORD *i; // rbx
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  DXGADAPTER *v21; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[144]; // [rsp+98h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v23,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3363;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3363,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v6 = *((_QWORD *)a1 + 10);
    LODWORD(v20) = -1073741811;
    v7 = *((_DWORD *)v4 + 6);
    v21 = nullptr;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v22, v7, *(DXGPROCESS **)(v6 + 96), &v21, true);
    if ( v21 == nullptr )
    {
      WdLogSingleEntry1(2, *((unsigned int *)v5 + 6));
      v8 = *((unsigned int *)v5 + 6);
      v9 = L"Invalid adapter handle: 0x%I64x";
      WdLogGlobalForLineNumber = 3374;
LABEL_21:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v9, v8, 0, 0, 0, 0);
      goto LABEL_22;
    }
    if ( (unsigned int)(*((_DWORD *)v5 + 7) - 1) > 9 )
    {
      WdLogSingleEntry1(2, *((int *)v5 + 7));
      v8 = *((int *)v5 + 7);
      v9 = L"Invalid adapter flush reason: 0x%I64x";
      WdLogGlobalForLineNumber = 3380;
      goto LABEL_21;
    }
    if ( *((_QWORD *)v21 + 397) == 0 )
    {
      WdLogSingleEntry0(2);
      v8 = 3386;
      v9 = L"Must be render adapter";
      WdLogGlobalForLineNumber = 3386;
      goto LABEL_21;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v21, nullptr);
    if ( (int)COREADAPTERACCESS::AcquireExclusive(
                (COREADAPTERACCESS *)v24,
                (DXGADAPTER_EXCLUSIVEACCESS_REASON)(v10 + 2),
                v10,
                v11) >= 0 )
    {
      v12 = *((_DWORD *)v5 + 7);
      v13 = 3;
      v14 = *((_QWORD *)a1 + 10);
      v15 = v12 - 3;
      if ( v15 == 0 )
      {
        v13 = 2;
LABEL_15:
        v17 = v14 + 288;
        DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v14 + 288));
        v18 = (_QWORD **)(v14 + 320);
        for ( i = *v18; i != v18; i = (_QWORD *)*i )
          DXGDEVICE::FlushScheduler((DXGDEVICE *)(i - 15), v13, 0xFFFFFFFD, false);
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 16));
        ExReleasePushLockSharedEx(v17, 0);
        KeLeaveCriticalRegion();
        goto LABEL_19;
      }
      v16 = v15 - 1;
      if ( v16 == 0 )
        goto LABEL_15;
      if ( v16 == 1 )
      {
        v13 = 4;
        goto LABEL_15;
      }
    }
LABEL_19:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
LABEL_22:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v20, 4u);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v22);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  return v2;
}

// ==================== 0x140244170: DXG_HOST_VIRTUALGPU_VMBUS::VmBusFreeGpuVirtualAddress(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFreeGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
    if ( v4 != nullptr )
    {
      v5 = DxgkFreeGpuVirtualAddress((char *)v4 + 24);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v8 = v5;
      VmBusCompletePacket(v6, &v8, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5460;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5460,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140244260: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetAllocationPriority(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetAllocationPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rax
  const wchar_t *v4; // r9
  struct DXGKVMB_COMMAND_GETALLOCATIONPRIORITY *v6; // rax
  struct DXGKVMB_COMMAND_GETALLOCATIONPRIORITY *v7; // rdx
  UINT v8; // eax
  D3DKMT_HANDLE v9; // r8d
  int v10; // r15d
  __int64 v11; // r12
  unsigned int v12; // r9d
  int v13; // eax
  unsigned int v14; // r15d
  DXGPROCESS *v15; // r8
  char *v16; // r14
  unsigned int v17; // r9d
  int v18; // eax
  struct DXGDEVICE *v19; // [rsp+58h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A8h] BYREF
  _D3DKMT_GETALLOCATIONPRIORITY v21; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[24]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v23[24]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v24[160]; // [rsp+B8h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v22,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    v3 = 1756;
    v4 = L"The adapter is already closed by the guest";
LABEL_3:
    WdLogGlobalForLineNumber = v3;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v4, v3, 0, 0, 0, 0);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
    return 0;
  }
  v6 = CastToVmBusCommand<DXGKVMB_COMMAND_GETALLOCATIONPRIORITY>(a1);
  v7 = v6;
  if ( v6 == nullptr )
    goto LABEL_4;
  v8 = *((_DWORD *)v6 + 8);
  if ( v8 > 0x20000 )
    goto LABEL_4;
  v9 = *((_DWORD *)v7 + 7);
  v10 = 4;
  v11 = *((unsigned int *)v7 + 6);
  v12 = 0;
  v21.AllocationCount = v8;
  v13 = 4 * v8;
  *(&v21.AllocationCount + 1) = 0;
  v21.hDevice = v11;
  if ( v9 == 0 )
    v12 = v13;
  v21.hResource = v9;
  if ( v9 == 0 )
    v10 = v13;
  v14 = v10 + 4;
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 40 < v12 + v14 )
  {
    WdLogSingleEntry0(2);
    v3 = 1774;
    v4 = L"Invalid packet size";
    goto LABEL_3;
  }
  if ( v9 != 0 )
    v21.phAllocationList = nullptr;
  else
    v21.phAllocationList = (const D3DKMT_HANDLE *)((char *)v7 + 40);
  v15 = *((DXGPROCESS **)a1 + 11);
  v16 = (char *)v7 + v12;
  v19 = nullptr;
  v21.pPriorities = (UINT *)(v16 + 44);
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v20, v11, v15, &v19);
  if ( v19 == nullptr )
  {
    WdLogSingleEntry2(2, v11, -1073741811);
    WdLogGlobalForLineNumber = 1786;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v11,
      -1073741811,
      0,
      0,
      0);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v20);
    goto LABEL_4;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23, v19);
  COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v24, v19, (enum _DXGDEVICEACCESS_TYPE)0, v17, false);
  v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, nullptr);
  if ( v18 >= 0 )
  {
    *((_DWORD *)v16 + 10) = DXGDEVICE::GetAllocationPriority(v19, &v21, 0);
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v16 + 40, v14);
    v2 = 1;
  }
  else
  {
    WdLogSingleEntry2(3, v19, v18);
    WdLogGlobalForLineNumber = 1796;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v20);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
  return v2;
}

// ==================== 0x140244520: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetContextSchedulingPriority(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetContextSchedulingPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  int ContextInProcessSchedulingPriority; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[32]; // [rsp+50h] [rbp-20h] BYREF
  int v8; // [rsp+80h] [rbp+10h] BYREF
  int v9; // [rsp+84h] [rbp+14h]
  __int64 v10; // [rsp+88h] [rbp+18h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v10 = *((unsigned int *)v4 + 6);
      if ( *((_BYTE *)v4 + 28) != 0 )
        ContextInProcessSchedulingPriority = DxgkGetContextInProcessSchedulingPriority(&v10);
      else
        ContextInProcessSchedulingPriority = DxgkGetContextSchedulingPriority(&v10);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v8 = ContextInProcessSchedulingPriority;
      v9 = HIDWORD(v10);
      VmBusCompletePacket(v6, &v8, 8u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3258;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3258,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140244620: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetNextHardLink(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetNextHardLink(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rdi
  char v3; // bl
  _QWORD *v4; // rax
  CDriverStoreCopy *v5; // rcx
  _QWORD *v6; // rax
  DXGADAPTER *v7; // rdx
  _BYTE v9[24]; // [rsp+50h] [rbp-468h] BYREF
  _BYTE v10[24]; // [rsp+68h] [rbp-450h] BYREF
  _DWORD v11[264]; // [rsp+80h] [rbp-438h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  if ( *(_BYTE *)(v2 + 173) != 0 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v9, (DXGPUSHLOCK *const)(v2 + 56));
    memset(v11, 0, 0x41Cu);
    if ( *(_BYTE *)(v2 + 153) != 0 )
    {
      v11[0] = -1073741811;
    }
    else
    {
      if ( *(_QWORD *)(v2 + 336) == 0 )
      {
        v4 = operator new(0x658u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
        v5 = (CDriverStoreCopy *)v4;
        if ( v4 == nullptr )
        {
          *(_QWORD *)(v2 + 336) = 0;
          v11[0] = -1073741801;
          goto LABEL_9;
        }
        v4[2] = -1;
        *v4 = 0;
        *((_DWORD *)v4 + 2) = 536;
        *((_DWORD *)v4 + 396) = 0;
        v4[200] = 0;
        v4[202] = 0;
        v6 = v4 + 199;
        v6[1] = v6;
        *v6 = v6;
        *((_QWORD *)v5 + 202) = (char *)v5 + 1608;
        *((_QWORD *)v5 + 201) = (char *)v5 + 1608;
        v7 = *(DXGADAPTER **)(v2 + 16);
        *(_QWORD *)(v2 + 336) = v5;
        CDriverStoreCopy::InitializeSystem32Links(v5, v7);
      }
      CDriverStoreCopy::GetNextHardLink(
        *(CDriverStoreCopy **)(v2 + 336),
        (struct DXGKVMB_COMMAND_GETNEXTHARDLINK_RETURN *)v11);
    }
LABEL_9:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v11, 0x41Cu);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    v3 = 1;
    goto LABEL_10;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 5951;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"The adapter is already closed by the guest",
    5951,
    0,
    0,
    0,
    0);
LABEL_10:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  return v3;
}

// ==================== 0x140244800: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetRegistryKeys(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetRegistryKeys(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGADAPTER_VMBUS_PACKET *v1; // rbx
  char v2; // di
  struct DXGKVMB_COMMAND_GETREGISTRYKEYS *v4; // r12
  unsigned int v5; // r14d
  _DWORD *v6; // r13
  unsigned int *v7; // r15
  __int64 v8; // rsi
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  const wchar_t *v10; // r9
  int v11; // eax
  int v12; // eax
  int inserted; // eax
  int v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  ULONG v17; // ebx
  ULONG Values; // eax
  ULONG v19; // r12d
  NTSTATUS v20; // eax
  unsigned int *v21; // rbx
  int appended; // eax
  const wchar_t *v23; // r9
  unsigned int v24; // eax
  __int64 ResultLength; // [rsp+28h] [rbp-E0h]
  void *KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  _UNICODE_STRING v28; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONG v30; // [rsp+88h] [rbp-80h] BYREF
  ULONG v31; // [rsp+8Ch] [rbp-7Ch] BYREF
  ULONG v32; // [rsp+90h] [rbp-78h]
  void *DeviceRegKey; // [rsp+98h] [rbp-70h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v35[24]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-20h] BYREF
  int v37; // [rsp+F0h] [rbp-18h]
  _KEY_FULL_INFORMATION KeyInformation; // [rsp+F8h] [rbp-10h] BYREF
  char v39; // [rsp+128h] [rbp+20h] BYREF

  v1 = a1;
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v35,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)v1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 6046;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      6046,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_GETREGISTRYKEYS>(v1);
  if ( v4 == nullptr )
    goto LABEL_56;
  DeviceRegKey = nullptr;
  KeyHandle = nullptr;
  v28.Buffer = (wchar_t *)&v39;
  v5 = 130040;
  *(_QWORD *)&v28.Length = 34078720;
  v29[1] = v29;
  v29[0] = v29;
  memset(&KeyInformation, 0, sizeof(KeyInformation));
  v6 = nullptr;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v7 = (unsigned int *)operator new[](0x1FBF8u, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
  if ( v7 == nullptr )
  {
    LODWORD(v8) = -1073741801;
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 6066;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Cannot allocate memory for DXGKVMB_COMMAND_GETREGISTRYKEYS_RETURN",
      6066,
      0,
      0,
      0,
      0);
    goto LABEL_51;
  }
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)v1 + 10) + 16LL)
                                                                           + 216LL));
  v8 = IoOpenDeviceRegistryKey(DeviceAttachmentBaseRef, 2u, 0x20019u, &DeviceRegKey);
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  if ( (int)v8 < 0 )
  {
    WdLogSingleEntry1(2, v8);
    v10 = L"Failed to read PnP registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
    WdLogGlobalForLineNumber = 6080;
LABEL_8:
    ResultLength = v8;
    goto LABEL_9;
  }
  v11 = RtlUnicodeStringCopyString(&v28, (const unsigned __int16 *)v4 + 12);
  v8 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2, v11);
    v10 = L"Failed to copy root registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
    WdLogGlobalForLineNumber = 6089;
    goto LABEL_8;
  }
  v12 = RtlUnicodeStringCatString(&v28, &word_14012E250);
  v8 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(2, v12);
    v10 = L"Failed to append null char to CurrentRegistryPath for VmBusGetRegistryKeys (status = 0x%I64x).";
    WdLogGlobalForLineNumber = 6097;
    goto LABEL_8;
  }
  inserted = DXG_REGISTRY_KEY_LIST::InsertHead((DXG_REGISTRY_KEY_LIST *)v29, &v28);
  v8 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry1(2, inserted);
    v10 = L"Failed to insert root registry key name into list for VmBusGetRegistryKeys (status = 0x%I64x).";
    WdLogGlobalForLineNumber = 6105;
    goto LABEL_8;
  }
  while ( 1 )
  {
    if ( (_QWORD *)v29[0] == v29 )
      goto LABEL_49;
    v14 = DXG_REGISTRY_KEY_LIST::ReadNextPath((DXG_REGISTRY_KEY_LIST *)v29, &v28);
    v8 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2, v14);
      v23 = L"Failed to initialize subkey string for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6116;
      goto LABEL_48;
    }
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v28;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v15 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    v8 = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(2, v15);
      v23 = L"Failed to open PnP registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6130;
      goto LABEL_48;
    }
    v30 = 0;
    v16 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &v30);
    v8 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2, v16);
      v23 = L"Failed to query key for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6145;
LABEL_48:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v23, v8, 0, 0, 0, 0);
LABEL_49:
      v6 = nullptr;
      goto LABEL_50;
    }
    v17 = KeyInformation.MaxValueDataLen + 2 * (KeyInformation.MaxValueNameLen + 12);
    v32 = v17;
    v6 = operator new[](v17, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    if ( v6 == nullptr )
    {
      LODWORD(v8) = -1073741801;
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 6156;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Cannot allocate memory for KEY_VALUE_FULL_INFORMATION",
        6156,
        0,
        0,
        0,
        0);
      goto LABEL_50;
    }
    Values = KeyInformation.Values;
    v19 = 0;
    if ( KeyInformation.Values != 0 )
      break;
LABEL_29:
    if ( KeyInformation.SubKeys == 0 && Values == 0 )
    {
      if ( (unsigned int)Feature_3632240954__private_IsEnabledDeviceUsageNoInline() != 0 && *v7 == 42 )
      {
        LODWORD(v8) = -2147483643;
        WdLogSingleEntry1(2, -2147483643);
        WdLogGlobalForLineNumber = 6229;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Maximum number of KeyValues reached while adding empty key, aborting VmBusGetRegistryKeys (status = 0x%I64x).",
          -2147483643,
          0,
          0,
          0,
          0);
        v36 = 62538191;
LABEL_37:
        v37 = -2147483643;
        RtlLogUnexpectedCodepath(&v36);
        goto LABEL_50;
      }
      RtlStringCbCopyUnicodeString((unsigned __int16 *)&v7[774 * *v7 + 514], 0x208u, &v28);
      ++*v7;
    }
    appended = DXG_REGISTRY_KEY_LIST::AppendSubKeys((DXG_REGISTRY_KEY_LIST *)v29, KeyHandle, &KeyInformation, &v28);
    v8 = appended;
    if ( appended < 0 )
    {
      WdLogSingleEntry1(2, appended);
      v10 = L"Failed to Append SubKeys for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6245;
      goto LABEL_8;
    }
    CloseRegistrySubkey(KeyHandle);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    KeyHandle = nullptr;
  }
  while ( *v7 != 42 )
  {
    memset(v6, 0, v17);
    v31 = 0;
    v20 = ZwEnumerateValueKey(KeyHandle, v19, KeyValueFullInformation, v6, v17, &v31);
    v8 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(2, v20);
      v10 = L"Failed to Enumerate Value for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6186;
      goto LABEL_8;
    }
    v21 = &v7[774 * *v7];
    if ( (unsigned int)Feature_1290243386__private_IsEnabledDeviceUsageNoInline() != 0
      && (v6[4] > 0x208u || v6[3] > 0x800u) )
    {
      LODWORD(v8) = -2147483643;
      WdLogSingleEntry1(2, -2147483643);
      WdLogGlobalForLineNumber = 6205;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Registry value name or data exceeds fixed buffer for VmBusGetRegistryKeys (status = 0x%I64x).",
        -2147483643,
        0,
        0,
        0,
        0);
      v36 = 62875574;
      goto LABEL_37;
    }
    RtlStringCbCopyUnicodeString((unsigned __int16 *)v21 + 1028, 0x208u, &v28);
    memmove(v21 + 644, v6 + 5, (unsigned int)v6[4]);
    memmove(v21 + 2, (char *)v6 + (unsigned int)v6[2], (unsigned int)v6[3]);
    ++v19;
    v21[774] = v6[1];
    v21[775] = v6[3];
    ++*v7;
    Values = KeyInformation.Values;
    v17 = v32;
    if ( v19 >= KeyInformation.Values )
      goto LABEL_29;
  }
  if ( (unsigned int)Feature_3632240954__private_IsEnabledDeviceUsageNoInline() != 0 )
    LODWORD(v8) = -2147483643;
  WdLogSingleEntry1(2, (int)v8);
  v10 = L"Maximum number of KeyValues reached, aborting VmBusGetRegistryKeys (status = 0x%I64x).";
  ResultLength = (int)v8;
  WdLogGlobalForLineNumber = 6170;
LABEL_9:
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, ResultLength, 0, 0, 0, 0);
LABEL_50:
  v1 = a1;
  v5 = 130040;
LABEL_51:
  CloseRegistrySubkey(DeviceRegKey);
  CloseRegistrySubkey(KeyHandle);
  if ( v7 != nullptr )
  {
    v24 = *v7;
    v7[1] = v8;
    if ( v24 < 0x2A )
      v5 = 3096 * v24 + 8;
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v1 + 16), v7, v5);
    v2 = 1;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  DXG_REGISTRY_KEY_LIST::~DXG_REGISTRY_KEY_LIST((DXG_REGISTRY_KEY_LIST *)v29);
LABEL_56:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
  return v2;
}

// ==================== 0x140245320: DXG_HOST_VIRTUALGPU_VMBUS::VmBusInvalidateCache(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusInvalidateCache(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  int v7; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v8[24]; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v9[3]; // [rsp+70h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v8,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
    if ( v4 != nullptr )
    {
      qmemcpy(v9, (char *)v4 + 24, sizeof(v9));
      v5 = DxgkInvalidateCache(v9);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v7 = v5;
      VmBusCompletePacket(v6, &v7, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5829;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5829,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    return 0;
  }
}

// ==================== 0x1402454f0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusIsFeatureEnabled(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusIsFeatureEnabled(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rsi
  __int64 v5; // rcx
  const struct DXGK_FEATURE_DESC *FeatureDescriptor; // rax
  _BYTE v7[24]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v8; // [rsp+68h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v5 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
      v8 = 0;
      LODWORD(v8) = DpiIsFeatureEnabled(*(_QWORD *)(v5 + 216), *((unsigned int *)v4 + 6), 0, (char *)&v8 + 10);
      if ( (BYTE12(v8) & 2) != 0 )
      {
        FeatureDescriptor = DxgkGetFeatureDescriptor((enum _DXGK_FEATURE_ID)*((_DWORD *)v4 + 6));
        DWORD1(v8) = *(_DWORD *)FeatureDescriptor;
        WORD4(v8) = *((_WORD *)FeatureDescriptor + 2);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v8, 0x10u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5848;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5848,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140245640: DXG_HOST_VIRTUALGPU_VMBUS::VmBusIsSyncObjectSignaled(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusIsSyncObjectSignaled(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // r14
  ADAPTER_RENDER **v5; // r12
  DXGGLOBAL *Global; // rax
  __int64 v7; // r13
  unsigned int v8; // esi
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rsi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-D8h]
  int v16; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v19[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v20[144]; // [rsp+98h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v19,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4416;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4416,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  if ( v4 != nullptr )
  {
    v5 = *(ADAPTER_RENDER ***)(*((_QWORD *)a1 + 10) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v20, (DXGADAPTER *const)v5, nullptr);
    v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v20, nullptr);
    if ( v16 < 0 )
    {
LABEL_19:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v16, 4u);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v20);
      v2 = 1;
      goto LABEL_20;
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v18, Global, false);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v18);
    v7 = *((_QWORD *)a1 + 11);
    v8 = *((_DWORD *)v4 + 6);
    DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v7 + 248));
    v9 = (v8 >> 6) & 0xFFFFFF;
    if ( v9 < *(_DWORD *)(v7 + 296) )
    {
      v10 = *(_QWORD *)(v7 + 280);
      if ( ((v8 >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
        && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
      {
        v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
        if ( v11 != 0 )
        {
          if ( v11 == 8 )
          {
            v12 = *(_QWORD *)(v10 + 16LL * v9);
            goto LABEL_12;
          }
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
        }
      }
    }
    v12 = 0;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 264));
    ExReleasePushLockSharedEx(v7 + 248, 0);
    KeLeaveCriticalRegion();
    if ( v12 != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(v12 + 32), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
      VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject((DXGSYNCOBJECT *)v12, v5[397]);
      if ( (*(unsigned __int8 (__fastcall **)(struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*(_QWORD *)(v14 + 736) + 8LL)
                                                                           + 880LL))(VidSchSyncObject) == 0 )
        v16 = -1071775484;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
    }
    else
    {
      WdLogSingleEntry2(2, v7, *((unsigned int *)v4 + 6));
      v15 = *((unsigned int *)v4 + 6);
      WdLogGlobalForLineNumber = 4435;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid sync object, process 0x%I64x, handle 0x%I64x",
        v7,
        v15,
        0,
        0,
        0);
      v16 = -1073741811;
    }
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v18);
    goto LABEL_19;
  }
LABEL_20:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return v2;
}

// ==================== 0x140245960: DXG_HOST_VIRTUALGPU_VMBUS::VmBusLogEvent(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusLogEvent(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v2; // rax
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // r8d
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rdi
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  __int64 v14; // [rsp+20h] [rbp-69h]
  __int64 v15; // [rsp+28h] [rbp-61h]
  __int64 v16; // [rsp+30h] [rbp-59h]
  int v17; // [rsp+80h] [rbp-9h] BYREF
  int v18; // [rsp+84h] [rbp-5h] BYREF
  int v19; // [rsp+88h] [rbp-1h] BYREF
  __int64 v20; // [rsp+90h] [rbp+7h] BYREF
  __int64 v21; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+B0h] [rbp+27h] BYREF
  _BYTE v25[40]; // [rsp+B8h] [rbp+2Fh] BYREF
  int v26; // [rsp+F0h] [rbp+67h] BYREF
  int v27; // [rsp+F8h] [rbp+6Fh] BYREF
  int v28; // [rsp+100h] [rbp+77h] BYREF
  int v29; // [rsp+108h] [rbp+7Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v25,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
    v3 = v2;
    if ( v2 != nullptr )
    {
      v4 = *((int *)v2 + 8);
      v5 = *((unsigned int *)v3 + 7);
      if ( (int)v4 >= 0 )
      {
        WdLogSingleEntry2(4, *((int *)v3 + 6), v5);
        WdLogGlobalForLineNumber = 6450;
      }
      else
      {
        WdLogSingleEntry3(2, v4, *((int *)v3 + 6), (unsigned int)v5);
        v16 = *((unsigned int *)v3 + 7);
        v15 = *((int *)v3 + 6);
        v14 = *((int *)v3 + 8);
        WdLogGlobalForLineNumber = 6445;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Status: 0x%I64x, Scenario: 0x%I64x, EventId: 0x%I64x",
          v14,
          v15,
          v16,
          0,
          0);
      }
      if ( bTracingEnabled != 0 )
      {
        v7 = *((_DWORD *)v3 + 8);
        if ( v7 >= 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
            McTemplateK0pqqqqxx_EtwWriteTransfer(
              v7,
              (unsigned int)&VirtualGpuGuestEvent,
              v6,
              *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
              *(_DWORD *)(*((_QWORD *)a1 + 10) + 24LL),
              v7,
              *((_DWORD *)v3 + 6),
              *((_DWORD *)v3 + 7),
              *((_QWORD *)v3 + 5),
              *((_QWORD *)v3 + 6));
        }
        else
        {
          v8 = *((_QWORD *)a1 + 10);
          v9 = *(_QWORD *)(v8 + 16);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
            McTemplateK0pqqqqxx_EtwWriteTransfer(
              v7,
              (unsigned int)&VirtualGpuGuestEventFailure,
              v6,
              *(_QWORD *)(v8 + 16),
              *(_DWORD *)(v8 + 24),
              v7,
              *((_DWORD *)v3 + 6),
              *((_DWORD *)v3 + 7),
              *((_QWORD *)v3 + 5),
              *((_QWORD *)v3 + 6));
          if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x400000008000LL) != 0 )
          {
            v26 = *(_DWORD *)(v9 + 432);
            v27 = *(_DWORD *)(v9 + 428);
            v28 = *(_DWORD *)(v9 + 424);
            v29 = *(_DWORD *)(v9 + 420);
            v20 = *(_QWORD *)(v9 + 412);
            v21 = *(_QWORD *)(v9 + 1976);
            v22 = *((_QWORD *)v3 + 6);
            v23 = *((_QWORD *)v3 + 5);
            v17 = *((_DWORD *)v3 + 8);
            v18 = *((_DWORD *)v3 + 7);
            v19 = *((_DWORD *)v3 + 6);
            v24 = 0x2000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v10,
              &unk_140148799,
              v11,
              v12,
              (const struct _tlgWrapperByVal<8> *)&v24,
              (const struct _tlgWrapperByVal<4> *)&v19,
              (const struct _tlgWrapperByVal<4> *)&v18,
              (const struct _tlgWrapperByVal<4> *)&v17,
              (const struct _tlgWrapperByVal<8> *)&v23,
              (const struct _tlgWrapperByVal<8> *)&v22,
              (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v21,
              (const struct _tlgWrapperByVal<8> *)&v20,
              (const struct _tlgWrapperByVal<4> *)&v29,
              (const struct _tlgWrapperByVal<4> *)&v28,
              (const struct _tlgWrapperByVal<4> *)&v27,
              (const struct _tlgWrapperByVal<4> *)&v26);
          }
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 6439;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      6439,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return 0;
}

// ==================== 0x140245d60: DXG_HOST_VIRTUALGPU_VMBUS::VmBusMakeResident(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusMakeResident(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v4; // rdi
  unsigned __int64 v5; // r8
  unsigned int v6; // edx
  DXGPROCESS *v7; // r8
  struct DXGDEVICE *v8; // r14
  unsigned int v9; // r9d
  int v10; // eax
  __int64 v11; // r13
  __int64 v12; // r15
  unsigned int v13; // r14d
  unsigned int v14; // eax
  __int64 v15; // r8
  int v16; // ecx
  struct DXGALLOCATION *v17; // rdx
  struct DXGDEVICE *v18; // rdi
  int Resident; // eax
  __int64 v20; // [rsp+28h] [rbp-E0h]
  __int64 v21; // [rsp+28h] [rbp-E0h]
  unsigned int v22; // [rsp+28h] [rbp-E0h]
  __int64 v23; // [rsp+28h] [rbp-E0h]
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGDEVICE *v26; // [rsp+68h] [rbp-A0h] BYREF
  struct VIDMM_PAGING_QUEUE *v27; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v29; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v30[16]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp-70h] BYREF
  D3DDDI_MAKERESIDENT v32; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v33[24]; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h] BYREF
  int v37; // [rsp+108h] [rbp+0h]
  _BYTE v38[160]; // [rsp+118h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v33,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5001;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5001,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
  if ( v4 != nullptr )
  {
    v34 = 0;
    v35 = 0;
    v5 = *((unsigned int *)v4 + 9);
    if ( (_DWORD)v5 != 0 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v5 >= 4 )
    {
      v6 = *((_DWORD *)v4 + 6);
      if ( v6 != 0 )
      {
        if ( (_DWORD)v5 != 1 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 5027;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"NumAllocation mist be 1 when hDevice is not 0",
            5027,
            0,
            0,
            0,
            0);
          LODWORD(v35) = -1073741811;
          goto LABEL_37;
        }
        v7 = *((DXGPROCESS **)a1 + 11);
        v26 = nullptr;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, v6, v7, &v26);
        v8 = v26;
        if ( v26 == nullptr )
        {
          WdLogSingleEntry1(2, *((unsigned int *)v4 + 6));
          v20 = *((unsigned int *)v4 + 6);
          WdLogGlobalForLineNumber = 5035;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid device handle: 0x%I64x", v20, 0, 0, 0, 0);
          LODWORD(v35) = -1073741811;
LABEL_11:
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v25);
          goto LABEL_36;
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30, v26);
        COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v38, v8, (enum _DXGDEVICEACCESS_TYPE)0, v9, false);
        v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v38, nullptr);
        LODWORD(v35) = v10;
        if ( v10 < 0 )
        {
          WdLogSingleEntry1(2, v10);
          WdLogGlobalForLineNumber = 5044;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Device was removed: 0x%I64x", (int)v35, 0, 0, 0, 0);
LABEL_14:
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
          goto LABEL_11;
        }
        if ( DXGDEVICE::UmdManagesResidency(v8) == 0 )
          goto LABEL_14;
        v11 = *((_QWORD *)a1 + 11);
        v27 = nullptr;
        v29 = nullptr;
        v12 = *((_QWORD *)v8 + 2);
        v13 = *((_DWORD *)v4 + 10);
        DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v11 + 248));
        v14 = (v13 >> 6) & 0xFFFFFF;
        if ( v14 < *(_DWORD *)(v11 + 296) )
        {
          v15 = *(_QWORD *)(v11 + 280);
          if ( ((v13 >> 25) & 0x60) == (*(_BYTE *)(v15 + 16LL * v14 + 8) & 0x60)
            && (*(_DWORD *)(v15 + 16LL * v14 + 8) & 0x2000) == 0 )
          {
            v16 = *(_DWORD *)(v15 + 16LL * v14 + 8) & 0x1F;
            if ( v16 != 0 )
            {
              if ( v16 == 5 )
              {
                v17 = *(struct DXGALLOCATION **)(v15 + 16LL * v14);
LABEL_23:
                DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v24, v17);
                _InterlockedDecrement((volatile signed __int32 *)(v11 + 264));
                ExReleasePushLockSharedEx(v11 + 248, 0);
                KeLeaveCriticalRegion();
                if ( v24 != 0 )
                {
                  v18 = v26;
                  if ( *(struct DXGDEVICE **)(v24 + 8) == v26 )
                  {
                    VIDMM_EXPORT::VidMmGetDevicePagingQueue(
                      *(VIDMM_EXPORT **)(v12 + 760),
                      *((struct VIDMM_DEVICE **)v26 + 99),
                      0,
                      &v27,
                      &v29);
                    v28 = 0;
                    v31 = 0;
                    Resident = VIDMM_EXPORT::VidMmMakeResident(
                                 *(VIDMM_EXPORT **)(v12 + 760),
                                 *(struct VIDMM_GLOBAL **)(v12 + 768),
                                 v27,
                                 (struct VIDMM_MULTI_ALLOC **)(v24 + 24),
                                 1u,
                                 3u,
                                 &v28,
                                 &v31);
                    LODWORD(v35) = Resident;
                    if ( Resident >= 0 )
                    {
                      if ( Resident == 259 )
                      {
                        VIDMM_EXPORT::VidMmWaitForFences(
                          *(VIDMM_EXPORT **)(v12 + 760),
                          *(struct VIDMM_GLOBAL **)(v12 + 768),
                          &v29,
                          &v28,
                          v22);
                        LODWORD(v35) = 0;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2, Resident);
                      WdLogGlobalForLineNumber = 5094;
                      DxgkLogInternalTriageEvent(
                        0,
                        0x40000,
                        -1,
                        (unsigned int)L"Failed to make staging allocation resident. Returning 0x%I64x",
                        (int)v35,
                        0,
                        0,
                        0,
                        0);
                    }
                    goto LABEL_26;
                  }
                  v36 = 58994391;
                  v37 = 0;
                  RtlLogUnexpectedCodepath(&v36);
                  WdLogSingleEntry3(2, v18, v24, -1073741811);
                  WdLogGlobalForLineNumber = 5067;
                  DxgkLogInternalTriageEvent(
                    0,
                    0x40000,
                    -1,
                    (unsigned int)L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                    (__int64)v18,
                    v24,
                    -1073741811,
                    0,
                    0);
                }
                else
                {
                  WdLogSingleEntry1(2, *((unsigned int *)v4 + 10));
                  v21 = *((unsigned int *)v4 + 10);
                  WdLogGlobalForLineNumber = 5055;
                  DxgkLogInternalTriageEvent(
                    0,
                    0x40000,
                    -1,
                    (unsigned int)L"Invalid allocation handle: 0x%I64x",
                    v21,
                    0,
                    0,
                    0,
                    0);
                }
                LODWORD(v35) = -1073741811;
LABEL_26:
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v24);
                goto LABEL_14;
              }
              WdLogSingleEntry0(2);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
            }
          }
        }
        v17 = nullptr;
        goto LABEL_23;
      }
      v32.Flags.Value = *((_DWORD *)v4 + 8);
      v32.NumAllocations = v5;
      v32.AllocationList = (const D3DKMT_HANDLE *)((char *)v4 + 40);
      v32.hPagingQueue = *((_DWORD *)v4 + 7);
      v32.PriorityList = nullptr;
      memset(&v32.Flags + 1, 0, 20);
      LODWORD(v35) = DxgkMakeResidentInternal(&v32, 0, nullptr);
      v34 = *(_OWORD *)&v32.PagingFenceValue;
    }
    else
    {
      WdLogSingleEntry1(2, *((unsigned int *)a1 + 36));
      v23 = *((unsigned int *)a1 + 36);
      WdLogGlobalForLineNumber = 5011;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size 0x%I64x", v23, 0, 0, 0, 0);
      LODWORD(v35) = -1073741811;
    }
LABEL_36:
    if ( (int)v35 >= 0 )
    {
LABEL_38:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v34, 0x18u);
      v2 = 1;
      goto LABEL_39;
    }
LABEL_37:
    WdLogSingleEntry1(3, (int)v35);
    WdLogGlobalForLineNumber = 5126;
    goto LABEL_38;
  }
LABEL_39:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
  return v2;
}

// ==================== 0x140246400: DXG_HOST_VIRTUALGPU_VMBUS::VmBusMapGpuVirtualAddress(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusMapGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  struct DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS *v4; // rax
  struct DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS *v5; // rsi
  int v6; // edx
  unsigned __int64 v7; // rdx
  DXGPROCESS *Current; // rax
  struct DXGDEVICE *v9; // rbx
  unsigned int v10; // r9d
  __int64 v11; // r14
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  struct DXGALLOCATION *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // r13
  int v19; // ecx
  __int64 v20; // r8
  D3DDDI_MAPGPUVIRTUALADDRESS *v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[8]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v28[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v30[24]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h]
  _DWORD v33[6]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v34[160]; // [rsp+C0h] [rbp-40h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v30,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5473;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5473,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS>(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v32 = 0;
    v31 = 0;
    v6 = *((_DWORD *)v4 + 32);
    if ( (v6 == 0) == (*((_DWORD *)v4 + 6) == 0) )
    {
      LODWORD(v32) = -1073741811;
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 5482;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Both device and paging queue are set or not set",
        5482,
        0,
        0,
        0,
        0);
LABEL_34:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v31, 0x18u);
      v2 = 1;
      goto LABEL_35;
    }
    if ( v6 == 0 )
    {
      v19 = DxgkMapGpuVirtualAddress((char *)v4 + 24);
      LODWORD(v32) = v19;
      goto LABEL_31;
    }
    v7 = *((_QWORD *)v4 + 10);
    if ( v7 >= 0x20 || (v7 & 0xC) != 0 )
    {
      WdLogSingleEntry2(2, v7, *((_QWORD *)a1 + 11));
      v24 = *((_QWORD *)a1 + 11);
      v21 = *((D3DDDI_MAPGPUVIRTUALADDRESS **)v5 + 10);
      WdLogGlobalForLineNumber = 5497;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid protection flags specified 0x%I64x DXGPROCESS=0x%I64x",
        (__int64)v21,
        v24,
        0,
        0,
        0);
      LODWORD(v32) = -1073741811;
      goto LABEL_34;
    }
    *(_QWORD *)v33 = 0;
    Current = DXGPROCESS::GetCurrent();
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v27, *((_DWORD *)v5 + 32), Current, (DXGDEVICE **)v33);
    v9 = *(struct DXGDEVICE **)v33;
    if ( *((_DWORD *)v5 + 32) != 0 && *(_QWORD *)v33 == 0 )
    {
      LODWORD(v32) = -1073741811;
      WdLogSingleEntry2(2, -1073741811, *((unsigned int *)v5 + 32));
      v22 = *((unsigned int *)v5 + 32);
      WdLogGlobalForLineNumber = 5507;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid device handle: 0x%I64x",
        (int)v32,
        v22,
        0,
        0,
        0);
LABEL_12:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
      goto LABEL_34;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v29,
      *(DXGDEVICE **)v33);
    COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v34, v9, (enum _DXGDEVICEACCESS_TYPE)0, v10, false);
    LODWORD(v32) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v34, nullptr);
    if ( (int)v32 < 0 )
    {
LABEL_14:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v29);
      goto LABEL_12;
    }
    v11 = *((_QWORD *)a1 + 11);
    v12 = *((_DWORD *)v5 + 14);
    v26 = 0;
    DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v11 + 248));
    v13 = (v12 >> 6) & 0xFFFFFF;
    if ( v13 < *(_DWORD *)(v11 + 296) )
    {
      v14 = *(_QWORD *)(v11 + 280);
      if ( ((v12 >> 25) & 0x60) == (*(_BYTE *)(v14 + 16LL * v13 + 8) & 0x60)
        && (*(_DWORD *)(v14 + 16LL * v13 + 8) & 0x2000) == 0 )
      {
        v15 = *(_DWORD *)(v14 + 16LL * v13 + 8) & 0x1F;
        if ( v15 != 0 )
        {
          if ( v15 == 5 )
          {
            v16 = *(struct DXGALLOCATION **)(v14 + 16LL * v13);
            goto LABEL_22;
          }
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
        }
      }
    }
    v16 = nullptr;
LABEL_22:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v28, v16);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 264));
    ExReleasePushLockSharedEx(v11 + 248, 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign((DXGALLOCATIONREFERENCE *)&v26, (DXGALLOCATIONREFERENCE *)v28);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v28);
    v17 = v26;
    if ( v26 == 0 )
    {
      WdLogSingleEntry3(2, -1073741811, *((unsigned int *)v5 + 14), *((_QWORD *)a1 + 11));
      v25 = *((_QWORD *)a1 + 11);
      v23 = *((unsigned int *)v5 + 14);
      WdLogGlobalForLineNumber = 5522;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811,
        v23,
        v25,
        0,
        0);
LABEL_24:
      LODWORD(v32) = -1073741811;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v26);
      goto LABEL_14;
    }
    v18 = *(_QWORD *)v33;
    if ( *(_QWORD *)(v26 + 8) != *(_QWORD *)v33 )
    {
      v33[0] = 58994391;
      *(_QWORD *)&v33[1] = 1;
      RtlLogUnexpectedCodepath(v33);
      WdLogSingleEntry3(2, v18, v17, -1073741811);
      WdLogGlobalForLineNumber = 5534;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        v18,
        v17,
        -1073741811,
        0,
        0);
      goto LABEL_24;
    }
    LODWORD(v32) = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                     *(VIDMM_EXPORT **)(*(_QWORD *)(*(_QWORD *)v33 + 16LL) + 760LL),
                     *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*(_QWORD *)v33 + 16LL) + 768LL),
                     nullptr,
                     *(struct VIDMM_MULTI_ALLOC **)(v26 + 24),
                     (D3DDDI_MAPGPUVIRTUALADDRESS *)((char *)v5 + 24),
                     false,
                     0);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v26);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v29);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
    v19 = v32;
LABEL_31:
    *((_QWORD *)&v31 + 1) = *((_QWORD *)v5 + 15);
    v20 = *((_QWORD *)v5 + 14);
    *(_QWORD *)&v31 = v20;
    if ( v19 < 0 || v20 == 0 )
    {
      WdLogSingleEntry2(2, v19, v20);
      WdLogGlobalForLineNumber = 5560;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"DxgkMapGpuVirtualAddress failed: 0x%I64x 0x%I64x",
        (int)v32,
        v31,
        0,
        0,
        0);
    }
    goto LABEL_34;
  }
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
  return v2;
}

// ==================== 0x1402469e0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusMarkDeviceAsError(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusMarkDeviceAsError(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v4 != nullptr )
    {
      v5 = DxgkMarkDeviceAsError((char *)v4 + 24);
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v8 = v5;
      VmBusCompletePacket(v6, &v8, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1253;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1253,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140246b60: DXG_HOST_VIRTUALGPU_VMBUS::VmBusOfferAllocations(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOfferAllocations(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  _BYTE v7[24]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v8; // [rsp+68h] [rbp+2Fh] BYREF
  __int128 v9; // [rsp+78h] [rbp+3Fh]
  __int64 v10; // [rsp+88h] [rbp+4Fh]
  int v11; // [rsp+A0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
    if ( v4 != nullptr )
    {
      v11 = -1073741811;
      v8 = 0;
      v10 = 0;
      v9 = 0;
      v5 = *((unsigned int *)v4 + 7);
      if ( (_DWORD)v5 != 0
        && (v6 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v5,
            ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v5 >= 4) )
      {
        LODWORD(v8) = *((_DWORD *)v4 + 6);
        LODWORD(v10) = *((_DWORD *)v4 + 9);
        *((_QWORD *)&v9 + 1) = *(_QWORD *)((char *)v4 + 28);
        if ( *((_BYTE *)v4 + 40) != 0 )
          *((_QWORD *)&v8 + 1) = (char *)v4 + 44;
        else
          *(_QWORD *)&v9 = (char *)v4 + 44;
        v11 = DxgkOfferAllocations(&v8, v6);
      }
      else
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 1608;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size", 1608, 0, 0, 0, 0);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v11, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1598;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1598,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140246d10: DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenAdapter(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rax
  int v3; // ecx
  int v4; // r8d
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v5; // r15
  int v6; // r12d
  __int64 v7; // rax
  char v8; // r13
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rsi
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rax
  DXGPROCESS *v17; // rcx
  void *KmdProcessHandle; // rax
  char v19; // cl
  __int64 v20; // rcx
  struct VMBPACKETCOMPLETION__ *v21; // rcx
  int v22; // ecx
  const _GUID *v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  const struct _tlgProvider_t *v26; // rcx
  __int64 v28; // [rsp+38h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C8h]
  unsigned int v30; // [rsp+88h] [rbp-80h] BYREF
  int v31; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v32; // [rsp+90h] [rbp-78h] BYREF
  int v33; // [rsp+94h] [rbp-74h] BYREF
  int v34; // [rsp+98h] [rbp-70h] BYREF
  int v35; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v36; // [rsp+A0h] [rbp-68h] BYREF
  int v37; // [rsp+A4h] [rbp-64h] BYREF
  int v38; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v39; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-50h] BYREF
  _DXGKARG_SETVIRTUALMACHINEDATA v41; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v42[24]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v43[24]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v44; // [rsp+108h] [rbp+0h] BYREF
  int v45; // [rsp+110h] [rbp+8h]
  int v46; // [rsp+114h] [rbp+Ch]

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  v5 = v2;
  if ( v2 != nullptr )
  {
    v6 = 0;
    v7 = *((_QWORD *)a1 + 12);
    v8 = 0;
    v9 = *((_QWORD *)a1 + 10);
    v30 = 0;
    v10 = *(_QWORD *)(v7 + 592);
    if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      McTemplateK0pqtq_EtwWriteTransfer(
        v3,
        (unsigned int)&OpenVirtualGpuStart,
        v4,
        *(_QWORD *)(v9 + 16),
        *(_DWORD *)(v9 + 24),
        0,
        0);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v43, (DXGPUSHLOCK *const)(v9 + 248));
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v42,
      *(DXGADAPTER **)(v9 + 16),
      1u);
    v11 = *((_DWORD *)v5 + 6);
    if ( v11 > 0x2C || (v12 = *((_DWORD *)v5 + 7)) < 0x10 || v11 < v12 )
    {
      WdLogSingleEntry4(2, 44, 16, *((unsigned int *)v5 + 6), *((unsigned int *)v5 + 7));
      v29 = *((unsigned int *)v5 + 7);
      v28 = *((unsigned int *)v5 + 6);
      WdLogGlobalForLineNumber = 5650;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VM bus interface mismatch: 0x%I64x, 0x%I64x, 0x%I64x, 0x%I64x",
        44,
        16,
        v28,
        v29,
        0);
      LODWORD(v13) = -1073741637;
      v6 = 9;
    }
    else if ( *(_BYTE *)(v9 + 173) != 0 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 5658;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Adapter is already opened by the guest",
        5658,
        0,
        0,
        0,
        0);
      LODWORD(v13) = -1073741811;
      v6 = 10;
    }
    else
    {
      *(_DWORD *)(v10 + 392) = v11;
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 200LL) == 1 )
      {
        v14 = DXGADAPTER::CreateHandle(*(DXGADAPTER **)(v9 + 16), *(DXGPROCESS **)(v9 + 96), &v30);
        v13 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2, v14);
          WdLogGlobalForLineNumber = 5698;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"CreateHandle failed: 0x%I64x", v13, 0, 0, 0, 0);
          LODWORD(v13) = -1073741823;
          v6 = 13;
        }
        else
        {
          *(_BYTE *)(v9 + 173) = 1;
          if ( *((_DWORD *)v5 + 6) > 0x10u )
          {
            v15 = *((_DWORD *)a1 + 36);
            if ( v15 < 0x28 )
            {
              WdLogSingleEntry1(2, v15);
              v16 = *((unsigned int *)a1 + 36);
              WdLogGlobalForLineNumber = 5682;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"Invalid command length: 0x%I64x",
                v16,
                0,
                0,
                0,
                0);
              LODWORD(v13) = -1073741811;
              v6 = 12;
            }
            *(_QWORD *)(v9 + 344) = *((_QWORD *)v5 + 4);
          }
          *(_QWORD *)&v41.Flags.0 = 0;
          v17 = *((DXGPROCESS **)a1 + 12);
          v41.pVmGuid = (GUID *)(v10 + 288);
          KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(v17, *(_DWORD *)(*(_QWORD *)(v9 + 16) + 240LL));
          v19 = *(_BYTE *)(v10 + 336);
          v41.hKmdVmWorkerProcess = KmdProcessHandle;
          LODWORD(KmdProcessHandle) = (v41.Flags.Value & 0xFFFFFFFE | v19 & 1)
                                    ^ ((*(_BYTE *)&v41.Flags.0 & 0xFE | v19 & 1)
                                     ^ (unsigned __int8)(2 * *(_DWORD *)(v10 + 396)))
                                    & 2;
          v20 = *(_QWORD *)(v9 + 16);
          v41.Flags.Value = (unsigned int)KmdProcessHandle;
          ADAPTER_RENDER::DdiSetVirtualMachineData(*(ADAPTER_RENDER **)(v20 + 3176), &v41);
        }
      }
      else
      {
        LODWORD(v13) = -1073741130;
        v6 = 11;
      }
    }
    if ( *((_DWORD *)v5 + 6) <= 0x10u )
    {
      if ( (int)v13 < 0 )
      {
        WdLogSingleEntry1(2, (int)v13);
        WdLogGlobalForLineNumber = 5724;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"CreateHandle failed: 0x%I64x", (int)v13, 0, 0, 0, 0);
      }
      else
      {
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v30, 4u);
        v8 = 1;
      }
    }
    else
    {
      v21 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v44 = __PAIR64__(v13, v30);
      v45 = 44;
      v46 = 16;
      VmBusCompletePacket(v21, &v44, 0x10u);
      v8 = 1;
    }
    v44 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 412LL);
    if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x400000008000LL) != 0 )
    {
      v31 = *(_DWORD *)(v24 + 432);
      v32 = *(_DWORD *)(v24 + 428);
      v33 = *(_DWORD *)(v24 + 424);
      v34 = *(_DWORD *)(v24 + 420);
      v25 = *(_QWORD *)(v9 + 104);
      v35 = 44;
      v26 = (const struct _tlgProvider_t *)*(unsigned int *)(v25 + 392);
      v39 = v44;
      v44 = *(_QWORD *)(v24 + 1976);
      v36 = (int)v26;
      v37 = v13;
      v38 = v6;
      v40 = 0x2000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v26,
        &unk_140148844,
        v23,
        (const _GUID *)v24,
        (const struct _tlgWrapperByVal<8> *)&v40,
        (const struct _tlgWrapperByVal<4> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v44,
        (const struct _tlgWrapperByVal<8> *)&v39,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31);
    }
    if ( bTracingEnabled != 0 )
    {
      if ( (int)v13 < 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
        McTemplateK0pqtq_EtwWriteTransfer(
          v22,
          (unsigned int)&OpenVirtualGpuFailed,
          (_DWORD)v23,
          *(_QWORD *)(v9 + 16),
          *(_DWORD *)(v9 + 24),
          v13,
          v6);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
        McTemplateK0pqtq_EtwWriteTransfer(
          *(_DWORD *)(v9 + 24),
          (unsigned int)&OpenVirtualGpuEnd,
          (_DWORD)v23,
          *(_QWORD *)(v9 + 16),
          *(_DWORD *)(v9 + 24),
          v13,
          v6);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v43);
    LOBYTE(v2) = v8;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x1402472b0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenResource(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenResource(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  unsigned int v2; // edi
  void *v4; // rsi
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v5; // rax
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v6; // rbx
  int v7; // eax
  D3DKMT_HANDLE *v8; // r14
  D3DDDI_OPENALLOCATIONINFO2 *v9; // r13
  char v10; // r12
  __int64 v11; // rsi
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r9
  int v16; // ecx
  __int64 v17; // rax
  int v18; // eax
  const wchar_t *v19; // r9
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-E0h]
  _BYTE v24[24]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[24]; // [rsp+68h] [rbp-98h] BYREF
  _D3DKMT_OPENRESOURCE v26; // [rsp+80h] [rbp-80h] BYREF
  _D3DKMT_OPENRESOURCEFROMNTHANDLE v27; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+180h] [rbp+80h]
  void *v29; // [rsp+188h] [rbp+88h]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v25,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1809;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1809,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    return 0;
  }
  v29 = nullptr;
  v4 = nullptr;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
  v6 = v5;
  if ( v5 == nullptr
    || (unsigned int)(v7 = *((_DWORD *)v5 + 9)) > 0x8000
    || (v28 = 4 * v7 + 8, (v8 = (D3DKMT_HANDLE *)operator new[](v28, 0x4B677844u, (enum DXGK_POOL_FLAGS)64)) == nullptr) )
  {
    v10 = 0;
    goto LABEL_35;
  }
  v9 = (D3DDDI_OPENALLOCATIONINFO2 *)operator new[](
                                       80LL * *((unsigned int *)v6 + 9),
                                       0x4B677844u,
                                       (enum DXGK_POOL_FLAGS)256);
  v10 = 1;
  if ( v9 != nullptr )
  {
    v12 = *((_DWORD *)v6 + 10);
    if ( v12 == 0 )
      goto LABEL_12;
    if ( v12 > 0x20000 )
    {
      LODWORD(v11) = -1073741811;
      goto LABEL_33;
    }
    v29 = operator new[](*((unsigned int *)v6 + 10), 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    v4 = v29;
    if ( v29 != nullptr )
    {
LABEL_12:
      if ( *((_BYTE *)v6 + 28) != 0 )
      {
        memset(&v27, 0, sizeof(v27));
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v24, *((DXGPROCESS **)a1 + 12));
        v13 = *((_QWORD *)a1 + 12);
        v14 = (*((_DWORD *)v6 + 8) >> 6) & 0xFFFFFF;
        if ( v14 >= *(_DWORD *)(v13 + 296) )
          goto LABEL_19;
        v15 = *(_QWORD *)(v13 + 280);
        if ( ((*((_DWORD *)v6 + 8) >> 25) & 0x60) != (*(_BYTE *)(v15 + 16LL * v14 + 8) & 0x60) )
          goto LABEL_19;
        if ( (*(_DWORD *)(v15 + 16LL * v14 + 8) & 0x2000) != 0 )
          goto LABEL_19;
        v16 = *(_DWORD *)(v15 + 16LL * v14 + 8) & 0x1F;
        if ( v16 == 0 )
          goto LABEL_19;
        if ( v16 != 13 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_19:
          WdLogSingleEntry1(2, *((unsigned int *)v6 + 8));
          v23 = *((unsigned int *)v6 + 8);
          WdLogGlobalForLineNumber = 1863;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Invalid shared object handle: 0x%I64x",
            v23,
            0,
            0,
            0,
            0);
          LODWORD(v11) = -1073741811;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
          goto LABEL_33;
        }
        v17 = *(_QWORD *)(v15 + 16LL * v14);
        if ( v17 == 0 || *(_DWORD *)v17 != 4 || *(_QWORD *)(v17 + 16) == 0 )
          goto LABEL_19;
        v27.hNtHandle = *(HANDLE *)(v17 + 16);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
        v27.hDevice = *((_DWORD *)v6 + 6);
        v27.NumAllocations = *((_DWORD *)v6 + 9);
        v27.TotalPrivateDriverDataBufferSize = *((_DWORD *)v6 + 10);
        v27.pOpenAllocationInfo2 = v9;
        v27.pTotalPrivateDriverDataBuffer = v4;
        v18 = DxgkOpenResourceFromNtHandleInternal(&v27);
        v11 = v18;
        if ( v18 >= 0 )
        {
          *v8 = v27.hResource;
          if ( *((_DWORD *)v6 + 9) != 0 )
          {
            do
            {
              v20 = v2++;
              v8[v20 + 2] = v9[v20].hAllocation;
            }
            while ( v2 < *((_DWORD *)v6 + 9) );
          }
          goto LABEL_33;
        }
        WdLogSingleEntry1(2, v18);
        v19 = L"DxgkOpenResourceFromNtHandle failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1882;
      }
      else
      {
        memset(&v26, 0, sizeof(v26));
        v26.hDevice = *((_DWORD *)v6 + 6);
        v26.hGlobalShare = *((_DWORD *)v6 + 8);
        v26.NumAllocations = *((_DWORD *)v6 + 9);
        v26.TotalPrivateDriverDataBufferSize = *((_DWORD *)v6 + 10);
        v26.pOpenAllocationInfo2 = v9;
        v26.pTotalPrivateDriverDataBuffer = v4;
        v21 = DxgkOpenResource(&v26);
        v11 = v21;
        if ( v21 >= 0 )
        {
          *v8 = v26.hResource;
          if ( *((_DWORD *)v6 + 9) != 0 )
          {
            do
            {
              v22 = v2++;
              v8[v22 + 2] = v9[v22].hAllocation;
            }
            while ( v2 < *((_DWORD *)v6 + 9) );
          }
          goto LABEL_33;
        }
        WdLogSingleEntry1(2, v21);
        v19 = L"DxgkOpenResource failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1908;
      }
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v19, v11, 0, 0, 0, 0);
      goto LABEL_33;
    }
  }
  LODWORD(v11) = -1073741801;
LABEL_33:
  v8[1] = v11;
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v8, v28);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return v10;
}

// ==================== 0x140248510: DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAdapterInfo(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAdapterInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rsi
  unsigned __int64 v5; // rcx
  UINT v6; // r15d
  int *v7; // rax
  int *v8; // r14
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // edx
  int v12; // eax
  UINT PrivateDriverDataSize; // r8d
  void *pPrivateDriverData; // rdx
  _D3DKMT_QUERYADAPTERINFO v15; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v16[24]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+27h] BYREF
  int v18; // [rsp+90h] [rbp+2Fh]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v16,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4908;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4908,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  if ( v4 != nullptr )
  {
    memset(&v15, 0, sizeof(v15));
    v15.Type = *((_DWORD *)v4 + 6);
    v5 = *((unsigned int *)v4 + 7);
    v6 = v5 + 4;
    if ( (_DWORD)v5 == 0 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 4944;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid OutputBufferSize for DXGKVMB_COMMAND_QUERYADAPTERINFO, size is zero",
        4944,
        0,
        0,
        0,
        0);
      v17 = 55798249;
      v18 = 0;
      RtlLogUnexpectedCodepath(&v17);
      goto LABEL_21;
    }
    if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 32 < v5 || (unsigned int)v5 > 0x20000 )
    {
      WdLogSingleEntry1(2, (unsigned int)v5);
      v9 = *((unsigned int *)v4 + 7);
      v10 = L"Invalid OutputBufferSize";
      v11 = 0x40000;
      WdLogGlobalForLineNumber = 4922;
      goto LABEL_9;
    }
    v15.PrivateDriverDataSize = *((_DWORD *)v4 + 7);
    v7 = (int *)operator new[](v6, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
    v8 = v7;
    if ( v7 == nullptr )
    {
      WdLogSingleEntry0(6);
      v9 = 4932;
      v10 = L"Failed to allocate pPrivateDriverDate";
      WdLogGlobalForLineNumber = 4932;
      v11 = 262145;
LABEL_9:
      DxgkLogInternalTriageEvent(0, v11, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
      goto LABEL_21;
    }
    v15.pPrivateDriverData = v7 + 1;
    memmove(v7 + 1, (char *)v4 + 32, *((unsigned int *)v4 + 7));
    if ( v15.Type == KMTQAITYPE_PHYSICALADAPTERPNPKEY )
    {
      WdLogSingleEntry1(2, 41);
      WdLogGlobalForLineNumber = 4960;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Unsupported QueryAdapterInfo type over VMBus: 0x%I64x",
        41,
        0,
        0,
        0,
        0);
      v17 = 62350438;
      v18 = 0;
      RtlLogUnexpectedCodepath(&v17);
      v12 = -1073741811;
    }
    else
    {
      v12 = DxgkQueryAdapterInfoImpl(&v15, 0, *(DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL));
    }
    if ( *((_DWORD *)a1 + 38) < 0x27u )
    {
      if ( v12 < 0 )
      {
LABEL_18:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
        goto LABEL_21;
      }
      PrivateDriverDataSize = v15.PrivateDriverDataSize;
      pPrivateDriverData = v15.pPrivateDriverData;
    }
    else
    {
      *v8 = v12;
      PrivateDriverDataSize = v6;
      pPrivateDriverData = v8;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), pPrivateDriverData, PrivateDriverDataSize);
    v2 = 1;
    goto LABEL_18;
  }
LABEL_21:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
  return v2;
}

// ==================== 0x140248830: DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAllocationResidency(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAllocationResidency(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rax
  const wchar_t *v4; // r9
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v5; // rax
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v6; // rdi
  int v7; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned int v13; // r15d
  int *v14; // r14
  int AllocationResidency; // eax
  __int64 v17; // [rsp+20h] [rbp-68h]
  _BYTE v18[32]; // [rsp+50h] [rbp-38h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v18,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    v3 = 3166;
    v4 = L"The adapter is already closed by the guest";
LABEL_26:
    WdLogGlobalForLineNumber = v3;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v4, v3, 0, 0, 0, 0);
    goto LABEL_27;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
  v6 = v5;
  if ( v5 == nullptr )
  {
LABEL_27:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return 0;
  }
  v7 = *((_DWORD *)v5 + 7);
  if ( v7 != 0 )
    v8 = 0;
  else
    v8 = *((unsigned int *)v5 + 10);
  v9 = 4 * v8;
  if ( v9 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2);
    v3 = 3173;
    goto LABEL_25;
  }
  v10 = v9 + 56;
  if ( v10 < 0x38 )
  {
    WdLogSingleEntry0(2);
    v3 = 3179;
    goto LABEL_25;
  }
  if ( v10 > *((_DWORD *)a1 + 36) )
  {
    WdLogSingleEntry0(2);
    v3 = 3184;
LABEL_25:
    v4 = L"Invalid packet size";
    goto LABEL_26;
  }
  v11 = 1;
  if ( v7 == 0 )
    v11 = *((unsigned int *)v6 + 10);
  v12 = 4 * v11;
  if ( v12 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2);
    v3 = 3193;
    goto LABEL_25;
  }
  v13 = v12 + 4;
  if ( (unsigned int)v12 >= 0xFFFFFFFC )
  {
    WdLogSingleEntry0(2);
    v3 = 3198;
    goto LABEL_25;
  }
  v14 = (int *)operator new[](v13, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
  if ( v14 != nullptr )
  {
    *((_QWORD *)v6 + 4) = (char *)v6 + 56;
    *((_QWORD *)v6 + 6) = v14 + 1;
    AllocationResidency = DxgkQueryAllocationResidency((char *)v6 + 24);
    *v14 = AllocationResidency;
    if ( AllocationResidency < 0 )
    {
      WdLogSingleEntry1(2, AllocationResidency);
      v17 = *v14;
      WdLogGlobalForLineNumber = 3217;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"DxgkQueryAllocationResidency failed: 0x%I64x",
        v17,
        0,
        0,
        0,
        0);
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v14, v13);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
    v2 = 1;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3205;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Memory allocation failed", 3205, 0, 0, 0, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
  return v2;
}

// ==================== 0x140248af0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryClockCalibration(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryClockCalibration(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *v4; // rsi
  DXGPROCESS *Current; // rax
  int ClockCalibrationInternal; // eax
  struct VMBPACKETCOMPLETION__ *v7; // rcx
  _BYTE v8[24]; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v9[8]; // [rsp+68h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v8,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(a1);
    if ( v4 != nullptr )
    {
      memset(v9, 0, sizeof(v9));
      Current = DXGPROCESS::GetCurrent();
      if ( Current != nullptr )
      {
        ClockCalibrationInternal = DxgkQueryClockCalibrationInternal(
                                     Current,
                                     (_D3DKMT_QUERYCLOCKCALIBRATION *)((char *)v4 + 24),
                                     *(DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL));
        v7 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
        v9[0] = ClockCalibrationInternal;
        *(_OWORD *)&v9[1] = *(_OWORD *)((char *)v4 + 36);
        *(_QWORD *)&v9[5] = *(_QWORD *)((char *)v4 + 52);
        v9[7] = *((_DWORD *)v4 + 15);
        VmBusCompletePacket(v7, v9, 0x20u);
        v2 = 1;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3285;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3285,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    return 0;
  }
}

// ==================== 0x140248d30: DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryStatistics(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryStatistics(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_QUERYSTATISTICS *v4; // rax
  struct DXGKVMB_COMMAND_QUERYSTATISTICS *v5; // rsi
  int StatisticsInternal; // eax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  _OWORD *v9; // rdx
  __int128 v10; // xmm1
  struct VMBPACKETCOMPLETION__ *v11; // rcx
  _BYTE v12[24]; // [rsp+50h] [rbp-338h] BYREF
  _DWORD v13[196]; // [rsp+68h] [rbp-320h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_QUERYSTATISTICS>(a1);
    v5 = v4;
    if ( v4 != nullptr && *((_QWORD *)v4 + 5) == 0 )
    {
      *(_QWORD *)((char *)v4 + 28) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 412LL);
      memset(&v13[1], 0, 0x30Cu);
      StatisticsInternal = DxgkQueryStatisticsInternal((char *)v5 + 24, 0);
      v7 = 6;
      v13[0] = StatisticsInternal;
      v8 = (_OWORD *)((char *)v5 + 48);
      v9 = &v13[2];
      do
      {
        *v9 = *v8;
        v9[1] = v8[1];
        v9[2] = v8[2];
        v9[3] = v8[3];
        v9[4] = v8[4];
        v9[5] = v8[5];
        v9[6] = v8[6];
        v9 += 8;
        v10 = v8[7];
        v8 += 8;
        *(v9 - 1) = v10;
        --v7;
      }
      while ( v7 != 0 );
      v11 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      *(_QWORD *)v9 = *(_QWORD *)v8;
      VmBusCompletePacket(v11, v13, 0x310u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5789;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5789,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
}

// ==================== 0x140248ee0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryVideoMemoryInfo(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryVideoMemoryInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v3; // rax
  struct VMBPACKETCOMPLETION__ *v4; // rcx
  _QWORD v6[6]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v7; // [rsp+80h] [rbp+7h]
  _BYTE v8[24]; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v9[4]; // [rsp+A0h] [rbp+27h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v8,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
    if ( v3 != nullptr )
    {
      memset(v6, 0, sizeof(v6));
      v7 = 0;
      v6[1] = *((_QWORD *)v3 + 3);
      LODWORD(v7) = *((_DWORD *)v3 + 8);
      if ( (int)DxgkQueryVideoMemoryInfo(v6) >= 0 )
      {
        v4 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
        qmemcpy(v9, &v6[2], sizeof(v9));
        VmBusCompletePacket(v4, v9, 0x20u);
        v2 = 1;
      }
    }
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5430;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5430,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
  return v2;
}

// ==================== 0x140249030: DXG_HOST_VIRTUALGPU_VMBUS::VmBusReadDriverStoreFile(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusReadDriverStoreFile(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v4; // rsi
  DXGPUSHLOCK *v5; // rdx
  unsigned int *v6; // rcx
  unsigned int *v7; // rdx
  _QWORD *v8; // r11
  unsigned int *v9; // r14
  PMDL v10; // r10
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  PVOID MappedSystemVa; // rdx
  PVOID v14; // rax
  _BYTE v15[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-18h] BYREF
  int CurrentFile; // [rsp+B0h] [rbp+30h] BYREF
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp+38h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v15,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5986;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5986,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  if ( v4 != nullptr )
  {
    v5 = (DXGPUSHLOCK *)(*((_QWORD *)a1 + 10) + 56LL);
    MemoryDescriptorList = nullptr;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v16, v5);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 10) + 336LL) != 0 )
    {
      v9 = (unsigned int *)((char *)v4 + 32);
      CurrentFile = MapGpadl(
                      *((_QWORD *)a1 + 12),
                      *((unsigned int *)v4 + 9),
                      *((unsigned int *)v4 + 8),
                      &MemoryDescriptorList);
      v6 = (unsigned int *)((char *)v4 + 32);
      v7 = (unsigned int *)((char *)v4 + 36);
      v8 = (_QWORD *)((char *)a1 + 96);
      if ( CurrentFile >= 0 )
      {
        v10 = MemoryDescriptorList;
        v11 = *v9;
        if ( (unsigned int)v11 <= MemoryDescriptorList->ByteCount )
        {
          v12 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 336LL) + 1584LL);
          v6 = (unsigned int *)((char *)v4 + 32);
          if ( v11 <= v12 && *((_QWORD *)v4 + 3) <= v12 - v11 )
          {
            if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
            }
            else
            {
              v14 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, nullptr, 0, 0x40000010u);
              v10 = MemoryDescriptorList;
              MappedSystemVa = v14;
            }
            if ( MappedSystemVa != nullptr )
            {
              CurrentFile = CDriverStoreCopy::ReadCurrentFile(
                              *(CDriverStoreCopy **)(*((_QWORD *)a1 + 10) + 336LL),
                              MappedSystemVa,
                              *((_QWORD *)v4 + 3),
                              *v9);
              v6 = (unsigned int *)((char *)v4 + 32);
              v7 = (unsigned int *)((char *)v4 + 36);
              v8 = (_QWORD *)((char *)a1 + 96);
              goto LABEL_16;
            }
            CurrentFile = -1073741801;
            v6 = (unsigned int *)((char *)v4 + 32);
            v7 = (unsigned int *)((char *)v4 + 36);
            v8 = (_QWORD *)((char *)a1 + 96);
          }
        }
LABEL_17:
        if ( v10 != nullptr )
          UnmapGpadl(*v8, *v7, *v6, v10);
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &CurrentFile, 4u);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
        v2 = 1;
        goto LABEL_20;
      }
    }
    else
    {
      CurrentFile = -1073741811;
      v6 = (unsigned int *)((char *)v4 + 32);
      v7 = (unsigned int *)((char *)v4 + 36);
      v8 = (_QWORD *)((char *)a1 + 96);
    }
LABEL_16:
    v10 = MemoryDescriptorList;
    goto LABEL_17;
  }
LABEL_20:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
  return v2;
}

// ==================== 0x140249260: DXG_HOST_VIRTUALGPU_VMBUS::VmBusReclaimAllocations(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusReclaimAllocations(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v4; // rbx
  __int128 *v5; // rsi
  __int64 v6; // r14
  unsigned int v7; // r12d
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  int v10; // eax
  __int128 v11; // [rsp+50h] [rbp-29h] BYREF
  __int128 v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+70h] [rbp-9h]
  _BYTE v14[24]; // [rsp+78h] [rbp-1h] BYREF
  __int128 v15; // [rsp+90h] [rbp+17h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v14,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
    if ( v4 != nullptr )
    {
      v5 = &v15;
      LODWORD(v6) = -1073741811;
      v15 = 0;
      v13 = 0;
      v11 = 0;
      v7 = 16;
      v12 = 0;
      v8 = *((unsigned int *)v4 + 8);
      if ( (_DWORD)v8 != 0
        && (v9 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v8,
            ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v8 >= 4) )
      {
        if ( *((_BYTE *)v4 + 37) == 0
          || (unsigned int)v8 <= 1
          || (v7 = 4 * v8 + 12, (v5 = (__int128 *)operator new[](v7, 0x4B677844u, (enum DXGK_POOL_FLAGS)64)) != nullptr) )
        {
          *(_QWORD *)&v11 = *(_QWORD *)((char *)v4 + 28);
          if ( *((_BYTE *)v4 + 36) != 0 )
            *((_QWORD *)&v11 + 1) = (char *)v4 + 40;
          else
            *(_QWORD *)&v12 = (char *)v4 + 40;
          if ( *((_BYTE *)v4 + 37) != 0 )
            *((_QWORD *)&v12 + 1) = (char *)v5 + 12;
          v10 = DxgkReclaimAllocations2(&v11, v9);
          v6 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry1(2, v10);
            WdLogGlobalForLineNumber = 1684;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"DxgkReclaimAllocations failed: 0x%I64x",
              v6,
              0,
              0,
              0,
              0);
          }
        }
        else
        {
          WdLogSingleEntry0(6);
          WdLogGlobalForLineNumber = 1659;
          DxgkLogInternalTriageEvent(
            0,
            262145,
            -1,
            (unsigned int)L"Failed to allocate memory for reclaim results",
            1659,
            0,
            0,
            0,
            0);
          LODWORD(v6) = -1073741801;
        }
      }
      else
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 1649;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size", 1649, 0, 0, 0, 0);
      }
      *((_DWORD *)v5 + 2) = v6;
      *(_QWORD *)v5 = v13;
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v5, v7);
      if ( v5 != &v15 )
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1636;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1636,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return 0;
  }
}

// ==================== 0x140249610: DXG_HOST_VIRTUALGPU_VMBUS::VmBusReserveGpuVirtualAddress(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusReserveGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS *v3; // rax
  struct DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS *v4; // rdi
  struct VMBPACKETCOMPLETION__ *v5; // rcx
  _BYTE v7[24]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v8; // [rsp+68h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS>(a1);
    v4 = v3;
    if ( v3 != nullptr && (int)DxgkReserveGpuVirtualAddress((char *)v3 + 24) >= 0 )
    {
      v5 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v8 = *((_OWORD *)v4 + 5);
      VmBusCompletePacket(v5, &v8, 0x10u);
      v2 = 1;
    }
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5573;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5573,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
  return v2;
}

// ==================== 0x140251940: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetAllocationPriority(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetAllocationPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rax
  const wchar_t *v4; // r9
  unsigned int *v6; // rax
  unsigned int *v7; // rdx
  D3DKMT_HANDLE v8; // r8d
  UINT AllocationCount; // r9d
  __int64 v10; // r14
  UINT v11; // eax
  DXGPROCESS *v12; // r8
  unsigned int v13; // r9d
  int v14; // eax
  struct DXGDEVICE *v15; // [rsp+58h] [rbp-B0h] BYREF
  int v16; // [rsp+60h] [rbp-A8h] BYREF
  _D3DKMT_SETALLOCATIONPRIORITY v17; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v18[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[24]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v20[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v21[160]; // [rsp+B8h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v19,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    v3 = 1705;
    v4 = L"The adapter is already closed by the guest";
LABEL_3:
    WdLogGlobalForLineNumber = v3;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v4, v3, 0, 0, 0, 0);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return 0;
  }
  v6 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  v7 = v6;
  if ( v6 == nullptr || v6[8] > 0x20000 )
    goto LABEL_4;
  v8 = v6[7];
  AllocationCount = 0;
  v10 = v6[6];
  v17.AllocationCount = v6[8];
  *(&v17.AllocationCount + 1) = 0;
  v17.hDevice = v10;
  v17.hResource = v8;
  v11 = 4;
  if ( v8 == 0 )
  {
    AllocationCount = v17.AllocationCount;
    v11 = 4 * v17.AllocationCount;
  }
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 40 < AllocationCount * 4 + v11 )
  {
    WdLogSingleEntry0(2);
    v3 = 1722;
    v4 = L"Invalid packet size";
    goto LABEL_3;
  }
  if ( v8 != 0 )
    v17.phAllocationList = nullptr;
  else
    v17.phAllocationList = v7 + 10;
  v12 = *((DXGPROCESS **)a1 + 11);
  v15 = nullptr;
  v17.pPriorities = &v7[AllocationCount + 10];
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v18, v10, v12, &v15);
  if ( v15 != nullptr )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v20, v15);
    COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v21, v15, (enum _DXGDEVICEACCESS_TYPE)0, v13, false);
    v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v21, nullptr);
    v16 = v14;
    if ( v14 >= 0 )
    {
      v16 = DXGDEVICE::SetAllocationPriority(v15, &v17, 0);
    }
    else
    {
      WdLogSingleEntry2(3, v15, v14);
      WdLogGlobalForLineNumber = 1743;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v16, 4u);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v20);
    v2 = 1;
  }
  else
  {
    WdLogSingleEntry2(2, v10, -1073741811);
    WdLogGlobalForLineNumber = 1733;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v10,
      -1073741811,
      0,
      0,
      0);
  }
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v18);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return v2;
}

// ==================== 0x140251bf0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetContextSchedulingPriority(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetContextSchedulingPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  char v4; // si
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v5; // rdx
  char *v6; // rcx
  int v7; // eax
  _BYTE v8[32]; // [rsp+50h] [rbp-28h] BYREF
  int v9; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v8,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3229;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3229,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    return 0;
  }
  v9 = -1073741811;
  v4 = 0;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  if ( v5 != nullptr )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL) + 392LL) > 0x10u )
    {
      if ( *((_DWORD *)a1 + 36) < 0x28u )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 3239;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size", 3239, 0, 0, 0, 0);
LABEL_12:
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v9, 4u);
        v2 = 1;
        goto LABEL_13;
      }
      v4 = *((_BYTE *)v5 + 32);
    }
    v6 = (char *)v5 + 24;
    if ( v4 != 0 )
      v7 = DxgkSetContextInProcessSchedulingPriority(v6);
    else
      v7 = DxgkSetContextSchedulingPriority(v6);
    v9 = v7;
    goto LABEL_12;
  }
LABEL_13:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
  return v2;
}

// ==================== 0x140251d70: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemPages(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemPages(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v4; // rdi
  DXGPROCESS *Current; // rax
  unsigned int v6; // edx
  int v7; // edi
  unsigned int v8; // r9d
  unsigned __int64 v9; // rdx
  unsigned int v10; // r12d
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  struct DXGALLOCATION *v14; // rdx
  volatile signed __int32 *v15; // rcx
  __int64 v16; // r11
  struct DXGDEVICE *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  DXGPROCESS *v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[16]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v27; // [rsp+80h] [rbp-80h]
  char v28[8]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[160]; // [rsp+B0h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v29,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1989;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1989,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  if ( v4 != nullptr )
  {
    Current = DXGPROCESS::GetCurrent();
    v6 = *((_DWORD *)v4 + 6);
    v25 = Current;
    v23 = nullptr;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v28, v6, Current, &v23);
    if ( v23 == nullptr )
    {
      WdLogSingleEntry1(2, *((unsigned int *)v4 + 6));
      v19 = *((unsigned int *)v4 + 6);
      WdLogGlobalForLineNumber = 1999;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid device handle: 0x%I64x", v19, 0, 0, 0, 0);
      v7 = -1073741811;
      v22 = -1073741811;
      goto LABEL_27;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26,
      v23);
    COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v30, v23, (enum _DXGDEVICEACCESS_TYPE)0, v8, false);
    v22 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, nullptr);
    if ( v22 >= 0 )
    {
      v9 = *((unsigned int *)v4 + 8);
      if ( (_DWORD)v9 != 0 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 40) >> 3 >= v9 )
      {
        v10 = *((_DWORD *)v4 + 7);
        v27 = (volatile signed __int32 *)((char *)v25 + 248);
        DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)v25 + 248));
        v11 = (v10 >> 6) & 0xFFFFFF;
        if ( v11 < *((_DWORD *)v25 + 74) )
        {
          v12 = *((_QWORD *)v25 + 35);
          if ( ((v10 >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
            && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
          {
            v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
            if ( v13 != 0 )
            {
              if ( v13 == 5 )
              {
                v14 = *(struct DXGALLOCATION **)(v12 + 16LL * v11);
                goto LABEL_16;
              }
              WdLogSingleEntry0(2);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
            }
          }
        }
        v14 = nullptr;
LABEL_16:
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v24, v14);
        v15 = v27;
        _InterlockedDecrement(v27 + 4);
        ExReleasePushLockSharedEx(v15, 0);
        KeLeaveCriticalRegion();
        if ( v24 != 0 && (v16 = *(_QWORD *)(v24 + 24)) != 0 )
        {
          v17 = v23;
          v18 = *((_QWORD *)v23 + 2);
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 16LL) + 16LL) == *(_QWORD *)(v18 + 16) )
          {
            v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v18 + 760) + 8LL)
                                                                                       + 1264LL))(
                    v16,
                    8,
                    *((unsigned int *)v4 + 8),
                    *((unsigned int *)v4 + 9),
                    (__int64)v4 + 40);
            goto LABEL_21;
          }
          WdLogSingleEntry3(2, v23, v24, -1073741811);
          WdLogGlobalForLineNumber = 2032;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)v17,
            v24,
            -1073741811,
            0,
            0);
        }
        else
        {
          WdLogSingleEntry1(2, *((unsigned int *)v4 + 7));
          v20 = *((unsigned int *)v4 + 7);
          WdLogGlobalForLineNumber = 2023;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Invalid allocation handle: 0x%I64x",
            v20,
            0,
            0,
            0,
            0);
        }
        v22 = -1073741811;
LABEL_21:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v24);
        goto LABEL_26;
      }
      WdLogSingleEntry1(2, v9);
      v21 = *((unsigned int *)v4 + 8);
      WdLogGlobalForLineNumber = 2015;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid NumPages in the command: 0x%I64x",
        v21,
        0,
        0,
        0,
        0);
      v22 = -1073741811;
    }
LABEL_26:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26);
    v7 = v22;
    if ( v22 >= 0 )
    {
LABEL_28:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v22, 4u);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v28);
      v2 = 1;
      goto LABEL_29;
    }
LABEL_27:
    WdLogSingleEntry1(2, v7);
    WdLogGlobalForLineNumber = 2047;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSetExistingSysMemPages failed: 0x%I64x",
      v22,
      0,
      0,
      0,
      0);
    goto LABEL_28;
  }
LABEL_29:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return v2;
}

// ==================== 0x140252270: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemStore(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemStore(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v4; // rdi
  DXGPROCESS *Current; // rax
  unsigned int v6; // edx
  DXGPROCESS *v7; // r15
  struct DXGDEVICE *v8; // r14
  unsigned int v9; // r9d
  unsigned int v10; // r14d
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  struct DXGALLOCATION *v14; // rdx
  struct DXGDEVICE *v15; // r14
  __int64 v16; // r10
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGDEVICE *v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[8]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v25[160]; // [rsp+A0h] [rbp-60h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v24,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1936;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1936,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  if ( v4 != nullptr )
  {
    Current = DXGPROCESS::GetCurrent();
    v6 = *((_DWORD *)v4 + 6);
    v21 = nullptr;
    v7 = Current;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v23, v6, Current, &v21);
    v8 = v21;
    if ( v21 == nullptr )
    {
      WdLogSingleEntry1(2, *((unsigned int *)v4 + 6));
      v17 = *((unsigned int *)v4 + 6);
      WdLogGlobalForLineNumber = 1946;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid device handle: 0x%I64x", v17, 0, 0, 0, 0);
      v19 = -1073741811;
LABEL_24:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v19, 4u);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v23);
      v2 = 1;
      goto LABEL_25;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22,
      v21);
    COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v25, v8, (enum _DXGDEVICEACCESS_TYPE)0, v9, false);
    v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v25, nullptr);
    if ( v19 < 0 )
    {
LABEL_23:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22);
      goto LABEL_24;
    }
    v10 = *((_DWORD *)v4 + 7);
    DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)v7 + 248));
    v11 = (v10 >> 6) & 0xFFFFFF;
    if ( v11 < *((_DWORD *)v7 + 74) )
    {
      v12 = *((_QWORD *)v7 + 35);
      if ( ((v10 >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
        && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
      {
        v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
        if ( v13 != 0 )
        {
          if ( v13 == 5 )
          {
            v14 = *(struct DXGALLOCATION **)(v12 + 16LL * v11);
            goto LABEL_14;
          }
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
        }
      }
    }
    v14 = nullptr;
LABEL_14:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v20, v14);
    _InterlockedDecrement((volatile signed __int32 *)v7 + 66);
    ExReleasePushLockSharedEx((char *)v7 + 248, 0);
    KeLeaveCriticalRegion();
    if ( v20 != 0 && *(_QWORD *)(v20 + 24) != 0 )
    {
      v15 = v21;
      v16 = *((_QWORD *)v21 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 16LL) + 16LL) == *(_QWORD *)(v16 + 16) )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v16 + 760) + 8LL) + 1136LL))(
                *(_QWORD *)(v20 + 24),
                *((unsigned int *)v4 + 8));
LABEL_22:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v20);
        goto LABEL_23;
      }
      WdLogSingleEntry3(2, v21, v20, -1073741811);
      WdLogGlobalForLineNumber = 1971;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        (__int64)v15,
        v20,
        -1073741811,
        0,
        0);
    }
    else
    {
      WdLogSingleEntry1(2, *((unsigned int *)v4 + 7));
      v18 = *((unsigned int *)v4 + 7);
      WdLogGlobalForLineNumber = 1962;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid allocation handle: 0x%I64x", v18, 0, 0, 0, 0);
    }
    v19 = -1073741811;
    goto LABEL_22;
  }
LABEL_25:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  return v2;
}

// ==================== 0x140252770: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetQueuedLimit(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetQueuedLimit(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v5; // rax
  __m128i *v6; // rbx
  int v7; // eax
  struct VMBPACKETCOMPLETION__ *v8; // rcx
  _BYTE v9[24]; // [rsp+50h] [rbp-48h] BYREF
  __m128i v10; // [rsp+68h] [rbp-30h] BYREF
  int v11; // [rsp+78h] [rbp-20h]

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4460;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Presentation is disabled", 4460, 0, 0, 0, 0);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v9, (DXGPUSHLOCK *const)(v1 + 248));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4464;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4464,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return 0;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  if ( v5 != nullptr )
  {
    v10 = 0u;
    v6 = (__m128i *)((char *)v5 + 24);
    v7 = DxgkSetQueuedLimit((char *)v5 + 24);
    v8 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
    v11 = v7;
    v10 = *v6;
    VmBusCompletePacket(v8, &v10, 0x14u);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  return v2;
}

// ==================== 0x140253470: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitVailPresentHistoryToken(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitVailPresentHistoryToken(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN *v5; // rax
  struct DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN *v6; // rdi
  DXGPROCESS *Current; // rsi
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // r13d
  CRefCountedBuffer *v12; // rsi
  DXGVIRTUALMACHINE *v13; // r12
  unsigned int v14; // ecx
  CRefCountedBuffer *RefCountedBuffer; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-49h]
  int v19; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v20; // [rsp+6Ch] [rbp-5h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v22; // [rsp+88h] [rbp+17h] BYREF
  int v23; // [rsp+90h] [rbp+1Fh]

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 6317;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Presentation is disabled", 6317, 0, 0, 0, 0);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v21, (DXGPUSHLOCK *const)(v1 + 248));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 6321;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      6321,
      0,
      0,
      0,
      0);
LABEL_6:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
    return 0;
  }
  v19 = -1073741637;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x18u )
    goto LABEL_34;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN>(a1);
  v6 = v5;
  if ( v5 == nullptr )
    goto LABEL_6;
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 1160 < *((unsigned int *)v5 + 288) )
    v19 = -1073741811;
  if ( *((_DWORD *)v5 + 18) != 9 )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( v19 != -1073741637 )
    {
LABEL_34:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v19, 4u);
      v2 = 1;
      goto LABEL_35;
    }
    if ( DXGVAILOBJECT::IsIFlipFeatureEnabled() == 0 )
      goto LABEL_32;
    if ( !CIFlipPresentHistoryToken::IsIFlipSupported((const _D3DKMT_PRESENTHISTORYTOKEN *)((char *)v6 + 72)) )
      goto LABEL_32;
    v9 = *((_DWORD *)Current + 102);
    if ( (v9 & 0x100) == 0 || (v9 & 4) == 0 || *((_DWORD *)v6 + 17) == 0 || *((_QWORD *)v6 + 12) == 0 )
      goto LABEL_32;
    v10 = *((_QWORD *)a1 + 12);
    v11 = *((_DWORD *)v6 + 24);
    v12 = nullptr;
    v20 = 0;
    v13 = *(DXGVIRTUALMACHINE **)(v10 + 592);
    *((_DWORD *)v6 + 33) &= ~0x2000000u;
    *((_QWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 17) = 0;
    *((_QWORD *)v6 + 15) = 0;
    *((_QWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 221) = 0;
    *(_OWORD *)((char *)v6 + 168) = 0;
    v14 = *((_DWORD *)v6 + 288);
    if ( v14 != 0 )
    {
      RefCountedBuffer = CRefCountedBuffer::AllocateRefCountedBuffer(v14, v8, (DXGK_POOL_FLAGS)64);
      v12 = RefCountedBuffer;
      if ( RefCountedBuffer != nullptr )
      {
        *((_DWORD *)RefCountedBuffer + 2) = *((_DWORD *)v6 + 288);
        *(_QWORD *)RefCountedBuffer = 0;
        *((_DWORD *)RefCountedBuffer + 3) = 1;
        memmove((char *)RefCountedBuffer + 16, (char *)v6 + 1160, *((unsigned int *)v6 + 288));
      }
    }
    if ( *((_DWORD *)v6 + 288) != 0 && v12 == nullptr )
    {
LABEL_32:
      if ( v19 == -1073741637 )
        v19 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
                *(DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL),
                *((_DWORD *)v6 + 6),
                *((_QWORD *)v6 + 5),
                nullptr,
                *((_QWORD *)v6 + 6),
                *((_DWORD *)v6 + 16),
                0,
                0,
                0xFFFFFFFF);
      goto LABEL_34;
    }
    v16 = DXGVIRTUALMACHINE::QuerySwapChainBindingStatusFromVm(
            v13,
            v11,
            (_D3DKMT_PRESENTHISTORYTOKEN *)((char *)v6 + 72),
            &v20);
    v19 = v16;
    if ( v16 >= 0 )
    {
      v17 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
              *(DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL),
              *((_DWORD *)v6 + 6),
              *((_QWORD *)v6 + 5),
              (_D3DKMT_PRESENTHISTORYTOKEN *)((char *)v6 + 72),
              *((_QWORD *)v6 + 6),
              *((_DWORD *)v6 + 16),
              *((_DWORD *)v6 + 17),
              (__int64)v12,
              v20);
      v19 = v17;
      if ( v17 >= 0 )
        goto LABEL_30;
      WdLogSingleEntry1(2, v17);
      WdLogGlobalForLineNumber = 6400;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"SubmitPresentHistoryTokenFromVm failed",
        v19,
        0,
        0,
        0,
        0);
      DxgkCancelSwapChainBinding((_D3DKMT_PRESENTHISTORYTOKEN *)((char *)v6 + 72));
    }
    else
    {
      WdLogSingleEntry2(2, *((_QWORD *)v6 + 10), v16);
      v18 = *((_QWORD *)v6 + 10);
      WdLogGlobalForLineNumber = 6382;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"QuerySwapChainBindingStatusFromVm failed. BindId = 0x%I64x, Status = 0x%I64x",
        v18,
        v19,
        0,
        0,
        0);
    }
    v19 = -1073741637;
LABEL_30:
    if ( v12 != nullptr )
      CRefCountedBuffer::RefCountedBufferRelease(v12);
    goto LABEL_32;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 6336;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"Token of type D3DKMT_PM_FLIPMANAGER is unsupported for VAIL",
    6336,
    0,
    0,
    0,
    0);
  v22 = 55580588;
  v23 = 0;
  RtlLogUnexpectedCodepath(&v22);
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  return v2;
}

// ==================== 0x140253920: DXG_HOST_VIRTUALGPU_VMBUS::VmBusUpdateAllocationProperty(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusUpdateAllocationProperty(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *v4; // rax
  struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *v5; // rdi
  int updated; // eax
  _BYTE v7[24]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v8; // [rsp+68h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v8 = 0;
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(a1);
    v5 = v4;
    if ( v4 != nullptr )
    {
      updated = DxgkUpdateAllocationProperty((char *)v4 + 24);
      DWORD2(v8) = updated;
      if ( updated < 0 )
      {
        WdLogSingleEntry1(2, updated);
        WdLogGlobalForLineNumber = 4566;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"DxgkUpdateAllocationProperty failed: 0x%I64x",
          SDWORD2(v8),
          0,
          0,
          0,
          0);
      }
      else
      {
        *(_QWORD *)&v8 = *((_QWORD *)v5 + 6);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v8, 0x10u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4555;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4555,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}

// ==================== 0x140253aa0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusUpdateGpuVirtualAddress(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusUpdateGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS *v4; // rax
  struct DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS *v5; // rsi
  int v6; // r8d
  int updated; // eax
  struct VMBPACKETCOMPLETION__ *v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-29h]
  _BYTE v10[24]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v11; // [rsp+70h] [rbp+1Fh] BYREF
  __m128i v13; // [rsp+88h] [rbp+37h]
  __int64 v14; // [rsp+98h] [rbp+47h]
  int v15; // [rsp+A0h] [rbp+4Fh]
  int v16; // [rsp+A4h] [rbp+53h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS>(a1);
    v5 = v4;
    if ( v4 != nullptr )
    {
      v16 = 0;
      v13 = 0;
      v14 = *((_QWORD *)v4 + 3);
      v15 = *((_DWORD *)v4 + 12);
      v11 = *((_OWORD *)v4 + 2);
      v6 = *((_DWORD *)v4 + 11);
      if ( v6 != 0 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 120) >> 6 >= (unsigned int)(v6 - 1) )
      {
        updated = DxgkUpdateGpuVirtualAddress(&v11);
      }
      else
      {
        WdLogSingleEntry1(2, *((unsigned int *)v4 + 11));
        v9 = *((unsigned int *)v5 + 11);
        WdLogGlobalForLineNumber = 5613;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid NumOperations: 0x%I64x", v9, 0, 0, 0, 0);
        updated = -1073741811;
      }
      v8 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v17 = updated;
      VmBusCompletePacket(v8, &v17, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5596;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5596,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return 0;
  }
}

// ==================== 0x1402ac4f8: DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(uint,uint,uint *) ====================
static __int64 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3)
{
  DXGPROCESS *Current; // rax
  struct DXGDEVICE *v7; // rsi
  unsigned int v8; // r9d
  int SourceConnectedToTargetInClientVidPn; // ebx
  __int64 v10; // rax
  const wchar_t *v11; // r9
  void *v12; // rcx
  struct DXGDEVICE *v14; // [rsp+50h] [rbp-B0h] BYREF
  DXGDEVICE *v15; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[160]; // [rsp+70h] [rbp-90h] BYREF

  Current = DXGPROCESS::GetCurrent();
  v14 = nullptr;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v15, a1, Current, &v14);
  v7 = v14;
  if ( v14 == nullptr )
  {
    SourceConnectedToTargetInClientVidPn = -1073741811;
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 6543;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid device handle", 6543, 0, 0, 0, 0);
    goto LABEL_11;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v16,
    v14);
  COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v17, v7, (enum _DXGDEVICEACCESS_TYPE)2, v8, false);
  SourceConnectedToTargetInClientVidPn = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v17, nullptr);
  if ( SourceConnectedToTargetInClientVidPn >= 0 )
  {
    v12 = *((void **)v7 + 237);
    if ( v12 != nullptr )
    {
      SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v12, a2, a3);
      if ( SourceConnectedToTargetInClientVidPn >= 0 )
        goto LABEL_5;
      WdLogSingleEntry0(2);
      v10 = 6536;
      v11 = L"Fail to locate VidPnSourceId";
    }
    else
    {
      SourceConnectedToTargetInClientVidPn = -1073741811;
      WdLogSingleEntry0(2);
      v10 = 6526;
      v11 = L"Fail to locate display adapter";
    }
  }
  else
  {
    WdLogSingleEntry0(2);
    v10 = 6518;
    v11 = L"Fail to lock device";
  }
  WdLogGlobalForLineNumber = v10;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v11, v10, 0, 0, 0, 0);
LABEL_5:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v17);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v16);
LABEL_11:
  if ( v15 != nullptr && _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v15 + 2), v15);
  return (unsigned int)SourceConnectedToTargetInClientVidPn;
}

// ==================== 0x1402ac700: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDeviceState(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDeviceState(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  unsigned int v3; // r14d
  struct DXGKVMB_COMMAND_GETDEVICESTATE_VB *v4; // rdi
  unsigned int v5; // edx
  unsigned int v6; // ecx
  __int64 v7; // rdx
  _BYTE v9[32]; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v10[16]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v11; // [rsp+D0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v9,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL) + 392LL);
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>(a1);
    if ( v4 == nullptr )
    {
LABEL_10:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
      return v2;
    }
    memset(v10, 0, sizeof(v10));
    qmemcpy(v10, (char *)v4 + 24, 56);
    if ( v3 >= 0x20 && *((_DWORD *)v4 + 7) == 4 && (*((_BYTE *)v4 + 80) & 1) != 0 )
    {
      v5 = *((_DWORD *)v4 + 8);
      v6 = *((_DWORD *)v4 + 6);
      v11 = 0;
      v10[14] = DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(v6, v5, &v11);
      if ( v10[14] < 0 )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 4500;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Fail to locate VidPnSourceId", 4500, 0, 0, 0, 0);
        goto LABEL_9;
      }
      v10[2] = v11;
    }
    LOBYTE(v7) = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
    v10[14] = DxgkGetDeviceStateInternal(v10, v7);
LABEL_9:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v10, 0x40u);
    v2 = 1;
    goto LABEL_10;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 4478;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"The adapter is already closed by the guest",
    4478,
    0,
    0,
    0,
    0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  return 0;
}

// ==================== 0x140352f60: DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromGpu(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromGpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v3; // rdi
  DXGPROCESS *Current; // rax
  DXGPROCESS *v5; // r15
  UINT v6; // esi
  unsigned int v7; // eax
  D3DKMT_HANDLE v8; // r13d
  unsigned int v9; // r12d
  _DWORD *v10; // rsi
  unsigned int v11; // edx
  int v12; // r8d
  _HMGRENTRY_TYPE EntryType; // r15d
  const unsigned __int64 *v14; // r9
  int v15; // eax
  int v17; // eax
  const wchar_t *v18; // r9
  __int64 CurrentProcess; // rax
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-A9h]
  __int64 v22; // [rsp+20h] [rbp-A9h]
  _DWORD v23[2]; // [rsp+50h] [rbp-79h] BYREF
  char *v24; // [rsp+58h] [rbp-71h]
  _BYTE v26[16]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v27[16]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v28[24]; // [rsp+88h] [rbp-41h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v29; // [rsp+A0h] [rbp-29h] BYREF
  int v30; // [rsp+130h] [rbp+67h] BYREF
  DXGCONTEXT *v31; // [rsp+138h] [rbp+6Fh] BYREF
  DXGHWQUEUE *v32; // [rsp+140h] [rbp+77h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v28,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
    if ( v3 == nullptr )
    {
LABEL_20:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
      return v2;
    }
    v31 = nullptr;
    v32 = nullptr;
    Current = DXGPROCESS::GetCurrent();
    v5 = Current;
    if ( Current == nullptr )
    {
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry1(2, CurrentProcess);
      WdLogGlobalForLineNumber = 4330;
      v20 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"unexpected process: 0x%I64x", v20, 0, 0, 0, 0);
      goto LABEL_31;
    }
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27, *((_DWORD *)v3 + 6), Current, &v31, false, false);
    if ( v31 == nullptr )
    {
      DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v26, *((_DWORD *)v3 + 6), v5, &v32, false, true);
      if ( v32 == nullptr )
      {
        WdLogSingleEntry1(2, *((unsigned int *)v3 + 6));
        v22 = *((unsigned int *)v3 + 6);
        WdLogGlobalForLineNumber = 4342;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid SubmitWait handle: 0x%I64x", v22, 0, 0, 0, 0);
        v30 = -1073741811;
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v26);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
        goto LABEL_18;
      }
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v26);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
    v6 = *((_DWORD *)v3 + 7);
    if ( v6 - 1 <= 0xFFFE )
    {
      v7 = 12 * v6 + 40;
      if ( *((_DWORD *)a1 + 36) < v7 )
      {
        WdLogSingleEntry1(3, v7);
        WdLogGlobalForLineNumber = 4360;
      }
      else
      {
        v8 = *((_DWORD *)v3 + 6);
        if ( v31 == nullptr )
        {
          v23[0] = *((_DWORD *)v3 + 6);
          v23[1] = v6;
          v24 = (char *)v3 + 8 * v6 + 40;
          v17 = DxgkSubmitWaitForSyncObjectsToHwQueueInternal(v23, 0);
          v30 = v17;
          if ( v17 >= 0 )
            goto LABEL_18;
          WdLogSingleEntry1(2, v17);
          v18 = L"DxgkSubmitWaitForSyncObjectsToHwQueue failed: 0x%I64x";
          WdLogGlobalForLineNumber = 4397;
          goto LABEL_26;
        }
        memset(&v29, 0, sizeof(v29));
        v29.hContext = v8;
        v29.ObjectCount = v6;
        v29.ObjectHandleArray = (const D3DKMT_HANDLE *)((char *)v3 + 8 * v6 + 40);
        if ( *((_BYTE *)v3 + 32) != 0 )
          v29.FenceValue = *((_QWORD *)v3 + 5);
        else
          v29.FenceValue = 0;
        v9 = *((_DWORD *)v3 + 2 * v6 + 10);
        v10 = (_DWORD *)((char *)v5 + 248);
        DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)v5 + 248));
        v11 = (v9 >> 6) & 0xFFFFFF;
        if ( v11 < *((_DWORD *)v5 + 74)
          && (v12 = *(_DWORD *)(*((_QWORD *)v5 + 35) + 16LL * v11 + 8),
              ((v9 >> 25) & 0x60) == (*(_BYTE *)(*((_QWORD *)v5 + 35) + 16LL * v11 + 8) & 0x60))
          && (v12 & 0x2000) == 0
          && (v12 & 0x1F) != 0 )
        {
          EntryType = HMGRTABLE::GetEntryType((DXGPROCESS *)((char *)v5 + 280), v11);
        }
        else
        {
          EntryType = 0;
        }
        _InterlockedDecrement(v10 + 4);
        ExReleasePushLockSharedEx(v10, 0);
        KeLeaveCriticalRegion();
        if ( EntryType == 8 )
        {
          v14 = nullptr;
          if ( *((_BYTE *)v3 + 32) != 0 )
          {
LABEL_17:
            v15 = DxgkWaitForSynchronizationObjectFromGpuInternal(&v29, false, false, v14, false);
            v30 = v15;
            if ( v15 >= 0 )
              goto LABEL_18;
            WdLogSingleEntry1(2, v15);
            v18 = L"DxgkWaitForSynchronizationObjectFromGpuInternal failed: 0x%I64x";
            WdLogGlobalForLineNumber = 4383;
LABEL_26:
            DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v18, v30, 0, 0, 0, 0);
            goto LABEL_18;
          }
LABEL_22:
          v14 = (const unsigned __int64 *)((char *)v3 + 40);
          goto LABEL_17;
        }
        if ( *((_BYTE *)v3 + 32) == 0 )
          goto LABEL_22;
        WdLogSingleEntry0(3);
        WdLogGlobalForLineNumber = 4375;
      }
LABEL_31:
      v30 = -1073741811;
      goto LABEL_32;
    }
    WdLogSingleEntry1(2, *((unsigned int *)v3 + 7));
    v21 = *((unsigned int *)v3 + 7);
    WdLogGlobalForLineNumber = 4351;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid object count 0x%I64x", v21, 0, 0, 0, 0);
    v30 = -1073741811;
LABEL_18:
    if ( v30 >= 0 )
    {
LABEL_19:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v30, 4u);
      v2 = 1;
      goto LABEL_20;
    }
LABEL_32:
    HandleAsyncCommandError(a1, v30, 0, (enum DXGERRORHANDLETYPE)3);
    goto LABEL_19;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 4320;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"The adapter is already closed by the guest",
    4320,
    0,
    0,
    0,
    0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
  return 0;
}

// ==================== 0x1403870b0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCddGdiCommand(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCddGdiCommand(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGADAPTER_VMBUS_PACKET *v3; // r13
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v5; // rax
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v6; // r15
  struct DXGALLOCATION **v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  const wchar_t *v10; // r9
  unsigned int v11; // ecx
  unsigned int v12; // r12d
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rax
  DXGPROCESS *v16; // r8
  unsigned int v17; // edx
  DXGCONTEXT *v18; // r13
  __int64 v19; // rax
  DXGCONTEXT *v20; // rcx
  __int64 v21; // rax
  DXGDEVICE *v22; // r13
  DXGDEVICE *i; // rax
  struct DXGALLOCATION *v24; // rax
  const struct VIDMM_MULTI_ALLOC *v25; // rdx
  unsigned __int64 AllocationSizeInSystemMemory; // rax
  __int64 v27; // rax
  const wchar_t *v28; // r9
  __int64 v29; // r11
  __int64 v30; // r13
  unsigned __int64 *v31; // r12
  const unsigned __int8 *v32; // r13
  DXGDEVICE *v33; // r8
  _DWORD *v34; // rcx
  int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // r10
  _DWORD *v38; // rdx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  _DWORD *v44; // r9
  __int64 v45; // r11
  unsigned int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // r8
  unsigned int v49; // eax
  int v50; // edx
  unsigned int v51; // eax
  int v52; // ecx
  int v53; // edx
  __int64 v54; // rdx
  unsigned int v55; // eax
  unsigned __int64 v56; // rax
  unsigned int v57; // ecx
  unsigned int v58; // eax
  int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // r8
  __int16 v62; // cx
  unsigned __int8 v63; // al
  unsigned int v64; // eax
  __int16 v65; // cx
  __int64 v66; // [rsp+28h] [rbp-E0h]
  tagRECT *v67; // [rsp+40h] [rbp-C8h]
  tagRECT *v68; // [rsp+48h] [rbp-C0h]
  unsigned int v69; // [rsp+50h] [rbp-B8h]
  unsigned int v70; // [rsp+58h] [rbp-B0h]
  unsigned __int8 v71; // [rsp+60h] [rbp-A8h]
  char v72; // [rsp+68h] [rbp-A0h]
  unsigned int v73; // [rsp+70h] [rbp-98h]
  unsigned __int8 **v74; // [rsp+78h] [rbp-90h]
  struct DXGALLOCATION **Elements; // [rsp+90h] [rbp-78h]
  __int64 v77; // [rsp+98h] [rbp-70h] BYREF
  char v78; // [rsp+A0h] [rbp-68h]
  _BYTE v79[16]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v80; // [rsp+B8h] [rbp-50h]
  int v81; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned __int64 *v82; // [rsp+C0h] [rbp-48h]
  unsigned int v83; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-38h]
  int v85; // [rsp+D8h] [rbp-30h]
  DXGCONTEXT *v86; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v87[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v88[32]; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v89; // [rsp+118h] [rbp+10h] BYREF
  char v90; // [rsp+120h] [rbp+18h] BYREF
  int v91; // [rsp+220h] [rbp+118h]
  DXGDEVICE *v92; // [rsp+228h] [rbp+120h] BYREF
  int v93; // [rsp+230h] [rbp+128h]
  PVOID P; // [rsp+238h] [rbp+130h] BYREF
  char v95; // [rsp+240h] [rbp+138h] BYREF
  int v96; // [rsp+340h] [rbp+238h]
  _QWORD v97[48]; // [rsp+348h] [rbp+240h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  v3 = a1;
  if ( *(_BYTE *)(v1 + 154) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2485;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"GDI acceleration is disabled", 2485, 0, 0, 0, 0);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v88, (DXGPUSHLOCK *const)(v1 + 248));
  if ( *(_BYTE *)(*((_QWORD *)v3 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2489;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      2489,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v88);
    return 0;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(v3);
  v6 = v5;
  if ( v5 == nullptr )
    goto LABEL_163;
  v81 = -1073741811;
  v7 = nullptr;
  v89 = nullptr;
  v91 = 0;
  P = nullptr;
  v96 = 0;
  v8 = *((unsigned int *)v5 + 8);
  v83 = 0;
  v85 = 0;
  if ( (unsigned int)v8 > 0x100 )
  {
    WdLogSingleEntry0(2);
    v9 = 2506;
    v10 = L"Invalid allocation count";
LABEL_9:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
    goto LABEL_154;
  }
  v11 = *((_DWORD *)v6 + 7);
  if ( v11 > 0x10000 )
  {
    WdLogSingleEntry0(2);
    v9 = 2511;
    v10 = L"Invalid command buffer size";
    goto LABEL_9;
  }
  v12 = 8 * v8;
  if ( (unsigned __int64)(8 * v8) > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2);
    v15 = 2516;
    goto LABEL_152;
  }
  v13 = v12 + 56;
  if ( v12 >= 0xFFFFFFC8 )
  {
    WdLogSingleEntry0(2);
    v15 = 2521;
    goto LABEL_152;
  }
  v14 = v13 + v11;
  if ( v14 < v13 )
  {
    WdLogSingleEntry0(2);
    v15 = 2526;
    goto LABEL_152;
  }
  if ( v14 > *((_DWORD *)v3 + 36) )
  {
    WdLogSingleEntry0(2);
    v15 = 2531;
LABEL_152:
    WdLogGlobalForLineNumber = v15;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Malformed packet", v15, 0, 0, 0, 0);
    goto LABEL_153;
  }
  if ( (*((_DWORD *)v6 + 12) & 0x20) == 0 )
  {
    WdLogSingleEntry0(2);
    v15 = 2536;
    goto LABEL_152;
  }
  v16 = *((DXGPROCESS **)v3 + 11);
  v17 = *((_DWORD *)v6 + 6);
  v86 = nullptr;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79, v17, v16, &v86, false, true);
  v18 = v86;
  if ( v86 == nullptr )
  {
    WdLogSingleEntry1(2, *((unsigned int *)v6 + 6));
    v66 = *((unsigned int *)v6 + 6);
    WdLogGlobalForLineNumber = 2545;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid context handle 0x%I64x", v66, 0, 0, 0, 0);
LABEL_21:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79);
    v3 = a1;
LABEL_153:
    v7 = nullptr;
    goto LABEL_154;
  }
  v92 = *((DXGDEVICE **)v86 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v77, v92);
  if ( (*((_DWORD *)v18 + 98) & 0x10) != 0 )
  {
    v19 = 0;
    v20 = *((DXGCONTEXT **)v18 + 50);
    if ( v20 != (DXGCONTEXT *)((char *)v18 + 400) )
      v19 = *((_QWORD *)v18 + 50);
    if ( v19 == 0 )
    {
      WdLogSingleEntry1(2, v18);
      WdLogGlobalForLineNumber = 2559;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"No HwQueue found for CDD HW Context, pContext 0x%I64x",
        (__int64)v18,
        0,
        0,
        0,
        0);
      v92 = (DXGDEVICE *)58273005;
      v93 = 0;
      RtlLogUnexpectedCodepath(&v92);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v77);
      goto LABEL_21;
    }
    v21 = 0;
    if ( v20 != (DXGCONTEXT *)((char *)v18 + 400) )
      v21 = *((_QWORD *)v18 + 50);
    v85 = *(_DWORD *)(v21 + 24);
  }
  Elements = PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(
               (PagedPoolZeroedArray<class DXGALLOCATION *, 32> *)&v89,
               *((_DWORD *)v6 + 8));
  if ( Elements == nullptr )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 2571;
    if ( v78 != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v77 + 136));
      KeLeaveCriticalRegion();
      v78 = 0;
    }
    goto LABEL_33;
  }
  v82 = PagedPoolZeroedArray<unsigned __int64,32>::AllocateElements(
          (PagedPoolZeroedArray<unsigned __int64, 32> *)&P,
          *((_DWORD *)v6 + 8));
  if ( v82 == nullptr )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 2577;
    goto LABEL_37;
  }
  v22 = v92;
  v83 = *((_DWORD *)v6 + 8);
  v81 = DxgkReferenceAllocationList(&v83, (_D3DDDI_ALLOCATIONLIST *)v6 + 7, Elements, v92);
  if ( v81 < 0 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 2584;
    goto LABEL_37;
  }
  for ( i = nullptr; ; i = (DXGDEVICE *)(v80 + 1) )
  {
    v80 = (unsigned int)i;
    if ( (unsigned int)i >= *((_DWORD *)v6 + 8) )
      break;
    v92 = i;
    v24 = Elements[(_QWORD)i];
    if ( v24 == nullptr )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 2593;
      goto LABEL_37;
    }
    if ( *((DXGDEVICE **)v24 + 1) != v22 )
    {
      WdLogSingleEntry0(2);
      v27 = 2598;
      v28 = L"Invalid allocation device";
      goto LABEL_50;
    }
    v25 = *((const struct VIDMM_MULTI_ALLOC **)v24 + 3);
    if ( v25 == nullptr )
    {
      WdLogSingleEntry0(2);
      v27 = 2603;
      v28 = L"Invalid allocation";
      goto LABEL_50;
    }
    AllocationSizeInSystemMemory = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                                     *(VIDMM_EXPORT **)(*((_QWORD *)v22 + 2) + 760LL),
                                     v25,
                                     false);
    v82[(_QWORD)v92] = AllocationSizeInSystemMemory;
    if ( AllocationSizeInSystemMemory == 0 )
    {
      WdLogSingleEntry0(2);
      v27 = 2611;
      v28 = L"Invalid allocation size";
      goto LABEL_50;
    }
  }
  v29 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
  v84 = v29;
  if ( (*(_DWORD *)(v29 + 2500) & 4) == 0 )
  {
    WdLogSingleEntry0(2);
    v27 = 2619;
    v28 = L"Driver does not support GDI interrop";
    goto LABEL_50;
  }
  v30 = v12;
  v31 = v82;
  v32 = (const unsigned __int8 *)v6 + v30 + 56;
  v33 = (DXGDEVICE *)&v32[*((unsigned int *)v6 + 7)];
  v34 = v32;
  v35 = (_DWORD)v32 + *((_DWORD *)v6 + 7);
  v92 = v33;
  v36 = v35 - (_DWORD)v32;
  while ( 1 )
  {
    if ( v36 == 0 )
    {
      if ( v78 != 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v77 + 136));
        KeLeaveCriticalRegion();
        v78 = 0;
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79);
      memset(v97, 0, 0x178u);
      LODWORD(v97[0]) = v85;
      LODWORD(v97[1]) = *((_DWORD *)v6 + 6);
      LODWORD(v97[2]) = *((_DWORD *)v6 + 7);
      v97[6] = (char *)v6 + 56;
      HIDWORD(v97[2]) = *((_DWORD *)v6 + 8);
      HIDWORD(v97[9]) = *((_DWORD *)v6 + 12);
      v97[4] = v32;
      v81 = DxgkCddGdiCommand((struct _DXGKCDD_SUBMITRENDERTOHWQUEUE *)v97, nullptr);
      goto LABEL_34;
    }
    if ( v36 < 8 )
    {
      WdLogSingleEntry0(2);
      v27 = 2635;
      goto LABEL_145;
    }
    v37 = (unsigned int)v34[1];
    v38 = v34;
    if ( v36 < (unsigned int)v37 )
    {
      WdLogSingleEntry0(2);
      v27 = 2641;
      goto LABEL_145;
    }
    v80 = v36 - v37;
    v82 = (unsigned __int64 *)((char *)v34 + v37);
    if ( (DXGDEVICE *)((char *)v34 + v37) > v33 || (unsigned int)v37 > *((_DWORD *)v6 + 7) )
    {
      WdLogSingleEntry0(2);
      v27 = 2648;
LABEL_145:
      v28 = L"Malformed packet";
      goto LABEL_50;
    }
    v39 = *v34 - 1;
    if ( *v38 == 1 )
      break;
    v40 = v39 - 1;
    if ( v40 == 0 )
    {
      if ( (unsigned int)v37 < 0x28 )
      {
        WdLogSingleEntry0(2);
        v27 = 2715;
        goto LABEL_145;
      }
      v61 = (unsigned int)v38[6];
      if ( (unsigned int)v61 >= *((_DWORD *)v6 + 8) )
      {
        WdLogSingleEntry0(2);
        v27 = 2720;
        goto LABEL_140;
      }
      v62 = *((_WORD *)v38 + 22);
      if ( (unsigned __int16)(v62 - 1) > 6u )
      {
        WdLogSingleEntry0(2);
        v27 = 2725;
        goto LABEL_138;
      }
      if ( v62 != 7 )
      {
        if ( *((_WORD *)v38 + 23) != 0 )
        {
          WdLogSingleEntry0(2);
          v27 = 2746;
          goto LABEL_110;
        }
        goto LABEL_100;
      }
      if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) == 0 && (*(_DWORD *)(v29 + 2500) & 0x100000) != 0 )
      {
        if ( ((gajRop3[(unsigned __int8)*((_WORD *)v38 + 23)]
             | gajRop3[(unsigned __int64)*((unsigned __int16 *)v38 + 23) >> 8])
            & 0xFC) != 0 )
        {
          WdLogSingleEntry0(2);
          v27 = 2738;
LABEL_110:
          v28 = L"Invalid ROP3";
          goto LABEL_50;
        }
LABEL_100:
        v63 = ValidateGdiCommand(
                0x28u,
                v37,
                v32,
                (const unsigned __int8 *)v38 + 8,
                *((const unsigned __int8 **)v6 + 5),
                v31[v61],
                0,
                (const tagRECT *)(v38 + 2),
                nullptr,
                0,
                0,
                v71,
                0,
                v38[7],
                (unsigned __int8 **)v38 + 4);
        goto LABEL_115;
      }
      WdLogSingleEntry0(2);
      v27 = 2732;
LABEL_135:
      v28 = L"Driver does not support all ROPs";
      goto LABEL_50;
    }
    v41 = v40 - 1;
    if ( v41 == 0 )
    {
      v44 = v38 + 2;
      if ( (unsigned int)v37 < 0x40 )
      {
        WdLogSingleEntry0(2);
        v27 = 2771;
        goto LABEL_145;
      }
      v54 = (unsigned int)v38[10];
      v60 = *((_DWORD *)v6 + 8);
      if ( (unsigned int)v54 >= v60 || (unsigned int)(v48 = (unsigned int)v44[9]) >= v60 )
      {
        WdLogSingleEntry0(2);
        v27 = 2777;
        goto LABEL_140;
      }
      goto LABEL_86;
    }
    v42 = v41 - 1;
    if ( v42 == 0 )
    {
      v44 = v38 + 2;
      if ( (unsigned int)v37 < 0x40 )
      {
        WdLogSingleEntry0(2);
        v27 = 2801;
        goto LABEL_145;
      }
      v54 = (unsigned int)v38[11];
      v58 = *((_DWORD *)v6 + 8);
      if ( (unsigned int)v54 >= v58 || (unsigned int)(v48 = (unsigned int)v44[8]) >= v58 )
      {
        WdLogSingleEntry0(2);
        v27 = 2807;
        goto LABEL_140;
      }
      v59 = v44[14];
      if ( (_WORD)v59 != 3 )
      {
        WdLogSingleEntry0(2);
        v27 = 2812;
        v28 = L"Invalid stretch BLT mode";
        goto LABEL_50;
      }
      if ( (v59 & 0x30000) != 0 && (*(_DWORD *)(v29 + 2500) & 0x200000) == 0 )
      {
        WdLogSingleEntry0(2);
        v27 = 2818;
        v28 = L"Invalid stretch BLT flags";
        goto LABEL_50;
      }
LABEL_86:
      v74 = (unsigned __int8 **)(v44 + 12);
      v73 = v44[10];
      v72 = 1;
      goto LABEL_79;
    }
    v43 = v42 - 2;
    if ( v43 != 0 )
    {
      if ( v43 != 1 )
      {
        WdLogSingleEntry0(2);
        v27 = 2920;
        goto LABEL_145;
      }
      v44 = v38 + 2;
      if ( (unsigned int)v37 < 0x48 )
      {
        WdLogSingleEntry0(2);
        v27 = 2872;
        goto LABEL_145;
      }
      v45 = (unsigned int)v38[8];
      v46 = *((_DWORD *)v6 + 8);
      if ( (unsigned int)v45 >= v46
        || v38[7] >= v46
        || (unsigned int)(v47 = (unsigned int)v38[6]) >= v46
        || (unsigned int)(v48 = (unsigned int)v38[9]) >= v46 )
      {
        WdLogSingleEntry0(2);
        v27 = 2880;
        goto LABEL_140;
      }
      v49 = v38[13];
      if ( v49 != -1 )
      {
        if ( v49 > 0xF )
        {
          WdLogSingleEntry0(2);
          v27 = 2887;
          v28 = L"Invalid gamma";
          goto LABEL_50;
        }
        if ( v31[v47] < 0x2000 )
        {
          WdLogSingleEntry0(2);
          v27 = 2892;
          v28 = L"Invalid temporary allocation size";
          goto LABEL_50;
        }
      }
      v50 = v38[10];
      v74 = (unsigned __int8 **)(v44 + 14);
      v73 = v44[12];
      v51 = v44[16];
      v87[0] = v50 + *v44;
      v52 = v50 + v44[2];
      v72 = 0;
      v53 = v44[9];
      v87[2] = v52;
      v70 = v51;
      v87[1] = v53 + v44[1];
      v69 = 0;
      v68 = (tagRECT *)v87;
      v87[3] = v53 + v44[3];
      v67 = (tagRECT *)v44;
      goto LABEL_113;
    }
    v44 = v38 + 2;
    if ( (unsigned int)v37 < 0x40 )
    {
      WdLogSingleEntry0(2);
      v27 = 2842;
      goto LABEL_145;
    }
    v54 = (unsigned int)v38[10];
    v55 = *((_DWORD *)v6 + 8);
    if ( (unsigned int)v54 >= v55 || (unsigned int)(v48 = (unsigned int)v44[9]) >= v55 )
    {
      WdLogSingleEntry0(2);
      v27 = 2848;
      goto LABEL_140;
    }
    v74 = (unsigned __int8 **)(v44 + 12);
    v73 = v44[11];
    v72 = 0;
LABEL_79:
    v70 = v44[15];
    v56 = v31[v54];
    v69 = 0;
    v68 = (tagRECT *)v44;
    v67 = (tagRECT *)(v44 + 4);
    v57 = 64;
LABEL_114:
    v63 = ValidateGdiCommand(
            v57,
            v37,
            v32,
            (const unsigned __int8 *)v44,
            *((const unsigned __int8 **)v6 + 5),
            v31[v48],
            v56,
            v67,
            v68,
            v69,
            v70,
            v71,
            v72,
            v73,
            v74);
LABEL_115:
    if ( v63 == 0 )
      goto LABEL_37;
    v36 = v80;
    v34 = v82;
    v29 = v84;
    v33 = v92;
  }
  v44 = v38 + 2;
  if ( (unsigned int)v37 < 0x48 )
  {
    WdLogSingleEntry0(2);
    v27 = 2658;
    goto LABEL_145;
  }
  v45 = (unsigned int)v38[10];
  v64 = *((_DWORD *)v6 + 8);
  if ( (unsigned int)v45 >= v64 || (unsigned int)(v48 = (unsigned int)v38[11]) >= v64 )
  {
    WdLogSingleEntry0(2);
    v27 = 2664;
LABEL_140:
    v28 = L"Invalid allocation index";
    goto LABEL_50;
  }
  v65 = *((_WORD *)v38 + 32);
  if ( (unsigned __int16)(v65 - 1) <= 4u )
  {
    if ( v65 == 5 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) != 0 || (*(_DWORD *)(v84 + 2500) & 0x100000) == 0 )
      {
        WdLogSingleEntry0(2);
        v27 = 2676;
        goto LABEL_135;
      }
      if ( ((gajRop3[(unsigned __int8)*((_WORD *)v38 + 33)]
           | gajRop3[(unsigned __int64)*((unsigned __int16 *)v38 + 33) >> 8])
          & 0xE8) != 0 )
      {
        WdLogSingleEntry0(2);
        v27 = 2681;
        goto LABEL_110;
      }
    }
    else if ( *((_WORD *)v38 + 33) != 0 )
    {
      WdLogSingleEntry0(2);
      v27 = 2689;
      goto LABEL_110;
    }
    v74 = (unsigned __int8 **)(v38 + 14);
    v73 = v38[12];
    v72 = 0;
    v70 = v38[17];
    v69 = v38[18];
    v68 = (tagRECT *)(v38 + 2);
    v67 = (tagRECT *)(v38 + 6);
LABEL_113:
    v56 = v31[v45];
    v57 = 72;
    goto LABEL_114;
  }
  WdLogSingleEntry0(2);
  v27 = 2669;
LABEL_138:
  v28 = L"Invalid ROP";
LABEL_50:
  WdLogGlobalForLineNumber = v27;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v28, v27, 0, 0, 0, 0);
LABEL_37:
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v77);
LABEL_33:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v79);
LABEL_34:
  v3 = a1;
  v7 = Elements;
LABEL_154:
  if ( v81 < 0 )
  {
    WdLogSingleEntry1(2, v81);
    WdLogGlobalForLineNumber = 2945;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusCddGdiCommand failed: 0x%I64x", v81, 0, 0, 0, 0);
  }
  DxgkUnreferenceAllocationList(v83, v7);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v3 + 16), &v81, 4u);
  if ( P != &v95 && P != nullptr )
    ExFreePoolWithTag(P, 0);
  P = nullptr;
  v96 = 0;
  if ( v89 != &v90 && v89 != nullptr )
    ExFreePoolWithTag(v89, 0);
  v89 = nullptr;
  v91 = 0;
  v2 = 1;
LABEL_163:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v88);
  return v2;
}

// ==================== 0x14039e9d0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusLock2(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusLock2(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_LOCK2 *v4; // rax
  struct DXGKVMB_COMMAND_LOCK2 *v5; // rdi
  _DWORD *v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  struct VMBPACKETCOMPLETION__ *v11; // rcx
  _DWORD v12[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v13; // [rsp+60h] [rbp-1h]
  _BYTE v14[24]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v15; // [rsp+80h] [rbp+1Fh] BYREF
  __int128 v16; // [rsp+90h] [rbp+2Fh]
  __int128 v17; // [rsp+A0h] [rbp+3Fh]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v14,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_LOCK2>(a1);
    v5 = v4;
    if ( v4 != nullptr )
    {
      v12[1] = 0;
      v6 = (_DWORD *)((char *)v4 + 24);
      if ( *((_BYTE *)v4 + 48) != 0 )
      {
        v9 = *((_DWORD *)v4 + 7);
        v15 = 0;
        DWORD1(v15) = v9;
        LODWORD(v15) = *v6;
        v10 = *((_DWORD *)v5 + 13);
        v17 = 0;
        LODWORD(v17) = v10;
        DWORD2(v15) = *((_DWORD *)v5 + 14);
        v16 = 0;
        v7 = DxgkLock(&v15);
        v8 = *((_QWORD *)&v16 + 1);
      }
      else
      {
        v7 = DxgkLock2(v6);
        v8 = *((_QWORD *)v5 + 5);
      }
      v12[0] = v7;
      v11 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v13 = v8;
      VmBusCompletePacket(v11, v12, 0x10u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2057;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      2057,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return 0;
  }
}

// ==================== 0x14039f400: DXG_HOST_VIRTUALGPU_VMBUS::VmBusEvict(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusEvict(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v3; // rcx
  bool v4; // zf
  __int64 v5; // rcx
  struct DXGKVMB_COMMAND_CREATEDEVICE *v6; // rax
  unsigned __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  struct VMBPACKETCOMPLETION__ *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-19h]
  _BYTE v13[8]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v14; // [rsp+58h] [rbp+1Fh]
  int v15; // [rsp+60h] [rbp+27h]
  _D3DKMT_EVICT v16; // [rsp+68h] [rbp+2Fh] BYREF
  UINT64 NumBytesToTrim; // [rsp+A0h] [rbp+67h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)a1 + 10);
  v4 = v3 == -248;
  v5 = v3 + 248;
  v15 = 0;
  v14 = v5;
  if ( !v4 && *(struct _KTHREAD **)(v5 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v13);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
    if ( v6 != nullptr )
    {
      v7 = *((unsigned int *)v6 + 8);
      if ( (_DWORD)v7 != 0 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 36) / v7 >= 4 )
      {
        *(_QWORD *)(&v16.Flags + 1) = 0;
        HIDWORD(v16.NumBytesToTrim) = 0;
        v16.Flags.Value = *((_DWORD *)v6 + 7);
        v16.AllocationList = (const D3DKMT_HANDLE *)((char *)v6 + 36);
        v16.NumAllocations = *((_DWORD *)v6 + 8);
        v16.hDevice = *((_DWORD *)v6 + 6);
        v8 = DxgkEvictInternal(&v16, 0, nullptr);
        if ( v8 >= 0 )
        {
          v11 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
          NumBytesToTrim = v16.NumBytesToTrim;
          VmBusCompletePacket(v11, &NumBytesToTrim, 8u);
          v2 = 1;
        }
        else
        {
          v9 = v8;
          WdLogSingleEntry1(2, v8);
          WdLogGlobalForLineNumber = 5165;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"DxgkEvictInternal failed: 0x%I64x", v9, 0, 0, 0, 0);
        }
      }
      else
      {
        WdLogSingleEntry1(2, *((unsigned int *)a1 + 36));
        v12 = *((unsigned int *)a1 + 36);
        WdLogGlobalForLineNumber = 5144;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size 0x%I64x", v12, 0, 0, 0, 0);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5137;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5137,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
}

// ==================== 0x1403bdc40: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  unsigned int *v4; // rax
  unsigned int *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r8
  char v9; // r13
  unsigned int v10; // eax
  __int64 v11; // rax
  const wchar_t *v12; // r9
  unsigned int v13; // r15d
  __int64 Pool2; // rax
  __int64 v15; // rcx
  const unsigned int *v16; // r12
  const UINT64 *v17; // r15
  __int64 v18; // r13
  __int64 CurrentProcess; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  const wchar_t *v25; // r9
  unsigned int v26; // r8d
  unsigned int v27; // r10d
  __int64 v28; // rax
  __int64 v29; // r9
  int v30; // edx
  __int64 v31; // rax
  char v32; // r13
  unsigned int v33; // eax
  __int64 v34; // rax
  __int64 v35; // r9
  int v36; // edx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // r12
  UINT v40; // eax
  DXGPROCESS *v41; // r8
  struct DXGDEVICE *v42; // rdi
  unsigned int v43; // r9d
  DXGGLOBAL *Global; // rax
  __int64 v45; // [rsp+28h] [rbp-E0h]
  int v46; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v47[2]; // [rsp+60h] [rbp-A8h]
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v48; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+70h] [rbp-98h] BYREF
  struct DXGDEVICE *v50[2]; // [rsp+78h] [rbp-90h] BYREF
  _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU v51; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v52[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v53[24]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v54[24]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v55[160]; // [rsp+E8h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v54,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3979;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3979,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
    return 0;
  }
  v46 = -1073741811;
  v47[0] = 0;
  v4 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v48 = nullptr;
    v6 = v4[6];
    v7 = 0xFFFF;
    if ( (_DWORD)v6 != 0 )
    {
      if ( (unsigned int)v6 <= 0xFFFF )
        goto LABEL_6;
    }
    else if ( (v4[7] & 2) != 0 )
    {
LABEL_6:
      v8 = v4[12];
      if ( (_DWORD)v8 == 0 || (v9 = 1, (v4[7] & 2) != 0) )
        v9 = 0;
      v10 = v4[8];
      if ( v9 != 0 )
      {
        if ( v10 != 0 )
        {
          WdLogSingleEntry0(2);
          v11 = 3996;
          v12 = L"Invalid context count for signal from CPU";
          WdLogGlobalForLineNumber = 3996;
LABEL_62:
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v12, v11, 0, 0, 0, 0);
          goto LABEL_63;
        }
        v47[0] = v8;
      }
      else if ( v10 == 0 || v10 > 0xFFFF )
      {
        WdLogSingleEntry1(2, v5[8]);
        v11 = v5[8];
        v12 = L"Invalid context count: 0x%I64x";
        WdLogGlobalForLineNumber = 4005;
        goto LABEL_62;
      }
      LODWORD(v49) = 8 * v6;
      v13 = 4 * (v6 + v10) + 56;
      if ( *((_DWORD *)a1 + 36) < v13 )
        goto LABEL_63;
      if ( (v5[7] & 2) != 0 )
      {
        if ( *((_QWORD *)v5 + 6) == 0 )
        {
          WdLogSingleEntry0(2);
          v11 = 4022;
          v12 = L"Invalid CPU event pointer";
          WdLogGlobalForLineNumber = 4022;
          goto LABEL_62;
        }
        Pool2 = ExAllocatePool2(64, 40, 1265072196);
        v48 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2;
        if ( Pool2 == 0 )
        {
          WdLogSingleEntry0(6);
          WdLogGlobalForLineNumber = 4028;
          DxgkLogInternalTriageEvent(
            0,
            262145,
            -1,
            (unsigned int)L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
            4028,
            0,
            0,
            0,
            0);
          v46 = -1073741801;
          goto LABEL_64;
        }
        *(_BYTE *)(Pool2 + 16) = 1;
        *(_QWORD *)v48 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
        *((_QWORD *)v48 + 1) = *((_QWORD *)v5 + 6);
        *((_BYTE *)v48 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
        DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v48);
      }
      v15 = v5[6];
      v16 = &v5[v15 + 14];
      if ( *((_DWORD *)a1 + 36) - v13 >= (unsigned int)v49 )
        v17 = (const UINT64 *)&v16[v5[8]];
      else
        v17 = nullptr;
      if ( v9 != 0 )
      {
        if ( v17 != nullptr )
        {
          v39 = v5[12];
          v40 = v5[7];
          v41 = *((DXGPROCESS **)a1 + 11);
          v51.ObjectCount = v5[6];
          v51.ObjectHandleArray = v5 + 14;
          *((_DWORD *)&v51.Flags + 1) = 0;
          v51.hDevice = v39;
          v51.FenceValueArray = v17;
          v51.Flags.Value = v40;
          v50[0] = nullptr;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v49, v39, v41, v50);
          v42 = v50[0];
          if ( v50[0] != nullptr )
          {
            DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v50, v50[0]);
            COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v55, v42, (enum _DXGDEVICEACCESS_TYPE)0, v43, false);
            v46 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v55, nullptr);
            if ( v46 >= 0 )
            {
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v52, Global, false);
              DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v52);
              v46 = SignalSynchronizationObjectFromCpu(&v51, *((DXGPROCESS **)a1 + 11), v42);
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v52);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v50);
          }
          else
          {
            WdLogSingleEntry2(2, (unsigned int)v39, -1073741811);
            WdLogGlobalForLineNumber = 4102;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
              v39,
              -1073741811,
              0,
              0,
              0);
          }
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v49);
LABEL_63:
          if ( v46 >= 0 )
          {
LABEL_66:
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v46, 4u);
            v2 = 1;
            goto LABEL_67;
          }
LABEL_64:
          HandleAsyncCommandError(a1, v46, v47[0], (enum DXGERRORHANDLETYPE)0);
          if ( v48 != nullptr )
            DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(v48);
          goto LABEL_66;
        }
        WdLogSingleEntry0(2);
        v24 = 4085;
        v25 = L"Fence value array is NULL for signal from CPU";
        WdLogGlobalForLineNumber = 4085;
LABEL_30:
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v25, v24, 0, 0, 0, 0);
        goto LABEL_64;
      }
      v18 = *((_QWORD *)a1 + 11);
      if ( v18 == 0 )
      {
        CurrentProcess = PsGetCurrentProcess(v15, v5 + 14, v8, v7);
        WdLogSingleEntry1(2, CurrentProcess);
        WdLogGlobalForLineNumber = 4053;
        v24 = PsGetCurrentProcess(v21, v20, v22, v23);
        v25 = L"Unexpected Process: 0x%I64x";
        goto LABEL_30;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v53, *((DXGPROCESS **)a1 + 11));
      v26 = *v16;
      v27 = *(_DWORD *)(v18 + 296);
      v28 = (*v16 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v28 < v27 )
      {
        v29 = *(_QWORD *)(v18 + 280);
        v30 = *(_DWORD *)(v29 + 16 * v28 + 8);
        if ( ((v26 >> 25) & 0x60) == (*(_BYTE *)(v29 + 16 * v28 + 8) & 0x60)
          && (v30 & 0x2000) == 0
          && (v30 & 0x1F) != 0
          && (*(_BYTE *)(v29 + 16 * (((unsigned __int64)v26 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
        {
          v31 = *(_QWORD *)(v29 + 16 * (((unsigned __int64)v26 >> 6) & 0xFFFFFF));
          if ( v31 != 0 )
          {
            v32 = 0;
            v33 = *(_DWORD *)(*(_QWORD *)(v31 + 16) + 468LL);
            goto LABEL_47;
          }
        }
      }
      v34 = (v26 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v34 < v27 )
      {
        v35 = *(_QWORD *)(v18 + 280);
        v36 = *(_DWORD *)(v35 + 16 * v34 + 8);
        if ( ((v26 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16 * v34 + 8) & 0x60) && (v36 & 0x2000) == 0 && (v36 & 0x1F) != 0 )
        {
          if ( (*(_BYTE *)(v35 + 16 * (((unsigned __int64)v26 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xF )
          {
            v37 = *(_QWORD *)(v35 + 16 * (((unsigned __int64)v26 >> 6) & 0xFFFFFF));
            if ( v37 != 0 )
            {
              v32 = 1;
              v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 16LL) + 468LL);
LABEL_47:
              v47[0] = v33;
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v53);
              if ( v32 != 0 )
              {
                if ( v17 == nullptr )
                {
                  WdLogSingleEntry0(2);
                  v24 = 4126;
                  v25 = L"Fence value array is NULL for submit signal to HwQueue";
                  WdLogGlobalForLineNumber = 4126;
                  goto LABEL_30;
                }
                v38 = SubmitSignalSyncObjectsToHwQueue(
                        v5[6],
                        v5 + 14,
                        (_D3DDDICB_SIGNALFLAGS)v5[7],
                        v5[8],
                        v16,
                        v17,
                        *((DXGPROCESS **)a1 + 11),
                        false,
                        false);
              }
              else
              {
                v38 = SignalSynchronizationObjectInternal(
                        v5[6],
                        (int)v5 + 56,
                        v5[7],
                        v5[8],
                        (__int64)v16,
                        (__int64)v17,
                        *((_QWORD *)v5 + 5),
                        (__int64)&v48,
                        *((_QWORD *)a1 + 11));
              }
              v46 = v38;
              goto LABEL_63;
            }
          }
          else
          {
            WdLogSingleEntry0(2);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
          }
        }
      }
      WdLogSingleEntry1(2, *v16);
      v45 = *v16;
      WdLogGlobalForLineNumber = 4065;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid context handle: 0x%I64x", v45, 0, 0, 0, 0);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v53);
      goto LABEL_63;
    }
    WdLogSingleEntry1(2, v6);
    v11 = v5[6];
    v12 = L"Invalid sync object count: 0x%I64x";
    WdLogGlobalForLineNumber = 3988;
    goto LABEL_62;
  }
LABEL_67:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
  return v2;
}

// ==================== 0x1403c5190: DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushHeapTransitions(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushHeapTransitions(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  ADAPTER_RENDER *v10; // rcx
  _BYTE v11[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  _BYTE v14[24]; // [rsp+68h] [rbp-18h] BYREF
  int v15; // [rsp+90h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 10);
  v3 = v2 == -248;
  v4 = v2 + 248;
  v13 = 0;
  v12 = v4;
  if ( !v3 && *(struct _KTHREAD **)(v4 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v11);
  v5 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v5 + 173) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5236;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5236,
      0,
      0,
      0,
      0);
    if ( v13 == 1 )
    {
      v6 = v12;
      v13 = 0;
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 16));
      ExReleasePushLockSharedEx(v6, 0);
    }
    else
    {
      if ( v13 != 2 )
        return 0;
      v8 = v12;
      v13 = 0;
      *(_QWORD *)(v12 + 8) = 0;
      ExReleasePushLockExclusiveEx(v8, 0);
    }
    KeLeaveCriticalRegion();
    return 0;
  }
  v15 = 0;
  v9 = *(_QWORD *)(v5 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v14,
    (DXGADAPTER *)v9,
    1u);
  if ( *(_DWORD *)(v9 + 200) == 1 )
  {
    v10 = *(ADAPTER_RENDER **)(v9 + 3176);
    if ( v10 != nullptr )
      ADAPTER_RENDER::FlushHeapTransitions(v10);
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  return 1;
}

// ==================== 0x1403cd660: DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDriverStoreFile(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDriverStoreFile(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rcx
  char v3; // bl
  bool v4; // zf
  __int64 v5; // rcx
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v13; // rax
  int v14; // eax
  CDriverStoreCopy *v15; // rcx
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  _BYTE v20[32]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v21[148]; // [rsp+90h] [rbp-70h] BYREF

  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v4 = v2 == -248;
  v5 = v2 + 248;
  v19 = 0;
  v18 = v5;
  if ( !v4 && *(struct _KTHREAD **)(v5 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v17);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
    if ( v6 == nullptr )
    {
LABEL_13:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
      return v3;
    }
    v7 = *((_QWORD *)a1 + 10);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v20, (DXGPUSHLOCK *const)(v7 + 56));
    memset(v21, 0, 0x248u);
    if ( *(_BYTE *)(v7 + 153) != 0 )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 5890;
      v21[4] = -1073741790;
      goto LABEL_12;
    }
    if ( *((_BYTE *)v6 + 24) == 0 )
    {
      v9 = *(_QWORD *)(v7 + 16);
      v16 = 520;
      v21[4] = DpiGetDriverStorePath(*(_QWORD *)(v9 + 216), &v21[15], &v16);
      if ( v21[4] < 0 )
      {
LABEL_12:
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v21, 0x248u);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
        v3 = 1;
        goto LABEL_13;
      }
      v21[4] = 0;
      if ( *(_QWORD *)(v7 + 336) != 0 )
        goto LABEL_17;
      v10 = operator new(0x658u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
      v11 = v10;
      if ( v10 == nullptr )
      {
        *(_QWORD *)(v7 + 336) = 0;
        v21[4] = -1073741801;
        goto LABEL_12;
      }
      v10[2] = -1;
      *v10 = 0;
      *((_DWORD *)v10 + 2) = 536;
      *((_DWORD *)v10 + 396) = 0;
      v10[200] = 0;
      v10[202] = 0;
      v13 = v10 + 199;
      v13[1] = v13;
      *v13 = v13;
      v11[202] = v11 + 201;
      v11[201] = v11 + 201;
      *(_QWORD *)(v7 + 336) = v11;
      HIWORD(v21[144]) = 0;
      CDriverStoreCopy::SetRootDirectory(
        *(CDriverStoreCopy **)(v7 + 336),
        *(DXGADAPTER **)(v7 + 16),
        (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v21);
      v14 = v21[4];
      LOWORD(v21[15]) = 0;
      if ( v21[4] >= 0 )
      {
LABEL_17:
        CDriverStoreCopy::EnumDirectory(
          *(CDriverStoreCopy **)(v7 + 336),
          (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v21);
        while ( 1 )
        {
          v14 = v21[4];
          if ( v21[4] != -2147483642 )
            break;
          if ( CDriverStoreCopy::ProcessNextDirectory(
                 *(CDriverStoreCopy **)(v7 + 336),
                 (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v21) == 0 )
          {
            v14 = v21[4];
            break;
          }
        }
        if ( v14 >= 0 )
          goto LABEL_12;
      }
      if ( v14 == -2147483642 )
        goto LABEL_12;
    }
    v15 = *(CDriverStoreCopy **)(v7 + 336);
    if ( v15 != nullptr )
      CDriverStoreCopy::`scalar deleting destructor'(v15, v8);
    *(_QWORD *)(v7 + 336) = 0;
    goto LABEL_12;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 5878;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"The adapter is already closed by the guest",
    5878,
    0,
    0,
    0,
    0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
  return 0;
}

// ==================== 0x1403da780: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetRedirectedFlipFenceValue(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetRedirectedFlipFenceValue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // di
  struct DXGKVMB_COMMAND_CREATEDEVICE *v4; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // rbx
  DXGSYNCOBJECT *v12; // rbx
  unsigned __int64 v13; // rax
  DXGGLOBAL *Global; // rax
  bool v15; // r9
  int v16; // edx
  __int64 v18; // [rsp+20h] [rbp-39h]
  _BYTE v19[8]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h]
  char v21; // [rsp+60h] [rbp+7h]
  _BYTE v22[24]; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v23[32]; // [rsp+80h] [rbp+27h] BYREF
  int v24; // [rsp+C0h] [rbp+67h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3786;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Presentation is disabled", 3786, 0, 0, 0, 0);
  }
  else
  {
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v23, (DXGPUSHLOCK *const)(v1 + 248));
    if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
    {
      v24 = 0;
      v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
      if ( v4 == nullptr )
      {
LABEL_19:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
        return v2;
      }
      v5 = *((_QWORD *)a1 + 10);
      v21 = 0;
      v20 = *(_QWORD *)(v5 + 16);
      v6 = v20;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
      if ( *(_DWORD *)(v6 + 200) != 1 )
      {
        v16 = -1073741130;
        v24 = -1073741130;
        goto LABEL_21;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v22, *((DXGPROCESS **)a1 + 12));
      v7 = *((_QWORD *)a1 + 12);
      v8 = (*((_DWORD *)v4 + 6) >> 6) & 0xFFFFFF;
      if ( v8 < *(_DWORD *)(v7 + 296) )
      {
        v9 = *(_QWORD *)(v7 + 280);
        if ( ((*((_DWORD *)v4 + 6) >> 25) & 0x60) == (*(_BYTE *)(v9 + 16LL * v8 + 8) & 0x60)
          && (*(_DWORD *)(v9 + 16LL * v8 + 8) & 0x2000) == 0 )
        {
          v10 = *(_DWORD *)(v9 + 16LL * v8 + 8) & 0x1F;
          if ( v10 != 0 )
          {
            if ( v10 == 13 )
            {
              v11 = *(_QWORD *)(v9 + 16LL * v8);
              if ( v11 != 0 && (*(_DWORD *)v11 == 11 || *(_DWORD *)v11 == 8) )
              {
                v12 = *(DXGSYNCOBJECT **)(v11 + 8);
                if ( v12 == nullptr )
                {
                  WdLogSingleEntry0(1);
                  WdLogGlobalForLineNumber = 3816;
                  DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"pSyncObject", 3816, 0, 0, 0, 0);
                }
                DXGSYNCOBJECT::AddReference(v12);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
                v13 = *((_QWORD *)v12 + 15);
                if ( v13 <= *((_QWORD *)v4 + 4) )
                  v13 = *((_QWORD *)v4 + 4);
                *((_QWORD *)v12 + 15) = v13;
                Global = DXGGLOBAL::GetGlobal();
                DXGGLOBAL::DestroySyncObject(Global, v12, 0, v15);
LABEL_17:
                v16 = v24;
                if ( v24 >= 0 )
                {
LABEL_18:
                  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v24, 4u);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
                  v2 = 1;
                  goto LABEL_19;
                }
LABEL_21:
                HandleAsyncCommandError(a1, v16, 0, (enum DXGERRORHANDLETYPE)3);
                goto LABEL_18;
              }
            }
            else
            {
              WdLogSingleEntry0(2);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
            }
          }
        }
      }
      WdLogSingleEntry1(2, *((unsigned int *)v4 + 6));
      v18 = *((unsigned int *)v4 + 6);
      WdLogGlobalForLineNumber = 3811;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid sync object handle: 0x%I64x", v18, 0, 0, 0, 0);
      v24 = -1073741811;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
      goto LABEL_17;
    }
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3790;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3790,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  }
  return 0;
}

// ==================== 0x1403dbf30: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateDevice(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateDevice(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_CREATEDEVICE *v2; // rbx
  __int64 v3; // rdi
  __int64 *v4; // rax
  __int64 v5; // rcx
  char v6; // di
  __int64 v7; // r15
  char v8; // al
  __int64 v9; // r15
  ADAPTER_RENDER *v10; // rbx
  _QWORD *v11; // r14
  int v12; // eax
  DXGDEVICE *v13; // rbx
  struct VMBPACKETCOMPLETION__ *v14; // rcx
  __int64 v16; // rbx
  DXGK_VIRTUAL_GPU_PARAV *v17; // rdx
  int v18; // eax
  struct VMBPACKETCOMPLETION__ *v19; // rcx
  __int64 v20; // rbx
  DXGK_VIRTUAL_GPU_PARAV *v21; // [rsp+40h] [rbp-C0h]
  D3DKMT_HANDLE hDevice; // [rsp+60h] [rbp-A0h] BYREF
  struct DXG_SET_GUEST_DATA *v23; // [rsp+68h] [rbp-98h] BYREF
  DXGDEVICE *v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-88h] BYREF
  _D3DKMT_CREATEDEVICE v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[144]; // [rsp+D0h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v25,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
    if ( v2 != nullptr )
    {
      v3 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
      v4 = (__int64 *)operator new(0x10u, 0x4B677844u, (DXGK_POOL_FLAGS)64);
      if ( v4 != nullptr )
      {
        v5 = *((_QWORD *)v2 + 4);
        *v4 = v3;
        v6 = 1;
        v4[1] = v5;
        v7 = *((_QWORD *)a1 + 11);
        v23 = (struct DXG_SET_GUEST_DATA *)v4;
        v8 = *(_BYTE *)(v7 + 408);
        if ( *((_BYTE *)v2 + 28) != 0 )
        {
          if ( (v8 & 1) != 0 )
          {
            v9 = v7 + 216;
            v10 = *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 3176LL);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v9, 0);
            v11 = (_QWORD *)((char *)v10 + 48);
            *(_QWORD *)(v9 + 8) = KeGetCurrentThread();
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx((char *)v10 + 48, 0);
            *((_QWORD *)v10 + 7) = KeGetCurrentThread();
            COREADAPTERACCESS::COREADAPTERACCESS(
              (COREADAPTERACCESS *)v27,
              *(DXGADAPTER *const *)(*((_QWORD *)a1 + 10) + 16LL),
              nullptr);
            if ( COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, nullptr) >= 0
              && (*(_DWORD *)(*((_QWORD *)a1 + 12) + 408LL) & 0x800) == 0 )
            {
              v21 = *((DXGK_VIRTUAL_GPU_PARAV **)a1 + 10);
              v24 = nullptr;
              v12 = ADAPTER_RENDER::CreateDevice(v10, &v24, 0, (DXGDEVICECLIENT_TYPE)2, nullptr, 0, 0, 1, v21, &v23, 0);
              if ( v12 >= 0 )
              {
                v13 = v24;
                DXGDEVICE::SetVirtualGpu(v24, *((DXGK_VIRTUAL_GPU_PARAV **)a1 + 10));
                v14 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
                hDevice = *((_DWORD *)v13 + 117);
                VmBusCompletePacket(v14, &hDevice, 4u);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
                v11[1] = 0;
                ExReleasePushLockExclusiveEx(v11, 0);
                KeLeaveCriticalRegion();
                *(_QWORD *)(v9 + 8) = 0;
                ExReleasePushLockExclusiveEx(v9, 0);
                KeLeaveCriticalRegion();
LABEL_10:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
                return v6;
              }
              v16 = v12;
              WdLogSingleEntry1(2, v12);
              WdLogGlobalForLineNumber = 1094;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"Failed to create CDD device: 0x%I64x",
                v16,
                0,
                0,
                0,
                0);
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
            v11[1] = 0;
            ExReleasePushLockExclusiveEx(v11, 0);
            KeLeaveCriticalRegion();
            *(_QWORD *)(v9 + 8) = 0;
            ExReleasePushLockExclusiveEx(v9, 0);
            KeLeaveCriticalRegion();
          }
          else
          {
            WdLogSingleEntry0(2);
            WdLogGlobalForLineNumber = 1055;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"CDD device must be created in CSRSS process context",
              1055,
              0,
              0,
              0,
              0);
          }
        }
        else if ( (v8 & 1) != 0 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 1100;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"CSRSS process context can only create CDD devices",
            1100,
            0,
            0,
            0,
            0);
        }
        else
        {
          memset(&v26, 0, sizeof(v26));
          v17 = *((DXGK_VIRTUAL_GPU_PARAV **)a1 + 10);
          v26.Flags = *((D3DKMT_CREATEDEVICEFLAGS *)v2 + 6);
          v18 = DxgkCreateDeviceImpl(&v26, v17, &v23, 0);
          if ( v18 >= 0 )
          {
            v19 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
            hDevice = v26.hDevice;
            VmBusCompletePacket(v19, &hDevice, 4u);
            goto LABEL_10;
          }
          v20 = v18;
          WdLogSingleEntry1(2, v18);
          WdLogGlobalForLineNumber = 1116;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to create device: 0x%I64x", v20, 0, 0, 0, 0);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
      }
      else
      {
        v23 = nullptr;
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 1047;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to allocate DXG_SET_GUEST_DATA",
          1047,
          0,
          0,
          0,
          0);
      }
      v6 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1035;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1035,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return 0;
}

// ==================== 0x1403eb940: DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateHwQueue(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateHwQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // si
  struct DXGKVMB_COMMAND_PRESENTHISTORYTOKEN *v3; // rax
  struct DXGKVMB_COMMAND_PRESENTHISTORYTOKEN *v4; // rdi
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v8; // r15d
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // [rsp+28h] [rbp-39h]
  _BYTE v12[24]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v13; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v14; // [rsp+80h] [rbp+1Fh]
  __int128 v15; // [rsp+90h] [rbp+2Fh]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1188;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1188,
      0,
      0,
      0,
      0);
    goto LABEL_7;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_PRESENTHISTORYTOKEN>(a1);
  v4 = v3;
  if ( v3 == nullptr )
  {
LABEL_7:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v5 = *((unsigned int *)v3 + 16);
  v6 = *((unsigned int *)a1 + 36);
  if ( v6 - 71 >= v5 )
  {
    v8 = v5 + 71;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    *(_QWORD *)&v13 = *((_QWORD *)v3 + 7);
    if ( *((_DWORD *)v3 + 16) != 0 )
    {
      *(_QWORD *)&v14 = (char *)v3 + 68;
      DWORD2(v13) = *((_DWORD *)v3 + 16);
    }
    v9 = DxgkCreateHwQueueInternal(&v13, 0);
    *((_DWORD *)v4 + 6) = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2, v9);
      WdLogGlobalForLineNumber = 1228;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to create HwQueue, returning: 0x%I64x",
        v10,
        0,
        0,
        0,
        0);
    }
    else
    {
      *(_QWORD *)((char *)v4 + 28) = *((_QWORD *)&v14 + 1);
      *(_OWORD *)((char *)v4 + 40) = v15;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v4, v8);
    v2 = 1;
  }
  else
  {
    WdLogSingleEntry1(2, v6);
    v11 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 1194;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size: 0x%I64x", v11, 0, 0, 0, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v2;
}

// ==================== 0x1403eec70: DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushDevice(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushDevice(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v4; // rax
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v5; // rdi
  DXGPROCESS *v6; // r8
  unsigned int v7; // edx
  unsigned int v8; // r9d
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  __int64 v15; // [rsp+58h] [rbp-B0h] BYREF
  struct DXGDEVICE *v16; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v19[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v20[160]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v21[160]; // [rsp+138h] [rbp+30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v19,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3304;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3304,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v6 = *((DXGPROCESS **)a1 + 11);
    LODWORD(v15) = -1073741811;
    v7 = *((_DWORD *)v4 + 6);
    v16 = nullptr;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v17, v7, v6, &v16);
    if ( v16 != nullptr )
    {
      v11 = *((_DWORD *)v5 + 7);
      if ( (unsigned int)(v11 - 1) <= 6 )
      {
        if ( v11 == 4 )
        {
          COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v20, v16, (enum _DXGDEVICEACCESS_TYPE)0, v8, false);
          v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v20, nullptr);
          LODWORD(v15) = v12;
          if ( v12 >= 0 )
          {
            DXGDEVICE::FlushScheduler(v16, (DXGDEVICE_FLUSHSCHEDULER_REASON)4, 0xFFFFFFFD, false);
          }
          else
          {
            WdLogSingleEntry1(2, v12);
            WdLogGlobalForLineNumber = 3335;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Device was removed: 0x%I64x",
              (int)v15,
              0,
              0,
              0,
              0);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v20);
        }
        else
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18, v16);
          COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v21, v16, (enum _DXGDEVICEACCESS_TYPE)0, v13, false);
          v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v21, nullptr);
          LODWORD(v15) = v14;
          if ( v14 >= 0 )
          {
            DXGDEVICE::FlushScheduler(v16, *((DXGDEVICE_FLUSHSCHEDULER_REASON *)v5 + 7), 0xFFFFFFFD, false);
          }
          else
          {
            WdLogSingleEntry1(2, v14);
            WdLogGlobalForLineNumber = 3347;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Device was removed: 0x%I64x",
              (int)v15,
              0,
              0,
              0,
              0);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
        }
        goto LABEL_18;
      }
      WdLogSingleEntry1(2, *((int *)v5 + 7));
      v9 = *((int *)v5 + 7);
      v10 = L"Invalid device flush reason: 0x%I64x";
      WdLogGlobalForLineNumber = 3319;
    }
    else
    {
      WdLogSingleEntry1(2, *((unsigned int *)v5 + 6));
      v9 = *((unsigned int *)v5 + 6);
      v10 = L"Invalid device handle: 0x%I64x";
      WdLogGlobalForLineNumber = 3313;
    }
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
LABEL_18:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v17);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return v2;
}

// ==================== 0x1403f8b20: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommandToHwQueue(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommandToHwQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_GETDEVICESTATE_VB *v3; // rax
  struct DXGKVMB_COMMAND_GETDEVICESTATE_VB *v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // rax
  const wchar_t *v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>(a1);
    v4 = v3;
    if ( v3 == nullptr )
    {
LABEL_11:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
      return v2;
    }
    v5 = *((_DWORD *)v3 + 16);
    if ( v5 <= 0x10 )
    {
      v9 = *((unsigned int *)a1 + 36);
      v10 = 4 * v5;
      if ( v9 - 80 < v10 )
      {
        WdLogSingleEntry1(2, v9);
        WdLogGlobalForLineNumber = 5398;
      }
      else
      {
        if ( (unsigned int)v9 - v10 - 80 >= *((unsigned int *)v4 + 13) )
        {
          *((_QWORD *)v4 + 9) = (char *)v4 + 80;
          *((_QWORD *)v4 + 7) = (char *)v4 + v10 + 80;
          v8 = DxgkSubmitCommandToHwQueueInternal((_D3DKMT_SUBMITCOMMANDTOHWQUEUE *)((char *)v4 + 24));
          v13 = v8;
          if ( v8 >= 0 )
            goto LABEL_10;
          goto LABEL_6;
        }
        WdLogSingleEntry1(2, v9);
        WdLogGlobalForLineNumber = 5405;
      }
      v6 = *((unsigned int *)a1 + 36);
      v7 = L"Invalid packet size 0x%I64x";
    }
    else
    {
      WdLogSingleEntry0(2);
      v6 = 5390;
      v7 = L"Invalid Written Primaries array";
      WdLogGlobalForLineNumber = 5390;
    }
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v7, v6, 0, 0, 0, 0);
    v8 = -1073741811;
    v13 = -1073741811;
LABEL_6:
    HandleAsyncCommandError(a1, v8, *((_DWORD *)v4 + 6), (enum DXGERRORHANDLETYPE)2);
LABEL_10:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v13, 4u);
    v2 = 1;
    goto LABEL_11;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 5381;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"The adapter is already closed by the guest",
    5381,
    0,
    0,
    0,
    0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return 0;
}

// ==================== 0x14040dbe0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromCpu(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromCpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v3; // rax
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v4; // r14
  __int64 Pool2; // rsi
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rax
  void *v13; // r9
  _BYTE v14[24]; // [rsp+50h] [rbp-9h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU v15; // [rsp+68h] [rbp+Fh] BYREF
  int v16; // [rsp+C0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v14,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
    v4 = v3;
    if ( v3 != nullptr )
    {
      v16 = -1073741811;
      memset(&v15, 0, sizeof(v15));
      Pool2 = 0;
      v6 = *((unsigned int *)v3 + 7);
      if ( (_DWORD)v6 != 0
        && (unsigned __int64)(v8 = 4 * v6) <= 0xFFFFFFFF
        && (unsigned __int64)(v9 = 8LL * *((unsigned int *)v4 + 7)) <= 0xFFFFFFFF )
      {
        v10 = v8 + 56;
        if ( v10 < 0x38 )
        {
          WdLogSingleEntry0(3);
          WdLogGlobalForLineNumber = 4252;
        }
        else
        {
          v11 = v10 + v9;
          if ( v11 < v10 )
          {
            WdLogSingleEntry0(3);
            WdLogGlobalForLineNumber = 4257;
          }
          else if ( *((_DWORD *)a1 + 36) >= v11 )
          {
            if ( *((_QWORD *)v4 + 5) != 0 )
            {
              Pool2 = ExAllocatePool2(64, 40, 1265072196);
              if ( Pool2 != 0 )
              {
                v12 = *((_QWORD *)v4 + 5);
                *(_QWORD *)Pool2 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
                *(_QWORD *)(Pool2 + 8) = v12;
                *(_BYTE *)(Pool2 + 16) = *((_BYTE *)v4 + 48);
                *(_BYTE *)(Pool2 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
                DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
                v15.ObjectHandleArray = (const D3DKMT_HANDLE *)((char *)v4 + 56);
                v15.FenceValueArray = (const UINT64 *)((char *)v4 + 4 * *((unsigned int *)v4 + 7) + 56);
                v15.Flags.Value = *((_DWORD *)v4 + 8);
                v15.hDevice = *((_DWORD *)v4 + 6);
                v15.ObjectCount = *((_DWORD *)v4 + 7);
                v15.hAsyncEvent = (HANDLE)Pool2;
                v16 = DxgkWaitForSynchronizationObjectFromCpuInternal(&v15, 0, (void *)Pool2, v13);
              }
              else
              {
                WdLogSingleEntry0(6);
                WdLogGlobalForLineNumber = 4278;
                DxgkLogInternalTriageEvent(
                  0,
                  262145,
                  -1,
                  (unsigned int)L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
                  4278,
                  0,
                  0,
                  0,
                  0);
                v16 = -1073741801;
              }
            }
            else
            {
              WdLogSingleEntry0(3);
              WdLogGlobalForLineNumber = 4271;
            }
          }
          else
          {
            WdLogSingleEntry0(3);
            WdLogGlobalForLineNumber = 4262;
          }
        }
      }
      else
      {
        WdLogSingleEntry0(3);
        WdLogGlobalForLineNumber = 4247;
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v16, 4u);
      if ( v16 < 0 )
      {
        if ( Pool2 != 0 )
          DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
        WdLogSingleEntry0(3);
        WdLogGlobalForLineNumber = 4311;
      }
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4232;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4232,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return 0;
  }
}

// ==================== 0x1404124b0: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommand(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommand(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_SUBMITCOMMAND *v4; // rax
  struct DXGKVMB_COMMAND_SUBMITCOMMAND *v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  const wchar_t *v9; // r9
  DXGPROCESS *Current; // rax
  int v11; // eax
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 5335;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      5335,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_SUBMITCOMMAND>(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v6 = 4LL * *((unsigned int *)v4 + 98);
    if ( v6 > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2);
      v8 = 5344;
      v9 = L"Invalid history buffer array";
      WdLogGlobalForLineNumber = 5344;
    }
    else
    {
      v7 = *((unsigned int *)a1 + 36);
      if ( v7 - 408 >= (unsigned __int64)(unsigned int)v6 )
      {
        if ( v7 - (unsigned __int64)(unsigned int)v6 - 408 >= *((unsigned int *)v5 + 80) )
        {
          *((_QWORD *)v5 + 50) = (char *)v5 + 408;
          *((_QWORD *)v5 + 39) = (char *)v5 + (unsigned int)v6 + 408;
          Current = DXGPROCESS::GetCurrent();
          v11 = DxgkSubmitCommandInternal((const _D3DKMT_SUBMITCOMMAND *)((char *)v5 + 24), Current);
          v13 = v11;
          if ( v11 >= 0 )
            goto LABEL_15;
          goto LABEL_14;
        }
        WdLogSingleEntry1(2, v7);
        WdLogGlobalForLineNumber = 5356;
      }
      else
      {
        WdLogSingleEntry1(2, v7);
        WdLogGlobalForLineNumber = 5350;
      }
      v8 = *((unsigned int *)a1 + 36);
      v9 = L"Invalid packet size 0x%I64x";
    }
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v9, v8, 0, 0, 0, 0);
    v11 = -1073741811;
    v13 = -1073741811;
LABEL_14:
    HandleAsyncCommandError(a1, v11, *((_DWORD *)v5 + 13), (enum DXGERRORHANDLETYPE)1);
LABEL_15:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v13, 4u);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v2;
}

// ==================== 0x140417350: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalFenceNtSharedByRef(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalFenceNtSharedByRef(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v5; // rsi
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // r8
  int v9; // ecx
  DXGSHAREDVMOBJECT *v10; // r14
  __int64 v11; // [rsp+20h] [rbp-68h]
  _BYTE v12[24]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+68h] [rbp-20h] BYREF
  int v14; // [rsp+90h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4186;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Presentation is disabled", 4186, 0, 0, 0, 0);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v13, (DXGPUSHLOCK *const)(v1 + 248));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 4190;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      4190,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  if ( v5 != nullptr )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v12, *((DXGPROCESS **)a1 + 12));
    v6 = *((_QWORD *)a1 + 12);
    v7 = (*((_DWORD *)v5 + 6) >> 6) & 0xFFFFFF;
    if ( v7 < *(_DWORD *)(v6 + 296) )
    {
      v8 = *(_QWORD *)(v6 + 280);
      if ( ((*((_DWORD *)v5 + 6) >> 25) & 0x60) == (*(_BYTE *)(v8 + 16LL * v7 + 8) & 0x60)
        && (*(_DWORD *)(v8 + 16LL * v7 + 8) & 0x2000) == 0 )
      {
        v9 = *(_DWORD *)(v8 + 16LL * v7 + 8) & 0x1F;
        if ( v9 != 0 )
        {
          if ( v9 == 13 )
          {
            v10 = *(DXGSHAREDVMOBJECT **)(v8 + 16LL * v7);
            if ( v10 != nullptr && (*(_DWORD *)v10 == 11 || *(_DWORD *)v10 == 8) )
            {
              DXGSHAREDVMOBJECT::AddReference(v10);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
              v14 = DxgkSignalSynchronizationObjectFromGpuByReference(
                      *((_QWORD *)v10 + 1),
                      *((_QWORD *)v5 + 4),
                      *((unsigned int *)v5 + 7));
              DXGSHAREDVMOBJECT::ReleaseReference(v10);
              goto LABEL_14;
            }
          }
          else
          {
            WdLogSingleEntry0(2);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
          }
        }
      }
    }
    WdLogSingleEntry1(2, *((unsigned int *)v5 + 6));
    v11 = *((unsigned int *)v5 + 6);
    WdLogGlobalForLineNumber = 4205;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid shared object handle: 0x%I64x", v11, 0, 0, 0, 0);
    v14 = -1073741811;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
LABEL_14:
    if ( v14 < 0 )
      HandleAsyncCommandError(a1, v14, *((_DWORD *)v5 + 7), (enum DXGERRORHANDLETYPE)1);
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v14, 4u);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  return v2;
}

// ==================== 0x14041da30: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyAllocation(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyAllocation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  int v7; // eax
  struct VMBPACKETCOMPLETION__ *v8; // rcx
  _QWORD v9[2]; // [rsp+50h] [rbp-30h] BYREF
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  _BYTE v12[24]; // [rsp+68h] [rbp-18h] BYREF
  int v13; // [rsp+90h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1572;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      1572,
      0,
      0,
      0,
      0);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
  if ( v4 == nullptr )
    goto LABEL_3;
  v6 = *((unsigned int *)v4 + 8);
  if ( (_DWORD)v6 != 0
    && (v5 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v6,
        ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v6 < 4) )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1579;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size", 1579, 0, 0, 0, 0);
  }
  else
  {
    v9[0] = *((_QWORD *)v4 + 3);
    v10 = *((_DWORD *)v4 + 8);
    v9[1] = (char *)v4 + 40;
    v11 = *((_DWORD *)v4 + 9);
    v7 = DxgkDestroyAllocation2(v9, v5);
    v8 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
    v13 = v7;
    VmBusCompletePacket(v8, &v13, 4u);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v2;
}

// ==================== 0x14042f450: DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitPresentHistoryToken(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitPresentHistoryToken(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGKVMB_COMMAND_PRESENTHISTORYTOKEN *v5; // rdx
  int v6; // eax
  struct VMBPACKETCOMPLETION__ *v7; // rcx
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF
  int v9; // [rsp+90h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3840;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Presentation is disabled", 3840, 0, 0, 0, 0);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v8, (DXGPUSHLOCK *const)(v1 + 248));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3844;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      3844,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    return 0;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_PRESENTHISTORYTOKEN>(a1);
  if ( v5 != nullptr )
  {
    v6 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
           *(DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL),
           *((_DWORD *)v5 + 6),
           *((_QWORD *)v5 + 5),
           nullptr,
           *((_QWORD *)v5 + 6),
           *((_DWORD *)v5 + 16),
           0,
           0,
           0xFFFFFFFF);
    v7 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
    v9 = v6;
    VmBusCompletePacket(v7, &v9, 4u);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
  return v2;
}

// ==================== 0x140434250: DXG_HOST_VIRTUALGPU_VMBUS::VmBusUnlock2(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusUnlock2(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct DXGKVMB_COMMAND_CREATEDEVICE *v4; // rax
  int v5; // eax
  struct VMBPACKETCOMPLETION__ *v6; // rcx
  _DWORD v7[2]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[40]; // [rsp+60h] [rbp-28h] BYREF
  int v10; // [rsp+90h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v9,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) != 0 )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
    if ( v4 != nullptr )
    {
      if ( *((_BYTE *)v4 + 32) != 0 )
      {
        v7[0] = *((_DWORD *)v4 + 6);
        v7[1] = 1;
        v5 = DxgkUnlock(v7);
      }
      else
      {
        v5 = DxgkUnlock2((char *)v4 + 24);
      }
      v6 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      v10 = v5;
      VmBusCompletePacket(v6, &v10, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2088;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The adapter is already closed by the guest",
      2088,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return 0;
  }
}

// ==================== 0x140434750: DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiQueryAdapterInfo(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiQueryAdapterInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // r9
  char v4; // r13
  struct DXGKVMB_COMMAND_CREATEDEVICE *v5; // rbx
  __int64 v6; // r14
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v8; // rdx
  unsigned int v9; // r9d
  unsigned __int64 v10; // r8
  __int64 v11; // r12
  unsigned int v12; // esi
  unsigned int PhysicalAdapterCapsSizeFromDdiVersion; // eax
  unsigned int v14; // r9d
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int DriverCapsSizeFromDdiVersion; // eax
  int v21; // eax
  unsigned int v22; // edx
  _DWORD *v23; // rax
  _DWORD *v24; // rax
  _BYTE v26[16]; // [rsp+58h] [rbp-B0h] BYREF
  void *v27[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v28[144]; // [rsp+A8h] [rbp-60h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v26,
    (DXGPUSHLOCK *const)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) == 0 )
  {
    WdLogSingleEntry0(2);
    v2 = 4576;
    v3 = L"The adapter is already closed by the guest";
LABEL_91:
    WdLogGlobalForLineNumber = v2;
    goto LABEL_92;
  }
  v4 = 0;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  if ( v5 != nullptr )
  {
    v6 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v6);
    v8 = *((unsigned int *)a1 + 36);
    v9 = NumDifferentPhysicalAdapters;
    v10 = *((unsigned int *)v5 + 7);
    if ( v8 - 39 < v10 )
    {
      WdLogSingleEntry1(2, v8);
      v2 = *((unsigned int *)a1 + 36);
      v3 = L"Invalid packet size: 0x%I64x";
      WdLogGlobalForLineNumber = 4586;
LABEL_92:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v3, v2, 0, 0, 0, 0);
      goto LABEL_93;
    }
    v11 = *((unsigned int *)v5 + 8);
    v12 = *((_DWORD *)v5 + 8);
    if ( *((_DWORD *)v5 + 6) == 1 )
    {
      DriverCapsSizeFromDdiVersion = GetDriverCapsSizeFromDdiVersion(*(_DWORD *)(v6 + 2328));
      v12 = DriverCapsSizeFromDdiVersion;
      if ( *((_DWORD *)v5 + 7) != 0 || *((_DWORD *)v5 + 8) > DriverCapsSizeFromDdiVersion )
      {
        WdLogSingleEntry0(2);
        v2 = 4604;
        v3 = L"Invalid buffer size for DXGKQAITYPE_DRIVERCAPS";
        goto LABEL_91;
      }
      goto LABEL_54;
    }
    if ( *((_DWORD *)v5 + 6) != 10 )
    {
      switch ( *((_DWORD *)v5 + 6) )
      {
        case 0xD:
          if ( (_DWORD)v10 != 4 || (_DWORD)v11 != 24 )
          {
            WdLogSingleEntry0(2);
            v2 = 4631;
            v3 = L"Invalid buffer size for DXGKQAITYPE_GPUMMUCAPS";
            goto LABEL_91;
          }
          if ( *((_DWORD *)v5 + 9) < NumDifferentPhysicalAdapters )
            goto LABEL_54;
          WdLogSingleEntry0(2);
          v2 = 4636;
          break;
        case 0xE:
          if ( (_DWORD)v10 != 4 || (_DWORD)v11 != 20 )
          {
            WdLogSingleEntry0(2);
            v2 = 4644;
            v3 = L"Invalid buffer size for DXGKQAITYPE_PAGETABLELEVELDESC";
            goto LABEL_91;
          }
          v16 = *((unsigned __int16 *)v5 + 19);
          if ( (unsigned int)v16 >= NumDifferentPhysicalAdapters
            || (*(_DWORD *)(v6 + 2516) & 0x40) == 0
            || ((v17 = *(_QWORD *)(*(_QWORD *)(v6 + 3176) + 1264LL)) != 0 ? (v18 = v17 + 144 * v16) : (v18 = 0),
                (unsigned int)*((unsigned __int16 *)v5 + 18) >= *(_DWORD *)(v18 + 16)) )
          {
            WdLogSingleEntry0(2);
            v2 = 4653;
            v3 = L"Invalid parameters DXGKQAITYPE_PAGETABLELEVELDESC";
            goto LABEL_91;
          }
          goto LABEL_54;
        case 0xF:
          PhysicalAdapterCapsSizeFromDdiVersion = GetPhysicalAdapterCapsSizeFromDdiVersion(*(_DWORD *)(v6 + 2328));
          v12 = PhysicalAdapterCapsSizeFromDdiVersion;
          if ( v15 != 4 || (unsigned int)v11 > PhysicalAdapterCapsSizeFromDdiVersion )
          {
            WdLogSingleEntry0(2);
            v2 = 4618;
            v3 = L"Invalid buffer size for DXGKQAITYPE_PHYSICALADAPTERCAPS";
            goto LABEL_91;
          }
          if ( *((_DWORD *)v5 + 9) < v14 )
            goto LABEL_54;
          WdLogSingleEntry0(2);
          v2 = 4623;
          break;
        case 0x1A:
          if ( (_DWORD)v11 == 28 && (_DWORD)v10 == 4 )
          {
            if ( *((_DWORD *)v5 + 9) >= NumDifferentPhysicalAdapters )
            {
              WdLogSingleEntry0(2);
              v2 = 4698;
              v3 = L"Invalid PhysicalAdapterIndex for DXGKQAITYPE_ADAPTERPERFDATA_CAPS";
              goto LABEL_91;
            }
            goto LABEL_54;
          }
          WdLogSingleEntry0(2);
          v2 = 4692;
LABEL_21:
          v3 = L"Invalid output buffer size for DXGKQAITYPE_HISTORYBUFFERPRECISION";
          goto LABEL_91;
        case 0x1B:
          if ( (_DWORD)v11 != 128 )
          {
            WdLogSingleEntry0(2);
            v2 = 4707;
            v3 = L"Invalid output buffer size for DXGKQAITYPE_GPUVERSION";
            goto LABEL_91;
          }
LABEL_54:
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, (DXGADAPTER *const)v6, nullptr);
          if ( COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, nullptr) < 0 )
          {
LABEL_89:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
            return v4;
          }
          v21 = *((_DWORD *)v5 + 6);
          memset(&v27[1], 0, 48);
          LODWORD(v27[1]) = v21;
          HIDWORD(v27[5]) = 1;
          LODWORD(v27[3]) = *((_DWORD *)v5 + 7);
          v27[2] = (char *)v5 + 36;
          if ( v12 != 0 )
          {
            if ( v12 > 0x20000 )
            {
              WdLogSingleEntry1(2, v12);
              WdLogGlobalForLineNumber = 4730;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"Invalid output buffer size: 0x%I64x",
                v12,
                0,
                0,
                0,
                0);
              goto LABEL_89;
            }
            LODWORD(v27[5]) = v12;
            v27[4] = operator new[](v12, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
            if ( v27[4] == nullptr )
            {
              WdLogSingleEntry0(6);
              WdLogGlobalForLineNumber = 4739;
              DxgkLogInternalTriageEvent(
                0,
                262145,
                -1,
                (unsigned int)L"Failed to allocate pOutputData",
                4739,
                0,
                0,
                0,
                0);
              goto LABEL_89;
            }
          }
          if ( (int)DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v6, (_DXGKARG_QUERYADAPTERINFO *)&v27[1]) < 0 )
          {
LABEL_87:
            if ( v27[4] != nullptr )
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v27[4]);
            goto LABEL_89;
          }
          v22 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL) + 392LL);
          if ( *((_DWORD *)v5 + 6) != 1 )
          {
            if ( *((_DWORD *)v5 + 6) == 13 )
            {
              if ( v22 <= 0x25 )
                *(_DWORD *)v27[4] &= 0x7FFu;
            }
            else if ( *((_DWORD *)v5 + 6) == 15 )
            {
              v23 = v27[4];
              *((_QWORD *)v27[4] + 1) = 0;
              if ( v22 > 0x10 )
              {
                if ( v22 <= 0x25 )
                  v23[4] &= 0x3Fu;
              }
              else
              {
                v23[4] &= 0x1Fu;
              }
            }
            goto LABEL_86;
          }
          v24 = v27[4];
          if ( v22 > 0x25 )
          {
            if ( v22 > 0x28 )
            {
LABEL_86:
              VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v27[4], v11);
              v4 = 1;
              goto LABEL_87;
            }
          }
          else
          {
            *((_DWORD *)v27[4] + 15) &= 0x7Fu;
            v24[16] &= 0x7FFu;
          }
          v24[12] &= 0x3Fu;
          v24[13] &= ~0x80000000;
          if ( v22 > 0x10 )
          {
            if ( v22 > 0x1B )
            {
              if ( v22 <= 0x25 )
              {
                if ( (int)v24[84] > 10240 )
                  v24[84] = 10240;
                v24[17] &= 0x3FFFu;
                v24[144] &= 0x3Fu;
              }
            }
            else
            {
              if ( (int)v24[84] > 9984 )
                v24[84] = 9984;
              v24[17] &= 0x3FFFu;
              v24[144] &= 0x1Fu;
            }
          }
          else
          {
            if ( (int)v24[84] > 9728 )
              v24[84] = 9728;
            v24[17] &= 0x1FFFu;
            v24[144] &= 0xFu;
          }
          goto LABEL_86;
        default:
          WdLogSingleEntry1(2, *((int *)v5 + 6));
          v2 = *((int *)v5 + 6);
          v3 = L"Invalid query type: 0x%I64x";
          WdLogGlobalForLineNumber = 4713;
          goto LABEL_92;
      }
      v3 = L"Invalid physical adapter index";
      goto LABEL_91;
    }
    if ( (_DWORD)v10 != 0 )
    {
      if ( (_DWORD)v10 != 4 )
      {
        WdLogSingleEntry0(2);
        v2 = 4669;
        v3 = L"Invalid input buffer size for DXGKQAITYPE_HISTORYBUFFERPRECISION";
        goto LABEL_91;
      }
      v19 = *((unsigned int *)v5 + 9);
    }
    else
    {
      v19 = 0;
    }
    if ( (unsigned int)v19 >= v9 )
    {
      WdLogSingleEntry0(2);
      v2 = 4676;
      v3 = L"Invalid PhysicalAdapterIndex for DXGKQAITYPE_HISTORYBUFFERPRECISION";
      goto LABEL_91;
    }
    if ( v11 == 4LL * *(unsigned __int16 *)(344 * v19 + *(_QWORD *)(v6 + 3040)) )
      goto LABEL_54;
    WdLogSingleEntry0(2);
    v2 = 4682;
    goto LABEL_21;
  }
LABEL_93:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
  return 0;
}

