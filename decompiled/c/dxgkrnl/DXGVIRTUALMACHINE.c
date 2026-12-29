// Binary: dxgkrnl.sys
// Group:  DXGVIRTUALMACHINE.c
// Functions: 11

// ==================== 0x1400809d0: DXGVIRTUALMACHINE::GetNumStartedVirtualGpu(void) ====================
__int64 __fastcall DXGVIRTUALMACHINE::GetNumStartedVirtualGpu(DXGVIRTUALMACHINE *this)
{
  unsigned int v2; // edi
  __int64 **v3; // rbx
  __int64 *i; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v6, (DXGVIRTUALMACHINE *)((char *)this + 96));
  v2 = 0;
  v3 = (__int64 **)((char *)this + 40);
  for ( i = *v3; i != (__int64 *)v3; i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 16) != 0 && *((_BYTE *)i + 37) != 0 )
      ++v2;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
  return v2;
}

// ==================== 0x140081248: DXGVIRTUALMACHINE::ActivateVirtualGpu(void) ====================
void __fastcall DXGVIRTUALMACHINE::ActivateVirtualGpu(DXGVIRTUALMACHINE *this)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v2,
    (DXGVIRTUALMACHINE *)((char *)this + 96));
  ++*((_DWORD *)this + 1);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v2);
}

// ==================== 0x14008127c: DXGVIRTUALMACHINE::AddVirtualGpu(_LIST_ENTRY *) ====================
void __fastcall DXGVIRTUALMACHINE::AddVirtualGpu(DXGVIRTUALMACHINE *this, _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *v4; // rcx
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v5,
    (DXGVIRTUALMACHINE *)((char *)this + 96));
  ++*((_DWORD *)this + 1);
  if ( a2->Flink == nullptr )
  {
    v4 = *((struct _LIST_ENTRY **)this + 6);
    if ( v4->Flink != (struct _LIST_ENTRY *)((char *)this + 40) )
      __fastfail(3u);
    a2->Flink = (struct _LIST_ENTRY *)((char *)this + 40);
    a2->Blink = v4;
    v4->Flink = a2;
    *((_QWORD *)this + 6) = a2;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
}

// ==================== 0x1400812e4: DXGVIRTUALMACHINE::RemoveVirtualGpu(_LIST_ENTRY *) ====================
void __fastcall DXGVIRTUALMACHINE::RemoveVirtualGpu(DXGVIRTUALMACHINE *this, _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v5,
    (DXGVIRTUALMACHINE *)((char *)this + 96));
  Flink = a2->Flink;
  if ( a2->Flink != nullptr )
  {
    if ( Flink->Blink != a2 || (Blink = a2->Blink)->Flink != a2 )
      __fastfail(3u);
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    a2->Blink = nullptr;
    a2->Flink = nullptr;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
}

// ==================== 0x140081340: DXGVIRTUALMACHINE::ResetVirtualGpu(void) ====================
unsigned __int8 __fastcall DXGVIRTUALMACHINE::ResetVirtualGpu(DXGVIRTUALMACHINE *this)
{
  DXGVIRTUALMACHINE *v1; // rbx
  bool v2; // zf
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = this;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v4,
    (DXGVIRTUALMACHINE *)((char *)this + 96));
  v2 = (*((_DWORD *)v1 + 1))-- == 1;
  LOBYTE(v1) = v2;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  return (unsigned __int8)v1;
}

// ==================== 0x14020ff54: DXGVIRTUALMACHINE::DXGVIRTUALMACHINE(DXGPROCESSVMWP *) ====================
DXGVIRTUALMACHINE *__fastcall DXGVIRTUALMACHINE::DXGVIRTUALMACHINE(DXGVIRTUALMACHINE *this, DXGPROCESSVMWP *a2)
{
  __int64 v4; // rcx
  int v5; // edx
  int v6; // r8d
  DXGGLOBAL *Global; // rdi
  DXGGLOBAL *v8; // rbx
  DXGGLOBAL **v9; // rcx

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 69;
  *((_DWORD *)this + 22) = -1;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 29;
  *((_DWORD *)this + 30) = -1;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 68;
  *((_DWORD *)this + 38) = -1;
  DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE(
    (DXGVIRTUALMACHINE *)((char *)this + 160),
    (enum DXGKVMB_COMMANDCHANNELTYPE)1);
  *(_DWORD *)(v4 + 72) = 0;
  *(_QWORD *)(v4 + 80) = 0;
  *(_QWORD *)(v4 + 88) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 91) = v5;
  *((_DWORD *)this + 92) = v6;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 101) = 256;
  DXGSPINLOCK::DXGSPINLOCK((DXGVIRTUALMACHINE *)((char *)this + 408));
  *((_DWORD *)this + 110) = 0;
  *((_DWORD *)this + 126) = 1;
  *((_WORD *)this + 260) = 0;
  *((_QWORD *)this + 54) = (char *)this + 424;
  *((_QWORD *)this + 53) = (char *)this + 424;
  *((_QWORD *)this + 61) = DXG_DEFERRED_WORK_QUEUE_DPC::DeferredWorkQueueCallback;
  *((_QWORD *)this + 62) = (char *)this + 408;
  *((_QWORD *)this + 59) = 0;
  KeInitializeEvent((PRKEVENT)((char *)this + 448), NotificationEvent, 1u);
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  *((_QWORD *)this + 48) = (char *)this + 376;
  *((_QWORD *)this + 47) = (char *)this + 376;
  *((_QWORD *)this + 7) = a2;
  *((_QWORD *)this + 35) = 0;
  Global = DXGGLOBAL::GetGlobal();
  v8 = (DXGVIRTUALMACHINE *)((char *)this + 8);
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)Global + 488));
  v9 = *((DXGGLOBAL ***)Global + 212);
  if ( *v9 != (DXGGLOBAL *)((char *)Global + 1688) )
    __fastfail(3u);
  *((_QWORD *)this + 2) = v9;
  *(_QWORD *)v8 = (char *)Global + 1688;
  *v9 = v8;
  *((_QWORD *)Global + 212) = v8;
  ++*((_DWORD *)Global + 426);
  *((_QWORD *)Global + 62) = 0;
  ExReleasePushLockExclusiveEx((char *)Global + 488, 0);
  KeLeaveCriticalRegion();
  *((_DWORD *)this + 126) = 47;
  if ( (unsigned int)Feature_DisableVmBusOpmSupport__private_IsEnabledDeviceUsageNoInline() != 0 )
    *((_DWORD *)this + 101) = 0;
  return this;
}

// ==================== 0x1402118f4: DXGVIRTUALMACHINE::IsVailEnabled(void) ====================
bool __fastcall DXGVIRTUALMACHINE::IsVailEnabled(DXGVIRTUALMACHINE *this)
{
  bool v2; // si
  __int64 v3; // rax

  v2 = false;
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 64));
  v3 = *((_QWORD *)this + 41);
  if ( v3 != 0 )
    v2 = *(_QWORD *)(v3 + 96) != 0;
  *((_QWORD *)this + 9) = 0;
  ExReleasePushLockExclusiveEx((char *)this + 64, 0);
  KeLeaveCriticalRegion();
  return v2;
}

// ==================== 0x140211adc: DXGVIRTUALMACHINE::PauseVmBusChannels(void) ====================
void __fastcall DXGVIRTUALMACHINE::PauseVmBusChannels(DXGVIRTUALMACHINE *this)
{
  char *v1; // rsi
  DXGGLOBAL *Global; // rax
  bool v4; // r8
  __int64 **v5; // rdi
  __int64 *i; // rbx

  v1 = (char *)this + 64;
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 64));
  DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXGVIRTUALMACHINE *)((char *)this + 160), true);
  Global = DXGGLOBAL::GetGlobal();
  HOSTVMMONITORMAPPING::RemoveMapping((DXGGLOBAL *)((char *)Global + 305328), (char *)this + 160, v4);
  v5 = (__int64 **)((char *)this + 40);
  for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 16) != 0 )
      DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXG_VMBUS_CHANNEL_BASE *)(i + 5), true);
  }
  *((_QWORD *)v1 + 1) = 0;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x140212610: DXGVIRTUALMACHINE::SetVailObject(DXGVAILOBJECT *) ====================
void __fastcall DXGVIRTUALMACHINE::SetVailObject(DXGVIRTUALMACHINE *this, DXGVAILOBJECT *a2)
{
  DxgkCompositionObject *v4; // rcx

  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 64));
  v4 = *((DxgkCompositionObject **)this + 41);
  if ( a2 != v4 )
  {
    if ( v4 != nullptr )
    {
      DxgkCompositionObject::Release(v4);
      *((_QWORD *)this + 41) = 0;
    }
    if ( a2 != nullptr )
    {
      DxgkCompositionObject::AddRef(a2);
      *((_QWORD *)this + 41) = a2;
    }
  }
  *((_QWORD *)this + 9) = 0;
  ExReleasePushLockExclusiveEx((char *)this + 64, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x1403bdb64: DXGVIRTUALMACHINE::AcquireVirtualGpuByLuid(_LUID *) ====================
DXGK_VIRTUAL_GPU_PARAV *__fastcall DXGVIRTUALMACHINE::AcquireVirtualGpuByLuid(DXGVIRTUALMACHINE *this, _LUID *a2)
{
  volatile signed __int32 *v2; // rdi
  _QWORD *v5; // rsi
  _QWORD **v6; // rbx
  _QWORD *i; // rcx
  _QWORD *v8; // rdx
  signed __int32 v9; // eax
  signed __int32 v10; // ett

  v2 = (volatile signed __int32 *)((char *)this + 64);
  v5 = nullptr;
  DXGPUSHLOCK::AcquireShared((DXGVIRTUALMACHINE *)((char *)this + 64));
  v6 = (_QWORD **)((char *)this + 40);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 17;
    if ( *((_BYTE *)i + 16) != 0 && *((_DWORD *)v8 + 7) == a2->LowPart && *((_DWORD *)v8 + 8) == a2->HighPart )
    {
      if ( *((_BYTE *)v8 + 156) == 0 )
      {
        v5 = i - 17;
        _m_prefetchw(v8 + 46);
        v9 = *((_DWORD *)v8 + 92);
        while ( v9 != 0 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)v8 + 92, v9 + 1, v9);
          if ( v10 == v9 )
            goto LABEL_10;
        }
        v5 = nullptr;
      }
      break;
    }
  }
LABEL_10:
  _InterlockedDecrement(v2 + 4);
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  return (DXGK_VIRTUAL_GPU_PARAV *)v5;
}

// ==================== 0x1403e0270: DXGVIRTUALMACHINE::ReferenceVailObject(void) ====================
DXGVAILOBJECT *__fastcall DXGVIRTUALMACHINE::ReferenceVailObject(struct _KTHREAD **this)
{
  __int64 v1; // rbx
  DxgkCompositionObject *v3; // rcx

  v1 = 0;
  if ( *(this + 9) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 6593;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"m_VirtualMachineLock.IsExclusiveOwner()",
      6593,
      0,
      0,
      0,
      0);
  }
  v3 = *(this + 41);
  if ( v3 != nullptr )
  {
    DxgkCompositionObject::AddRef(v3);
    return *(this + 41);
  }
  return (DXGVAILOBJECT *)v1;
}

