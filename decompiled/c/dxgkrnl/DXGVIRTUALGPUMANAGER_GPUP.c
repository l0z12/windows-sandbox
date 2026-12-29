// Binary: dxgkrnl.sys
// Group:  DXGVIRTUALGPUMANAGER_GPUP.c
// Functions: 4

// ==================== 0x140238330: DXGVIRTUALGPUMANAGER_GPUP::CreateVirtualGpu(_DXGKARG_CREATEVIRTUALGPU *,uchar,uchar,uchar,void *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::CreateVirtualGpu(
        DXGVIRTUALGPUMANAGER_GPUP *this,
        _DXGKARG_CREATEVIRTUALGPU *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        void *a6)
{
  DXGVIRTUALGPUMANAGER_GPUP *v7; // r12
  DXGADAPTER *v8; // r13
  __int64 v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // esi
  DXGDEVICE *v13; // rsi
  unsigned int v15; // r9d
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r8
  ULONG PartitionId; // eax
  ULONG v20; // ecx
  __int64 StandardAllocation; // rdi
  _DWORD *v22; // rsi
  char v23; // bl
  DXGK_VIRTUAL_GPU *v24; // r15
  ULONG v25; // edx
  __int64 v26; // rbx
  DXGK_VIRTUAL_GPU *v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  DXGADAPTER *v32; // rcx
  int VirtualGpu; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 NumMemorySegments; // rax
  unsigned __int64 v38; // rdi
  __int64 v39; // rax
  bool v40; // cf
  unsigned __int64 v41; // rax
  unsigned __int64 *v42; // rax
  _QWORD *v43; // rbx
  __int64 v44; // rax
  int SavedAdapterState; // eax
  _DWORD *v46; // rcx
  unsigned int i; // edx
  ULONG v48; // r10d
  __int64 j; // rdx
  __int64 v50; // rdi
  unsigned int v51; // ebx
  DXGDEVICE *v52; // rbx
  __int64 v53; // rdi
  unsigned int v54; // ebx
  unsigned int v55; // eax
  __int64 v56; // rdi
  int v57; // ecx
  __int64 v58; // rdi
  __int64 v59; // rax
  _QWORD *v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rdx
  unsigned __int64 v65; // rsi
  __int64 v66; // r8
  int v67; // ebx
  __int64 v68; // rsi
  _QWORD *v69; // r9
  __int64 v70; // rdx
  __int64 v71; // r8
  ULONG v72; // ecx
  int SegmentStatistics; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // r12d
  __int64 *p_MemorySegmentOffset; // rbx
  NTSTATUS v79; // eax
  PVOID v80; // rbx
  PVOID v81; // rcx
  __int64 Object; // [rsp+20h] [rbp-E0h]
  __int64 Objecta; // [rsp+20h] [rbp-E0h]
  __int64 HandleInformation; // [rsp+28h] [rbp-D8h]
  unsigned int v85; // [rsp+54h] [rbp-ACh]
  unsigned int v86; // [rsp+54h] [rbp-ACh]
  unsigned int v87; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v88; // [rsp+5Ch] [rbp-A4h] BYREF
  DXGDEVICE *VirtualGpuDevice; // [rsp+60h] [rbp-A0h]
  _QWORD *v90; // [rsp+68h] [rbp-98h]
  DXGADAPTER *v91; // [rsp+70h] [rbp-90h]
  void *v92; // [rsp+78h] [rbp-88h]
  PVOID Current; // [rsp+80h] [rbp-80h] BYREF
  int v94; // [rsp+88h] [rbp-78h] BYREF
  __int64 v95; // [rsp+90h] [rbp-70h]
  unsigned __int64 v96; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v97; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h]
  _BYTE v99[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-40h]
  _LARGE_INTEGER v101; // [rsp+C8h] [rbp-38h] BYREF
  DXGVIRTUALGPUMANAGER_GPUP *v102; // [rsp+D0h] [rbp-30h]
  _BYTE v103[24]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v104[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v105[24]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v106[54]; // [rsp+120h] [rbp+20h] BYREF
  UINT64 Size; // [rsp+2D0h] [rbp+1D0h] BYREF
  UINT Alignment; // [rsp+2D8h] [rbp+1D8h]
  ULONG DriverSegmentId; // [rsp+2DCh] [rbp+1DCh]
  UINT PrivateDriverData; // [rsp+2E0h] [rbp+1E0h]
  int v111; // [rsp+2E4h] [rbp+1E4h]
  struct _KAPC_STATE ApcState; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v113[160]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v114[144]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _DWORD v115[40]; // [rsp+450h] [rbp+350h] BYREF
  _DXGKARG_SETVIRTUALGPURESOURCES v116; // [rsp+4F0h] [rbp+3F0h] BYREF
  _BYTE v117[992]; // [rsp+518h] [rbp+418h] BYREF

  Handle = a6;
  v92 = nullptr;
  v7 = this;
  v102 = this;
  Current = DXGPROCESS::GetCurrent();
  if ( Current == nullptr )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1338;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"pProcess != nullptr", 1338, 0, 0, 0, 0);
  }
  *((_DWORD *)Current + 102) |= 0x40u;
  v91 = *(DXGADAPTER **)(*((_QWORD *)v7 + 4) + 16LL);
  v8 = v91;
  v9 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 171);
  v95 = v9;
  memset(&ApcState, 0, sizeof(ApcState));
  v10 = v9 + 216;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v9 + 216, 0);
  *(_QWORD *)(v9 + 224) = KeGetCurrentThread();
  v11 = *((_QWORD *)v7 + 4) + 24LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v11, 0);
  *(_QWORD *)(v11 + 8) = KeGetCurrentThread();
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104, v8, 1u);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v114, v8, nullptr);
  v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v114, nullptr);
  if ( v12 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v114);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
    *(_QWORD *)(v11 + 8) = 0;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v9 + 224) = 0;
    ExReleasePushLockExclusiveEx(v9 + 216, 0);
LABEL_7:
    KeLeaveCriticalRegion();
    return (unsigned int)v12;
  }
  KeStackAttachProcess(*(PRKPROCESS *)(v9 + 56), &ApcState);
  VirtualGpuDevice = DXGPROCESS::GetVirtualGpuDevice((DXGPROCESS *)v9, *((ADAPTER_RENDER **)v7 + 4));
  v13 = VirtualGpuDevice;
  KeUnstackDetachProcess(&ApcState);
  if ( VirtualGpuDevice == nullptr )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1378;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create partitioned GPU device 0x%I64x",
      1378,
      0,
      0,
      0,
      0);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v114);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
    *(_QWORD *)(v11 + 8) = 0;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v9 + 224) = 0;
    ExReleasePushLockExclusiveEx(v10, 0);
    v12 = -1073741801;
    goto LABEL_7;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v114);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
  *(_QWORD *)(v11 + 8) = 0;
  ExReleasePushLockExclusiveEx(v11, 0);
  KeLeaveCriticalRegion();
  *(_QWORD *)(v9 + 224) = 0;
  ExReleasePushLockExclusiveEx(v10, 0);
  KeLeaveCriticalRegion();
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99,
    v13);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v103, v8, 1u);
  COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v113, v13, (enum _DXGDEVICEACCESS_TYPE)2, v15, false);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v113, nullptr);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3, v13, v16);
    WdLogGlobalForLineNumber = 1393;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v113);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v103);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99);
    return v17;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v105,
    (DXGVIRTUALGPUMANAGER_GPUP *)((char *)v7 + 40));
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305637) != 0 )
  {
    PartitionId = a2->PartitionId;
    if ( a2->PartitionId == 0xFFFF )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 1481;
      LODWORD(StandardAllocation) = -1073741637;
      goto LABEL_115;
    }
    v20 = *((_DWORD *)v7 + 3);
    if ( PartitionId >= v20 )
    {
      WdLogSingleEntry2(2, PartitionId, v20);
      HandleInformation = *((unsigned int *)v7 + 3);
      Object = a2->PartitionId;
      WdLogGlobalForLineNumber = 1461;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"The PartitionId supplied is greater that the number of available GPU partitions: 0x%I64x 0x%I64x",
        Object,
        HandleInformation,
        0,
        0,
        0);
LABEL_14:
      LODWORD(StandardAllocation) = -1073741811;
LABEL_115:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v105);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v113);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v103);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99);
      return (unsigned int)StandardAllocation;
    }
    v22 = nullptr;
    v23 = 1;
    v24 = *(DXGK_VIRTUAL_GPU **)(*((_QWORD *)v7 + 3) + 8LL * PartitionId);
    if ( v24 == nullptr )
    {
      WdLogSingleEntry1(2, PartitionId);
      Objecta = a2->PartitionId;
      WdLogGlobalForLineNumber = 1470;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"The PartitionId refers to a vGPU that has not yet been created: 0x%I64x",
        Objecta,
        0,
        0,
        0,
        0);
      goto LABEL_14;
    }
LABEL_25:
    VirtualGpu = ADAPTER_RENDER::DdiCreateVirtualGpu(*((DXGADAPTER ***)v7 + 4), a2, v18);
    LODWORD(StandardAllocation) = VirtualGpu;
    if ( VirtualGpu < 0 )
    {
      WdLogSingleEntry1(3, VirtualGpu);
      WdLogGlobalForLineNumber = 1489;
LABEL_109:
      if ( v92 != nullptr )
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v92);
      if ( v24 != nullptr )
        (*(void (__fastcall **)(DXGVIRTUALGPUMANAGER_GPUP *, DXGK_VIRTUAL_GPU *))(*(_QWORD *)v7 + 24LL))(v7, v24);
      goto LABEL_115;
    }
    if ( v23 != 0 )
    {
      v34 = *(_QWORD *)(*((_QWORD *)v7 + 3) + 8LL * a2->PartitionId);
      v35 = *(_QWORD *)&a2->UserModeVirtualDeviceProvider.Data1 - *(_QWORD *)(v34 + 36);
      if ( v35 == 0 )
        v35 = *(_QWORD *)a2->UserModeVirtualDeviceProvider.Data4 - *(_QWORD *)(v34 + 44);
      if ( v35 != 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 1496;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"pArgs->UserModeVirtualDeviceProvider == m_pVirtualGpu[pArgs->PartitionId]->UserModeDllId",
          1496,
          0,
          0,
          0,
          0);
      }
      v36 = *(_QWORD *)(*((_QWORD *)v7 + 3) + 8LL * a2->PartitionId);
      if ( a2->VirtualGpuLuid.LowPart != *(_DWORD *)(v36 + 28) || a2->VirtualGpuLuid.HighPart != *(_DWORD *)(v36 + 32) )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 1497;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"RtlEqualLuid(&pArgs->VirtualGpuLuid, &m_pVirtualGpu[pArgs->PartitionId]->VirtualGpuLuid)",
          1497,
          0,
          0,
          0,
          0);
      }
      if ( Handle != nullptr )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 1498;
        DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"vGPUHandle == nullptr", 1498, 0, 0, 0, 0);
      }
    }
    else
    {
      *((_BYTE *)v24 + 192) = 1;
      *(CLSID *)((char *)v24 + 36) = a2->UserModeVirtualDeviceProvider;
      RtlCopyLuid((PLUID)((char *)v24 + 28), &a2->VirtualGpuLuid);
      NumMemorySegments = a2->NumMemorySegments;
      if ( (unsigned int)NumMemorySegments > 0x20 )
      {
        WdLogSingleEntry1(3, (unsigned int)NumMemorySegments);
        WdLogGlobalForLineNumber = 1507;
        LODWORD(StandardAllocation) = -1073741811;
        goto LABEL_109;
      }
      if ( (_DWORD)NumMemorySegments != 0 )
      {
        v38 = a2->NumMemorySegments;
        v39 = 112 * NumMemorySegments;
        if ( !is_mul_ok(v38, 0x70u) )
          v39 = -1;
        v40 = __CFADD__(v39, 8);
        v41 = v39 + 8;
        if ( v40 )
          v41 = -1;
        v42 = (unsigned __int64 *)operator new[](v41, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
        if ( v42 != nullptr )
        {
          v43 = v42 + 1;
          *v42 = v38;
          `vector constructor iterator'(
            v42 + 1,
            0x70u,
            v38,
            (void *(*)(void *))DXGK_GPUP_ALLOCATION_INFO::DXGK_GPUP_ALLOCATION_INFO);
        }
        else
        {
          v43 = nullptr;
        }
        *((_QWORD *)v24 + 23) = v43;
        if ( v43 == nullptr )
        {
          WdLogSingleEntry0(6);
          WdLogGlobalForLineNumber = 1516;
          DxgkLogInternalTriageEvent(
            0,
            262145,
            -1,
            (unsigned int)L"Failed to allocate allocations array",
            1516,
            0,
            0,
            0,
            0);
          LODWORD(StandardAllocation) = -1073741801;
          goto LABEL_109;
        }
        *((_DWORD *)v24 + 42) = a2->NumMemorySegments;
      }
      if ( (unsigned __int8)DpiKsrIsSoftBoot() != 0 )
      {
        v44 = *((_QWORD *)v7 + 4);
        v94 = 0;
        v97 = nullptr;
        SavedAdapterState = DpiKsrGetSavedAdapterState(*(_QWORD *)(*(_QWORD *)(v44 + 16) + 216LL), &v94, &v97);
        StandardAllocation = SavedAdapterState;
        if ( SavedAdapterState < 0 )
        {
          WdLogSingleEntry1(2, SavedAdapterState);
          WdLogGlobalForLineNumber = 1539;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to find saved GPU-P state. Status: 0x%I64x",
            StandardAllocation,
            0,
            0,
            0,
            0);
          goto LABEL_109;
        }
        if ( v97 != nullptr )
        {
          v46 = v97 + 1;
          for ( i = 0; i < *v97; ++i )
          {
            if ( *v46 == a2->PartitionId )
            {
              v48 = a2->NumMemorySegments;
              if ( v46[2] != v48 )
              {
                WdLogSingleEntry0(2);
                WdLogGlobalForLineNumber = 1552;
                DxgkLogInternalTriageEvent(
                  0,
                  0x40000,
                  -1,
                  (unsigned int)L"NumMemorySegments in saved virtual function and new vGPU is different",
                  1552,
                  0,
                  0,
                  0,
                  0);
                goto LABEL_109;
              }
              v22 = v46 + 4;
              for ( j = 0; (unsigned int)j < v48; j = (unsigned int)(j + 1) )
              {
                if ( v22[6 * j] != a2->SegmentInfo[j].DriverSegmentId
                  || *(_QWORD *)&v22[6 * j + 4] != a2->SegmentInfo[j].Size
                  || v22[6 * j + 1] != a2->SegmentInfo[j].Alignment )
                {
                  WdLogSingleEntry0(2);
                  WdLogGlobalForLineNumber = 1562;
                  DxgkLogInternalTriageEvent(
                    0,
                    0x40000,
                    -1,
                    (unsigned int)L"Segment parameters in the saved data do not match",
                    1562,
                    0,
                    0,
                    0,
                    0);
                  goto LABEL_109;
                }
              }
              break;
            }
            v46 = (_DWORD *)((char *)v46 + (unsigned int)v46[3]);
          }
        }
      }
      v50 = 0;
      v90 = (_QWORD *)((char *)v24 + 184);
      while ( 1 )
      {
        v51 = a2->NumMemorySegments;
        v85 = v50;
        if ( (unsigned int)v50 >= v51 )
          break;
        v111 = 0;
        memset(v106, 0, 0x1A8u);
        v52 = VirtualGpuDevice;
        LODWORD(v106[0]) |= 0x200u;
        LODWORD(v106[2]) = 5;
        HIDWORD(v106[0]) = *((_DWORD *)VirtualGpuDevice + 117);
        v106[3] = &Size;
        Size = a2->SegmentInfo[v50].Size;
        Alignment = a2->SegmentInfo[v50].Alignment;
        DriverSegmentId = a2->SegmentInfo[v50].DriverSegmentId;
        PrivateDriverData = a2->SegmentInfo[v50].PrivateDriverData;
        KeStackAttachProcess(*(PRKPROCESS *)(v95 + 56), &ApcState);
        StandardAllocation = (int)DXGDEVICE::CreateStandardAllocation(
                                    v52,
                                    (struct _D3DKM_CREATESTANDARDALLOCATION *)v106,
                                    nullptr);
        KeUnstackDetachProcess(&ApcState);
        if ( (int)StandardAllocation < 0 )
        {
          WdLogSingleEntry1(3, StandardAllocation);
          WdLogGlobalForLineNumber = 1602;
          goto LABEL_109;
        }
        v53 = v95;
        v54 = HIDWORD(v106[6]);
        DXGPUSHLOCK::AcquireShared((DXGPUSHLOCK *)(v95 + 248));
        v55 = (v54 >> 6) & 0xFFFFFF;
        if ( v55 < *(_DWORD *)(v53 + 296)
          && (v56 = *(_QWORD *)(v53 + 280), ((v54 >> 25) & 0x60) == (*(_BYTE *)(v56 + 16LL * v55 + 8) & 0x60))
          && (*(_DWORD *)(v56 + 16LL * v55 + 8) & 0x2000) == 0
          && (v57 = *(_DWORD *)(v56 + 16LL * v55 + 8) & 0x1F) != 0 )
        {
          if ( v57 == 5 )
          {
            v58 = *(_QWORD *)(v56 + 16LL * v55);
          }
          else
          {
            WdLogSingleEntry0(2);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
            v58 = 0;
          }
        }
        else
        {
          v58 = 0;
        }
        v59 = v95;
        _InterlockedDecrement((volatile signed __int32 *)(v95 + 264));
        ExReleasePushLockSharedEx(v59 + 248, 0);
        KeLeaveCriticalRegion();
        v60 = (_QWORD *)((char *)v24 + 184);
        v61 = 112LL * v85;
        v90 = (_QWORD *)((char *)v24 + 184);
        v62 = *((_QWORD *)v24 + 23);
        v100 = v61;
        *(_QWORD *)(v61 + v62) = v58;
        if ( v22 != nullptr )
          v63 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VirtualGpuDevice + 2)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 1176LL))(
                  *(_QWORD *)(*((_QWORD *)v7 + 4) + 768LL),
                  *(_QWORD *)(*(_QWORD *)(v61 + *v60) + 24LL),
                  (unsigned int)v22[6 * v85],
                  *(_QWORD *)&v22[6 * v85 + 2]);
        else
          v63 = VIDMM_EXPORT::VidMmPinAllocation(
                  *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 4) + 768LL),
                  *(struct VIDMM_MULTI_ALLOC **)(*(_QWORD *)(v61 + *v60) + 24LL),
                  nullptr,
                  nullptr,
                  nullptr,
                  nullptr);
        LODWORD(StandardAllocation) = v63;
        if ( v63 < 0 )
        {
          WdLogSingleEntry1(2, v63);
          WdLogGlobalForLineNumber = 1654;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed to pin virtual GPU allocation. Status = 0x%I64x",
            (int)StandardAllocation,
            0,
            0,
            0,
            0);
          goto LABEL_109;
        }
        v64 = v100;
        v50 = v85 + 1;
        *(_QWORD *)(v100 + *v60 + 16) = Size;
        *(_DWORD *)(v64 + *v60 + 24) = Alignment;
      }
      v65 = 0;
      memset(v116.MemoryInfo, 0, sizeof(v116.MemoryInfo));
      memset(v117, 0, sizeof(v117));
      v116.PartitionId = a2->PartitionId;
      v116.NumMemoryAllocations = v51;
      StandardAllocation = 0;
      while ( 1 )
      {
        v86 = StandardAllocation;
        if ( (unsigned int)StandardAllocation >= a2->NumMemorySegments )
          break;
        v87 = 0;
        v101.QuadPart = 0;
        v96 = 0;
        v67 = *((_DWORD *)v91 + 1290);
        memset(v115, 0, 0x98u);
        v68 = 112 * StandardAllocation;
        VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
          *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 4) + 768LL),
          *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*(_QWORD *)(*(_QWORD *)(112 * StandardAllocation + *v90) + 48LL) + 8LL),
          &v87,
          &v101,
          &v96);
        v69 = v90;
        v70 = StandardAllocation;
        v71 = *v90;
        v72 = v87;
        v116.MemoryInfo[v70].DriverAllocationHandle = *(HANDLE *)(*(_QWORD *)(*(_QWORD *)(112 * StandardAllocation + *v90)
                                                                            + 48LL)
                                                                + 16LL);
        v116.MemoryInfo[v70].AllocationAddress.MemorySegmentOffset = v96;
        v116.MemoryInfo[v70].AllocationAddress.MemorySegmentId = v72;
        v116.MemoryInfo[v70].AllocationSize = a2->SegmentInfo[StandardAllocation].Size;
        *(_DWORD *)(v68 + v71 + 28) = v72;
        *(_QWORD *)(v68 + *v69 + 8) = v96;
        SegmentStatistics = VIDMM_EXPORT::VidMmQuerySegmentStatistics(
                              *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 4) + 768LL),
                              0,
                              v87 - 1,
                              (struct _D3DKMT_QUERYSTATISTICS_SEGMENT_INFORMATION *)v115);
        v65 = 0;
        LODWORD(StandardAllocation) = SegmentStatistics;
        if ( SegmentStatistics < 0 )
        {
          WdLogSingleEntry1(3, SegmentStatistics);
          WdLogGlobalForLineNumber = 1699;
          goto LABEL_109;
        }
        if ( (v67 & 1) != 0 && v115[10] == 0 )
        {
          v74 = DXGK_VIRTUAL_GPU_GPUP::InitializeDirtyBitplaneForAllocation(v24, v86);
          LODWORD(StandardAllocation) = v74;
          if ( v74 < 0 )
          {
            WdLogSingleEntry1(3, v74);
            WdLogGlobalForLineNumber = 1708;
            goto LABEL_109;
          }
          if ( (v67 & 2) != 0 )
          {
            v75 = DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation(v24, v86);
            v65 = 0;
            LODWORD(StandardAllocation) = v75;
            if ( v75 < 0 )
            {
              WdLogSingleEntry1(3, v75);
              WdLogGlobalForLineNumber = 1717;
              goto LABEL_109;
            }
          }
          else
          {
            v65 = 0;
          }
        }
        StandardAllocation = v86 + 1;
        v90 = (_QWORD *)((char *)v24 + 184);
      }
      v76 = ADAPTER_RENDER::DdiSetVirtualGpuResources(*((DXGADAPTER ***)v7 + 4), &v116, v66);
      StandardAllocation = v76;
      if ( bTracingEnabled != 0 )
      {
        DxgkLogInternalTriageEvent(
          (_DWORD)v91,
          196610,
          a2->PartitionId,
          (unsigned int)L"Setting vGPU resources with %1 segments returns %2",
          a2->NumMemorySegments,
          v76,
          0,
          0,
          0);
        if ( a2->NumMemorySegments != 0 )
        {
          v77 = (int)v91;
          p_MemorySegmentOffset = (__int64 *)&v116.MemoryInfo[0].AllocationAddress.MemorySegmentOffset;
          do
          {
            DxgkLogInternalTriageEvent(
              v77,
              196610,
              a2->PartitionId,
              (unsigned int)L"vGPU has a resource set on segment %1 at offset %2 with a size of %3",
              *((unsigned int *)p_MemorySegmentOffset - 2),
              *p_MemorySegmentOffset,
              p_MemorySegmentOffset[1],
              0,
              0);
            p_MemorySegmentOffset += 4;
            ++v65;
          }
          while ( v65 < a2->NumMemorySegments );
          v7 = v102;
        }
      }
      if ( (int)StandardAllocation < 0 )
      {
        WdLogSingleEntry1(3, StandardAllocation);
        WdLogGlobalForLineNumber = 1750;
        goto LABEL_109;
      }
      Current = nullptr;
      v79 = ObReferenceObjectByHandle(Handle, 0x20000u, (POBJECT_TYPE)IoFileObjectType, 0, &Current, nullptr);
      v80 = Current;
      LODWORD(StandardAllocation) = v79;
      if ( v79 < 0 )
      {
        WdLogSingleEntry1(3, v79);
        WdLogGlobalForLineNumber = 1760;
        goto LABEL_109;
      }
      if ( *((_QWORD *)Current + 4) != 0 )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 1768;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"The device file handle to bind to the new vGPU has already been bound to some other object.",
          1768,
          0,
          0,
          0,
          0);
        LODWORD(StandardAllocation) = -1073741816;
        ObfDereferenceObject(v80);
        goto LABEL_109;
      }
      v81 = Current;
      *((_QWORD *)Current + 4) = v92;
      *((_QWORD *)v24 + 20) = v80;
      ObfDereferenceObject(v81);
    }
    DXGK_VIRTUAL_GPU::ReportState(v24);
    LODWORD(StandardAllocation) = 0;
    goto LABEL_115;
  }
  v25 = a2->PartitionId;
  v88 = 0xFFFF;
  LODWORD(StandardAllocation) = DXGVIRTUALGPUMANAGER::GetTargetPartitionId(v7, v25, &v88);
  if ( (int)StandardAllocation < 0 )
    goto LABEL_115;
  v26 = v88;
  a2->PartitionId = v88;
  v27 = (DXGK_VIRTUAL_GPU *)operator new(0x168u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  v24 = v27;
  if ( v27 != nullptr )
  {
    DXGK_VIRTUAL_GPU::DXGK_VIRTUAL_GPU(v27, *((ADAPTER_RENDER **)v7 + 4), 0);
    *(_QWORD *)v24 = &DXGK_VIRTUAL_GPU_GPUP::`vftable';
    *((_DWORD *)v24 + 56) = -1;
    *((_QWORD *)v24 + 25) = 0;
    *((_QWORD *)v24 + 26) = 0;
    *((_DWORD *)v24 + 54) = 0;
    *((_DWORD *)v24 + 55) = 32;
    `vector constructor iterator'(
      (char *)v24 + 232,
      0x30u,
      2u,
      (void *(*)(void *))DXGK_TRANSPORT_BUFFER::DXGK_TRANSPORT_BUFFER);
    v92 = operator new(0x10u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
    if ( v92 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 1435;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Not enough memory to allocate the DXGSHAREDVGPUOBJECT for handle tracking.",
        1435,
        0,
        0,
        0,
        0);
      (**(void (__fastcall ***)(DXGK_VIRTUAL_GPU *, __int64))v24)(v24, 1);
      LODWORD(StandardAllocation) = -1073741801;
      goto LABEL_115;
    }
    *((_QWORD *)v24 + 11) = Current;
    *((_DWORD *)v24 + 6) = v26;
    *((_QWORD *)v24 + 22) = v13;
    *(_QWORD *)(*((_QWORD *)v7 + 3) + 8 * v26) = v24;
    ++*((_DWORD *)v7 + 4);
    DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_GPUP *)((char *)v7 + 72));
    v28 = (_QWORD *)((char *)v7 + 104);
    v29 = *((_QWORD *)v7 + 13);
    v30 = (_QWORD *)((char *)v24 + 120);
    if ( *(DXGVIRTUALGPUMANAGER_GPUP **)(v29 + 8) != (DXGVIRTUALGPUMANAGER_GPUP *)((char *)v7 + 104) )
      __fastfail(3u);
    *v30 = v29;
    v22 = nullptr;
    *((_QWORD *)v24 + 16) = v28;
    *(_QWORD *)(v29 + 8) = v30;
    *v28 = v30;
    *((_QWORD *)v7 + 10) = 0;
    ExReleasePushLockExclusiveEx((char *)v7 + 72, 0);
    KeLeaveCriticalRegion();
    v31 = v92;
    v32 = v91;
    *((_DWORD *)v92 + 2) = v26;
    v23 = 0;
    *v31 = v32;
    goto LABEL_25;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v105);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v113);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v103);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99);
  return 3221225495LL;
}

// ==================== 0x140239610: DXGVIRTUALGPUMANAGER_GPUP::DestroyVirtualGpu(DXGK_VIRTUAL_GPU *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::DestroyVirtualGpu(DXGVIRTUALGPUMANAGER_GPUP *this, DXGK_VIRTUAL_GPU *a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rax

  v2 = *((unsigned int *)a2 + 6);
  v3 = (_QWORD *)((char *)a2 + 120);
  --*((_DWORD *)this + 4);
  if ( *((_QWORD *)a2 + 15) != 0 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_GPUP *)((char *)this + 72));
    v6 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*(v7 = (_QWORD *)v3[1]) != v3 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    *((_QWORD *)this + 10) = 0;
    ExReleasePushLockExclusiveEx((char *)this + 72, 0);
    KeLeaveCriticalRegion();
  }
  (*(void (__fastcall **)(DXGK_VIRTUAL_GPU *))(*(_QWORD *)a2 + 144LL))(a2);
  (*(void (__fastcall **)(DXGK_VIRTUAL_GPU *))(*(_QWORD *)a2 + 8LL))(a2);
  (**(void (__fastcall ***)(DXGK_VIRTUAL_GPU *, __int64))a2)(a2, 1);
  *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v2) = 0;
  return 0;
}

// ==================== 0x140239de0: DXGVIRTUALGPUMANAGER_GPUP::InitializeVirtualGpuManager(_DXGKARG_SETGPUPARTITIONCOUNT *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::InitializeVirtualGpuManager(
        DXGVIRTUALGPUMANAGER_GPUP *this,
        _DXGKARG_SETGPUPARTITIONCOUNT *a2,
        __int64 a3)
{
  void **v6; // rdi
  void *v7; // rax
  int v8; // esi

  if ( *((_DWORD *)this + 4) != 0 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 1301;
    return 3221225485LL;
  }
  v6 = (void **)((char *)this + 24);
  if ( a2->PartitionCount != *((_DWORD *)this + 3) )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v6);
    v7 = operator new[](8LL * a2->PartitionCount, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    *v6 = v7;
    if ( v7 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 1311;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate memory for virtual GPUs",
        1311,
        0,
        0,
        0,
        0);
      return 3221225495LL;
    }
    *((_DXGKARG_SETGPUPARTITIONCOUNT *)this + 3) = (_DXGKARG_SETGPUPARTITIONCOUNT)a2->PartitionCount;
  }
  v8 = ADAPTER_RENDER::DdiSetGpuPartitionCount(*((DXGADAPTER ***)this + 4), a2, a3);
  if ( v8 < 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v6);
    *((_DWORD *)this + 3) = 0;
    *v6 = nullptr;
  }
  return (unsigned int)v8;
}

// ==================== 0x14023b040: DXGVIRTUALGPUMANAGER_GPUP::SaveKsrState(uint,uchar *,uint *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::SaveKsrState(
        DXGVIRTUALGPUMANAGER_GPUP *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  int v9; // r10d
  unsigned int v11; // edx
  unsigned int i; // r8d
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned __int64 v15; // rdx
  unsigned __int8 *v16; // rdx
  unsigned int j; // r8d
  __int64 v18; // r9
  unsigned __int8 *v19; // r10
  unsigned int v20; // r11d
  __int64 v21; // rax
  __int64 v22; // rcx
  _BYTE v23[32]; // [rsp+50h] [rbp-38h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v23,
    (DXGVIRTUALGPUMANAGER_GPUP *)((char *)this + 40));
  v8 = 0;
  *a4 = 0;
  v9 = *((_DWORD *)this + 4);
  if ( v9 == 0 )
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    return 0;
  }
  v11 = 4;
  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    v13 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * i);
    if ( v13 != 0 )
    {
      v14 = v11 + 16;
      if ( v11 + 16 < v11 )
      {
        WdLogSingleEntry1(2, -1073741675);
        WdLogGlobalForLineNumber = 1864;
        goto LABEL_13;
      }
      v15 = 24LL * *(unsigned int *)(v13 + 168);
      if ( v15 > 0xFFFFFFFF )
      {
        WdLogSingleEntry1(2, -1073741675);
        WdLogGlobalForLineNumber = 1872;
        goto LABEL_13;
      }
      v11 = v14 + v15;
      if ( v11 < v14 )
      {
        WdLogSingleEntry1(2, -1073741675);
        WdLogGlobalForLineNumber = 1879;
LABEL_13:
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to calculate KSR TotalSize: 0x%I64x",
          -1073741675,
          0,
          0,
          0,
          0);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
        return 3221225621LL;
      }
    }
  }
  if ( a3 == nullptr )
    goto LABEL_24;
  if ( v11 <= a2 )
  {
    *(_DWORD *)a3 = v9;
    v16 = a3 + 4;
    for ( j = 0; j < *((_DWORD *)this + 3); ++j )
    {
      v18 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * j);
      if ( v18 != 0 )
      {
        v19 = v16;
        *(_DWORD *)v16 = *(_DWORD *)(v18 + 24);
        v20 = 0;
        *((_DWORD *)v16 + 2) = *(_DWORD *)(v18 + 168);
        v16 += 16;
        if ( *(_DWORD *)(v18 + 168) != 0 )
        {
          do
          {
            v21 = v20++;
            v22 = *(_QWORD *)(v18 + 184) + 112 * v21;
            *((_QWORD *)v16 + 1) = *(_QWORD *)(v22 + 8);
            *(_DWORD *)v16 = *(_DWORD *)(v22 + 28);
            *((_DWORD *)v16 + 1) = *(_DWORD *)(v22 + 24);
            *((_QWORD *)v16 + 2) = *(_QWORD *)(v22 + 16);
            v16 += 24;
          }
          while ( v20 < *(_DWORD *)(v18 + 168) );
        }
        *((_DWORD *)v19 + 3) = (_DWORD)v16 - (_DWORD)v19;
      }
    }
    v11 = (_DWORD)v16 - (_DWORD)a3;
LABEL_24:
    *a4 = v11;
    goto LABEL_25;
  }
  v8 = 0xC0000023;
LABEL_25:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  return v8;
}

