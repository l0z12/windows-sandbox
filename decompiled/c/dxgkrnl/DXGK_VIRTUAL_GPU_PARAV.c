// Binary: dxgkrnl.sys
// Group:  DXGK_VIRTUAL_GPU_PARAV.c
// Functions: 6

// ==================== 0x140236f50: DXGK_VIRTUAL_GPU_PARAV::DestroyVirtualGpu(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_PARAV::DestroyVirtualGpu(DXGK_VIRTUAL_GPU_PARAV *this)
{
  char *v2; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 12) != 0 )
  {
    if ( *((_QWORD *)this + 13) != 0 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v6,
        (DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 56));
      (*(void (__fastcall **)(DXGK_VIRTUAL_GPU_PARAV *, _QWORD, _QWORD))(*(_QWORD *)this + 16LL))(this, 0, 0);
      DXGPUSHLOCK::AcquireExclusive((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 288));
      v2 = (char *)this + 320;
      while ( 1 )
      {
        v3 = *(char **)v2;
        if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
          __fastfail(3u);
        *(_QWORD *)v2 = v4;
        *(_QWORD *)(v4 + 8) = v2;
        *((_QWORD *)this + 37) = 0;
        ExReleasePushLockExclusiveEx((char *)this + 288, 0);
        KeLeaveCriticalRegion();
        if ( v3 == v2 )
          break;
        DXGDEVICE::SetVirtualGpu((DXGDEVICE *)(v3 - 120), nullptr);
        DXGPUSHLOCK::AcquireExclusive((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 288));
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
      DXGVIRTUALMACHINE::RemoveVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13), (_LIST_ENTRY *)((char *)this + 136));
      *((_QWORD *)this + 13) = 0;
    }
    DXGPROCESS::ReleaseReference(*((DXGPROCESS **)this + 12));
    *((_QWORD *)this + 12) = 0;
  }
  DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 176));
  v5 = *((_QWORD *)this + 20);
  if ( v5 != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(v5 + 32));
    *(_QWORD *)(*((_QWORD *)this + 20) + 32LL) = 0;
    *((_QWORD *)this + 20) = 0;
  }
}

// ==================== 0x140237280: DXGK_VIRTUAL_GPU_PARAV::GetVirtualGpuInfo(_DXGKARG_GETVIRTUALGPUINFO *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::GetVirtualGpuInfo(
        DXGK_VIRTUAL_GPU_PARAV *this,
        _DXGKARG_GETVIRTUALGPUINFO *a2)
{
  a2->Capability[0].MaxValue = 1000000000;
  a2->Capability[0].CurrentValue = 1000000000;
  a2->Capability[1].MaxValue = 1000000000;
  a2->Capability[1].CurrentValue = 1000000000;
  a2->Capability[2].MaxValue = 1000000000;
  a2->Capability[2].CurrentValue = 1000000000;
  a2->Capability[3].MaxValue = 1000000000;
  a2->Capability[0].MinValue = 0;
  a2->Capability[1].MinValue = 0;
  a2->Capability[2].MinValue = 0;
  a2->Capability[3].MinValue = 0;
  a2->Capability[3].CurrentValue = 0;
  return 0;
}

// ==================== 0x140237520: DXGK_VIRTUAL_GPU_PARAV::ResetVirtualFunction(DXGPROCESSVMWP * *,uchar) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::ResetVirtualFunction(
        DXGK_VIRTUAL_GPU_PARAV *this,
        DXGPROCESSVMWP **a2,
        char a3)
{
  _QWORD *i; // rdi
  DXGPROCESS *v7; // rcx
  _BYTE v9[88]; // [rsp+50h] [rbp-D8h] BYREF
  DXGADAPTER *v10; // [rsp+A8h] [rbp-80h]

  if ( *((_BYTE *)this + 156) == 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v9, *((DXGADAPTER *const *)this + 2), nullptr);
      if ( DXGADAPTER::IsCoreResourceSharedOwner(v10) == 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 691;
        DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"CoreAdapterAccess.IsSharedOwner()", 691, 0, 0, 0, 0);
      }
      DXGPUSHLOCK::AcquireShared((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 288));
      for ( i = *((_QWORD **)this + 40); i != (_QWORD *)((char *)this + 320); i = (_QWORD *)*i )
      {
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(i + 39));
        if ( *((_BYTE *)i - 48) == 0 )
          DXGDEVICE::FlushScheduler((DXGDEVICE *)(i - 15), (DXGDEVICE_FLUSHSCHEDULER_REASON)4, 0xFFFFFFFD, false);
        i[40] = 0;
        ExReleasePushLockExclusiveEx(i + 39, 0);
        KeLeaveCriticalRegion();
      }
      _InterlockedDecrement((volatile signed __int32 *)this + 76);
      ExReleasePushLockSharedEx((char *)this + 288, 0);
      KeLeaveCriticalRegion();
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v9);
    }
    if ( *((_QWORD *)this + 12) != 0
      && DXGVIRTUALMACHINE::ResetVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13)) != 0
      && a2 != nullptr )
    {
      *a2 = *((DXGPROCESSVMWP **)this + 12);
    }
    *((_BYTE *)this + 173) = 0;
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 176));
  }
  if ( a3 != 0 )
  {
    v7 = *((DXGPROCESS **)this + 12);
    if ( v7 != nullptr )
    {
      DXGPROCESS::ReleaseReference(v7);
      *((_QWORD *)this + 12) = 0;
      *((_QWORD *)this + 13) = 0;
    }
  }
  *((_BYTE *)this + 156) = 1;
  return 0;
}

// ==================== 0x1402377f0: DXGK_VIRTUAL_GPU_PARAV::SetVirtualGpuVmBus(_DXGKARG_SETVIRTUALGPUVMBUS *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_PARAV *this,
        _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  __int64 *v2; // rdi
  int VmBusChannel; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  struct _EPROCESS *v9; // r14
  DXGVIRTUALMACHINE *v10; // r15
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rbx
  int v13; // ecx
  int DxgProcess; // eax
  __int64 v15; // rdi
  const wchar_t *v16; // r9
  int v17; // edx
  DXGPROCESS *Current; // rax
  DXGPROCESS *v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  DXGPROCESSVMWP *v24; // rdi
  unsigned __int8 v25; // bl
  struct _EPROCESS *v26; // rax
  int v27; // eax
  DXGVIRTUALMACHINE *v28; // rcx
  __int64 v29; // rax
  _BYTE v30[32]; // [rsp+50h] [rbp-20h] BYREF
  DXGPROCESS *v31; // [rsp+B0h] [rbp+40h] BYREF
  struct _EPROCESS *v32; // [rsp+B8h] [rbp+48h] BYREF

  v2 = (__int64 *)((char *)this + 176);
  VmBusChannel = DXG_HOST_VIRTUALGPU_VMBUS::CreateVmBusChannel((struct VMBCHANNEL__ **)this + 22, a2->VmBusHandle, this);
  if ( VmBusChannel < 0 )
    return (unsigned int)VmBusChannel;
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v30,
    (DXGGLOBAL *)((char *)Global + 456));
  v7 = *((_QWORD *)this + 12);
  if ( v7 == 0 )
  {
    v8 = *v2;
    v32 = nullptr;
    if ( g_VgpuDisableVaBackedVm != 0
      || (int)((__int64 (__fastcall *)(__int64, struct _EPROCESS **))qword_14016C738)(v8, &v32) < 0 )
    {
      v9 = nullptr;
      v10 = nullptr;
    }
    else
    {
      v9 = v32;
      v10 = nullptr;
      if ( v32 != nullptr )
      {
        CurrentProcess = PsGetCurrentProcess();
        ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
        if ( ProcessDxgProcess != 0 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = ProcessDxgProcess;
          v13 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
          WdLogGlobalForLineNumber = 311;
          if ( (v13 & 1) == 0 )
          {
            DXGPROCESS::DestroyDxgProcess((DXGPROCESS *)ProcessDxgProcess);
            goto LABEL_13;
          }
          *((_QWORD *)this + 12) = ProcessDxgProcess;
          v10 = *(DXGVIRTUALMACHINE **)(ProcessDxgProcess + 592);
          if ( v10 == nullptr )
            goto LABEL_11;
          if ( *((_QWORD *)v10 + 34) == 0 )
          {
            *(_QWORD *)(ProcessDxgProcess + 592) = 0;
            *((_QWORD *)v10 + 7) = 0;
LABEL_11:
            DXGPROCESS::DestroyDxgProcess((DXGPROCESS *)ProcessDxgProcess);
            *((_QWORD *)this + 12) = 0;
          }
        }
LABEL_13:
        if ( *((_QWORD *)this + 12) == 0 )
        {
          DxgProcess = DXGPROCESS::CreateDxgProcess(
                         (DXGPROCESS **)this + 12,
                         nullptr,
                         nullptr,
                         a2->VmBusHandle != nullptr,
                         v9);
          v15 = DxgProcess;
          if ( DxgProcess < 0 )
          {
            WdLogSingleEntry1(6, DxgProcess);
            WdLogGlobalForLineNumber = 362;
LABEL_16:
            v16 = L"Failed to create DXGPROCESS for VMWP process: 0x%I64x";
            v17 = 262145;
LABEL_17:
            DxgkLogInternalTriageEvent(0, v17, -1, (_DWORD)v16, v15, 0, 0, 0, 0);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
            return (unsigned int)v15;
          }
        }
        goto LABEL_29;
      }
    }
    Current = DXGPROCESS::GetCurrent();
    v31 = Current;
    v20 = Current;
    if ( Current != nullptr )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_25:
        v22 = *((_DWORD *)v20 + 102);
        if ( (v22 & 0x100) != 0 )
          v23 = *((_QWORD *)v20 + 74);
        else
          v23 = (unsigned __int64)v20 & -(__int64)((v22 & 0x80u) != 0);
        *((_QWORD *)this + 12) = v23;
LABEL_29:
        DXGPROCESS::AcquireReference(*((DXGPROCESS **)this + 12));
        v24 = *((DXGPROCESSVMWP **)this + 12);
        v25 = *((_BYTE *)this + 153);
        v26 = (struct _EPROCESS *)PsGetCurrentProcess();
        v27 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v24,
                a2->VmBusHandle,
                *((DXGPROCESS **)this + 11),
                v26,
                v9,
                v25,
                v10);
        v15 = v27;
        if ( v27 < 0 )
        {
          WdLogSingleEntry1(2, v27);
          v16 = L"Failed to setup VM worker process: 0x%I64x";
          WdLogGlobalForLineNumber = 399;
          v17 = 0x40000;
          goto LABEL_17;
        }
        v28 = *(DXGVIRTUALMACHINE **)(*((_QWORD *)this + 12) + 592LL);
        *((_QWORD *)this + 13) = v28;
        VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(v28, a2->VmBusHandle, 1u);
        if ( VmBusChannel < 0 )
        {
          WdLogSingleEntry0(2);
          v29 = 411;
LABEL_38:
          WdLogGlobalForLineNumber = v29;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to initalize virtual machine",
            v29,
            0,
            0,
            0,
            0);
          goto LABEL_41;
        }
        DXGVIRTUALMACHINE::SetVmGuid(*((DXGVIRTUALMACHINE **)this + 13), (const _GUID *)this + 22);
        DXGVIRTUALMACHINE::AddVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13), (_LIST_ENTRY *)((char *)this + 136));
        goto LABEL_40;
      }
      DXGPROCESS::DestroyDxgProcess(Current);
      v31 = nullptr;
    }
    v21 = DXGPROCESS::CreateDxgProcess(&v31, nullptr, nullptr, a2->VmBusHandle != nullptr, nullptr);
    v15 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(6, v21);
      WdLogGlobalForLineNumber = 380;
      goto LABEL_16;
    }
    v20 = v31;
    goto LABEL_25;
  }
  if ( *(_BYTE *)(v7 + 616) != 0 )
  {
    VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(*((DXGVIRTUALMACHINE **)this + 13), a2->VmBusHandle, 1u);
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry0(2);
      v29 = 438;
      goto LABEL_38;
    }
    DXGVIRTUALMACHINE::ActivateVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13));
LABEL_40:
    *((_BYTE *)this + 156) = 0;
    goto LABEL_41;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 426;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VMWP process failed to reset", 426, 0, 0, 0, 0);
  VmBusChannel = -1073741823;
LABEL_41:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
  return (unsigned int)VmBusChannel;
}

// ==================== 0x140237cf0: DXGK_VIRTUAL_GPU_PARAV::VirtualGpuDriverEscape(_DXGK_VIRTUALGPUDRIVERESCAPE *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::VirtualGpuDriverEscape(__m128i *this, _DXGK_VIRTUALGPUDRIVERESCAPE *a2)
{
  unsigned __int64 InputBufferSize; // r8
  unsigned int v5; // r14d
  const wchar_t *v6; // r9
  __int64 v7; // rax
  int *pInputBuffer; // rsi
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  __int64 *i; // rax
  bool v13; // zf
  int v14; // eax
  __int64 v15; // rax
  ULONG OutputBufferSize; // eax
  int v17; // eax
  PVOID pOutputBuffer; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]
  int v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+64h] [rbp-Ch]

  InputBufferSize = a2->InputBufferSize;
  v5 = 0;
  if ( (unsigned int)InputBufferSize < 0xC )
  {
    WdLogSingleEntry1(2, (unsigned int)InputBufferSize);
    v6 = L"Invalid input buffer size: 0x%I64x";
    WdLogGlobalForLineNumber = 456;
LABEL_3:
    v7 = a2->InputBufferSize;
LABEL_4:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v6, v7, 0, 0, 0, 0);
    return 3221225485LL;
  }
  pInputBuffer = (int *)a2->pInputBuffer;
  v10 = pInputBuffer[2];
  switch ( (_DWORD)v10 )
  {
    case 0:
      if ( (unsigned int)InputBufferSize < 0x14 )
      {
        WdLogSingleEntry1(2, InputBufferSize);
        v6 = L"Invalid input buffer size to read PCI config: 0x%I64x";
        WdLogGlobalForLineNumber = 466;
        goto LABEL_3;
      }
      OutputBufferSize = a2->OutputBufferSize;
      if ( OutputBufferSize < pInputBuffer[4] )
      {
        WdLogSingleEntry1(2, OutputBufferSize);
        v7 = a2->OutputBufferSize;
        v6 = L"Invalid output buffer size to read PCI config: 0x%I64x";
        WdLogGlobalForLineNumber = 472;
        goto LABEL_4;
      }
      pOutputBuffer = a2->pOutputBuffer;
      v19 = *((_DWORD *)this + 6);
      v22 = 0;
      v20 = pInputBuffer[3];
      v21 = pInputBuffer[4];
      v17 = (*(__int64 (__fastcall **)(__m128i *, PVOID *))(this->m128i_i64[0] + 48))(this, &pOutputBuffer);
      v5 = v17;
      if ( bTracingEnabled != 0 )
        VgpuTraceFrequentRead(
          1u,
          v17,
          this,
          L"DXGKVGPU_ESCAPE_TYPE_READ_PCI_CONFIG",
          (wchar_t *)L"(offset, size) %d %d",
          pInputBuffer[3],
          pInputBuffer[4]);
      return v5;
    case 1:
      if ( (unsigned int)InputBufferSize >= 0x14 )
      {
        v15 = (unsigned int)pInputBuffer[4];
        if ( (unsigned int)v15 < 0xFFFF && InputBufferSize >= v15 + 20 )
        {
          v22 = 0;
          pOutputBuffer = pInputBuffer + 5;
          v19 = *((_DWORD *)this + 6);
          v20 = pInputBuffer[3];
          v21 = pInputBuffer[4];
          v5 = (*(__int64 (__fastcall **)(__m128i *, PVOID *))(this->m128i_i64[0] + 56))(this, &pOutputBuffer);
          if ( bTracingEnabled != 0 )
            VgpuTraceFrequentWrite(
              1u,
              v5,
              this,
              L"DXGKVGPU_ESCAPE_TYPE_WRITE_PCI_CONFIG",
              (wchar_t *)L"(offset, size)  %d %d",
              pInputBuffer[3],
              pInputBuffer[4]);
          return v5;
        }
        WdLogSingleEntry1(2, InputBufferSize);
        WdLogGlobalForLineNumber = 497;
      }
      else
      {
        WdLogSingleEntry1(2, InputBufferSize);
        WdLogGlobalForLineNumber = 491;
      }
      v6 = L"Invalid input buffer size to write PCI config: 0x%I64x";
      goto LABEL_3;
    case 2:
      if ( (unsigned int)InputBufferSize >= 0x1C )
      {
        if ( *((_BYTE *)this + 172) != 0 )
        {
          WdLogSingleEntry1(2, this);
          WdLogGlobalForLineNumber = 531;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"DXGKVGPU_ESCAPE_TYPE_INITIALIZE called twice for vGPU 0x%I64x",
            (__int64)this,
            0,
            0,
            0,
            0);
          return 3221225485LL;
        }
        if ( bTracingEnabled != 0 )
          VgpuTrace(1, 0, this, L"DXGKVGPU_ESCAPE_TYPE_INITIALIZE", nullptr);
        *((_BYTE *)this + 172) = 1;
        *(this + 22) = *(__m128i *)((char *)a2->pInputBuffer + 12);
        return v5;
      }
      WdLogSingleEntry1(2, InputBufferSize);
      WdLogGlobalForLineNumber = 526;
LABEL_39:
      v6 = L"Invalid input/output buffer size: 0x%I64x";
      goto LABEL_3;
    case 3:
      if ( bTracingEnabled != 0 )
        VgpuTrace(1, 0, this, L"DXGKVGPU_ESCAPE_TYPE_RELEASE", nullptr);
      *((_BYTE *)this + 172) = 0;
      return v5;
    case 4:
      if ( a2->OutputBufferSize == 4 )
      {
        *(_DWORD *)a2->pOutputBuffer = 1;
        return v5;
      }
      WdLogSingleEntry1(2, InputBufferSize);
      WdLogGlobalForLineNumber = 516;
      goto LABEL_39;
    case 5:
      if ( (unsigned int)InputBufferSize >= 0x10 )
      {
        v13 = bTracingEnabled == 0;
        v14 = pInputBuffer[3];
        *((_DWORD *)this + 42) = v14;
        if ( !v13 )
          VgpuTrace(1, 0, this, L"DXGKVGPU_ESCAPE_TYPE_POWERTRANSITIONCOMPLETE", (wchar_t *)L"%d", v14);
        return v5;
      }
      WdLogSingleEntry1(2, InputBufferSize);
      WdLogGlobalForLineNumber = 564;
      goto LABEL_39;
    case 6:
      if ( (unsigned int)InputBufferSize < 0x18 )
      {
        WdLogSingleEntry1(2, InputBufferSize);
        v6 = L"Invalid input/output buffer size for DXGKVGPU_ESCAPE_TYPE_PAUSE: 0x%I64x";
        WdLogGlobalForLineNumber = 578;
        goto LABEL_3;
      }
      if ( bTracingEnabled != 0 )
        VgpuTrace(1, 0, this, L"DXGKVGPU_ESCAPE_TYPE_PAUSE", nullptr);
      if ( (pInputBuffer[5] & 1) == 0 )
      {
        DXGK_VIRTUAL_GPU_PARAV::SuspendDevices((DXGK_VIRTUAL_GPU_PARAV *)this);
        DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXG_VMBUS_CHANNEL_BASE *)(this + 11), false);
        v11 = *((_QWORD **)this + 13);
        DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
          (DXGAUTOPUSHLOCKSHARED *)&pOutputBuffer,
          (DXGPUSHLOCK *const)(v11 + 12));
        for ( i = (__int64 *)v11[5]; i != v11 + 5; i = (__int64 *)*i )
        {
          if ( *((_BYTE *)i + 16) != 0 && *((_BYTE *)i + 110) == 0 )
          {
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&pOutputBuffer);
            return v5;
          }
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&pOutputBuffer);
        DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXG_VMBUS_CHANNEL_BASE *)(v11 + 20), false);
      }
      break;
    case 7:
      if ( (unsigned int)InputBufferSize < 0x18 )
      {
        WdLogSingleEntry1(2, InputBufferSize);
        v6 = L"Invalid input/output buffer size for DXGKVGPU_ESCAPE_TYPE_RESUME: 0x%I64x";
        WdLogGlobalForLineNumber = 634;
        goto LABEL_3;
      }
      if ( bTracingEnabled != 0 )
        VgpuTrace(1, 0, this, L"DXGKVGPU_ESCAPE_TYPE_RESUME", nullptr);
      DXG_VMBUS_CHANNEL_BASE::ResumeChannel((DXG_VMBUS_CHANNEL_BASE *)(*((_QWORD *)this + 13) + 160LL));
      DXG_VMBUS_CHANNEL_BASE::ResumeChannel((DXG_VMBUS_CHANNEL_BASE *)(this + 11));
      DXGK_VIRTUAL_GPU_PARAV::ResumeDevices((DXGK_VIRTUAL_GPU_PARAV *)this);
      break;
    default:
      WdLogSingleEntry1(2, v10);
      v7 = pInputBuffer[2];
      v6 = L"Invalid escape type: 0x%I64x";
      WdLogGlobalForLineNumber = 647;
      goto LABEL_4;
  }
  return v5;
}

// ==================== 0x1403bd72c: DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(DXGK_VIRTUAL_GPU_PARAV *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 92, 0xFFFFFFFF) == 1 && this != nullptr )
    (**(void (__fastcall ***)(DXGK_VIRTUAL_GPU_PARAV *, __int64))this)(this, 1);
}

