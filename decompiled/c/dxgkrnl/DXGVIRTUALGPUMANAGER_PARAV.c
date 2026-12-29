// Binary: dxgkrnl.sys
// Group:  DXGVIRTUALGPUMANAGER_PARAV.c
// Functions: 4

// ==================== 0x140236a10: DXGVIRTUALGPUMANAGER_PARAV::CreateVirtualGpu(_DXGKARG_CREATEVIRTUALGPU *,uchar,uchar,uchar,void *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::CreateVirtualGpu(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        _DXGKARG_CREATEVIRTUALGPU *a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        void *a6)
{
  char v8; // r12
  int TargetPartitionId; // ebx
  DXGPROCESS *Current; // r15
  ULONG PartitionId; // edx
  NTSTATUS v12; // eax
  __int64 v13; // rdi
  _DWORD *v14; // r14
  NTSTATUS v16; // eax
  _QWORD *v17; // rdi
  DXGK_VIRTUAL_GPU_PARAV *v18; // rax
  DXGK_VIRTUAL_GPU_PARAV *v19; // rax
  DXGK_VIRTUAL_GPU_PARAV *v20; // rbx
  ULONG v21; // r12d
  char *v22; // r15
  char *v23; // rsi
  _QWORD *v24; // rax
  __int64 v25; // rcx
  unsigned int v28; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v29; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  struct _LUID Luid; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h]
  DXGADAPTER *v33; // [rsp+78h] [rbp-88h]
  _BYTE v34[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+A8h] [rbp-58h]
  const wchar_t *v37; // [rsp+B0h] [rbp-50h]
  unsigned int *v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+C0h] [rbp-40h]
  unsigned int *v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int128 v45; // [rsp+F0h] [rbp-10h]
  __int128 v46; // [rsp+100h] [rbp+0h]
  _BYTE v47[144]; // [rsp+110h] [rbp+10h] BYREF

  Handle = a6;
  v8 = 0;
  v33 = *(DXGADAPTER **)(*((_QWORD *)this + 4) + 16LL);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v47, v33, nullptr);
  TargetPartitionId = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v47, nullptr);
  if ( TargetPartitionId < 0 )
    goto LABEL_25;
  Current = DXGPROCESS::GetCurrent();
  if ( Current == nullptr )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 907;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"pProcess != nullptr", 907, 0, 0, 0, 0);
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v34,
    (DXGVIRTUALGPUMANAGER_PARAV *)((char *)this + 40));
  PartitionId = a2->PartitionId;
  v29 = 0xFFFF;
  TargetPartitionId = DXGVIRTUALGPUMANAGER::GetTargetPartitionId(this, PartitionId, &v29);
  if ( TargetPartitionId < 0 )
  {
LABEL_24:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
LABEL_25:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
    return (unsigned int)TargetPartitionId;
  }
  Luid = 0;
  v12 = ZwAllocateLocallyUniqueId(&Luid);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(2, v12);
    WdLogGlobalForLineNumber = 922;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to allocate LUID for virtual GPU, Status: 0x%I64x",
      v13,
      0,
      0,
      0,
      0);
LABEL_9:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
    return (unsigned int)v13;
  }
  *((_DWORD *)Current + 102) |= 0x40u;
  v14 = operator new(0x10u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  if ( v14 == nullptr )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 943;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Not enough memory to allocate the DXGSHAREDVGPUOBJECT for handle tracking.",
      943,
      0,
      0,
      0,
      0);
    LODWORD(v13) = -1073741801;
    goto LABEL_9;
  }
  Object = nullptr;
  v16 = ObReferenceObjectByHandle(Handle, 0x20000u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, nullptr);
  v17 = Object;
  TargetPartitionId = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry1(3, v16);
    WdLogGlobalForLineNumber = 952;
    goto LABEL_22;
  }
  v8 = 1;
  if ( *((_QWORD *)Object + 4) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 961;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The device file handle to bind to the new vGPU has already been bound to some other object.",
      961,
      0,
      0,
      0,
      0);
    TargetPartitionId = -1073741816;
    goto LABEL_22;
  }
  v18 = (DXGK_VIRTUAL_GPU_PARAV *)operator new(0x188u, 0x4B677844u, (DXGK_POOL_FLAGS)64);
  if ( v18 == nullptr
    || (v19 = DXGK_VIRTUAL_GPU_PARAV::DXGK_VIRTUAL_GPU_PARAV(v18, *((ADAPTER_RENDER **)this + 4)),
        v20 = v19,
        v19 == nullptr) )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 969;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Not enough memory to allocate the DXGK_VIRTUAL_GPU_PARAV for vGPU tracking.",
      969,
      0,
      0,
      0,
      0);
    TargetPartitionId = -1073741801;
LABEL_22:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
    if ( v8 != 0 )
      ObfDereferenceObject(v17);
    goto LABEL_24;
  }
  v21 = v29;
  *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v29) = v19;
  *((_QWORD *)v19 + 11) = Current;
  v22 = (char *)this + 72;
  *((_BYTE *)v19 + 152) = 1;
  *((_BYTE *)v19 + 153) = a3;
  *((_BYTE *)v19 + 154) = a4;
  *((_BYTE *)v19 + 155) = a5;
  *((_DWORD *)v19 + 6) = v21;
  *(_OWORD *)((char *)v19 + 36) = DXGK_VRD_UMED_CLASID;
  *(struct _LUID *)((char *)v19 + 28) = Luid;
  *(_QWORD *)v14 = v33;
  v14[2] = v21;
  ++*((_DWORD *)this + 4);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_PARAV *)((char *)this + 72));
  v23 = (char *)this + 104;
  v24 = (_QWORD *)((char *)v20 + 120);
  v25 = *(_QWORD *)v23;
  if ( *(char **)(*(_QWORD *)v23 + 8LL) != v23 )
    __fastfail(3u);
  *v24 = v25;
  *((_QWORD *)v20 + 16) = v23;
  *(_QWORD *)(v25 + 8) = v24;
  *(_QWORD *)v23 = v24;
  *((_QWORD *)v22 + 1) = 0;
  ExReleasePushLockExclusiveEx(v22, 0);
  KeLeaveCriticalRegion();
  v28 = 0x2000;
  v35 = 0;
  v37 = L"GuestIoSpaceSizeInMb";
  v36 = 288;
  v38 = &v28;
  v39 = 67108868;
  v40 = &v28;
  v41 = 4;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  if ( (int)RtlQueryRegistryValuesEx(2, L"GraphicsDrivers\\Paravirtualization", &v35, 0, 0) >= 0 )
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 216) = (unsigned __int64)v28 << 20;
  a2->PartitionId = v21;
  v17[4] = v14;
  *((_QWORD *)v20 + 20) = v17;
  ObfDereferenceObject(v17);
  DXGK_VIRTUAL_GPU::ReportState(v20);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
  return 0;
}

// ==================== 0x1402370a0: DXGVIRTUALGPUMANAGER_PARAV::DestroyVirtualGpu(DXGK_VIRTUAL_GPU *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::DestroyVirtualGpu(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        DXGK_VIRTUAL_GPU *a2)
{
  struct _KTHREAD *v2; // r8
  __int64 v5; // rbp
  __int64 v6; // r8
  _QWORD *v7; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v2 = *((struct _KTHREAD **)this + 6);
  v9[1] = (char *)this + 40;
  v10 = 0;
  if ( v2 != KeGetCurrentThread() )
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v9);
  v5 = *((unsigned int *)a2 + 6);
  --*((_DWORD *)this + 4);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_PARAV *)((char *)this + 72));
  v6 = *((_QWORD *)a2 + 15);
  if ( *(DXGK_VIRTUAL_GPU **)(v6 + 8) != (DXGK_VIRTUAL_GPU *)((char *)a2 + 120)
    || (DXGK_VIRTUAL_GPU *)*(v7 = *((_QWORD **)a2 + 16)) != (DXGK_VIRTUAL_GPU *)((char *)a2 + 120) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)this + 10) = 0;
  ExReleasePushLockExclusiveEx((char *)this + 72, 0);
  KeLeaveCriticalRegion();
  (*(void (__fastcall **)(DXGK_VIRTUAL_GPU *))(*(_QWORD *)a2 + 8LL))(a2);
  DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(a2);
  *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v5) = 0;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  return 0;
}

// ==================== 0x1402372d0: DXGVIRTUALGPUMANAGER_PARAV::InitializeVirtualGpuManager(_DXGKARG_SETGPUPARTITIONCOUNT *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::InitializeVirtualGpuManager(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        _DXGKARG_SETGPUPARTITIONCOUNT *a2)
{
  void *v5; // rax

  if ( a2->PartitionCount > *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 4848LL) )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 862;
    return 3221225485LL;
  }
  if ( *((_DWORD *)this + 4) != 0 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 867;
    return 3221225485LL;
  }
  if ( a2->PartitionCount > *((_DWORD *)this + 3) )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 3));
    v5 = operator new[](8LL * a2->PartitionCount, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    *((_QWORD *)this + 3) = v5;
    if ( v5 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 876;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate memory for virtual GPUs",
        876,
        0,
        0,
        0,
        0);
      return 3221225495LL;
    }
    *((_DXGKARG_SETGPUPARTITIONCOUNT *)this + 3) = (_DXGKARG_SETGPUPARTITIONCOUNT)a2->PartitionCount;
  }
  return 0;
}

// ==================== 0x1402377e0: DXGVIRTUALGPUMANAGER_PARAV::SaveKsrState(uint,uchar *,uint *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::SaveKsrState(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  *a4 = 0;
  return 0;
}

