// Binary: dxgkrnl.sys
// Group:  DXG_GUEST_GLOBAL_VMBUS.c
// Functions: 37

// ==================== 0x140081a40: DXG_GUEST_GLOBAL_VMBUS::VmBusChannelProcessPacket(VMBCHANNEL__ *,VMBPACKETCOMPLETION__ *,void *,uint,uint) ====================
static void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelProcessPacket(
        struct _LIST_ENTRY *a1,
        struct _LIST_ENTRY *a2,
        __int64 *a3,
        int a4,
        unsigned int a5)
{
  int v9; // r14d
  __int64 v10; // r15
  int v11; // ecx
  bool v12; // di
  int v13; // ecx
  DXGGLOBAL *Global; // rax
  struct _WORK_QUEUE_ITEM *v15; // rax
  struct _WORK_QUEUE_ITEM *v16; // rsi
  int v17; // r8d
  ULONG64 v18; // rcx
  _QWORD *v19; // rcx
  void *v20; // rcx
  bool v21; // r8
  bool v22; // r9
  bool v23; // [rsp+20h] [rbp-58h]
  bool v24; // [rsp+28h] [rbp-50h]
  bool v25; // [rsp+30h] [rbp-48h]
  bool v26; // [rsp+40h] [rbp-38h]
  void *v27; // [rsp+48h] [rbp-30h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = *((_DWORD *)a3 + 4);
  v10 = *a3;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (unsigned int)&EventVmBusProcessPacketHostToVmDpcBegin,
      (_DWORD)a3,
      (_DWORD)a1,
      v10,
      *((_DWORD *)a3 + 4));
  v11 = *((_DWORD *)a3 + 4);
  v12 = false;
  if ( v11 != 0 )
  {
    v13 = v11 - 1;
    if ( v13 != 0 )
    {
      if ( v13 == 1 )
      {
        v18 = a3[3];
        if ( v18 > MmUserProbeAddress )
        {
          v19 = (_QWORD *)(v18 + 16);
          if ( v19 != nullptr )
          {
            if ( ((*((_DWORD *)a3 + 10) >> 1) & 0xF) != 0 )
            {
              if ( ((*((_DWORD *)a3 + 10) >> 1) & 0xF) == 1 )
                *v19 = a3[4];
            }
            else
            {
              *(_DWORD *)v19 = *((_DWORD *)a3 + 8);
            }
            if ( (a3[5] & 1) != 0 )
              CRefCountedBuffer::RefCountedBufferRelease((PVOID)a3[3]);
          }
        }
      }
      else
      {
        Global = DXGGLOBAL::GetGlobal();
        v15 = (struct _WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
        v16 = v15;
        if ( v15 != nullptr )
        {
          memset(v15, 0, 0xA0u);
          v16->Parameter = v16;
          v16->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
          v16->List.Flink = nullptr;
          _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
          HIDWORD(v16[4].WorkerRoutine) = a5;
          v16[2].List.Blink = a1;
          LODWORD(v16[4].WorkerRoutine) = a4;
          v16[4].List.Flink = a2;
          v16[4].List.Blink = (struct _LIST_ENTRY *)a3;
          v16[3].WorkerRoutine = (PWORKER_THREAD_ROUTINE)((__int64 (__fastcall *)(struct _LIST_ENTRY *))qword_14016C4E8)(a1);
          LODWORD(v16[4].Parameter) = *((_DWORD *)DXGGLOBAL::GetGlobal() + 434);
          ExQueueWorkItem(v16, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
          goto LABEL_28;
        }
        WdLogSingleEntry0(6);
        WdLogGlobalForLineNumber = 15280;
        DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocated a work item", 15280, 0, 0, 0, 0);
      }
    }
    else
    {
      v20 = (void *)a3[5];
      if ( (v20 == nullptr || (unsigned __int64)v20 > MmUserProbeAddress)
        && a3[3] > MmUserProbeAddress
        && a3[4] > MmUserProbeAddress )
      {
        if ( v20 != nullptr )
          CRefCountedBuffer::RefCountedBufferRelease(v20);
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x18u )
          v12 = a3[6] & 1;
        DXGPRESENTHISTORYTOKENQUEUE::PropagatePresentHistoryToken(
          (PKSPIN_LOCK)a3[3],
          (_D3DKMT_PRESENTHISTORYTOKEN *)a3[4],
          v21,
          v22,
          v23,
          v24,
          v25,
          v12,
          v26,
          v27);
      }
    }
  }
  else
  {
    DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEvent((struct DXGKVMB_COMMAND_SIGNALGUESTEVENT *)a3);
  }
  VmBusCompletePacket((struct VMBPACKETCOMPLETION__ *)a2, nullptr, 0);
LABEL_28:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (unsigned int)&EventVmBusProcessPacketHostToVmDpcEnd,
      v17,
      (_DWORD)a1,
      v10,
      v9);
}

// ==================== 0x140082220: DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEvent(DXGKVMB_COMMAND_SIGNALGUESTEVENT *) ====================
static void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEvent(struct DXGKVMB_COMMAND_SIGNALGUESTEVENT *a1)
{
  void *v2; // rdi
  DXGGLOBAL *Global; // rax
  bool v4; // zf
  struct _KEVENT *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( *((_QWORD *)a1 + 4) == 0 )
  {
    v2 = *((void **)a1 + 3);
    if ( (unsigned __int64)v2 > MmUserProbeAddress && *((_BYTE *)a1 + 42) == 0 )
    {
      if ( (*((_BYTE *)a1 + 43) & 1) != 0 )
      {
        v7 = 0;
        LOBYTE(v7) = *((_BYTE *)a1 + 40);
        v6 = (unsigned __int64)v2;
        Global = DXGGLOBAL::GetGlobal();
        (*((void (__fastcall **)(__int128 *))Global + 3))(&v6);
      }
      else
      {
        v4 = *((_BYTE *)a1 + 41) == 0;
        v5 = *((struct _KEVENT **)a1 + 3);
        if ( v4 )
          KeSetEvent(v5, 0, 0);
        else
          KePulseEvent(v5, 0, 0);
        if ( *((_BYTE *)a1 + 40) != 0 )
          ObfDereferenceObject(v2);
      }
    }
  }
}

// ==================== 0x140196e24: DXG_GUEST_GLOBAL_VMBUS::VmBusSendReleaseKeyedMutexSync(DXGPROCESS *,DXGKEYEDMUTEX *,uint,unsigned __int64,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendReleaseKeyedMutexSync(
        DXG_GUEST_GLOBAL_VMBUS *this,
        DXGPROCESS *a2,
        const void **a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned int HostHandle; // eax
  int v10; // r8d
  unsigned int v11; // r15d
  struct DXGKVMB_COMMAND_BASE *v12; // rdi
  unsigned int v13; // ebx
  int v14; // ebx
  unsigned int HostProcess; // eax
  _MDL *v17; // [rsp+20h] [rbp-168h]
  struct DXGKVMB_COMMAND_BASE *v18[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-148h]

  HostHandle = DXGKEYEDMUTEX::GetHostHandle((DXGKEYEDMUTEX *)a3, a4);
  v10 = *((_DWORD *)a3 + 42);
  v19 = 0;
  *(__m128i *)v18 = 0;
  v11 = HostHandle;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v18, this, v10 + 48, nullptr, nullptr, nullptr);
  v12 = v18[0];
  if ( v18[0] != nullptr )
  {
    v14 = *((_DWORD *)a3 + 8);
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v12 = 0;
    *((_DWORD *)v12 + 5) = 0;
    *((_DWORD *)v12 + 2) = HostProcess;
    *((_QWORD *)v12 + 4) = a5;
    *((_BYTE *)v12 + 12) = 1;
    *((_DWORD *)v12 + 3) &= 0x1FFu;
    *((_QWORD *)v12 + 5) = a6;
    *((_DWORD *)v12 + 4) = 1015;
    *((_DWORD *)v12 + 6) = v14;
    *((_DWORD *)v12 + 7) = v11;
    memmove((char *)v12 + 48, a3[20], *((unsigned int *)a3 + 42));
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v18[1], v18[0], v19, v17);
  }
  else
  {
    v13 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v18);
  return v13;
}

// ==================== 0x140199be0: DXG_GUEST_GLOBAL_VMBUS::VmBusSendSignalFence(uint,unsigned __int64,SIGNAL_FENCE_HANDLE_TYPE) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendSignalFence(
        DXG_GUEST_GLOBAL_VMBUS *this,
        int a2,
        __int64 a3,
        enum SIGNAL_FENCE_HANDLE_TYPE a4)
{
  _DWORD *v8; // rax
  int v10; // eax
  __int64 v11; // rdi
  PVOID P[2]; // [rsp+50h] [rbp-138h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-128h]
  char v14; // [rsp+64h] [rbp-124h] BYREF

  v13 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v8 = P[0];
  if ( P[0] != nullptr )
  {
    *(_QWORD *)P[0] = 0;
    v8[2] = 0;
    v8[5] = 0;
    *((_BYTE *)v8 + 12) = 1;
    v8[3] &= 0x1FFu;
    v8[4] = 1006;
    v8[6] = a2;
    *((_QWORD *)v8 + 4) = a3;
    v8[7] = a4;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2, v10);
      WdLogGlobalForLineNumber = 14078;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendSignalFence failed: 0x%I64x", v11, 0, 0, 0, 0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v11;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v14 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x14023bfa0: DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromBuffer(void *,uint,uint *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromBuffer(
        DXG_GUEST_GLOBAL_VMBUS *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  _BYTE v9[40]; // [rsp+30h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v9,
    (DXG_GUEST_GLOBAL_VMBUS *)((char *)this + 16));
  LODWORD(a4) = ((__int64 (__fastcall *)(_QWORD, _QWORD, void *, _QWORD, unsigned int *))qword_14016C4B0)(
                  *(_QWORD *)this,
                  0,
                  a2,
                  a3,
                  a4);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  return (unsigned int)a4;
}

// ==================== 0x14023c018: DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(_MDL *,uint *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(DXG_GUEST_GLOBAL_VMBUS *this, _MDL *a2, unsigned int *a3)
{
  _BYTE v7[40]; // [rsp+40h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (DXG_GUEST_GLOBAL_VMBUS *)((char *)this + 16));
  LODWORD(a3) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _MDL *, _QWORD, _DWORD, unsigned int *))qword_14016C4B8)(
                  *(_QWORD *)this,
                  0,
                  a2,
                  0,
                  0,
                  a3);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
  return (unsigned int)a3;
}

// ==================== 0x14023c3bc: DXG_GUEST_GLOBAL_VMBUS::CreateVmBusChannel(_DEVICE_OBJECT *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::CreateVmBusChannel(struct _KEVENT **this, _DEVICE_OBJECT *a2)
{
  _DEVICE_OBJECT *v2; // rbx
  struct _KEVENT *v4; // rcx
  struct VMBCHANNEL__ *v5; // rax
  int v7; // eax
  __int64 v8; // rdi
  void *v9; // rcx
  NTSTATUS v10; // eax
  DXGGLOBAL *Global; // rax
  void (*v12)(struct VMBCHANNEL__ *, unsigned int); // [rsp+40h] [rbp-61h]
  char v13[8]; // [rsp+58h] [rbp-49h] BYREF
  _UNICODE_STRING v14; // [rsp+60h] [rbp-41h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+70h] [rbp-31h] BYREF
  _DWORD v16[2]; // [rsp+78h] [rbp-29h] BYREF
  __int64 (__fastcall *v17)(struct VMBCHANNEL__ *); // [rsp+80h] [rbp-21h]
  void (__fastcall *v18)(struct VMBCHANNEL__ *); // [rsp+88h] [rbp-19h]
  void (__fastcall *v19)(struct VMBCHANNEL__ *); // [rsp+90h] [rbp-11h]
  void (__fastcall *v20)(struct VMBCHANNEL__ *); // [rsp+98h] [rbp-9h]
  void (__fastcall *v21)(struct VMBCHANNEL__ *); // [rsp+A0h] [rbp-1h]
  _GUID v22; // [rsp+A8h] [rbp+7h] BYREF
  _GUID v23; // [rsp+B8h] [rbp+17h] BYREF
  wchar_t v24[17]; // [rsp+C8h] [rbp+27h] BYREF

  v2 = g_pDeviceObject;
  v4 = *(this + 7);
  if ( v4 != nullptr )
  {
    KeClearEvent(v4);
  }
  else
  {
    v5 = (struct VMBCHANNEL__ *)operator new(0x18u, 0x4B677844u, (DXGK_POOL_FLAGS)64);
    *(this + 7) = (struct _KEVENT *)v5;
    if ( v5 == nullptr )
      return 3221225495LL;
    KeInitializeEvent((PRKEVENT)v5, NotificationEvent, 0);
  }
  v14.Buffer = v24;
  v17 = DXG_GUEST_GLOBAL_VMBUS::VmBusChannelOpened;
  *(_QWORD *)&v14.Length = 2228256;
  v18 = DXG_GUEST_GLOBAL_VMBUS::VmBusChannelClosed;
  v16[0] = 1;
  v19 = DXG_GUEST_GLOBAL_VMBUS::VmBusChannelSuspend;
  v20 = DXG_GUEST_GLOBAL_VMBUS::VmBusChannelStarted;
  v21 = DXG_GUEST_GLOBAL_VMBUS::VmBusChannelPostStarted;
  wcscpy(v24, L"DXGK_GlobalGuest");
  v16[1] = 48;
  v22 = (_GUID)DxgkPerVmVmBusChanelInstanceId;
  v23 = (_GUID)DxgkPerVmVmBusChannelType;
  v7 = CreateClientVmBusChannel(
         this,
         v2,
         &v23,
         &v22,
         &v14,
         (struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *)v16,
         (void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int))DXG_GUEST_GLOBAL_VMBUS::VmBusChannelProcessPacket,
         v12,
         (struct VMBCHANNEL__ **)this);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2, v7);
    WdLogGlobalForLineNumber = 13745;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create the guest VM bus channel. Status: 0x%I64x",
      v8,
      0,
      0,
      0,
      0);
LABEL_12:
    DXG_GUEST_GLOBAL_VMBUS::DestroyVmBusChannel((DXG_GUEST_GLOBAL_VMBUS *)this);
    return (unsigned int)v8;
  }
  v9 = *(this + 7);
  Timeout.QuadPart = -80000000;
  v10 = KeWaitForSingleObject(v9, Executive, 0, 0, &Timeout);
  v8 = v10;
  if ( v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 13739;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed waiting for VM bus channel to start: 0x%I64x",
      v8,
      0,
      0,
      0,
      0);
    LODWORD(v8) = -1073741823;
  }
  if ( (int)v8 < 0 )
    goto LABEL_12;
  *(this + 1) = *this;
  *((_BYTE *)this + 68) = 1;
  v13[0] = 1;
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    Global,
    (int (*)(DXGADAPTER *, void *))GlobalVmBusStatChangeCallback,
    v13,
    (enum _ITERATE_ADAPTER_FLAGS)1);
  return (unsigned int)v8;
}

// ==================== 0x14023ccc4: DXG_GUEST_GLOBAL_VMBUS::DeleteGpadl(uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::DeleteGpadl(DXG_GUEST_GLOBAL_VMBUS *this, unsigned int a2)
{
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v4,
    (DXG_GUEST_GLOBAL_VMBUS *)((char *)this + 16));
  if ( *((_BYTE *)this + 68) != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))qword_14016C4C0)(*(_QWORD *)this, a2);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
}

// ==================== 0x14023cd14: DXG_GUEST_GLOBAL_VMBUS::DestroyVmBusChannel(void) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::DestroyVmBusChannel(DXG_GUEST_GLOBAL_VMBUS *this)
{
  struct VMBCHANNEL__ *v2; // rdi
  DXGGLOBAL *Global; // rax
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+50h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v4,
    (DXG_GUEST_GLOBAL_VMBUS *)((char *)this + 16),
    *((_QWORD *)this + 3) != (_QWORD)KeGetCurrentThread());
  v2 = *(struct VMBCHANNEL__ **)this;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 68) = 0;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  if ( v2 != nullptr )
  {
    DestroyVmBusChannel(v2);
    v5 = 0;
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      Global,
      (int (*)(DXGADAPTER *, void *))GlobalVmBusStatChangeCallback,
      &v5,
      (enum _ITERATE_ADAPTER_FLAGS)1);
  }
}

// ==================== 0x14023ead4: DXG_GUEST_GLOBAL_VMBUS::EnsureVmBusChannel(void) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::EnsureVmBusChannel(DXG_GUEST_GLOBAL_VMBUS *this)
{
  _DEVICE_OBJECT *v3; // rdx
  int VmBusChannel; // eax
  __int64 v5; // rdi
  _BYTE v6[40]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v6,
    (DXG_GUEST_GLOBAL_VMBUS *)((char *)this + 16));
  if ( *((_BYTE *)this + 68) != 0 )
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
    return 0;
  }
  else
  {
    DXG_GUEST_GLOBAL_VMBUS::DestroyVmBusChannel(this);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
    VmBusChannel = DXG_GUEST_GLOBAL_VMBUS::CreateVmBusChannel((struct _KEVENT **)this, v3);
    v5 = VmBusChannel;
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry1(2, VmBusChannel);
      WdLogGlobalForLineNumber = 13867;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to create global VM bus channel in the VM, returning 0x%I64x",
        v5,
        0,
        0,
        0,
        0);
    }
    return (unsigned int)v5;
  }
}

// ==================== 0x14023ecdc: DXG_GUEST_GLOBAL_VMBUS::GetMmioSpaceInfo(unsigned __int64 *,unsigned __int64 *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::GetMmioSpaceInfo(
        DXG_GUEST_GLOBAL_VMBUS *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  ((void (__fastcall *)(_QWORD))qword_14016C4E0)(*(_QWORD *)this);
  if ( *a3 >= *((_QWORD *)DXGGLOBAL::GetGlobal() + 216) && *a2 != 0 )
    return 0;
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 14391;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"GetMmioSpaceInfo failed", 14391, 0, 0, 0, 0);
  return 3221225485LL;
}

// ==================== 0x14023ff00: DXG_GUEST_GLOBAL_VMBUS::VmBusChannelClosed(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelClosed(struct VMBCHANNEL__ *a1)
{
  PRKEVENT *v2; // rbx

  v2 = (PRKEVENT *)((__int64 (*)(void))qword_14016C4E8)();
  KeSetEvent(v2[7], 0, 0);
  DXG_VMBUS_CHANNEL_BASE::DisableChannel((DXG_VMBUS_CHANNEL_BASE *)v2);
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_GLOBAL_VMBUS::VmBusChannelClosed", (wchar_t *)L"%p", a1);
}

// ==================== 0x140240080: DXG_GUEST_GLOBAL_VMBUS::VmBusChannelOpened(VMBCHANNEL__ *) ====================
static __int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelOpened(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_GLOBAL_VMBUS::VmBusChannelOpened", (wchar_t *)L"%p", a1);
  return 0;
}

// ==================== 0x140240180: DXG_GUEST_GLOBAL_VMBUS::VmBusChannelPostStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelPostStarted(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rax

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_GLOBAL_VMBUS::VmBusChannelPostStarted", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  KeSetEvent(*(PRKEVENT *)(v2 + 56), 0, 0);
}

// ==================== 0x1402402e0: DXG_GUEST_GLOBAL_VMBUS::VmBusChannelStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelStarted(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_GLOBAL_VMBUS::VmBusChannelStarted", (wchar_t *)L"%p", a1);
}

// ==================== 0x140240490: DXG_GUEST_GLOBAL_VMBUS::VmBusChannelSuspend(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelSuspend(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rax
  bool v3; // zf

  v2 = ((__int64 (*)(void))qword_14016C4E8)();
  v3 = bTracingEnabled == 0;
  *(_BYTE *)(v2 + 68) = 0;
  if ( !v3 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_GLOBAL_VMBUS::VmBusChannelSuspend", (wchar_t *)L"%p", a1);
}

// ==================== 0x140243750: DXG_GUEST_GLOBAL_VMBUS::VmBusDuplicateHandle(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusDuplicateHandle(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rsi
  PVOID v2; // r14
  struct _KPROCESS *v3; // r15
  DXGGLOBAL *Global; // rax
  ADAPTER_RENDER **v5; // r13
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rax
  DXG_VMBUS_CHANNEL_BASE *v15; // rbx
  struct DXGKVMB_COMMAND_BASE *v16; // rcx
  void *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rbx
  PVOID v22; // [rsp+58h] [rbp-B0h] BYREF
  void *ProcessHandle; // [rsp+60h] [rbp-A8h] BYREF
  void *Handle; // [rsp+68h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  struct _CLIENT_ID ClientId; // [rsp+80h] [rbp-88h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-78h] BYREF
  struct DXGKVMB_COMMAND_BASE *v29[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+D8h] [rbp-30h]
  struct _KAPC_STATE ApcState; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v32[144]; // [rsp+218h] [rbp+110h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  Handle = nullptr;
  v2 = nullptr;
  v22 = nullptr;
  v3 = nullptr;
  v26 = 0;
  Global = DXGGLOBAL::GetGlobal();
  v5 = (ADAPTER_RENDER **)DXGGLOBAL::ReferenceAdapterByHostLuid(Global, *(_LUID *)(v1 + 24), &v26);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v32, (DXGADAPTER *const)v5, nullptr);
  if ( v5 == nullptr )
  {
    v6 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v6 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v6 + 32) = *(unsigned int *)(v1 + 24);
    WdLogGlobalForLineNumber = 14914;
LABEL_3:
    LODWORD(v7) = -1073741811;
    goto LABEL_14;
  }
  v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v32, nullptr);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v5, v9);
  if ( v8 < 0 )
  {
    v10 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v10 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v10 + 32) = *(unsigned int *)(v1 + 24);
    WdLogGlobalForLineNumber = 14928;
    goto LABEL_3;
  }
  ClientId.UniqueProcess = *(HANDLE *)(v1 + 40);
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ClientId.UniqueThread = nullptr;
  *(_QWORD *)&ObjectAttributes.Attributes = 576;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  ProcessHandle = nullptr;
  v11 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  v7 = v11;
  if ( v11 >= 0 )
  {
    Object = nullptr;
    v13 = ObReferenceObjectByHandle(ProcessHandle, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, nullptr);
    v3 = (struct _KPROCESS *)Object;
    v7 = v13;
    ZwClose(ProcessHandle);
    if ( (int)v7 >= 0 )
    {
      LODWORD(v7) = DxgkpCreateSharedObjectFromHostDesc(
                      v5[397],
                      (const unsigned __int8 *)v1,
                      (struct _DXGSHAREDALLOCOBJECT **)&v22);
      if ( (int)v7 >= 0 )
      {
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(v3, &ApcState);
        LODWORD(v7) = ObInsertObject(v22, nullptr, *(_DWORD *)(v1 + 48), 0, nullptr, &Handle);
        KeUnstackDetachProcess(&ApcState);
        v22 = nullptr;
        if ( (int)v7 < 0 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 15001;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to create nt handle in guest process",
            15001,
            0,
            0,
            0,
            0);
        }
      }
      else
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 14969;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to create shared resource for guest",
          14969,
          0,
          0,
          0,
          0);
        v2 = v22;
      }
    }
    else
    {
      WdLogSingleEntry2(2, *(_QWORD *)(v1 + 40), v7);
      v14 = *(_QWORD *)(v1 + 40);
      WdLogGlobalForLineNumber = 14961;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to reference process by handle for process id 0x%I64x, Status=0x%.8x",
        v14,
        v7,
        0,
        0,
        0);
    }
  }
  else
  {
    WdLogSingleEntry2(2, *(_QWORD *)(v1 + 40), v11);
    v12 = *(_QWORD *)(v1 + 40);
    WdLogGlobalForLineNumber = 14952;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to open process handle for process id 0x%I64x, Status=0x%.8x",
      v12,
      v7,
      0,
      0,
      0);
  }
LABEL_14:
  while ( 1 )
  {
    v15 = *((DXG_VMBUS_CHANNEL_BASE **)DXGGLOBAL::GetGlobal() + 210);
    *(__m128i *)v29 = 0;
    v30 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v29, v15, 0x38u, nullptr, nullptr, nullptr);
    v16 = v29[0];
    if ( v29[0] != nullptr )
      break;
    LODWORD(v7) = -1073741801;
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v29);
  }
  v17 = Handle;
  v18 = *(_QWORD *)(v1 + 32);
  *((_BYTE *)v29[0] + 12) = 1;
  *((_DWORD *)v16 + 3) &= 0x1FFu;
  *((_QWORD *)v16 + 4) = v18;
  *((_QWORD *)v16 + 6) = v17;
  *(_QWORD *)v16 = 0;
  *((_DWORD *)v16 + 2) = 0;
  *((_QWORD *)v16 + 2) = 1011;
  *((_DWORD *)v16 + 6) = v7;
  *((_DWORD *)v16 + 10) = 8;
  v19 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v15, (unsigned __int8 *)v29[1], v29[0], v30);
  if ( v19 >= 0 )
  {
    if ( (int)v7 >= 0 )
      goto LABEL_23;
  }
  else
  {
    v20 = v19;
    WdLogSingleEntry1(2, v19);
    WdLogGlobalForLineNumber = 13952;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendCompleteTransaction failed: 0x%I64x",
      v20,
      0,
      0,
      0,
      0);
  }
  if ( Handle != nullptr )
  {
    ObCloseHandle(Handle, 1);
  }
  else if ( v2 != nullptr )
  {
    ObfDereferenceObject(v2);
  }
LABEL_23:
  if ( v3 != nullptr )
    ObfDereferenceObject(v3);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v29);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
  return 0;
}

// ==================== 0x140245060: DXG_GUEST_GLOBAL_VMBUS::VmBusHostMonitorPower(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusHostMonitorPower(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // r14
  DXGGLOBAL *Global; // rax
  DXGGLOBAL *v3; // rax
  DWORD LowPart; // ebx
  DXGADAPTER *v5; // rax
  DXGADAPTER *v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // r8d
  const char *v9; // r9
  int v10; // edi
  unsigned __int64 v11; // rdx
  __int64 HighPart; // rdi
  DXGDODPRESENT *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-D8h]
  _LUID v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+70h] [rbp-90h]
  _BYTE v21[144]; // [rsp+80h] [rbp-80h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  v18 = 0;
  *(_OWORD *)&v17[0].LowPart = 0;
  v19 = *(_QWORD *)(v1 + 24);
  v20 = *(_DWORD *)(v1 + 32);
  Global = DXGGLOBAL::GetGlobal();
  if ( (int)REMOTEMONITORMAPPING::FindMappingFromHostId(
              (DXGGLOBAL *)((char *)Global + 305272),
              (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v19,
              (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)v17) >= 0 )
  {
    v3 = DXGGLOBAL::GetGlobal();
    LowPart = v17[0].LowPart;
    v5 = DXGGLOBAL::ReferenceAdapterByLuid(v3, v17[0], &v18);
    v6 = v5;
    if ( v5 != nullptr )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, v5, nullptr);
      v10 = COREADAPTERACCESS::AcquireExclusive(
              (COREADAPTERACCESS *)v21,
              (DXGADAPTER_EXCLUSIVEACCESS_REASON)(v8 + 1),
              v8,
              v9);
      DXGADAPTER::ReleaseReference(v6, v11);
      if ( v10 >= 0 )
      {
        if ( *((_QWORD *)v6 + 397) == 0 )
        {
          v13 = *(DXGDODPRESENT **)(*((_QWORD *)v6 + 396) + 464LL);
          if ( v13 != nullptr )
            DXGDODPRESENT::NotifyHostMonitorPowerState(v13, v17[1].HighPart, *(_BYTE *)(v1 + 36) & 1);
        }
      }
      else
      {
        HighPart = v17[0].HighPart;
        WdLogSingleEntry2(2, v17[0].HighPart, LowPart);
        WdLogGlobalForLineNumber = 15087;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Invalid adapter specified, AdapterLuid = 0x%08I64x%08I64x",
          HighPart,
          LowPart,
          0,
          0,
          0);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
    }
    else
    {
      v7 = v17[0].HighPart;
      WdLogSingleEntry2(2, v17[0].HighPart, LowPart);
      WdLogGlobalForLineNumber = 15076;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid adapter specified, GuestAdapterLuid = 0x%08I64x%08I64x",
        v7,
        LowPart,
        0,
        0,
        0);
    }
  }
  else
  {
    WdLogSingleEntry2(2, *(int *)(v1 + 28), *(unsigned int *)(v1 + 24));
    v16 = *(unsigned int *)(v1 + 24);
    v15 = *(int *)(v1 + 28);
    WdLogGlobalForLineNumber = 15066;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Could not find guest adapter info, HostAdapterLuid = 0x%08I64x%08I64x",
      v15,
      v16,
      0,
      0,
      0);
  }
  return 0;
}

// ==================== 0x14024b798: DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(DXGPROCESS *,uint,DXGSYNCOBJECT *,DXGDEVICESYNCOBJECT *,DXGRESOURCE *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
        DXG_GUEST_GLOBAL_VMBUS *this,
        DXGPROCESS *a2,
        unsigned int a3,
        DXGSYNCOBJECT *a4,
        DXGDEVICESYNCOBJECT *a5,
        DXGRESOURCE *a6)
{
  unsigned int v6; // edi
  struct DXGKVMB_COMMAND_BASE *v10; // rbx
  unsigned int HostProcess; // eax
  unsigned __int8 v12; // r8
  unsigned int HostHandle; // eax
  int v14; // eax
  __int64 v15; // rbx
  _MDL *v17; // [rsp+30h] [rbp-D0h]
  DXGPROCESS *v18; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-90h]
  unsigned int v21; // [rsp+180h] [rbp+80h] BYREF

  v6 = 0;
  v18 = a2;
  if ( a4 == nullptr && a5 == nullptr && a6 == nullptr )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 14025;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"pSyncObject || pDeviceSyncObject || pResource",
      14025,
      0,
      0,
      0,
      0);
  }
  v20 = 0;
  *(__m128i *)v19 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v19, this, 0x20u, nullptr, nullptr, nullptr);
  v10 = v19[0];
  if ( v19[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(v18);
    *((_BYTE *)v10 + 12) = 1;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *(_QWORD *)v10 = 0;
    *((_DWORD *)v10 + 2) = HostProcess;
    *((_QWORD *)v10 + 2) = 1004;
    if ( a6 != nullptr )
    {
      HostHandle = *((_DWORD *)a6 + 5);
    }
    else if ( a5 != nullptr )
    {
      HostHandle = *((_DWORD *)a5 + 11);
    }
    else
    {
      HostHandle = DXGSYNCOBJECT::GetHostHandle(a4, a3, v12);
    }
    *((_DWORD *)v10 + 6) = HostHandle;
    LODWORD(v18) = 8;
    v14 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
            this,
            (unsigned __int8 *)v19[1],
            v19[0],
            v20,
            &v21,
            (unsigned int *)&v18,
            v17);
    if ( v14 < 0 || (v14 = -1073741823, (unsigned int)v18 < 4) )
    {
      v15 = v14;
      WdLogSingleEntry1(2, v14);
      WdLogGlobalForLineNumber = 14045;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendCreateNtSharedObject failed: 0x%I64x",
        v15,
        0,
        0,
        0,
        0);
    }
    else
    {
      v6 = v21;
    }
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v19);
  return v6;
}

// ==================== 0x14024bb14: DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateProcess(DXGPROCESS *,_UNICODE_STRING const *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateProcess(
        DXG_GUEST_GLOBAL_VMBUS *this,
        DXGPROCESS *a2,
        const _UNICODE_STRING *a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rbx
  HANDLE CurrentProcessId; // rax
  size_t Length; // rdi
  char v9; // cl
  char v10; // al
  char v11; // cl
  __int64 CurrentProcess; // rax
  unsigned int v13; // ebx
  _MDL *v15; // [rsp+30h] [rbp-D0h]
  unsigned int v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-A0h]
  unsigned int v19; // [rsp+170h] [rbp+70h] BYREF

  v18 = 0;
  *(__m128i *)v17 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v17, this, 0x238u, nullptr, nullptr, nullptr);
  v6 = v17[0];
  if ( v17[0] == nullptr )
    goto LABEL_6;
  CurrentProcessId = PsGetCurrentProcessId();
  *((_BYTE *)v6 + 12) = 1;
  Length = 520;
  *((_DWORD *)v6 + 3) &= 0x1FFu;
  *((_QWORD *)v6 + 4) = CurrentProcessId;
  *(_QWORD *)v6 = 0;
  *((_DWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 2) = 1000;
  *((_QWORD *)v6 + 3) = a2;
  *((_BYTE *)v6 + 562) = 0;
  *(_DWORD *)((char *)v6 + 563) = 0;
  *((_BYTE *)v6 + 567) = 0;
  if ( a3->Length <= 0x208u )
    Length = a3->Length;
  memmove((char *)v6 + 40, a3->Buffer, Length);
  *((_WORD *)v6 + (Length >> 1) + 20) = 0;
  v9 = *((_BYTE *)v6 + 562) ^ (*((_BYTE *)a2 + 408) ^ *((_BYTE *)v6 + 562)) & 1;
  *((_BYTE *)v6 + 562) = v9;
  v10 = v9 ^ (v9 ^ (2 * (*((_DWORD *)a2 + 102) >> 2))) & 2;
  *((_BYTE *)v6 + 562) = v10;
  v11 = v10 ^ (v10 ^ (8 * (*((_DWORD *)a2 + 102) >> 5))) & 8;
  *((_BYTE *)v6 + 562) = v11;
  *((_BYTE *)v6 + 562) = v11 ^ (v11 ^ *((_DWORD *)a2 + 102) & 0xF0) & 0x10;
  CurrentProcess = PsGetCurrentProcess();
  v16[0] = 8;
  *((_BYTE *)v6 + 562) = *((_BYTE *)v6 + 562) & 0xFB | (PsGetProcessWow64Process(CurrentProcess) != 0 ? 4 : 0);
  if ( (int)DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v17[1], v17[0], v18, &v19, v16, v15) < 0
    || (v13 = v19, v16[0] < 4) )
  {
LABEL_6:
    v13 = 0;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v17);
  return v13;
}

// ==================== 0x14024c508: DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyKeyedMutex(uint,uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyKeyedMutex(DXG_GUEST_GLOBAL_VMBUS *this, int a2, int a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rax
  _MDL *v7; // [rsp+30h] [rbp-148h]
  struct DXGKVMB_COMMAND_BASE *v8[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-128h]

  v9 = 0;
  *(__m128i *)v8 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v8, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v8[0];
  *(_QWORD *)v8[0] = 0;
  *((_DWORD *)v6 + 5) = 0;
  *((_BYTE *)v6 + 12) = 1;
  *((_DWORD *)v6 + 3) &= 0x1FFu;
  *((_DWORD *)v6 + 2) = a2;
  *((_DWORD *)v6 + 4) = 1013;
  *((_DWORD *)v6 + 6) = a3;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v8[1], v8[0], v9, nullptr, nullptr, v7);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v8);
}

// ==================== 0x14024c5e0: DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyNtSharedObject(uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyNtSharedObject(DXG_GUEST_GLOBAL_VMBUS *this, int a2)
{
  struct DXGKVMB_COMMAND_BASE *v4; // rax
  _MDL *v5; // [rsp+30h] [rbp-148h]
  struct DXGKVMB_COMMAND_BASE *v6[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v7; // [rsp+50h] [rbp-128h]

  v7 = 0;
  *(__m128i *)v6 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v6, this, 0x20u, nullptr, nullptr, nullptr);
  v4 = v6[0];
  *(_QWORD *)v6[0] = 0;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_BYTE *)v4 + 12) = 1;
  *((_DWORD *)v4 + 3) &= 0x1FFu;
  *((_DWORD *)v4 + 4) = 1005;
  *((_DWORD *)v4 + 6) = a2;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v6[1], v6[0], v7, nullptr, nullptr, v5);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v6);
}

// ==================== 0x14024c780: DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(DXG_GUEST_GLOBAL_VMBUS *this, int a2)
{
  struct DXGKVMB_COMMAND_BASE *v4; // rax
  _MDL *v5; // [rsp+30h] [rbp-148h]
  struct DXGKVMB_COMMAND_BASE *v6[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v7; // [rsp+50h] [rbp-128h]

  v7 = 0;
  *(__m128i *)v6 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v6, this, 0x18u, nullptr, nullptr, nullptr);
  v4 = v6[0];
  *(_QWORD *)v6[0] = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_BYTE *)v4 + 12) = 1;
  *((_DWORD *)v4 + 3) &= 0x1FFu;
  *((_DWORD *)v4 + 2) = a2;
  *((_DWORD *)v4 + 4) = 1001;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v6[1], v6[0], v7, nullptr, nullptr, v5);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v6);
}

// ==================== 0x14024c84c: DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(uint,uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(DXG_GUEST_GLOBAL_VMBUS *this, int a2, int a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rax
  _MDL *v7; // [rsp+30h] [rbp-148h]
  struct DXGKVMB_COMMAND_BASE *v8[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-128h]

  v9 = 0;
  *(__m128i *)v8 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v8, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v8[0];
  *(_QWORD *)v8[0] = 0;
  *((_DWORD *)v6 + 5) = 0;
  *((_BYTE *)v6 + 12) = 1;
  *((_DWORD *)v6 + 3) &= 0x1FFu;
  *((_DWORD *)v6 + 2) = a2;
  *((_DWORD *)v6 + 4) = 1003;
  *((_DWORD *)v6 + 6) = a3;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v8[1], v8[0], v9, nullptr, nullptr, v7);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v8);
}

// ==================== 0x14024e4fc: DXG_GUEST_GLOBAL_VMBUS::VmBusSendIsFeatureEnabled(_DXGK_FEATURE_ID,DXGK_FEATURE_DESC *,_DXGK_ISFEATUREENABLED_RESULT *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendIsFeatureEnabled(
        DXG_GUEST_GLOBAL_VMBUS *this,
        _DXGK_FEATURE_ID a2,
        struct DXGK_FEATURE_DESC *a3,
        struct _DXGK_ISFEATUREENABLED_RESULT *a4)
{
  struct DXGKVMB_COMMAND_BASE *v8; // rax
  unsigned int v9; // ebx
  int v10; // eax
  _MDL *v12; // [rsp+30h] [rbp-D0h]
  unsigned int v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-A0h]
  _DWORD v16[2]; // [rsp+170h] [rbp+70h] BYREF
  __int16 v17; // [rsp+178h] [rbp+78h]
  int v18; // [rsp+17Ah] [rbp+7Ah]

  v15 = 0;
  *(__m128i *)v14 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v14, this, 0x20u, nullptr, nullptr, nullptr);
  v8 = v14[0];
  if ( v14[0] != nullptr )
  {
    *(_QWORD *)v14[0] = 0;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 5) = 0;
    *((_BYTE *)v8 + 12) = 1;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 4) = 1022;
    *((_DWORD *)v8 + 6) = a2;
    v13[0] = 16;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v14[1], v14[0], v15, v16, v13, v12);
    v9 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(3, v10);
      WdLogGlobalForLineNumber = 14377;
    }
    else
    {
      v9 = 0xC0000001;
      if ( v13[0] >= 0x10 )
      {
        v9 = v16[0];
        *(_DWORD *)a3 = v16[1];
        *((_WORD *)a3 + 2) = v17;
        *(_DWORD *)a4 = v18;
      }
    }
  }
  else
  {
    v9 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v14);
  return v9;
}

// ==================== 0x14024e9a0: DXG_GUEST_GLOBAL_VMBUS::VmBusSendNotifyProcessFreeze(uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendNotifyProcessFreeze(DXG_GUEST_GLOBAL_VMBUS *this, int a2)
{
  struct DXGKVMB_COMMAND_BASE *v4; // rax
  _MDL *v5; // [rsp+30h] [rbp-148h]
  struct DXGKVMB_COMMAND_BASE *v6[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v7; // [rsp+50h] [rbp-128h]

  v7 = 0;
  *(__m128i *)v6 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v6, this, 0x18u, nullptr, nullptr, nullptr);
  v4 = v6[0];
  *(_QWORD *)v6[0] = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_BYTE *)v4 + 12) = 1;
  *((_DWORD *)v4 + 3) &= 0x1FFu;
  *((_DWORD *)v4 + 2) = a2;
  *((_DWORD *)v4 + 4) = 1007;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v6[1], v6[0], v7, nullptr, nullptr, v5);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v6);
}

// ==================== 0x14024ea6c: DXG_GUEST_GLOBAL_VMBUS::VmBusSendNotifyProcessThaw(uint) ====================
void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendNotifyProcessThaw(DXG_GUEST_GLOBAL_VMBUS *this, int a2)
{
  struct DXGKVMB_COMMAND_BASE *v4; // rax
  _MDL *v5; // [rsp+30h] [rbp-148h]
  struct DXGKVMB_COMMAND_BASE *v6[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v7; // [rsp+50h] [rbp-128h]

  v7 = 0;
  *(__m128i *)v6 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v6, this, 0x18u, nullptr, nullptr, nullptr);
  v4 = v6[0];
  *(_QWORD *)v6[0] = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_BYTE *)v4 + 12) = 1;
  *((_DWORD *)v4 + 3) &= 0x1FFu;
  *((_DWORD *)v4 + 2) = a2;
  *((_DWORD *)v4 + 4) = 1008;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v6[1], v6[0], v7, nullptr, nullptr, v5);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v6);
}

// ==================== 0x14024f1d8: DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenKeyedMutex(DXGPROCESS *,DXGKEYEDMUTEX *,uint) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenKeyedMutex(
        DXG_GUEST_GLOBAL_VMBUS *this,
        DXGPROCESS *a2,
        DXGKEYEDMUTEX *a3,
        unsigned int a4)
{
  __int64 v6; // r8
  struct DXGKVMB_COMMAND_BASE *v10; // r9
  int v11; // esi
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  void *v15; // [rsp+20h] [rbp-E0h]
  _MDL *v16; // [rsp+30h] [rbp-D0h]
  unsigned int v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v18[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-90h]
  unsigned int v20; // [rsp+180h] [rbp+80h] BYREF
  int v21; // [rsp+184h] [rbp+84h]

  v6 = *((unsigned int *)a3 + 42);
  if ( (unsigned int)v6 > 0x1FFE0 )
  {
    WdLogSingleEntry1(2, v6 + 32);
    v15 = (void *)(*((unsigned int *)a3 + 42) + 32LL);
    WdLogGlobalForLineNumber = 14163;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid VM bus message size: 0x%I64x",
      (__int64)v15,
      0,
      0,
      0,
      0);
    return 2147483653LL;
  }
  v19 = 0;
  *(__m128i *)v18 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v18, this, v6 + 32, nullptr, nullptr, nullptr);
  v10 = v18[0];
  if ( v18[0] != nullptr )
  {
    v12 = *((_DWORD *)a3 + 42);
    v13 = *((_DWORD *)a3 + 8);
    v14 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v18[0] = 0;
    *((_DWORD *)v10 + 5) = 0;
    *((_BYTE *)v10 + 12) = 1;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *((_DWORD *)v10 + 6) = v13;
    *((_DWORD *)v10 + 2) = v14;
    *((_DWORD *)v10 + 4) = 1012;
    *((_DWORD *)v10 + 7) = v12;
    memmove((char *)v10 + 32, *((const void **)a3 + 20), *((unsigned int *)a3 + 42));
    v17[0] = 8;
    v11 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v18[1], v18[0], v19, &v20, v17, v16);
    if ( v11 >= 0 )
    {
      if ( v17[0] < 8 )
      {
        v11 = -1073741823;
      }
      else
      {
        v11 = v21;
        if ( v21 >= 0 )
        {
          DXGKEYEDMUTEX::SetHostHandle(a3, a4, v20);
          goto LABEL_11;
        }
      }
    }
    WdLogSingleEntry1(2, v11);
    WdLogGlobalForLineNumber = 14201;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmbusSendOpenSyncObject failed: 0x%I64x",
      v11,
      0,
      0,
      0,
      0);
    goto LABEL_11;
  }
  v11 = -1073741801;
LABEL_11:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v18);
  return (unsigned int)v11;
}

// ==================== 0x14024f414: DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpmRequest(_LUID,uint,uint,void *,ulong,void *,ulong *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpmRequest(
        DXG_GUEST_GLOBAL_VMBUS *this,
        _LUID a2,
        unsigned int a3,
        int a4,
        void *a5,
        size_t Size,
        void *a7,
        unsigned int *a8)
{
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // eax
  struct DXGKVMB_COMMAND_BASE *v13; // rcx
  int v15; // eax
  unsigned int v16; // r8d
  void *v17; // rdx
  int v18; // r8d
  int *v19; // r14
  int v20; // ebx
  unsigned int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rdi
  _MDL *v25; // [rsp+30h] [rbp-D0h]
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh]
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGKVMB_COMMAND_BASE *v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h]

  Src = a5;
  v10 = *a8 + 19;
  v27 = a4;
  v11 = v10 & 0xFFFFFFF8;
  v26 = a3;
  v12 = Size + 56;
  if ( (unsigned int)(Size + 56) > 0x20000 || v11 > 0x20000 )
  {
    v22 = v11;
    v23 = v11;
    v24 = v12;
    WdLogSingleEntry2(2, v12, v23);
    WdLogGlobalForLineNumber = 14556;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Either input buffer size (0x%I64x) or output buffer size (0x%I64x) is too big to go over VmBus",
      v24,
      v22,
      0,
      0,
      0);
    return 3221225485LL;
  }
  else
  {
    v30 = 0;
    *(__m128i *)v29 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v29, this, v12, nullptr, nullptr, nullptr);
    v13 = v29[0];
    if ( v29[0] != nullptr )
    {
      v15 = *a8;
      v16 = v26;
      *(_QWORD *)v29[0] = 0;
      *((_DWORD *)v13 + 2) = 0;
      *((_DWORD *)v13 + 5) = 0;
      v17 = Src;
      *((_DWORD *)v13 + 8) = v16;
      v18 = v27;
      *((_BYTE *)v13 + 12) = 1;
      *((_DWORD *)v13 + 3) &= 0x1FFu;
      *((_DWORD *)v13 + 9) = v18;
      *((_DWORD *)v13 + 4) = 1017;
      *((_LUID *)v13 + 3) = a2;
      *((_DWORD *)v13 + 10) = Size;
      *((_DWORD *)v13 + 11) = v15;
      memmove((char *)v13 + 48, v17, (unsigned int)Size);
      v19 = (int *)operator new[](v11, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
      Src = v19;
      v26 = v11;
      v20 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v29[1], v29[0], v30, v19, &v26, v25);
      if ( v20 >= 0 )
      {
        v20 = -1073741823;
        if ( v26 >= 8 )
        {
          v20 = *v19;
          if ( *v19 >= 0 )
          {
            v21 = v19[1];
            if ( v21 <= *a8 )
            {
              memmove(a7, v19 + 2, v21);
              *a8 = v19[1];
            }
          }
        }
      }
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&Src);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v29);
      return (unsigned int)v20;
    }
    else
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 14564;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate storage for input buffer",
        14564,
        0,
        0,
        0,
        0);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v29);
      return 3221225495LL;
    }
  }
}

// ==================== 0x14024fcd0: DXG_GUEST_GLOBAL_VMBUS::VmBusSendQueryEtwSession(void) ====================
_GUID *__fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendQueryEtwSession(
        DXG_GUEST_GLOBAL_VMBUS *this,
        _GUID *__return_ptr retstr)
{
  struct DXGKVMB_COMMAND_BASE *v4; // rax
  _GUID v5; // xmm0
  _MDL *v7; // [rsp+30h] [rbp-D0h]
  unsigned int v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v9[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v10; // [rsp+60h] [rbp-A0h]
  _GUID v11; // [rsp+170h] [rbp+70h] BYREF

  v10 = 0;
  *(__m128i *)v9 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v9, this, 0x18u, nullptr, nullptr, nullptr);
  v4 = v9[0];
  v8[0] = 16;
  *(_QWORD *)v9[0] = 0;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_BYTE *)v4 + 12) = 1;
  *((_DWORD *)v4 + 3) &= 0x1FFu;
  *((_DWORD *)v4 + 4) = 1009;
  if ( (int)DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v9[1], v9[0], v10, &v11, v8, v7) < 0
    || v8[0] < 0x10 )
  {
    v5 = 0;
  }
  else
  {
    v5 = v11;
  }
  *retstr = v5;
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v9);
  return retstr;
}

// ==================== 0x1402502f4: DXG_GUEST_GLOBAL_VMBUS::VmBusSendSetIoSpaceRegion(unsigned __int64,unsigned __int64,uint) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendSetIoSpaceRegion(
        DXG_GUEST_GLOBAL_VMBUS *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  struct DXGKVMB_COMMAND_BASE *v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  struct DXGKVMB_COMMAND_BASE *v12[2]; // [rsp+50h] [rbp-138h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-128h]

  v13 = 0;
  *(__m128i *)v12 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v12, this, 0x30u, nullptr, nullptr, nullptr);
  v8 = v12[0];
  if ( v12[0] != nullptr )
  {
    *(_QWORD *)v12[0] = 0;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 5) = 0;
    *((_BYTE *)v8 + 12) = 1;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 4) = 1010;
    *((_QWORD *)v8 + 3) = a2;
    *((_QWORD *)v8 + 4) = a3;
    *((_DWORD *)v8 + 10) = a4;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v12[1], v12[0], v13);
    v9 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2, v10);
      WdLogGlobalForLineNumber = 13938;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendSetIoSpaceRegion failed: 0x%I64x",
        v9,
        0,
        0,
        0,
        0);
    }
  }
  else
  {
    LODWORD(v9) = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v12);
  return (unsigned int)v9;
}

// ==================== 0x1402511e0: DXG_GUEST_GLOBAL_VMBUS::VmBusSendUpdateMonitorMapping(_LUID,uint,bool,uint) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendUpdateMonitorMapping(
        DXG_GUEST_GLOBAL_VMBUS *this,
        _LUID a2,
        int a3,
        unsigned __int8 a4,
        unsigned int a5)
{
  int v5; // r14d
  int v9; // edi
  struct DXGKVMB_COMMAND_BASE *v10; // rcx
  unsigned int v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+170h] [rbp+70h] BYREF

  v5 = a4;
  v9 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x23u )
  {
    v14 = 0;
    *(__m128i *)v13 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v13, this, 0x30u, nullptr, nullptr, nullptr);
    v10 = v13[0];
    if ( v13[0] == nullptr )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v13);
      return 3221225495LL;
    }
    *(_QWORD *)v13[0] = 0;
    *((_DWORD *)v10 + 2) = 0;
    *((_DWORD *)v10 + 5) = 0;
    *((_DWORD *)v10 + 9) = a5;
    *((_BYTE *)v10 + 12) = 1;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *((_DWORD *)v10 + 4) = 1019;
    *((_LUID *)v10 + 3) = a2;
    *((_DWORD *)v10 + 8) = a3;
    *((_DWORD *)v10 + 10) = v5;
    v12[0] = 8;
    v9 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v13[1], v13[0], v14, (char *)&v15, v12);
    if ( v9 >= 0 )
    {
      v9 = -1073741823;
      if ( v12[0] >= 4 )
        v9 = v15;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v13);
  }
  return (unsigned int)v9;
}

// ==================== 0x14025131c: DXG_GUEST_GLOBAL_VMBUS::VmBusSendVsyncControl(_LUID,uint,void *,bool) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendVsyncControl(
        DXG_GUEST_GLOBAL_VMBUS *this,
        _LUID a2,
        int a3,
        void *a4,
        bool a5)
{
  struct DXGKVMB_COMMAND_BASE *v9; // rcx
  int v10; // ebx
  unsigned int v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+170h] [rbp+70h] BYREF

  v14 = 0;
  *(__m128i *)v13 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v13, this, 0x38u, nullptr, nullptr, nullptr);
  v9 = v13[0];
  if ( v13[0] != nullptr )
  {
    *(_QWORD *)v13[0] = 0;
    *((_DWORD *)v9 + 2) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 + 12) = a5;
    *((_BYTE *)v9 + 12) = 1;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *((_DWORD *)v9 + 4) = 1016;
    *((_LUID *)v9 + 3) = a2;
    *((_DWORD *)v9 + 8) = a3;
    *((_QWORD *)v9 + 5) = a4;
    v12[0] = 8;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, (unsigned __int8 *)v13[1], v13[0], v14, (char *)&v15, v12);
    if ( v10 >= 0 )
    {
      v10 = -1073741823;
      if ( v12[0] >= 4 )
        v10 = v15;
    }
  }
  else
  {
    v10 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v13);
  return (unsigned int)v10;
}

// ==================== 0x140252e40: DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEventPassive(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEventPassive(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdi
  NTSTATUS v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rdx
  void *v5; // rcx
  NTSTATUS v6; // eax
  PVOID v7; // rbx
  PVOID *Object; // [rsp+20h] [rbp-29h]
  PVOID *Objecta; // [rsp+20h] [rbp-29h]
  PEPROCESS Process; // [rsp+50h] [rbp+7h] BYREF
  PVOID v12; // [rsp+58h] [rbp+Fh] BYREF
  struct _KAPC_STATE ApcState; // [rsp+60h] [rbp+17h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  Process = nullptr;
  memset(&ApcState, 0, sizeof(ApcState));
  v2 = PsLookupProcessByProcessId(*(HANDLE *)(v1 + 32), &Process);
  if ( v2 >= 0 )
  {
    v4 = *(_QWORD *)(v1 + 24);
    if ( (unsigned __int64)(v4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      WdLogSingleEntry1(3, v4);
      WdLogGlobalForLineNumber = 14420;
    }
    else
    {
      KeStackAttachProcess(Process, &ApcState);
      v5 = *(void **)(v1 + 24);
      v12 = nullptr;
      v6 = ObReferenceObjectByHandle(v5, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &v12, nullptr);
      v7 = v12;
      if ( v6 < 0 )
      {
        WdLogSingleEntry2(2, *(_QWORD *)(v1 + 24), Process);
        Objecta = *(PVOID **)(v1 + 24);
        WdLogGlobalForLineNumber = 14446;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Invalid event handle: 0x%I64x DXGPROCESS: 0x%I64x",
          (__int64)Objecta,
          (__int64)Process,
          0,
          0,
          0);
      }
      else
      {
        if ( *(_BYTE *)(v1 + 41) != 0 )
          KePulseEvent((PRKEVENT)v12, 0, 0);
        else
          KeSetEvent((PRKEVENT)v12, 0, 0);
        ObfDereferenceObject(v7);
      }
      KeUnstackDetachProcess(&ApcState);
      ObfDereferenceObject(Process);
    }
  }
  else
  {
    v3 = v2;
    WdLogSingleEntry2(2, *(_QWORD *)(v1 + 32), v2);
    Object = *(PVOID **)(v1 + 32);
    WdLogGlobalForLineNumber = 14411;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Unable to reference EPROCESS from process handle 0x%I64x Status: 0xI64x",
      (__int64)Object,
      v3,
      0,
      0,
      0);
  }
  return 0;
}

// ==================== 0x140253d30: DXG_GUEST_GLOBAL_VMBUS::VmBusWnfNotification(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusWnfNotification(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  struct _CLIENT_ID ClientId; // [rsp+50h] [rbp+7h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  void *ProcessHandle; // [rsp+B0h] [rbp+67h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  ClientId.UniqueProcess = *(HANDLE *)(v1 + 32);
  ClientId.UniqueThread = nullptr;
  ProcessHandle = nullptr;
  if ( *(_QWORD *)(v1 + 32) != 0
    && (*(_QWORD *)&ObjectAttributes.Length = 48,
        *(_QWORD *)&ObjectAttributes.Attributes = 576,
        ObjectAttributes.RootDirectory = nullptr,
        ObjectAttributes.ObjectName = nullptr,
        *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0,
        ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId) < 0) )
  {
    WdLogSingleEntry1(2, ClientId.UniqueProcess);
    WdLogGlobalForLineNumber = 14478;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to open process handle for process id 0x%I64x",
      (__int64)ClientId.UniqueProcess,
      0,
      0,
      0,
      0);
  }
  else
  {
    v2 = (_QWORD *)(v1 + 44);
    ZwUpdateWnfStateData(v1 + 24, v1 + 44, *(unsigned int *)(v1 + 40));
    if ( RtlCompareMemory((const void *)(v1 + 24), &WNF_DX_VIDMM_TRIM_NOTIFICATION, 8u) == 8
      && *(_DWORD *)v2 == *((_DWORD *)DXGGLOBAL::GetGlobal() + 252)
      && *(_DWORD *)(v1 + 48) == *((_DWORD *)DXGGLOBAL::GetGlobal() + 253) )
    {
      *v2 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 127);
      ZwUpdateWnfStateData(v1 + 24, v1 + 44, *(unsigned int *)(v1 + 40));
    }
    if ( ProcessHandle != nullptr )
      ZwClose(ProcessHandle);
  }
  return 0;
}

// ==================== 0x14034a294: DXG_GUEST_GLOBAL_VMBUS::VmBusSendAcquireKeyedMutexSync(DXGPROCESS *,DXGKEYEDMUTEX *,uint,unsigned __int64,int,_LARGE_INTEGER *,unsigned __int64 *,unsigned __int64 *) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendAcquireKeyedMutexSync(
        DXG_GUEST_GLOBAL_VMBUS *this,
        DXGPROCESS *a2,
        void **a3,
        unsigned int a4,
        unsigned __int64 a5,
        int a6,
        _LARGE_INTEGER *a7,
        unsigned __int64 *a8,
        unsigned __int64 *a9)
{
  LONGLONG QuadPart; // r14
  _DWORD *v12; // rdi
  int v14; // ebx
  unsigned int HostProcess; // eax
  int v16; // eax
  size_t v17; // r14
  unsigned int v18; // edi
  char *v19; // rbx
  int v20; // esi
  unsigned int HostHandle; // [rsp+50h] [rbp-B0h] BYREF
  DXGPROCESS *v22; // [rsp+58h] [rbp-A8h]
  unsigned __int64 *v23; // [rsp+60h] [rbp-A0h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-80h]
  char v26; // [rsp+84h] [rbp-7Ch] BYREF

  v22 = a2;
  v23 = a8;
  HostHandle = DXGKEYEDMUTEX::GetHostHandle((DXGKEYEDMUTEX *)a3, a4);
  if ( a7 != nullptr )
    QuadPart = a7->QuadPart;
  else
    QuadPart = 0;
  v25 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x40u, nullptr, nullptr, nullptr);
  v12 = P[0];
  if ( P[0] == nullptr )
  {
    if ( P[1] != nullptr && P[1] != &v26 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
  v14 = *((_DWORD *)a3 + 8);
  HostProcess = DXGPROCESS::GetHostProcess(v22);
  *(_QWORD *)v12 = 0;
  v12[5] = 0;
  v12[2] = HostProcess;
  v12[7] = HostHandle;
  *((_QWORD *)v12 + 4) = a5;
  v12[10] = a6;
  v16 = v12[14];
  *((_BYTE *)v12 + 12) = 1;
  v12[3] &= 0x1FFu;
  v12[4] = 1014;
  v12[6] = v14;
  *((_QWORD *)v12 + 6) = QuadPart;
  v12[14] = v16 & 0xFFFFFFFE | (a7 == nullptr);
  v17 = *((unsigned int *)a3 + 42);
  v18 = (v17 + 31) & 0xFFFFFFF8;
  if ( v18 > 0x20000 || v18 < (unsigned int)v17 )
  {
    WdLogSingleEntry1(3, v18);
    WdLogGlobalForLineNumber = 14246;
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return 2147483653LL;
  }
  else
  {
    v19 = (char *)operator new[](v18, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
    if ( v19 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 14253;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate output buffer for VmBusSendAcquireKeyedMutexSync",
        14253,
        0,
        0,
        0,
        0);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return 3221225495LL;
    }
    HostHandle = (v17 + 31) & 0xFFFFFFF8;
    v20 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
            this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v25,
            v19,
            &HostHandle);
    if ( v20 >= 0 )
    {
      if ( HostHandle < v18 )
      {
        v20 = -1073741823;
      }
      else
      {
        v20 = *(_DWORD *)v19;
        if ( (_DWORD)v17 != 0 )
          memmove(a3[20], v19 + 24, v17);
        *v23 = *((_QWORD *)v19 + 2);
        if ( a9 != nullptr )
          *a9 = *((_QWORD *)v19 + 1);
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v20;
  }
}

// ==================== 0x14043636c: DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(DXGPROCESS *,DXGDEVICE *,uint,DXGSYNCOBJECT *,DXGDEVICESYNCOBJECT *,uint,_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS) ====================
__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(
        DXG_GUEST_GLOBAL_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        unsigned int a4,
        DXGSYNCOBJECT *a5,
        DXGDEVICESYNCOBJECT *a6,
        unsigned int a7,
        _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS a8)
{
  __int64 v12; // rcx
  int v14; // r8d
  int v15; // edx
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v20; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-90h]
  char v22; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v23; // [rsp+188h] [rbp+80h] BYREF
  int v24; // [rsp+18Ch] [rbp+84h]
  __int64 v25; // [rsp+190h] [rbp+88h]
  unsigned __int64 v26; // [rsp+198h] [rbp+90h]

  v21 = 0;
  v20 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v20, this, 0x28u, nullptr, nullptr, nullptr);
  v12 = v20.m128i_i64[0];
  if ( v20.m128i_i64[0] != 0 )
  {
    v14 = *((_DWORD *)a5 + 21);
    if ( a3 != nullptr )
      v15 = *((_DWORD *)a3 + 118);
    else
      v15 = 0;
    *(_DWORD *)(v20.m128i_i64[0] + 8) = *((_DWORD *)a2 + 122);
    *(_DWORD *)(v12 + 32) = a7;
    *(_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *)(v12 + 36) = a8;
    *(_BYTE *)(v12 + 12) = 1;
    *(_DWORD *)(v12 + 12) &= 0x1FFu;
    *(_QWORD *)v12 = 0;
    *(_QWORD *)(v12 + 16) = 1002;
    *(_DWORD *)(v12 + 24) = v15;
    *(_DWORD *)(v12 + 28) = v14;
    v19 = 24;
    LODWORD(v16) = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
                     this,
                     (unsigned __int8 *)v20.m128i_i64[1],
                     (struct DXGKVMB_COMMAND_BASE *)v20.m128i_i64[0],
                     v21,
                     (char *)&v23,
                     &v19);
    if ( (int)v16 >= 0 )
    {
      if ( v19 < 0x18 )
      {
        LODWORD(v16) = -1073741823;
      }
      else
      {
        LODWORD(v16) = v24;
        if ( v24 >= 0 )
        {
          if ( a6 != nullptr )
          {
            v17 = v26;
            *((_DWORD *)a6 + 11) = v23;
            *((_QWORD *)a6 + 6) = v25;
            v18 = MapGuestFenceCpuVaToHost(v17, (void **)a6 + 7, (unsigned __int64 *)a6 + 10, (unsigned int *)a6 + 22);
            v16 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry1(2, v18);
              WdLogGlobalForLineNumber = 14128;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"MapCpuVaForParavirtualization failed: 0x%I64x",
                v16,
                0,
                0,
                0,
                0);
            }
          }
          else
          {
            DXGSYNCOBJECT::SetHostHandle(a5, a4, v23);
          }
          goto LABEL_18;
        }
      }
    }
    WdLogSingleEntry1(2, (int)v16);
    WdLogGlobalForLineNumber = 14138;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmbusSendOpenSyncObject failed: 0x%I64x",
      (int)v16,
      0,
      0,
      0,
      0);
LABEL_18:
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v20);
    return (unsigned int)v16;
  }
  if ( v20.m128i_i64[1] != 0 && (char *)v20.m128i_i64[1] != &v22 )
    ExFreePoolWithTag((PVOID)v20.m128i_i64[1], 0x4D767844u);
  return 3221225495LL;
}

