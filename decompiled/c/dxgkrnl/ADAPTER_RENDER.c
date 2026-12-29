// Binary: dxgkrnl.sys
// Group:  ADAPTER_RENDER.c
// Functions: 34

// ==================== 0x140199de4: ADAPTER_RENDER::FindVirtualGpuByLuid(DXG_VIRTUAL_GPU_TYPE,_LUID *) ====================
DXGK_VIRTUAL_GPU *__fastcall ADAPTER_RENDER::FindVirtualGpuByLuid(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3)
{
  DXGVIRTUALGPUMANAGER *v3; // rcx

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
      return nullptr;
    v3 = *((DXGVIRTUALGPUMANAGER **)this + 234);
  }
  else
  {
    v3 = *((DXGVIRTUALGPUMANAGER **)this + 233);
  }
  if ( v3 != nullptr )
    return DXGVIRTUALGPUMANAGER::FindVirtualGpuByLuid(v3, a3);
  return nullptr;
}

// ==================== 0x14022d350: ADAPTER_RENDER::CreateVirtualGpu(DXG_VIRTUAL_GPU_TYPE,_DXGKARG_CREATEVIRTUALGPU *,uchar,uchar,uchar,void *) ====================
__int64 __fastcall ADAPTER_RENDER::CreateVirtualGpu(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_CREATEVIRTUALGPU *a3,
        char a4,
        char a5,
        unsigned __int8 a6,
        void *a7)
{
  __int64 v7; // r12
  _DXGKARG_CREATEVIRTUALGPU *v8; // rsi
  int v11; // r13d
  char *v12; // r14
  int v13; // ecx
  const _GUID *v14; // r8
  __int64 v15; // r15
  unsigned __int8 v16; // dl
  __int64 v17; // r8
  __int64 v18; // r9
  const _GUID *v19; // r9
  __int64 v20; // rcx
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rbx
  int v25; // [rsp+28h] [rbp-B1h]
  __int64 v26; // [rsp+80h] [rbp-59h]
  int v27; // [rsp+88h] [rbp-51h] BYREF
  int v28; // [rsp+8Ch] [rbp-4Dh] BYREF
  int v29; // [rsp+90h] [rbp-49h] BYREF
  int v30; // [rsp+94h] [rbp-45h] BYREF
  int v31; // [rsp+98h] [rbp-41h] BYREF
  int v32; // [rsp+9Ch] [rbp-3Dh] BYREF
  DXG_VIRTUAL_GPU_TYPE v33; // [rsp+A0h] [rbp-39h] BYREF
  DXGPROCESS *Current; // [rsp+A8h] [rbp-31h] BYREF
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // [rsp+B0h] [rbp-29h]
  __int64 v36; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-11h] BYREF
  _BYTE v39[72]; // [rsp+D0h] [rbp-9h] BYREF

  LOBYTE(v7) = a4;
  v8 = a3;
  if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    McTemplateK0pqtqq_EtwWriteTransfer(
      (_DWORD)this,
      (unsigned int)&CreateVirtualGpuStart,
      (_DWORD)a3,
      *((_QWORD *)this + 2),
      a3->PartitionId,
      a4,
      0,
      0);
  v11 = 0;
  v12 = (char *)this + 16;
  LODWORD(v15) = ADAPTER_RENDER::EnsureVirtualGpuProcess(this);
  if ( (int)v15 < 0 )
  {
    v11 = 8;
    goto LABEL_22;
  }
  if ( (**(_DWORD **)(*(_QWORD *)v12 + 3056LL) & 0x200) != 0 && (_BYTE)v7 != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1948;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"CreateVirtualGpu failed due to blocklist disallowing paravirtualization for a high security scenario",
      1948,
      0,
      0,
      0,
      0);
    LODWORD(v15) = -1073741823;
    v11 = 1;
    goto LABEL_22;
  }
  v16 = 1;
  if ( g_ForceSecureVirtualMachine == 0 )
    v16 = v7;
  v7 = v16;
  VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, a2);
  if ( VirtualGpuManager == nullptr )
  {
    v11 = 2;
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 1962;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Creating a paravirtualzed GPU without setting partition count",
      1962,
      0,
      0,
      0,
      0);
    LODWORD(v15) = -1073741811;
    goto LABEL_22;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current == nullptr )
  {
    LODWORD(v15) = DXGPROCESS::CreateDxgProcess(&Current, nullptr, nullptr, 0, nullptr);
    if ( (int)v15 < 0 )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 1978;
      v11 = 3;
      goto LABEL_22;
    }
  }
  if ( a2 == 1 )
  {
    if ( (_BYTE)v7 == 0 )
      goto LABEL_20;
    if ( *(int *)(*(_QWORD *)v12 + 2784LL) < 9217 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 1994;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"The driver model does not support secure virtual GPU",
        1994,
        0,
        0,
        0,
        0);
      LODWORD(v15) = -1073741637;
      v11 = 4;
      goto LABEL_22;
    }
    if ( *(_DWORD *)(*(_QWORD *)v12 + 420LL) == 1297040209 )
      goto LABEL_20;
    goto LABEL_36;
  }
  if ( a2 == 0 )
  {
    if ( (Feature_IoMmuIsolationForGPUP__private_featureState & 0x10) == 0 )
    {
      v26 = Feature_IoMmuIsolationForGPUP__private_featureState | 1u;
      wil_details_FeatureReporting_ReportUsageToService(&Feature_IoMmuIsolationForGPUP__private_descriptor, v26, 3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v26,
        3,
        &Feature_IoMmuIsolationForGPUP__private_descriptor);
    }
LABEL_36:
    v22 = *(_QWORD *)v12;
    if ( (*(_DWORD *)(*(_QWORD *)v12 + 2516LL) & 0x800) != 0 )
    {
      v24 = *(_QWORD *)(v22 + 224);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
        (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v39,
        (ADAPTER_RENDER *)((char *)this + 1840),
        true);
      v15 = (int)DxgpEnableIommuFromReference(v24, 4, (char *)this + 1824);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v39);
      if ( (int)v15 < 0 )
      {
        WdLogSingleEntry3(2, a2, v7, v15);
        WdLogGlobalForLineNumber = 2045;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to enable IoMmu for virtual GPU. VirtualGpuType=%u, Secure=%u. Status=0x%.8x",
          a2,
          v7,
          v15,
          0,
          0);
        v8 = a3;
        v11 = 6;
        goto LABEL_22;
      }
    }
    else if ( (*(_DWORD *)(v22 + 3108) & 8) == 0 )
    {
      v23 = *(_DWORD *)(v22 + 444);
      if ( (v23 & 8) == 0 && (v23 & 4) == 0 )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 2032;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"The driver does not support IOMMU isolation and does not bypass this requirement for secure mode",
          2032,
          0,
          0,
          0,
          0);
        LODWORD(v15) = -1073741637;
        v11 = 5;
        goto LABEL_22;
      }
    }
  }
LABEL_20:
  LOBYTE(v17) = v7;
  LOBYTE(v18) = a5;
  LOBYTE(v25) = a6;
  LODWORD(v15) = (*(__int64 (__fastcall **)(DXGVIRTUALGPUMANAGER *, _DXGKARG_CREATEVIRTUALGPU *, __int64, __int64, int, void *))(*(_QWORD *)VirtualGpuManager + 16LL))(
                   VirtualGpuManager,
                   v8,
                   v17,
                   v18,
                   v25,
                   a7);
  if ( (int)v15 < 0 )
    v11 = 7;
LABEL_22:
  if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x400000008000LL) != 0 )
  {
    v20 = *(_QWORD *)v12;
    v31 = v15;
    v32 = v11;
    v38 = 0x2000000;
    v27 = *(_DWORD *)(v20 + 432);
    v28 = *(_DWORD *)(v20 + 428);
    v29 = *(_DWORD *)(v20 + 424);
    v30 = *(_DWORD *)(v20 + 420);
    v36 = *(_QWORD *)(v20 + 412);
    v37 = *(_QWORD *)(v20 + 1976);
    v33 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v20,
      &unk_1401486F4,
      v14,
      v19,
      (const struct _tlgWrapperByVal<8> *)&v38,
      (const struct _tlgWrapperByVal<4> *)&v33,
      (const struct _tlgWrapperByVal<4> *)&v32,
      (const struct _tlgWrapperByVal<4> *)&v31,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v37,
      (const struct _tlgWrapperByVal<8> *)&v36,
      (const struct _tlgWrapperByVal<4> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v29,
      (const struct _tlgWrapperByVal<4> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27);
  }
  if ( bTracingEnabled != 0 )
  {
    if ( (int)v15 < 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
      McTemplateK0pqtqq_EtwWriteTransfer(
        v13,
        (unsigned int)&CreateVirtualGpuFailed,
        (_DWORD)v14,
        *(_QWORD *)v12,
        v8->PartitionId,
        v7,
        v15,
        v11);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      McTemplateK0pqtqq_EtwWriteTransfer(
        v13,
        (unsigned int)&CreateVirtualGpuEnd,
        (_DWORD)v14,
        *(_QWORD *)v12,
        v8->PartitionId,
        v7,
        v15,
        v11);
  }
  return (unsigned int)v15;
}

// ==================== 0x14022d8f4: ADAPTER_RENDER::DestroyVirtualGpu(DXG_VIRTUAL_GPU_TYPE,_DXGKARG_DESTROYVIRTUALGPU *,uchar) ====================
__int64 __fastcall ADAPTER_RENDER::DestroyVirtualGpu(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_DESTROYVIRTUALGPU *a3,
        char a4)
{
  DXGPROCESS *Current; // rax
  DXGPROCESS *v9; // rcx
  unsigned int *v10; // rbx
  DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // r14
  DXGDEVICE *v12; // rdx
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG PartitionId; // eax
  __int64 v19; // rcx
  int v20; // eax
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGVIRTUALGPUMANAGER *v22; // rbx
  DXGK_VIRTUAL_GPU *VirtualGpuByIndex; // rdx
  unsigned int v24; // r8d
  _BYTE v25[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[24]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[160]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[144]; // [rsp+150h] [rbp+50h] BYREF

  if ( a4 != 0 )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( Current == nullptr || (*((_DWORD *)Current + 102) & 0xC0) == 0 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 2108;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Only VVMS or VMWP process can destroy vGPU",
        2108,
        0,
        0,
        0,
        0);
      return 3221225485LL;
    }
  }
  v9 = *((DXGPROCESS **)DXGGLOBAL::GetGlobal() + 171);
  if ( a2 != 0 )
    goto LABEL_15;
  v10 = *((unsigned int **)this + 2);
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v9, v10[60]);
  v12 = *((DXGDEVICE **)RenderAdapterInfo + 9);
  if ( v12 == nullptr )
    goto LABEL_15;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25,
    v12);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v27,
    (DXGADAPTER *)v10,
    1u);
  COREDEVICEACCESS::COREDEVICEACCESS(
    (COREDEVICEACCESS *)v29,
    *((struct DXGDEVICE *const *)RenderAdapterInfo + 9),
    (enum _DXGDEVICEACCESS_TYPE)2,
    v13,
    false);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, nullptr);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = *((_QWORD *)this + 233);
    if ( v16 == 0 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 2139;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Destroying invalid virtual GPU", 2139, 0, 0, 0, 0);
LABEL_18:
      v15 = 0xC000000D;
      goto LABEL_19;
    }
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v26, (DXGPUSHLOCK *const)(v16 + 40));
    v17 = *((_QWORD *)this + 233);
    PartitionId = a3->PartitionId;
    if ( a3->PartitionId >= *(_DWORD *)(v17 + 12)
      || *(_QWORD *)(*(_QWORD *)(v17 + 24) + 8LL * PartitionId) == 0
      || (_mm_lfence(), (v19 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 8LL * PartitionId)) == 0) )
    {
      WdLogSingleEntry1(3, a3->PartitionId);
      WdLogGlobalForLineNumber = 2146;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
      goto LABEL_18;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 144LL))(v19);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25);
LABEL_15:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v30, *((DXGADAPTER *const *)this + 2), nullptr);
    v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, nullptr);
    v15 = v20;
    if ( v20 >= 0 )
    {
      VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, a2);
      v22 = VirtualGpuManager;
      if ( VirtualGpuManager != nullptr )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
          (DXGAUTOPUSHLOCKEXCLUSIVE *)v28,
          (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
        VirtualGpuByIndex = ADAPTER_RENDER::GetVirtualGpuByIndex(this, a2, a3->PartitionId);
        if ( VirtualGpuByIndex != nullptr )
        {
          v15 = (*(__int64 (__fastcall **)(DXGVIRTUALGPUMANAGER *, DXGK_VIRTUAL_GPU *))(*(_QWORD *)v22 + 24LL))(
                  v22,
                  VirtualGpuByIndex);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
          goto LABEL_26;
        }
        WdLogSingleEntry1(3, v24);
        WdLogGlobalForLineNumber = 2173;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
      }
      else
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 2165;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Destroying invalid virtual GPU", 2165, 0, 0, 0, 0);
      }
      v15 = 0xC000000D;
    }
    else
    {
      WdLogSingleEntry1(3, v20);
      WdLogGlobalForLineNumber = 2158;
    }
LABEL_26:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    return v15;
  }
  WdLogSingleEntry2(3, *((_QWORD *)RenderAdapterInfo + 9), v14);
  WdLogGlobalForLineNumber = 2134;
LABEL_19:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25);
  return v15;
}

// ==================== 0x14022df8c: ADAPTER_RENDER::EnsureVirtualGpuProcess(void) ====================
__int64 __fastcall ADAPTER_RENDER::EnsureVirtualGpuProcess(ADAPTER_RENDER *this)
{
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 216LL) + 64LL) + 5604LL) != 0
    || (unsigned __int8)DxgkpCheckProcessForVirtualMachineManagementAccess() != 0 )
  {
    return 0;
  }
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 144;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"vGPU API is called from wrong process", 144, 0, 0, 0, 0);
  return 3221225485LL;
}

// ==================== 0x14022e26c: ADAPTER_RENDER::GetGpuPartitionInfo(DXG_VIRTUAL_GPU_TYPE,_DXGKARG_GETGPUPARTITIONINFO *) ====================
__int64 __fastcall ADAPTER_RENDER::GetGpuPartitionInfo(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_GETGPUPARTITIONINFO *a3)
{
  __int64 v5; // rdi
  USHORT *pGpuPartitionOptions; // rcx
  int CurrentGpuPartitionCount; // eax
  __int64 v9; // rcx
  int v10; // eax
  _DXGKARG_SETGPUPARTITIONCOUNT v11; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v5) = 0;
  if ( a2 == 1 )
  {
    if ( a3->NumGpuPartitionOptions == 0 )
      return 3221225507LL;
    if ( *((_QWORD *)this + 234) != 0
      || (v11.PartitionCount = *(_DWORD *)(*((_QWORD *)this + 2) + 4848LL),
          LODWORD(v5) = ADAPTER_RENDER::SetGpuPartitionCount(this, (DXG_VIRTUAL_GPU_TYPE)1, &v11, 1u),
          (int)v5 >= 0) )
    {
      a3->CurrentGpuPartitionCount = *(_WORD *)(*((_QWORD *)this + 234) + 12LL);
      pGpuPartitionOptions = a3->pGpuPartitionOptions;
      a3->NumGpuPartitionOptions = 1;
      *pGpuPartitionOptions = *(_WORD *)(*((_QWORD *)this + 2) + 4848LL);
    }
  }
  else
  {
    LODWORD(v5) = ADAPTER_RENDER::DdiGetGpuPartitionInfo(this, a3);
    if ( (int)v5 >= 0 )
    {
      CurrentGpuPartitionCount = a3->CurrentGpuPartitionCount;
      if ( (_WORD)CurrentGpuPartitionCount != 0 )
      {
        v9 = *((_QWORD *)this + 233);
        if ( v9 == 0 || *(_DWORD *)(v9 + 12) != CurrentGpuPartitionCount )
        {
          v11.PartitionCount = a3->CurrentGpuPartitionCount;
          v10 = ADAPTER_RENDER::SetGpuPartitionCount(this, (DXG_VIRTUAL_GPU_TYPE)0, &v11, 1u);
          v5 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry1(2, v10);
            WdLogGlobalForLineNumber = 1827;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"SetGpuPartitionCount failed: 0x%I64x",
              v5,
              0,
              0,
              0,
              0);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}

// ==================== 0x14022e630: ADAPTER_RENDER::GetVirtualGpuInfo(DXG_VIRTUAL_GPU_TYPE,_DXGKARG_GETVIRTUALGPUINFO *,_LUID *,_GUID *) ====================
__int64 __fastcall ADAPTER_RENDER::GetVirtualGpuInfo(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_GETVIRTUALGPUINFO *a3,
        _LUID *a4,
        _GUID *a5)
{
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByIndex; // rax
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF

  VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, a2);
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v14,
    (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
  VirtualGpuByIndex = ADAPTER_RENDER::GetVirtualGpuByIndex(this, a2, a3->PartitionId);
  if ( VirtualGpuByIndex != nullptr )
  {
    *a4 = *(_LUID *)((char *)VirtualGpuByIndex + 28);
    *a5 = *(_GUID *)((char *)VirtualGpuByIndex + 36);
    v12 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, _DXGKARG_GETVIRTUALGPUINFO *))(*(_QWORD *)VirtualGpuByIndex
                                                                                      + 120LL))(
            VirtualGpuByIndex,
            a3);
  }
  else
  {
    WdLogSingleEntry1(3, v11);
    WdLogGlobalForLineNumber = 2192;
    v12 = 0xC000000D;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return v12;
}

// ==================== 0x14022e6ec: ADAPTER_RENDER::GetVirtualGpuProfile(DXG_VIRTUAL_GPU_TYPE,_DXGKARG_GETVIRTUALGPUPROFILE *) ====================
__int64 __fastcall ADAPTER_RENDER::GetVirtualGpuProfile(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_GETVIRTUALGPUPROFILE *a3)
{
  __int64 v3; // rcx
  __int64 v5; // rdx

  if ( a2 == 1 )
  {
    a3->ProfileCapability[0].MinPartitionValue = 0;
    a3->ProfileCapability[0].TotalValue = 1000000000;
    a3->ProfileCapability[0].AvailableValue = 1000000000;
    a3->ProfileCapability[0].MaxPartitionValue = 1000000000;
    a3->ProfileCapability[0].OptimalPartitionValue = 1000000000;
    a3->ProfileCapability[1].TotalValue = -1;
    a3->ProfileCapability[1].AvailableValue = -1;
    a3->ProfileCapability[1].MaxPartitionValue = -1;
    a3->ProfileCapability[1].OptimalPartitionValue = -1;
    a3->ProfileCapability[2].TotalValue = 1000000000;
    a3->ProfileCapability[2].AvailableValue = 1000000000;
    a3->ProfileCapability[2].MaxPartitionValue = 1000000000;
    a3->ProfileCapability[2].OptimalPartitionValue = 1000000000;
    a3->ProfileCapability[3].TotalValue = 1000000000;
    a3->ProfileCapability[3].AvailableValue = 1000000000;
    a3->ProfileCapability[3].MaxPartitionValue = 1000000000;
    a3->ProfileCapability[3].OptimalPartitionValue = 1000000000;
    a3->ProfileCapability[1].MinPartitionValue = 0;
    a3->ProfileCapability[2].MinPartitionValue = 0;
    a3->ProfileCapability[3].MinPartitionValue = 0;
    a3->VirtualizationFlags = 2304;
    if ( a3->PartitionCount == 0 )
    {
      v3 = *((_QWORD *)this + 234);
      if ( v3 != 0 )
        a3->PartitionCount = *(_DWORD *)(v3 + 12);
    }
    return 0;
  }
  else
  {
    if ( a3->PartitionCount == 0 )
    {
      v5 = *((_QWORD *)this + 233);
      if ( v5 != 0 )
        a3->PartitionCount = *(_DWORD *)(v5 + 12);
    }
    return ADAPTER_RENDER::DdiGetVirtualGpuProfile(this, a3);
  }
}

// ==================== 0x14022eb4c: ADAPTER_RENDER::LiveMigrationTransferDirtyContent(DXG_VIRTUAL_GPU_TYPE,_LUID *,uint,_DXGK_GPUP_MIGRATIONTYPE,unsigned __int64 *) ====================
__int64 __fastcall ADAPTER_RENDER::LiveMigrationTransferDirtyContent(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        unsigned int a4,
        _DXGK_GPUP_MIGRATIONTYPE a5,
        unsigned __int64 *a6)
{
  __int64 v9; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v13; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  _BYTE v20[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v9 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v18 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2621;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"LiveMigrationTransferDirtyContent called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v9,
      v18,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v20,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      v13 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, _QWORD, _QWORD, unsigned __int64 *))(*(_QWORD *)VirtualGpuByLuid
                                                                                              + 240LL))(
              VirtualGpuByLuid,
              a4,
              (unsigned int)a5,
              a6);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v19 = *((_QWORD *)this + 2);
      v17 = a3->LowPart;
      v15 = a3->HighPart;
      WdLogGlobalForLineNumber = 2633;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v15,
        v17,
        0,
        v19,
        0);
      v13 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    return v13;
  }
}

// ==================== 0x14022ecc0: ADAPTER_RENDER::LiveMigrationWaitForFence(DXG_VIRTUAL_GPU_TYPE,_LUID *,unsigned __int64,_KEVENT *,_DXGK_GPUP_MIGRATIONTYPE) ====================
__int64 __fastcall ADAPTER_RENDER::LiveMigrationWaitForFence(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        __int64 a4,
        _KEVENT *a5,
        _DXGK_GPUP_MIGRATIONTYPE a6)
{
  unsigned int v6; // edi
  __int64 v10; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  _BYTE v20[32]; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  if ( a2 != 0 )
  {
    v10 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v18 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2654;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"LiveMigrationWaitForFence called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v10,
      v18,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v20,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      (*(void (__fastcall **)(DXGK_VIRTUAL_GPU *, __int64, _KEVENT *, _QWORD))(*(_QWORD *)VirtualGpuByLuid + 248LL))(
        VirtualGpuByLuid,
        a4,
        a5,
        (unsigned int)a6);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v19 = *((_QWORD *)this + 2);
      v17 = a3->LowPart;
      v15 = a3->HighPart;
      WdLogGlobalForLineNumber = 2666;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v15,
        v17,
        0,
        v19,
        0);
      v6 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    return v6;
  }
}

// ==================== 0x14022ef64: ADAPTER_RENDER::PrepareLiveMigration(DXG_VIRTUAL_GPU_TYPE,_LUID *,_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *,_GPUP_MIGRATION_BUFFER *,uint *) ====================
__int64 __fastcall ADAPTER_RENDER::PrepareLiveMigration(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        struct _DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *a4,
        struct _GPUP_MIGRATION_BUFFER *a5,
        unsigned int *a6)
{
  __int64 v7; // rdi
  __int64 v10; // rbx
  bool v12; // r8
  int v13; // eax
  __int64 v14; // rdi
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v17; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-D8h]
  __int64 v19; // [rsp+20h] [rbp-D8h]
  __int64 LowPart; // [rsp+28h] [rbp-D0h]
  __int64 v21; // [rsp+28h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C0h]
  DXGPROCESS *Current; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v24[24]; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v25[64]; // [rsp+70h] [rbp-88h] BYREF

  v7 = *((_QWORD *)this + 2);
  if ( a2 != 0 )
  {
    v10 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, v7);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2369;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"PrepareLiveMigration called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v10,
      v7,
      0);
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
    goto LABEL_9;
  if ( *((_DWORD *)a4 + 1) != 1 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2394;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"PrepareLiveMigration called on source side without an existing DXGPROCESS, returning STATUS_INVALID_PARAMETER",
      2394,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
  v13 = DXGPROCESS::CreateDxgProcess(&Current, nullptr, nullptr, 1u, nullptr);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_9:
    COREACCESS::COREACCESS((COREACCESS *)v25, *((DXGADAPTER *const *)this + 2), v12);
    COREACCESS::AcquireShared((COREACCESS *)v25, nullptr);
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v24,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      *(_DWORD *)a4 = *((_DWORD *)VirtualGpuByLuid + 6);
      v17 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, struct _DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *, struct _GPUP_MIGRATION_BUFFER *, unsigned int *))(*(_QWORD *)VirtualGpuByLuid + 184LL))(
              VirtualGpuByLuid,
              a4,
              a5,
              a6);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v22 = *((_QWORD *)this + 2);
      v21 = a3->LowPart;
      v19 = a3->HighPart;
      WdLogGlobalForLineNumber = 2409;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v19,
        v21,
        0,
        v22,
        0);
      v17 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    COREACCESS::~COREACCESS((COREACCESS *)v25);
    return v17;
  }
  else
  {
    WdLogSingleEntry1(6, v13);
    WdLogGlobalForLineNumber = 2388;
    DxgkLogInternalTriageEvent(
      0,
      262145,
      -1,
      (unsigned int)L"Failed to create DXGPROCESS for VMWP process: 0x%I64x",
      v14,
      0,
      0,
      0,
      0);
    return (unsigned int)v14;
  }
}

// ==================== 0x14022f98c: ADAPTER_RENDER::RestoreImmutableMigrationData(DXG_VIRTUAL_GPU_TYPE,_LUID *,_DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::RestoreImmutableMigrationData(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        struct _DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *a4)
{
  __int64 v7; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v11; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  _BYTE v18[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v7 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v16 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2461;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"RestoreImmutableMigrationData called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v7,
      v16,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v18,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      *(_DWORD *)a4 = *((_DWORD *)VirtualGpuByLuid + 6);
      v11 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, struct _DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *))(*(_QWORD *)VirtualGpuByLuid + 200LL))(
              VirtualGpuByLuid,
              a4);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v17 = *((_QWORD *)this + 2);
      v15 = a3->LowPart;
      v13 = a3->HighPart;
      WdLogGlobalForLineNumber = 2473;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v13,
        v15,
        0,
        v17,
        0);
      v11 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return v11;
  }
}

// ==================== 0x14022faf8: ADAPTER_RENDER::RestoreMutableMigrationData(DXG_VIRTUAL_GPU_TYPE,_LUID *,_DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::RestoreMutableMigrationData(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        struct _DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *a4)
{
  __int64 v7; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v11; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  _BYTE v18[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v7 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v16 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2525;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"RestoreMutableMigrationData called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v7,
      v16,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v18,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      *(_DWORD *)a4 = *((_DWORD *)VirtualGpuByLuid + 6);
      v11 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, struct _DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *))(*(_QWORD *)VirtualGpuByLuid + 216LL))(
              VirtualGpuByLuid,
              a4);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v17 = *((_QWORD *)this + 2);
      v15 = a3->LowPart;
      v13 = a3->HighPart;
      WdLogGlobalForLineNumber = 2537;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v13,
        v15,
        0,
        v17,
        0);
      v11 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return v11;
  }
}

// ==================== 0x14022fc64: ADAPTER_RENDER::SaveImmutableMigrationData(DXG_VIRTUAL_GPU_TYPE,_LUID *,_DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::SaveImmutableMigrationData(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        struct _DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *a4)
{
  __int64 v7; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v11; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  _BYTE v18[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v7 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v16 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2429;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"SaveImmutableMigrationData called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v7,
      v16,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v18,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      *(_DWORD *)a4 = *((_DWORD *)VirtualGpuByLuid + 6);
      v11 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, struct _DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *))(*(_QWORD *)VirtualGpuByLuid + 192LL))(
              VirtualGpuByLuid,
              a4);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v17 = *((_QWORD *)this + 2);
      v15 = a3->LowPart;
      v13 = a3->HighPart;
      WdLogGlobalForLineNumber = 2441;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v13,
        v15,
        0,
        v17,
        0);
      v11 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return v11;
  }
}

// ==================== 0x14022fdd0: ADAPTER_RENDER::SaveMutableMigrationData(DXG_VIRTUAL_GPU_TYPE,_LUID *,_DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::SaveMutableMigrationData(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        struct _DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *a4)
{
  __int64 v7; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v11; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  _BYTE v18[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v7 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v16 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2493;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"SaveMutableMigrationData called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v7,
      v16,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v18,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      *(_DWORD *)a4 = *((_DWORD *)VirtualGpuByLuid + 6);
      v11 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, struct _DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *))(*(_QWORD *)VirtualGpuByLuid + 208LL))(
              VirtualGpuByLuid,
              a4);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v17 = *((_QWORD *)this + 2);
      v15 = a3->LowPart;
      v13 = a3->HighPart;
      WdLogGlobalForLineNumber = 2505;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v13,
        v15,
        0,
        v17,
        0);
      v11 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    return v11;
  }
}

// ==================== 0x14022ff3c: ADAPTER_RENDER::SetGpuPartitionCount(DXG_VIRTUAL_GPU_TYPE,_DXGKARG_SETGPUPARTITIONCOUNT *,uchar) ====================
__int64 __fastcall ADAPTER_RENDER::SetGpuPartitionCount(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_SETGPUPARTITIONCOUNT *a3,
        char a4)
{
  __int64 result; // rax
  _BYTE *v8; // rcx
  _BYTE *v9; // rax
  _BYTE *v10; // rax

  if ( a4 != 0 || (int)(result = ADAPTER_RENDER::EnsureVirtualGpuProcess(this)) >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = *((_BYTE **)this + 234);
      if ( v8 == nullptr )
      {
        v9 = operator new(0x78u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
        v8 = v9;
        if ( v9 != nullptr )
        {
          v9[8] = 1;
          *(_QWORD *)v9 = &DXGVIRTUALGPUMANAGER::`vftable';
          *((_QWORD *)v9 + 4) = this;
          *((_DWORD *)v9 + 16) = -1;
          *((_QWORD *)v9 + 5) = 0;
          *((_QWORD *)v9 + 6) = 0;
          *((_DWORD *)v9 + 14) = 0;
          *((_DWORD *)v9 + 15) = 34;
          *((_DWORD *)v9 + 24) = -1;
          *((_QWORD *)v9 + 9) = 0;
          *((_QWORD *)v9 + 10) = 0;
          *((_DWORD *)v9 + 22) = 0;
          *((_DWORD *)v9 + 23) = 33;
          *((_QWORD *)v9 + 14) = v9 + 104;
          *((_QWORD *)v9 + 13) = v9 + 104;
          *(_QWORD *)v9 = &DXGVIRTUALGPUMANAGER_PARAV::`vftable';
        }
        else
        {
          v8 = nullptr;
        }
        *((_QWORD *)this + 234) = v8;
        goto LABEL_9;
      }
    }
    else
    {
      v8 = *((_BYTE **)this + 233);
      if ( v8 == nullptr )
      {
        v10 = operator new(0x78u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
        v8 = v10;
        if ( v10 != nullptr )
        {
          v10[8] = 0;
          *(_QWORD *)v10 = &DXGVIRTUALGPUMANAGER::`vftable';
          *((_QWORD *)v10 + 4) = this;
          *((_DWORD *)v10 + 16) = -1;
          *((_QWORD *)v10 + 5) = 0;
          *((_QWORD *)v10 + 6) = 0;
          *((_DWORD *)v10 + 14) = 0;
          *((_DWORD *)v10 + 15) = 34;
          *((_DWORD *)v10 + 24) = -1;
          *((_QWORD *)v10 + 9) = 0;
          *((_QWORD *)v10 + 10) = 0;
          *((_DWORD *)v10 + 22) = 0;
          *((_DWORD *)v10 + 23) = 33;
          *((_QWORD *)v10 + 14) = v10 + 104;
          *((_QWORD *)v10 + 13) = v10 + 104;
          *(_QWORD *)v10 = &DXGVIRTUALGPUMANAGER_GPUP::`vftable';
        }
        else
        {
          v8 = nullptr;
        }
        *((_QWORD *)this + 233) = v8;
LABEL_9:
        if ( v8 == nullptr )
          return 3221225495LL;
      }
    }
    return (*(__int64 (__fastcall **)(_BYTE *, _DXGKARG_SETGPUPARTITIONCOUNT *))(*(_QWORD *)v8 + 8LL))(v8, a3);
  }
  return result;
}

// ==================== 0x1402304ac: ADAPTER_RENDER::WriteVirtualizedInterrupt(DXG_VIRTUAL_GPU_TYPE,_LUID *,_MSI_TABLE_ENTRY *,_DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *) ====================
__int64 __fastcall ADAPTER_RENDER::WriteVirtualizedInterrupt(
        ADAPTER_RENDER *this,
        DXG_VIRTUAL_GPU_TYPE a2,
        _LUID *a3,
        struct _MSI_TABLE_ENTRY *a4,
        struct _DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *a5)
{
  __int64 v8; // rbx
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v12; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  _BYTE v19[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v8 = a2;
    WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, a2, *((_QWORD *)this + 2));
    v17 = *((_QWORD *)this + 2);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2763;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"WriteVirtualizedInterrupt called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v8,
      v17,
      0);
    return 3221225485LL;
  }
  else
  {
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, (DXG_VIRTUAL_GPU_TYPE)0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v19,
      (DXGVIRTUALGPUMANAGER *)((char *)VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(this, (DXG_VIRTUAL_GPU_TYPE)0, a3);
    if ( VirtualGpuByLuid != nullptr )
    {
      *(_DWORD *)a5 = *((_DWORD *)VirtualGpuByLuid + 6);
      v12 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, struct _MSI_TABLE_ENTRY *))(*(_QWORD *)VirtualGpuByLuid
                                                                                     + 272LL))(
              VirtualGpuByLuid,
              a4);
    }
    else
    {
      WdLogSingleEntry4(2, a3->HighPart, a3->LowPart, 0, *((_QWORD *)this + 2));
      v18 = *((_QWORD *)this + 2);
      v16 = a3->LowPart;
      v14 = a3->HighPart;
      WdLogGlobalForLineNumber = 2775;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v14,
        v16,
        0,
        v18,
        0);
      v12 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return v12;
  }
}

// ==================== 0x140232560: ADAPTER_RENDER::DdiCreateVirtualGpu(_DXGKARG_CREATEVIRTUALGPU *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiCreateVirtualGpu(DXGADAPTER **this, _DXGKARG_CREATEVIRTUALGPU *a2, __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5100;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5100);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5100);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_CREATEVIRTUALGPU *))(*((_QWORD *)*(this + 2) + 133) + 64LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 415;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 417;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x1402327b8: ADAPTER_RENDER::DdiDestroyVirtualGpu(_DXGKARG_DESTROYVIRTUALGPU *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiDestroyVirtualGpu(DXGADAPTER **this, _DXGKARG_DESTROYVIRTUALGPU *a2, __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5102;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5102);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5102);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_DESTROYVIRTUALGPU *))(*((_QWORD *)*(this + 2) + 133) + 88LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 470;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 472;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
    if ( (int)v10 < 0 )
    {
      WdLogSingleEntry1(3, v10);
      WdLogGlobalForLineNumber = 478;
    }
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140232e14: ADAPTER_RENDER::DdiGetGpuPartitionInfo(_DXGKARG_GETGPUPARTITIONINFO *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiGetGpuPartitionInfo(
        DXGADAPTER **this,
        _DXGKARG_GETGPUPARTITIONINFO *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5097;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5097);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5097);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_GETGPUPARTITIONINFO *))(*((_QWORD *)*(this + 2) + 133) + 32LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 319;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 == -1073741811
    || (_DWORD)v10 == -1073741789
    || (_DWORD)v10 != 0
    && (WdLogSingleEntry1(2, v10),
        WdLogGlobalForLineNumber = 321,
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v10,
          0,
          0,
          0,
          0),
        (int)v10 < 0) )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 329;
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x1402336fc: ADAPTER_RENDER::DdiGetVirtualGpuInfo(_DXGKARG_GETVIRTUALGPUINFO *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiGetVirtualGpuInfo(DXGADAPTER **this, _DXGKARG_GETVIRTUALGPUINFO *a2, __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5103;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5103);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5103);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_GETVIRTUALGPUINFO *))(*((_QWORD *)*(this + 2) + 133) + 72LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 501;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 == -1073741823
    || (_DWORD)v10 == -1073741811
    || (_DWORD)v10 != 0
    && (WdLogSingleEntry1(2, v10),
        WdLogGlobalForLineNumber = 503,
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v10,
          0,
          0,
          0,
          0),
        (int)v10 < 0) )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 511;
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140233978: ADAPTER_RENDER::DdiGetVirtualGpuProfile(_DXGKARG_GETVIRTUALGPUPROFILE *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiGetVirtualGpuProfile(
        DXGADAPTER **this,
        _DXGKARG_GETVIRTUALGPUPROFILE *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5098;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5098);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5098);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_GETVIRTUALGPUPROFILE *))(*((_QWORD *)*(this + 2) + 133) + 56LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 351;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 == -1073741811
    || (_DWORD)v10 != 0
    && (WdLogSingleEntry1(2, v10),
        WdLogGlobalForLineNumber = 353,
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v10,
          0,
          0,
          0,
          0),
        (int)v10 < 0) )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 360;
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140233bec: ADAPTER_RENDER::DdiPrepareLiveMigration(_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiPrepareLiveMigration(
        DXGADAPTER **this,
        struct _DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5181;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5181);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5181);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *))*(this + 2) + 201))(
          *((_QWORD *)*(this + 2) + 36),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 709;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 711;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140234b94: ADAPTER_RENDER::DdiRestoreImmutableMigrationData(_DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiRestoreImmutableMigrationData(
        DXGADAPTER **this,
        struct _DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5184);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5184);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *))*(this + 2) + 205))(
          *((_QWORD *)*(this + 2) + 36),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 761;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 763;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140234dec: ADAPTER_RENDER::DdiRestoreMutableMigrationData(_DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiRestoreMutableMigrationData(
        DXGADAPTER **this,
        struct _DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5186;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5186);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5186);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *))*(this + 2) + 206))(
          *((_QWORD *)*(this + 2) + 36),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 813;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 815;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140235044: ADAPTER_RENDER::DdiSaveImmutableMigrationData(_DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiSaveImmutableMigrationData(
        DXGADAPTER **this,
        struct _DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5183;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5183);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5183);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *))*(this + 2) + 202))(
          *((_QWORD *)*(this + 2) + 36),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 735;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 737;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x14023529c: ADAPTER_RENDER::DdiSaveMutableMigrationData(_DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiSaveMutableMigrationData(
        DXGADAPTER **this,
        struct _DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5185;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5185);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5185);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *))*(this + 2) + 203))(
          *((_QWORD *)*(this + 2) + 36),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 787;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 789;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x1402354f4: ADAPTER_RENDER::DdiSetGpuPartitionCount(_DXGKARG_SETGPUPARTITIONCOUNT *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiSetGpuPartitionCount(
        DXGADAPTER **this,
        _DXGKARG_SETGPUPARTITIONCOUNT *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5099;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5099);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5099);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_SETGPUPARTITIONCOUNT *))(*((_QWORD *)*(this + 2) + 133) + 40LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 382;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 == -1073741823
    || (_DWORD)v10 == -1073741811
    || (_DWORD)v10 != 0
    && (WdLogSingleEntry1(2, v10),
        WdLogGlobalForLineNumber = 384,
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v10,
          0,
          0,
          0,
          0),
        (int)v10 < 0) )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 392;
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x1402359e4: ADAPTER_RENDER::DdiSetVirtualGpuResources(_DXGKARG_SETVIRTUALGPURESOURCES *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiSetVirtualGpuResources(
        DXGADAPTER **this,
        _DXGKARG_SETVIRTUALGPURESOURCES *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5101;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5101);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5101);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_SETVIRTUALGPURESOURCES *))(*((_QWORD *)*(this + 2) + 133) + 80LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 443;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 445;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140235c3c: ADAPTER_RENDER::DdiSetVirtualGpuVmBus(_DXGKARG_SETVIRTUALGPUVMBUS *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiSetVirtualGpuVmBus(
        DXGADAPTER **this,
        _DXGKARG_SETVIRTUALGPUVMBUS *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5104;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5104);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5104);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGKARG_SETVIRTUALGPUVMBUS *))(*((_QWORD *)*(this + 2) + 133) + 120LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 534;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 == -1073741823
    || (_DWORD)v10 == -1073741811
    || (_DWORD)v10 != 0
    && (WdLogSingleEntry1(2, v10),
        WdLogGlobalForLineNumber = 536,
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v10,
          0,
          0,
          0,
          0),
        (int)v10 < 0) )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 544;
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140235eb8: ADAPTER_RENDER::DdiVirtualGpuDriverEscape(_DXGK_VIRTUALGPUDRIVERESCAPE *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiVirtualGpuDriverEscape(
        DXGADAPTER **this,
        _DXGK_VIRTUALGPUDRIVERESCAPE *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5105;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5105);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5105);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*(int (__fastcall **)(_QWORD, _DXGK_VIRTUALGPUDRIVERESCAPE *))(*((_QWORD *)*(this + 2) + 133) + 112LL))(
          *(_QWORD *)(*((_QWORD *)*(this + 2) + 133) + 8LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 567;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 == -1073741823
    || (_DWORD)v10 == -1073741811
    || (_DWORD)v10 != 0
    && (WdLogSingleEntry1(2, v10),
        WdLogGlobalForLineNumber = 569,
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v10,
          0,
          0,
          0,
          0),
        (int)v10 < 0) )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 577;
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140236684: ADAPTER_RENDER::DdiWriteVirtualizedInterrupt(_DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *) ====================
__int64 __fastcall ADAPTER_RENDER::DdiWriteVirtualizedInterrupt(
        DXGADAPTER **this,
        struct _DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *a2,
        __int64 a3)
{
  KIRQL CurrentIrql; // al
  __int64 v6; // r14
  DXGTHREAD *v7; // rbx
  DXGTHREAD *Current; // rax
  int v9; // ebp
  __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[56]; // [rsp+68h] [rbp-60h] BYREF

  v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 5187;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 5187);
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v16, 5187);
  DXGADAPTER::AcquireDdiSync(*(this + 2), (enum DXGADAPTERDDISYNC_LEVEL)1);
  _InterlockedIncrement((volatile signed __int32 *)*(this + 2) + 1213);
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = nullptr;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), v7 = Current, Current != nullptr) )
    v9 = *((_DWORD *)Current + 12);
  else
    v9 = 0;
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19, *(this + 2));
  v10 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *))*(this + 2) + 207))(
          *((_QWORD *)*(this + 2) + 36),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  if ( (_BYTE)v6 != KeGetCurrentIrql() )
  {
    v11 = KeGetCurrentIrql();
    WdLogSingleEntry5(0, 275, 16, this, v6, v11);
    WdLogGlobalForLineNumber = 865;
  }
  if ( v7 != nullptr )
  {
    v12 = *((int *)v7 + 12);
    if ( (_DWORD)v12 != v9 )
    {
      WdLogSingleEntry5(0, 275, 38, v12, v9, 0);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*(this + 2) + 1213);
  if ( (_DWORD)v10 != -1073741823 && (_DWORD)v10 != -1073741811 && (_DWORD)v10 != 0 )
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 867;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  DXGADAPTER::ReleaseDdiSync(*(this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  return (unsigned int)v10;
}

// ==================== 0x140321198: ADAPTER_RENDER::TryRepinAllDirectFlipAllocations(void) ====================
void __fastcall ADAPTER_RENDER::TryRepinAllDirectFlipAllocations(DXGDEVICE **this)
{
  DXGDEVICE *i; // rbx
  DXGDEVICE **v3; // rdi
  DXGDEVICE *j; // rbx

  if ( ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)this) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 2272;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"IsCoreResourceExclusiveOwner()", 2272, 0, 0, 0, 0);
  }
  for ( i = *(this + 18); i != (DXGDEVICE *)(this + 18) && i != nullptr; i = *(DXGDEVICE **)i )
    DXGDEVICE::TryRepinAllDirectFlipAllocations(i);
  v3 = this + 20;
  for ( j = *v3; j != (DXGDEVICE *)v3 && j != nullptr; j = *(DXGDEVICE **)j )
    DXGDEVICE::TryRepinAllDirectFlipAllocations(j);
}

// ==================== 0x1403fc584: ADAPTER_RENDER::GetVirtualGpuManager(DXG_VIRTUAL_GPU_TYPE) ====================
DXGVIRTUALGPUMANAGER *__fastcall ADAPTER_RENDER::GetVirtualGpuManager(ADAPTER_RENDER *this, DXG_VIRTUAL_GPU_TYPE a2)
{
  if ( a2 == 1 )
    return *((DXGVIRTUALGPUMANAGER **)this + 234);
  else
    return *((DXGVIRTUALGPUMANAGER **)this + 233);
}

// ==================== 0x1403fc5a4: ADAPTER_RENDER::GetVirtualGpuByIndex(DXG_VIRTUAL_GPU_TYPE,uint) ====================
DXGK_VIRTUAL_GPU *__fastcall ADAPTER_RENDER::GetVirtualGpuByIndex(ADAPTER_RENDER *this, DXG_VIRTUAL_GPU_TYPE a2)
{
  DXGVIRTUALGPUMANAGER *VirtualGpuManager; // rax
  unsigned int v3; // r8d
  DXGK_VIRTUAL_GPU *result; // rax

  VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(this, a2);
  if ( VirtualGpuManager == nullptr )
    return nullptr;
  if ( v3 >= *((_DWORD *)VirtualGpuManager + 3) )
    return nullptr;
  result = *(DXGK_VIRTUAL_GPU **)(*((_QWORD *)VirtualGpuManager + 3) + 8LL * v3);
  if ( result == nullptr )
    return nullptr;
  return result;
}

