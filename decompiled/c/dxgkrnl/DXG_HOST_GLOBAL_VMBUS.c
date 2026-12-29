// Binary: dxgkrnl.sys
// Group:  DXG_HOST_GLOBAL_VMBUS.c
// Functions: 38

// ==================== 0x140028470: DXG_HOST_GLOBAL_VMBUS::VmBusSendPropagatePresentHistoryToken(void *,uint,DXGPRESENTHISTORYTOKENQUEUE *,_D3DKMT_PRESENTHISTORYTOKEN *,CRefCountedBuffer *,uchar) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendPropagatePresentHistoryToken(
        DXG_VMBUS_CHANNEL_BASE *this,
        unsigned int a2,
        DXGPRESENTHISTORYTOKENQUEUE *a3,
        _D3DKMT_PRESENTHISTORYTOKEN *a4,
        CRefCountedBuffer *a5,
        unsigned __int8 a6)
{
  DXG_VMBUS_CHANNEL_BASE *v6; // rbx
  unsigned __int8 v7[8]; // [rsp+60h] [rbp+7h] BYREF
  int v8; // [rsp+68h] [rbp+Fh]
  int v9; // [rsp+6Ch] [rbp+13h]
  __int64 v10; // [rsp+70h] [rbp+17h]
  DXGPRESENTHISTORYTOKENQUEUE *v11; // [rsp+78h] [rbp+1Fh]
  _D3DKMT_PRESENTHISTORYTOKEN *v12; // [rsp+80h] [rbp+27h]
  CRefCountedBuffer *v13; // [rsp+88h] [rbp+2Fh]
  unsigned __int64 v14; // [rsp+90h] [rbp+37h]

  v6 = this;
  v9 = 2;
  v10 = 1;
  v14 = 0;
  *(_QWORD *)v7 = 0;
  v8 = 0;
  v13 = a5;
  v12 = a4;
  v11 = a3;
  if ( a2 >= 0x18 )
  {
    LODWORD(this) = a6 ^ a6 & 0xFE;
    v14 = a6 ^ (unsigned __int64)(a6 & 0xFE);
  }
  if ( bTracingEnabled != 0 && (v14 & 1) == 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    McTemplateK0ppqqxdqp_EtwWriteTransfer(
      (_DWORD)this,
      (unsigned int)&EventRetirePresentHistory,
      (_DWORD)a3,
      0,
      (char)a4,
      2,
      0,
      0,
      0,
      0,
      (char)v6);
  DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v6, v7, (struct DXGKVMB_COMMAND_BASE *)v7, 0x38u);
}

// ==================== 0x140028b50: DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEventSinglePacket(DXG_SIGNAL_GUEST_CPU_EVENT *,DXGKVMB_SINGLEPACKETCONTEXT *) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEventSinglePacket(
        struct DXG_SIGNAL_GUEST_CPU_EVENT *a1,
        DXGKVMB_SINGLEPACKETCONTEXT *this)
{
  struct VMBPACKET__ *v4; // rsi
  __int64 v5; // rax
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rbx
  __int128 v10; // [rsp+60h] [rbp-9h] BYREF
  __int64 v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int128 v13; // [rsp+80h] [rbp+17h]

  v4 = (struct VMBPACKET__ *)((__int64 (__fastcall *)(_QWORD))qword_14016C598)(**(_QWORD **)a1);
  if ( v4 != nullptr )
  {
    v5 = *((_QWORD *)a1 + 1);
    v13 = 0;
    v11 = 0;
    v12 = v5;
    BYTE8(v13) = *((_BYTE *)a1 + 16);
    LOBYTE(v5) = *((_BYTE *)a1 + 18);
    v10 = 0;
    BYTE9(v13) = v5;
    BYTE12(v10) = 2;
    HIDWORD(v10) = WORD6(v10) & 0x1FF;
    *(_QWORD *)&v13 = 0;
    ((void (__fastcall *)(struct VMBPACKET__ *, DXGKVMB_SINGLEPACKETCONTEXT *))qword_14016C5E0)(v4, this);
    ((void (__fastcall *)(struct VMBPACKET__ *, void (__fastcall *)(struct VMBPACKET__ *, int, void *, unsigned int)))qword_14016C5D8)(
      v4,
      SinglePacketCompletionRoutine);
    _InterlockedIncrement((volatile signed __int32 *)this);
    *((_QWORD *)this + 1) = v4;
    v6 = VmBusSendAsyncPacket(v4, (struct DXGKVMB_COMMAND_BASE *)&v10, 48);
    if ( v6 < 0 )
    {
      v9 = v6;
      WdLogSingleEntry1(2, v6);
      WdLogGlobalForLineNumber = 7103;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendAsyncPacket failed. 0x%I64x", v9, 0, 0, 0, 0);
      ((void (__fastcall *)(struct VMBPACKET__ *))qword_14016C5A0)(v4);
      *((_QWORD *)this + 1) = 0;
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(this);
    }
    if ( *((_BYTE *)a1 + 17) == 0 )
      DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(a1);
  }
  else
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 7091;
    if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        7091,
        v7,
        v8,
        0,
        1,
        -1,
        (__int64)L"Failed to allocate VMBPACKET",
        179,
        0,
        0,
        0,
        0);
  }
}

// ==================== 0x140028d40: DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEvent(DXG_SIGNAL_GUEST_CPU_EVENT *,uchar) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEvent(DXG_VMBUS_CHANNEL_BASE **a1, char a2)
{
  DXG_VMBUS_CHANNEL_BASE *v2; // r10
  DXGGLOBAL *Global; // rax
  bool v5; // zf
  char v6; // r8
  bool v7; // cl
  DXG_VMBUS_CHANNEL_BASE *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  unsigned __int8 v11[16]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v12; // [rsp+60h] [rbp+27h]
  __int128 v13; // [rsp+70h] [rbp+37h]

  v2 = *a1;
  *(_OWORD *)v11 = 0;
  if ( v2 != nullptr )
  {
    v5 = *((_BYTE *)a1 + 16) == 0;
    v6 = *((_BYTE *)a1 + 18);
    v12 = 0;
    v13 = 0;
    v7 = !v5 || a2 != 0;
    LODWORD(v12) = 0;
    *(_QWORD *)&v13 = 0;
    v8 = a1[1];
    v11[12] = 2;
    *(_DWORD *)&v11[12] = *(_WORD *)&v11[12] & 0x1FF;
    v5 = *((_BYTE *)a1 + 19) == 0;
    *((_QWORD *)&v12 + 1) = v8;
    BYTE8(v13) = v7;
    BYTE9(v13) = v6;
    if ( !v5 )
      BYTE11(v13) |= 1u;
    v9 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v2, v11, (struct DXGKVMB_COMMAND_BASE *)v11, 0x30u);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2, v9);
      WdLogGlobalForLineNumber = 7041;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendAsyncMessage failed. 0x%I64x",
        v10,
        0,
        0,
        0,
        0);
    }
  }
  else
  {
    *(_QWORD *)&v12 = 0;
    *(_QWORD *)v11 = a1[1];
    if ( *((_BYTE *)a1 + 16) != 0 || (LOBYTE(v12) = 0, a2 != 0) )
      LOBYTE(v12) = 1;
    Global = DXGGLOBAL::GetGlobal();
    (*((void (__fastcall **)(unsigned __int8 *))Global + 3))(v11);
  }
  if ( *((_BYTE *)a1 + 17) == 0 )
    DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)a1);
}

// ==================== 0x14004ac30: DXG_HOST_GLOBAL_VMBUS::VmBusChannelProcessPacket(VMBCHANNEL__ *,VMBPACKETCOMPLETION__ *,void *,uint,uint) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v8; // r8d
  __int64 v9; // r13
  char v10; // r12
  int v11; // ecx
  char *v12; // rdi
  char v13; // al
  unsigned int v14; // ebp
  __int64 v15; // r14
  DXGGLOBAL *Global; // rax
  char *v17; // rax
  char *v18; // rbx
  int v19; // ecx
  int v20; // r8d
  void *v21; // rdx
  int v22; // edx
  void *v23; // rdx
  int v24; // edx
  int v25; // r8d
  int v26; // ecx
  const wchar_t *v27; // rax
  __int64 v28; // rax
  const wchar_t *v29; // r9
  char *v30; // [rsp+60h] [rbp-48h]
  int v32; // [rsp+C8h] [rbp+20h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v32 = 1;
  v9 = ((__int64 (*)(void))qword_14016C4E8)();
  v30 = nullptr;
  v10 = 1;
  v11 = 0;
  if ( *(_DWORD *)(v9 + 392) >= 0x28u )
  {
    if ( a4 < 0x10 )
    {
      WdLogSingleEntry0(2);
      v26 = 7197;
      WdLogGlobalForLineNumber = 7197;
      if ( bTracingEnabled == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) == 0 )
        goto LABEL_34;
      v27 = L"VmBusChannelProcessPacket: Invalid buffer size for extended header";
    }
    else
    {
      v11 = *(_DWORD *)a3;
      v30 = a3;
      if ( *(_DWORD *)a3 < a4 )
      {
        a4 -= v11;
        goto LABEL_2;
      }
      WdLogSingleEntry0(2);
      v26 = 7204;
      WdLogGlobalForLineNumber = 7204;
      if ( bTracingEnabled == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) == 0 )
        goto LABEL_34;
      v27 = L"VmBusChannelProcessPacket: Invalid ext header size";
    }
LABEL_41:
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(v26, v24, v25, 0, 0, -1, (__int64)v27, v26, 0, 0, 0, 0);
    goto LABEL_34;
  }
LABEL_2:
  if ( a4 < 0x10 )
  {
    WdLogSingleEntry0(2);
    v26 = 7211;
    WdLogGlobalForLineNumber = 7211;
    if ( bTracingEnabled == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) == 0 )
      goto LABEL_34;
    v27 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_BASE";
    goto LABEL_41;
  }
  v12 = &a3[v11];
  v13 = v12[12];
  if ( v13 != 1 )
  {
    if ( v13 != 0 )
    {
      WdLogSingleEntry0(2);
      v28 = 7263;
      v29 = L"VmBusChannelProcessPacket: Invalid channel type";
    }
    else
    {
      v32 = 0;
      if ( a4 >= 0x18 )
      {
        v14 = *((_DWORD *)v12 + 4);
        if ( v14 < 0x45 )
        {
          v15 = *(_QWORD *)v12;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
            goto LABEL_8;
          v21 = &EventVmBusProcessPacketDpcBegin;
          goto LABEL_48;
        }
        WdLogSingleEntry1(2, *((int *)v12 + 4));
        v28 = *((int *)v12 + 4);
        v29 = L"Invalid command is passed: %I64n";
        WdLogGlobalForLineNumber = 7250;
LABEL_53:
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v29, v28, 0, 0, 0, 0);
        goto LABEL_34;
      }
      WdLogSingleEntry0(2);
      v28 = 7244;
      v29 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST";
    }
LABEL_52:
    WdLogGlobalForLineNumber = v28;
    goto LABEL_53;
  }
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(2);
    v28 = 7220;
    v29 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VM_TO_HOST";
    goto LABEL_52;
  }
  v14 = *((_DWORD *)v12 + 4);
  if ( v14 - 1000 > 0x16 )
  {
    WdLogSingleEntry1(2, *((int *)v12 + 4));
    v28 = *((int *)v12 + 4);
    v29 = L"Invalid VM to Host command is passed: %I64n";
    WdLogGlobalForLineNumber = 7227;
    goto LABEL_53;
  }
  v15 = *(_QWORD *)v12;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    v21 = &EventVmBusProcessPacketGlobalDpcBegin;
LABEL_48:
    McTemplateK0pxq_EtwWriteTransfer((unsigned int)&DxgkControlGuid_Context, (_DWORD)v21, v8, (_DWORD)a1, v15, v14);
  }
LABEL_8:
  Global = DXGGLOBAL::GetGlobal();
  v17 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
  v18 = v17;
  if ( v17 != nullptr )
  {
    memset(v17, 0, 0xA0u);
    _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
    *((_QWORD *)v18 + 16) = a2;
    *((_QWORD *)v18 + 15) = v30;
    *((_QWORD *)v18 + 9) = a1;
    *((_DWORD *)v18 + 36) = a4;
    *((_QWORD *)v18 + 17) = v12;
    *((_DWORD *)v18 + 37) = a5;
    *((_QWORD *)v18 + 12) = *(_QWORD *)(v9 + 56);
    *((_QWORD *)v18 + 6) = VmBusProcessPacket;
    *((_QWORD *)v18 + 7) = v18;
    if ( *(_BYTE *)(v9 + 339) != 0
      && ((unsigned int)DXG_DEFERRED_WORK_QUEUE_DPC::GetNumWorkItems((DXG_DEFERRED_WORK_QUEUE_DPC *)(v9 + 408)) != 0
       || (*((_DWORD *)v12 + 3) & 0x100) != 0) )
    {
      DXG_DEFERRED_WORK_QUEUE_DPC::QueueWorkItem(
        (DXG_DEFERRED_WORK_QUEUE_DPC *)(v9 + 408),
        (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)(v18 + 32));
    }
    else
    {
      v18[156] = 1;
      *((_QWORD *)v18 + 2) = VmBusProcessPacket;
      *((_QWORD *)v18 + 3) = v18;
      *(_QWORD *)v18 = 0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v18, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
    }
    v10 = 0;
  }
  else
  {
    WdLogSingleEntry0(6);
    v19 = 7314;
    WdLogGlobalForLineNumber = 7314;
    if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        7314,
        v22,
        v20,
        0,
        1,
        -1,
        (__int64)L"Failed to allocated a work item",
        146,
        0,
        0,
        0,
        0);
  }
  if ( v32 == 1 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
      goto LABEL_16;
    v23 = &EventVmBusProcessPacketGlobalDpcEnd;
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
      goto LABEL_16;
    v23 = &EventVmBusProcessPacketDpcEnd;
  }
  McTemplateK0pxqt_EtwWriteTransfer(v19, (_DWORD)v23, v20, (_DWORD)a1, v15, v14, v18 != nullptr);
LABEL_16:
  if ( v10 != 0 )
LABEL_34:
    VmBusCompletePacket(a2, nullptr, 0);
}

// ==================== 0x140082018: DXG_HOST_GLOBAL_VMBUS::VmBusSendHostMonitorPower(void *,_LUID,uint,uchar) ====================
static __int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendHostMonitorPower(
        DXG_VMBUS_CHANNEL_BASE *a1,
        _LUID a2,
        int a3,
        char a4)
{
  int v4; // eax
  __int64 v5; // rdi
  unsigned __int8 v7[8]; // [rsp+50h] [rbp-30h] BYREF
  int v8; // [rsp+58h] [rbp-28h]
  int v9; // [rsp+5Ch] [rbp-24h]
  __int64 v10; // [rsp+60h] [rbp-20h]
  _LUID v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+70h] [rbp-10h]
  BOOL v13; // [rsp+74h] [rbp-Ch]

  v9 = 2;
  v11 = a2;
  v12 = a3;
  v10 = 6;
  v13 = a4 != 0;
  *(_QWORD *)v7 = 0;
  v8 = 0;
  v4 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(a1, v7, (struct DXGKVMB_COMMAND_BASE *)v7, 0x28u);
  v5 = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry1(2, v4);
    WdLogGlobalForLineNumber = 7164;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendAsyncMessage failed. 0x%I64x", v5, 0, 0, 0, 0);
  }
  return (unsigned int)v5;
}

// ==================== 0x1400820fc: DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestData(void *,uchar,SETGUESTDATA_DATATYPE,void *) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestData(
        DXG_VMBUS_CHANNEL_BASE **a1,
        char a2,
        enum SETGUESTDATA_DATATYPE a3,
        _DWORD *a4)
{
  DXG_VMBUS_CHANNEL_BASE *v4; // rax
  DXG_VMBUS_CHANNEL_BASE *v5; // rcx
  int v6; // eax
  __int64 v7; // rbx
  unsigned __int8 v8[16]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v9; // [rsp+60h] [rbp+27h]
  DXG_VMBUS_CHANNEL_BASE *v10; // [rsp+68h] [rbp+2Fh]
  __int128 v11; // [rsp+70h] [rbp+37h]

  v4 = a1[1];
  if ( v4 != nullptr )
  {
    v5 = *a1;
    v11 = 0;
    *(_OWORD *)v8 = 0;
    v8[12] = 2;
    *(_DWORD *)&v8[12] = *(_WORD *)&v8[12] & 0x1FF;
    v9 = 0;
    v10 = v4;
    LODWORD(v11) = *a4;
    LODWORD(v9) = 2;
    DWORD2(v11) = a2 != 0;
    v6 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v5, v8, (struct DXGKVMB_COMMAND_BASE *)v8, 0x30u);
    if ( v6 < 0 )
    {
      v7 = v6;
      WdLogSingleEntry1(2, v6);
      WdLogGlobalForLineNumber = 7136;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendAsyncMessage failed. 0x%I64x", v7, 0, 0, 0, 0);
    }
  }
}

// ==================== 0x140082200: DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestDataDword(void *,ulong) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestDataDword(
        DXG_VMBUS_CHANNEL_BASE **a1,
        int a2,
        enum SETGUESTDATA_DATATYPE a3)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestData(a1, 0, a3, &v3);
}

// ==================== 0x14023c96c: DXG_HOST_GLOBAL_VMBUS::CreateVmBusChannel(void *,DXGPROCESSVMWP *) ====================
__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::CreateVmBusChannel(struct VMBCHANNEL__ **this, void *a2, DXGPROCESSVMWP *a3)
{
  DXGGLOBAL *Global; // rax
  void *v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  unsigned int v11; // [rsp+48h] [rbp-51h]
  _UNICODE_STRING v12; // [rsp+60h] [rbp-39h] BYREF
  _DWORD v13[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 (__fastcall *v14)(struct VMBCHANNEL__ *); // [rsp+78h] [rbp-21h]
  void (__fastcall *v15)(struct VMBCHANNEL__ *); // [rsp+80h] [rbp-19h]
  void (__fastcall *v16)(struct VMBCHANNEL__ *); // [rsp+88h] [rbp-11h]
  void (__fastcall *v17)(struct VMBCHANNEL__ *); // [rsp+90h] [rbp-9h]
  void (__fastcall *v18)(struct VMBCHANNEL__ *); // [rsp+98h] [rbp-1h]
  _GUID v19; // [rsp+A0h] [rbp+7h] BYREF
  _GUID v20; // [rsp+B0h] [rbp+17h] BYREF
  wchar_t v21[10]; // [rsp+C0h] [rbp+27h] BYREF

  if ( *this != nullptr )
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXG_GUEST_VIRTUALGPU_VMBUS *)this);
  v12.Buffer = v21;
  v14 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelOpened;
  v15 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelClosed;
  v16 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelSuspend;
  v17 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelStarted;
  v18 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelPostStarted;
  wcscpy(v21, L"DXGK_Host");
  *(_QWORD *)&v12.Length = 1310738;
  v13[0] = 1;
  v13[1] = 48;
  Global = DXGGLOBAL::GetGlobal();
  v7 = *((void **)a3 + 74);
  v11 = *((_QWORD *)Global + 216) >> 20;
  v19 = (_GUID)DxgkPerVmVmBusChanelInstanceId;
  v20 = (_GUID)DxgkPerVmVmBusChannelType;
  v8 = CreateServerVmBusChannel(
         a2,
         v7,
         g_pDeviceObject,
         (__m128i *)&v20,
         &v19,
         &v12,
         (struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *)v13,
         (void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int))DXG_HOST_GLOBAL_VMBUS::VmBusChannelProcessPacket,
         (void (*)(struct VMBCHANNEL__ *, unsigned int))CompositionSurfaceObject::SetPaired,
         v11,
         this);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(2, v8);
    WdLogGlobalForLineNumber = 6603;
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
    *(this + 11) = a3;
  }
  return (unsigned int)v9;
}

// ==================== 0x14023f610: DXG_HOST_GLOBAL_VMBUS::VmBusAcquireKeyedMutexSync(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusAcquireKeyedMutexSync(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  _LARGE_INTEGER *v2; // rbx
  __int64 v3; // rax
  unsigned int *v4; // rdi
  unsigned int v5; // ebp
  unsigned __int64 *v6; // r14
  _LARGE_INTEGER *v8; // r9
  _LARGE_INTEGER v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = (_LARGE_INTEGER *)CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(a1);
  if ( v2 == nullptr )
    return 0;
  v3 = DxgkpAcquireKeyedMutexFromHandle(*((DXGPROCESS **)a1 + 12));
  v4 = (unsigned int *)v3;
  if ( v3 == 0 )
    return 0;
  v5 = *(_DWORD *)(v3 + 168) + 24;
  v6 = (unsigned __int64 *)operator new[](v5, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
  if ( v6 == nullptr )
  {
    DXGKEYEDMUTEX::ReleaseReference((DXGKEYEDMUTEX *)v4);
    return 0;
  }
  v9.QuadPart = 0;
  v8 = nullptr;
  if ( (v2[7].LowPart & 1) == 0 )
  {
    v8 = &v9;
    v9 = v2[6];
  }
  *(_DWORD *)v6 = DXGKEYEDMUTEX::AcquireSync(
                    v2[3].HighPart,
                    v2[4].QuadPart,
                    v2[5].LowPart,
                    v8,
                    (DXGKEYEDMUTEX *)(v6 + 2),
                    v6 + 3,
                    v4[42],
                    v6 + 1,
                    false);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v6, v5);
  DXGKEYEDMUTEX::ReleaseReference((DXGKEYEDMUTEX *)v4);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  return 1;
}

// ==================== 0x140240000: DXG_HOST_GLOBAL_VMBUS::VmBusChannelClosed(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelClosed(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_GLOBAL_VMBUS::VmBusChannelClosed", (wchar_t *)L"%p", a1);
}

// ==================== 0x140240100: DXG_HOST_GLOBAL_VMBUS::VmBusChannelOpened(VMBCHANNEL__ *) ====================
static __int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelOpened(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_GLOBAL_VMBUS::VmBusChannelOpened", (wchar_t *)L"%p", a1);
  return 0;
}

// ==================== 0x140240260: DXG_HOST_GLOBAL_VMBUS::VmBusChannelPostStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelPostStarted(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_GLOBAL_VMBUS::VmBusChannelPostStarted", (wchar_t *)L"%p", a1);
}

// ==================== 0x140240360: DXG_HOST_GLOBAL_VMBUS::VmBusChannelStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelStarted(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rbx
  DXGGLOBAL *Global; // rax
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_GLOBAL_VMBUS::VmBusChannelStarted", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v4,
    (DXGPUSHLOCK *const)(v2 + 176),
    *(_QWORD *)(v2 + 184) != (_QWORD)KeGetCurrentThread());
  *(_BYTE *)(v2 + 230) = 0;
  Global = DXGGLOBAL::GetGlobal();
  HOSTVMMONITORMAPPING::GuestResumed((DXGGLOBAL *)((char *)Global + 305328));
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
}

// ==================== 0x140240540: DXG_HOST_GLOBAL_VMBUS::VmBusChannelSuspend(VMBCHANNEL__ *) ====================
static void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelSuspend(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rbx
  DXGGLOBAL *Global; // rax
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_HOST_GLOBAL_VMBUS::VmBusChannelSuspend", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v4,
    (DXGPUSHLOCK *const)(v2 + 176),
    *(_QWORD *)(v2 + 184) != (_QWORD)KeGetCurrentThread());
  *(_BYTE *)(v2 + 230) = 1;
  Global = DXGGLOBAL::GetGlobal();
  HOSTVMMONITORMAPPING::GuestPaused((DXGGLOBAL *)((char *)Global + 305328));
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
}

// ==================== 0x140240740: DXG_HOST_GLOBAL_VMBUS::VmBusCompleteTransaction(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCompleteTransaction(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v2; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  int v6; // eax
  struct VMBPACKETCOMPLETION__ *v7; // rcx
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
  if ( v2 == nullptr )
    return 0;
  v4 = *((unsigned int *)v2 + 10);
  v5 = *((unsigned int *)a1 + 36);
  if ( v5 < v4 + 48 )
  {
    WdLogSingleEntry2(3, (unsigned int)v5, v4);
    WdLogGlobalForLineNumber = 8171;
    return 0;
  }
  v6 = DXGVIRTUALMACHINE::CompleteTransaction(
         *(DXGVIRTUALMACHINE **)(*((_QWORD *)a1 + 12) + 592LL),
         *((_QWORD *)v2 + 4),
         *((_DWORD *)v2 + 6),
         (char *)v2 + 48,
         *((_DWORD *)v2 + 10));
  v7 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
  v8 = v6;
  VmBusCompletePacket(v7, &v8, 4u);
  return 1;
}

// ==================== 0x1402414f0: DXG_HOST_GLOBAL_VMBUS::VmBusCreateNtSharedObject(DXGADAPTER_VMBUS_PACKET *) ====================
static char __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateNtSharedObject(DXGPROCESS **a1)
{
  DXGPROCESS **v1; // r15
  char v2; // bl
  DXGPROCESS *v3; // rsi
  _DWORD *v4; // rax
  _QWORD *v5; // rdi
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v6; // r12
  DXGSYNCOBJECT *v7; // r15
  unsigned int *v8; // r12
  HMGRTABLE *v9; // r8
  unsigned int v10; // edx
  int v11; // r10d
  _HMGRENTRY_TYPE EntryType; // eax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // r8
  __int64 v16; // r15
  int v17; // edx
  int v18; // edx
  __int64 v19; // r15
  unsigned __int64 v20; // r15
  unsigned int v21; // ecx
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // r15
  const wchar_t *v25; // r9
  unsigned int v26; // r9d
  unsigned int v27; // ecx
  __int64 v28; // r8
  int v29; // edx
  struct DXGRESOURCE *v30; // rdx
  int v31; // eax
  __int64 Src; // [rsp+20h] [rbp-99h]
  __int64 v34; // [rsp+50h] [rbp-69h] BYREF
  __int64 v35; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v36[8]; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v37[24]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v38[4]; // [rsp+80h] [rbp-39h] BYREF
  __m128i v39; // [rsp+A0h] [rbp-19h]
  _BYTE v40[96]; // [rsp+B0h] [rbp-9h] BYREF
  _HMGRENTRY_TYPE v42; // [rsp+128h] [rbp+6Fh]
  unsigned int v43; // [rsp+130h] [rbp+77h] BYREF
  DXGPROCESS *Current; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = a1;
  v2 = 0;
  Current = DXGPROCESS::GetCurrent();
  v43 = 0;
  v3 = Current;
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v36, nullptr);
  v4 = operator new(0x20u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *v4 = 0;
    *((_QWORD *)v4 + 1) = 0;
    v4[6] = 1;
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((struct DXGADAPTER_VMBUS_PACKET *)v1);
    if ( v6 == nullptr )
      goto LABEL_56;
    v35 = 0;
    v7 = nullptr;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37, v3);
    v8 = (unsigned int *)((char *)v6 + 24);
    v9 = (DXGPROCESS *)((char *)v3 + 280);
    v10 = (*v8 >> 6) & 0xFFFFFF;
    if ( v10 >= *((_DWORD *)v3 + 74)
      || (v11 = *(_DWORD *)(*(_QWORD *)v9 + 16LL * v10 + 8),
          ((*v8 >> 25) & 0x60) != (*(_BYTE *)(*(_QWORD *)v9 + 16LL * v10 + 8) & 0x60))
      || (v11 & 0x2000) != 0
      || (v11 & 0x1F) == 0 )
    {
      v13 = *v8;
      goto LABEL_50;
    }
    EntryType = HMGRTABLE::GetEntryType(v9, v10);
    v42 = EntryType;
    if ( EntryType != 4 )
    {
      if ( EntryType == 8 )
      {
        v20 = *v8;
        v21 = (*v8 >> 6) & 0xFFFFFF;
        if ( v21 < *((_DWORD *)Current + 74) )
        {
          v22 = *((_QWORD *)Current + 35);
          v23 = *(_DWORD *)(v22 + 16LL * v21 + 8);
          if ( (((unsigned int)v20 >> 25) & 0x60) == (v23 & 0x60) && (v23 & 0x2000) == 0 && (v23 & 0x1F) != 0 )
          {
            v24 = 2 * ((v20 >> 6) & 0xFFFFFF);
            if ( (*(_BYTE *)(v22 + 8 * v24 + 8) & 0x1F) == 8 )
            {
              v7 = *(DXGSYNCOBJECT **)(v22 + 8 * v24);
              if ( v7 != nullptr && (*((_DWORD *)v7 + 53) & 2) != 0 )
              {
                DXGSYNCOBJECT::AddReference(v7);
                goto LABEL_41;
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
        WdLogSingleEntry1(2, *v8);
        WdLogGlobalForLineNumber = 7578;
        goto LABEL_27;
      }
      v13 = *v8;
      if ( EntryType == 11 )
      {
        v14 = (v13 >> 6) & 0xFFFFFF;
        if ( v14 >= *((_DWORD *)Current + 74) )
          goto LABEL_16;
        v15 = *((_QWORD *)Current + 35);
        v16 = 2LL * v14;
        v17 = *(_DWORD *)(v15 + 16LL * v14 + 8);
        if ( ((v13 >> 25) & 0x60) != (v17 & 0x60) )
          goto LABEL_16;
        if ( (v17 & 0x2000) != 0 )
          goto LABEL_16;
        v18 = v17 & 0x1F;
        if ( v18 == 0 )
          goto LABEL_16;
        if ( v18 != 11 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_16:
          WdLogSingleEntry1(2, *v8);
          WdLogGlobalForLineNumber = 7590;
LABEL_27:
          v25 = L"Invalid sync object handle: 0x%I64x";
LABEL_28:
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v25, *v8, 0, 0, 0, 0);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
LABEL_29:
          v1 = a1;
          goto LABEL_52;
        }
        v19 = *(_QWORD *)(v15 + 8 * v16);
        if ( v19 == 0 || (*(_DWORD *)(v19 + 72) & 2) == 0 )
          goto LABEL_16;
        v7 = *(DXGSYNCOBJECT **)(v19 + 32);
        DXGSYNCOBJECT::AddReference(v7);
LABEL_41:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
        v31 = v42;
        if ( v42 == 4 )
        {
          v38[0] = 48;
          v38[3] = 512;
          v38[1] = 0;
          v38[2] = 0;
          v39 = 0;
          v34 = 0;
          if ( (int)DxgkShareObjectsInternal(0, 0, 0, 1, v8, (__int64)v38, 0x10000000u, (__int64)&v35, (__int64)&v34) < 0 )
          {
            WdLogSingleEntry1(2, *v8);
            Src = *v8;
            WdLogGlobalForLineNumber = 7617;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Fail to create Nt Shareed object, handle: 0x%I64x",
              Src,
              0,
              0,
              0,
              0);
            goto LABEL_29;
          }
          v7 = (DXGSYNCOBJECT *)v34;
          v31 = 4;
        }
        v5[1] = v7;
        v1 = a1;
        *(_DWORD *)v5 = v31;
        v5[2] = v35;
        DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v40, a1[12]);
        v43 = HMGRTABLE::AllocHandle((DXGPROCESS *)((char *)a1[12] + 280), v5, (_HMGRENTRY_TYPE)13, 0, 0);
        if ( v43 == 0 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 7643;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to allocate NT shared object handle",
            7643,
            0,
            0,
            0,
            0);
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
        goto LABEL_52;
      }
LABEL_50:
      WdLogSingleEntry1(2, v13);
      v25 = L"Invalid object handle: 0x%I64x";
      WdLogGlobalForLineNumber = 7603;
      goto LABEL_28;
    }
    v26 = *v8;
    v27 = (*v8 >> 6) & 0xFFFFFF;
    if ( v27 < *((_DWORD *)Current + 74) )
    {
      v28 = *((_QWORD *)Current + 35);
      v29 = *(_DWORD *)(v28 + 16LL * v27 + 8);
      if ( ((v26 >> 25) & 0x60) == (v29 & 0x60) && (v29 & 0x2000) == 0 && (v29 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v28 + 16LL * ((v26 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 4 )
        {
          v30 = *(struct DXGRESOURCE **)(v28 + 16LL * ((v26 >> 6) & 0xFFFFFF));
          goto LABEL_40;
        }
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
      }
    }
    v30 = nullptr;
LABEL_40:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&Current, v30);
    DXGRESOURCEREFERENCE::MoveAssign((DXGRESOURCEREFERENCE *)v36, (DXGRESOURCEREFERENCE *)&Current);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&Current);
    goto LABEL_41;
  }
  v5 = nullptr;
  WdLogSingleEntry0(6);
  WdLogGlobalForLineNumber = 7555;
  DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate DXGSHAREDVMOBJECT", 7555, 0, 0, 0, 0);
LABEL_52:
  if ( v43 == 0 && v5 != nullptr )
    DXGSHAREDVMOBJECT::ReleaseReference((DXGSHAREDVMOBJECT *)v5);
  VmBusCompletePacket(v1[16], &v43, 4u);
  v2 = 1;
LABEL_56:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v36);
  return v2;
}

// ==================== 0x140241ce0: DXG_HOST_GLOBAL_VMBUS::VmBusCreateProcess(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateProcess(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_CREATEPROCESS *v2; // rax
  struct DXGKVMB_COMMAND_CREATEPROCESS *v3; // r15
  unsigned __int8 v4; // dl
  unsigned int v5; // r14d
  bool v6; // di
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // eax
  DXGFASTMUTEX *v12; // rbx
  DXGPROCESS *v13; // rbx
  _QWORD *v14; // r12
  unsigned int v15; // edi
  int v16; // edx
  char v17; // al
  char ProcessID; // al
  __int64 v19; // rbx
  struct VMBPACKETCOMPLETION__ *v20; // rcx
  int v22; // [rsp+68h] [rbp-39h]
  unsigned int v23; // [rsp+6Ch] [rbp-35h] BYREF
  DXGPROCESS *v24; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v26; // [rsp+90h] [rbp-11h] BYREF
  int v27; // [rsp+98h] [rbp-9h]
  struct _KAPC_STATE ApcState; // [rsp+A0h] [rbp-1h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>(a1);
  v3 = v2;
  if ( v2 == nullptr )
    return 0;
  v4 = *((_BYTE *)v2 + 562);
  v5 = 0;
  v24 = nullptr;
  v6 = false;
  if ( (v4 & 0x10) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 7347;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process flag, bWslProcess is not supported",
      7347,
      0,
      0,
      0,
      0);
    v26 = 58001484;
    v27 = 0;
    RtlLogUnexpectedCodepath(&v26);
    return 0;
  }
  if ( (v4 & 3) == 3 || ((v4 >> 2) & (unsigned __int8)(v4 | (v4 >> 1)) & 1) != 0 )
  {
    WdLogSingleEntry0(2);
    v9 = 7356;
    v10 = L"Invalid process flags";
    goto LABEL_42;
  }
  v7 = *((_QWORD *)a1 + 12);
  v8 = *(_QWORD *)(v7 + 592);
  if ( *(_DWORD *)(v8 + 392) >= 0x1Bu )
  {
    v6 = (v4 & 8) != 0;
    if ( (v4 & 8) != 0 && (v4 & 7) != 0 )
    {
      WdLogSingleEntry0(2);
      v9 = 7375;
      v10 = L"Invalid process Linux/WSL flags";
LABEL_42:
      WdLogGlobalForLineNumber = v9;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
      return 0;
    }
  }
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v8) > 0xFFFF )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 6555;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Too many VM processes created", 6555, 0, 0, 0, 0);
    WdLogSingleEntry0(2);
    v9 = 7383;
    v10 = L"To  many VM processes created";
    goto LABEL_42;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v7 + 56), &ApcState);
  v11 = DXGPROCESS::CreateDxgProcess(&v24, (DXGPROCESS *)v7, *((DXGPROCESS **)v3 + 3), 0, nullptr);
  v22 = v11;
  if ( v11 < 0 )
  {
    v19 = v11;
    WdLogSingleEntry1(2, v11);
    WdLogGlobalForLineNumber = 7467;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to create VM process: 0x%I64x", v19, 0, 0, 0, 0);
  }
  else
  {
    v12 = (DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 368);
    DXGFASTMUTEX::Acquire(v12);
    DXGPROCESS::AcquireReference((DXGPROCESS *)v7);
    DXGFASTMUTEX::Release(v12);
    v13 = v24;
    if ( v6 )
      *((_DWORD *)v24 + 102) |= 0x20u;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25, (DXGPROCESS *)v7);
    v14 = (_QWORD *)(v7 + 280);
    v5 = HMGRTABLE::AllocHandle((HMGRTABLE *)(v7 + 280), v13, (_HMGRENTRY_TYPE)12, 0, 0);
    if ( v5 == 0 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 7421;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to allocate process handle: 0x%I64x",
        7421,
        0,
        0,
        0,
        0);
      DXGPROCESS::DestroyDxgProcess(v13);
      KeUnstackDetachProcess(&ApcState);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
      return 0;
    }
    v15 = (v5 >> 6) & 0xFFFFFF;
    if ( v15 < *(_DWORD *)(v7 + 296) )
    {
      v16 = *(_DWORD *)(*v14 + 16LL * v15 + 8);
      if ( ((v5 >> 25) & 0x60) == (*(_BYTE *)(*v14 + 16LL * v15 + 8) & 0x60) && (v16 & 0x2000) == 0 && (v16 & 0x1F) != 0 )
        *(_DWORD *)(*v14 + 16 * (((unsigned __int64)v5 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    *((_DWORD *)v13 + 159) = v5;
    DXGPROCESSVM::SetVmProcessName(v13, (unsigned __int16 *)v3 + 20);
    *(_QWORD *)(*((_QWORD *)v13 + 8) + 88LL) = *((_QWORD *)v3 + 4);
    v17 = *((_BYTE *)v3 + 562);
    if ( (v17 & 2) != 0 )
    {
      *((_DWORD *)v13 + 102) |= 4u;
    }
    else if ( (v17 & 1) != 0 )
    {
      *((_DWORD *)v13 + 102) |= 1u;
    }
    else if ( (v17 & 4) != 0 )
    {
      *((_DWORD *)v13 + 102) |= 8u;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      ProcessID = (unsigned __int8)DXGPROCESS::GetProcessID(v13);
      McTemplateK0ppqqpppz_EtwWriteTransfer(
        *((_DWORD *)v13 + 122),
        (unsigned int)&EventCreateDxgProcessVm,
        (_DWORD)v3 + 40,
        (_DWORD)v13,
        ProcessID,
        *((_DWORD *)v13 + 122),
        *((_DWORD *)v13 + 102),
        *(_QWORD *)(*((_QWORD *)v13 + 8) + 88LL),
        *((_QWORD *)v13 + 75),
        *(_QWORD *)(*((_QWORD *)v13 + 74) + 592LL),
        (__int64)v3 + 40);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 248));
    if ( v15 < *(_DWORD *)(v7 + 296)
      && ((v5 >> 25) & 0x60) == (*(_BYTE *)(*v14 + 16LL * v15 + 8) & 0x60)
      && (*(_DWORD *)(*v14 + 16LL * v15 + 8) & 0x1F) != 0 )
    {
      if ( (*(_DWORD *)(*v14 + 16LL * ((v5 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224,
          0,
          0,
          0,
          0);
      }
      *(_DWORD *)(*v14 + 16LL * ((v5 >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
    }
    *(_QWORD *)(v7 + 256) = 0;
    ExReleasePushLockExclusiveEx(v7 + 248, 0);
    KeLeaveCriticalRegion();
  }
  KeUnstackDetachProcess(&ApcState);
  if ( v22 >= 0 )
  {
    v20 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
    v23 = v5;
    VmBusCompletePacket(v20, &v23, 4u);
    return 1;
  }
  _InterlockedDecrement(*(volatile signed __int32 **)(v7 + 592));
  return 0;
}

// ==================== 0x140243140: DXG_HOST_GLOBAL_VMBUS::VmBusDestroyKeyedMutex(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroyKeyedMutex(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rax
  int v3; // eax
  struct VMBPACKETCOMPLETION__ *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  if ( v2 != nullptr )
  {
    v3 = DXGKEYEDMUTEX::DestroyLocal(*((_DWORD *)v2 + 6));
    v4 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
    v6 = v3;
    VmBusCompletePacket(v4, &v6, 4u);
    LOBYTE(v2) = 1;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x140243190: DXG_HOST_GLOBAL_VMBUS::VmBusDestroyNtSharedObject(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroyNtSharedObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rdi
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // r8
  int v7; // ecx
  DXGSHAREDVMOBJECT *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct VMBPACKETCOMPLETION__ *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-98h]
  int v13; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-60h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+70h] [rbp-48h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  if ( v2 == nullptr )
    return 0;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v14,
    *((DXGPROCESS **)a1 + 12));
  v4 = *((_QWORD *)a1 + 12);
  v5 = (*((_DWORD *)v2 + 6) >> 6) & 0xFFFFFF;
  if ( v5 >= *(_DWORD *)(v4 + 296) )
    goto LABEL_9;
  v6 = *(_QWORD *)(v4 + 280);
  if ( ((*((_DWORD *)v2 + 6) >> 25) & 0x60) != (*(_BYTE *)(v6 + 16LL * v5 + 8) & 0x60) )
    goto LABEL_9;
  if ( (*(_DWORD *)(v6 + 16LL * v5 + 8) & 0x2000) != 0 )
    goto LABEL_9;
  v7 = *(_DWORD *)(v6 + 16LL * v5 + 8) & 0x1F;
  if ( v7 == 0 )
    goto LABEL_9;
  if ( v7 != 13 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_9:
    v8 = nullptr;
    goto LABEL_10;
  }
  v8 = *(DXGSHAREDVMOBJECT **)(v6 + 16LL * v5);
LABEL_10:
  v9 = *((unsigned int *)v2 + 6);
  if ( v8 == nullptr )
  {
    WdLogSingleEntry1(2, v9);
    v12 = *((unsigned int *)v2 + 6);
    WdLogGlobalForLineNumber = 7670;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid NT shared object handle: 0x%I64x",
      v12,
      0,
      0,
      0,
      0);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return 0;
  }
  HMGRTABLE::FreeHandle((HMGRTABLE *)(*((_QWORD *)a1 + 12) + 280LL), v9);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  v10 = *((_QWORD *)a1 + 12);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v10 + 56), &ApcState);
  DXGSHAREDVMOBJECT::ReleaseReference(v8);
  KeUnstackDetachProcess(&ApcState);
  v11 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
  v13 = 0;
  VmBusCompletePacket(v11, &v13, 4u);
  return 1;
}

// ==================== 0x1402434a0: DXG_HOST_GLOBAL_VMBUS::VmBusDestroyProcess(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroyProcess(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYPROCESS *v2; // rax
  struct DXGKVMB_COMMAND_DESTROYPROCESS *v3; // rdi
  __int64 v4; // r14
  unsigned int v5; // eax
  __int64 v6; // r8
  int v7; // ecx
  struct _EX_RUNDOWN_REF *v8; // rbx
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // r9
  int v12; // edx
  __int64 v14; // [rsp+20h] [rbp-79h]
  int v15; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v17[48]; // [rsp+70h] [rbp-29h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+A0h] [rbp+7h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYPROCESS>(a1);
  v3 = v2;
  if ( v2 == nullptr )
    return (unsigned __int8)v2;
  v4 = *((_QWORD *)a1 + 12);
  v15 = -1073741823;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v4 + 56), &ApcState);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v16, (DXGPROCESS *)v4);
  v5 = (*((_DWORD *)v3 + 2) >> 6) & 0xFFFFFF;
  if ( v5 < *(_DWORD *)(v4 + 296) )
  {
    v6 = *(_QWORD *)(v4 + 280);
    if ( ((*((_DWORD *)v3 + 2) >> 25) & 0x60) == (*(_BYTE *)(v6 + 16LL * v5 + 8) & 0x60)
      && (*(_DWORD *)(v6 + 16LL * v5 + 8) & 0x2000) == 0 )
    {
      v7 = *(_DWORD *)(v6 + 16LL * v5 + 8) & 0x1F;
      if ( v7 != 0 )
      {
        if ( v7 == 12 )
        {
          v8 = *(struct _EX_RUNDOWN_REF **)(v6 + 16LL * v5);
          if ( v8 != nullptr )
          {
            v9 = *((_DWORD *)v3 + 2);
            v10 = (v9 >> 6) & 0xFFFFFF;
            if ( (unsigned int)v10 < *(_DWORD *)(v4 + 296) )
            {
              v11 = *(_QWORD *)(v4 + 280);
              v12 = *(_DWORD *)(v11 + 16 * v10 + 8);
              if ( ((v9 >> 25) & 0x60) == (*(_BYTE *)(v11 + 16 * v10 + 8) & 0x60)
                && (v12 & 0x2000) == 0
                && (v12 & 0x1F) != 0 )
              {
                *(_DWORD *)(v11 + 16 * (((unsigned __int64)v9 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
              }
            }
          }
          goto LABEL_9;
        }
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
      }
    }
  }
  v8 = nullptr;
LABEL_9:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
  if ( v8 != nullptr )
  {
    ExWaitForRundownProtectionRelease(v8 + 30);
    CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v17, (DXGPROCESS *)v8, 1u);
    DXGPROCESS::DestroyDxgProcess((DXGPROCESS *)v8);
    v15 = 0;
    CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v17);
  }
  else
  {
    WdLogSingleEntry1(2, *((unsigned int *)v3 + 2));
    v14 = *((unsigned int *)v3 + 2);
    WdLogGlobalForLineNumber = 7507;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to get process by handle: 0x%I64x",
      v14,
      0,
      0,
      0,
      0);
  }
  KeUnstackDetachProcess(&ApcState);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
  LOBYTE(v2) = 1;
  return (unsigned __int8)v2;
}

// ==================== 0x140243720: DXG_HOST_GLOBAL_VMBUS::VmBusDummy(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDummy(struct VMBPACKETCOMPLETION__ **a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  VmBusCompletePacket(a1[16], &v2, 4u);
  return 1;
}

// ==================== 0x140245450: DXG_HOST_GLOBAL_VMBUS::VmBusIsFeatureEnabled(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusIsFeatureEnabled(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rax
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v3; // rbx
  const struct DXGK_FEATURE_DESC *FeatureDescriptor; // rax
  _DWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v7; // [rsp+28h] [rbp-20h]
  _BYTE v8[6]; // [rsp+2Ah] [rbp-1Eh] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v6[0] = DpiIsFeatureEnabled(0, *((unsigned int *)v2 + 6), 0, v8, 0, 0);
    if ( (v8[2] & 2) != 0 )
    {
      FeatureDescriptor = DxgkGetFeatureDescriptor((enum _DXGK_FEATURE_ID)*((_DWORD *)v3 + 6));
      v6[1] = *(_DWORD *)FeatureDescriptor;
      v7 = *((_WORD *)FeatureDescriptor + 2);
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v6, 0x10u);
    LOBYTE(v2) = 1;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x140245c60: DXG_HOST_GLOBAL_VMBUS::VmBusLogEventGlobal(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusLogEventGlobal(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_GETDEVICESTATE_VB *v1; // rax
  struct DXGKVMB_COMMAND_GETDEVICESTATE_VB *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]

  v1 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>(a1);
  v2 = v1;
  if ( v1 != nullptr )
  {
    v3 = *((int *)v1 + 8);
    v4 = *((unsigned int *)v1 + 7);
    v5 = *((int *)v1 + 6);
    if ( (int)v3 >= 0 )
    {
      WdLogSingleEntry2(4, v5, v4);
      WdLogGlobalForLineNumber = 8531;
    }
    else
    {
      WdLogSingleEntry3(2, v3, v5, (unsigned int)v4);
      v9 = *((unsigned int *)v2 + 7);
      v8 = *((int *)v2 + 6);
      v7 = *((int *)v2 + 8);
      WdLogGlobalForLineNumber = 8526;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Status: 0x%I64x, Scenario: 0x%I64x, EventId: 0x%I64x",
        v7,
        v8,
        v9,
        0,
        0);
    }
    if ( *((_DWORD *)v2 + 6) == 1 && _InterlockedCompareExchange(&dword_14016CDE4, 1, 0) == 0 )
      DxgCreateLiveDumpWithWdLogs(
        *((_DWORD *)v2 + 7),
        *((_QWORD *)v2 + 5),
        *((_QWORD *)v2 + 6),
        *((_QWORD *)v2 + 7),
        *((_QWORD *)v2 + 8),
        *((_BYTE *)v2 + 72));
  }
  return 0;
}

// ==================== 0x140246ad0: DXG_HOST_GLOBAL_VMBUS::VmBusNotifyProcessFreeze(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusNotifyProcessFreeze(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  DXGPROCESS *Current; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  Current = DXGPROCESS::GetCurrent();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v3, (DXGPROCESS *)((char *)Current + 104), 0);
  DXGPROCESS::NotifyProcessFreeze(Current);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v3);
  return 0;
}

// ==================== 0x140246b10: DXG_HOST_GLOBAL_VMBUS::VmBusNotifyProcessThaw(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusNotifyProcessThaw(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  DXGPROCESS *Current; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  Current = DXGPROCESS::GetCurrent();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v3, (DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v3);
  DXGPROCESS::NotifyProcessThaw(Current);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v3);
  return 0;
}

// ==================== 0x140247720: DXG_HOST_GLOBAL_VMBUS::VmBusOpenSyncObject(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpenSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_CREATEDEVICE *v2; // rax
  struct DXGKVMB_COMMAND_CREATEDEVICE *v3; // rdi
  _DWORD *v4; // rbx
  unsigned int v5; // esi
  _DWORD *v6; // r14
  unsigned int v7; // edx
  int v8; // r8d
  _HMGRENTRY_TYPE EntryType; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  const wchar_t *v14; // r9
  __int64 v15; // rax
  DXGSHAREDVMOBJECT *v16; // rsi
  DXGSYNCOBJECT *v17; // rbx
  DXGGLOBAL *Global; // rax
  DXGPROCESS *Current; // rax
  unsigned __int64 v20; // rbx
  DXGPROCESS *v21; // rdi
  char *v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // r8
  int v25; // edx
  __int64 v26; // rbx
  unsigned int v27; // edx
  DXGPROCESS *v28; // r8
  struct DXGDEVICE *v29; // rbx
  unsigned int v30; // r9d
  DXGGLOBAL *v31; // rax
  __int64 v32; // rbx
  unsigned int v33; // r14d
  __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rbx
  int v37; // edx
  __int64 v38; // rbx
  __int64 v39; // rbx
  unsigned int v40; // r14d
  __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // rbx
  int v44; // edx
  DXGSYNCOBJECT *v45; // rbx
  ADAPTER_RENDER *v46; // rdx
  DXGPROCESS *v47; // rax
  unsigned __int64 v48; // rbx
  DXGPROCESS *v49; // rdi
  char *v50; // rsi
  unsigned int v51; // ecx
  __int64 v52; // r8
  int v53; // edx
  __int64 v54; // rbx
  DXGGLOBAL *v55; // rax
  DXGGLOBAL *v56; // rax
  DXGPROCESS *v57; // rax
  unsigned __int64 v58; // rbx
  DXGPROCESS *v59; // rdi
  char *v60; // rsi
  unsigned int v61; // ecx
  __int64 v62; // r8
  int v63; // edx
  __int64 v64; // rbx
  __int64 v66; // [rsp+28h] [rbp-E0h]
  __int64 v67; // [rsp+28h] [rbp-E0h]
  __int64 v68; // [rsp+28h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-E0h]
  __int64 v70; // [rsp+28h] [rbp-E0h]
  unsigned int v71; // [rsp+40h] [rbp-C8h]
  _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v72; // [rsp+58h] [rbp-B0h]
  _BYTE v73[8]; // [rsp+88h] [rbp-80h] BYREF
  struct DXGDEVICE *v74; // [rsp+90h] [rbp-78h] BYREF
  void *v75; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v76[16]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v77[16]; // [rsp+B0h] [rbp-58h] BYREF
  DXGADAPTERSYNCOBJECT *v78; // [rsp+C0h] [rbp-48h] BYREF
  DXGADAPTERSYNCOBJECT *v79; // [rsp+C8h] [rbp-40h] BYREF
  DXGSYNCOBJECT *v80; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v81[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v82[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v83[24]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v84[4]; // [rsp+110h] [rbp+8h] BYREF
  void *v85; // [rsp+120h] [rbp+18h]
  _BYTE v86[160]; // [rsp+128h] [rbp+20h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *((_DWORD *)v2 + 9) &= ~2u;
    v4 = *((_DWORD **)a1 + 12);
    *(_OWORD *)v84 = 0;
    v85 = nullptr;
    v5 = *((_DWORD *)v2 + 7);
    v6 = v4 + 62;
    DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v4 + 62));
    v7 = (v5 >> 6) & 0xFFFFFF;
    if ( v7 < v4[74]
      && (v8 = *(_DWORD *)(*((_QWORD *)v4 + 35) + 16LL * v7 + 8),
          ((v5 >> 25) & 0x60) == (*(_BYTE *)(*((_QWORD *)v4 + 35) + 16LL * v7 + 8) & 0x60))
      && (v8 & 0x2000) == 0
      && (v8 & 0x1F) != 0 )
    {
      EntryType = HMGRTABLE::GetEntryType((HMGRTABLE *)(v4 + 70), v7);
    }
    else
    {
      EntryType = 0;
    }
    _InterlockedDecrement(v6 + 4);
    ExReleasePushLockSharedEx(v6, 0);
    KeLeaveCriticalRegion();
    if ( EntryType == 13 )
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v83, *((DXGPROCESS **)a1 + 12));
      v10 = *((_QWORD *)a1 + 12);
      v11 = (*((_DWORD *)v3 + 7) >> 6) & 0xFFFFFF;
      if ( v11 < *(_DWORD *)(v10 + 296) )
      {
        v12 = *(_QWORD *)(v10 + 280);
        if ( ((*((_DWORD *)v3 + 7) >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
          && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
        {
          v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
          if ( v13 != 0 )
          {
            if ( v13 == 13 )
            {
              v16 = *(DXGSHAREDVMOBJECT **)(v12 + 16LL * v11);
              if ( v16 != nullptr )
              {
                if ( *(_DWORD *)v16 != 4 )
                {
                  WdLogSingleEntry1(2, *(int *)v16);
                  v15 = *(int *)v16;
                  v14 = L"Invalid shared vm object type: 0x%I64x";
                  WdLogGlobalForLineNumber = 7840;
                  goto LABEL_17;
                }
                v17 = *(DXGSYNCOBJECT **)(*((_QWORD *)v16 + 1) + 32LL);
                if ( v17 != nullptr )
                {
                  DXGSHAREDVMOBJECT::AddReference(v16);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
                  Global = DXGGLOBAL::GetGlobal();
                  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v81, Global, false);
                  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v81);
                  v84[1] = DXGSYNCOBJECT::Open(
                             v17,
                             nullptr,
                             nullptr,
                             nullptr,
                             v84,
                             nullptr,
                             nullptr,
                             0,
                             nullptr,
                             false,
                             0,
                             nullptr,
                             nullptr,
                             false,
                             false);
                  if ( (v84[1] & 0x80000000) == 0 )
                  {
                    Current = DXGPROCESS::GetCurrent();
                    v20 = v84[0];
                    v21 = Current;
                    v22 = (char *)Current + 248;
                    DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)Current + 248));
                    v23 = ((unsigned int)v20 >> 6) & 0xFFFFFF;
                    if ( v23 < *((_DWORD *)v21 + 74) )
                    {
                      v24 = *((_QWORD *)v21 + 35);
                      v25 = *(_DWORD *)(v24 + 16LL * v23 + 8);
                      if ( (((unsigned int)v20 >> 25) & 0x60) == (v25 & 0x60) && (v25 & 0x1F) != 0 )
                      {
                        v26 = 2 * ((v20 >> 6) & 0xFFFFFF);
                        if ( (*(_DWORD *)(v24 + 8 * v26 + 8) & 0x2000) == 0 )
                        {
                          WdLogSingleEntry0(1);
                          WdLogGlobalForLineNumber = 224;
                          DxgkLogInternalTriageEvent(
                            0,
                            262146,
                            -1,
                            (unsigned int)L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                            224,
                            0,
                            0,
                            0,
                            0);
                        }
                        *(_DWORD *)(*((_QWORD *)v21 + 35) + 8 * v26 + 8) &= ~0x2000u;
                      }
                    }
                    *((_QWORD *)v21 + 32) = 0;
                    ExReleasePushLockExclusiveEx(v22, 0);
                    KeLeaveCriticalRegion();
                  }
                  else
                  {
                    WdLogSingleEntry2(2, *((unsigned int *)v3 + 7), -1073741811);
                    v66 = *((unsigned int *)v3 + 7);
                    WdLogGlobalForLineNumber = 7878;
                    DxgkLogInternalTriageEvent(
                      0,
                      0x40000,
                      -1,
                      (unsigned int)L"Failed to open sync object (0x%I64x), returning 0x%I64x",
                      v66,
                      -1073741811,
                      0,
                      0,
                      0);
                  }
                  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v81);
                  DXGSHAREDVMOBJECT::ReleaseReference(v16);
                  goto LABEL_78;
                }
                WdLogSingleEntry1(2, *((unsigned int *)v3 + 7));
                v14 = L"Cannot open keyed mutex from a shared resource which doesn't include a keyed mutex: 0x%I64x";
                WdLogGlobalForLineNumber = 7852;
LABEL_16:
                v15 = *((unsigned int *)v3 + 7);
LABEL_17:
                DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v14, v15, 0, 0, 0, 0);
                v84[1] = 0xC000000D;
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
LABEL_78:
                VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v84, 0x18u);
                LOBYTE(v2) = 1;
                return (unsigned __int8)v2;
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
      WdLogSingleEntry1(2, *((unsigned int *)v3 + 7));
      v14 = L"Invalid shared vm object handle: 0x%I64x";
      WdLogGlobalForLineNumber = 7834;
      goto LABEL_16;
    }
    v27 = *((_DWORD *)v3 + 6);
    if ( v27 == 0 )
    {
      v55 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v82, v55, false);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v82);
      v80 = nullptr;
      v79 = nullptr;
      v56 = DXGGLOBAL::GetGlobal();
      v84[1] = DXGGLOBAL::OpenSyncObject(v56, *((_DWORD *)v3 + 7), &v80, v84, &v79);
      if ( (v84[1] & 0x80000000) == 0 )
      {
        v57 = DXGPROCESS::GetCurrent();
        v58 = v84[0];
        v59 = v57;
        v60 = (char *)v57 + 248;
        DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)v57 + 248));
        v61 = ((unsigned int)v58 >> 6) & 0xFFFFFF;
        if ( v61 < *((_DWORD *)v59 + 74) )
        {
          v62 = *((_QWORD *)v59 + 35);
          v63 = *(_DWORD *)(v62 + 16LL * v61 + 8);
          if ( (((unsigned int)v58 >> 25) & 0x60) == (v63 & 0x60) && (v63 & 0x1F) != 0 )
          {
            v64 = 2 * ((v58 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v62 + 8 * v64 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0,
                262146,
                -1,
                (unsigned int)L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224,
                0,
                0,
                0,
                0);
            }
            *(_DWORD *)(*((_QWORD *)v59 + 35) + 8 * v64 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)v59 + 32) = 0;
        ExReleasePushLockExclusiveEx(v60, 0);
        KeLeaveCriticalRegion();
      }
      else
      {
        WdLogSingleEntry2(2, *((unsigned int *)v3 + 7), -1073741811);
        v70 = *((unsigned int *)v3 + 7);
        WdLogGlobalForLineNumber = 7955;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to open sync object (0x%I64x), returning 0x%I64x",
          v70,
          -1073741811,
          0,
          0,
          0);
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v82);
      goto LABEL_78;
    }
    v28 = *((DXGPROCESS **)a1 + 11);
    v74 = nullptr;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v73, v27, v28, &v74);
    v29 = v74;
    if ( v74 == nullptr )
    {
      WdLogSingleEntry2(2, *((unsigned int *)v3 + 6), -1073741811);
      v67 = *((unsigned int *)v3 + 6);
      WdLogGlobalForLineNumber = 7891;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v67,
        -1073741811,
        0,
        0,
        0);
      v84[1] = 0xC000000D;
LABEL_36:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v73);
      goto LABEL_78;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v77, v74);
    COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v86, v29, (enum _DXGDEVICEACCESS_TYPE)0, v30, false);
    v84[1] = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, nullptr);
    if ( (v84[1] & 0x80000000) != 0 )
    {
LABEL_38:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v77);
      goto LABEL_36;
    }
    v31 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v76, v31, false);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v76);
    v32 = *((_QWORD *)a1 + 12);
    v33 = *((_DWORD *)v3 + 7);
    v34 = v32 + 248;
    DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v32 + 248));
    v35 = (v33 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v35 < *(_DWORD *)(v32 + 296)
      && (v36 = *(_QWORD *)(v32 + 280),
          v37 = *(_DWORD *)(v36 + 16 * v35 + 8),
          ((v33 >> 25) & 0x60) == (*(_BYTE *)(v36 + 16 * v35 + 8) & 0x60))
      && (v37 & 0x2000) == 0
      && (v37 & 0x1F) != 0
      && (*(_BYTE *)(v36 + 16 * (((unsigned __int64)v33 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
    {
      v38 = *(_QWORD *)(v36 + 16 * (((unsigned __int64)v33 >> 6) & 0xFFFFFF));
    }
    else
    {
      v38 = 0;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 16));
    ExReleasePushLockSharedEx(v34, 0);
    KeLeaveCriticalRegion();
    if ( v38 != 0 )
    {
      v45 = *(DXGSYNCOBJECT **)(v38 + 32);
      goto LABEL_59;
    }
    v39 = *((_QWORD *)a1 + 12);
    v40 = *((_DWORD *)v3 + 7);
    v41 = v39 + 248;
    DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v39 + 248));
    v42 = (v40 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v42 < *(_DWORD *)(v39 + 296) )
    {
      v43 = *(_QWORD *)(v39 + 280);
      v44 = *(_DWORD *)(v43 + 16 * v42 + 8);
      if ( ((v40 >> 25) & 0x60) == (*(_BYTE *)(v43 + 16 * v42 + 8) & 0x60) && (v44 & 0x2000) == 0 && (v44 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v43 + 16 * (((unsigned __int64)v40 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 8 )
        {
          v45 = *(DXGSYNCOBJECT **)(v43 + 16 * (((unsigned __int64)v40 >> 6) & 0xFFFFFF));
LABEL_54:
          _InterlockedDecrement((volatile signed __int32 *)(v41 + 16));
          ExReleasePushLockSharedEx(v41, 0);
          KeLeaveCriticalRegion();
          if ( v45 == nullptr )
          {
            WdLogSingleEntry2(2, *((unsigned int *)v3 + 7), -1073741811);
            v68 = *((unsigned int *)v3 + 7);
            WdLogGlobalForLineNumber = 7913;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Invalid sync object (0x%I64x) specified, returning 0x%I64x",
              v68,
              -1073741811,
              0,
              0,
              0);
            v84[1] = 0xC000000D;
LABEL_56:
            DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v76);
            goto LABEL_38;
          }
LABEL_59:
          v46 = *((ADAPTER_RENDER **)v74 + 2);
          v72.0 = *((struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E *)v3
                  + 9);
          v71 = *((_DWORD *)v3 + 8);
          v78 = nullptr;
          v75 = nullptr;
          v84[1] = DXGSYNCOBJECT::Open(
                     v45,
                     v46,
                     v74,
                     nullptr,
                     v84,
                     &v75,
                     (unsigned __int64 *)&v84[2],
                     v71,
                     &v78,
                     true,
                     v72,
                     nullptr,
                     nullptr,
                     false,
                     false);
          if ( (v84[1] & 0x80000000) == 0 )
          {
            v47 = DXGPROCESS::GetCurrent();
            v48 = v84[0];
            v49 = v47;
            v50 = (char *)v47 + 248;
            DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)v47 + 248));
            v51 = ((unsigned int)v48 >> 6) & 0xFFFFFF;
            if ( v51 < *((_DWORD *)v49 + 74) )
            {
              v52 = *((_QWORD *)v49 + 35);
              v53 = *(_DWORD *)(v52 + 16LL * v51 + 8);
              if ( (((unsigned int)v48 >> 25) & 0x60) == (v53 & 0x60) && (v53 & 0x1F) != 0 )
              {
                v54 = 2 * ((v48 >> 6) & 0xFFFFFF);
                if ( (*(_DWORD *)(v52 + 8 * v54 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1);
                  WdLogGlobalForLineNumber = 224;
                  DxgkLogInternalTriageEvent(
                    0,
                    262146,
                    -1,
                    (unsigned int)L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    224,
                    0,
                    0,
                    0,
                    0);
                }
                *(_DWORD *)(*((_QWORD *)v49 + 35) + 8 * v54 + 8) &= ~0x2000u;
              }
            }
            *((_QWORD *)v49 + 32) = 0;
            ExReleasePushLockExclusiveEx(v50, 0);
            KeLeaveCriticalRegion();
            v85 = v75;
          }
          else
          {
            WdLogSingleEntry2(2, *((unsigned int *)v3 + 7), -1073741811);
            v69 = *((unsigned int *)v3 + 7);
            WdLogGlobalForLineNumber = 7938;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Failed to open sync object (0x%I64x), returning 0x%I64x",
              v69,
              -1073741811,
              0,
              0,
              0);
          }
          goto LABEL_56;
        }
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
      }
    }
    v45 = nullptr;
    goto LABEL_54;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x140248220: DXG_HOST_GLOBAL_VMBUS::VmBusOpmRequest(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpmRequest(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v2; // rax
  _LUID *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  const wchar_t *v7; // r9
  unsigned int HighPart; // eax
  signed __int32 v9; // eax
  _DWORD *v10; // rax
  char v11; // bl
  int v12; // eax
  __int64 v14; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v15; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v17[64]; // [rsp+80h] [rbp+17h] BYREF
  char v18; // [rsp+D8h] [rbp+6Fh] BYREF
  char v19; // [rsp+E0h] [rbp+77h] BYREF
  void *v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
  v3 = (_LUID *)v2;
  if ( v2 != nullptr )
  {
    v14 = 0;
    v16[0] = &v19;
    v20 = nullptr;
    v16[1] = &v14;
    v18 = 0;
    v16[2] = &v20;
    v16[3] = &v18;
    v19 = 0;
    DXGKCALLONEXIT<<lambda_fe0a1c8bb5d899668299a10802864297> >(v17, v16);
    v4 = *((_QWORD *)a1 + 12);
    v5 = *(_QWORD *)(v4 + 592);
    if ( *(_BYTE *)(v5 + 336) != 0 )
    {
      WdLogSingleEntry0(2);
      v6 = 8312;
      v7 = L"OPM requests not allowed from secure VM's";
LABEL_22:
      WdLogGlobalForLineNumber = v6;
      goto LABEL_23;
    }
    if ( *((_DWORD *)a1 + 36) - 48 < v3[5].LowPart )
    {
      WdLogSingleEntry0(2);
      v6 = 8319;
      v7 = L"Input buffer size is too big";
      goto LABEL_22;
    }
    HighPart = v3[5].HighPart;
    if ( HighPart > 0x20000 )
    {
      WdLogSingleEntry1(2, HighPart);
      v6 = (unsigned int)v3[5].HighPart;
      v7 = L"OutputBufSize (0x%I64x) too big";
      WdLogGlobalForLineNumber = 8326;
LABEL_23:
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v7, v6, 0, 0, 0, 0);
      v11 = v18;
      goto LABEL_24;
    }
    if ( v4 == 0 || (v14 = *(_QWORD *)(v4 + 592), v5 == 0) )
    {
      WdLogSingleEntry0(2);
      v6 = 8337;
      v7 = L"Failed to get virtual machine";
      goto LABEL_22;
    }
    if ( v3[4].HighPart == 2303115 )
    {
      while ( 1 )
      {
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 400), 0, 0);
        if ( v9 >= *(_DWORD *)(v5 + 404) )
          break;
        if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 400), v9 + 1, v9) )
        {
          v19 = 1;
          goto LABEL_14;
        }
      }
      WdLogSingleEntry0(2);
      v6 = 8346;
      v7 = L"Max Opm contexts limit ";
      goto LABEL_22;
    }
LABEL_14:
    v10 = operator new[]((unsigned int)(v3[5].HighPart + 12), 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
    v15 = v10;
    v20 = v10;
    if ( v10 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 8374;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate memory for output buffer",
        8374,
        0,
        0,
        0,
        0);
      v11 = v18;
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v15);
LABEL_24:
      `DXGKCALLONEXIT<<lambda_622e88c23de365a187dafee9f06769d2> >'::`2'::DXGKCALLONEXIT::~DXGKCALLONEXIT(v17);
      LOBYTE(v2) = v11;
      return (unsigned __int8)v2;
    }
    v10[1] = v3[5].HighPart;
    v12 = DxgkpProcessOpmVmBusRequest(
            v3[3],
            v3[4].LowPart,
            v3[4].HighPart,
            (__int64)&v3[6],
            v3[5].LowPart,
            (char *)v20 + 8,
            (unsigned int *)v20 + 1);
    *(_DWORD *)v20 = v12;
    if ( v12 >= 0 && v3[4].HighPart == 2303139 )
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 400));
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v20, *((_DWORD *)v20 + 1) + 8);
    v18 = 1;
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v15);
    `DXGKCALLONEXIT<<lambda_622e88c23de365a187dafee9f06769d2> >'::`2'::DXGKCALLONEXIT::~DXGKCALLONEXIT(v17);
    LOBYTE(v2) = 1;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x140248c50: DXG_HOST_GLOBAL_VMBUS::VmBusQueryEtwSession(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusQueryEtwSession(struct VMBPACKETCOMPLETION__ **a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v6; // rbx
  UUID Uuid; // [rsp+50h] [rbp-28h] BYREF

  Uuid = 0;
  v2 = ExUuidCreate(&Uuid);
  if ( v2 < 0 )
  {
    v6 = v2;
    WdLogSingleEntry1(2, v2);
    WdLogGlobalForLineNumber = 7704;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to generate ETW session GUID: Status=0x%.8x",
      v6,
      0,
      0,
      0,
      0);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      McTemplateK0j_EtwWriteTransfer(v3, &EventVGPUHostGenerateSessionId, v4, &Uuid);
    VmBusCompletePacket(a1[16], &Uuid, 0x10u);
    return 1;
  }
}

// ==================== 0x140249530: DXG_HOST_GLOBAL_VMBUS::VmBusReleaseKeyedMutexSync(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusReleaseKeyedMutexSync(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC *v2; // rdi
  unsigned int *v3; // rax
  DXGKEYEDMUTEX *v4; // rbx
  __int64 v5; // rdx
  size_t Size; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC>(a1);
  if ( v2 == nullptr )
    return 0;
  v3 = (unsigned int *)DxgkpAcquireKeyedMutexFromHandle(*((DXGPROCESS **)a1 + 12));
  v4 = (DXGKEYEDMUTEX *)v3;
  if ( v3 == nullptr )
    return 0;
  v5 = *((unsigned int *)a1 + 36);
  if ( v5 - 48 < (unsigned __int64)v3[42] )
  {
    WdLogSingleEntry1(3, v5);
    WdLogGlobalForLineNumber = 8142;
    DXGKEYEDMUTEX::ReleaseReference(v4);
    return 0;
  }
  LODWORD(Size) = v3[42];
  v8 = DXGKEYEDMUTEX::ReleaseSync(
         (DXGKEYEDMUTEX *)v3,
         *((_DWORD *)v2 + 7),
         *((_QWORD *)v2 + 4),
         *((_QWORD *)v2 + 5),
         (char *)v2 + 48,
         Size,
         false);
  DXGKEYEDMUTEX::ReleaseReference(v4);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v8, 4u);
  return 1;
}

// ==================== 0x14024c924: DXG_HOST_GLOBAL_VMBUS::VmBusSendDuplicateHandle(_DXGSHAREDALLOCOBJECT const *,uint,void *,ulong,DXGKVMB_GUEST_TRANSACTION *) ====================
__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendDuplicateHandle(
        DXG_HOST_GLOBAL_VMBUS *this,
        const struct _DXGSHAREDALLOCOBJECT *a2,
        int a3,
        void *a4,
        unsigned int a5,
        struct DXGKVMB_GUEST_TRANSACTION *a6)
{
  __int64 v7; // rbx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  _QWORD **v11; // r15
  unsigned int v12; // eax
  _QWORD *i; // rcx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // ebp
  unsigned __int8 *v17; // rax
  unsigned __int8 *v18; // rdi
  ADAPTER_RENDER *v20; // r13
  unsigned __int8 *v21; // r14
  int v22; // r9d
  int v23; // r8d
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  _DWORD *v27; // rcx
  char *v28; // rdi
  unsigned int v29; // eax
  unsigned int v30; // eax
  _QWORD *v31; // rsi
  char *v32; // rdi
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // [rsp+50h] [rbp-48h]
  __int64 v37; // [rsp+A8h] [rbp+10h]

  v7 = *((_QWORD *)a2 + 2);
  v36 = *((_QWORD *)a2 + 3);
  v37 = *((_QWORD *)a2 + 4);
  v9 = *(_DWORD *)(v7 + 128) + 92;
  if ( *(_DWORD *)(v7 + 128) >= 0xFFFFFFA4 )
    return 2147483653LL;
  v10 = v9 + *(_DWORD *)(v7 + 112);
  if ( v10 < v9 )
    return 2147483653LL;
  v11 = (_QWORD **)(v7 + 136);
  v12 = 0;
  for ( i = *(_QWORD **)(v7 + 136); i != v11; i = (_QWORD *)*i )
  {
    v14 = v12 + 56;
    if ( v12 + 56 < v12 )
      return 2147483653LL;
    v12 = v14 + *((_DWORD *)i - 2);
    if ( v12 < v14 )
      return 2147483653LL;
  }
  v15 = v12 + v10;
  if ( v12 + v10 < v10 )
    return 2147483653LL;
  v16 = v15 + 8;
  if ( v15 + 8 < v15 )
    return 2147483653LL;
  v17 = (unsigned __int8 *)operator new[](v16, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
  v18 = v17;
  if ( v17 == nullptr )
    return 3221225495LL;
  v20 = *(ADAPTER_RENDER **)(v7 + 80);
  v21 = v17;
  v22 = *(_DWORD *)(v7 + 132);
  v23 = *(_DWORD *)(v7 + 112);
  v24 = *(_DWORD *)(v7 + 128);
  v25 = *((_QWORD *)a6 + 2);
  v26 = *((_QWORD *)v20 + 2);
  *(_QWORD *)v18 = 0;
  *((_DWORD *)v18 + 2) = 0;
  v18[12] = 2;
  *((_DWORD *)v18 + 3) &= 0x1FFu;
  *((_DWORD *)v18 + 4) = 5;
  *((_QWORD *)v18 + 3) = *(_QWORD *)(v26 + 412);
  *((_QWORD *)v18 + 5) = a4;
  *((_DWORD *)v18 + 12) = a5;
  *((_QWORD *)v18 + 4) = v25;
  v27 = v18 + 80;
  *((_DWORD *)v18 + 14) = v37 != 0 ? a3 : 0;
  *((_DWORD *)v18 + 13) = a3;
  *((_DWORD *)v18 + 16) = v24;
  *((_DWORD *)v18 + 15) = v36 != 0 ? a3 : 0;
  *((_DWORD *)v18 + 17) = v23;
  *((_DWORD *)v18 + 18) = v22;
  v28 = (char *)(v18 + 92);
  *v27 = *(_DWORD *)(v7 + 12);
  v27[1] = *(_DWORD *)(v7 + 128);
  v27[2] = *(_DWORD *)(v7 + 112);
  v29 = *(_DWORD *)(v7 + 128);
  if ( v29 != 0 )
  {
    memmove(v28, *(const void **)(v7 + 120), v29);
    v28 += *(unsigned int *)(v7 + 128);
  }
  v30 = *(_DWORD *)(v7 + 112);
  if ( v30 != 0 )
  {
    memmove(v28, *(const void **)(v7 + 104), v30);
    v28 += *(unsigned int *)(v7 + 112);
  }
  v31 = *v11;
  while ( v31 != v11 )
  {
    *(_DWORD *)v28 = *((_DWORD *)v31 - 11);
    *((_DWORD *)v28 + 1) = *((_DWORD *)v31 - 2);
    *((_QWORD *)v28 + 1) = *(v31 - 4);
    ADAPTER_RENDER::DdiDescribeAllocation(v20, (_DXGKARG_DESCRIBEALLOCATION *)(v28 + 8));
    *((_QWORD *)v28 + 1) = 0;
    v32 = v28 + 56;
    memmove(v32, (const void *)*(v31 - 2), *((unsigned int *)v31 - 2));
    v33 = *((unsigned int *)v31 - 2);
    v31 = (_QWORD *)*v31;
    v28 = &v32[v33];
  }
  *(_QWORD *)v28 = 0;
  v34 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(this, v21, (struct DXGKVMB_COMMAND_BASE *)v21, v16);
  v35 = v34;
  if ( v34 < 0 )
  {
    WdLogSingleEntry1(2, v34);
    WdLogGlobalForLineNumber = 7007;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendAsyncMessage failed. 0x%I64x", v35, 0, 0, 0, 0);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
  return (unsigned int)v35;
}

// ==================== 0x140252660: DXG_HOST_GLOBAL_VMBUS::VmBusSetIoSpaceRegion(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSetIoSpaceRegion(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v2; // rax
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v3; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  unsigned int v6; // edx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0;
  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    Global = DXGGLOBAL::GetGlobal();
    v5 = *((_QWORD *)v3 + 4);
    if ( v5 == *((_QWORD *)Global + 216) )
    {
      v6 = *((_DWORD *)v3 + 10);
      if ( v6 != 0 )
      {
        v7 = DXGVIRTUALMACHINE::SetSharedPage(*(DXGVIRTUALMACHINE **)(*((_QWORD *)a1 + 12) + 592LL), v6);
        v13 = v7;
      }
      else
      {
        v7 = v13;
      }
      if ( v7 >= 0 )
      {
        v8 = *((_QWORD *)v3 + 3);
        if ( v8 != 0 )
        {
          v9 = *((_QWORD *)v3 + 4);
          if ( v9 != 0 )
          {
            v10 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL);
            *(_QWORD *)(v10 + 256) = v8;
            *(_QWORD *)(v10 + 264) = v9;
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2, v5);
      v12 = *((_QWORD *)v3 + 4);
      WdLogGlobalForLineNumber = 7717;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"The VM has incorrect MMIO region size: 0x%I64x",
        v12,
        0,
        0,
        0,
        0);
      v13 = -1073741811;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v13, 4u);
    LOBYTE(v2) = 1;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x1402528f0: DXG_HOST_GLOBAL_VMBUS::VmBusShareObjectWithHost(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusShareObjectWithHost(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_CREATEDEVICE *v2; // rax
  struct DXGKVMB_COMMAND_CREATEDEVICE *v3; // rsi
  DXGPROCESS *v4; // rbx
  __int64 v5; // r13
  int v6; // ebx
  unsigned int *v7; // r14
  HMGRTABLE *v8; // rbx
  unsigned int v9; // edx
  int v10; // r9d
  _HMGRENTRY_TYPE EntryType; // eax
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // r9
  int v19; // edx
  __int64 v20; // rdx
  DXGVAILOBJECT *v21; // rax
  DxgkCompositionObject *v22; // rsi
  DXGAUTOPUSHLOCK *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  struct VMBPACKETCOMPLETION__ *v26; // rcx
  __int64 Src; // [rsp+28h] [rbp-79h]
  __int64 Srca; // [rsp+28h] [rbp-79h]
  __int64 Srcb; // [rsp+28h] [rbp-79h]
  __int64 v31; // [rsp+30h] [rbp-71h]
  __int64 v32; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v33[24]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v34[24]; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v35[4]; // [rsp+90h] [rbp-11h] BYREF
  __m128i v36; // [rsp+B0h] [rbp+Fh]
  __int128 v37; // [rsp+C0h] [rbp+1Fh] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v4 = *((DXGPROCESS **)a1 + 11);
    v5 = *((_QWORD *)a1 + 13);
    v37 = 0;
    if ( v4 == nullptr )
    {
      v6 = -1073741811;
LABEL_40:
      v26 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
      LODWORD(v37) = v6;
      VmBusCompletePacket(v26, &v37, 0x10u);
      LOBYTE(v2) = 1;
      return (unsigned __int8)v2;
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v34, v4);
    v7 = (unsigned int *)((char *)v3 + 28);
    v8 = (DXGPROCESS *)((char *)v4 + 280);
    v9 = (*((_DWORD *)v3 + 7) >> 6) & 0xFFFFFF;
    if ( v9 < *((_DWORD *)v8 + 4)
      && (v10 = *(_DWORD *)(*(_QWORD *)v8 + 16LL * v9 + 8),
          ((*((_DWORD *)v3 + 7) >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)v8 + 16LL * v9 + 8) & 0x60))
      && (v10 & 0x2000) == 0
      && (v10 & 0x1F) != 0 )
    {
      EntryType = HMGRTABLE::GetEntryType(v8, v9);
      if ( EntryType == 11 )
      {
        v16 = *v7;
        v17 = (*v7 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v17 < *((_DWORD *)v8 + 4) )
        {
          v18 = *(_QWORD *)v8;
          v19 = *(_DWORD *)(*(_QWORD *)v8 + 16 * v17 + 8);
          if ( ((v16 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)v8 + 16 * v17 + 8) & 0x60)
            && (v19 & 0x2000) == 0
            && (v19 & 0x1F) != 0 )
          {
            if ( (*(_BYTE *)(v18 + 16 * (((unsigned __int64)v16 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
            {
              v20 = *(_QWORD *)(v18 + 16 * (((unsigned __int64)v16 >> 6) & 0xFFFFFF));
              if ( v20 != 0 && (*(_DWORD *)(v20 + 72) & 2) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v20 + 32) + 412LL) |= 0x20u;
LABEL_10:
                v12 = *((_DWORD *)v3 + 6);
                v13 = (v12 >> 6) & 0xFFFFFF;
                if ( (unsigned int)v13 < *((_DWORD *)v8 + 4) )
                {
                  v14 = *(_QWORD *)v8;
                  v15 = *(_DWORD *)(*(_QWORD *)v8 + 16 * v13 + 8);
                  if ( ((v12 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)v8 + 16 * v13 + 8) & 0x60)
                    && (v15 & 0x2000) == 0
                    && (v15 & 0x1F) != 0 )
                  {
                    if ( (*(_BYTE *)(v14 + 16 * (((unsigned __int64)v12 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 3 )
                    {
                      if ( *(_QWORD *)(v14 + 16 * (((unsigned __int64)v12 >> 6) & 0xFFFFFF)) != 0 )
                      {
                        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
                        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
                          (DXGAUTOPUSHLOCKEXCLUSIVE *)v33,
                          (DXGPUSHLOCK *const)(v5 + 64));
                        v21 = DXGVIRTUALMACHINE::ReferenceVailObject((DXGVIRTUALMACHINE *)v5);
                        v22 = v21;
                        if ( v21 != nullptr )
                        {
                          v24 = *((_QWORD *)v21 + 12);
                          if ( v24 != 0 )
                          {
                            v32 = 0;
                            v35[0] = 48;
                            memset(&v35[1], 0, 24);
                            v36 = 0;
                            v6 = DxgkShareObjectsInternal(0, 0, v24, 1, v7, (__int64)v35, 0x10000000u, (__int64)&v32, 0);
                            if ( v6 >= 0 )
                            {
                              *((_QWORD *)&v37 + 1) = v32;
                            }
                            else
                            {
                              WdLogSingleEntry1(2, *v7);
                              Srcb = *v7;
                              WdLogGlobalForLineNumber = 8481;
                              DxgkLogInternalTriageEvent(
                                0,
                                0x40000,
                                -1,
                                (unsigned int)L"Fail to create NT shared sync object, handle: 0x%I64x",
                                Srcb,
                                0,
                                0,
                                0,
                                0);
                            }
                          }
                          else
                          {
                            WdLogSingleEntry0(2);
                            WdLogGlobalForLineNumber = 8468;
                            DxgkLogInternalTriageEvent(
                              0,
                              0x40000,
                              -1,
                              (unsigned int)L"Vail process is not registered",
                              8468,
                              0,
                              0,
                              0,
                              0);
                            v6 = -1073741823;
                          }
                          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
                          DxgkCompositionObject::Release(v22);
                          goto LABEL_40;
                        }
                        WdLogSingleEntry0(2);
                        WdLogGlobalForLineNumber = 8461;
                        DxgkLogInternalTriageEvent(
                          0,
                          0x40000,
                          -1,
                          (unsigned int)L"Failed to reference vail object",
                          8461,
                          0,
                          0,
                          0,
                          0);
                        v23 = (DXGAUTOPUSHLOCK *)v33;
                        v6 = -1073741823;
                        goto LABEL_39;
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
                WdLogSingleEntry1(2, *((unsigned int *)v3 + 6));
                Src = *((unsigned int *)v3 + 6);
                WdLogGlobalForLineNumber = 8450;
                DxgkLogInternalTriageEvent(
                  0,
                  0x40000,
                  -1,
                  (unsigned int)L"Invalid device handle: 0x%I64x",
                  Src,
                  0,
                  0,
                  0,
                  0);
LABEL_38:
                v23 = (DXGAUTOPUSHLOCK *)v34;
                v6 = -1073741811;
LABEL_39:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v23);
                goto LABEL_40;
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
        WdLogSingleEntry1(2, *v7);
        Srca = *v7;
        WdLogGlobalForLineNumber = 8440;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Invalid sync object handle: 0x%I64x",
          Srca,
          0,
          0,
          0,
          0);
        goto LABEL_38;
      }
      if ( EntryType == 4 )
        goto LABEL_10;
    }
    else
    {
      EntryType = 0;
    }
    v25 = EntryType;
    WdLogSingleEntry2(2, EntryType, *v7);
    v31 = *v7;
    WdLogGlobalForLineNumber = 8428;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid object type: 0x%I64x 0x%I64x", v25, v31, 0, 0, 0);
    goto LABEL_38;
  }
  return (unsigned __int8)v2;
}

// ==================== 0x140253c50: DXG_HOST_GLOBAL_VMBUS::VmBusUpdateMonitorMapping(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusUpdateMonitorMapping(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v1; // rax
  __int64 v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  struct DXGADAPTER_VMBUS_PACKET *v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v1 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(a1);
  v7 = v1;
  if ( v1 != nullptr )
  {
    v2 = <lambda_dabb7636a7de3e1505e7175194f20edb>::<lambda_dabb7636a7de3e1505e7175194f20edb>(v4, &v5, &v7);
    v6 = <lambda_dabb7636a7de3e1505e7175194f20edb>::operator()(v2);
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v5 + 16), &v6, 4u);
    LOBYTE(v1) = 1;
  }
  return (unsigned __int8)v1;
}

// ==================== 0x140253cc0: DXG_HOST_GLOBAL_VMBUS::VmBusVsyncControl(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusVsyncControl(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v1; // rax
  __int64 v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  struct DXGADAPTER_VMBUS_PACKET *v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v1 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(a1);
  v7 = v1;
  if ( v1 != nullptr )
  {
    v2 = <lambda_dabb7636a7de3e1505e7175194f20edb>::<lambda_dabb7636a7de3e1505e7175194f20edb>(v4, &v7, &v5);
    v6 = <lambda_5d6671cad55983b54c43233af929b188>::operator()(v2);
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v5 + 16), &v6, 4u);
    LOBYTE(v1) = 1;
  }
  return (unsigned __int8)v1;
}

// ==================== 0x14038e960: DXG_HOST_GLOBAL_VMBUS::VmBusSignalFence(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSignalFence(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_CREATEDEVICE *v2; // rax
  struct DXGKVMB_COMMAND_CREATEDEVICE *v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *v10; // r9
  __int64 v11; // rax
  DXGSYNCOBJECT *v12; // rbx
  int v13; // eax
  DXGGLOBAL *Global; // rax
  bool v15; // r9
  unsigned __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // edx
  __int64 v21; // rbx
  _BYTE v23[32]; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+98h] [rbp+28h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(a1);
  v3 = v2;
  if ( v2 == nullptr )
    return (unsigned __int8)v2;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v23, *((DXGPROCESS **)a1 + 12));
  v4 = *((_DWORD *)v3 + 7);
  if ( v4 != 0 )
  {
    if ( v4 != 1 )
    {
      WdLogSingleEntry1(2, *((int *)v3 + 7));
      v11 = *((int *)v3 + 7);
      v10 = L"Invalid handle type: 0x%I64x";
      WdLogGlobalForLineNumber = 7765;
      goto LABEL_13;
    }
    v16 = *((unsigned int *)v3 + 6);
    v17 = *((_QWORD *)a1 + 12);
    v18 = (*((_DWORD *)v3 + 6) >> 6) & 0xFFFFFF;
    if ( (unsigned int)v18 < *(_DWORD *)(v17 + 296) )
    {
      v19 = *(_QWORD *)(v17 + 280);
      v20 = *(_DWORD *)(v19 + 16 * v18 + 8);
      if ( (((unsigned int)v16 >> 25) & 0x60) == (*(_BYTE *)(v19 + 16 * v18 + 8) & 0x60)
        && (v20 & 0x2000) == 0
        && (v20 & 0x1F) != 0 )
      {
        v21 = 2 * ((v16 >> 6) & 0xFFFFFF);
        if ( (*(_BYTE *)(v19 + 8 * v21 + 8) & 0x1F) == 8 )
        {
          v12 = *(DXGSYNCOBJECT **)(v19 + 8 * v21);
          if ( v12 != nullptr )
            goto LABEL_20;
        }
        else
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
        }
      }
    }
    WdLogSingleEntry1(2, *((unsigned int *)v3 + 6));
    v10 = L"Invalid sync object handle: 0x%I64x";
    WdLogGlobalForLineNumber = 7772;
    goto LABEL_12;
  }
  v5 = *((_QWORD *)a1 + 12);
  v6 = (*((_DWORD *)v3 + 6) >> 6) & 0xFFFFFF;
  if ( v6 >= *(_DWORD *)(v5 + 296) )
    goto LABEL_11;
  v7 = *(_QWORD *)(v5 + 280);
  if ( ((*((_DWORD *)v3 + 6) >> 25) & 0x60) != (*(_BYTE *)(v7 + 16LL * v6 + 8) & 0x60) )
    goto LABEL_11;
  if ( (*(_DWORD *)(v7 + 16LL * v6 + 8) & 0x2000) != 0 )
    goto LABEL_11;
  v8 = *(_DWORD *)(v7 + 16LL * v6 + 8) & 0x1F;
  if ( v8 == 0 )
    goto LABEL_11;
  if ( v8 == 13 )
  {
    v9 = *(_QWORD *)(v7 + 16LL * v6);
    if ( v9 == 0 || *(_DWORD *)v9 != 11 && *(_DWORD *)v9 != 8 )
      goto LABEL_11;
    v12 = *(DXGSYNCOBJECT **)(v9 + 8);
    if ( v12 == nullptr )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 7777;
      DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"pSyncObject", 7777, 0, 0, 0, 0);
    }
LABEL_20:
    DXGSYNCOBJECT::AddReference(v12);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    v13 = DXGSYNCOBJECT::SignalFence(v12, *((_QWORD *)v3 + 4), 0, (SIGNAL_FENCE_HANDLE_TYPE)0);
    v24 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2, v13);
      WdLogGlobalForLineNumber = 7784;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"SignalFence failed: 0x%I64x", v24, 0, 0, 0, 0);
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, v12, 0, v15);
    goto LABEL_14;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 318;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_11:
  WdLogSingleEntry1(2, *((unsigned int *)v3 + 6));
  v10 = L"Invalid shared object handle: 0x%I64x";
  WdLogGlobalForLineNumber = 7755;
LABEL_12:
  v11 = *((unsigned int *)v3 + 6);
LABEL_13:
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v11, 0, 0, 0, 0);
  v24 = -1073741811;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
LABEL_14:
  if ( v24 < 0 )
    HandleAsyncCommandError(a1, v24, 0, (enum DXGERRORHANDLETYPE)3);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v24, 4u);
  LOBYTE(v2) = 1;
  return (unsigned __int8)v2;
}

// ==================== 0x1403f23bc: DXG_HOST_GLOBAL_VMBUS::VmBusSendWnfNotification(DXGKVMB_COMMAND_SENDWNFNOTIFICATION *,uint) ====================
__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendWnfNotification(
        DXG_HOST_GLOBAL_VMBUS *this,
        struct DXGKVMB_COMMAND_SENDWNFNOTIFICATION *a2,
        unsigned int a3)
{
  __int64 v6; // rbp
  struct VMBPACKET__ *v8; // r14
  int v9; // eax

  LODWORD(v6) = 0;
  DXGPUSHLOCK::AcquireShared((DXG_HOST_GLOBAL_VMBUS *)((char *)this + 16));
  if ( *((_BYTE *)this + 68) != 0 && *((_BYTE *)this + 70) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 19);
    if ( *((int *)this + 19) < 16 )
    {
      v8 = (struct VMBPACKET__ *)((__int64 (__fastcall *)(_QWORD))qword_14016C598)(*(_QWORD *)this);
      if ( v8 != nullptr )
      {
        ((void (__fastcall *)(struct VMBPACKET__ *, DXG_HOST_GLOBAL_VMBUS *))qword_14016C5E0)(v8, this);
        ((void (__fastcall *)(struct VMBPACKET__ *, void (__fastcall *)(struct VMBPACKET__ *, int, void *, unsigned int)))qword_14016C5D8)(
          v8,
          WnfPacketCompletionRoutine);
        v9 = VmBusSendAsyncPacket(v8, a2, a3);
        v6 = v9;
        if ( v9 >= 0 )
          goto LABEL_2;
        WdLogSingleEntry1(2, v9);
        WdLogGlobalForLineNumber = 6819;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendAsyncPacket failed. 0x%I64x",
          v6,
          0,
          0,
          0,
          0);
        ((void (__fastcall *)(struct VMBPACKET__ *))qword_14016C5A0)(v8);
      }
      else
      {
        WdLogSingleEntry0(6);
        WdLogGlobalForLineNumber = 6809;
        DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate VMBPACKET", 6809, 0, 0, 0, 0);
        LODWORD(v6) = -1073741801;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 19);
  }
LABEL_2:
  _InterlockedDecrement((volatile signed __int32 *)this + 8);
  ExReleasePushLockSharedEx((char *)this + 16, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}

// ==================== 0x140414f30: DXG_HOST_GLOBAL_VMBUS::VmBusOpenKeyedMutex(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpenKeyedMutex(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rax
  unsigned int *v3; // rbx
  unsigned int v4; // edx
  unsigned int v5; // eax
  __int64 v6; // rbx
  DXGKEYEDMUTEX *v8; // rax
  DXGKEYEDMUTEX *v9; // rsi
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  v3 = (unsigned int *)v2;
  if ( v2 == nullptr )
    return 0;
  v4 = *((_DWORD *)v2 + 7) + 32;
  if ( *((_DWORD *)v2 + 7) >= 0xFFFFFFE0 )
    return 0;
  v5 = *((_DWORD *)a1 + 36);
  if ( v5 < v4 )
  {
    v6 = v4;
    WdLogSingleEntry2(2, v5, v4);
    v10 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 8043;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size (%u < %u)", v10, v6, 0, 0, 0);
    return 0;
  }
  v12 = 0;
  v8 = (DXGKEYEDMUTEX *)DxgkpAcquireKeyedMutexFromHandle(*((DXGPROCESS **)a1 + 12));
  v9 = v8;
  if ( v8 != nullptr )
  {
    HIDWORD(v12) = DXGKEYEDMUTEX::Open(v8, (unsigned int *)&v12, v3 + 8, v3[7], false);
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(2, v3[6], -1073741811);
      v11 = v3[6];
      WdLogGlobalForLineNumber = 8066;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to open keyed mutex (0x%I64x), returning 0x%I64x",
        v11,
        -1073741811,
        0,
        0,
        0);
    }
    DXGKEYEDMUTEX::ReleaseReference(v9);
  }
  else
  {
    HIDWORD(v12) = -1073741811;
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v12, 8u);
  return 1;
}

// ==================== 0x140432080: DXG_HOST_GLOBAL_VMBUS::VmBusDestroySyncObject(DXGADAPTER_VMBUS_PACKET *) ====================
static unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroySyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGKVMB_COMMAND_DESTROYDEVICE *v2; // rax
  int v3; // eax
  struct VMBPACKETCOMPLETION__ *v4; // rcx
  _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(a1);
  if ( v2 != nullptr )
  {
    v6.hSyncObject = *((_DWORD *)v2 + 6);
    v3 = DxgkDestroySynchronizationObjectImpl(&v6, 0);
    v4 = *((struct VMBPACKETCOMPLETION__ **)a1 + 16);
    v7 = v3;
    VmBusCompletePacket(v4, &v7, 4u);
    LOBYTE(v2) = 1;
  }
  return (unsigned __int8)v2;
}

