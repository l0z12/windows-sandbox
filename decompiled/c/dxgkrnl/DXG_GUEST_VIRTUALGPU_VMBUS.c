// Binary: dxgkrnl.sys
// Group:  DXG_GUEST_VIRTUALGPU_VMBUS.c
// Functions: 76

// ==================== 0x1401988b8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitPresentHistoryToken(DXGPROCESS *,DXGCONTEXT *,_VIDSCH_SUBMIT_FLAGS,DXGPRESENTHISTORYTOKENQUEUE *,_D3DKMT_PRESENTHISTORYTOKEN *,CRefCountedBuffer *,DXGDEVICESYNCOBJECT *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitPresentHistoryToken(
        DXG_VMBUS_CHANNEL_BASE *this,
        DXGPROCESS *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // esi
  _BYTE *v13; // rdi
  unsigned int HostProcess; // eax
  int v16; // eax
  unsigned int v17; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-148h]
  char v20; // [rsp+44h] [rbp-144h] BYREF

  v8 = 0;
  v19 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x48u, nullptr, nullptr, nullptr);
  v13 = P[0];
  if ( P[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    v13[12] = 0;
    *((_DWORD *)v13 + 3) &= 0x1FFu;
    *(_QWORD *)v13 = 0;
    *((_DWORD *)v13 + 2) = HostProcess;
    *((_QWORD *)v13 + 2) = 34;
    if ( a3 != 0 )
      v16 = *(_DWORD *)(a3 + 28);
    else
      v16 = 0;
    *((_DWORD *)v13 + 6) = v16;
    *((_QWORD *)v13 + 6) = a7;
    *((_QWORD *)v13 + 5) = a6;
    *((_QWORD *)v13 + 4) = a5;
    *((_QWORD *)v13 + 7) = a4;
    if ( a8 != 0 )
      v8 = *(_DWORD *)(a8 + 44);
    *((_DWORD *)v13 + 16) = v8;
    v17 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v19);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v17;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v20 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140198a10: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetQueuedLimit(DXGPROCESS *,DXGDEVICE *,_D3DKMT_SETQUEUEDLIMIT *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetQueuedLimit(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        _D3DKMT_SETQUEUEDLIMIT *a4)
{
  char *v8; // rbx
  unsigned int HostProcess; // eax
  __int128 v11; // xmm0
  int v12; // ebx
  D3DKMT_HANDLE hDevice; // eax
  unsigned int v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h]
  char v17; // [rsp+54h] [rbp-ACh] BYREF
  _D3DKMT_SETQUEUEDLIMIT v18; // [rsp+160h] [rbp+60h] BYREF
  int v19; // [rsp+170h] [rbp+70h]

  v16 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v8 = (char *)P[0];
  if ( P[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v8 = 0;
    *((_DWORD *)v8 + 5) = 0;
    v8[12] = 0;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 2) = HostProcess;
    *((_DWORD *)v8 + 4) = 31;
    v11 = (__int128)*a4;
    v14[0] = 24;
    *(__int128 *)(v8 + 24) = v11;
    *((_DWORD *)v8 + 6) = *((_DWORD *)a3 + 118);
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, &v18, v14);
    if ( v12 < 0
      || a4->Type == D3DKMT_GET_QUEUEDLIMIT_PRESENT
      && ((v12 = -1073741823, v14[0] < 0x14)
       || (hDevice = a4->hDevice, v12 = v19, *a4 = v18, a4->hDevice = hDevice, v12 < 0)) )
    {
      WdLogSingleEntry1(3, v12);
      WdLogGlobalForLineNumber = 12222;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v12;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v17 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140198ca4: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReserveGpuVirtualAddress(uint,uint,D3DDDI_RESERVEGPUVIRTUALADDRESS *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReserveGpuVirtualAddress(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        D3DDDI_RESERVEGPUVIRTUALADDRESS *a4)
{
  char *v8; // rax
  __int128 v10; // xmm0
  int v11; // edi
  unsigned int v12[4]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+70h] [rbp-90h]
  char v15; // [rsp+74h] [rbp-8Ch] BYREF
  __int128 v16; // [rsp+180h] [rbp+80h] BYREF

  v14 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x60u, nullptr, nullptr, nullptr);
  v8 = (char *)P[0];
  if ( P[0] != nullptr )
  {
    *(_QWORD *)P[0] = 0;
    *((_DWORD *)v8 + 5) = 0;
    v8[12] = 0;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 2) = a2;
    *((_DWORD *)v8 + 4) = 18;
    v10 = *(_OWORD *)&a4->hPagingQueue;
    v12[0] = 16;
    *(_OWORD *)(v8 + 24) = v10;
    *(_OWORD *)(v8 + 40) = *(_OWORD *)&a4->MinimumAddress;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)&a4->Size;
    *(_OWORD *)(v8 + 72) = *(_OWORD *)&a4->DriverProtection;
    *((_QWORD *)v8 + 11) = a4->PagingFenceValue;
    *((_DWORD *)v8 + 6) = a3;
    v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, &v16, v12);
    if ( v11 < 0 || (v11 = -1073741823, v12[0] < 0x10) )
    {
      WdLogSingleEntry1(2, v11);
      WdLogGlobalForLineNumber = 12829;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendReserveGpuVirtualAddress failed: 0x%I64x",
        v11,
        0,
        0,
        0,
        0);
    }
    else
    {
      v11 = 0;
      *(_OWORD *)&a4->VirtualAddress = v16;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v11;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v15 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140198e6c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryVideoMemoryInfo(uint,uint,_D3DKMT_QUERYVIDEOMEMORYINFO *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryVideoMemoryInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        _D3DKMT_QUERYVIDEOMEMORYINFO *a4)
{
  _DWORD *v8; // rcx
  int v10; // ebx
  unsigned int v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+50h] [rbp-B0h]
  char v14; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v15[4]; // [rsp+160h] [rbp+60h] BYREF

  v13 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v8 = P[0];
  if ( P[0] != nullptr )
  {
    *(_QWORD *)P[0] = 0;
    v8[5] = 0;
    *((_BYTE *)v8 + 12) = 0;
    v8[3] &= 0x1FFu;
    v8[2] = a2;
    v8[4] = 21;
    v8[6] = a3;
    v8[7] = a4->MemorySegmentGroup;
    v8[8] = a4->PhysicalAdapterIndex;
    v11[0] = 32;
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, v15, v11);
    if ( v10 < 0 || (v10 = -1073741823, v11[0] < 0x20) )
    {
      WdLogSingleEntry1(3, v10);
      WdLogGlobalForLineNumber = 12751;
    }
    else
    {
      v10 = 0;
      qmemcpy(&a4->Budget, v15, 32);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v10;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v14 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140198fe8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(DXGPROCESS *,DXGCONTEXT *,int,uchar) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGCONTEXT *a3,
        int a4,
        unsigned __int8 a5)
{
  _DWORD *v9; // rbx
  unsigned int HostProcess; // eax
  unsigned int v12; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-138h]
  char v15; // [rsp+44h] [rbp-134h] BYREF

  v14 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v9 = P[0];
  if ( P[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v9 = 0;
    v9[5] = 0;
    *((_BYTE *)v9 + 12) = 0;
    v9[3] &= 0x1FFu;
    v9[2] = HostProcess;
    v9[4] = 33;
    v9[6] = *((_DWORD *)a3 + 7);
    *((_BYTE *)v9 + 32) = a5;
    v9[7] = a4;
    v12 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v14);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v12;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v15 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x14019910c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalFenceNtSharedByRef(DXGPROCESS *,DXGCONTEXT *,uint,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalFenceNtSharedByRef(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGCONTEXT *a3,
        int a4,
        unsigned __int64 a5)
{
  _DWORD *v9; // rbx
  unsigned int HostProcess; // eax
  int v12; // eax
  __int64 v13; // rdi
  PVOID P[2]; // [rsp+50h] [rbp-148h] BYREF
  int v15; // [rsp+60h] [rbp-138h]
  char v16; // [rsp+64h] [rbp-134h] BYREF

  v15 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v9 = P[0];
  if ( P[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v9 = 0;
    v9[5] = 0;
    *((_BYTE *)v9 + 12) = 0;
    v9[3] &= 0x1FFu;
    v9[2] = HostProcess;
    v9[4] = 27;
    v9[7] = *((_DWORD *)a3 + 7);
    *((_QWORD *)v9 + 4) = a5;
    v9[6] = a4;
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(this, (DXGVMBUSMESSAGE *)P);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2, v12);
      WdLogGlobalForLineNumber = 9868;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendSignalFenceNtSharedByRef failed: 0x%I64x",
        v13,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v13;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v16 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140199284: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetRedirectedFlipFenceValue(DXGPROCESS *,_DXGSHAREDSYNCOBJECT *,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetRedirectedFlipFenceValue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        struct _DXGSHAREDSYNCOBJECT *a3,
        __int64 a4)
{
  _DWORD *v8; // rdi
  int v10; // ebx
  unsigned int HostProcess; // eax
  int v12; // eax
  __int64 v13; // rdi
  PVOID P[2]; // [rsp+50h] [rbp-148h] BYREF
  int v15; // [rsp+60h] [rbp-138h]
  char v16; // [rsp+64h] [rbp-134h] BYREF

  v15 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v8 = P[0];
  if ( P[0] != nullptr )
  {
    v10 = *((_DWORD *)a3 + 2);
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v8 = 0;
    v8[5] = 0;
    *((_BYTE *)v8 + 12) = 0;
    v8[3] &= 0x1FFu;
    v8[2] = HostProcess;
    v8[4] = 35;
    v8[6] = v10;
    *((_QWORD *)v8 + 4) = a4;
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(this, (DXGVMBUSMESSAGE *)P);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2, v12);
      WdLogGlobalForLineNumber = 12134;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendSetRedirectedFlipFenceValue failed: 0x%I64x",
        v13,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v13;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v16 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x14019955c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryClockCalibration(DXGPROCESS *,_D3DKMT_QUERYCLOCKCALIBRATION *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryClockCalibration(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        _D3DKMT_QUERYCLOCKCALIBRATION *a3)
{
  char *v6; // rdi
  unsigned int HostProcess; // eax
  __int128 v9; // xmm0
  int v10; // edi
  UINT32 v11; // eax
  ULONGLONG v12; // xmm1_8
  unsigned int v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  char v16; // [rsp+54h] [rbp-ACh] BYREF
  int v17; // [rsp+160h] [rbp+60h] BYREF
  __int128 v18; // [rsp+164h] [rbp+64h]
  ULONGLONG v19; // [rsp+174h] [rbp+74h]
  UINT32 v20; // [rsp+17Ch] [rbp+7Ch]

  v15 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x40u, nullptr, nullptr, nullptr);
  v6 = (char *)P[0];
  if ( P[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v6 = 0;
    *((_DWORD *)v6 + 5) = 0;
    v6[12] = 0;
    *((_DWORD *)v6 + 3) &= 0x1FFu;
    *((_DWORD *)v6 + 2) = HostProcess;
    *((_DWORD *)v6 + 4) = 62;
    v9 = *(_OWORD *)&a3->hAdapter;
    v13[0] = 32;
    *(_OWORD *)(v6 + 24) = v9;
    *(_OWORD *)(v6 + 40) = *(_OWORD *)((char *)&a3->ClockData.GpuFrequency + 4);
    *((_QWORD *)v6 + 7) = *(ULONGLONG *)((char *)&a3->ClockData.CpuClockCounter + 4);
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, &v17, v13);
    if ( v10 >= 0 )
    {
      if ( v13[0] >= 0x20 )
      {
        v11 = v20;
        v12 = v19;
        v10 = v17;
        *(_OWORD *)&a3->ClockData.GpuFrequency = v18;
        a3->ClockData.CpuClockCounter = v12;
        a3->ClockData.Flags.Value = v11;
      }
      else
      {
        v10 = -1073741811;
      }
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v10;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v16 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140199e20: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushAdapter(DXGADAPTER_FLUSHSCHEDULER_REASON,uint) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushAdapter(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        enum DXGADAPTER_FLUSHSCHEDULER_REASON a2,
        int a3)
{
  _DWORD *v6; // rcx
  int v8; // edx
  unsigned int v9; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-128h]
  char v12; // [rsp+44h] [rbp-124h] BYREF

  v11 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, nullptr, nullptr, nullptr);
  v6 = P[0];
  if ( P[0] != nullptr )
  {
    v8 = *(_DWORD *)(*((_QWORD *)this + 9) + 4800LL);
    *(_QWORD *)P[0] = 0;
    v6[2] = 0;
    v6[5] = 0;
    *((_BYTE *)v6 + 12) = 0;
    v6[3] &= 0x1FFu;
    v6[4] = 43;
    v6[6] = v8;
    v6[7] = a2;
    v6[8] = a3;
    v9 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           this,
           (unsigned __int8 *)P[1],
           (struct DXGKVMB_COMMAND_BASE *)P[0],
           v11);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v9;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v12 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140199f34: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushDevice(DXGDEVICE *,DXGDEVICE_FLUSHSCHEDULER_REASON) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushDevice(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGDEVICE *a2,
        enum DXGDEVICE_FLUSHSCHEDULER_REASON a3)
{
  _DWORD *v6; // rcx
  int v8; // r8d
  int v9; // edx
  unsigned int v10; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-128h]
  char v13; // [rsp+44h] [rbp-124h] BYREF

  v12 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = P[0];
  if ( P[0] != nullptr )
  {
    v8 = *((_DWORD *)a2 + 118);
    v9 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 488LL);
    *(_QWORD *)P[0] = 0;
    v6[5] = 0;
    *((_BYTE *)v6 + 12) = 0;
    v6[3] &= 0x1FFu;
    v6[2] = v9;
    v6[4] = 42;
    v6[6] = v8;
    v6[7] = a3;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v12);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v10;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v13 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x14019a30c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushHeapTransitions(void) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushHeapTransitions(DXG_GUEST_VIRTUALGPU_VMBUS *this)
{
  _DWORD *v2; // rax
  int v4; // eax
  __int64 v5; // rdi
  PVOID P[2]; // [rsp+50h] [rbp-138h] BYREF
  unsigned int v7; // [rsp+60h] [rbp-128h]
  char v8; // [rsp+64h] [rbp-124h] BYREF

  v7 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x18u, nullptr, nullptr, nullptr);
  v2 = P[0];
  if ( P[0] != nullptr )
  {
    *(_QWORD *)P[0] = 0;
    v2[2] = 0;
    v2[5] = 0;
    *((_BYTE *)v2 + 12) = 0;
    v2[3] &= 0x1FFu;
    v2[4] = 37;
    v4 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           this,
           (unsigned __int8 *)P[1],
           (struct DXGKVMB_COMMAND_BASE *)P[0],
           v7);
    v5 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(2, v4);
      WdLogGlobalForLineNumber = 9960;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendFlushHeapTransitions failed: 0x%I64x",
        v5,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v5;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v8 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x1401a158c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendAdapterStop(void) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendAdapterStop(DXG_GUEST_VIRTUALGPU_VMBUS *this)
{
  _DWORD *v2; // rax
  PVOID P[2]; // [rsp+30h] [rbp-138h] BYREF
  int v4; // [rsp+40h] [rbp-128h]
  char v5; // [rsp+44h] [rbp-124h] BYREF

  v4 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x18u, nullptr, nullptr, nullptr);
  v2 = P[0];
  if ( P[0] != nullptr )
  {
    *(_QWORD *)P[0] = 0;
    v2[2] = 0;
    v2[5] = 0;
    *((_BYTE *)v2 + 12) = 0;
    v2[3] &= 0x1FFu;
    v2[4] = 30;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, nullptr, nullptr);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
  }
  else if ( P[1] != nullptr && P[1] != &v5 )
  {
    ExFreePoolWithTag(P[1], 0x4D767844u);
  }
}

// ==================== 0x14023c658: DXG_GUEST_VIRTUALGPU_VMBUS::CreateVmBusChannel(DXGADAPTER *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::CreateVmBusChannel(struct VMBCHANNEL__ **this, DXGADAPTER *a2)
{
  struct _KEVENT *v3; // rcx
  struct VMBCHANNEL__ *v5; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  _DEVICE_OBJECT *v10; // rdx
  _GUID v11; // xmm0
  int v12; // eax
  void *v13; // rcx
  NTSTATUS v14; // eax
  void (*v15)(struct VMBCHANNEL__ *, unsigned int); // [rsp+38h] [rbp-81h]
  int v16; // [rsp+50h] [rbp-69h] BYREF
  _UNICODE_STRING v17; // [rsp+58h] [rbp-61h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+68h] [rbp-51h] BYREF
  _DWORD v19[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 (__fastcall *v20)(struct VMBCHANNEL__ *); // [rsp+78h] [rbp-41h]
  void (__fastcall *v21)(struct VMBCHANNEL__ *); // [rsp+80h] [rbp-39h]
  void (__fastcall *v22)(struct VMBCHANNEL__ *); // [rsp+88h] [rbp-31h]
  void (__fastcall *v23)(struct VMBCHANNEL__ *); // [rsp+90h] [rbp-29h]
  void (__fastcall *v24)(struct VMBCHANNEL__ *); // [rsp+98h] [rbp-21h]
  _GUID v25; // [rsp+A0h] [rbp-19h] BYREF
  _GUID v26; // [rsp+B0h] [rbp-9h] BYREF
  _GUID v27; // [rsp+C0h] [rbp+7h] BYREF
  wchar_t v28[18]; // [rsp+D0h] [rbp+17h] BYREF

  *(this + 9) = a2;
  v3 = (struct _KEVENT *)*(this + 7);
  if ( v3 != nullptr )
  {
    KeClearEvent(v3);
  }
  else
  {
    v5 = (struct VMBCHANNEL__ *)operator new(0x18u, 0x4B677844u, (DXGK_POOL_FLAGS)64);
    *(this + 7) = v5;
    if ( v5 == nullptr )
      return 3221225495LL;
    KeInitializeEvent((PRKEVENT)v5, NotificationEvent, 0);
  }
  v7 = *((_QWORD *)a2 + 27);
  *(_QWORD *)&v17.Length = 2359330;
  v17.Buffer = v28;
  v20 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelOpened;
  v21 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed;
  v22 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelSuspend;
  v23 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelStarted;
  v24 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted;
  wcscpy(v28, L"DXGK_AdapterGuest");
  v19[0] = 1;
  v19[1] = 48;
  v27 = 0;
  v16 = 0;
  v8 = DpReadDeviceSpace(v7, 0, &v27, 192, 16, &v16);
  v9 = v8;
  if ( v8 >= 0 && v16 == 16 )
  {
    v10 = *((_DEVICE_OBJECT **)a2 + 27);
    v11 = v27;
    *(_QWORD *)((char *)a2 + 4820) = *(_QWORD *)&v27.Data1;
    v25 = v11;
    v26 = (_GUID)DxgkPerVirtualGpuVmBusChannelType;
    v12 = CreateClientVmBusChannel(
            a2,
            v10,
            &v26,
            &v25,
            &v17,
            (struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *)v19,
            (void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int))CompositionSurfaceObject::SetPaired,
            v15,
            this);
    v9 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2, v12);
      WdLogGlobalForLineNumber = 13539;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to create the guest VM bus channel. Status: 0x%I64x",
        v9,
        0,
        0,
        0,
        0);
    }
    else
    {
      v13 = *(this + 7);
      Timeout.QuadPart = -80000000;
      v14 = KeWaitForSingleObject(v13, Executive, 0, 0, &Timeout);
      v9 = v14;
      if ( v14 != 0 )
      {
        WdLogSingleEntry1(2, v14);
        WdLogGlobalForLineNumber = 13533;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed waiting for VM bus channel to start: 0x%I64x",
          v9,
          0,
          0,
          0,
          0);
        LODWORD(v9) = -1073741823;
      }
    }
    *(this + 1) = *this;
  }
  else
  {
    WdLogSingleEntry1(2, v8);
    WdLogGlobalForLineNumber = 13505;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create VM bus channel instance ID: 0x%I64x",
      v9,
      0,
      0,
      0,
      0);
  }
  if ( (int)v9 >= 0 )
    *((_BYTE *)this + 68) = 1;
  else
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXG_GUEST_VIRTUALGPU_VMBUS *)this);
  return (unsigned int)v9;
}

// ==================== 0x14023cda0: DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel(void) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel(DXG_GUEST_VIRTUALGPU_VMBUS *this)
{
  struct VMBCHANNEL__ *v2; // rdi
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v3,
    (DXG_GUEST_VIRTUALGPU_VMBUS *)((char *)this + 16),
    *((_QWORD *)this + 3) != (_QWORD)KeGetCurrentThread());
  v2 = *(struct VMBCHANNEL__ **)this;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 68) = 0;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
  if ( v2 != nullptr )
    DestroyVmBusChannel(v2);
}

// ==================== 0x14023ff80: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rbx

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  KeSetEvent(*(PRKEVENT *)(v2 + 4768), 0, 0);
  DXG_VMBUS_CHANNEL_BASE::DisableChannel((DXG_VMBUS_CHANNEL_BASE *)(v2 + 4712));
}

// ==================== 0x1402400c0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelOpened(VMBCHANNEL__ *) ====================
static __int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelOpened(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelOpened", (wchar_t *)L"%p", a1);
  return 0;
}

// ==================== 0x1402401f0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rax

  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelPostStarted", (wchar_t *)L"%p", a1);
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
  KeSetEvent(*(PRKEVENT *)(v2 + 4768), 0, 0);
}

// ==================== 0x140240320: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelStarted(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelStarted(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelStarted", (wchar_t *)L"%p", a1);
}

// ==================== 0x1402404f0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelSuspend(VMBCHANNEL__ *) ====================
static void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelSuspend(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, nullptr, L"DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelSuspend", (wchar_t *)L"%p", a1);
  DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed(a1);
}

// ==================== 0x140249720: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(DXGPROCESS *,DXGCONTEXT *,DXGHWQUEUE *,uint,uint,tagRECT *,tagRECT *,uint,tagRECT const *,uint,uchar *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGCONTEXT *a3,
        DXGHWQUEUE *a4,
        unsigned int a5,
        unsigned int a6,
        tagRECT *a7,
        tagRECT *a8,
        unsigned int a9,
        tagRECT *a10,
        size_t Size,
        unsigned __int8 *a12)
{
  unsigned int v13; // r14d
  __int64 v14; // rax
  const wchar_t *v15; // r9
  struct DXGKVMB_COMMAND_BASE *v17; // rbx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rsi
  DXGPROCESS *v21; // [rsp+50h] [rbp-178h] BYREF
  DXGHWQUEUE *v22; // [rsp+58h] [rbp-170h]
  void *Src; // [rsp+60h] [rbp-168h]
  DXG_VMBUS_CHANNEL_BASE *v24; // [rsp+68h] [rbp-160h]
  struct DXGKVMB_COMMAND_BASE *v25[2]; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v26; // [rsp+80h] [rbp-148h]

  v22 = a4;
  v21 = a2;
  v24 = this;
  Src = a10;
  v13 = 16 * a9;
  if ( a9 > 0x2000 )
  {
    WdLogSingleEntry0(2);
    v14 = 11514;
    v15 = L"SubRectCount is invalid";
LABEL_3:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v15, v14, 0, 0, 0, 0);
    return 3221225485LL;
  }
  if ( (unsigned int)Size > 0x20000 )
  {
    WdLogSingleEntry0(2);
    v14 = 11519;
    v15 = L"PrivateDriverDataSize is invalid";
    goto LABEL_3;
  }
  *(__m128i *)v25 = 0;
  v26 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v25, this, v13 + Size + 80, nullptr, nullptr, nullptr);
  v17 = v25[0];
  if ( v25[0] != nullptr )
  {
    *(_QWORD *)v25[0] = 0;
    *((_DWORD *)v17 + 2) = 0;
    *((_BYTE *)v17 + 12) = 0;
    *((_DWORD *)v17 + 3) &= 0x1FFu;
    *((_QWORD *)v17 + 2) = 38;
    *((_DWORD *)v17 + 2) = *((_DWORD *)v21 + 122);
    *((_DWORD *)v17 + 6) = *(_DWORD *)(*((_QWORD *)a3 + 2) + 472LL);
    if ( v22 != nullptr
      && (*(_BYTE *)(DXGADAPTER::IsFeatureEnabled(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 16LL), &v21, 35)
                   + 2)
        & 1) != 0 )
    {
      v18 = *((_DWORD *)v22 + 7);
    }
    else
    {
      v18 = *((_DWORD *)a3 + 7);
    }
    *((_DWORD *)v17 + 7) = v18;
    *((_DWORD *)v17 + 8) = a5;
    *((_DWORD *)v17 + 9) = a6;
    *(__m128i *)((char *)v17 + 40) = *(__m128i *)a7;
    *(__m128i *)((char *)v17 + 56) = *(__m128i *)a8;
    *((_DWORD *)v17 + 18) = a9;
    *((_DWORD *)v17 + 19) = Size;
    if ( a9 != 0 )
      memmove((char *)v17 + 80, Src, v13);
    if ( (_DWORD)Size != 0 )
    {
      if ( &a12[(unsigned int)Size] < a12 || (unsigned __int64)&a12[(unsigned int)Size] > MmUserProbeAddress )
        *(_BYTE *)MmUserProbeAddress = 0;
      memmove((char *)v17 + v13 + 80, a12, (unsigned int)Size);
    }
    v19 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v24, (unsigned __int8 *)v25[1], v25[0], v26);
    v20 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(2, v19);
      WdLogGlobalForLineNumber = 11573;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendBlt failed: 0x%I64x", v20, 0, 0, 0, 0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
    return (unsigned int)v20;
  }
  else
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 11527;
    DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate input buffer", 11527, 0, 0, 0, 0);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
    return 3221225495LL;
  }
}

// ==================== 0x140249ab8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddSyncGpuAccess(DXGPROCESS *,uint,uchar) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddSyncGpuAccess(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        int a3,
        char a4)
{
  struct DXGKVMB_COMMAND_BASE *v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  struct DXGKVMB_COMMAND_BASE *v12[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-128h]

  v13 = 0;
  *(__m128i *)v12 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v12, this, 0x20u, nullptr, nullptr, nullptr);
  v8 = v12[0];
  if ( v12[0] != nullptr )
  {
    v10 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v12[0] = 0;
    *((_DWORD *)v8 + 5) = 0;
    *((_BYTE *)v8 + 12) = 0;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 2) = v10;
    *((_DWORD *)v8 + 4) = 47;
    *((_DWORD *)v8 + 6) = a3;
    *((_BYTE *)v8 + 28) = a4;
    v9 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v12[1], v12[0], v13);
  }
  else
  {
    v9 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v12);
  return v9;
}

// ==================== 0x140249bac: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendChangeVideoMemoryReservation(DXGPROCESS *,uint,_D3DKMT_MEMORY_SEGMENT_GROUP,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendChangeVideoMemoryReservation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        int a3,
        _D3DKMT_MEMORY_SEGMENT_GROUP a4,
        unsigned __int64 a5)
{
  struct DXGKVMB_COMMAND_BASE *v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  struct DXGKVMB_COMMAND_BASE *v14[2]; // [rsp+50h] [rbp-148h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-138h]

  v15 = 0;
  *(__m128i *)v14 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v14, this, 0x38u, nullptr, nullptr, nullptr);
  v9 = v14[0];
  v10 = *((_DWORD *)a2 + 122);
  *((_BYTE *)v14[0] + 12) = 0;
  *((_DWORD *)v9 + 3) &= 0x1FFu;
  *((_DWORD *)v9 + 2) = v10;
  *(_QWORD *)v9 = 0;
  *((_QWORD *)v9 + 2) = 49;
  *((_QWORD *)v9 + 3) = 0;
  *((_DWORD *)v9 + 8) = 0;
  *((_DWORD *)v9 + 13) = 0;
  *((_DWORD *)v9 + 9) = a4;
  *((_QWORD *)v9 + 5) = a5;
  *((_DWORD *)v9 + 12) = a3;
  v11 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v14[1], v14[0], v15);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2, v11);
    WdLogGlobalForLineNumber = 13021;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendSyncMessageStatusReturn failed: 0x%I64x",
      v12,
      0,
      0,
      0,
      0);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v14);
  return (unsigned int)v12;
}

// ==================== 0x140249cf8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCloseAdapter(uint) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCloseAdapter(DXG_GUEST_VIRTUALGPU_VMBUS *this, int a2)
{
  __int64 v4; // rax
  __m128i v5; // [rsp+30h] [rbp-138h] BYREF
  int v6; // [rsp+40h] [rbp-128h]

  v6 = 0;
  v5 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v5, this, 0x20u, nullptr, nullptr, nullptr);
  v4 = v5.m128i_i64[0];
  if ( v5.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v5.m128i_i64[0] = 0;
    *(_DWORD *)(v4 + 8) = 0;
    *(_DWORD *)(v4 + 20) = 0;
    *(_BYTE *)(v4 + 12) = 0;
    *(_DWORD *)(v4 + 12) &= 0x1FFu;
    *(_DWORD *)(v4 + 16) = 15;
    *(_DWORD *)(v4 + 24) = a2;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v5, nullptr, nullptr);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v5);
}

// ==================== 0x140249dbc: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(uint,uint,uint,_D3DKMT_CREATEALLOCATION const *,_D3DDDI_ALLOCATIONINFO2 *,void * *,void const *,void const *,uchar,uchar,uchar * *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        const _D3DKMT_CREATEALLOCATION *a5,
        _D3DDDI_ALLOCATIONINFO2 *a6,
        void **a7,
        void *a8,
        void *a9,
        char a10,
        char a11,
        unsigned __int8 **a12)
{
  const _D3DKMT_CREATEALLOCATION *v13; // r15
  UINT *p_PrivateDriverDataSize; // rcx
  UINT PrivateRuntimeDataSize; // eax
  unsigned int v16; // r8d
  unsigned int v17; // esi
  __int64 v18; // rdx
  UINT NumAllocations; // r10d
  unsigned int v20; // eax
  unsigned int v21; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // rcx
  bool v24; // zf
  unsigned int v25; // eax
  bool v26; // cc
  char v27; // al
  int v29; // r14d
  __int64 v30; // rdi
  __int64 v31; // rdx
  void *v32; // rsi
  __int64 v33; // r14
  __int64 Flags; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v35; // eax
  int v36; // ecx
  UINT v37; // esi
  UINT v38; // r13d
  UINT v39; // r14d
  void *v40; // rdx
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // eax
  UINT *v44; // r12
  UINT v45; // r13d
  union _D3DDDI_ALLOCATIONINFO2::$44A4C31F1A7477E87F078BFEBCD2D122 *p_Flags; // rsi
  D3DKMT_CREATEALLOCATIONFLAGS v47; // eax
  DXGGLOBAL *Global; // rax
  char v49; // al
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // ecx
  char v53; // si
  __int64 v54; // rcx
  char v55; // al
  __int64 v56; // rdi
  _DWORD *v57; // r12
  _DWORD *v58; // rdx
  char *v59; // rdi
  _D3DDDI_ALLOCATIONINFO2 *v60; // r9
  UINT i; // r12d
  D3DKMT_CREATEALLOCATIONFLAGS v62; // ecx
  __int64 v63; // rsi
  SIZE_T v64; // r13
  _MDL *PagesForMdl; // rdi
  DXGGLOBAL *v66; // rax
  _DWORD *v67; // r13
  char v68; // r12
  HANDLE hSection; // rcx
  __int64 v70; // rdi
  __int64 CurrentProcess; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v73; // rdi
  DXGGLOBAL *v74; // rax
  struct _MDL *Mdl; // rsi
  _DWORD *v76; // r13
  PVOID v77; // rsi
  __int64 v78; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v79; // rax
  struct DXGKVMB_COMMAND_BASE *v80; // r8
  int v81; // edx
  _DWORD *v82; // r13
  int v83; // eax
  int v84; // eax
  unsigned int v85; // esi
  DXG_VMBUS_CHANNEL_BASE *v86; // rdi
  unsigned int v87; // edx
  __int64 *v88; // r13
  __int64 v89; // r15
  struct DXGKVMB_COMMAND_BASE *v90; // rcx
  _QWORD *v91; // r8
  unsigned int v92; // r12d
  int v93; // eax
  __int64 j; // rcx
  __int64 v95; // rax
  int v96; // eax
  DXG_VMBUS_CHANNEL_BASE *v97; // rdi
  __int64 v98; // rdx
  int v99; // eax
  MEMORY_CACHING_TYPE CacheType[2]; // [rsp+20h] [rbp-5E8h]
  char v101; // [rsp+60h] [rbp-5A8h]
  char v102; // [rsp+60h] [rbp-5A8h]
  int v103; // [rsp+64h] [rbp-5A4h]
  UINT v104; // [rsp+64h] [rbp-5A4h]
  _D3DDDI_ALLOCATIONINFO2 *v105; // [rsp+70h] [rbp-598h]
  unsigned int v106; // [rsp+78h] [rbp-590h] BYREF
  PVOID v107; // [rsp+80h] [rbp-588h]
  PVOID VirtualAddress; // [rsp+88h] [rbp-580h] BYREF
  DXG_VMBUS_CHANNEL_BASE *v109; // [rsp+90h] [rbp-578h]
  unsigned int v110; // [rsp+98h] [rbp-570h] BYREF
  void *v111; // [rsp+A0h] [rbp-568h]
  _DWORD *v112; // [rsp+A8h] [rbp-560h]
  _DWORD *v113; // [rsp+B0h] [rbp-558h]
  void *v114; // [rsp+B8h] [rbp-550h]
  void *Src; // [rsp+C0h] [rbp-548h]
  __int64 v116; // [rsp+C8h] [rbp-540h] BYREF
  void **v117; // [rsp+D0h] [rbp-538h]
  char *v118; // [rsp+D8h] [rbp-530h]
  __int64 v119; // [rsp+E0h] [rbp-528h] BYREF
  UINT v120; // [rsp+E8h] [rbp-520h]
  PVOID Object; // [rsp+F0h] [rbp-518h] BYREF
  const _D3DKMT_CREATEALLOCATION *v122; // [rsp+F8h] [rbp-510h]
  _QWORD v123[2]; // [rsp+100h] [rbp-508h] BYREF
  struct DXGKVMB_COMMAND_BASE *v124[2]; // [rsp+110h] [rbp-4F8h] BYREF
  unsigned int v125; // [rsp+120h] [rbp-4E8h]
  __m128i v126; // [rsp+230h] [rbp-3D8h] BYREF
  unsigned int v127; // [rsp+240h] [rbp-3C8h]
  struct DXGKVMB_COMMAND_BASE *v128[2]; // [rsp+350h] [rbp-2B8h] BYREF
  unsigned int v129; // [rsp+360h] [rbp-2A8h]
  __m128i v130; // [rsp+470h] [rbp-198h] BYREF
  int v131; // [rsp+480h] [rbp-188h]
  __int64 v132; // [rsp+590h] [rbp-78h] BYREF
  int v133; // [rsp+598h] [rbp-70h]
  __int64 v134; // [rsp+5A0h] [rbp-68h] BYREF
  int v135; // [rsp+5A8h] [rbp-60h]
  char v136[16]; // [rsp+5B0h] [rbp-58h] BYREF
  int v137; // [rsp+5C0h] [rbp-48h]

  v109 = this;
  v134 = (__int64)this;
  v13 = a5;
  v122 = a5;
  v105 = a6;
  v117 = a7;
  v114 = a8;
  Src = a9;
  v132 = (__int64)a12;
  *a12 = nullptr;
  if ( a10 == 0 || (v101 = 1, a5->Flags.StandardAllocation != 0) )
    v101 = 0;
  v106 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 434);
  PrivateRuntimeDataSize = a5->PrivateRuntimeDataSize;
  v16 = PrivateRuntimeDataSize + a5->PrivateDriverDataSize;
  if ( v16 < PrivateRuntimeDataSize )
    return 2147483653LL;
  v17 = 0;
  v18 = 0;
  NumAllocations = a5->NumAllocations;
  if ( NumAllocations != 0 )
  {
    p_PrivateDriverDataSize = &a6->PrivateDriverDataSize;
    while ( v17 + *p_PrivateDriverDataSize >= v17 )
    {
      v17 += *p_PrivateDriverDataSize;
      v18 = (unsigned int)(v18 + 1);
      p_PrivateDriverDataSize += 24;
      if ( (unsigned int)v18 >= NumAllocations )
        goto LABEL_9;
    }
    return 2147483653LL;
  }
LABEL_9:
  v20 = v17 + v16;
  if ( v17 + v16 < v16 )
    return 2147483653LL;
  v21 = v20 + 64;
  if ( v20 + 64 < v20 )
    return 2147483653LL;
  IsEnabledDeviceUsageNoInline = Feature_4120791354__private_IsEnabledDeviceUsageNoInline(p_PrivateDriverDataSize, v18);
  v23 = a5->NumAllocations;
  v24 = IsEnabledDeviceUsageNoInline == 0;
  v25 = v23 - 1;
  if ( v24 )
  {
    if ( v25 <= 0x71B )
    {
      v26 = v17 <= 0x20000;
LABEL_18:
      v27 = 0;
      if ( v26 )
        goto LABEL_20;
    }
  }
  else if ( v25 <= 0x71B && v17 <= 0x20000 && a5->PrivateRuntimeDataSize <= 0x20000 )
  {
    v26 = a5->PrivateDriverDataSize <= 0x20000;
    goto LABEL_18;
  }
  v27 = 1;
LABEL_20:
  if ( v27 != 0 )
  {
    WdLogSingleEntry2(2, v17, a5->NumAllocations);
    WdLogGlobalForLineNumber = 10111;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid VM bus message size: 0x%I64x or invalid number of allocations: 0x%I64x",
      v17,
      a5->NumAllocations,
      0,
      0,
      0);
    return 2147483653LL;
  }
  v29 = 12 * v23;
  if ( (unsigned __int64)(12 * v23) > 0xFFFFFFFF )
    return 2147483653LL;
  LODWORD(VirtualAddress) = v29 + v21;
  if ( v29 + v21 < v21 )
    return 2147483653LL;
  v103 = 0;
  v126 = 0;
  v127 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v126, v109, v29 + v21, nullptr, nullptr, nullptr);
  v30 = v126.m128i_i64[0];
  if ( v126.m128i_i64[0] == 0 )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v126);
    return 3221225495LL;
  }
  *(_QWORD *)v126.m128i_i64[0] = 0;
  *(_DWORD *)(v30 + 8) = 0;
  *(_BYTE *)(v30 + 12) = 0;
  *(_DWORD *)(v30 + 12) &= 0x1FFu;
  *(_QWORD *)(v30 + 16) = 4;
  v110 = (v17 + 72 * a5->NumAllocations + 23) & 0xFFFFFFF8;
  v32 = operator new[](v110, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
  v111 = v32;
  if ( v32 == nullptr )
  {
    LODWORD(v33) = -1073741801;
    goto LABEL_96;
  }
  *(_DWORD *)(v30 + 24) = a3;
  *(_DWORD *)(v30 + 8) = a2;
  Flags = (unsigned int)a5->Flags;
  *(_DWORD *)(v30 + 44) = Flags;
  *(_DWORD *)(v30 + 28) = a4;
  *(_QWORD *)(v30 + 48) = a5->hPrivateRuntimeResourceHandle;
  *(_DWORD *)(v30 + 40) = a5->NumAllocations;
  *(_DWORD *)(v30 + 32) = a5->PrivateRuntimeDataSize;
  *(_DWORD *)(v30 + 36) = a5->PrivateDriverDataSize;
  LODWORD(Flags) = Flags & 0xFFFEFFFF;
  *(_DWORD *)(v30 + 44) = Flags;
  if ( (*(_DWORD *)&a5->Flags & 0x20020) != 0 )
  {
    Flags = (unsigned int)Flags & 0xFFFFE7FF;
    *(_DWORD *)(v30 + 44) = Flags;
  }
  else if ( (Flags & 0x1000) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 10169;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Open cross adapter allocation is not supported",
      10169,
      0,
      0,
      0,
      0);
    LODWORD(v33) = -1073741811;
    goto LABEL_96;
  }
  v35 = a5->Flags;
  if ( v35.CreateProtected != 0 )
  {
    LOBYTE(v103) = 1;
    v36 = Flags & 0xFFFFFFF7;
LABEL_39:
    Flags = v36 | 0x20u;
    *(_DWORD *)(v30 + 44) = Flags;
    goto LABEL_40;
  }
  if ( v35.ExistingSysMem != 0 )
  {
    LOBYTE(v103) = 2;
    goto LABEL_40;
  }
  if ( v35.ExistingSection != 0 )
  {
    LOBYTE(v103) = 2;
    v36 = Flags & 0xFFFDFFFF;
    goto LABEL_39;
  }
LABEL_40:
  v37 = v29 + 64;
  v38 = v29 + 64 + a5->PrivateRuntimeDataSize;
  v39 = 0;
  if ( (unsigned int)Feature_4120791354__private_IsEnabledDeviceUsageNoInline(Flags, v31) != 0 )
  {
    v39 = v127 < (int)v30 - v126.m128i_i32[2] ? 0 : v127 - (v30 - v126.m128i_i32[2]);
    if ( v37 > v39 || *(_DWORD *)(v30 + 32) > v39 - v37 || v38 > v39 || *(_DWORD *)(v30 + 36) > v39 - v38 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 10239;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"CreateAllocation private data exceeds message backing",
        10239,
        0,
        0,
        0,
        0);
      LODWORD(v33) = -1073741811;
      v134 = 63846871;
      v135 = -1073741811;
      RtlLogUnexpectedCodepath(&v134);
LABEL_95:
      v32 = v111;
      goto LABEL_96;
    }
  }
  v42 = *(_DWORD *)(v30 + 32);
  if ( v42 != 0 )
  {
    v40 = Src;
    if ( Src != nullptr )
      memmove((void *)(v30 + v37), Src, v42);
  }
  v43 = *(_DWORD *)(v30 + 36);
  if ( v43 != 0 )
  {
    v40 = v114;
    if ( v114 != nullptr )
      memmove((void *)(v30 + v38), v114, v43);
  }
  v44 = (UINT *)(v30 + 64);
  v45 = *(_DWORD *)(v30 + 36) + v38;
  LODWORD(v107) = 0;
  if ( a5->NumAllocations != 0 )
  {
    p_Flags = &a6->Flags;
    while ( 1 )
    {
      v47 = a5->Flags;
      if ( *(_QWORD *)&p_Flags[-6].0 != 0 )
      {
        if ( v47.ExistingSection == 0 )
        {
          *(_DWORD *)(v30 + 44) |= 0x20u;
          LOBYTE(v103) = v103 | 2;
        }
      }
      else if ( v47.ExistingSysMem != 0 )
      {
        LODWORD(v33) = -1073741811;
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 10279;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"pSysMem pointer is NULL: 0x%I64x", 10279, 0, 0, 0, 0);
        goto LABEL_95;
      }
      *v44 = p_Flags->Value;
      if ( p_Flags->Primary != 0 && a5->NumAllocations == 1 && v106 >= 0x1E )
      {
        v119 = 0;
        v120 = 0;
        Global = DXGGLOBAL::GetGlobal();
        if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestVidPnSourceId(
                    (DXGGLOBAL *)((char *)Global + 305272),
                    p_Flags[-1].Value,
                    (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v119) >= 0
          && (v41 = *((_QWORD *)v109 + 9), v119 == *(_QWORD *)(v41 + 4812)) )
        {
          v44[2] = v120;
          *(_QWORD *)(v30 + 56) |= 2uLL;
        }
        else
        {
          v44[2] = 0;
        }
      }
      else
      {
        v44[2] = p_Flags[-1].Value;
      }
      if ( (unsigned int)Feature_4120791354__private_IsEnabledDeviceUsageNoInline(v41, v40) != 0 )
        break;
      if ( v45 + p_Flags[-2].Value <= (unsigned int)VirtualAddress )
      {
        v49 = 0;
        goto LABEL_75;
      }
LABEL_76:
      WdLogSingleEntry5(0, 275, 2, 0, 0, 0);
      WdLogGlobalForLineNumber = 10324;
      if ( (unsigned int)Feature_4120791354__private_IsEnabledDeviceUsageNoInline(v51, v50) != 0 )
      {
        LODWORD(v33) = -1073741811;
        v132 = 0x103CE39D7LL;
        v133 = -1073741811;
        RtlLogUnexpectedCodepath(&v132);
        goto LABEL_95;
      }
LABEL_77:
      v44[1] = p_Flags[-2].Value;
      if ( p_Flags[-2].Value != 0 )
      {
        if ( v101 != 0 )
          v40 = v117[(unsigned int)v107];
        else
          v40 = *(void **)&p_Flags[-4].0;
        if ( v40 != nullptr )
          memmove((void *)(v30 + v45), v40, p_Flags[-2].Value);
        v45 += p_Flags[-2].Value;
      }
      v44 += 3;
      p_Flags += 24;
      v41 = (unsigned int)((_DWORD)v107 + 1);
      LODWORD(v107) = v41;
      if ( (unsigned int)v41 >= a5->NumAllocations )
        goto LABEL_85;
    }
    if ( v45 <= v39 && p_Flags[-2].Value <= v39 - v45 )
      goto LABEL_77;
    v49 = 1;
LABEL_75:
    if ( v49 == 0 )
      goto LABEL_77;
    goto LABEL_76;
  }
LABEL_85:
  v52 = *(_DWORD *)(v30 + 44);
  if ( (v52 & 0x20) != 0 || a5->Flags.CreateProtected != 0 || (v53 = 0, (v52 & 0x20000) != 0) )
    v53 = 1;
  v102 = v53;
  if ( v106 < 0x1E )
  {
    if ( a11 == 0 || (v55 = 1, v53 != 0) )
      v55 = 0;
    *(_BYTE *)(v30 + 56) = v55;
  }
  else
  {
    if ( a11 == 0 || (v54 = 1, v53 != 0) )
      v54 = 0;
    *(_QWORD *)(v30 + 56) = v54 | *(_QWORD *)(v30 + 56) & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v56 = v110;
  v106 = v110;
  v57 = v111;
  LODWORD(v33) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v109, (DXGVMBUSMESSAGE *)&v126, v111, &v106);
  if ( (int)v33 < 0 )
    goto LABEL_95;
  LODWORD(v33) = -1073741823;
  if ( v106 < (unsigned int)v56 )
    goto LABEL_95;
  LODWORD(v33) = 0;
  v112 = v57;
  v58 = v57;
  v113 = v57;
  v57[3] = v103;
  v114 = (char *)v57 + v56;
  v59 = (char *)&v57[16 * (a5->NumAllocations - 1) + 22 + 2 * (a5->NumAllocations - 1)];
  v60 = a6;
  for ( i = 0; ; ++i )
  {
    v104 = i;
    Src = v60;
    v118 = v59;
    if ( i >= v13->NumAllocations )
      break;
    if ( v53 == 0 || (int)v33 < 0 )
      goto LABEL_163;
    v62 = v13->Flags;
    v63 = 9LL * i;
    v64 = *(_QWORD *)&v58[18 * i + 8];
    if ( v62.CreateProtected != 0 )
    {
      PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, v64, MmCached, 4u);
      if ( PagesForMdl == nullptr )
      {
        LODWORD(v33) = -1073741801;
        WdLogSingleEntry0(6);
        WdLogGlobalForLineNumber = 10418;
        DxgkLogInternalTriageEvent(
          0,
          262145,
          -1,
          (unsigned int)L"Failed to allocate memory for protecter allocation",
          10418,
          0,
          0,
          0,
          0);
        break;
      }
      v105->hSection = PagesForMdl;
      if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) == 0 )
      {
        v66 = DXGGLOBAL::GetGlobal();
        v67 = v113;
        LODWORD(v33) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(
                         *((DXG_GUEST_GLOBAL_VMBUS **)v66 + 210),
                         PagesForMdl,
                         &v113[18 * i + 7]);
        goto LABEL_133;
      }
    }
    else
    {
      VirtualAddress = nullptr;
      v107 = nullptr;
      v68 = 0;
      if ( v62.ExistingSection != 0 )
      {
        hSection = v60->hSection;
        Object = nullptr;
        v33 = ObReferenceObjectByHandle(hSection, 0x20000u, MmSectionObjectType, 1, &Object, nullptr);
        v107 = Object;
        if ( (int)v33 >= 0 )
        {
          v123[0] = 0;
          v116 = *(_QWORD *)&v113[2 * v63 + 8];
          v70 = v116;
          CurrentProcess = PsGetCurrentProcess();
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
          *(_QWORD *)CacheType = v70;
          v73 = v107;
          LODWORD(v33) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, MEMORY_CACHING_TYPE *, _QWORD *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
                          + 3))(
                           v107,
                           CurrentProcess,
                           &VirtualAddress,
                           0,
                           *(MEMORY_CACHING_TYPE **)CacheType,
                           v123,
                           &v116,
                           2,
                           0,
                           4);
          if ( (int)v33 >= 0 )
          {
            v68 = 1;
          }
          else
          {
            WdLogSingleEntry1(2, v116);
            WdLogGlobalForLineNumber = 10471;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Failed to map allocation view. Size: 0x%I64x",
              v116,
              0,
              0,
              0,
              0);
            ObfDereferenceObject(v73);
          }
        }
        else
        {
          WdLogSingleEntry2(2, v105->hSection, v33);
          WdLogGlobalForLineNumber = 10452;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
            (__int64)v105->hSection,
            v33,
            0,
            0,
            0);
        }
      }
      else
      {
        VirtualAddress = v60->hSection;
      }
      if ( (int)v33 >= 0 )
      {
        if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) != 0 )
        {
          Mdl = IoAllocateMdl(VirtualAddress, v64, 0, 0, nullptr);
          v123[1] = Mdl;
          if ( Mdl != nullptr )
          {
            v76 = v112;
            v112[18 * v104 + 6] &= ~0x200000u;
            MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)(~(unsigned __int8)(*(_DWORD *)&v13->Flags >> 6) & 2));
            v76[18 * v104 + 6] |= 0x200000u;
          }
          else
          {
            LODWORD(v33) = -1073741801;
            WdLogSingleEntry1(2, -1073741801);
            WdLogGlobalForLineNumber = 10499;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Failed to allocate MDL for sysmem: 0x%I64x",
              -1073741801,
              0,
              0,
              0,
              0);
          }
          v105->hSection = Mdl;
        }
        else
        {
          v74 = DXGGLOBAL::GetGlobal();
          LODWORD(v33) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromBuffer(
                           *((DXG_GUEST_GLOBAL_VMBUS **)v74 + 210),
                           VirtualAddress,
                           v64,
                           &v112[18 * v104 + 7]);
        }
      }
      if ( v68 != 0 )
      {
        v77 = VirtualAddress;
        v78 = PsGetCurrentProcess();
        v79 = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, PVOID))v79 + 4))(v78, v77);
        ObfDereferenceObject(v107);
      }
      i = v104;
    }
    v67 = v113;
LABEL_133:
    if ( (int)v33 >= 0 )
    {
      if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) == 0 )
      {
        *(__m128i *)v128 = 0;
        v129 = 0;
        DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v128, v109, 0x28u, nullptr, nullptr, nullptr);
        v80 = v128[0];
        v81 = v67[18 * i + 7];
        v82 = v112;
        v83 = v112[18 * i + 4];
        *(_QWORD *)v128[0] = 0;
        *((_DWORD *)v80 + 2) = a2;
        *((_BYTE *)v80 + 12) = 0;
        *((_DWORD *)v80 + 3) &= 0x1FFu;
        *((_QWORD *)v80 + 2) = 45;
        *((_DWORD *)v80 + 6) = a3;
        *((_DWORD *)v80 + 7) = v83;
        *((_DWORD *)v80 + 8) = v81;
        v84 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v109, (unsigned __int8 *)v128[1], v128[0], v129);
        v33 = v84;
        if ( v84 < 0 )
        {
          WdLogSingleEntry1(2, v84);
          WdLogGlobalForLineNumber = 10544;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to set existing sysmem Gpadl: 0x%I64x",
            v33,
            0,
            0,
            0,
            0);
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v128);
        goto LABEL_155;
      }
      v85 = (unsigned int)(v67[18 * i + 8] + 4095) >> 12;
      *(__m128i *)v124 = 0;
      v125 = 0;
      v86 = v109;
      DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v124, v109, 0x1EFF0u, nullptr, nullptr, nullptr);
      if ( v124[0] == nullptr )
      {
        LODWORD(v33) = -1073741801;
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 10560;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to allocate DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES",
          10560,
          0,
          0,
          0,
          0);
      }
      v87 = 0;
      LODWORD(v107) = 0;
      v88 = (__int64 *)((char *)v105->hSection + 48);
      if ( v85 != 0 )
      {
        v89 = 9LL * i;
        do
        {
          if ( (int)v33 < 0 )
            break;
          v90 = v124[0];
          v91 = (_QWORD *)((char *)v124[0] + 40);
          v92 = 15865;
          if ( v85 - v87 < 0x3DF9 )
            v92 = v85 - v87;
          v93 = v112[2 * v89 + 4];
          *(_QWORD *)v124[0] = 0;
          *((_DWORD *)v90 + 2) = a2;
          *((_BYTE *)v90 + 12) = 0;
          *((_DWORD *)v90 + 3) &= 0x1FFu;
          *((_QWORD *)v90 + 2) = 66;
          *((_DWORD *)v90 + 6) = a3;
          *((_DWORD *)v90 + 7) = v93;
          *((_DWORD *)v90 + 8) = v92;
          *((_DWORD *)v90 + 9) = v87;
          if ( v92 != 0 )
          {
            for ( j = v92; j != 0; --j )
            {
              v95 = *v88++;
              *v91++ = v95;
            }
          }
          v96 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v86, (unsigned __int8 *)v124[1], v124[0], v125);
          v33 = v96;
          if ( v96 < 0 )
          {
            WdLogSingleEntry1(2, v96);
            WdLogGlobalForLineNumber = 10581;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES failed: 0x%I64x",
              v33,
              0,
              0,
              0,
              0);
            v86 = v109;
          }
          v87 = v92 + (_DWORD)v107;
          LODWORD(v107) = v87;
        }
        while ( v87 < v85 );
        v13 = v122;
        i = v104;
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v124);
    }
    else
    {
      WdLogSingleEntry1(2, (int)v33);
      WdLogGlobalForLineNumber = 10530;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to allocate existing sysmem Gpadl: 0x%I64x",
        (int)v33,
        0,
        0,
        0,
        0);
    }
    v82 = v112;
LABEL_155:
    if ( a11 != 0 )
    {
      v130 = 0;
      v131 = 0;
      v97 = v109;
      DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v130, v109, 0x30u, nullptr, nullptr, nullptr);
      v98 = v130.m128i_i64[0];
      if ( v130.m128i_i64[0] != 0 )
      {
        *(_QWORD *)v130.m128i_i64[0] = 0;
        *(_BYTE *)(v98 + 12) = 0;
        *(_DWORD *)(v98 + 12) &= 0x1FFu;
        *(_QWORD *)(v98 + 16) = 11;
        *(_DWORD *)(v98 + 8) = a2;
        *(_DWORD *)(v98 + 24) = a3;
        *(_DWORD *)(v98 + 36) = 1;
        *(_DWORD *)(v98 + 40) = v82[18 * i + 4];
        *(_DWORD *)(v98 + 32) = 3;
        v110 = 24;
        v99 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v97, (DXGVMBUSMESSAGE *)&v130, v136, &v110);
        v33 = v99;
        if ( v99 >= 0 )
        {
          LODWORD(v33) = v137;
        }
        else
        {
          WdLogSingleEntry1(2, v99);
          WdLogGlobalForLineNumber = 10617;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"VmBusSendMakeResident failed: 0x%I64x",
            v33,
            0,
            0,
            0,
            0);
        }
      }
      else
      {
        WdLogSingleEntry0(6);
        WdLogGlobalForLineNumber = 10601;
        DxgkLogInternalTriageEvent(
          0,
          262145,
          -1,
          (unsigned int)L"Failed to allocate storage for input buffer to MakeResident",
          10601,
          0,
          0,
          0,
          0);
        LODWORD(v33) = -1073741801;
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v130);
    }
    v60 = v105;
    v59 = v118;
    v53 = v102;
LABEL_163:
    if ( &v59[v60->PrivateDriverDataSize] > v114 )
    {
      WdLogSingleEntry5(0, 275, 2, 0, 0, 0);
      WdLogGlobalForLineNumber = 10632;
      v60 = v105;
    }
    memmove(v117[i], v59, v60->PrivateDriverDataSize);
    v59 += v105->PrivateDriverDataSize;
    v60 = ++v105;
    v58 = v113;
  }
  *(_QWORD *)v132 = v111;
  v32 = nullptr;
LABEL_96:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v32);
  if ( (int)v33 < 0 )
  {
    WdLogSingleEntry1(2, (int)v33);
    WdLogGlobalForLineNumber = 10650;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendCreateAllocation failed: 0x%I64x",
      (int)v33,
      0,
      0,
      0,
      0);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v126);
  return (unsigned int)v33;
}

// ==================== 0x14024b16c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateContextVirtual(uint,uint,uint,uint,_D3DDDI_CREATECONTEXTFLAGS,_D3DKMT_CLIENTHINT,uint,void *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateContextVirtual(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        unsigned int a2,
        UINT a3,
        UINT a4,
        UINT a5,
        _D3DDDI_CREATECONTEXTFLAGS a6,
        _D3DKMT_CLIENTHINT a7,
        size_t Size,
        void *Src)
{
  struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F v13; // ebx
  _D3DDDI_CREATECONTEXTFLAGS *v14; // rdi
  struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F Value; // r15d
  unsigned int v16[4]; // [rsp+50h] [rbp-168h] BYREF
  void *v17[2]; // [rsp+60h] [rbp-158h] BYREF
  int v18; // [rsp+70h] [rbp-148h]

  v16[0] = a2;
  if ( (unsigned int)Size <= 0x20000 )
  {
    v13 = 0;
    *(__m128i *)v17 = 0;
    v18 = 0;
    DXGVMBUSMESSAGE::InitializeMessage(
      (DXGVMBUSMESSAGE *)v17,
      this,
      (Size + 62) & 0xFFFFFFF8,
      nullptr,
      nullptr,
      nullptr);
    v14 = (_D3DDDI_CREATECONTEXTFLAGS *)v17[0];
    if ( v17[0] != nullptr )
    {
      *((_DWORD *)v17[0] + 2) = v16[0];
      v14[9].Value = a5;
      *(_BYTE *)&v14[3].0 = 0;
      v14[3].Reserved &= 0xF;
      v14[10].0 = a6.0;
      v14[8].Value = a4;
      v14[11].Value = a7;
      *(_QWORD *)&v14->0 = 0;
      *(_QWORD *)&v14[4].0 = 6;
      v14[6].Value = 0;
      v14[7].Value = a3;
      v14[12].Value = Size;
      if ( (_DWORD)Size != 0 )
        memmove(&v14[13], Src, (unsigned int)Size);
      v16[0] = (Size + 62) & 0xFFFFFFF8;
      Value = 0;
      if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)v17, v14, v16) >= 0
        && v16[0] >= (((_DWORD)Size + 62) & 0xFFFFFFF8) )
      {
        Value = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)v14[6].Value;
      }
      if ( (_DWORD)Size != 0 && *(_DWORD *)(*((_QWORD *)this + 9) + 2328LL) >= 0x7008u )
        memmove(Src, &v14[13], (unsigned int)Size);
      v13 = Value;
    }
    else
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 8960;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate memory for DXGKVMB_COMMAND_CREATECONTEXTVIRTUAL",
        8960,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v17);
    return *(unsigned int *)&v13;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 8947;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"PrivateDriverDataSize is invalid", 8947, 0, 0, 0, 0);
    return 0;
  }
}

// ==================== 0x14024b398: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateDevice(uint,_D3DKMT_CREATEDEVICEFLAGS,uchar,CRefCountedBuffer *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateDevice(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        _D3DKMT_CREATEDEVICEFLAGS a3,
        char a4,
        volatile signed __int32 *Entry)
{
  unsigned int v5; // edi
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned int v13[4]; // [rsp+30h] [rbp-168h] BYREF
  __m128i v14; // [rsp+40h] [rbp-158h] BYREF
  int v15; // [rsp+50h] [rbp-148h]
  unsigned int v16; // [rsp+160h] [rbp-38h] BYREF

  v5 = 0;
  if ( g_VgpuDisableCreateDevice != 0 )
    return 0;
  v15 = 0;
  v14 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v14, this, 0x28u, nullptr, nullptr, nullptr);
  v11 = v14.m128i_i64[0];
  if ( v14.m128i_i64[0] != 0 )
  {
    *(_BYTE *)(v14.m128i_i64[0] + 12) = 0;
    *(_DWORD *)(v11 + 12) &= 0x1FFu;
    *(_QWORD *)v11 = 0;
    *(_DWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = 0;
    *(_D3DKMT_CREATEDEVICEFLAGS *)(v11 + 24) = a3;
    *(_BYTE *)(v11 + 28) = a4;
    *(_QWORD *)(v11 + 32) = Entry;
    v13[0] = 8;
    _InterlockedIncrement(Entry + 3);
    v12 = 0;
    if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v14, &v16, v13) < 0
      || (v12 = v16, v16 == 0) )
    {
      CRefCountedBuffer::RefCountedBufferRelease((PVOID)Entry);
    }
    v5 = v12;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v14);
  return v5;
}

// ==================== 0x14024b4b8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateHwQueue(uint,uint,void *,_D3DKMT_CREATEHWQUEUE *,uint *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateHwQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        void *a4,
        _D3DKMT_CREATEHWQUEUE *a5,
        unsigned int *a6)
{
  UINT PrivateDriverDataSize; // r14d
  unsigned int v12; // edi
  unsigned int v13; // r14d
  char *v14; // rbx
  UINT v15; // eax
  __int64 v16; // rbp
  int v17; // eax
  __int64 v18; // r13
  UINT v19; // eax
  UINT v20; // eax
  unsigned int v21; // [rsp+50h] [rbp-178h] BYREF
  unsigned int *v22; // [rsp+58h] [rbp-170h]
  void *v23[2]; // [rsp+60h] [rbp-168h] BYREF
  int v24; // [rsp+70h] [rbp-158h]

  v22 = a6;
  PrivateDriverDataSize = a5->PrivateDriverDataSize;
  if ( PrivateDriverDataSize <= 0x20000 )
  {
    v12 = 0;
    *(__m128i *)v23 = 0;
    v13 = (PrivateDriverDataSize + 78) & 0xFFFFFFF8;
    v24 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v23, this, v13, nullptr, nullptr, nullptr);
    v14 = (char *)v23[0];
    if ( v23[0] != nullptr )
    {
      *((_BYTE *)v23[0] + 12) = 0;
      *((_DWORD *)v14 + 3) &= 0x1FFu;
      *((_DWORD *)v14 + 2) = a2;
      *(_QWORD *)v14 = 0;
      *((_QWORD *)v14 + 2) = 50;
      *((_DWORD *)v14 + 14) = a3;
      *((_DWORD *)v14 + 15) = a5->Flags.0;
      *((_DWORD *)v14 + 16) = a5->PrivateDriverDataSize;
      v15 = a5->PrivateDriverDataSize;
      if ( v15 != 0 )
        memmove(v14 + 68, a4, v15);
      v21 = v13;
      LODWORD(v16) = -1073741823;
      v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)v23, v14, &v21);
      v18 = v21;
      if ( v17 < 0 || v21 < v13 )
      {
        WdLogSingleEntry2(2, v21, v13);
        WdLogGlobalForLineNumber = 9069;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendSyncMessage failed. OutputSize:0x%I64x, OutputsizeOriginal:0x%I64x",
          v18,
          v13,
          0,
          0,
          0);
      }
      else
      {
        v16 = *((int *)v14 + 6);
        if ( (int)v16 < 0 )
        {
          WdLogSingleEntry1(2, *((int *)v14 + 6));
          WdLogGlobalForLineNumber = 9063;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"CreateHwQueue failed on host with Status: 0x%I64x",
            v16,
            0,
            0,
            0,
            0);
        }
        else
        {
          *v22 = *((_DWORD *)v14 + 7);
          a5->hHwQueueProgressFence = *((_DWORD *)v14 + 8);
          a5->HwQueueProgressFenceGPUVirtualAddress = *((_QWORD *)v14 + 6);
          a5->HwQueueProgressFenceCPUVirtualAddress = *((void **)v14 + 5);
          v19 = a5->PrivateDriverDataSize;
          if ( v19 != 0 )
            memmove(a4, v14 + 68, v19);
        }
      }
      v20 = a5->PrivateDriverDataSize;
      if ( v20 != 0 )
        memmove(a4, v14 + 68, v20);
      v12 = v16;
    }
    else
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 9028;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate memory for DXGKVMB_COMMAND_CREATEHWQUEUE",
        9028,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v23);
    return v12;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 9016;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"PrivateDriverDataSize is invalid", 9016, 0, 0, 0, 0);
    return 0;
  }
}

// ==================== 0x14024b99c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreatePagingQueue(uint,uint,_D3DKMT_CREATEPAGINGQUEUE const *,DXGKVMB_COMMAND_CREATEPAGINGQUEUE_RETURN *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreatePagingQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        const _D3DKMT_CREATEPAGINGQUEUE *a4,
        struct DXGKVMB_COMMAND_CREATEPAGINGQUEUE_RETURN *a5)
{
  unsigned int v5; // edi
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  int v13; // esi
  unsigned int v15[4]; // [rsp+50h] [rbp-158h] BYREF
  __m128i v16; // [rsp+60h] [rbp-148h] BYREF
  int v17; // [rsp+70h] [rbp-138h]

  v5 = 0;
  v17 = 0;
  v16 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v16, this, 0x38u, nullptr, nullptr, nullptr);
  v10 = v16.m128i_i64[0];
  if ( v16.m128i_i64[0] != 0 )
  {
    v11 = *(_OWORD *)&a4->hDevice;
    *(_BYTE *)(v16.m128i_i64[0] + 12) = 0;
    v12 = *(_OWORD *)&a4->FenceValueCPUVirtualAddress;
    *(_DWORD *)(v10 + 12) &= 0x1FFu;
    *(_OWORD *)(v10 + 24) = v11;
    *(_OWORD *)(v10 + 40) = v12;
    *(_DWORD *)(v10 + 24) = a3;
    *(_QWORD *)v10 = 0;
    *(_DWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = 9;
    v15[0] = 24;
    v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v16, a5, v15);
    if ( v13 < 0 || (v13 = -1073741823, v15[0] < 0x18) || *((_DWORD *)a5 + 1) == 0 )
    {
      WdLogSingleEntry1(2, v13);
      WdLogGlobalForLineNumber = 9791;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendCreatePagingQueue failed: 0x%I64x",
        v13,
        0,
        0,
        0,
        0);
      v5 = v13;
    }
  }
  else
  {
    v5 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v16);
  return v5;
}

// ==================== 0x14024bd04: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateSyncObject(uint,uint,_D3DKMT_CREATESYNCHRONIZATIONOBJECT2 const *,_VIDSCH_SYNC_OBJECT_CLIENTHINT,DXGKVMB_COMMAND_CREATESYNCOBJECT_RETURN *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateSyncObject(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        __int128 *a4,
        int a5,
        void *a6)
{
  unsigned int v6; // ebx
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  unsigned int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+70h] [rbp-90h]
  _DWORD v18[8]; // [rsp+180h] [rbp+80h] BYREF

  v6 = 0;
  v17 = 0;
  v16 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v16, this, 0x80u, nullptr, nullptr, nullptr);
  v11 = v16.m128i_i64[0];
  if ( v16.m128i_i64[0] != 0 )
  {
    *(_BYTE *)(v16.m128i_i64[0] + 12) = 0;
    *(_DWORD *)(v11 + 12) &= 0x1FFu;
    *(_QWORD *)v11 = 0;
    *(_DWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = 8;
    v12 = *a4;
    v15[0] = 32;
    *(_OWORD *)(v11 + 24) = v12;
    *(_OWORD *)(v11 + 40) = a4[1];
    *(_OWORD *)(v11 + 56) = a4[2];
    *(_OWORD *)(v11 + 72) = a4[3];
    *(_OWORD *)(v11 + 88) = a4[4];
    v13 = a4[5];
    *(_DWORD *)(v11 + 120) = a5;
    *(_OWORD *)(v11 + 104) = v13;
    *(_DWORD *)(v11 + 24) = a3;
    if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v16, v18, v15) < 0
      || v15[0] < 0x20 )
    {
      goto LABEL_7;
    }
    if ( a3 != 0 )
    {
      if ( v18[0] == 0 )
      {
LABEL_7:
        WdLogSingleEntry1(2, -1073741823);
        WdLogGlobalForLineNumber = 9131;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendCreateSyncObject failed: 0x%I64x",
          -1073741823,
          0,
          0,
          0,
          0);
        v6 = 0xC0000001;
        goto LABEL_8;
      }
    }
    else if ( v18[1] == 0 )
    {
      goto LABEL_7;
    }
    qmemcpy(a6, v18, 32);
    goto LABEL_8;
  }
  v6 = 0xC0000017;
LABEL_8:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v16);
  return v6;
}

// ==================== 0x14024bee0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetNodeMetadata(uint,_DXGK_NODEMETADATA *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetNodeMetadata(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        _DXGK_NODEMETADATA *a3)
{
  __int64 v6; // rax
  int v7; // edi
  __int128 v8; // xmm1
  __int16 v9; // ax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  unsigned int v13[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+70h] [rbp-90h]
  _OWORD v16[4]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v17; // [rsp+1C0h] [rbp+C0h]
  __int16 v18; // [rsp+1C8h] [rbp+C8h]
  int v19; // [rsp+1CCh] [rbp+CCh]

  v15 = 0;
  v14 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v14, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v14.m128i_i64[0];
  if ( v14.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v14.m128i_i64[0] = 0;
    *(_DWORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 20) = 0;
    *(_BYTE *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_DWORD *)(v6 + 16) = 44;
    *(_DWORD *)(v6 + 24) = a2;
    v13[0] = 80;
    v7 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v14, v16, v13);
    if ( v7 < 0 || (v7 = -1073741823, v13[0] < 0x50) || (v7 = v19, v19 < 0) )
    {
      WdLogSingleEntry1(2, v7);
      WdLogGlobalForLineNumber = 8770;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendDdiGetNodeMetadata failed: 0x%I64x",
        v7,
        0,
        0,
        0,
        0);
    }
    else
    {
      v8 = v16[1];
      v9 = v18;
      *(_OWORD *)&a3->EngineType = v16[0];
      v10 = v16[2];
      *(_OWORD *)&a3->FriendlyName[6] = v8;
      v11 = v16[3];
      *(_OWORD *)&a3->FriendlyName[14] = v10;
      *(_QWORD *)&v10 = v17;
      *(_OWORD *)&a3->FriendlyName[22] = v11;
      *(_QWORD *)&a3->FriendlyName[30] = v10;
      *(_WORD *)&a3->GpuMmuSupported = v9;
    }
  }
  else
  {
    v7 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v14);
  return (unsigned int)v7;
}

// ==================== 0x14024c080: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(uint,uint,uint,uint,DXGALLOCATION * *,_D3DDDICB_DESTROYALLOCATION2FLAGS,COREDEVICEACCESS *) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        DXGALLOCATION **a6,
        _D3DDDICB_DESTROYALLOCATION2FLAGS a7,
        DXGADAPTER **a8)
{
  int v12; // ebp
  unsigned int v13; // r8d
  __int64 v14; // rcx
  _DWORD *v16; // r8
  __int64 i; // r9
  __int64 v18; // rax
  const char *v19; // rdx
  __m128i v20; // [rsp+50h] [rbp-158h] BYREF
  int v21; // [rsp+60h] [rbp-148h]

  if ( a5 <= 0x8000 )
  {
    v12 = 0;
    v13 = 48;
    if ( a5 != 0 )
      v13 = 4 * a5 + 44;
    v20 = 0;
    v21 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v20, this, v13, nullptr, nullptr, nullptr);
    v14 = v20.m128i_i64[0];
    if ( v20.m128i_i64[0] != 0 )
    {
      *(_BYTE *)(v20.m128i_i64[0] + 12) = 0;
      *(_DWORD *)(v14 + 12) &= 0x1FFu;
      *(_QWORD *)v14 = 0;
      *(_QWORD *)(v14 + 16) = 5;
      *(_D3DDDICB_DESTROYALLOCATION2FLAGS *)(v14 + 36) = a7;
      *(_DWORD *)(v14 + 24) = a3;
      *(_DWORD *)(v14 + 8) = a2;
      *(_DWORD *)(v14 + 28) = a4;
      *(_DWORD *)(v14 + 32) = a5;
      if ( a5 != 0 )
      {
        v16 = (_DWORD *)(v14 + 40);
        for ( i = a5; i != 0; --i )
        {
          v18 = (__int64)*a6++;
          *v16++ = *(_DWORD *)(v18 + 20);
        }
      }
      if ( a8 != nullptr && DXGADAPTER::IsCoreResourceExclusiveOwner(a8[3]) == 0 )
      {
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)a8);
        v12 = 1;
      }
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v20, nullptr, nullptr);
      if ( v12 != 0 )
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a8, v19);
    }
    else
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 10748;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate storage for input buffer",
        10748,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v20);
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 10738;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"NumAllocations is invalid", 10738, 0, 0, 0, 0);
  }
}

// ==================== 0x14024c298: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyContext(uint,uint) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyContext(DXG_GUEST_VIRTUALGPU_VMBUS *this, int a2, int a3)
{
  __int64 v6; // rax
  __m128i v7; // [rsp+30h] [rbp-138h] BYREF
  int v8; // [rsp+40h] [rbp-128h]

  v8 = 0;
  v7 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v7, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v7.m128i_i64[0];
  if ( v7.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v7.m128i_i64[0] = 0;
    *(_DWORD *)(v6 + 20) = 0;
    *(_BYTE *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_DWORD *)(v6 + 8) = a2;
    *(_DWORD *)(v6 + 16) = 7;
    *(_DWORD *)(v6 + 24) = a3;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v7, nullptr, nullptr);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v7);
}

// ==================== 0x14024c368: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyDevice(uint,uint) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyDevice(DXG_GUEST_VIRTUALGPU_VMBUS *this, int a2, int a3)
{
  __int64 v6; // rax
  __m128i v7; // [rsp+30h] [rbp-138h] BYREF
  int v8; // [rsp+40h] [rbp-128h]

  v8 = 0;
  v7 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v7, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v7.m128i_i64[0];
  if ( v7.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v7.m128i_i64[0] = 0;
    *(_DWORD *)(v6 + 20) = 0;
    *(_BYTE *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_DWORD *)(v6 + 8) = a2;
    *(_DWORD *)(v6 + 16) = 1;
    *(_DWORD *)(v6 + 24) = a3;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v7, nullptr, nullptr);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v7);
}

// ==================== 0x14024c438: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyHwQueue(uint,uint) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyHwQueue(DXG_GUEST_VIRTUALGPU_VMBUS *this, int a2, int a3)
{
  __int64 v6; // rax
  __m128i v7; // [rsp+30h] [rbp-138h] BYREF
  int v8; // [rsp+40h] [rbp-128h]

  v8 = 0;
  v7 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v7, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v7.m128i_i64[0];
  if ( v7.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v7.m128i_i64[0] = 0;
    *(_DWORD *)(v6 + 20) = 0;
    *(_BYTE *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_DWORD *)(v6 + 8) = a2;
    *(_DWORD *)(v6 + 16) = 51;
    *(_DWORD *)(v6 + 24) = a3;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v7, nullptr, nullptr);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v7);
}

// ==================== 0x14024c6b0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyPagingQueue(uint,uint) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyPagingQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3)
{
  __int64 v6; // rax
  __m128i v7; // [rsp+30h] [rbp-138h] BYREF
  int v8; // [rsp+40h] [rbp-128h]

  v8 = 0;
  v7 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v7, this, 0x20u, nullptr, nullptr, nullptr);
  v6 = v7.m128i_i64[0];
  if ( v7.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v7.m128i_i64[0] = 0;
    *(_DWORD *)(v6 + 20) = 0;
    *(_BYTE *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_DWORD *)(v6 + 8) = a2;
    *(_DWORD *)(v6 + 16) = 10;
    *(_DWORD *)(v6 + 24) = a3;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v7, nullptr, nullptr);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v7);
}

// ==================== 0x14024cbb8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(uint,uint,uint,uint,_D3DKMT_ESCAPETYPE,_D3DDDI_ESCAPEFLAGS,uint,uchar *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        _D3DKMT_ESCAPETYPE a6,
        _D3DDDI_ESCAPEFLAGS a7,
        size_t Size,
        unsigned __int8 *Src)
{
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  int v17; // edi
  void *v18; // rbp
  unsigned int v19[4]; // [rsp+50h] [rbp-168h] BYREF
  __m128i v20; // [rsp+60h] [rbp-158h] BYREF
  int v21; // [rsp+70h] [rbp-148h]

  if ( (unsigned int)Size > 0x20000 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 12432;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"PrivateDriverDataSize is invalid", 12432, 0, 0, 0, 0);
    return 3221225485LL;
  }
  v14 = (Size + 7) & 0xFFFFFFF8;
  v19[0] = v14;
  v21 = 0;
  v15 = 56;
  v20 = 0;
  if ( v14 != 0 )
    v15 = v14 + 55;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v20, this, v15, nullptr, nullptr, nullptr);
  v16 = v20.m128i_i64[0];
  if ( v20.m128i_i64[0] != 0 )
  {
    *(_D3DDDI_ESCAPEFLAGS *)(v20.m128i_i64[0] + 36) = a7;
    *(_DWORD *)(v16 + 44) = a5;
    *(_DWORD *)(v16 + 28) = a4;
    v18 = (void *)(v16 + 48);
    *(_BYTE *)(v16 + 12) = 0;
    *(_DWORD *)(v16 + 12) &= 0x1FFu;
    *(_DWORD *)(v16 + 32) = a6;
    *(_QWORD *)v16 = 0;
    *(_QWORD *)(v16 + 16) = 13;
    *(_DWORD *)(v16 + 8) = a2;
    *(_DWORD *)(v16 + 24) = a3;
    *(_DWORD *)(v16 + 40) = Size;
    memmove((void *)(v16 + 48), Src, (unsigned int)Size);
    if ( (_DWORD)Size != 0 )
    {
      v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v20, v18, v19);
      if ( v17 < 0 )
        goto LABEL_14;
      if ( v19[0] >= (unsigned int)Size )
      {
        memmove(Src, v18, (unsigned int)Size);
        goto LABEL_15;
      }
      v17 = -1073741823;
    }
    else
    {
      v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v20, nullptr, nullptr);
    }
    if ( v17 >= 0 )
      goto LABEL_15;
LABEL_14:
    WdLogSingleEntry1(3, v17);
    WdLogGlobalForLineNumber = 12476;
    goto LABEL_15;
  }
  WdLogSingleEntry0(6);
  WdLogGlobalForLineNumber = 12441;
  DxgkLogInternalTriageEvent(
    0,
    262145,
    -1,
    (unsigned int)L"Failed to allocate storage for input buffer",
    12441,
    0,
    0,
    0,
    0);
  v17 = -1073741801;
LABEL_15:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v20);
  return (unsigned int)v17;
}

// ==================== 0x14024cdfc: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEvict(uint,uint,D3DDDI_EVICT_FLAGS,uint,DXGALLOCATIONREFERENCE const *,unsigned __int64 *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEvict(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        D3DDDI_EVICT_FLAGS a4,
        unsigned int a5,
        const DXGALLOCATIONREFERENCE *a6,
        unsigned __int64 *a7)
{
  __int64 v11; // rax
  _DWORD *v14; // r9
  __int64 i; // r10
  __int64 v16; // rax
  int v17; // esi
  unsigned int v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+70h] [rbp-90h]
  unsigned __int64 v21; // [rsp+180h] [rbp+80h] BYREF

  if ( a5 - 1 > 0x7FFF )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 12152;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"NumAllocation is invalid", 12152, 0, 0, 0, 0);
    return 0;
  }
  else
  {
    v19 = 0;
    v20 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v19, this, 4 * a5 + 36, nullptr, nullptr, nullptr);
    v11 = v19.m128i_i64[0];
    if ( v19.m128i_i64[0] != 0 )
    {
      *(_BYTE *)(v19.m128i_i64[0] + 12) = 0;
      *(_DWORD *)(v11 + 12) &= 0x1FFu;
      *(_QWORD *)v11 = 0;
      *(_QWORD *)(v11 + 16) = 12;
      *(_DWORD *)(v11 + 8) = a2;
      *(D3DDDI_EVICT_FLAGS *)(v11 + 28) = a4;
      *(_DWORD *)(v11 + 24) = a3;
      *(_DWORD *)(v11 + 32) = a5;
      v14 = (_DWORD *)(v11 + 36);
      for ( i = a5; i != 0; --i )
      {
        v16 = *(_QWORD *)a6;
        a6 = (const DXGALLOCATIONREFERENCE *)((char *)a6 + 8);
        *v14++ = *(_DWORD *)(v16 + 20);
      }
      v18[0] = 8;
      v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v19, &v21, v18);
      if ( v17 < 0 || (v17 = -1073741823, v18[0] < 8) )
      {
        WdLogSingleEntry1(2, v17);
        WdLogGlobalForLineNumber = 12185;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendEvict failed: 0x%I64x", v17, 0, 0, 0, 0);
      }
      else
      {
        v17 = 0;
        *a7 = v21;
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v19);
      return (unsigned int)v17;
    }
    else
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 12160;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate storage for input buffer",
        12160,
        0,
        0,
        0,
        0);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v19);
      return 3221225495LL;
    }
  }
}

// ==================== 0x14024d05c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFreeGpuVirtualAddress(uint,uint,unsigned __int64,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFreeGpuVirtualAddress(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5)
{
  struct DXGKVMB_COMMAND_BASE *v9; // rcx
  unsigned int v10; // ebx
  struct DXGKVMB_COMMAND_BASE *v12[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-128h]

  v13 = 0;
  *(__m128i *)v12 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v12, this, 0x30u, nullptr, nullptr, nullptr);
  v9 = v12[0];
  if ( v12[0] != nullptr )
  {
    *(_QWORD *)v12[0] = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_BYTE *)v9 + 12) = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *((_QWORD *)v9 + 5) = a5;
    *((_DWORD *)v9 + 2) = a2;
    *((_DWORD *)v9 + 4) = 16;
    *((_QWORD *)v9 + 4) = a4;
    *((_DWORD *)v9 + 6) = a3;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v12[1], v12[0], v13);
  }
  else
  {
    v10 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v12);
  return v10;
}

// ==================== 0x14024d154: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetAllocationPriority(DXGPROCESS *,DXGDEVICE const *,_D3DKMT_GETALLOCATIONPRIORITY *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetAllocationPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        const DXGDEVICE *a3,
        _D3DKMT_GETALLOCATIONPRIORITY *a4)
{
  int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // r15
  UINT AllocationCount; // eax
  unsigned int v11; // r13d
  __int64 v12; // rbx
  int *v13; // rsi
  DXGPROCESS *v14; // rcx
  int v15; // eax
  __int64 v16; // r12
  const D3DKMT_HANDLE *phAllocationList; // rdx
  __int64 v18; // rbx
  UINT *pPriorities; // rcx
  ULONG64 v20; // rax
  unsigned int v21; // [rsp+30h] [rbp-1A8h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-1A4h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-1A0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-198h] BYREF
  DXGPROCESS *v25; // [rsp+48h] [rbp-190h]
  __int64 v26; // [rsp+50h] [rbp-188h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v27; // [rsp+58h] [rbp-180h]
  _BYTE v28[32]; // [rsp+60h] [rbp-178h] BYREF
  __m128i v29; // [rsp+80h] [rbp-158h] BYREF
  int v30; // [rsp+90h] [rbp-148h]

  v25 = a2;
  v27 = this;
  v6 = -1073741811;
  v7 = 40;
  v23 = 40;
  v8 = 0;
  v21 = 0;
  v29 = 0;
  v30 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) <= 0x10u )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v29);
    return 0;
  }
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount <= 0x20000 )
  {
    if ( a4->hResource != 0 )
    {
      v11 = 4;
    }
    else
    {
      if ( AllocationCount == 0 )
        goto LABEL_34;
      v8 = AllocationCount;
      v7 = v8 * 4 + 40;
      v23 = v8 * 4 + 40;
      v11 = 4 * AllocationCount;
    }
    v22 = v11 + 4;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v29, v27, v7, &v23, &v22, &v21);
    v12 = v29.m128i_i64[0];
    if ( v29.m128i_i64[0] == 0 )
    {
      v6 = -1073741801;
LABEL_35:
      WdLogSingleEntry1(3, v6);
      WdLogGlobalForLineNumber = 11205;
      goto LABEL_36;
    }
    if ( (unsigned int)Feature_3851045177__private_IsEnabledDeviceUsageNoInline() != 0 )
      v13 = (int *)(v29.m128i_i64[1] + v21);
    else
      v13 = (int *)(v12 + v21);
    v14 = v25;
    v15 = *((_DWORD *)v25 + 122);
    *(_QWORD *)v12 = 0;
    *(_DWORD *)(v12 + 8) = v15;
    *(_BYTE *)(v12 + 12) = 0;
    *(_DWORD *)(v12 + 12) &= 0x1FFu;
    *(_DWORD *)(v12 + 16) = 60;
    *(_DWORD *)(v12 + 20) = 0;
    *(_DWORD *)(v12 + 24) = *((_DWORD *)a3 + 118);
    *(_DWORD *)(v12 + 32) = a4->AllocationCount;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v28, v14);
    if ( a4->hResource != 0 )
    {
      DXGPROCESS::GetResourceUnsafe(v25, &v24);
      if ( v24 == 0 )
      {
        v6 = -1073741811;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v24);
LABEL_16:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
        goto LABEL_34;
      }
      *(_DWORD *)(v12 + 28) = *(_DWORD *)(v24 + 20);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v24);
    }
    else
    {
      v16 = v12 + 40;
      phAllocationList = a4->phAllocationList;
      if ( &phAllocationList[v8] < phAllocationList || (unsigned __int64)&phAllocationList[v8] > MmUserProbeAddress )
        *(_BYTE *)MmUserProbeAddress = 0;
      memmove((void *)(v12 + 40), phAllocationList, (unsigned int)(v8 * 4));
      v18 = 0;
      if ( a4->AllocationCount != 0 )
      {
        while ( 1 )
        {
          DXGPROCESS::GetAllocationUnsafe(v25, &v26, *(unsigned int *)(v16 + 4 * v18));
          if ( v26 == 0 )
            break;
          *(_DWORD *)(v16 + 4 * v18) = *(_DWORD *)(v26 + 20);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v26);
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= a4->AllocationCount )
            goto LABEL_18;
        }
        v6 = -1073741811;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v26);
        goto LABEL_16;
      }
    }
LABEL_18:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
    v6 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v27, (DXGVMBUSMESSAGE *)&v29, v13, &v22);
    if ( v6 >= 0 )
    {
      if ( v11 + 4 > v22 )
      {
        v6 = -1073741811;
        goto LABEL_35;
      }
      v6 = *v13;
      if ( *v13 < 0 )
        goto LABEL_35;
      pPriorities = a4->pPriorities;
      v20 = (ULONG64)&pPriorities[v11 / 4];
      if ( v20 > MmUserProbeAddress || v20 <= (unsigned __int64)pPriorities )
        *(_BYTE *)MmUserProbeAddress = 0;
      memmove(pPriorities, v13 + 1, v11);
    }
  }
LABEL_34:
  if ( v6 < 0 )
    goto LABEL_35;
LABEL_36:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v29);
  return (unsigned int)v6;
}

// ==================== 0x14024d4d0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetContextSchedulingPriority(DXGPROCESS *,DXGCONTEXT *,int *,uchar) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetContextSchedulingPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGCONTEXT *a3,
        int *a4,
        unsigned __int8 a5)
{
  __int64 v10; // rbx
  int v11; // ebx
  unsigned int HostProcess; // eax
  unsigned int v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  _DWORD v16[2]; // [rsp+160h] [rbp+60h] BYREF

  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) <= 0x10u )
    return 0;
  v15 = 0;
  v14 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v14, this, 0x20u, nullptr, nullptr, nullptr);
  v10 = v14.m128i_i64[0];
  if ( v14.m128i_i64[0] != 0 )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v10 = 0;
    *(_DWORD *)(v10 + 20) = 0;
    *(_BYTE *)(v10 + 12) = 0;
    *(_DWORD *)(v10 + 12) &= 0x1FFu;
    *(_DWORD *)(v10 + 8) = HostProcess;
    *(_DWORD *)(v10 + 16) = 61;
    *(_DWORD *)(v10 + 24) = *((_DWORD *)a3 + 7);
    *(_BYTE *)(v10 + 28) = a5;
    v13[0] = 8;
    v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v14, v16, v13);
    if ( v11 >= 0 )
    {
      if ( v13[0] >= 8 )
      {
        v11 = v16[0];
        if ( v16[0] >= 0 )
          *a4 = v16[1];
      }
      else
      {
        v11 = -1073741811;
      }
    }
  }
  else
  {
    v11 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v14);
  return (unsigned int)v11;
}

// ==================== 0x14024d600: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDriverStoreFile(ushort * const,ulong *,uchar *,_FILE_BASIC_INFORMATION *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDriverStoreFile(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        unsigned __int16 *const a2,
        unsigned int *a3,
        unsigned __int8 *a4,
        _FILE_BASIC_INFORMATION *a5)
{
  char v9; // si
  __int64 v10; // rax
  int v11; // ebx
  unsigned int v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v16[8]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v17; // [rsp+168h] [rbp+68h]
  int v18; // [rsp+170h] [rbp+70h]
  LARGE_INTEGER v19; // [rsp+178h] [rbp+78h]
  LARGE_INTEGER v20; // [rsp+180h] [rbp+80h]
  LARGE_INTEGER v21; // [rsp+188h] [rbp+88h]
  LARGE_INTEGER v22; // [rsp+190h] [rbp+90h]
  ULONG v23; // [rsp+198h] [rbp+98h]
  unsigned __int16 v24[266]; // [rsp+19Ch] [rbp+9Ch] BYREF

  if ( a3 == nullptr || a4 == nullptr || (v9 = 0, a5 == nullptr) )
    v9 = 1;
  v15 = 0;
  v14 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v14, this, 0x20u, nullptr, nullptr, nullptr);
  v10 = v14.m128i_i64[0];
  v13[0] = 584;
  *(_BYTE *)(v14.m128i_i64[0] + 12) = 0;
  *(_DWORD *)(v10 + 12) &= 0x1FFu;
  *(_QWORD *)v10 = 0;
  *(_DWORD *)(v10 + 8) = 0;
  *(_QWORD *)(v10 + 16) = 53;
  *(_BYTE *)(v10 + 24) = v9;
  v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v14, v16, v13);
  if ( v11 >= 0 )
  {
    v11 = -1073741823;
    if ( v13[0] < 0x248 )
      goto LABEL_11;
    v11 = v18;
    if ( v18 >= 0 )
    {
      if ( v9 == 0 )
      {
        *a4 = v16[0];
        *a3 = v17;
        a5->ChangeTime = v22;
        a5->CreationTime = v19;
        a5->FileAttributes = v23;
        a5->LastAccessTime = v20;
        a5->LastWriteTime = v21;
        v24[259] = 0;
        RtlStringCbCopyW(a2, 0x208u, v24);
      }
LABEL_12:
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v14);
      return (unsigned int)v11;
    }
  }
  if ( v11 == -2147483642 )
    goto LABEL_12;
LABEL_11:
  WdLogSingleEntry1(3, v11);
  WdLogGlobalForLineNumber = 13062;
  goto LABEL_12;
}

// ==================== 0x14024d7a4: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // xmm1_8
  unsigned int v9[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v10; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+70h] [rbp-90h]
  __int128 v12; // [rsp+180h] [rbp+80h] BYREF
  __int64 v13; // [rsp+190h] [rbp+90h]

  v2 = 0;
  v11 = 0;
  v10 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v10, this, 0x18u, nullptr, nullptr, nullptr);
  v5 = v10.m128i_i64[0];
  v9[0] = 24;
  *(_BYTE *)(v10.m128i_i64[0] + 12) = 0;
  *(_DWORD *)(v5 + 12) &= 0x1FFu;
  *(_QWORD *)v5 = 0;
  *(_DWORD *)(v5 + 8) = 0;
  *(_QWORD *)(v5 + 16) = 36;
  v6 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v10, &v12, v9);
  if ( v6 < 0 || (v6 = -1073741823, v9[0] < 0x18) )
  {
    WdLogSingleEntry1(2, v6);
    WdLogGlobalForLineNumber = 10035;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendGetInternalAdapterInfo failed: 0x%I64x",
      v6,
      0,
      0,
      0,
      0);
    v2 = v6;
  }
  else
  {
    v7 = v13;
    *(_OWORD *)a2 = v12;
    *((_QWORD *)a2 + 2) = v7;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v10);
  return v2;
}

// ==================== 0x14024d900: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // xmm1_8
  __int64 v8; // rdx
  __int128 *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rdx
  __int128 *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  unsigned int v34[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+70h] [rbp-90h]
  __int128 v37; // [rsp+180h] [rbp+80h] BYREF
  __int64 v38; // [rsp+190h] [rbp+90h]

  v2 = 0;
  v36 = 0;
  v35 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v35, this, 0x18u, nullptr, nullptr, nullptr);
  v5 = v35.m128i_i64[0];
  if ( v35.m128i_i64[0] == 0 )
  {
    v2 = 0xC0000017;
    goto LABEL_19;
  }
  *(_BYTE *)(v35.m128i_i64[0] + 12) = 0;
  *(_DWORD *)(v5 + 12) &= 0x1FFu;
  *(_QWORD *)v5 = 0;
  *(_DWORD *)(v5 + 8) = 0;
  *(_QWORD *)(v5 + 16) = 36;
  v34[0] = 712;
  v6 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v35, &v37, v34);
  if ( v6 < 0 )
  {
LABEL_18:
    WdLogSingleEntry1(2, v6);
    WdLogGlobalForLineNumber = 10013;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendGetInternalAdapterInfo failed: 0x%I64x",
      v6,
      0,
      0,
      0,
      0);
    v2 = v6;
    goto LABEL_19;
  }
  v6 = -1073741823;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) <= 0x10u )
  {
    if ( v34[0] >= 0x18 )
    {
      v7 = v38;
      *(_OWORD *)a2 = v37;
      *((_QWORD *)a2 + 2) = v7;
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x22u )
  {
    if ( v34[0] < 0x2C8 )
      goto LABEL_18;
    v20 = 5;
    v21 = &v37;
    do
    {
      v22 = v21[1];
      *(_OWORD *)a2 = *v21;
      v23 = v21[2];
      *((_OWORD *)a2 + 1) = v22;
      v24 = v21[3];
      *((_OWORD *)a2 + 2) = v23;
      v25 = v21[4];
      *((_OWORD *)a2 + 3) = v24;
      v26 = v21[5];
      *((_OWORD *)a2 + 4) = v25;
      v27 = v21[6];
      *((_OWORD *)a2 + 5) = v26;
      v28 = v21[7];
      v21 += 8;
      *((_OWORD *)a2 + 6) = v27;
      a2 = (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)((char *)a2 + 128);
      *((_OWORD *)a2 - 1) = v28;
      --v20;
    }
    while ( v20 != 0 );
    v29 = v21[1];
    *(_OWORD *)a2 = *v21;
    v30 = v21[2];
    *((_OWORD *)a2 + 1) = v29;
    v31 = v21[3];
    v32 = *((_QWORD *)v21 + 8);
    *((_OWORD *)a2 + 2) = v30;
    *((_OWORD *)a2 + 3) = v31;
    *((_QWORD *)a2 + 8) = v32;
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x21u && (BYTE12(v37) & 0x20) != 0 )
      *((_BYTE *)this + 80) = 1;
  }
  else
  {
    if ( v34[0] < 0x2C0 )
      goto LABEL_18;
    v8 = 5;
    v9 = &v37;
    do
    {
      v10 = v9[1];
      *(_OWORD *)a2 = *v9;
      v11 = v9[2];
      *((_OWORD *)a2 + 1) = v10;
      v12 = v9[3];
      *((_OWORD *)a2 + 2) = v11;
      v13 = v9[4];
      *((_OWORD *)a2 + 3) = v12;
      v14 = v9[5];
      *((_OWORD *)a2 + 4) = v13;
      v15 = v9[6];
      *((_OWORD *)a2 + 5) = v14;
      v16 = v9[7];
      v9 += 8;
      *((_OWORD *)a2 + 6) = v15;
      a2 = (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)((char *)a2 + 128);
      *((_OWORD *)a2 - 1) = v16;
      --v8;
    }
    while ( v8 != 0 );
    v17 = v9[1];
    *(_OWORD *)a2 = *v9;
    v18 = v9[2];
    *((_OWORD *)a2 + 1) = v17;
    v19 = v9[3];
    *((_OWORD *)a2 + 2) = v18;
    *((_OWORD *)a2 + 3) = v19;
  }
LABEL_19:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v35);
  return v2;
}

// ==================== 0x14024dbc8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(ushort * const,ushort * const,DXGKP_HARDLINKTYPE *,DXGKP_HARDLINKOVERWRITETYPE *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        unsigned __int16 *const a2,
        unsigned __int16 *const a3,
        DXGKP_HARDLINKTYPE *a4,
        DXGKP_HARDLINKOVERWRITETYPE *a5)
{
  __int64 v9; // rax
  int v10; // ebx
  unsigned int v11; // r11d
  DXGKP_HARDLINKOVERWRITETYPE v12; // eax
  unsigned int v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h]
  _DWORD v17[3]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v18[260]; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned __int16 v19[262]; // [rsp+374h] [rbp+274h] BYREF

  v16 = 0;
  v15 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v15, this, 0x18u, nullptr, nullptr, nullptr);
  v9 = v15.m128i_i64[0];
  v14[0] = 1056;
  *(_BYTE *)(v15.m128i_i64[0] + 12) = 0;
  *(_DWORD *)(v9 + 12) &= 0x1FFu;
  *(_QWORD *)v9 = 0;
  *(_DWORD *)(v9 + 8) = 0;
  *(_QWORD *)(v9 + 16) = 55;
  v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v15, v17, v14);
  if ( v10 >= 0 )
  {
    v10 = -1073741823;
    if ( v14[0] < 0x41C )
      goto LABEL_6;
    v10 = v17[0];
    if ( v17[0] >= 0 )
    {
      v19[259] = 0;
      v18[259] = 0;
      RtlStringCbCopyW(a2, 0x208u, v19);
      RtlStringCbCopyW(a3, v11, v18);
      v12 = v17[2];
      *a4 = (DXGKP_HARDLINKTYPE)v17[1];
      *a5 = v12;
LABEL_7:
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v15);
      return (unsigned int)v10;
    }
  }
  if ( v10 == -2147483642 )
    goto LABEL_7;
LABEL_6:
  WdLogSingleEntry1(3, v10);
  WdLogGlobalForLineNumber = 13099;
  goto LABEL_7;
}

// ==================== 0x14024dd30: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetRegistryKeys(ushort *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetRegistryKeys(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        unsigned __int16 *a2)
{
  unsigned int v2; // r12d
  __int64 v5; // rcx
  int v6; // eax
  __int64 RegistryPathFromPDO; // rdi
  unsigned int *v8; // rax
  unsigned int *v9; // r14
  const wchar_t *v10; // r9
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rbx
  int v12; // eax
  unsigned int v13; // r15d
  unsigned int *Data; // rbx
  unsigned __int64 v15; // r8
  char *v16; // r13
  __int16 v17; // ax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // eax
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING SourceString; // [rsp+78h] [rbp-88h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v32; // [rsp+98h] [rbp-68h] BYREF
  __m128i v33; // [rsp+B0h] [rbp-50h] BYREF
  int v34; // [rsp+C0h] [rbp-40h]
  char v35; // [rsp+1D0h] [rbp+D0h] BYREF
  char v36; // [rsp+3E0h] [rbp+2E0h] BYREF
  char v37; // [rsp+5F0h] [rbp+4F0h] BYREF

  v2 = 0;
  v34 = 0;
  v33 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v33, this, 0x220u, nullptr, nullptr, nullptr);
  v5 = v33.m128i_i64[0];
  if ( v33.m128i_i64[0] == 0 )
    goto LABEL_6;
  *(_BYTE *)(v33.m128i_i64[0] + 12) = 0;
  *(_DWORD *)(v5 + 12) &= 0x1FFu;
  *(_QWORD *)v5 = 0;
  *(_DWORD *)(v5 + 8) = 0;
  *(_QWORD *)(v5 + 16) = 63;
  SourceString.Buffer = (wchar_t *)&v35;
  DestinationString.Buffer = (wchar_t *)&v36;
  ValueName.Buffer = (wchar_t *)&v37;
  KeyHandle = nullptr;
  v25 = 1;
  *(_QWORD *)&SourceString.Length = 34078720;
  *(_QWORD *)&DestinationString.Length = 34078720;
  *(_QWORD *)&ValueName.Length = 34078720;
  v6 = RtlStringCbCopyW((unsigned __int16 *)(v5 + 24), 0x208u, a2);
  RegistryPathFromPDO = v6;
  if ( v6 >= 0 )
  {
    v27 = 130040;
    v8 = (unsigned int *)operator new[](0x1FBF8u, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
    v9 = v8;
    if ( v8 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 13151;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Cannot allocate memory for DXGKVMB_COMMAND_GETREGISTRYKEYS_RETURN",
        13151,
        0,
        0,
        0,
        0);
LABEL_6:
      LODWORD(RegistryPathFromPDO) = -1073741801;
      goto LABEL_45;
    }
    RegistryPathFromPDO = (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v33, v8, &v27);
    if ( v27 != 0 )
    {
      if ( (v9[1] & 0x80000000) == 0 )
      {
        if ( (int)RegistryPathFromPDO < 0 )
        {
          WdLogSingleEntry1(2, RegistryPathFromPDO);
          v10 = L"VmBusSendReadRegistryKeys failed: 0x%I64x";
          WdLogGlobalForLineNumber = 13299;
          goto LABEL_43;
        }
        if ( *v9 == 0 )
        {
          WdLogSingleEntry0(3);
          WdLogGlobalForLineNumber = 13176;
          goto LABEL_44;
        }
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*((_QWORD *)this + 9) + 216LL));
        RegistryPathFromPDO = (int)DpiGetRegistryPathFromPDO(DeviceAttachmentBaseRef, 0, &SourceString);
        ObfDereferenceObject(DeviceAttachmentBaseRef);
        if ( (int)RegistryPathFromPDO >= 0 )
        {
          wcscpy((wchar_t *)&v28, L"\\");
          *(_QWORD *)&v32.Length = 262146;
          v32.Buffer = (wchar_t *)&v28;
          v12 = RtlUnicodeStringCat(&SourceString, &v32);
          RegistryPathFromPDO = v12;
          if ( v12 >= 0 )
          {
            v13 = 0;
            while ( 2 )
            {
              if ( v13 >= *v9 )
                goto LABEL_44;
              Data = &v9[774 * v13 + 2];
              RtlCopyUnicodeString(&DestinationString, &SourceString);
              while ( 1 )
              {
                v16 = (char *)Data + 2 * v2;
                v17 = *((_WORD *)v16 + 1024);
                if ( v17 == 0 )
                  break;
                if ( v17 == 92 )
                {
                  v25 = 1;
                  v18 = OpenRegistrySubkey(&KeyHandle, 0x20006u, nullptr, &DestinationString, &v25, 0);
                  RegistryPathFromPDO = v18;
                  if ( v18 < 0 )
                  {
                    WdLogSingleEntry1(2, v18);
                    WdLogGlobalForLineNumber = 13221;
                    DxgkLogInternalTriageEvent(
                      0,
                      0x40000,
                      -1,
                      (unsigned int)L"Failed to create registry key for VmBusGetRegistryKeys (status = 0x%I64x).",
                      RegistryPathFromPDO,
                      0,
                      0,
                      0,
                      0);
                    goto LABEL_44;
                  }
                  CloseRegistrySubkey(KeyHandle);
                  KeyHandle = nullptr;
                }
                v19 = RtlUnicodeStringCchCatStringN(&DestinationString, (const unsigned __int16 *)v16 + 1024, v15);
                RegistryPathFromPDO = v19;
                if ( v19 < 0 )
                {
                  WdLogSingleEntry1(2, v19);
                  WdLogGlobalForLineNumber = 13232;
                  DxgkLogInternalTriageEvent(
                    0,
                    0x40000,
                    -1,
                    (unsigned int)L"Failed to build registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).",
                    RegistryPathFromPDO,
                    0,
                    0,
                    0,
                    0);
                  goto LABEL_44;
                }
                ++v2;
              }
              v25 = 1;
              v2 = 0;
              v20 = OpenRegistrySubkey(&KeyHandle, 0x20006u, nullptr, &DestinationString, &v25, 0);
              RegistryPathFromPDO = v20;
              if ( v20 < 0 )
              {
                WdLogSingleEntry1(2, v20);
                v10 = L"Failed to create registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
                WdLogGlobalForLineNumber = 13247;
                goto LABEL_43;
              }
              if ( Data == (unsigned int *)-2568LL && MEMORY[0x20C] == 0 )
                goto LABEL_36;
              v21 = Data[772];
              if ( v21 - 1 <= 1 )
              {
                v23 = TranslateUmdFileNameToVm((unsigned __int16 *)Data, 0x400u, Data + 773);
                RegistryPathFromPDO = v23;
                if ( v23 < 0 )
                {
                  WdLogSingleEntry1(2, v23);
                  v10 = L"Failed to translate UmdFileName to VM namespace for VmBusGetRegistryKeys (status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 13262;
                  goto LABEL_43;
                }
              }
              else if ( v21 == 7 )
              {
                v22 = TranslateUmdFileNameToVmMultiString((unsigned __int16 *)Data, 0x400u, Data + 773);
                RegistryPathFromPDO = v22;
                if ( v22 < 0 )
                {
                  WdLogSingleEntry1(2, v22);
                  v10 = L"Failed to translate UmdFileNames in Multi String Type to VM namespace for VmBusGetRegistryKeys ("
                         "status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 13272;
                  goto LABEL_43;
                }
              }
              RtlInitUnicodeString(&ValueName, (PCWSTR)Data + 1284);
              RegistryPathFromPDO = ZwSetValueKey(KeyHandle, &ValueName, 0, Data[772], Data, Data[773]);
              CloseRegistrySubkey(KeyHandle);
              KeyHandle = nullptr;
              if ( (int)RegistryPathFromPDO >= 0 )
              {
LABEL_36:
                ++v13;
                continue;
              }
              break;
            }
            WdLogSingleEntry1(2, RegistryPathFromPDO);
            v10 = L"Failed to set value of reg key for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 13290;
          }
          else
          {
            WdLogSingleEntry1(2, v12);
            v10 = L"Failed to concat \\ to RegPathRoot for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 13195;
          }
        }
        else
        {
          WdLogSingleEntry1(2, RegistryPathFromPDO);
          v10 = L"Failed to read PnP registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
          WdLogGlobalForLineNumber = 13187;
        }
      }
      else
      {
        RegistryPathFromPDO = (int)v9[1];
        WdLogSingleEntry1(2, RegistryPathFromPDO);
        v10 = L"VmBusSendSyncMessage Output failed for VmBusGetRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 13168;
      }
    }
    else
    {
      RegistryPathFromPDO = -1073741823;
      WdLogSingleEntry1(2, -1073741823);
      v10 = L"VmBusSendSyncMessage failed for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 13160;
    }
LABEL_43:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, RegistryPathFromPDO, 0, 0, 0, 0);
LABEL_44:
    CloseRegistrySubkey(KeyHandle);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    goto LABEL_45;
  }
  WdLogSingleEntry1(2, v6);
  WdLogGlobalForLineNumber = 13142;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"Failed to copy RegPathIn to VMBus Command for VmBusGetRegistryKeys (status = 0x%I64x).",
    RegistryPathFromPDO,
    0,
    0,
    0,
    0);
LABEL_45:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v33);
  return (unsigned int)RegistryPathFromPDO;
}

// ==================== 0x14024e3c8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendInvalidateCache(DXGPROCESS *,uint,uint,unsigned __int64,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendInvalidateCache(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  struct DXGKVMB_COMMAND_BASE *v10; // rbx
  unsigned int v11; // ebx
  unsigned int HostProcess; // eax
  int v13; // eax
  struct DXGKVMB_COMMAND_BASE *v15[2]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-138h]

  v16 = 0;
  *(__m128i *)v15 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v15, this, 0x38u, nullptr, nullptr, nullptr);
  v10 = v15[0];
  if ( v15[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v10 = 0;
    *((_DWORD *)v10 + 5) = 0;
    *((_QWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 2) = HostProcess;
    *((_QWORD *)v10 + 4) = a5;
    *((_BYTE *)v10 + 12) = 0;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *((_QWORD *)v10 + 5) = a6;
    *((_DWORD *)v10 + 4) = 67;
    *((_DWORD *)v10 + 6) = a3;
    *((_DWORD *)v10 + 7) = a4;
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v15[1], v15[0], v16);
    v11 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(3, v13);
      WdLogGlobalForLineNumber = 13387;
    }
  }
  else
  {
    v11 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v15);
  return v11;
}

// ==================== 0x14024e640: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsFeatureEnabled(_DXGK_FEATURE_ID,DXGK_FEATURE_DESC *,_DXGK_ISFEATUREENABLED_RESULT *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsFeatureEnabled(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        _DXGK_FEATURE_ID a2,
        struct DXGK_FEATURE_DESC *a3,
        struct _DXGK_ISFEATUREENABLED_RESULT *a4)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  _DWORD v15[2]; // [rsp+160h] [rbp+60h] BYREF
  __int16 v16; // [rsp+168h] [rbp+68h]
  int v17; // [rsp+16Ah] [rbp+6Ah]

  v14 = 0;
  v13 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v13, this, 0x20u, nullptr, nullptr, nullptr);
  v8 = v13.m128i_i64[0];
  if ( v13.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v13.m128i_i64[0] = 0;
    *(_DWORD *)(v8 + 8) = 0;
    *(_DWORD *)(v8 + 20) = 0;
    *(_BYTE *)(v8 + 12) = 0;
    *(_DWORD *)(v8 + 12) &= 0x1FFu;
    *(_DWORD *)(v8 + 16) = 68;
    *(_DWORD *)(v8 + 24) = a2;
    v12[0] = 16;
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v13, v15, v12);
    v9 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(3, v10);
      WdLogGlobalForLineNumber = 13424;
    }
    else
    {
      v9 = 0xC0000001;
      if ( v12[0] >= 0x10 )
      {
        v9 = v15[0];
        *(_DWORD *)a3 = v15[1];
        *((_WORD *)a3 + 2) = v16;
        *(_DWORD *)a4 = v17;
      }
    }
  }
  else
  {
    v9 = 0xC0000017;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v13);
  return v9;
}

// ==================== 0x14024e764: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLogEvent(long,DXGKVMB_EVENT_SCENARIO,uint,unsigned __int64,unsigned __int64) ====================
void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLogEvent(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        enum DXGKVMB_EVENT_SCENARIO a3,
        int a4)
{
  struct DXGKVMB_COMMAND_BASE *v7; // rax
  struct DXGKVMB_COMMAND_BASE *v8[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-128h]

  v9 = 0;
  *(__m128i *)v8 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v8, this, 0x38u, nullptr, nullptr, nullptr);
  v7 = v8[0];
  if ( v8[0] != nullptr )
  {
    *(_QWORD *)v8[0] = 0;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_QWORD *)v7 + 5) = 0;
    *((_QWORD *)v7 + 6) = 0;
    *((_BYTE *)v7 + 12) = 0;
    *((_DWORD *)v7 + 3) &= 0x1FFu;
    *((_DWORD *)v7 + 4) = 65;
    *((_DWORD *)v7 + 7) = a4;
    *((_DWORD *)v7 + 8) = a2;
    DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(this, (unsigned __int8 *)v8[1], v8[0], v9);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v8);
}

// ==================== 0x14024e848: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMarkDeviceAsError(DXGPROCESS *,DXGDEVICE *,_D3DKMT_MARKDEVICEASERROR const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMarkDeviceAsError(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        const _D3DKMT_MARKDEVICEASERROR *a4)
{
  struct DXGKVMB_COMMAND_BASE *v8; // rbx
  __int64 v9; // rdi
  unsigned int HostProcess; // eax
  int v11; // eax
  struct DXGKVMB_COMMAND_BASE *v13[2]; // [rsp+50h] [rbp-148h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-138h]

  v14 = 0;
  *(__m128i *)v13 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v13, this, 0x20u, nullptr, nullptr, nullptr);
  v8 = v13[0];
  if ( v13[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v8 = 0;
    *((_DWORD *)v8 + 5) = 0;
    *((_BYTE *)v8 + 12) = 0;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 2) = HostProcess;
    *((_DWORD *)v8 + 4) = 29;
    *((_D3DKMT_MARKDEVICEASERROR *)v8 + 3) = *a4;
    *((_DWORD *)v8 + 6) = *((_DWORD *)a3 + 118);
    v11 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v13[1], v13[0], v14);
    v9 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2, v11);
      WdLogGlobalForLineNumber = 8918;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendSyncMessageStatusReturn failed: 0x%I64x",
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
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v13);
  return (unsigned int)v9;
}

// ==================== 0x14024eb38: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOfferAllocations(DXGPROCESS *,DXGDEVICE const *,_D3DKMT_OFFERALLOCATIONS const *,uint const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOfferAllocations(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        const DXGDEVICE *a3,
        const _D3DKMT_OFFERALLOCATIONS *a4,
        const unsigned int *a5)
{
  UINT NumAllocations; // r8d
  __int64 v9; // rsi
  struct DXGKVMB_COMMAND_BASE *v10; // rbx
  UINT j; // r15d
  unsigned int v12; // eax
  __int64 v13; // r9
  int v14; // ecx
  struct DXGRESOURCE *v15; // rdx
  DXGAUTOPUSHLOCK *v16; // rcx
  DXGAUTOPUSHLOCK *v17; // rcx
  UINT i; // r15d
  unsigned int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // edx
  struct DXGALLOCATION *v23; // rdx
  int v24; // eax
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  const DXGDEVICE *v28; // [rsp+68h] [rbp-98h]
  DXG_VMBUS_CHANNEL_BASE *v29; // [rsp+70h] [rbp-90h]
  _BYTE v30[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v31[32]; // [rsp+90h] [rbp-70h] BYREF
  struct DXGKVMB_COMMAND_BASE *v32[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp-40h]

  v28 = a3;
  NumAllocations = a4->NumAllocations;
  v29 = this;
  LODWORD(v9) = -1073741811;
  if ( NumAllocations > 0x8000 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 10793;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"NumAllocations is invalid", 10793, 0, 0, 0, 0);
    return (unsigned int)v9;
  }
  *(__m128i *)v32 = 0;
  v33 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v32, this, 4 * NumAllocations + 44, nullptr, nullptr, nullptr);
  v10 = v32[0];
  if ( v32[0] == nullptr )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 10802;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to allocate storage for input buffer",
      10802,
      0,
      0,
      0,
      0);
    goto LABEL_37;
  }
  *((_BYTE *)v32[0] + 12) = 0;
  *((_DWORD *)v10 + 3) &= 0x1FFu;
  *((_DWORD *)v10 + 2) = 0;
  *(_QWORD *)v10 = 0;
  *((_QWORD *)v10 + 2) = 57;
  *((_DWORD *)v10 + 6) = *((_DWORD *)a3 + 118);
  *((_DWORD *)v10 + 2) = *((_DWORD *)a2 + 122);
  *((_DWORD *)v10 + 7) = a4->NumAllocations;
  *((_DWORD *)v10 + 8) = a4->Priority;
  *((_DWORD *)v10 + 9) = a4->Flags.0;
  if ( a4->pResources == nullptr )
  {
    *((_BYTE *)v10 + 40) = 0;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v31, a2);
    for ( i = 0; ; ++i )
    {
      if ( i >= a4->NumAllocations )
      {
        v17 = (DXGAUTOPUSHLOCK *)v31;
        goto LABEL_35;
      }
      v19 = a5[i];
      v20 = (v19 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v20 >= *((_DWORD *)a2 + 74) )
        goto LABEL_29;
      v21 = *((_QWORD *)a2 + 35);
      v22 = *(_DWORD *)(v21 + 16 * v20 + 8);
      if ( ((v19 >> 25) & 0x60) != (*(_BYTE *)(v21 + 16 * v20 + 8) & 0x60) || (v22 & 0x2000) != 0 || (v22 & 0x1F) == 0 )
        goto LABEL_29;
      if ( (*(_BYTE *)(v21 + 16LL * ((v19 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 5 )
        break;
      v23 = *(struct DXGALLOCATION **)(v21 + 16LL * ((v19 >> 6) & 0xFFFFFF));
LABEL_30:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v27, v23);
      if ( v27 == 0 )
      {
        WdLogSingleEntry3(3, v28, a5[i], -1073741811);
        WdLogGlobalForLineNumber = 10842;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v27);
        v16 = (DXGAUTOPUSHLOCK *)v31;
LABEL_19:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v16);
        goto LABEL_37;
      }
      *((_DWORD *)v10 + i + 11) = *(_DWORD *)(v27 + 20);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v27);
    }
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_29:
    v23 = nullptr;
    goto LABEL_30;
  }
  *((_BYTE *)v10 + 40) = 1;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v30, a2);
  for ( j = 0; j < a4->NumAllocations; ++j )
  {
    v12 = (a5[j] >> 6) & 0xFFFFFF;
    if ( v12 >= *((_DWORD *)a2 + 74) )
      goto LABEL_14;
    v13 = *((_QWORD *)a2 + 35);
    if ( ((a5[j] >> 25) & 0x60) != (*(_BYTE *)(v13 + 16LL * v12 + 8) & 0x60) )
      goto LABEL_14;
    if ( (*(_DWORD *)(v13 + 16LL * v12 + 8) & 0x2000) != 0 )
      goto LABEL_14;
    v14 = *(_DWORD *)(v13 + 16LL * v12 + 8) & 0x1F;
    if ( v14 == 0 )
      goto LABEL_14;
    if ( v14 != 4 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_14:
      v15 = nullptr;
      goto LABEL_15;
    }
    v15 = *(struct DXGRESOURCE **)(v13 + 16LL * v12);
LABEL_15:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v26, v15);
    if ( v26 == 0 )
    {
      WdLogSingleEntry3(3, v28, a5[j], -1073741811);
      WdLogGlobalForLineNumber = 10824;
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v26);
      v16 = (DXGAUTOPUSHLOCK *)v30;
      goto LABEL_19;
    }
    *((_DWORD *)v10 + j + 11) = *(_DWORD *)(v26 + 20);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v26);
  }
  v17 = (DXGAUTOPUSHLOCK *)v30;
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v17);
  v24 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v29, (unsigned __int8 *)v32[1], v32[0], v33);
  v9 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry1(2, v24);
    WdLogGlobalForLineNumber = 10852;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendOfferAllocations failed: 0x%I64x",
      v9,
      0,
      0,
      0,
      0);
  }
LABEL_37:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v32);
  return (unsigned int)v9;
}

// ==================== 0x14024eff0: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenAdapter(_LUID const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenAdapter(DXG_GUEST_VIRTUALGPU_VMBUS *this, const _LUID *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rbx
  unsigned int v7; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // rdi
  unsigned int v12[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v13; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+70h] [rbp-90h]
  unsigned int v15; // [rsp+180h] [rbp+80h] BYREF
  int v16; // [rsp+184h] [rbp+84h]
  unsigned int v17; // [rsp+188h] [rbp+88h]

  v14 = 0;
  v13 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v13, this, 0x28u, nullptr, nullptr, nullptr);
  v4 = v13.m128i_i64[0];
  if ( v13.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v13.m128i_i64[0] = 0;
    *(_DWORD *)(v4 + 8) = 0;
    *(_DWORD *)(v4 + 20) = 0;
    *(_BYTE *)(v4 + 12) = 0;
    v9 = 16;
    *(_DWORD *)(v4 + 12) &= 0x1FFu;
    v10 = 16;
    *(_DWORD *)(v4 + 28) = 16;
    *(_DWORD *)(v4 + 16) = 14;
    *(_DWORD *)(v4 + 24) = 44;
    *(_LUID *)(v4 + 32) = *a2;
    v11 = v13.m128i_i64[0];
    v12[0] = 16;
    v5 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v13, &v15, v12);
    if ( v5 >= 0 )
    {
      if ( v12[0] < 0x10 )
      {
        *(_DWORD *)(v11 + 24) = 16;
        v10 = 4;
      }
      else
      {
        if ( v16 >= 0 )
          goto LABEL_15;
        if ( v16 != -1073741637 )
          goto LABEL_3;
        *(_DWORD *)(v11 + 24) = v17;
        v9 = v17;
      }
      *(_DWORD *)(v11 + 28) = v9;
      v9 = v10;
    }
    v12[0] = v9;
    v5 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v13, &v15, v12);
    if ( v5 < 0 || v12[0] < v10 )
      goto LABEL_3;
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) = *(_DWORD *)(v11 + 24);
LABEL_15:
    v7 = v15;
    goto LABEL_4;
  }
  v5 = -1073741801;
LABEL_3:
  v6 = v5;
  WdLogSingleEntry1(2, v5);
  WdLogGlobalForLineNumber = 9932;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendOpenAdapter failed: 0x%I64x", v6, 0, 0, 0, 0);
  v7 = 0;
LABEL_4:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v13);
  return v7;
}

// ==================== 0x14024f6a8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAllocationResidency(DXGPROCESS *,DXGDEVICE *,uchar,_D3DKMT_QUERYALLOCATIONRESIDENCY *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAllocationResidency(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        char a4,
        _D3DKMT_QUERYALLOCATIONRESIDENCY *a5)
{
  unsigned int v7; // r8d
  __int64 AllocationCount; // rdx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  __int64 v12; // rbx
  UINT v13; // eax
  int v14; // esi
  int *v15; // r15
  D3DKMT_HANDLE v16; // ecx
  UINT i; // r12d
  const D3DKMT_HANDLE *v18; // rdx
  __int64 v19; // r8
  UINT v20; // ebx
  UINT v21; // r12d
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *pResidencyStatus; // rax
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *v23; // rcx
  D3DKMT_HANDLE v25; // [rsp+54h] [rbp-1C4h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-1C0h] BYREF
  UINT v27; // [rsp+5Ch] [rbp-1BCh]
  __int64 v28; // [rsp+60h] [rbp-1B8h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-1B0h]
  _QWORD v30[2]; // [rsp+70h] [rbp-1A8h] BYREF
  DXGPROCESS *v31; // [rsp+80h] [rbp-198h]
  unsigned __int64 v32; // [rsp+88h] [rbp-190h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v33; // [rsp+90h] [rbp-188h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v34; // [rsp+98h] [rbp-180h]
  _BYTE v35[32]; // [rsp+A0h] [rbp-178h] BYREF
  __m128i v36; // [rsp+C0h] [rbp-158h] BYREF
  int v37; // [rsp+D0h] [rbp-148h]

  v31 = a2;
  v33 = this;
  v34 = this;
  v7 = 56;
  AllocationCount = a5->AllocationCount;
  if ( (a5->hResource == 0) == ((_DWORD)AllocationCount == 0) )
  {
    WdLogSingleEntry0(2);
    v9 = 11688;
    v10 = L"Invalid resource and allocation count";
LABEL_3:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
    return 3221225485LL;
  }
  if ( (_DWORD)AllocationCount != 0 )
  {
    if ( (unsigned __int64)(4 * AllocationCount) > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2);
      v9 = 11695;
    }
    else
    {
      if ( (unsigned int)(4 * AllocationCount + 56) >= 0x38 )
      {
        v7 = 4 * AllocationCount + 56;
        goto LABEL_8;
      }
      WdLogSingleEntry0(2);
      v9 = 11700;
    }
    v10 = L"Math overflow";
    goto LABEL_3;
  }
LABEL_8:
  v36 = 0;
  v37 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v36, this, v7, nullptr, nullptr, nullptr);
  v12 = v36.m128i_i64[0];
  if ( v36.m128i_i64[0] == 0 )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 11709;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to allocate DXGKVMB_COMMAND_QUERYALLOCATIONRESIDENCY",
      11709,
      0,
      0,
      0,
      0);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v36);
    return 3221225495LL;
  }
  *(_QWORD *)v36.m128i_i64[0] = 0;
  *(_DWORD *)(v12 + 8) = 0;
  *(_BYTE *)(v12 + 12) = 0;
  *(_DWORD *)(v12 + 12) &= 0x1FFu;
  *(_QWORD *)(v12 + 16) = 41;
  *(_DWORD *)(v12 + 8) = *((_DWORD *)a2 + 122);
  *(_DWORD *)(v12 + 24) = *((_DWORD *)a3 + 118);
  *(_DWORD *)(v12 + 40) = a5->AllocationCount;
  v13 = 1;
  if ( a5->hResource == 0 )
    v13 = a5->AllocationCount;
  v27 = v13;
  v14 = -1073741811;
  LODWORD(v28) = -1073741811;
  v29 = 4 * v13 + 4;
  v26 = (4 * v13 + 11) & 0xFFFFFFF8;
  v15 = (int *)operator new[](v26, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
  v30[1] = v15;
  if ( v15 != nullptr )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v35, a2);
    if ( a5->hResource != 0 )
    {
      DXGPROCESS::GetResourceUnsafe(a2, &v28);
      if ( v28 == 0 || (v16 = *(_DWORD *)(v28 + 20)) == 0 )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 11740;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid resource handle", 11740, 0, 0, 0, 0);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v28);
LABEL_22:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
        goto LABEL_45;
      }
      a5->hResource = v16;
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v28);
    }
    else
    {
      for ( i = 0; i < a5->AllocationCount; ++i )
      {
        v25 = 0;
        v32 = 4LL * i;
        v18 = &a5->phAllocationList[v32 / 4];
        if ( a4 != 0 )
        {
          if ( (unsigned __int64)v18 >= MmUserProbeAddress )
            v18 = (const D3DKMT_HANDLE *)MmUserProbeAddress;
          RtlCopyVolatileMemory(&v25, v18, 4u);
          v19 = v25;
        }
        else
        {
          v19 = *v18;
          v25 = *v18;
        }
        DXGPROCESS::GetAllocationUnsafe(v31, v30, v19);
        if ( v30[0] == 0 || (*(_BYTE *)(v30[0] + 152LL) & 4) == 0 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 11773;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid allocation handle", 11773, 0, 0, 0, 0);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v30);
          goto LABEL_22;
        }
        *(_DWORD *)(v32 + v12 + 56) = *(_DWORD *)(v30[0] + 20LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v30);
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
    v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v33, (DXGVMBUSMESSAGE *)&v36, v15, &v26);
    if ( v14 >= 0 )
    {
      v14 = -1073741823;
      if ( v26 >= v29 )
      {
        v14 = *v15;
        if ( *v15 >= 0 )
        {
          v20 = 0;
          v21 = v27;
          while ( v20 < v21 )
          {
            pResidencyStatus = a5->pResidencyStatus;
            if ( a4 != 0 )
            {
              v23 = &pResidencyStatus[v20];
              if ( (unsigned __int64)v23 >= MmUserProbeAddress )
                v23 = (D3DKMT_ALLOCATIONRESIDENCYSTATUS *)MmUserProbeAddress;
              RtlCopyVolatileMemory(v23, &v15[v20 + 1], 4u);
            }
            else
            {
              pResidencyStatus[v20] = v15[v20 + 1];
            }
            ++v20;
          }
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 11728;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to allocate D3DKMT_ALLOCATIONRESIDENCYSTATUS",
      11728,
      0,
      0,
      0,
      0);
    v14 = -1073741801;
  }
LABEL_45:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2, v14);
    WdLogGlobalForLineNumber = 11826;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendQueryAllocationResidency failed: 0x%I64x",
      v14,
      0,
      0,
      0,
      0);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v36);
  return (unsigned int)v14;
}

// ==================== 0x14024fdd4: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryStatistics(_D3DKMT_QUERYSTATISTICS *,DXGPROCESS *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryStatistics(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct _D3DKMT_QUERYSTATISTICS *a2,
        DXGPROCESS *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // eax
  _OWORD *v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r8
  struct _D3DKMT_QUERYSTATISTICS *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _OWORD *v15; // rcx
  char *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  unsigned int v25[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+50h] [rbp-B0h]
  int v28; // [rsp+160h] [rbp+60h] BYREF
  char v29; // [rsp+168h] [rbp+68h] BYREF

  v27 = 0;
  v26 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v26, this, 0x340u, nullptr, nullptr, nullptr);
  v6 = v26.m128i_i64[0];
  if ( v26.m128i_i64[0] != 0 )
  {
    v8 = *((_DWORD *)a3 + 122);
    v9 = (_OWORD *)(v26.m128i_i64[0] + 24);
    *(_QWORD *)v26.m128i_i64[0] = 0;
    v10 = 6;
    *(_BYTE *)(v6 + 12) = 0;
    v11 = 6;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_DWORD *)(v6 + 20) = 0;
    *(_DWORD *)(v6 + 8) = v8;
    *(_DWORD *)(v6 + 16) = 48;
    v12 = a2;
    do
    {
      *v9 = *(_OWORD *)v12;
      v9[1] = *((_OWORD *)v12 + 1);
      v9[2] = *((_OWORD *)v12 + 2);
      v9[3] = *((_OWORD *)v12 + 3);
      v9[4] = *((_OWORD *)v12 + 4);
      v9[5] = *((_OWORD *)v12 + 5);
      v9[6] = *((_OWORD *)v12 + 6);
      v9 += 8;
      v13 = *((_OWORD *)v12 + 7);
      v12 = (struct _D3DKMT_QUERYSTATISTICS *)((char *)v12 + 128);
      *(v9 - 1) = v13;
      --v11;
    }
    while ( v11 != 0 );
    v14 = *(_OWORD *)v12;
    v25[0] = 784;
    *v9 = v14;
    v9[1] = *((_OWORD *)v12 + 1);
    *((_QWORD *)v9 + 4) = *((_QWORD *)v12 + 4);
    *(_QWORD *)(v6 + 40) = 0;
    v7 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v26, &v28, v25);
    if ( v7 < 0 || (v7 = -1073741823, v25[0] < 0x310) || (v7 = v28, v28 < 0) )
    {
      WdLogSingleEntry1(3, v7);
      WdLogGlobalForLineNumber = 13001;
    }
    else
    {
      v15 = (_OWORD *)((char *)a2 + 24);
      v16 = &v29;
      do
      {
        v17 = *((_OWORD *)v16 + 1);
        *v15 = *(_OWORD *)v16;
        v18 = *((_OWORD *)v16 + 2);
        v15[1] = v17;
        v19 = *((_OWORD *)v16 + 3);
        v15[2] = v18;
        v20 = *((_OWORD *)v16 + 4);
        v15[3] = v19;
        v21 = *((_OWORD *)v16 + 5);
        v15[4] = v20;
        v22 = *((_OWORD *)v16 + 6);
        v15[5] = v21;
        v23 = *((_OWORD *)v16 + 7);
        v16 += 128;
        v15[6] = v22;
        v15 += 8;
        *(v15 - 1) = v23;
        --v10;
      }
      while ( v10 != 0 );
      *(_QWORD *)v15 = *(_QWORD *)v16;
    }
  }
  else
  {
    v7 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v26);
  return (unsigned int)v7;
}

// ==================== 0x14024ffd4: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetAllocationPriority(DXGPROCESS *,DXGDEVICE const *,_D3DKMT_SETALLOCATIONPRIORITY const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetAllocationPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        const DXGDEVICE *a3,
        const _D3DKMT_SETALLOCATIONPRIORITY *a4)
{
  int v6; // ebx
  int v7; // esi
  size_t v8; // r15
  UINT AllocationCount; // eax
  unsigned int v11; // r12d
  struct DXGKVMB_COMMAND_BASE *v12; // rsi
  int v13; // eax
  char *v14; // r13
  const UINT *pPriorities; // rdx
  ULONG64 v16; // rcx
  const D3DKMT_HANDLE *phAllocationList; // rdx
  __int64 i; // rsi
  const DXGDEVICE *v19; // [rsp+30h] [rbp-198h] BYREF
  __int64 v20; // [rsp+38h] [rbp-190h] BYREF
  DXGPROCESS *v21; // [rsp+40h] [rbp-188h]
  DXG_VMBUS_CHANNEL_BASE *v22; // [rsp+48h] [rbp-180h]
  void *v23; // [rsp+50h] [rbp-178h]
  _BYTE v24[24]; // [rsp+58h] [rbp-170h] BYREF
  struct DXGKVMB_COMMAND_BASE *v25[2]; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v26; // [rsp+80h] [rbp-148h]

  v19 = a3;
  v21 = a2;
  v22 = this;
  v6 = -1073741811;
  v7 = 40;
  v8 = 0;
  *(__m128i *)v25 = 0;
  v26 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) <= 0x10u )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
    return 0;
  }
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount <= 0x20000 )
  {
    if ( a4->hResource != 0 )
    {
      v11 = 1;
    }
    else
    {
      if ( AllocationCount == 0 )
        goto LABEL_27;
      v8 = AllocationCount;
      v7 = v8 * 4 + 40;
      v11 = AllocationCount;
    }
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v25, v22, v11 * 4 + v7, nullptr, nullptr, nullptr);
    v12 = v25[0];
    if ( v25[0] == nullptr )
    {
      v6 = -1073741801;
LABEL_28:
      WdLogSingleEntry1(3, v6);
      WdLogGlobalForLineNumber = 11079;
      goto LABEL_29;
    }
    v13 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v25[0] = 0;
    *((_DWORD *)v12 + 2) = v13;
    *((_BYTE *)v12 + 12) = 0;
    *((_DWORD *)v12 + 3) &= 0x1FFu;
    *((_DWORD *)v12 + 4) = 59;
    *((_DWORD *)v12 + 5) = 0;
    *((_DWORD *)v12 + 6) = *((_DWORD *)v19 + 118);
    *((_DWORD *)v12 + 8) = a4->AllocationCount;
    v14 = (char *)v12 + 40;
    v23 = (char *)v12 + v8 * 4 + 40;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v24, v21);
    if ( a4->hResource != 0 )
    {
      DXGPROCESS::GetResourceUnsafe(v21, &v20);
      if ( v20 == 0 )
      {
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v20);
LABEL_13:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
        goto LABEL_27;
      }
      *((_DWORD *)v12 + 7) = *(_DWORD *)(v20 + 20);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v20);
    }
    else
    {
      phAllocationList = a4->phAllocationList;
      if ( &phAllocationList[v8] < phAllocationList || (unsigned __int64)&phAllocationList[v8] > MmUserProbeAddress )
        *(_BYTE *)MmUserProbeAddress = 0;
      memmove((char *)v12 + 40, phAllocationList, v8 * 4);
      for ( i = 0; (unsigned int)i < a4->AllocationCount; i = (unsigned int)(i + 1) )
      {
        DXGPROCESS::GetAllocationUnsafe(v21, &v19, *(unsigned int *)&v14[4 * i]);
        if ( v19 == nullptr )
        {
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v19);
          goto LABEL_13;
        }
        *(_DWORD *)&v14[4 * i] = *((_DWORD *)v19 + 5);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v19);
      }
    }
    pPriorities = a4->pPriorities;
    v16 = (ULONG64)&pPriorities[v11];
    if ( v16 < (unsigned __int64)pPriorities || v16 > MmUserProbeAddress )
      *(_BYTE *)MmUserProbeAddress = 0;
    memmove(v23, pPriorities, v11 * 4);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
    v6 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v22, (unsigned __int8 *)v25[1], v25[0], v26);
  }
LABEL_27:
  if ( v6 < 0 )
    goto LABEL_28;
LABEL_29:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
  return (unsigned int)v6;
}

// ==================== 0x140250440: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(DXGPROCESS *,uint,uint const *,_D3DDDICB_SIGNALFLAGS,ulong,uint const *,unsigned __int64 const *,unsigned __int64,void * const *,bool,bool,DXGDEVICE *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        unsigned int a3,
        unsigned int *a4,
        _D3DDDICB_SIGNALFLAGS a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        unsigned __int64 a9,
        void *const *a10,
        bool a11,
        bool a12,
        DXGDEVICE *a13)
{
  __int64 v14; // rax
  const wchar_t *v15; // r9
  __int64 v16; // rbx
  char v18; // r13
  DXGPROCESS *v19; // r10
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  unsigned int v22; // r11d
  __int64 v23; // r10
  unsigned int v24; // edx
  bool v25; // zf
  NTSTATUS v26; // esi
  PVOID v27; // r12
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // ecx
  int v31; // ecx
  __int64 v32; // rax
  const wchar_t *v33; // r9
  unsigned int i; // r13d
  unsigned int v35; // r9d
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // rax
  void *const *v40; // r15
  void *v41; // rcx
  PVOID v42; // rax
  unsigned int v43; // r15d
  unsigned __int64 *v44; // r13
  unsigned int v45; // edx
  unsigned int v46; // eax
  unsigned int v47; // r8d
  unsigned int v48; // r10d
  __int64 v49; // r9
  unsigned int v50; // ecx
  DXGSYNCOBJECT *v51; // rbx
  unsigned int v52; // eax
  unsigned int v53; // edx
  __int64 v54; // r8
  unsigned int v55; // ecx
  int v56; // ecx
  __int64 v57; // rbx
  unsigned __int64 *v58; // rdx
  int v61; // [rsp+5Ch] [rbp-1DCh]
  PVOID v62; // [rsp+60h] [rbp-1D8h] BYREF
  unsigned __int64 *v63; // [rsp+68h] [rbp-1D0h]
  unsigned int *v64; // [rsp+70h] [rbp-1C8h]
  unsigned __int64 *v65; // [rsp+78h] [rbp-1C0h]
  unsigned int *v66; // [rsp+80h] [rbp-1B8h]
  void *const *v67; // [rsp+88h] [rbp-1B0h]
  PVOID Object; // [rsp+90h] [rbp-1A8h]
  _BYTE v69[24]; // [rsp+98h] [rbp-1A0h] BYREF
  DXGPROCESS *v70; // [rsp+B0h] [rbp-188h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v71; // [rsp+C0h] [rbp-178h]
  __m128i v72; // [rsp+D0h] [rbp-168h] BYREF
  int v73; // [rsp+E0h] [rbp-158h]

  v66 = a4;
  v71 = this;
  v70 = a2;
  v65 = a8;
  v67 = a10;
  if ( a3 >= 0x4000 || a6 >= 0x4000 )
  {
    WdLogSingleEntry0(2);
    v14 = 9267;
    v15 = L"ObjectCount or BroadcastContextCount is too big";
    goto LABEL_93;
  }
  if ( a12 && (a13 == nullptr || a6 != 0 || a7 != nullptr || a5.EnqueueCpuEvent != 0) )
  {
    WdLogSingleEntry0(2);
    v14 = 9275;
    v15 = L"Invalid parameters for signal from CPU";
LABEL_93:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v15, v14, 0, 0, 0, 0);
    return 3221225485LL;
  }
  v61 = a8 != nullptr ? 8 * a3 : 0;
  v72 = 0;
  v73 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v72, this, v61 + 4 * (a6 + a3 + 14), nullptr, nullptr, nullptr);
  v16 = v72.m128i_i64[0];
  if ( v72.m128i_i64[0] == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 9288;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to allocate memory", 9288, 0, 0, 0, 0);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v72);
    return 3221225495LL;
  }
  *(_QWORD *)v72.m128i_i64[0] = 0;
  *(_DWORD *)(v16 + 8) = 0;
  *(_BYTE *)(v16 + 12) = 0;
  *(_DWORD *)(v16 + 12) &= 0x1FFu;
  *(_QWORD *)(v16 + 16) = 26;
  *(_DWORD *)(v16 + 8) = DXGPROCESS::GetHostProcess(a2);
  *(_DWORD *)(v16 + 32) = a6;
  *(_D3DDDICB_SIGNALFLAGS *)(v16 + 28) = a5;
  if ( a12 )
    *(_DWORD *)(v16 + 48) = *((_DWORD *)a13 + 118);
  *(_DWORD *)(v16 + 24) = a3;
  *(_QWORD *)(v16 + 40) = a9;
  v64 = (unsigned int *)(v16 + 56);
  v62 = (PVOID)(v16 + 56 + 4LL * a3);
  if ( v61 != 0 )
    v63 = (unsigned __int64 *)(v16 + 56 + 4LL * a3 + 4LL * a6);
  else
    v63 = nullptr;
  Object = nullptr;
  v18 = 0;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v69, a2);
  v19 = a2;
  if ( a12 )
    goto LABEL_22;
  v20 = (*a7 >> 6) & 0xFFFFFF;
  v21 = *a7 >> 30;
  v22 = *((_DWORD *)a2 + 74);
  if ( v20 >= v22 )
    goto LABEL_37;
  v23 = *((_QWORD *)a2 + 35);
  v24 = *(_DWORD *)(v23 + 16LL * v20 + 8);
  if ( v21 != ((v24 >> 5) & 3) || (v24 & 0x2000) != 0 || (v24 & 0x1F) != 7 )
  {
    v19 = a2;
    goto LABEL_31;
  }
  v25 = *(_QWORD *)(v23 + 16LL * v20) == 0;
  v19 = a2;
  if ( v25 )
  {
LABEL_31:
    if ( v20 < v22 )
    {
      v28 = 2LL * v20;
      v29 = *((_QWORD *)v19 + 35);
      v30 = *(_DWORD *)(v29 + 16LL * v20 + 8);
      if ( v21 == ((v30 >> 5) & 3) && (v30 & 0x2000) == 0 )
      {
        v31 = v30 & 0x1F;
        if ( v31 != 0 )
        {
          if ( v31 == 15 )
          {
            if ( *(_QWORD *)(v29 + 8 * v28) != 0 )
            {
              v18 = 1;
              goto LABEL_22;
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
LABEL_37:
    WdLogSingleEntry1(2, *a7);
    WdLogGlobalForLineNumber = 9324;
    v32 = *a7;
LABEL_38:
    v33 = L"Invalid context handle: 0x%I64x";
LABEL_39:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v33, v32, 0, 0, 0, 0);
    v26 = -1073741811;
    goto LABEL_40;
  }
LABEL_22:
  if ( v18 != 0 )
  {
    v26 = VmBusSubmitSignalToHwQueueHelper(v19, a11, a3, a6, a7, v66, v65, (unsigned int *)v62, v64, v63);
    if ( v26 >= 0 )
    {
LABEL_24:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v69);
      v26 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(v71, (DXGVMBUSMESSAGE *)&v72);
      v27 = Object;
      goto LABEL_25;
    }
LABEL_40:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v69);
    v27 = nullptr;
    goto LABEL_25;
  }
  for ( i = 0; i < a6; ++i )
  {
    v35 = a7[i];
    v36 = (v35 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v36 >= *((_DWORD *)v19 + 74) )
      goto LABEL_51;
    v37 = *((_QWORD *)v19 + 35);
    v38 = *(_DWORD *)(v37 + 16 * v36 + 8);
    if ( ((v35 >> 25) & 0x60) != (*(_BYTE *)(v37 + 16 * v36 + 8) & 0x60) || (v38 & 0x2000) != 0 || (v38 & 0x1F) == 0 )
      goto LABEL_51;
    if ( (*(_BYTE *)(v37 + 16LL * ((v35 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
      v19 = a2;
LABEL_51:
      v39 = 0;
      goto LABEL_52;
    }
    v39 = *(_QWORD *)(v37 + 16LL * ((v35 >> 6) & 0xFFFFFF));
LABEL_52:
    if ( v39 == 0 )
    {
      WdLogSingleEntry1(2, a7[i]);
      WdLogGlobalForLineNumber = 9368;
      v32 = a7[i];
      goto LABEL_38;
    }
    *((_DWORD *)v62 + i) = *(_DWORD *)(v39 + 28);
  }
  if ( a5.EnqueueCpuEvent == 0 )
  {
    v43 = 0;
    v44 = v63;
    while ( 1 )
    {
      if ( v43 >= a3 )
        goto LABEL_24;
      v45 = v66[v43];
      v46 = (v45 >> 6) & 0xFFFFFF;
      v47 = v45 >> 30;
      v48 = *((_DWORD *)v19 + 74);
      if ( v46 < v48
        && (v49 = *((_QWORD *)a2 + 35), v50 = *(_DWORD *)(v49 + 16LL * v46 + 8), v47 == ((v50 >> 5) & 3))
        && (v50 & 0x2000) == 0
        && (v50 & 0x1F) == 8 )
      {
        v51 = *(DXGSYNCOBJECT **)(v49 + 16LL * v46);
      }
      else
      {
        v51 = nullptr;
      }
      if ( v51 != nullptr )
      {
        v64[v43] = DXGSYNCOBJECT::GetHostHandle(v51, v45, v47);
        goto LABEL_83;
      }
      v52 = (v45 >> 6) & 0xFFFFFF;
      v53 = v45 >> 30;
      if ( v52 >= v48 )
        goto LABEL_80;
      v54 = *((_QWORD *)a2 + 35);
      v55 = *(_DWORD *)(v54 + 16LL * v52 + 8);
      if ( v53 != ((v55 >> 5) & 3) )
        goto LABEL_80;
      if ( (v55 & 0x2000) != 0 )
        goto LABEL_80;
      v56 = v55 & 0x1F;
      if ( v56 == 0 )
        goto LABEL_80;
      if ( v56 != 11 )
        break;
      v57 = *(_QWORD *)(v54 + 16LL * v52);
LABEL_81:
      if ( v57 == 0 )
      {
        WdLogSingleEntry1(2, v66[v43]);
        WdLogGlobalForLineNumber = 9424;
        v32 = v66[v43];
        v33 = L"Invalid sync object handle 0x%I64x";
        goto LABEL_39;
      }
      v64[v43] = *(_DWORD *)(v57 + 44);
      v51 = *(DXGSYNCOBJECT **)(v57 + 32);
LABEL_83:
      if ( v61 != 0 && *((_DWORD *)v51 + 101) == 5 )
      {
        if ( a11 )
        {
          v58 = &v65[v43];
          if ( (unsigned __int64)v58 >= MmUserProbeAddress )
            v58 = (unsigned __int64 *)MmUserProbeAddress;
          RtlCopyVolatileMemory(&v44[v43], v58, 8u);
        }
        else
        {
          v44[v43] = v65[v43];
        }
      }
      ++v43;
      v19 = a2;
    }
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_80:
    v57 = 0;
    goto LABEL_81;
  }
  v40 = v67;
  if ( (*((_DWORD *)v19 + 102) & 0x10) != 0 )
  {
    v42 = *v67;
    goto LABEL_62;
  }
  v41 = *v67;
  v62 = nullptr;
  v26 = ObReferenceObjectByHandle(v41, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &v62, nullptr);
  v27 = v62;
  Object = v62;
  if ( v26 >= 0 )
  {
    v42 = v62;
LABEL_62:
    *(_QWORD *)(v16 + 48) = v42;
    goto LABEL_24;
  }
  WdLogSingleEntry1(3, *v40);
  WdLogGlobalForLineNumber = 9385;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v69);
LABEL_25:
  if ( v26 < 0 )
  {
    if ( v27 != nullptr )
      ObfDereferenceObject(v27);
    WdLogSingleEntry1(2, v26);
    WdLogGlobalForLineNumber = 9472;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendSignalSyncObject failed: 0x%I64x",
      v26,
      0,
      0,
      0,
      0);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v72);
  return (unsigned int)v26;
}

// ==================== 0x140250db4: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(DXGVMBUSMESSAGE *,void *,uint *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGVMBUSMESSAGE *a2,
        void *a3,
        unsigned int *a4)
{
  _MDL *v5; // [rsp+30h] [rbp-18h]

  if ( *((_BYTE *)this + 68) != 0 )
    return DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
             this,
             *((unsigned __int8 **)a2 + 1),
             *(struct DXGKVMB_COMMAND_BASE **)a2,
             *((_DWORD *)a2 + 4),
             a3,
             a4,
             v5);
  else
    return 3221226166LL;
}

// ==================== 0x140251180: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(DXGVMBUSMESSAGE *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGVMBUSMESSAGE *a2)
{
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1748) == 0 )
    return DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
             this,
             *((unsigned __int8 **)a2 + 1),
             *(struct DXGKVMB_COMMAND_BASE **)a2,
             *((_DWORD *)a2 + 4));
  *(_DWORD *)(*(_QWORD *)a2 + 12LL) |= 0x100u;
  return DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(
           this,
           *((unsigned __int8 **)a2 + 1),
           *(struct DXGKVMB_COMMAND_BASE **)a2,
           *((_DWORD *)a2 + 4));
}

// ==================== 0x140251440: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(DXGPROCESS *,uint,_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU const *,uchar) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
        DXGADAPTER **this,
        DXGPROCESS *a2,
        int a3,
        const _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *a4,
        unsigned __int8 a5)
{
  bool v5; // cf
  DXGPROCESS *v7; // rdi
  struct _KEVENT *hAsyncEvent; // r14
  NTSTATUS v11; // eax
  int v12; // edi
  UINT ObjectCount; // eax
  struct DXGKVMB_COMMAND_BASE *v14; // r13
  _DWORD *v15; // r9
  UINT i; // edx
  const D3DKMT_HANDLE *ObjectHandleArray; // rax
  __int64 v18; // rdi
  D3DKMT_HANDLE v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // r11
  int v22; // r8d
  __int64 v23; // rax
  char *v25; // [rsp+50h] [rbp-B0h]
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v30[32]; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGKVMB_COMMAND_BASE *v31[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+D0h] [rbp-30h]

  v5 = a4->ObjectCount < 0x2AAA;
  v7 = a2;
  v27[0] = a2;
  if ( !v5 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 9499;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"ObjectCount is too big", 9499, 0, 0, 0, 0);
    return 3221225485LL;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v30,
    *(this + 9),
    a5 == 0);
  if ( *((_DWORD *)*(this + 9) + 50) == 1 )
  {
    hAsyncEvent = (struct _KEVENT *)a4->hAsyncEvent;
    memset(&Event, 0, sizeof(Event));
    if ( hAsyncEvent != nullptr )
    {
      if ( (*((_DWORD *)v7 + 102) & 0x10) == 0 )
      {
        Object = nullptr;
        v11 = ObReferenceObjectByHandle(hAsyncEvent, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, nullptr);
        hAsyncEvent = (struct _KEVENT *)Object;
        v12 = v11;
        if ( v11 < 0 )
        {
          WdLogSingleEntry2(3, a4->hAsyncEvent, v11);
          WdLogGlobalForLineNumber = 9527;
LABEL_8:
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
          return (unsigned int)v12;
        }
        v7 = (DXGPROCESS *)v27[0];
      }
    }
    else
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      hAsyncEvent = &Event;
    }
    ObjectCount = a4->ObjectCount;
    *(__m128i *)v31 = 0;
    v32 = 0;
    DXGVMBUSMESSAGE::InitializeMessage(
      (DXGVMBUSMESSAGE *)v31,
      (DXG_VMBUS_CHANNEL_BASE *)this,
      12 * ObjectCount + 56,
      nullptr,
      nullptr,
      nullptr);
    v14 = v31[0];
    if ( v31[0] == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 9552;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate memory for DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMCPU",
        9552,
        0,
        0,
        0,
        0);
      v12 = -1073741801;
      goto LABEL_13;
    }
    *((_BYTE *)v31[0] + 12) = 0;
    *((_DWORD *)v14 + 3) &= 0x1FFu;
    *(_QWORD *)v14 = 0;
    *((_DWORD *)v14 + 2) = 0;
    *((_QWORD *)v14 + 2) = 22;
    *((_DWORD *)v14 + 2) = DXGPROCESS::GetHostProcess(v7);
    *((_DWORD *)v14 + 8) = a4->Flags.0;
    *((_DWORD *)v14 + 6) = a3;
    *((_DWORD *)v14 + 7) = a4->ObjectCount;
    *((_QWORD *)v14 + 5) = hAsyncEvent;
    *((_BYTE *)v14 + 48) = hAsyncEvent != &Event;
    v25 = (char *)v14 + 4 * a4->ObjectCount + 56;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v29, v7);
    v15 = v27[0];
    for ( i = 0; i < a4->ObjectCount; ++i )
    {
      ObjectHandleArray = a4->ObjectHandleArray;
      v18 = i;
      v19 = ObjectHandleArray[i];
      if ( v19 != 0 )
      {
        v20 = (v19 >> 6) & 0xFFFFFF;
        if ( v20 >= v15[74] )
          goto LABEL_30;
        v21 = *((_QWORD *)v15 + 35);
        if ( ((v19 >> 25) & 0x60) != (*(_BYTE *)(v21 + 16LL * v20 + 8) & 0x60) )
          goto LABEL_30;
        if ( (*(_DWORD *)(v21 + 16LL * v20 + 8) & 0x2000) != 0 )
          goto LABEL_30;
        v22 = *(_DWORD *)(v21 + 16LL * v20 + 8) & 0x1F;
        if ( v22 == 0 )
          goto LABEL_30;
        if ( v22 != 11 )
        {
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_30:
          WdLogSingleEntry1(3, a4->ObjectHandleArray[v18]);
          WdLogGlobalForLineNumber = 9575;
LABEL_31:
          v12 = -1073741811;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
          goto LABEL_13;
        }
        v23 = *(_QWORD *)(v21 + 16LL * v20);
        if ( v23 == 0 )
          goto LABEL_30;
        *((_DWORD *)v14 + i + 14) = *(_DWORD *)(v23 + 44);
      }
      else if ( i != 0 )
      {
        WdLogSingleEntry1(3, ObjectHandleArray[i]);
        WdLogGlobalForLineNumber = 9589;
        goto LABEL_31;
      }
      *(_QWORD *)&v25[8 * v18] = a4->FenceValueArray[v18];
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
    v12 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (DXG_VMBUS_CHANNEL_BASE *)this,
            (unsigned __int8 *)v31[1],
            v31[0],
            v32);
    if ( v12 < 0 )
      goto LABEL_13;
    if ( a4->hAsyncEvent == nullptr )
    {
      v27[0] = (char *)*(this + 9) + 3144;
      v27[1] = hAsyncEvent;
      if ( KeWaitForMultipleObjects(2u, v27, WaitAny, Executive, 0, 0, nullptr, nullptr) == 0 )
      {
        WdLogSingleEntry1(4, this);
        WdLogGlobalForLineNumber = 9613;
        v12 = -1073741130;
LABEL_13:
        if ( hAsyncEvent != nullptr && hAsyncEvent != &Event )
          ObfDereferenceObject(hAsyncEvent);
        goto LABEL_16;
      }
      v12 = 0;
    }
LABEL_16:
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v31);
    goto LABEL_8;
  }
  WdLogSingleEntry0(3);
  WdLogGlobalForLineNumber = 9506;
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
  return 3221226166LL;
}

// ==================== 0x1402b190c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(DXGPROCESS *,DXGDEVICE *,_D3DKMT_UNLOCK2 *,uchar) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        _D3DKMT_UNLOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  volatile signed __int32 *v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  struct DXGALLOCATION *v14; // rdx
  DXGALLOCATION *v15; // rbx
  __int64 v17; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  struct DXGKVMB_COMMAND_BASE *v19; // rcx
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-E0h]
  DXGALLOCATION *v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v24[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-80h]

  hAllocation = a4->hAllocation;
  v6 = (volatile signed __int32 *)((char *)a2 + 248);
  DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)a2 + 248));
  v11 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a2 + 74) )
    goto LABEL_7;
  v12 = *((_QWORD *)a2 + 35);
  if ( ((hAllocation >> 25) & 0x60) != (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60) )
    goto LABEL_7;
  if ( (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) != 0 )
    goto LABEL_7;
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
  if ( v13 == 0 )
    goto LABEL_7;
  if ( v13 != 5 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_7:
    v14 = nullptr;
    goto LABEL_8;
  }
  v14 = *(struct DXGALLOCATION **)(v12 + 16LL * v11);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v22, v14);
  _InterlockedDecrement(v6 + 4);
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  v15 = v22[0];
  if ( v22[0] == nullptr )
  {
    WdLogSingleEntry1(2, a4->hAllocation);
    v21 = a4->hAllocation;
    WdLogGlobalForLineNumber = 11436;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid allocation handle: 0x%I64x", v21, 0, 0, 0, 0);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v22);
    return -1073741811;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22[0] + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    LODWORD(v17) = -1073741811;
    WdLogSingleEntry3(2, a3, v22[0], -1073741811);
    WdLogGlobalForLineNumber = 11444;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v22[0],
      -1073741811,
      0,
      0);
LABEL_20:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v22);
    return (unsigned int)v17;
  }
  IsEnabledDeviceUsageNoInline = Feature_2882159929__private_IsEnabledDeviceUsageNoInline();
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v23,
    (DXGALLOCATION *)((char *)v15 + 104),
    IsEnabledDeviceUsageNoInline != 0);
  if ( *((_DWORD *)v15 + 24) != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 24, 0xFFFFFFFF) == 1
    && (*((_BYTE *)v15 + 152) & 3) == 0 )
  {
    _InterlockedDecrement(&g_VgpuNumAllocationsUnderCpuAccess);
    if ( *((_BYTE *)this + 80) == 0 )
      UnlockParavirtualizedAllocationOnGuest(v22[0], 1);
    v25 = 0;
    *(__m128i *)v24 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v24, this, 0x28u, nullptr, nullptr, nullptr);
    v19 = v24[0];
    if ( v24[0] != nullptr )
    {
      *((_DWORD *)v24[0] + 2) = *((_DWORD *)a2 + 122);
      *((_BYTE *)v19 + 12) = 0;
      *((_DWORD *)v19 + 3) &= 0x1FFu;
      *((_BYTE *)v19 + 32) = a5;
      *(_QWORD *)v19 = 0;
      *((_QWORD *)v19 + 2) = 24;
      *((_DWORD *)v19 + 7) = *((_DWORD *)v15 + 5);
      *((_DWORD *)v19 + 6) = *((_DWORD *)a3 + 118);
      v20 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v24[1], v24[0], v25);
      v17 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(2, v20);
        WdLogGlobalForLineNumber = 11491;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendUnlock2 failed: 0x%I64x", v17, 0, 0, 0, 0);
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v24);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v23);
    }
    else
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v24);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v23);
      LODWORD(v17) = -1073741801;
    }
    goto LABEL_20;
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v23);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v22);
  return 0;
}

// ==================== 0x1402bd330: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(uint,DXGDEVICE const *,uint,uint,D3DDDI_MAPGPUVIRTUALADDRESS *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        const DXGDEVICE *a3,
        int a4,
        unsigned int a5,
        D3DDDI_MAPGPUVIRTUALADDRESS *a6)
{
  __int64 v10; // rcx
  int v12; // eax
  int v13; // edi
  unsigned int v14; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v15; // [rsp+68h] [rbp-A0h] BYREF
  int v16; // [rsp+78h] [rbp-90h]
  char v17; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int128 v18; // [rsp+188h] [rbp+80h] BYREF
  int v19; // [rsp+198h] [rbp+90h]

  v16 = 0;
  v15 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v15, this, 0x88u, nullptr, nullptr, nullptr);
  v10 = v15.m128i_i64[0];
  if ( v15.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v15.m128i_i64[0] = 0;
    *(_DWORD *)(v10 + 20) = 0;
    *(_BYTE *)(v10 + 12) = 0;
    *(_DWORD *)(v10 + 12) &= 0x1FFu;
    *(_DWORD *)(v10 + 8) = a2;
    *(_DWORD *)(v10 + 16) = 17;
    *(D3DDDI_MAPGPUVIRTUALADDRESS *)(v10 + 24) = *a6;
    *(_DWORD *)(v10 + 56) = a5;
    *(_DWORD *)(v10 + 24) = a4;
    if ( a3 != nullptr )
      v12 = *((_DWORD *)a3 + 118);
    else
      v12 = 0;
    *(_DWORD *)(v10 + 128) = v12;
    v14 = 24;
    v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v15, &v18, &v14);
    if ( v13 < 0 || (v13 = -1073741823, v14 < 0x18) || (v13 = v19, *(_OWORD *)&a6->VirtualAddress = v18, v13 < 0) )
    {
      WdLogSingleEntry1(2, v13);
      WdLogGlobalForLineNumber = 12793;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendMapGpuVirtualAddress failed: 0x%I64x",
        v13,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v15);
    return (unsigned int)v13;
  }
  else
  {
    if ( v15.m128i_i64[1] != 0 && (char *)v15.m128i_i64[1] != &v17 )
      ExFreePoolWithTag((PVOID)v15.m128i_i64[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x1402e63fc: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(DXGPROCESS *,_D3DKMT_SUBMITCOMMANDTOHWQUEUE const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        const _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // r14
  size_t v11; // r8
  void *v12; // rsi
  const D3DKMT_HANDLE *WrittenPrimaries; // rdx
  __int64 PrivateDriverDataSize; // rax
  char *pPrivateDriverData; // rdx
  UINT i; // esi
  DXGALLOCATIONREFERENCE *AllocationUnsafe; // rax
  unsigned int v18; // edi
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // r9
  int v22; // edx
  __int64 v23; // rax
  int v24; // eax
  __int64 v26; // [rsp+50h] [rbp-1B8h] BYREF
  char v27[8]; // [rsp+58h] [rbp-1B0h] BYREF
  DXGPROCESS *v28; // [rsp+60h] [rbp-1A8h]
  char v29[8]; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-198h]
  char v31; // [rsp+78h] [rbp-190h]
  _BYTE v32[32]; // [rsp+80h] [rbp-188h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-168h] BYREF
  int v34; // [rsp+B0h] [rbp-158h]

  v28 = a2;
  v30 = *((_QWORD *)this + 9);
  v6 = 0;
  v31 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 200LL) != 1 )
  {
    v6 = 0xC00002B6;
LABEL_40:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
    return v6;
  }
  if ( g_VgpuDisableSubmitCommand != 0 )
    goto LABEL_40;
  v7 = 4 * a3->NumPrimaries;
  v8 = v7 + 80;
  if ( (unsigned int)v7 >= 0xFFFFFFB0 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 12628;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
    return 3221225485LL;
  }
  v9 = v8 + a3->PrivateDriverDataSize;
  if ( v9 < v8 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 12634;
    v6 = 0xC000000D;
    goto LABEL_40;
  }
  if ( v9 > 0x20000 )
  {
    WdLogSingleEntry0((unsigned int)(g_VgpuDisableSubmitCommand + 3));
    WdLogGlobalForLineNumber = 12640;
    v6 = 0xC00000BB;
    goto LABEL_40;
  }
  v33 = 0;
  v34 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v33, this, v9, nullptr, nullptr, nullptr);
  v10 = v33.m128i_i64[0];
  if ( v33.m128i_i64[0] == 0 )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 12648;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to allocate DXGKVMB_COMMAND_SUBMITCOMMANDTOHWQUEUE",
      12648,
      0,
      0,
      0,
      0);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v33);
    v6 = 0xC0000017;
    goto LABEL_40;
  }
  *(_QWORD *)v33.m128i_i64[0] = 0;
  *(_DWORD *)(v10 + 8) = 0;
  *(_BYTE *)(v10 + 12) = 0;
  *(_DWORD *)(v10 + 12) &= 0x1FFu;
  *(_QWORD *)(v10 + 16) = 52;
  *(_DWORD *)(v10 + 8) = DXGPROCESS::GetHostProcess(a2);
  *(_OWORD *)(v10 + 24) = *(_OWORD *)&a3->hHwQueue;
  *(_OWORD *)(v10 + 40) = *(_OWORD *)&a3->CommandBuffer;
  *(_OWORD *)(v10 + 56) = *(_OWORD *)&a3->pPrivateDriverData;
  *(_QWORD *)(v10 + 72) = a3->WrittenPrimaries;
  v11 = (unsigned int)v7;
  v12 = (void *)(v10 + 80 + v7);
  if ( a3->NumPrimaries != 0 )
  {
    WrittenPrimaries = a3->WrittenPrimaries;
    if ( (const D3DKMT_HANDLE *)((char *)WrittenPrimaries + v11) < WrittenPrimaries
      || (unsigned __int64)WrittenPrimaries + v11 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove((void *)(v10 + 80), WrittenPrimaries, v11);
  }
  PrivateDriverDataSize = a3->PrivateDriverDataSize;
  if ( (_DWORD)PrivateDriverDataSize != 0 )
  {
    pPrivateDriverData = (char *)a3->pPrivateDriverData;
    if ( &pPrivateDriverData[PrivateDriverDataSize] < pPrivateDriverData
      || (unsigned __int64)&pPrivateDriverData[PrivateDriverDataSize] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v12, pPrivateDriverData, (unsigned int)PrivateDriverDataSize);
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v32, a2);
  for ( i = 0; i < a3->NumPrimaries; ++i )
  {
    v26 = 0;
    AllocationUnsafe = (DXGALLOCATIONREFERENCE *)DXGPROCESS::GetAllocationUnsafe(
                                                   a2,
                                                   v27,
                                                   *(unsigned int *)(v10 + 4LL * i + 80));
    DXGALLOCATIONREFERENCE::MoveAssign((DXGALLOCATIONREFERENCE *)&v26, AllocationUnsafe);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v27);
    if ( v26 == 0 )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 12690;
      v18 = 0xC000000D;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v26);
LABEL_25:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v32);
      goto LABEL_38;
    }
    *(_DWORD *)(v10 + 4LL * i + 80) = *(_DWORD *)(v26 + 20);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v26);
  }
  v19 = *(_DWORD *)(v10 + 24);
  v20 = (v19 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v20 < *((_DWORD *)a2 + 74) )
  {
    v21 = *((_QWORD *)a2 + 35);
    v22 = *(_DWORD *)(v21 + 16 * v20 + 8);
    if ( ((v19 >> 25) & 0x60) == (*(_BYTE *)(v21 + 16 * v20 + 8) & 0x60) && (v22 & 0x2000) == 0 && (v22 & 0x1F) != 0 )
    {
      if ( (*(_BYTE *)(v21 + 16 * (((unsigned __int64)v19 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xF )
      {
        v23 = *(_QWORD *)(v21 + 16 * (((unsigned __int64)v19 >> 6) & 0xFFFFFF));
        goto LABEL_33;
      }
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
    }
  }
  v23 = 0;
LABEL_33:
  if ( v23 == 0 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 12700;
    v18 = 0xC000000D;
    goto LABEL_25;
  }
  *(_DWORD *)(v10 + 24) = *(_DWORD *)(v23 + 28);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v32);
  v24 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(this, (DXGVMBUSMESSAGE *)&v33);
  v18 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry1(3, v24);
    WdLogGlobalForLineNumber = 12710;
  }
LABEL_38:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v33);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
  return v18;
}

// ==================== 0x1402f932c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(DXGPROCESS *,DXGCONTEXT *,uint const *,DXGSYNCOBJECT * *,DXGDEVICESYNCOBJECT * *,unsigned __int64 const *,unsigned __int64,uint,DXGHWQUEUE *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGCONTEXT *a3,
        const unsigned int *a4,
        DXGSYNCOBJECT **a5,
        DXGDEVICESYNCOBJECT **a6,
        const unsigned __int64 *Src,
        unsigned __int64 a8,
        unsigned int a9,
        DXGHWQUEUE *a10)
{
  DXGSYNCOBJECT **v10; // r14
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rsi
  unsigned int v16; // r8d
  __int64 v17; // rbx
  unsigned int *v19; // rsi
  int v20; // eax
  __int64 v21; // rdx
  signed __int64 v22; // r8
  char *v23; // r13
  int v24; // r15d
  unsigned int HostHandle; // eax
  int v26; // eax
  __int64 v27; // rdi
  _BYTE v31[24]; // [rsp+78h] [rbp-180h] BYREF
  __m128i v32; // [rsp+90h] [rbp-168h] BYREF
  int v33; // [rsp+A0h] [rbp-158h]
  DXGDEVICESYNCOBJECT **v34; // [rsp+228h] [rbp+30h]

  v10 = a5;
  if ( a10 == nullptr )
  {
    if ( a3 != nullptr )
      goto LABEL_8;
LABEL_7:
    WdLogSingleEntry0(2);
    v12 = 9653;
    v13 = L"Only and atleast one of HwQueue or Context must be specified";
    goto LABEL_28;
  }
  if ( a3 != nullptr )
    goto LABEL_7;
  if ( a4 == nullptr || Src == nullptr )
  {
    WdLogSingleEntry0(2);
    v12 = 9661;
    v13 = L"Submit wait to HwQueue requires SyncObjectHandles and MonitoredFenceValueArray";
LABEL_28:
    WdLogGlobalForLineNumber = v12;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v13, v12, 0, 0, 0, 0);
    return 3221225485LL;
  }
LABEL_8:
  v14 = a9;
  if ( a9 - 1 > 0x1FFFF )
  {
    WdLogSingleEntry0(2);
    v12 = 9668;
    v13 = L"ObjectCount is invalid";
    goto LABEL_28;
  }
  v15 = 8 * a9 + 40;
  v16 = 4 * a9 + v15;
  if ( v16 > 0x20000 )
  {
    WdLogSingleEntry0(2);
    v12 = 9676;
    v13 = L"Command size is too big";
    goto LABEL_28;
  }
  v32 = 0;
  v33 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v32, this, v16, nullptr, nullptr, nullptr);
  v17 = v32.m128i_i64[0];
  if ( v32.m128i_i64[0] != 0 )
  {
    *(_BYTE *)(v32.m128i_i64[0] + 12) = 0;
    v19 = (unsigned int *)(v17 + v15);
    *(_DWORD *)(v17 + 12) &= 0x1FFu;
    *(_QWORD *)v17 = 0;
    *(_DWORD *)(v17 + 8) = 0;
    *(_QWORD *)(v17 + 16) = 25;
    if ( a10 != nullptr )
    {
      memmove(v19, a4, 4 * a9);
      memmove((void *)(v17 + 40), Src, 8 * a9);
      v20 = *((_DWORD *)a10 + 7);
    }
    else
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v31, a2);
      v21 = v17 - (_QWORD)a5;
      v22 = (char *)a6 - (char *)a5;
      v34 = (DXGDEVICESYNCOBJECT **)((char *)a6 - (char *)a5);
      v23 = (char *)((char *)a4 - (char *)v19);
      do
      {
        v24 = *((_DWORD *)*v10 + 101);
        if ( (unsigned int)(v24 - 5) <= 1 )
        {
          *v19 = (*(_DWORD **)((char *)v10 + v22))[11];
          *(DXGSYNCOBJECT **)((char *)v10 + v21 + 40) = *(DXGSYNCOBJECT **)((char *)v10 + (char *)Src - (char *)a5);
        }
        else
        {
          HostHandle = DXGSYNCOBJECT::GetHostHandle(*v10, *(_DWORD *)&v23[(_QWORD)v19], v22);
          v21 = v17 - (_QWORD)a5;
          v22 = (signed __int64)v34;
          *v19 = HostHandle;
          if ( v24 == 3 )
          {
            *(_QWORD *)(v17 + 40) = a8;
            *(_BYTE *)(v17 + 32) = 1;
          }
        }
        ++v19;
        ++v10;
        --v14;
      }
      while ( v14 != 0 );
      LODWORD(v14) = a9;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
      v20 = *((_DWORD *)a3 + 7);
    }
    *(_DWORD *)(v17 + 24) = v20;
    *(_DWORD *)(v17 + 8) = DXGPROCESS::GetHostProcess(a2);
    *(_DWORD *)(v17 + 28) = v14;
    v26 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(this, (DXGVMBUSMESSAGE *)&v32);
    v27 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(2, v26);
      WdLogGlobalForLineNumber = 9729;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendSyncMessageStatusReturn failed: 0x%I64x",
        v27,
        0,
        0,
        0,
        0);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v32);
    return (unsigned int)v27;
  }
  else
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 9684;
    DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate memory for command", 9684, 0, 0, 0, 0);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v32);
    return 3221225495LL;
  }
}

// ==================== 0x14033c65c: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(DXGPROCESS *,uint,uint,_D3DKMT_UPDATEGPUVIRTUALADDRESS *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        int a3,
        int a4,
        _D3DKMT_UPDATEGPUVIRTUALADDRESS *a5)
{
  unsigned int v8; // ebx
  unsigned __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // edi
  struct DXGKVMB_COMMAND_BASE *v12; // rbx
  unsigned int HostProcess; // eax
  D3DKMT_HANDLE v15; // eax
  __int64 v16; // r9
  unsigned int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // ecx
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *Operations; // rdx
  int v22; // r12d
  int v23; // r15d
  UINT i; // r14d
  unsigned __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // r8
  DXGALLOCATIONREFERENCE *AllocationUnsafe; // rax
  __int64 v30; // [rsp+58h] [rbp-1A0h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-198h]
  _BYTE v32[8]; // [rsp+68h] [rbp-190h] BYREF
  _BYTE v33[8]; // [rsp+70h] [rbp-188h] BYREF
  __int64 v34; // [rsp+78h] [rbp-180h]
  char v35; // [rsp+80h] [rbp-178h]
  _BYTE v36[24]; // [rsp+88h] [rbp-170h] BYREF
  struct DXGKVMB_COMMAND_BASE *v37[2]; // [rsp+A0h] [rbp-158h] BYREF
  unsigned int v38; // [rsp+B0h] [rbp-148h]

  v34 = *((_QWORD *)this + 9);
  v35 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 200LL) != 1 )
  {
    v8 = 0xC00002B6;
LABEL_9:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
    return v8;
  }
  v9 = (unsigned __int64)a5->NumOperations << 6;
  v10 = 0xFFFFFFFFLL;
  if ( v9 <= 0xFFFFFFFF )
    v10 = (unsigned int)v9;
  v11 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v31 = v11;
  if ( (unsigned int)v10 >= 0x20000 || (unsigned int)(v10 + 56) > 0x20000 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
    return 3221225659LL;
  }
  *(__m128i *)v37 = 0;
  v38 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v37, this, v10 + 56, nullptr, nullptr, nullptr);
  v12 = v37[0];
  if ( v37[0] == nullptr )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v37);
    v8 = 0xC0000017;
    goto LABEL_9;
  }
  HostProcess = DXGPROCESS::GetHostProcess(a2);
  *(_QWORD *)v12 = 0;
  *((_DWORD *)v12 + 2) = HostProcess;
  *((_BYTE *)v12 + 12) = 0;
  *((_DWORD *)v12 + 3) &= 0x1FFu;
  *((_QWORD *)v12 + 2) = 19;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v36, a2);
  v15 = (a5->hFenceObject >> 6) & 0xFFFFFF;
  if ( v15 < *((_DWORD *)a2 + 74) )
  {
    v16 = *((_QWORD *)a2 + 35);
    v17 = *(_DWORD *)(v16 + 16LL * v15 + 8);
    if ( a5->hFenceObject >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 )
    {
      v18 = v17 & 0x1F;
      if ( v18 != 0 )
      {
        if ( v18 == 11 )
        {
          v19 = *(_QWORD *)(v16 + 16LL * v15);
          goto LABEL_17;
        }
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
      }
    }
  }
  v19 = 0;
LABEL_17:
  if ( v19 != 0 )
  {
    v20 = *(_DWORD *)(v19 + 44);
    *((_QWORD *)v12 + 3) = a5->FenceValue;
    *((_DWORD *)v12 + 12) = a5->Flags.Value;
    *((_DWORD *)v12 + 9) = a4;
    *((_DWORD *)v12 + 8) = a3;
    *((_DWORD *)v12 + 10) = v20;
    *((_DWORD *)v12 + 11) = a5->NumOperations;
    Operations = a5->Operations;
    if ( (D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)((char *)Operations + v10) < Operations
      || (unsigned __int64)Operations + v10 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove((char *)v12 + 56, Operations, (unsigned int)v10);
    v22 = 0;
    v23 = 0;
    for ( i = 0; i < a5->NumOperations; ++i )
    {
      v25 = (unsigned __int64)i << 6;
      v26 = *(_DWORD *)((char *)v12 + v25 + 56);
      if ( v26 == 0 || v26 == 3 )
      {
        v27 = *(unsigned int *)((char *)v12 + v25 + 80);
        if ( (_DWORD)v27 == v22 )
        {
          *(_DWORD *)((char *)v12 + v25 + 80) = v23;
        }
        else
        {
          v30 = 0;
          AllocationUnsafe = (DXGALLOCATIONREFERENCE *)DXGPROCESS::GetAllocationUnsafe(a2, v32, v27);
          DXGALLOCATIONREFERENCE::MoveAssign((DXGALLOCATIONREFERENCE *)&v30, AllocationUnsafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v32);
          if ( v30 == 0 )
          {
            v11 = 0xC000000D;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v30);
            goto LABEL_19;
          }
          v22 = *(_DWORD *)((char *)v12 + v25 + 80);
          v23 = *(_DWORD *)(v30 + 20);
          *(_DWORD *)((char *)v12 + v25 + 80) = v23;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v30);
        }
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
    v11 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(this, (unsigned __int8 *)v37[1], v37[0], v38);
  }
  else
  {
    WdLogSingleEntry2(3, a5->hFenceObject, -1073741811);
    WdLogGlobalForLineNumber = 12906;
LABEL_19:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v37);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
  return v11;
}

// ==================== 0x14034a544: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsSyncObjectSignaled(DXGPROCESS *,DXGSYNCOBJECT *,uint,uchar *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsSyncObjectSignaled(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGSYNCOBJECT *a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // ebx
  unsigned __int8 v10; // r8
  _BYTE *v11; // rsi
  unsigned int HostHandle; // edx
  int v14; // eax
  int v15; // eax
  PVOID P[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-148h]
  char v18; // [rsp+44h] [rbp-144h] BYREF

  v5 = 0;
  v17 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x20u, nullptr, nullptr, nullptr);
  v11 = P[0];
  if ( P[0] != nullptr )
  {
    HostHandle = DXGSYNCOBJECT::GetHostHandle(a3, a4, v10);
    v14 = *((_DWORD *)a2 + 122);
    v11[12] = 0;
    *((_DWORD *)v11 + 3) &= 0x1FFu;
    *(_QWORD *)v11 = 0;
    *((_DWORD *)v11 + 2) = v14;
    *((_QWORD *)v11 + 2) = 46;
    *((_DWORD *)v11 + 6) = HostHandle;
    v15 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v17);
    if ( v15 < 0 )
    {
      if ( v15 == -1071775484 )
        *a5 = 0;
      else
        v5 = v15;
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return v5;
    }
    else
    {
      *a5 = 1;
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return 0;
    }
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v18 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x14037b768: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReclaimAllocations(DXGPROCESS *,DXGDEVICE const *,DXGPAGINGQUEUE const *,_D3DKMT_RECLAIMALLOCATIONS2 *,uint const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReclaimAllocations(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        const DXGDEVICE *a3,
        const DXGPAGINGQUEUE *a4,
        _D3DKMT_RECLAIMALLOCATIONS2 *a5,
        const unsigned int *a6)
{
  __int64 v8; // rdi
  __int64 v9; // rax
  const wchar_t *v10; // r9
  UINT NumAllocations; // eax
  __int64 v12; // r14
  __int64 v13; // rsi
  int *v14; // r14
  UINT i; // r15d
  DXGHANDLETABLELOCKEXCLUSIVE *v16; // rcx
  DXGHANDLETABLELOCKEXCLUSIVE *v17; // rcx
  UINT j; // r15d
  int v19; // eax
  BOOL *pDiscarded; // rcx
  size_t v21; // r8
  const DXGPAGINGQUEUE *v23; // [rsp+50h] [rbp-1C8h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-1C0h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-1BCh]
  DXGPROCESS *v26; // [rsp+60h] [rbp-1B8h]
  const DXGDEVICE *v27; // [rsp+68h] [rbp-1B0h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v28; // [rsp+70h] [rbp-1A8h]
  const DXGDEVICE *v29; // [rsp+78h] [rbp-1A0h]
  _BYTE v30[24]; // [rsp+80h] [rbp-198h] BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp-180h] BYREF
  __m128i v32; // [rsp+B0h] [rbp-168h] BYREF
  int v33; // [rsp+C0h] [rbp-158h]

  v23 = a4;
  v27 = a3;
  v26 = a2;
  v28 = this;
  v29 = a3;
  LODWORD(v8) = -1073741811;
  if ( a4 == nullptr )
  {
    WdLogSingleEntry0(2);
    v9 = 10874;
    v10 = L"Paging queue must be present";
LABEL_3:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
    return (unsigned int)v8;
  }
  NumAllocations = a5->NumAllocations;
  if ( NumAllocations > 0x8000 )
  {
    WdLogSingleEntry0(2);
    v9 = 10879;
    v10 = L"NumAllocations is invalid";
    goto LABEL_3;
  }
  v12 = 4 * NumAllocations + 44;
  v25 = v12;
  v24 = (4 * NumAllocations + 51) & 0xFFFFFFF8;
  v32 = 0;
  v33 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v32, this, v24 + v12, nullptr, nullptr, nullptr);
  v13 = v32.m128i_i64[0];
  if ( v32.m128i_i64[0] != 0 )
  {
    *(_QWORD *)v32.m128i_i64[0] = 0;
    *(_DWORD *)(v13 + 8) = 0;
    *(_BYTE *)(v13 + 12) = 0;
    *(_DWORD *)(v13 + 12) &= 0x1FFu;
    *(_QWORD *)(v13 + 16) = 58;
    v14 = (int *)(v13 + v12);
    *(_DWORD *)(v13 + 24) = *((_DWORD *)a3 + 118);
    *(_DWORD *)(v13 + 8) = *((_DWORD *)a2 + 122);
    *(_DWORD *)(v13 + 32) = a5->NumAllocations;
    *(_DWORD *)(v13 + 28) = *((_DWORD *)v23 + 7);
    *(_BYTE *)(v13 + 37) = a5->pDiscarded != nullptr;
    if ( a5->pResources != nullptr )
    {
      *(_BYTE *)(v13 + 36) = 1;
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v30, a2);
      for ( i = 0; i < a5->NumAllocations; ++i )
      {
        DXGPROCESS::GetResourceUnsafe(v26, &v23);
        if ( v23 == nullptr )
        {
          WdLogSingleEntry3(3, v27, a6[i], -1073741811);
          WdLogGlobalForLineNumber = 10915;
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v23);
          v16 = (DXGHANDLETABLELOCKEXCLUSIVE *)v30;
          goto LABEL_14;
        }
        *(_DWORD *)(v13 + 4LL * i + 40) = *((_DWORD *)v23 + 5);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v23);
      }
      v17 = (DXGHANDLETABLELOCKEXCLUSIVE *)v30;
LABEL_22:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE(v17);
      v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v28, (DXGVMBUSMESSAGE *)&v32, v14, &v24);
      v8 = v19;
      if ( v19 < 0 || v24 > v25 )
      {
        WdLogSingleEntry1(2, v19);
        WdLogGlobalForLineNumber = 10943;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendOfferAllocations failed: 0x%I64x",
          v8,
          0,
          0,
          0,
          0);
        if ( (int)v8 >= 0 )
          LODWORD(v8) = -1073741823;
      }
      else
      {
        v8 = v14[2];
        if ( (int)v8 >= 0 )
        {
          pDiscarded = a5->pDiscarded;
          if ( pDiscarded != nullptr )
          {
            v21 = a5->NumAllocations;
            if ( (unsigned __int64)&pDiscarded[v21] > MmUserProbeAddress || &pDiscarded[v21] <= pDiscarded )
              *(_BYTE *)MmUserProbeAddress = 0;
            memmove(pDiscarded, v14 + 3, v21 * 4);
          }
          a5->PagingFenceValue = *(_QWORD *)v14;
        }
        else
        {
          WdLogSingleEntry1(2, v14[2]);
          WdLogGlobalForLineNumber = 10953;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"VmBusSendOfferAllocations failed by host: 0x%I64x",
            v8,
            0,
            0,
            0,
            0);
        }
      }
    }
    else
    {
      *(_BYTE *)(v13 + 36) = 0;
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v31, a2);
      for ( j = 0; ; ++j )
      {
        if ( j >= a5->NumAllocations )
        {
          v17 = (DXGHANDLETABLELOCKEXCLUSIVE *)v31;
          goto LABEL_22;
        }
        DXGPROCESS::GetAllocationUnsafe(v26, &v23, a6[j]);
        if ( v23 == nullptr )
          break;
        *(_DWORD *)(v13 + 4LL * j + 40) = *((_DWORD *)v23 + 5);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v23);
      }
      WdLogSingleEntry3(3, v27, a6[j], -1073741811);
      WdLogGlobalForLineNumber = 10933;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v23);
      v16 = (DXGHANDLETABLELOCKEXCLUSIVE *)v31;
LABEL_14:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE(v16);
    }
  }
  else
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 10891;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to allocate storage for input buffer",
      10891,
      0,
      0,
      0,
      0);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v32);
  return (unsigned int)v8;
}

// ==================== 0x1403b8a10: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetStandardAllocationDriverData(DXGPROCESS *,_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetStandardAllocationDriverData(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA *a3)
{
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *pCreateSharedPrimarySurfaceData; // rax
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *v10; // rax
  UINT v11; // r15d
  int *v12; // rax
  int *v13; // rsi
  int v14; // ebp
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *v15; // rax
  UINT v16; // eax
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *v17; // rcx
  UINT v18; // eax
  unsigned int v20[4]; // [rsp+50h] [rbp-168h] BYREF
  __m128i v21; // [rsp+60h] [rbp-158h] BYREF
  int v22; // [rsp+70h] [rbp-148h]

  if ( a3->AllocationPrivateDriverDataSize <= 0x20000 && a3->ResourcePrivateDriverDataSize <= 0x20000 )
  {
    v21 = 0;
    v22 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v21, this, 0x40u, nullptr, nullptr, nullptr);
    v6 = v21.m128i_i64[0];
    if ( v21.m128i_i64[0] == 0 )
      goto LABEL_31;
    v7 = *((_DWORD *)a2 + 122);
    *(_BYTE *)(v21.m128i_i64[0] + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_QWORD *)v6 = 0;
    *(_DWORD *)(v6 + 8) = v7;
    *(_QWORD *)(v6 + 16) = 39;
    *(_DWORD *)(v6 + 24) = a3->StandardAllocationType;
    *(_DWORD *)(v6 + 36) = a3->PhysicalAdapterIndex;
    *(_DWORD *)(v6 + 32) = a3->ResourcePrivateDriverDataSize;
    *(_DWORD *)(v6 + 28) = a3->AllocationPrivateDriverDataSize;
    if ( a3->StandardAllocationType != D3DKMDT_STANDARDALLOCATION_SHAREDPRIMARYSURFACE )
    {
      if ( a3->StandardAllocationType == D3DKMDT_STANDARDALLOCATION_SHADOWSURFACE )
      {
        *(__m128i *)(v6 + 40) = *(__m128i *)&a3->pCreateSharedPrimarySurfaceData->Width;
        goto LABEL_12;
      }
      if ( a3->StandardAllocationType == D3DKMDT_STANDARDALLOCATION_STAGINGSURFACE )
      {
        pCreateSharedPrimarySurfaceData = a3->pCreateSharedPrimarySurfaceData;
        *(_QWORD *)(v6 + 40) = *(_QWORD *)&pCreateSharedPrimarySurfaceData->Width;
        *(_DWORD *)(v6 + 48) = pCreateSharedPrimarySurfaceData->Format;
        goto LABEL_12;
      }
      if ( a3->StandardAllocationType != D3DKMDT_STANDARDALLOCATION_GDISURFACE )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 11870;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid standard allocation type", 11870, 0, 0, 0, 0);
        v8 = 0xC000000D;
LABEL_32:
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v21);
        return v8;
      }
    }
    v10 = a3->pCreateSharedPrimarySurfaceData;
    *(_OWORD *)(v6 + 40) = *(_OWORD *)&v10->Width;
    *(_QWORD *)(v6 + 56) = *(_QWORD *)&v10->RefreshRate.Denominator;
LABEL_12:
    v11 = (a3->AllocationPrivateDriverDataSize + 43 + a3->ResourcePrivateDriverDataSize) & 0xFFFFFFF8;
    v12 = (int *)operator new[](v11, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
    v13 = v12;
    if ( v12 != nullptr )
    {
      v20[0] = v11;
      v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v21, v12, v20);
      if ( v14 < 0 || (v14 = -1073741823, v20[0] < v11) || (v14 = *v13, *v13 < 0) )
      {
        WdLogSingleEntry1(2, v14);
        WdLogGlobalForLineNumber = 11934;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendDdiGetStandardAllocationDriverData failed: 0x%I64x",
          v14,
          0,
          0,
          0,
          0);
LABEL_30:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v21);
        return (unsigned int)v14;
      }
      switch ( a3->StandardAllocationType )
      {
        case D3DKMDT_STANDARDALLOCATION_SHAREDPRIMARYSURFACE:
        case D3DKMDT_STANDARDALLOCATION_GDISURFACE:
          v15 = a3->pCreateSharedPrimarySurfaceData;
          *(_OWORD *)&v15->Width = *(_OWORD *)(v13 + 3);
          *(_QWORD *)&v15->RefreshRate.Denominator = *(_QWORD *)(v13 + 7);
          break;
        case D3DKMDT_STANDARDALLOCATION_SHADOWSURFACE:
          *(__m128i *)&a3->pCreateSharedPrimarySurfaceData->Width = *(__m128i *)(v13 + 3);
          break;
        case D3DKMDT_STANDARDALLOCATION_STAGINGSURFACE:
          v17 = a3->pCreateSharedPrimarySurfaceData;
          *(_QWORD *)&v17->Width = *(_QWORD *)(v13 + 3);
          v17->Format = v13[5];
          break;
        default:
          break;
      }
      v16 = v13[1];
      if ( *(_DWORD *)(v6 + 28) != 0 )
        memmove(a3->pAllocationPrivateDriverData, v13 + 9, v16);
      else
        a3->AllocationPrivateDriverDataSize = v16;
      v18 = v13[2];
      if ( *(_DWORD *)(v6 + 32) != 0 )
        memmove(a3->pResourcePrivateDriverData, (char *)v13 + (unsigned int)v13[1] + 36, v18);
      else
        a3->ResourcePrivateDriverDataSize = v18;
      goto LABEL_30;
    }
LABEL_31:
    v8 = 0xC0000017;
    goto LABEL_32;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 11840;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"AllocationPrivateDriverDataSize or ResourcePrivateDriverDataSize is invalid",
    11840,
    0,
    0,
    0,
    0);
  return 3221225485LL;
}

// ==================== 0x1404101e8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(DXGPROCESS const *,DXGPAGINGQUEUE const *,DXGALLOCATION const *,D3DDDI_UPDATEALLOCPROPERTY *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const DXGPROCESS *a2,
        const DXGPAGINGQUEUE *a3,
        const DXGALLOCATION *a4,
        D3DDDI_UPDATEALLOCPROPERTY *a5)
{
  __int64 v9; // rcx
  int v11; // r8d
  int v12; // edx
  int v13; // eax
  __int128 v14; // xmm0
  int v15; // edi
  unsigned int v16; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v17; // [rsp+68h] [rbp-A0h] BYREF
  int v18; // [rsp+78h] [rbp-90h]
  char v19; // [rsp+7Ch] [rbp-8Ch] BYREF
  UINT64 v20; // [rsp+188h] [rbp+80h] BYREF
  int v21; // [rsp+190h] [rbp+88h]

  v18 = 0;
  v17 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v17, this, 0x40u, nullptr, nullptr, nullptr);
  v9 = v17.m128i_i64[0];
  if ( v17.m128i_i64[0] != 0 )
  {
    v11 = *((_DWORD *)a4 + 5);
    v12 = *((_DWORD *)a3 + 7);
    v13 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v17.m128i_i64[0] = 0;
    *(_DWORD *)(v9 + 20) = 0;
    *(_BYTE *)(v9 + 12) = 0;
    *(_DWORD *)(v9 + 12) &= 0x1FFu;
    *(_DWORD *)(v9 + 8) = v13;
    *(_DWORD *)(v9 + 16) = 56;
    v14 = *(_OWORD *)&a5->hPagingQueue;
    v16 = 16;
    *(_OWORD *)(v9 + 24) = v14;
    *(_OWORD *)(v9 + 40) = *(_OWORD *)&a5->Flags.0;
    *(_QWORD *)(v9 + 56) = *(_QWORD *)&a5->0;
    *(_DWORD *)(v9 + 24) = v12;
    *(_DWORD *)(v9 + 28) = v11;
    v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v17, &v20, &v16);
    if ( v15 < 0 || (v15 = -1073741823, v16 < 0x10) || (v15 = v21, v21 < 0) )
    {
      WdLogSingleEntry1(2, v15);
      WdLogGlobalForLineNumber = 9841;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmBusSendUpdateAllocationProperty failed: 0x%I64x",
        v15,
        0,
        0,
        0,
        0);
    }
    else
    {
      a5->PagingFenceValue = v20;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v17);
    return (unsigned int)v15;
  }
  else
  {
    if ( v17.m128i_i64[1] != 0 && (char *)v17.m128i_i64[1] != &v19 )
      ExFreePoolWithTag((PVOID)v17.m128i_i64[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140434f00: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiQueryAdapterInfo(_DXGKARG_QUERYADAPTERINFO const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiQueryAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const _DXGKARG_QUERYADAPTERINFO *a2)
{
  UINT OutputDataSize; // edi
  unsigned int v5; // edx
  unsigned int v6; // eax
  UINT InputDataSize; // ebx
  __int64 v8; // rbx
  _DWORD *v9; // r14
  _DWORD *v11; // rbx
  int v12; // ebp
  unsigned int v13[4]; // [rsp+30h] [rbp-158h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-148h] BYREF
  int v15; // [rsp+50h] [rbp-138h]
  char v16; // [rsp+54h] [rbp-134h] BYREF

  OutputDataSize = a2->OutputDataSize;
  v5 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 434);
  if ( a2->Type == DXGKQAITYPE_DRIVERCAPS )
  {
    v6 = v5 < 0x28 ? 584 : 592;
  }
  else
  {
    if ( a2->Type != DXGKQAITYPE_PHYSICALADAPTERCAPS )
      goto LABEL_7;
    v6 = v5 < 0x1B ? 24 : 32;
  }
  if ( v6 < OutputDataSize )
    OutputDataSize = v6;
LABEL_7:
  InputDataSize = a2->InputDataSize;
  v15 = 0;
  v8 = InputDataSize + 40;
  v13[0] = (OutputDataSize + 7) & 0xFFFFFFF8;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, v13[0] + v8, nullptr, nullptr, nullptr);
  v9 = P[0];
  if ( P[0] != nullptr )
  {
    *(_QWORD *)P[0] = 0;
    v9[2] = 0;
    v9[5] = 0;
    *((_BYTE *)v9 + 12) = 0;
    v9[3] &= 0x1FFu;
    v9[4] = 3;
    v9[6] = a2->Type;
    v9[7] = a2->InputDataSize;
    v9[8] = OutputDataSize;
    memmove(v9 + 9, a2->pInputData, a2->InputDataSize);
    v11 = (_DWORD *)((char *)v9 + v8);
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, v11, v13);
    if ( v12 >= 0 )
    {
      if ( v13[0] >= OutputDataSize )
      {
        switch ( v9[6] )
        {
          case 1:
            v11[12] &= 0x3Fu;
            v11[13] &= ~0x80000000;
            v11[15] &= 0x7Fu;
            v11[16] &= 0x1FFFu;
            v11[17] &= 0x3FFFFu;
            v11[144] &= 0x1FFu;
            if ( (int)v11[84] > 12800 )
              v11[84] = 12800;
            break;
          case 0xD:
            *v11 &= 0x1FFFu;
            v11[5] &= 1u;
            break;
          case 0xF:
            v11[4] &= 0x1FFu;
            break;
          default:
            break;
        }
        if ( OutputDataSize >= a2->OutputDataSize )
          OutputDataSize = a2->OutputDataSize;
        memmove(a2->pOutputData, v11, OutputDataSize);
      }
      else
      {
        v12 = -1073741823;
      }
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v12;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v16 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140435bb4: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(DXGPROCESS *,DXGDEVICE *,_D3DKMT_GETDEVICESTATE *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        _D3DKMT_GETDEVICESTATE *a4)
{
  unsigned int v8; // r14d
  char *v9; // rbx
  unsigned int HostProcess; // eax
  DXGGLOBAL *Global; // rax
  DXGGLOBAL *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned int v16; // edx
  int v17; // esi
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // edx
  int v24; // ecx
  LARGE_INTEGER PerformanceCounter; // rbx
  int v26; // r8d
  __int64 v27; // r14
  LARGE_INTEGER v28; // rax
  __int64 v29; // r14
  LARGE_INTEGER v30; // rax
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  int v40; // [rsp+A0h] [rbp-60h]
  char v41; // [rsp+A4h] [rbp-5Ch] BYREF
  __int128 v42; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v43; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v44; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v45; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v46[8]; // [rsp+1E0h] [rbp+E0h] BYREF

  v8 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 434);
  *(__m128i *)P = 0;
  v34 = 0;
  v35 = 0;
  v40 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x58u, nullptr, nullptr, nullptr);
  v9 = (char *)P[0];
  if ( P[0] != nullptr )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    v9[12] = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *((_DWORD *)v9 + 2) = HostProcess;
    *(_QWORD *)v9 = 0;
    *((_QWORD *)v9 + 2) = 28;
    *((_QWORD *)v9 + 10) = 0;
    v33 = 64;
    *(_OWORD *)(v9 + 24) = *(_OWORD *)&a4->hDevice;
    *(_OWORD *)(v9 + 40) = *(_OWORD *)(&a4->PresentQueueState + 1);
    *(_OWORD *)(v9 + 56) = *(_OWORD *)(&a4->PresentQueueState + 3);
    *((_QWORD *)v9 + 9) = *((_QWORD *)&a4->PresentQueueState + 5);
    *((_DWORD *)v9 + 6) = *((_DWORD *)a3 + 118);
    if ( v8 >= 0x20 && *((_DWORD *)v9 + 7) == 4 )
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestVidPnSourceId(
                  (DXGGLOBAL *)((char *)Global + 305272),
                  *((_DWORD *)v9 + 8),
                  (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v34) >= 0
        && v34 == *(_QWORD *)(*((_QWORD *)this + 9) + 4812LL) )
      {
        if ( v8 >= 0x23 && *((_QWORD *)DXGGLOBAL::GetGlobal() + 214) != 0 && *((_DWORD *)v9 + 8) < 0x10u )
        {
          v13 = DXGGLOBAL::GetGlobal();
          v14 = 32LL * *((unsigned int *)v9 + 8);
          v15 = *((_QWORD *)v13 + 214);
          do
          {
            _InterlockedExchange((volatile __int32 *)&v31, *(_DWORD *)(v14 + v15 + 8));
            v16 = v31;
            _InterlockedExchange64(&v38, *(_QWORD *)(v14 + v15 + 16));
            _InterlockedExchange((volatile __int32 *)&v31, *(_DWORD *)(v14 + v15 + 8));
          }
          while ( v31 != v16 );
          if ( v38 != 0 )
          {
            memset(v46, 0, sizeof(v46));
            v17 = 0;
            v18 = *(_OWORD *)(&a4->PresentQueueState + 1);
            *(_OWORD *)v46 = *(_OWORD *)&a4->hDevice;
            v19 = *(_OWORD *)(&a4->PresentQueueState + 3);
            *(_OWORD *)&v46[2] = v18;
            *(_QWORD *)&v18 = *((_QWORD *)&a4->PresentQueueState + 5);
            v46[4] = __PAIR64__(DWORD1(v19), v31);
            HIDWORD(v46[6]) = DWORD1(v18);
            v46[5] = v38;
            *(_OWORD *)&v46[2] = 0u;
            LODWORD(v46[6]) = 0;
            LODWORD(v46[7]) = 0;
            goto LABEL_21;
          }
        }
        v20 = v35;
        *((_QWORD *)v9 + 10) |= 1uLL;
        *((_DWORD *)v9 + 8) = v20;
      }
    }
    v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, v46, &v33);
    if ( v17 < 0 )
      goto LABEL_40;
    v17 = -1073741823;
    if ( v33 < 0x40 )
      goto LABEL_40;
    v17 = v46[7];
LABEL_21:
    v21 = *(_OWORD *)&v46[2];
    *(_OWORD *)&a4->hDevice = *(_OWORD *)v46;
    v22 = *(_OWORD *)&v46[4];
    *(_OWORD *)(&a4->PresentQueueState + 1) = v21;
    *(_QWORD *)&v21 = v46[6];
    *(_OWORD *)(&a4->PresentQueueState + 3) = v22;
    *((_QWORD *)&a4->PresentQueueState + 5) = v21;
    if ( v8 < 0x20 || *((_DWORD *)v9 + 7) != 4 )
      goto LABEL_39;
    v32.QuadPart = 0;
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    if ( v17 >= 0 )
    {
      v27 = v46[5];
      if ( v46[5] == 0 )
      {
LABEL_29:
        v29 = v46[3];
        if ( v46[3] != 0 )
        {
          v17 = RtlConvertHostPerfCounterToPerfCounter(v46[3], -1, &v32);
          if ( v17 < 0 )
          {
            a4->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = 0;
          }
          else
          {
            v30 = v32;
            if ( PerformanceCounter.QuadPart < (unsigned __int64)v32.QuadPart )
            {
              v37 = 0;
              v45 = 0;
              v44 = 0;
              RtlGetSystemGlobalData(18, &v45, 8);
              RtlGetMultiTimePrecise(&v44, 3, &v37);
              DxgCreateLiveDumpWithWdLogs(403, 2081, v29);
              v30 = v32;
            }
            a4->PresentStateDWM.PresentStatsDWM.PresentQPCTime = v30;
          }
        }
        goto LABEL_36;
      }
      v17 = RtlConvertHostPerfCounterToPerfCounter(v46[5], -1, &v32);
      if ( v17 >= 0 )
      {
        v28 = v32;
        if ( PerformanceCounter.QuadPart < (unsigned __int64)v32.QuadPart )
        {
          v36 = 0;
          v43 = 0;
          v42 = 0;
          RtlGetSystemGlobalData(18, &v43, 8);
          RtlGetMultiTimePrecise(&v42, 3, &v36);
          DxgCreateLiveDumpWithWdLogs(403, 2081, v27);
          v28 = v32;
        }
        a4->PresentState.PresentStats.SyncGPUTime = v28;
        goto LABEL_29;
      }
      a4->PresentState.PresentStats.SyncGPUTime.QuadPart = 0;
    }
LABEL_36:
    if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      McTemplateK0xqqxx_EtwWriteTransfer(
        v24,
        v23,
        v26,
        v34,
        v35,
        a4->PresentState.PresentStats.SyncQPCTime.LowPart,
        a4->PresentState.PresentStats.SyncGPUTime.QuadPart,
        v46[5]);
LABEL_39:
    if ( v17 >= 0 )
    {
LABEL_41:
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return (unsigned int)v17;
    }
LABEL_40:
    WdLogSingleEntry1(2, v17);
    WdLogGlobalForLineNumber = 12411;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"VmBusSendGetDeviceState failed: 0x%I64x",
      v17,
      0,
      0,
      0,
      0);
    a4->PresentState.VidPnSourceId = 4;
    v17 = 0;
    goto LABEL_41;
  }
  if ( P[1] != nullptr && P[1] != &v41 )
    ExFreePoolWithTag(P[1], 0x4D767844u);
  return 3221225495LL;
}

// ==================== 0x140437054: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(DXGPROCESS *,DXGDEVICE *,uchar,uint,uint,uint,uint *,uint *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        char a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int *a9)
{
  unsigned int *v9; // rbx
  _DWORD *v14; // rdi
  int v16; // edi
  unsigned int *v17; // rax
  unsigned int *v18; // rsi
  __int64 i; // rdx
  unsigned int v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+70h] [rbp-90h]
  char v23; // [rsp+74h] [rbp-8Ch] BYREF

  v9 = a9;
  v22 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x30u, nullptr, nullptr, nullptr);
  v14 = P[0];
  if ( P[0] != nullptr )
  {
    v14[2] = DXGPROCESS::GetHostProcess(a2);
    *((_BYTE *)v14 + 12) = 0;
    v14[3] &= 0x1FFu;
    *(_QWORD *)v14 = 0;
    *((_QWORD *)v14 + 2) = 32;
    v14[6] = *((_DWORD *)a3 + 118);
    v14[8] = a5;
    v14[10] = a7;
    *((_BYTE *)v14 + 28) = a4;
    v14[9] = a6;
    if ( a6 < 0x8000 )
    {
      v17 = (unsigned int *)operator new[]((4 * a6 + 15) & 0xFFFFFFF8, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
      v18 = v17;
      if ( v17 != nullptr )
      {
        v20[0] = (4 * a6 + 15) & 0xFFFFFFF8;
        v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)P, v17, v20);
        if ( v16 < 0 || (v16 = -1073741823, v20[0] < ((4 * a6 + 15) & 0xFFFFFFF8)) || (v16 = v18[1]) < 0 )
        {
          WdLogSingleEntry1(2, v16);
          WdLogGlobalForLineNumber = 10717;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"VmBusSendOpenResource failed: 0x%I64x",
            v16,
            0,
            0,
            0,
            0);
        }
        else
        {
          *a8 = *v18;
          if ( a6 != 0 )
          {
            for ( i = a6; i != 0; --i )
            {
              *v9 = *(unsigned int *)((char *)v9 + (char *)(v18 + 2) - (char *)a9);
              ++v9;
            }
          }
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v18);
      }
      else
      {
        v16 = -1073741801;
      }
    }
    else
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 10683;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"NumAllocatoins is invalid", 10683, 0, 0, 0, 0);
      v16 = -1073741811;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v16;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v23 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x140437590: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(uint,uint,uint,D3DDDI_MAKERESIDENT_FLAGS,uint,DXGALLOCATIONREFERENCE const *,unsigned __int64 *,unsigned __int64 *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        unsigned int a2,
        int a3,
        int a4,
        D3DDDI_MAKERESIDENT_FLAGS a5,
        unsigned int a6,
        const DXGALLOCATIONREFERENCE *a7,
        unsigned __int64 *a8,
        unsigned __int64 *a9)
{
  __int64 v12; // rcx
  unsigned int v14; // eax
  _DWORD *v16; // rcx
  __int64 i; // r9
  __int64 v18; // rax
  int v19; // esi
  unsigned int v20; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v21[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v22; // [rsp+78h] [rbp-90h]
  _QWORD v23[2]; // [rsp+188h] [rbp+80h] BYREF
  int v24; // [rsp+198h] [rbp+90h]

  v20 = a2;
  if ( a6 - 1 > 0x7FFF )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 12047;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"NumAllocations is invalid", 12047, 0, 0, 0, 0);
    return 3221225485LL;
  }
  else
  {
    *(__m128i *)&v21[1] = 0;
    v22 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v21[1], this, 4 * a6 + 44, nullptr, nullptr, nullptr);
    v12 = v21[1];
    if ( v21[1] != 0 )
    {
      v14 = v20;
      *(_BYTE *)(v21[1] + 12LL) = 0;
      *(_DWORD *)(v12 + 12) &= 0x1FFu;
      *(_DWORD *)(v12 + 8) = v14;
      *(_QWORD *)v12 = 0;
      *(_QWORD *)(v12 + 16) = 11;
      *(D3DDDI_MAKERESIDENT_FLAGS *)(v12 + 32) = a5;
      *(_DWORD *)(v12 + 24) = a3;
      *(_DWORD *)(v12 + 28) = a4;
      *(_DWORD *)(v12 + 36) = a6;
      v16 = (_DWORD *)(v12 + 40);
      for ( i = a6; i != 0; --i )
      {
        v18 = *(_QWORD *)a7;
        a7 = (const DXGALLOCATIONREFERENCE *)((char *)a7 + 8);
        *v16++ = *(_DWORD *)(v18 + 20);
      }
      v20 = 24;
      v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v21[1], v23, &v20);
      if ( v19 < 0 )
        goto LABEL_14;
      v19 = -1073741823;
      if ( v20 < 0x18 )
        goto LABEL_14;
      if ( a8 != nullptr )
        *a8 = v23[0];
      if ( a9 != nullptr )
        *a9 = v23[1];
      v19 = v24;
      if ( v24 < 0 )
      {
LABEL_14:
        WdLogSingleEntry1(2, v19);
        WdLogGlobalForLineNumber = 12088;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendMakeResident failed: 0x%I64x",
          v19,
          0,
          0,
          0,
          0);
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v21[1]);
      return (unsigned int)v19;
    }
    else
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 12055;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate storage for input buffer",
        12055,
        0,
        0,
        0,
        0);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v21[1]);
      return 3221225495LL;
    }
  }
}

// ==================== 0x140437994: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitVailPresentHistoryToken(DXGPROCESS *,DXGCONTEXT *,_VIDSCH_SUBMIT_FLAGS,DXGPRESENTHISTORYTOKENQUEUE *,_D3DKMT_PRESENTHISTORYTOKEN *,CRefCountedBuffer *,DXGSYNCOBJECT *,DXGALLOCATION_VGPU *,uint,unsigned __int64) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitVailPresentHistoryToken(
        DXG_VMBUS_CHANNEL_BASE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        __int64 a11)
{
  int v15; // r8d
  char *v16; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // edx
  _OWORD *v22; // rdx
  _OWORD *v23; // rax
  __int64 i; // r9
  __int128 v25; // xmm1
  bool v26; // zf
  int v27; // edx
  unsigned int v28; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-148h]
  char v31; // [rsp+44h] [rbp-144h] BYREF

  if ( a7 != 0 )
    v15 = *(_DWORD *)(a7 + 8);
  else
    v15 = 0;
  v30 = 0;
  *(__m128i *)P = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, a1, v15 + 1160, nullptr, nullptr, nullptr);
  v16 = (char *)P[0];
  if ( P[0] != nullptr )
  {
    v18 = *(_DWORD *)(a2 + 488);
    *(_QWORD *)P[0] = 0;
    *((_DWORD *)v16 + 5) = 0;
    v16[12] = 0;
    *((_DWORD *)v16 + 3) &= 0x1FFu;
    *((_DWORD *)v16 + 2) = v18;
    *((_DWORD *)v16 + 4) = 64;
    if ( a3 != 0 )
      v19 = *(_DWORD *)(a3 + 28);
    else
      v19 = 0;
    *((_DWORD *)v16 + 6) = v19;
    *((_QWORD *)v16 + 4) = a5;
    v20 = a8;
    *((_QWORD *)v16 + 6) = a7;
    *((_QWORD *)v16 + 5) = a6;
    *((_QWORD *)v16 + 7) = a4;
    if ( a8 != 0 )
      v20 = *(_DWORD *)(a8 + 84);
    *((_DWORD *)v16 + 16) = v20;
    if ( a9 != 0 )
      v21 = *(_DWORD *)(a9 + 20);
    else
      v21 = 0;
    *((_DWORD *)v16 + 17) = v21;
    v22 = v16 + 72;
    v23 = (_OWORD *)a6;
    for ( i = 8; i != 0; --i )
    {
      *v22 = *v23;
      v22[1] = v23[1];
      v22[2] = v23[2];
      v22[3] = v23[3];
      v22[4] = v23[4];
      v22[5] = v23[5];
      v22[6] = v23[6];
      v22 += 8;
      v25 = v23[7];
      v23 += 8;
      *(v22 - 1) = v25;
    }
    *v22 = *v23;
    v22[1] = v23[1];
    v22[2] = v23[2];
    *((_QWORD *)v22 + 6) = *((_QWORD *)v23 + 6);
    v26 = *((_DWORD *)v16 + 18) == 2;
    *((_QWORD *)v16 + 10) = a11;
    if ( v26 )
    {
      *((_QWORD *)v16 + 17) = 0;
      *((_QWORD *)v16 + 15) = 0;
      *((_QWORD *)v16 + 12) = a10;
      *((_DWORD *)v16 + 33) = *((_DWORD *)v16 + 33) & 0xDDFFFFFF | 0x20000000;
      *(_DWORD *)(a6 + 60) |= 0x20000000u;
      *((_QWORD *)v16 + 18) = 0;
    }
    if ( a7 != 0 )
      v27 = *(_DWORD *)(a7 + 8);
    else
      v27 = 0;
    *((_DWORD *)v16 + 288) = v27;
    if ( a7 != 0 )
      memmove(v16 + 1160, (const void *)(a7 + 16), *(unsigned int *)(a7 + 8));
    v28 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            a1,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v30);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v28;
  }
  else
  {
    if ( P[1] != nullptr && P[1] != &v31 )
      ExFreePoolWithTag(P[1], 0x4D767844u);
    return 3221225495LL;
  }
}

// ==================== 0x1404388e8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(DXGPROCESS *,DXGCONTEXT *,_D3DKMT_RENDER const *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGCONTEXT *a3,
        const _D3DKMT_RENDER *a4)
{
  DXG_VMBUS_CHANNEL_BASE *v4; // r15
  UINT CommandLength; // ecx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  UINT AllocationCount; // eax
  size_t v13; // rbx
  struct DXGKVMB_COMMAND_BASE *v14; // r14
  __int64 v15; // rsi
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // rdx
  int v17; // r12d
  char *v18; // r15
  D3DKMT_HANDLE hAllocation; // r14d
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // edx
  struct DXGALLOCATION *v23; // rdx
  int v24; // eax
  char *v25; // [rsp+50h] [rbp-178h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v26; // [rsp+58h] [rbp-170h]
  struct DXGKVMB_COMMAND_BASE *v27[2]; // [rsp+60h] [rbp-168h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-158h]

  v4 = this;
  v26 = this;
  CommandLength = a4->CommandLength;
  if ( CommandLength > 0x20000 )
  {
    WdLogSingleEntry0(2);
    v9 = 11590;
    v10 = L"CommandLength is invalid";
LABEL_3:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
    return 3221225485LL;
  }
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount > 0x4000 )
  {
    WdLogSingleEntry0(2);
    v9 = 11595;
    v10 = L"AllocationCount is invalid";
    goto LABEL_3;
  }
  v13 = 8 * AllocationCount;
  *(__m128i *)v27 = 0;
  v28 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v27, v4, v13 + CommandLength + 56, nullptr, nullptr, nullptr);
  v14 = v27[0];
  if ( v27[0] != nullptr )
  {
    *((_BYTE *)v27[0] + 12) = 0;
    *((_DWORD *)v14 + 3) &= 0x1FFu;
    *((_DWORD *)v14 + 2) = 0;
    *(_QWORD *)v14 = 0;
    *((_QWORD *)v14 + 2) = 40;
    *((_DWORD *)v14 + 2) = *((_DWORD *)a2 + 122);
    *((_DWORD *)v14 + 8) = a4->AllocationCount;
    *((_DWORD *)v14 + 7) = a4->CommandLength;
    *((_QWORD *)v14 + 5) = a4->pNewCommandBuffer;
    *((_DWORD *)v14 + 12) = a4->Flags;
    *((_DWORD *)v14 + 6) = *((_DWORD *)a3 + 7);
    pNewAllocationList = a4->pNewAllocationList;
    v25 = (char *)v14 + 56;
    memmove((char *)v14 + 56, pNewAllocationList, v13);
    memmove((char *)v14 + v13 + 56, a4->pNewCommandBuffer, a4->CommandLength);
    v17 = 0;
    if ( a4->AllocationCount == 0 )
    {
LABEL_19:
      v24 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(v4, (unsigned __int8 *)v27[1], v27[0], v28);
      v15 = v24;
      if ( v24 < 0 )
      {
        WdLogSingleEntry1(2, v24);
        WdLogGlobalForLineNumber = 11626;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmBusSendCddGdiCommand failed: 0x%I64x",
          v15,
          0,
          0,
          0,
          0);
      }
      goto LABEL_21;
    }
    v18 = v25;
    while ( 1 )
    {
      hAllocation = a4->pNewAllocationList[v17].hAllocation;
      DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)a2 + 248));
      v20 = (hAllocation >> 6) & 0xFFFFFF;
      if ( (unsigned int)v20 < *((_DWORD *)a2 + 74) )
      {
        v21 = *((_QWORD *)a2 + 35);
        v22 = *(_DWORD *)(v21 + 16 * v20 + 8);
        if ( ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v21 + 16 * v20 + 8) & 0x60)
          && (v22 & 0x2000) == 0
          && (v22 & 0x1F) != 0 )
        {
          if ( (*(_BYTE *)(v21 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
          {
            v23 = *(struct DXGALLOCATION **)(v21 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF));
            goto LABEL_17;
          }
          WdLogSingleEntry0(2);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
        }
      }
      v23 = nullptr;
LABEL_17:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v25, v23);
      _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
      ExReleasePushLockSharedEx((char *)a2 + 248, 0);
      KeLeaveCriticalRegion();
      *(_DWORD *)&v18[8 * v17] = *((_DWORD *)v25 + 5);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v25);
      if ( ++v17 >= a4->AllocationCount )
      {
        v4 = v26;
        goto LABEL_19;
      }
    }
  }
  LODWORD(v15) = -1073741801;
LABEL_21:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v27);
  return (unsigned int)v15;
}

// ==================== 0x14043a1d8: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand(DXGPROCESS *,_D3DKMT_SUBMITCOMMAND *) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        _D3DKMT_SUBMITCOMMAND *a3)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // rsi
  _OWORD *v11; // rax
  _D3DKMT_SUBMITCOMMAND *v12; // rcx
  __int64 i; // rdx
  __int64 v14; // r12
  size_t v15; // r8
  void *v16; // rdi
  D3DKMT_HANDLE *HistoryBufferArray; // rdx
  size_t PrivateDriverDataSize; // r8
  char *pPrivateDriverData; // rdx
  UINT j; // edi
  DXGALLOCATIONREFERENCE *AllocationUnsafe; // rax
  DXGALLOCATIONREFERENCE *v22; // rcx
  unsigned int v23; // edi
  UINT k; // edi
  DXGALLOCATIONREFERENCE *v25; // rax
  unsigned int m; // edi
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r9
  int v30; // edx
  __int64 v31; // rax
  int v32; // eax
  __int64 v34; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-1C0h] BYREF
  char v36[8]; // [rsp+60h] [rbp-1B8h] BYREF
  char v37[8]; // [rsp+68h] [rbp-1B0h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v38; // [rsp+70h] [rbp-1A8h]
  DXGPROCESS *v39; // [rsp+78h] [rbp-1A0h]
  char v40[8]; // [rsp+80h] [rbp-198h] BYREF
  __int64 v41; // [rsp+88h] [rbp-190h]
  char v42; // [rsp+90h] [rbp-188h]
  _BYTE v43[24]; // [rsp+98h] [rbp-180h] BYREF
  __m128i v44; // [rsp+B0h] [rbp-168h] BYREF
  int v45; // [rsp+C0h] [rbp-158h]

  v38 = this;
  v39 = a2;
  v41 = *((_QWORD *)this + 9);
  v6 = 0;
  v42 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 200LL) != 1 )
  {
    v6 = 0xC00002B6;
LABEL_50:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
    return v6;
  }
  if ( g_VgpuDisableSubmitCommand != 0 )
    goto LABEL_50;
  v7 = 4LL * a3->NumHistoryBuffers;
  if ( v7 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 12504;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
    return 3221225485LL;
  }
  v8 = v7 + 408;
  if ( (unsigned int)v7 >= 0xFFFFFE68 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 12509;
    goto LABEL_49;
  }
  v9 = v8 + a3->PrivateDriverDataSize;
  if ( v9 < v8 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 12514;
LABEL_49:
    v6 = 0xC000000D;
    goto LABEL_50;
  }
  if ( v9 > 0x20000 )
  {
    WdLogSingleEntry0((unsigned int)(g_VgpuDisableSubmitCommand + 3));
    WdLogGlobalForLineNumber = 12519;
    v6 = 0xC00000BB;
    goto LABEL_50;
  }
  v44 = 0;
  v45 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v44, this, v9, nullptr, nullptr, nullptr);
  v10 = v44.m128i_i64[0];
  if ( v44.m128i_i64[0] == 0 )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 12526;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to allocate DXGKVMB_COMMAND_SUBMITCOMMAND",
      12526,
      0,
      0,
      0,
      0);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v44);
    v6 = 0xC0000017;
    goto LABEL_50;
  }
  *(_QWORD *)v44.m128i_i64[0] = 0;
  *(_DWORD *)(v10 + 8) = 0;
  *(_BYTE *)(v10 + 12) = 0;
  *(_DWORD *)(v10 + 12) &= 0x1FFu;
  *(_QWORD *)(v10 + 16) = 20;
  *(_DWORD *)(v10 + 8) = DXGPROCESS::GetHostProcess(a2);
  v11 = (_OWORD *)(v10 + 24);
  v12 = a3;
  for ( i = 3; i != 0; --i )
  {
    *v11 = *(_OWORD *)&v12->Commands;
    v11[1] = *(_OWORD *)&v12->PresentHistoryToken;
    v11[2] = *(_OWORD *)&v12->BroadcastContext[1];
    v11[3] = *(_OWORD *)&v12->BroadcastContext[5];
    v11[4] = *(_OWORD *)&v12->BroadcastContext[9];
    v11[5] = *(_OWORD *)&v12->BroadcastContext[13];
    v11[6] = *(_OWORD *)&v12->BroadcastContext[17];
    v11 += 8;
    *(v11 - 1) = *(_OWORD *)&v12->BroadcastContext[21];
    v12 = (_D3DKMT_SUBMITCOMMAND *)((char *)v12 + 128);
  }
  v14 = v10 + 408;
  v15 = (unsigned int)v7;
  v16 = (void *)((unsigned int)v7 + v10 + 408);
  HistoryBufferArray = a3->HistoryBufferArray;
  if ( (D3DKMT_HANDLE *)((char *)HistoryBufferArray + v15) < HistoryBufferArray
    || (unsigned __int64)HistoryBufferArray + v15 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove((void *)(v10 + 408), HistoryBufferArray, v15);
  PrivateDriverDataSize = a3->PrivateDriverDataSize;
  pPrivateDriverData = (char *)a3->pPrivateDriverData;
  if ( &pPrivateDriverData[PrivateDriverDataSize] < pPrivateDriverData
    || (unsigned __int64)&pPrivateDriverData[PrivateDriverDataSize] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v16, pPrivateDriverData, PrivateDriverDataSize);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v43, a2);
  for ( j = 0; j < a3->NumPrimaries; ++j )
  {
    v34 = 0;
    AllocationUnsafe = (DXGALLOCATIONREFERENCE *)DXGPROCESS::GetAllocationUnsafe(
                                                   a2,
                                                   v36,
                                                   *(unsigned int *)(v10 + 4LL * j + 328));
    DXGALLOCATIONREFERENCE::MoveAssign((DXGALLOCATIONREFERENCE *)&v34, AllocationUnsafe);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v36);
    if ( v34 == 0 )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 12562;
      v22 = (DXGALLOCATIONREFERENCE *)&v34;
      goto LABEL_24;
    }
    *(_DWORD *)(v10 + 4LL * j + 328) = *(_DWORD *)(v34 + 20);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v34);
  }
  for ( k = 0; ; ++k )
  {
    if ( k >= a3->NumHistoryBuffers )
    {
      for ( m = 0; ; ++m )
      {
        if ( m >= *(_DWORD *)(v10 + 48) )
        {
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v43);
          v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(v38, (DXGVMBUSMESSAGE *)&v44);
          v23 = v32;
          if ( v32 < 0 )
          {
            WdLogSingleEntry1(3, v32);
            WdLogGlobalForLineNumber = 12596;
          }
          goto LABEL_46;
        }
        v27 = *(_DWORD *)(v10 + 4LL * m + 52);
        v28 = (v27 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v28 >= *((_DWORD *)a2 + 74) )
          goto LABEL_39;
        v29 = *((_QWORD *)a2 + 35);
        v30 = *(_DWORD *)(v29 + 16 * v28 + 8);
        if ( ((v27 >> 25) & 0x60) != (*(_BYTE *)(v29 + 16 * v28 + 8) & 0x60) || (v30 & 0x2000) != 0 || (v30 & 0x1F) == 0 )
          goto LABEL_39;
        if ( (*(_BYTE *)(v29 + 16 * (((unsigned __int64)v27 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
          break;
        v31 = *(_QWORD *)(v29 + 16 * (((unsigned __int64)v27 >> 6) & 0xFFFFFF));
LABEL_40:
        if ( v31 == 0 )
        {
          WdLogSingleEntry0(3);
          WdLogGlobalForLineNumber = 12585;
          v23 = 0xC000000D;
          goto LABEL_25;
        }
        *(_DWORD *)(v10 + 4LL * m + 52) = *(_DWORD *)(v31 + 28);
      }
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_39:
      v31 = 0;
      goto LABEL_40;
    }
    v35 = 0;
    v25 = (DXGALLOCATIONREFERENCE *)DXGPROCESS::GetAllocationUnsafe(a2, v37, *(unsigned int *)(v14 + 4LL * k));
    DXGALLOCATIONREFERENCE::MoveAssign((DXGALLOCATIONREFERENCE *)&v35, v25);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v37);
    if ( v35 == 0 )
      break;
    *(_DWORD *)(v14 + 4LL * k) = *(_DWORD *)(v35 + 20);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v35);
  }
  WdLogSingleEntry0(3);
  WdLogGlobalForLineNumber = 12574;
  v22 = (DXGALLOCATIONREFERENCE *)&v35;
LABEL_24:
  v23 = 0xC000000D;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v22);
LABEL_25:
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v43);
LABEL_46:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v44);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
  return v23;
}

// ==================== 0x14043b548: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(DXGPROCESS *,_D3DKMT_QUERYADAPTERINFO *,uint) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        _D3DKMT_QUERYADAPTERINFO *a3)
{
  UINT PrivateDriverDataSize; // r8d
  __int64 v8; // rsi
  int v9; // ebx
  unsigned int HostProcess; // eax
  UINT v11; // eax
  int *v12; // r14
  unsigned __int64 v13; // r15
  unsigned int v14[4]; // [rsp+50h] [rbp-168h] BYREF
  __m128i v15; // [rsp+60h] [rbp-158h] BYREF
  int v16; // [rsp+70h] [rbp-148h]

  PrivateDriverDataSize = a3->PrivateDriverDataSize;
  if ( PrivateDriverDataSize > 0x20000 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 8785;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"PrivateDriverDataSize is invalid", 8785, 0, 0, 0, 0);
    return 3221225485LL;
  }
  v16 = 0;
  v14[0] = (PrivateDriverDataSize + 11) & 0xFFFFFFF8;
  v15 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v15, this, v14[0] + 32, nullptr, nullptr, nullptr);
  v8 = v15.m128i_i64[0];
  if ( v15.m128i_i64[0] != 0 )
  {
    if ( a2 != nullptr )
      HostProcess = DXGPROCESS::GetHostProcess(a2);
    else
      HostProcess = 0;
    *(_QWORD *)v8 = 0;
    *(_DWORD *)(v8 + 20) = 0;
    *(_BYTE *)(v8 + 12) = 0;
    *(_DWORD *)(v8 + 12) &= 0x1FFu;
    *(_DWORD *)(v8 + 8) = HostProcess;
    *(_DWORD *)(v8 + 16) = 2;
    v11 = a3->PrivateDriverDataSize;
    if ( v11 != 0 )
      memmove((void *)(v8 + 32), a3->pPrivateDriverData, v11);
    v12 = (int *)(v8 + 32);
    *(_DWORD *)(v8 + 24) = a3->Type;
    *(_DWORD *)(v8 + 28) = a3->PrivateDriverDataSize;
    v9 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v15, (void *)(v8 + 32), v14);
    if ( v9 < 0 )
      goto LABEL_17;
    v13 = v14[0];
    if ( v14[0] < a3->PrivateDriverDataSize )
      goto LABEL_12;
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x27u )
    {
      if ( v13 < (unsigned __int64)a3->PrivateDriverDataSize + 4 )
      {
LABEL_12:
        v9 = -1073741811;
        goto LABEL_17;
      }
      v9 = *v12;
      v12 = (int *)(v8 + 36);
      if ( v9 < 0 )
        goto LABEL_17;
    }
    memmove(a3->pPrivateDriverData, v12, a3->PrivateDriverDataSize);
    goto LABEL_17;
  }
  v9 = -1073741801;
LABEL_17:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v15);
  return (unsigned int)v9;
}

// ==================== 0x14044a744: DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(DXGPROCESS *,DXGDEVICE *,_D3DKMT_LOCK2 *,uchar,uint,uint) ====================
__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        DXGPROCESS *a2,
        DXGDEVICE *a3,
        _D3DKMT_LOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  volatile signed __int32 *v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  struct DXGALLOCATION *v14; // rdx
  DXGALLOCATION *v15; // rbx
  int v17; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  signed __int32 v19; // eax
  DXGALLOCATION *v20; // rdi
  PVOID v21; // rax
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // r12
  __int64 v26; // rdi
  unsigned int HostProcess; // eax
  int v28; // eax
  _DWORD *v29; // r13
  struct _MDL *v30; // r14
  unsigned int v31; // edi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v33; // eax
  __int64 v34; // rbx
  const wchar_t *v35; // r9
  PMDL Mdl; // rax
  struct _MDL *v37; // rdx
  struct _MDL *v38; // rcx
  __int64 v39; // r8
  struct _MDL *v40; // rax
  NTSTATUS v41; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v42; // rax
  PVOID VirtualAddress; // [rsp+50h] [rbp-B0h] BYREF
  DXGALLOCATION *v44; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v47; // [rsp+6Ch] [rbp-94h] BYREF
  char v48[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v49[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v50[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v51[32]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v52; // [rsp+C0h] [rbp-40h] BYREF
  int v53; // [rsp+D0h] [rbp-30h]
  __m128i v54; // [rsp+1E0h] [rbp+E0h] BYREF
  int v55; // [rsp+1F0h] [rbp+F0h]
  int v56; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int64 v57; // [rsp+308h] [rbp+208h]
  char v58[16]; // [rsp+310h] [rbp+210h] BYREF

  hAllocation = a4->hAllocation;
  v6 = (volatile signed __int32 *)((char *)a2 + 248);
  VirtualAddress = a4;
  v44 = nullptr;
  DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)a2 + 248));
  v11 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a2 + 74) )
    goto LABEL_7;
  v12 = *((_QWORD *)a2 + 35);
  if ( ((hAllocation >> 25) & 0x60) != (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60) )
    goto LABEL_7;
  if ( (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) != 0 )
    goto LABEL_7;
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
  if ( v13 == 0 )
    goto LABEL_7;
  if ( v13 != 5 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_7:
    v14 = nullptr;
    goto LABEL_8;
  }
  v14 = *(struct DXGALLOCATION **)(v12 + 16LL * v11);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v48, v14);
  _InterlockedDecrement(v6 + 4);
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  DXGALLOCATIONREFERENCE::MoveAssign((DXGALLOCATIONREFERENCE *)&v44, (DXGALLOCATIONREFERENCE *)v48);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v48);
  v15 = v44;
  if ( v44 == nullptr )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 11225;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v44);
    return -1073741811;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    v17 = -1073741811;
    WdLogSingleEntry3(2, a3, v44, -1073741811);
    WdLogGlobalForLineNumber = 11233;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v15,
      -1073741811,
      0,
      0);
    goto LABEL_61;
  }
  *(_QWORD *)Length = *((unsigned int *)v44 + 36);
  IsEnabledDeviceUsageNoInline = Feature_2882159929__private_IsEnabledDeviceUsageNoInline();
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v49,
    (DXGALLOCATION *)((char *)v15 + 104),
    IsEnabledDeviceUsageNoInline != 0);
  if ( *((_QWORD *)v15 + 16) == 0 )
  {
    v25 = *((_QWORD *)v15 + 6);
    v55 = 0;
    v54 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v54, this, 0x40u, nullptr, nullptr, nullptr);
    v26 = v54.m128i_i64[0];
    if ( v54.m128i_i64[0] == 0 )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v54);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v49);
      v17 = -1073741801;
      goto LABEL_61;
    }
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_BYTE *)(v26 + 12) = 0;
    *(_DWORD *)(v26 + 12) &= 0x1FFu;
    *(_QWORD *)v26 = 0;
    *(_DWORD *)(v26 + 8) = HostProcess;
    *(_QWORD *)(v26 + 16) = 23;
    *(_BYTE *)(v26 + 48) = 0;
    *(_QWORD *)(v26 + 52) = 0;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v51, a2);
    *(_DWORD *)(v26 + 28) = *((_DWORD *)v15 + 5);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v51);
    v28 = *((_DWORD *)a3 + 118);
    v29 = VirtualAddress;
    v30 = nullptr;
    *(_DWORD *)(v26 + 24) = v28;
    *(_DWORD *)(v26 + 32) = v29[2];
    if ( a5 != 0 )
    {
      *(_BYTE *)(v26 + 48) = 1;
      *(_QWORD *)(v26 + 52) = 0;
    }
    v47 = 16;
    v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v54, &v56, &v47);
    if ( v17 < 0 )
      goto LABEL_59;
    v17 = -1073741823;
    if ( v47 < 0x10 )
      goto LABEL_59;
    v17 = v56;
    if ( v56 < 0 )
      goto LABEL_59;
    v31 = *(_DWORD *)(v25 + 4);
    VirtualAddress = nullptr;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v33 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, ULONG *, int, unsigned int))VirtualMemoryInterface)(
            -1,
            &VirtualAddress,
            0,
            Length,
            8392704,
            ~(unsigned __int16)(v31 >> 9) & 0x400 | 4u);
    v17 = v33;
    if ( v33 >= 0 )
    {
      Mdl = IoAllocateMdl(nullptr, Length[0], 0, 0, nullptr);
      v30 = Mdl;
      if ( Mdl != nullptr )
      {
        v37 = Mdl + 1;
        v38 = (struct _MDL *)(v57 >> 12);
        if ( (unsigned int)(*(_QWORD *)Length >> 12) != 0 )
        {
          v39 = (unsigned int)(*(_QWORD *)Length >> 12);
          do
          {
            v40 = v38;
            v38 = (struct _MDL *)((char *)v38 + 1);
            v37->Next = v40;
            v37 = (struct _MDL *)((char *)v37 + 8);
            --v39;
          }
          while ( v39 != 0 );
        }
        v41 = MmRotatePhysicalView(VirtualAddress, (PSIZE_T)Length, v30, MmToFrameBufferNoCopy, nullptr, nullptr);
        v17 = v41;
        if ( v41 >= 0 )
        {
          *((_DWORD *)v15 + 18) |= 0x80000u;
          *((_QWORD *)v15 + 16) = VirtualAddress;
          *((_QWORD *)v15 + 17) = v57;
          _InterlockedAdd((volatile signed __int32 *)v15 + 24, 1u);
          _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
          _InterlockedAdd(&g_VgpuNumAllocationsLocked, 1u);
          g_VgpuNumLockedBytes += *(_QWORD *)Length;
          *((_QWORD *)v29 + 2) = VirtualAddress;
          goto LABEL_57;
        }
        this = (DXG_GUEST_VIRTUALGPU_VMBUS *)v41;
        WdLogSingleEntry1(2, v41);
        v35 = L"MmRotatePhysicalView failed: 0x%I64x";
        WdLogGlobalForLineNumber = 11380;
        v34 = 0;
      }
      else
      {
        v17 = -1073741801;
        WdLogSingleEntry2(2, *((_QWORD *)this + 9), -1073741801);
        this = *((DXG_GUEST_VIRTUALGPU_VMBUS **)this + 9);
        v35 = L"Adapter 0x%I64x: Failed to allocate memory for CPU visible buffer, returning 0x%I64x";
        WdLogGlobalForLineNumber = 11365;
        v34 = -1073741801;
      }
    }
    else
    {
      v34 = v33;
      WdLogSingleEntry2(2, this, v33);
      v35 = L"Adapter 0x%I64x: Failed to allocate memory, returning 0x%I64x";
      WdLogGlobalForLineNumber = 11357;
    }
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v35, (__int64)this, v34, 0, 0, 0);
    WdLogSingleEntry1(2, v17);
    WdLogGlobalForLineNumber = 11397;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendLock2 failed: 0x%I64x", v17, 0, 0, 0, 0);
    if ( VirtualAddress != nullptr )
    {
      if ( (*(_DWORD *)(v25 + 4) & 0x40000) != 0 )
      {
        MmUnmapLockedPages(VirtualAddress, v30);
      }
      else
      {
        v42 = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, PVOID *, ULONG *, __int64))v42 + 2))(-1, &VirtualAddress, Length, 0x8000);
      }
    }
    if ( v30 == nullptr )
    {
LABEL_58:
      if ( v17 >= 0 )
      {
LABEL_60:
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v54);
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v49);
        goto LABEL_61;
      }
LABEL_59:
      WdLogSingleEntry1(2, v17);
      WdLogGlobalForLineNumber = 11420;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VmBusSendLock2 failed: 0x%I64x", v17, 0, 0, 0, 0);
      goto LABEL_60;
    }
LABEL_57:
    IoFreeMdl(v30);
    goto LABEL_58;
  }
  v19 = _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 24, 1u);
  v20 = v44;
  if ( v19 == 0 && (*((_BYTE *)v44 + 152) & 1 | ((*((_BYTE *)v44 + 152) & 2) != 0)) == 0 )
  {
    _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
    v20 = v44;
  }
  if ( (*((_BYTE *)v20 + 152) & 2) != 0 && (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) != 0 )
  {
    v21 = *(PVOID *)(*((_QWORD *)v15 + 16) + 32LL);
  }
  else
  {
    v22 = *((_BYTE *)v20 + 152);
    if ( (v22 & 1) != 0 )
    {
      v23 = *((_QWORD *)v20 + 16);
      if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
        v21 = *(PVOID *)(v23 + 24);
      else
        v21 = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, nullptr, 0, 0x40000010u);
    }
    else
    {
      if ( *((_BYTE *)this + 80) != 0 && (v22 & 2) == 0 )
      {
        v52 = 0;
        v53 = 0;
        DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v52, this, 0x40u, nullptr, nullptr, nullptr);
        v24 = v52.m128i_i64[0];
        *(_DWORD *)(v24 + 8) = DXGPROCESS::GetHostProcess(a2);
        *(_BYTE *)(v24 + 12) = 0;
        *(_DWORD *)(v24 + 12) &= 0x1FFu;
        *(_QWORD *)v24 = 0;
        *(_BYTE *)(v24 + 48) = 0;
        *(_QWORD *)(v24 + 52) = 0;
        *(_QWORD *)(v24 + 16) = 23;
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v50, a2);
        *(_DWORD *)(v24 + 28) = *((_DWORD *)v20 + 5);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v50);
        *(_DWORD *)(v24 + 24) = *((_DWORD *)a3 + 118);
        *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v24 + 32) = a4->Flags.0;
        if ( a5 != 0 )
        {
          *(_BYTE *)(v24 + 48) = 1;
          *(_QWORD *)(v24 + 52) = 0;
        }
        v46 = 16;
        if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(this, (DXGVMBUSMESSAGE *)&v52, v58, &v46) < 0
          || v46 < 0x10 )
        {
          UnlockParavirtualizedAllocationOnGuest(v20, 1);
          *((_QWORD *)v20 + 16) = 0;
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v52);
          DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v49);
          v17 = -1073741823;
          goto LABEL_61;
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v52);
      }
      v21 = *((PVOID *)v20 + 16);
    }
  }
  a4->pData = v21;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v49);
  v17 = 0;
LABEL_61:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v44);
  return (unsigned int)v17;
}

