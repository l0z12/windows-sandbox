// Binary: winhv.sys
// Group:  winhv.c
// Functions: 122

// ==================== 0x140001010: WinHvGetSintEventFlags ====================
__int64 __fastcall WinHvGetSintEventFlags(unsigned int a1)
{
  __int64 v1; // rdx

  if ( WinHvpConnected != 0 && (v1 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 2)) != 0 )
    return v1 + ((unsigned __int64)a1 << 8);
  else
    return 0;
}


// ==================== 0x140001080: WinHvModifySparseGpaPageHostVisibility ====================
__int64 __fastcall WinHvModifySparseGpaPageHostVisibility(__int64 a1, char a2, int a3, void *a4, __int64 a5)
{
  void *v6; // [rsp+20h] [rbp-78h]
  int v7; // [rsp+28h] [rbp-70h]
  int v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  __int64 v10; // [rsp+80h] [rbp-18h] BYREF
  int v11; // [rsp+88h] [rbp-10h]
  int v12; // [rsp+8Ch] [rbp-Ch]

  v10 = a1;
  v12 = 0;
  v11 = a2 & 3;
  return WinHvpSpecialListRepHypercall(219, a3, (int)&v10, (int)a4, v6, v7, a4, 8, 0, 0, nullptr, 0, v8, v9, a5);
}


// ==================== 0x1400010f0: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_a )
      return nullptr;
    if ( *a1 != 0 )
      break;
    ++a1;
  }
  return a1;
}


// ==================== 0x140001118: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}


// ==================== 0x140001270: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x1400012f4: WinHvpCheckPartitionPrivileges ====================
bool WinHvpCheckPartitionPrivileges()
{
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( WinHvpNested != 0 )
  {
    _RAX = 1073741833;
    __asm { cpuid }
    return (_RAX & 0x74) == 116;
  }
  else
  {
    v7 = 0;
    HviGetHypervisorFeatures(&v7);
    return (v7 & 0x7E) == 126;
  }
}


// ==================== 0x140001358: WinHvpSetHypervisorInformation ====================
NTSTATUS WinHvpSetHypervisorInformation()
{
  return ZwSetSystemInformation(SystemHypervisorInformation, nullptr, 0);
}


// ==================== 0x140001380: WinHvpAllocateHypercallBuffer ====================
__int64 __fastcall WinHvpAllocateHypercallBuffer(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  __int64 Pool2; // rbx
  __int64 v4; // rax
  PVOID *v5; // rdi
  __int64 v6; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID v8; // rcx
  void *v10; // rcx

  if ( KeGetCurrentIrql() <= 2u )
  {
    Pool2 = ExAllocatePool2(64, 48, 1115048023);
    if ( Pool2 != 0 )
    {
      v4 = ExAllocatePool2(66, 4096, 1249265751);
      *(_QWORD *)(Pool2 + 16) = v4;
      v5 = (PVOID *)(Pool2 + 32);
      if ( v4 != 0 )
      {
        v6 = ExAllocatePool2(66, 4096, 1266042967);
        *v5 = (PVOID)v6;
        if ( v6 != 0 )
        {
          PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(Pool2 + 16));
          v8 = *v5;
          *(PHYSICAL_ADDRESS *)(Pool2 + 24) = PhysicalAddress;
          *(PHYSICAL_ADDRESS *)(Pool2 + 40) = MmGetPhysicalAddress(v8);
          return Pool2;
        }
      }
      v10 = *(void **)(Pool2 + 16);
      if ( v10 != nullptr )
        ExFreePoolWithTag(v10, 0x4A764857u);
      if ( *v5 != nullptr )
        ExFreePoolWithTag(*v5, 0x4B764857u);
      ExFreePoolWithTag((PVOID)Pool2, 0x42764857u);
    }
  }
  return 0;
}


// ==================== 0x1400014a0: WinHvpFreeHypercallBuffer ====================
void __fastcall WinHvpFreeHypercallBuffer(PVOID *Buffer)
{
  ExFreePoolWithTag(Buffer[4], 0x4B764857u);
  ExFreePoolWithTag(Buffer[2], 0x4A764857u);
  ExFreePoolWithTag(Buffer, 0x42764857u);
}


// ==================== 0x1400014f4: WinHvpHypercall ====================
__int64 __fastcall WinHvpHypercall(unsigned __int16 a1, __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+20h] [rbp-18h]

  HIDWORD(v6) = a2 & 0xFFF;
  LODWORD(v6) = (WinHvpNested != 0 ? 0x80000000 : 0) | a1;
  return WinHvpHypercallRoutine(v6, a3, a4, a5, v6);
}


// ==================== 0x140001548: WinHvpHypercallRoutine ====================
__int64 __fastcall WinHvpHypercallRoutine(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rax

  v4 = 0;
  if ( WinHvpConnected == 0 )
    return 3224702976LL;
  v7 = HvlInvokeHypercall();
  if ( a4 != nullptr )
    *a4 = WORD2(v7) & 0xFFF;
  if ( (_WORD)v7 != 0 )
    return (unsigned __int16)v7 | 0xC0350000;
  return v4;
}


// ==================== 0x1400015b0: WinHvpReleaseFallbackBuffers ====================
void __fastcall WinHvpReleaseFallbackBuffers(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 40);
  if ( v1 == &WinHvpFallbackBuffer2 )
  {
    ExReleaseFastMutex(&WinHvpFallbackMutex);
  }
  else if ( v1 == &WinHvpFallbackBuffer )
  {
    KeReleaseSpinLock(&WinHvpFallbackSpinLock, *(_BYTE *)(a1 + 48));
  }
}


// ==================== 0x140001610: WinHvpReleasePoolBuffers ====================
void __fastcall WinHvpReleasePoolBuffers(__int64 a1)
{
  ExFreeToNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + *(unsigned __int16 *)(a1 + 32),
    *(PVOID *)(a1 + 40));
}


// ==================== 0x140001640: WinHvpSetupHypercall ====================
_QWORD *__fastcall WinHvpSetupHypercall(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v6; // r10d
  struct _NPAGED_LOOKASIDE_LIST *v7; // rcx
  _QWORD *result; // rax
  KIRQL CurrentIrql; // al
  __int64 v10; // rcx

  v6 = *((unsigned __int16 *)WinHvpProcessorToNode + HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(a3 + 40) = 0;
  v7 = (struct _NPAGED_LOOKASIDE_LIST *)((char *)WinHvpNodeToHypercallLookaside + 128 * (unsigned __int64)v6);
  *(_WORD *)(a3 + 32) = v6;
  result = ExAllocateFromNPagedLookasideList(v7);
  *(_QWORD *)(a3 + 40) = result;
  *(_QWORD *)(a3 + 56) = WinHvpReleasePoolBuffers;
  if ( result == nullptr )
  {
    CurrentIrql = KeGetCurrentIrql();
    *(_BYTE *)(a3 + 48) = CurrentIrql;
    if ( CurrentIrql >= 2u )
    {
      *(_BYTE *)(a3 + 48) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      result = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      result = &WinHvpFallbackBuffer2;
    }
    *(_QWORD *)(a3 + 40) = result;
    *(_QWORD *)(a3 + 56) = WinHvpReleaseFallbackBuffers;
  }
  if ( a1 != nullptr )
  {
    v10 = result[2];
    *a1 = v10;
  }
  else
  {
    v10 = 0;
  }
  *(_QWORD *)(a3 + 8) = v10;
  if ( a2 != nullptr )
  {
    result = (_QWORD *)result[4];
    *(_QWORD *)(a3 + 16) = result;
    *a2 = result;
  }
  else
  {
    *(_QWORD *)(a3 + 16) = 0;
  }
  *(_QWORD *)a3 = a3;
  return result;
}


// ==================== 0x140001748: WinHvpSimplePoolHypercall_CallViaMacro ====================
__int64 __fastcall WinHvpSimplePoolHypercall_CallViaMacro(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8

  v2 = 0;
  if ( *(_BYTE *)(a1 + 24) != 0 )
    return WinHvpSlowHypercallRemote();
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 25) != 0 )
  {
    if ( v5 != 0 )
      v2 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL);
    return WinHvpIsolatedHypercall(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 28), v2);
  }
  else
  {
    if ( v5 != 0 )
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL);
    else
      v6 = 0;
    if ( *(_QWORD *)(a1 + 8) != 0 )
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL);
    else
      v7 = 0;
    return WinHvpHypercall(a2, 0, v7, v6, 0);
  }
}


// ==================== 0x1400017c8: WinHvpSpecialListRepHypercall ====================
__int64 __fastcall WinHvpSpecialListRepHypercall(
        unsigned __int16 a1,
        unsigned __int64 a2,
        __m128i *a3,
        unsigned int a4,
        void *a5,
        int a6,
        char *Src,
        unsigned int a8,
        void (__fastcall *a9)(__m128i *, char *, _QWORD),
        __int64 (__fastcall *a10)(char *, _QWORD, __int64),
        void (__fastcall *a11)(__int64 a1),
        unsigned int a12,
        int a13,
        int a14,
        _QWORD *a15)
{
  unsigned int v17; // esi
  unsigned int v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  unsigned int v21; // eax
  unsigned int v22; // eax
  __m128i *v23; // r13
  void (__fastcall *v24)(__int64); // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // ebx
  unsigned int v28; // eax
  unsigned int v29; // r15d
  __m128i *v30; // rcx
  __int64 v31; // r9
  __int64 v32; // r8
  unsigned int v33; // eax
  unsigned int v34; // r15d
  void (*v35)(void); // rax
  char *v36; // rax
  _QWORD v37[9]; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v39; // [rsp+C8h] [rbp+50h] BYREF
  __m128i *v40; // [rsp+D0h] [rbp+58h]
  unsigned int v41; // [rsp+D8h] [rbp+60h] BYREF

  v41 = a4;
  v40 = a3;
  memset(v37, 0, 0x40u);
  *a15 = 0;
  if ( a2 == 0 )
    return (unsigned int)(WinHvpConnected != 0) - 1070268414;
  v17 = a8;
  v18 = 4095;
  if ( a8 != 0 )
    v19 = 0xFF0 / a8;
  else
    v19 = 4095;
  v20 = a12;
  if ( a12 != 0 )
    v21 = 0x1000 / a12;
  else
    v21 = 4095;
  if ( v19 >= v21 )
  {
    if ( a12 == 0 )
      goto LABEL_15;
    v22 = 0x1000 / a12;
  }
  else
  {
    if ( a8 == 0 )
      goto LABEL_15;
    v22 = 0xFF0 / a8;
  }
  v18 = v22;
LABEL_15:
  v23 = nullptr;
  a5 = nullptr;
  v39 = nullptr;
  KeGetCurrentIrql();
  v25 = v37[0];
  v26 = 0xFFFFFFFFLL;
  while ( 1 )
  {
    if ( v25 == 0 )
    {
      WinHvpSetupHypercall(&v39, &a5, (__int64)v37);
      v23 = v39;
      v26 = 0xFFFFFFFFLL;
    }
    v27 = 0;
    v28 = 0xFFFFFFFF;
    v41 = 0;
    if ( a2 < 0xFFFFFFFF )
      v28 = a2;
    if ( v18 >= v28 )
    {
      v29 = 0xFFFFFFFF;
      if ( a2 < 0xFFFFFFFF )
        v29 = a2;
    }
    else
    {
      v29 = v18;
    }
    *v23 = *v40;
    if ( v17 != 0 )
    {
      v30 = v23 + 1;
      if ( a9 != nullptr )
        a9(v30, Src, v29);
      else
        memmove(v30, Src, v17 * v29);
    }
    if ( *(_BYTE *)(v37[0] + 24LL) != 0 )
    {
      v33 = WinHvpSlowHypercallRemote(v37[0], v24, v26);
    }
    else
    {
      if ( *(_QWORD *)(v37[0] + 16LL) != 0 )
        v31 = *(_QWORD *)(*(_QWORD *)(v37[0] + 40LL) + 40LL);
      else
        v31 = 0;
      if ( *(_QWORD *)(v37[0] + 8LL) != 0 )
        v32 = *(_QWORD *)(*(_QWORD *)(v37[0] + 40LL) + 24LL);
      else
        v32 = 0;
      v33 = WinHvpHypercall(a1, v29, v32, v31, (__int64)&v41);
      v25 = v37[0];
      v27 = v41;
    }
    v34 = v33;
    *a15 += v27;
    if ( v27 > a2 )
      v34 = 0x80000005;
    if ( v20 != 0 && v27 != 0 )
    {
      memmove(a11, a5, v20 * v27);
      v25 = v37[0];
    }
    v35 = (void (*)(void))v37[7];
    v24 = WinHvpReleaseFallbackBuffers;
    if ( (void (__fastcall *)(__int64))v37[7] == WinHvpReleaseFallbackBuffers )
    {
      ((void (__fastcall *)(__int64))v37[7])(v25);
      v35 = (void (*)(void))v37[7];
      v25 = 0;
      v37[0] = 0;
    }
    a2 -= v27;
    if ( v34 != 0 || a2 == 0 )
      break;
    v23 = v39;
    v26 = 0xFFFFFFFFLL;
    if ( v27 != 0 )
    {
      if ( v17 != 0 )
      {
        if ( a10 != nullptr )
        {
          v36 = (char *)a10(Src, v27, 0xFFFFFFFFLL);
          v25 = v37[0];
          Src = v36;
        }
        else
        {
          Src += v17 * v27;
        }
      }
      v23 = v39;
      v26 = 0xFFFFFFFFLL;
      if ( v20 != 0 )
      {
        v24 = a11;
        if ( a11 != nullptr )
        {
          v24 = (void (__fastcall *)(__int64))((char *)a11 + v20 * v27);
          a11 = v24;
        }
      }
    }
  }
  if ( v25 != 0 )
    v35();
  return v34;
}


// ==================== 0x140001a84: WinHvpVariableHeaderHypercall ====================
__int64 __fastcall WinHvpVariableHeaderHypercall(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return WinHvpHypercallRoutine(((a2 + 7) << 14) & 0x3FE0000 | 0x7ELL, a3, a4, nullptr);
}


// ==================== 0x140001ac8: WinHvpCleanupIsolation ====================
void WinHvpCleanupIsolation()
{
  ULONG v0; // edi
  struct _GROUP_AFFINITY *p_PreviousAffinity; // rsi
  ULONG ActiveProcessorCount; // ebx
  _QWORD *v3; // rbx
  __int64 i; // rdi
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-30h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-18h] BYREF

  Affinity = 0;
  PreviousAffinity = 0;
  if ( byte_14000D062 != 0 )
  {
    v0 = 0;
    p_PreviousAffinity = &PreviousAffinity;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount != 0 )
    {
      do
      {
        ProcNumber = 0;
        Affinity = 0;
        KeGetProcessorNumberFromIndex(v0, &ProcNumber);
        Affinity.Group = ProcNumber.Group;
        Affinity.Mask = 1LL << ProcNumber.Number;
        KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
        p_PreviousAffinity = nullptr;
        MmUnmapIoSpace(*((PVOID *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 6), 0x1000u);
        ++v0;
      }
      while ( v0 < ActiveProcessorCount );
    }
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  else if ( byte_14000D061 != 0 )
  {
    v3 = &unk_14000D068;
    for ( i = 5; i != 0; --i )
    {
      if ( *v3 != 0 )
      {
        WinHvFreeHostVisiblePages();
        *v3 = 0;
      }
      ++v3;
    }
  }
}


// ==================== 0x140001c0c: WinHvpEnableIsolation ====================
__int64 WinHvpEnableIsolation()
{
  int v8; // ebx
  char v9; // r15
  ULONG ActiveProcessorCount; // edi
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r14
  ULONG i; // esi
  __int64 v13; // rdx
  int VpRegister64Self; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  char v17; // al
  __int64 j; // rbx
  struct _MDL *HostVisiblePages; // rax
  struct _SLIST_ENTRY *v21; // rax
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  __int128 v25; // [rsp+48h] [rbp-38h]
  struct _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+68h] [rbp-18h] BYREF

  v24 = 0;
  v23 = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  v25 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() == 0 )
    goto LABEL_14;
  _RAX = 1073741827;
  __asm { cpuid }
  *(_QWORD *)&v25 = __PAIR64__(_RBX, _RAX);
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    goto LABEL_14;
  _RAX = 1073741836;
  __asm { cpuid }
  v8 = _RBX & 0xF;
  if ( v8 == 0 )
    goto LABEL_14;
  byte_14000D060 = 1;
  if ( v8 == 2 )
  {
    byte_14000D061 = 1;
    byte_14000D062 = 1;
    goto LABEL_6;
  }
  if ( v8 == 3 )
  {
    v17 = 1;
    byte_14000D061 = 1;
  }
  else
  {
LABEL_14:
    v17 = byte_14000D061;
  }
  if ( v17 == 0 )
    return 0;
LABEL_6:
  WinHvpSharedGpaBoundary = HviGetSharedGpaBoundary(_RCX, _RDX);
  v9 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( byte_14000D062 != 0 )
  {
    p_PreviousAffinity = &PreviousAffinity;
    for ( i = 0; i < ActiveProcessorCount; ++i )
    {
      ProcNumber = 0;
      Affinity = 0;
      KeGetProcessorNumberFromIndex(i, &ProcNumber);
      Affinity.Group = ProcNumber.Group;
      Affinity.Mask = 1LL << ProcNumber.Number;
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      v9 = 1;
      p_PreviousAffinity = nullptr;
      VpRegister64Self = WinHvpGetVpRegister64Self(589849, &v23);
      if ( VpRegister64Self < 0 )
        goto LABEL_27;
      LOBYTE(v15) = 1;
      VpRegister64Self = WinHvpValidateAndMapOverlayAddress(v23, v13, v15, &v24);
      if ( VpRegister64Self < 0 )
        goto LABEL_27;
      v16 = v24;
      *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 6) = v24;
      *(_WORD *)(v16 + 4090) = 1;
      *(_DWORD *)(v16 + 4092) = -1;
    }
  }
  else
  {
    InitializeSListHead(&ListHead);
    if ( ActiveProcessorCount > 4 )
      ActiveProcessorCount = 4;
    for ( j = 0; (unsigned int)j <= ActiveProcessorCount; j = (unsigned int)(j + 1) )
    {
      HostVisiblePages = (struct _MDL *)WinHvAllocateHostVisiblePages();
      qword_14000D068[j] = HostVisiblePages;
      if ( HostVisiblePages == nullptr
        || (v21 = (struct _SLIST_ENTRY *)MmMapLockedPagesSpecifyCache(
                                           HostVisiblePages,
                                           0,
                                           MmCached,
                                           nullptr,
                                           0,
                                           0x40000020u)) == nullptr )
      {
        return (unsigned int)-1073741670;
      }
      ExpInterlockedPushEntrySList(&ListHead, v21);
    }
    ListEntry = ExpInterlockedPopEntrySList(&ListHead);
    KeInitializeSpinLock(&SpinLock);
  }
  VpRegister64Self = WinHvpSetIsolatedVpRegister64Self(
                       589826,
                       LOWORD(WinHvpOsVersionInfo.dwBuildNumber)
                     | (((unsigned __int8)word_14000D614
                       | ((LOBYTE(WinHvpOsVersionInfo.dwMinorVersion)
                         | ((unsigned __int64)LOBYTE(WinHvpOsVersionInfo.dwMajorVersion) << 8)
                         | 0x1040000) << 8)) << 16));
  if ( v9 != 0 )
LABEL_27:
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return (unsigned int)VpRegister64Self;
}


// ==================== 0x140001f1c: WinHvpIsIsolated ====================
char WinHvpIsIsolated()
{
  return byte_14000D060;
}


// ==================== 0x140001f2c: WinHvpIsolatedHypercall ====================
__int64 __fastcall WinHvpIsolatedHypercall(unsigned __int16 a1, const void *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // edi
  size_t v5; // rbp
  int v9; // r14d
  KIRQL CurrentIrql; // r12
  __int64 v11; // rsi
  PSLIST_ENTRY v12; // rsi
  char v13; // r14
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v15; // [rsp+20h] [rbp-38h]
  _QWORD v16[6]; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v5 = a3;
  if ( WinHvpConnected == 0 )
    return 3224702976LL;
  v9 = a1;
  v15 = a1;
  if ( byte_14000D062 != 0 )
  {
    CurrentIrql = KfRaiseIrql(0xFu);
    v11 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 6);
    *(_DWORD *)(v11 + 4092) = 1;
    *(_QWORD *)(v11 + 4072) = a4;
    *(_QWORD *)(v11 + 4080) = v15;
    if ( (_DWORD)v5 != 0 )
      memmove((void *)v11, a2, v5);
    sev_vmgexit();
    a4 = *(_QWORD *)(v11 + 4080);
    *(_DWORD *)(v11 + 4092) = -1;
  }
  else
  {
    if ( a3 <= 0x10 )
    {
      memmove(v16, a2, a3);
      if ( (unsigned int)v5 < 0x10 )
        memset((char *)v16 + v5, 0, 16 - v5);
      LOWORD(a4) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))WinHvpIsolatedHypercallDirect)(
                     v9 | 0x10000u,
                     v16[0],
                     v16[1]);
      goto LABEL_18;
    }
    CurrentIrql = KeGetCurrentIrql();
    v12 = ExpInterlockedPopEntrySList(&ListHead);
    if ( v12 != nullptr )
    {
      v13 = 0;
    }
    else
    {
      KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel(&SpinLock);
      v12 = (PSLIST_ENTRY)ListEntry;
      v13 = 1;
    }
    memmove(v12, a2, v5);
    PhysicalAddress = MmGetPhysicalAddress(v12);
    LOWORD(a4) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))WinHvpIsolatedHypercallDirect)(
                   v15,
                   (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
                   a4);
    if ( v13 == 0 )
    {
      ExpInterlockedPushEntrySList(&ListHead, v12);
      goto LABEL_18;
    }
    KeReleaseSpinLockFromDpcLevel(&SpinLock);
  }
  KeLowerIrql(CurrentIrql);
LABEL_18:
  if ( (_WORD)a4 != 0 )
    return (unsigned __int16)a4 | 0xC0350000;
  return v4;
}


// ==================== 0x14000214c: WinHvpReadIsolatedMsr ====================
__int64 __fastcall WinHvpReadIsolatedMsr(unsigned int a1, _QWORD *a2)
{
  __int64 v3; // rsi
  KIRQL v4; // bp
  __int64 v5; // rbx

  v3 = a1;
  if ( byte_14000D062 != 0 )
  {
    v4 = KfRaiseIrql(0xFu);
    v5 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 6);
    *(_DWORD *)(v5 + 4092) = 0;
    *(_QWORD *)(v5 + 920) = 0;
    *(_QWORD *)(v5 + 1008) = 0;
    *(_QWORD *)(v5 + 928) = 0;
    *(_QWORD *)(v5 + 1016) = 0x1C000200000000LL;
    *(_QWORD *)(v5 + 776) = v3;
    *(_QWORD *)(v5 + 912) = 124;
    sev_vmgexit();
    if ( *(_QWORD *)(v5 + 920) != 0 )
      __fastfail(0x3Au);
    *a2 = *(unsigned int *)(v5 + 504) | (*(_QWORD *)(v5 + 784) << 32);
    *(_DWORD *)(v5 + 4092) = -1;
    KeLowerIrql(v4);
  }
  else
  {
    *a2 = WinHvpReadIsolatedMsrDirect(a1);
  }
  return 0;
}


// ==================== 0x14000224c: WinHvpSetIsolatedVpRegister64Self ====================
__int64 __fastcall WinHvpSetIsolatedVpRegister64Self(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int MsrNameFromRegisterName; // eax
  __int64 v4; // r9
  char v6; // [rsp+40h] [rbp+18h] BYREF

  MsrNameFromRegisterName = WinHvpGetMsrNameFromRegisterName(a1, &v6, a3, a2);
  return WinHvpWriteIsolatedMsr(MsrNameFromRegisterName, v4);
}


// ==================== 0x140002274: WinHvpWriteIsolatedMsr ====================
__int64 __fastcall WinHvpWriteIsolatedMsr(unsigned int a1, unsigned __int64 a2)
{
  __int64 v3; // rsi
  KIRQL v4; // bp
  __int64 v5; // rbx

  v3 = a1;
  if ( byte_14000D062 != 0 )
  {
    v4 = KfRaiseIrql(0xFu);
    v5 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 6);
    *(_DWORD *)(v5 + 4092) = 0;
    *(_QWORD *)(v5 + 928) = 0;
    *(_QWORD *)(v5 + 920) = 1;
    *(_QWORD *)(v5 + 1008) = 0x8000000000000000uLL;
    *(_QWORD *)(v5 + 1016) = 0x1C000600000000LL;
    *(_QWORD *)(v5 + 776) = v3;
    *(_QWORD *)(v5 + 504) = (unsigned int)a2;
    *(_QWORD *)(v5 + 784) = HIDWORD(a2);
    *(_QWORD *)(v5 + 912) = 124;
    sev_vmgexit();
    if ( *(_QWORD *)(v5 + 920) != 0 )
      __fastfail(0x3Au);
    *(_DWORD *)(v5 + 4092) = -1;
    KeLowerIrql(v4);
  }
  else
  {
    WinHvpWriteIsolatedMsrDirect(a1);
  }
  return 0;
}


// ==================== 0x140002380: WinHvAllocateOverlayPages ====================
__int64 __fastcall WinHvAllocateOverlayPages(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return WinHvpAllocateOverlayPages(a1, a2);
}


// ==================== 0x1400023a0: WinHvFreeOverlayPages ====================
__int64 __fastcall WinHvFreeOverlayPages(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = byte_14000D061;
  return WinHvpFreeOverlayPages(a1, a2);
}


// ==================== 0x1400023bc: WinHvpAllocateHypervisorVisiblePages ====================
struct _MDL *__fastcall WinHvpAllocateHypervisorVisiblePages(
        int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // r13
  int v6; // esi
  char v7; // r14
  unsigned int v8; // ebp
  ULONG Flags; // esi
  SIZE_T v10; // r12
  struct _MDL *PagesForMdl; // rdi
  unsigned int v12; // r15d
  __int64 v14; // r12
  unsigned int v15; // eax
  PVOID v16; // rax
  char v18; // [rsp+30h] [rbp-38h]

  v5 = a3;
  v6 = a2;
  if ( WinHvpConnected == 0 )
    return nullptr;
  if ( (a2 & 1) != 0 || byte_14000D061 == 0 )
  {
    v7 = 0;
  }
  else
  {
    v6 = a2 | 1;
    v7 = 1;
  }
  v8 = a1 << 12;
  Flags = v6 | 4;
  v10 = (unsigned int)(a1 << 12);
  PagesForMdl = nullptr;
  v12 = 0;
  v18 = v7;
  if ( a3 != 0 )
  {
    v14 = 0;
    do
    {
      v15 = v12++;
      if ( v15 >= a4 )
        break;
      v14 += v5;
      PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)(v14 - 1), 0, v8, MmCached, Flags);
    }
    while ( PagesForMdl == nullptr );
    v7 = v18;
    v10 = v8;
  }
  if ( PagesForMdl == nullptr )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, v10, MmCached, Flags);
    if ( PagesForMdl == nullptr )
      return nullptr;
  }
  if ( a5 != 0 )
  {
    LOBYTE(a2) = 1;
    WinHvpModifyMdlHostVisibility(PagesForMdl, a2);
  }
  v16 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, nullptr, 0, 0x40000020u);
  if ( v16 != nullptr )
  {
    if ( v7 != 0 )
      memset(v16, 0, v10);
  }
  else
  {
    WinHvpReclaimAndFreeHypervisorVisiblePages(PagesForMdl);
    return nullptr;
  }
  return PagesForMdl;
}


// ==================== 0x140002540: WinHvpAllocateOverlayPages ====================
PVOID __fastcall WinHvpAllocateOverlayPages(int a1, char a2)
{
  char v2; // si
  struct _MDL *HypervisorVisiblePages; // rax
  struct _MDL *v4; // rdi
  PVOID inserted; // rbx
  _QWORD Buffer[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = a2 != 0 && byte_14000D060 != 0;
  HypervisorVisiblePages = WinHvpAllocateHypervisorVisiblePages(a1, 32, 0x40000000u, 4u, v2);
  v4 = HypervisorVisiblePages;
  if ( HypervisorVisiblePages == nullptr )
    return nullptr;
  Buffer[0] = HypervisorVisiblePages->MappedSystemVa;
  Buffer[1] = HypervisorVisiblePages;
  ExAcquireFastMutex(&WinHvpOverlayTableLock);
  inserted = RtlInsertElementGenericTable(&WinHvpOverlayTable, Buffer, 0x10u, nullptr);
  ExReleaseFastMutex(&WinHvpOverlayTableLock);
  if ( inserted == nullptr )
  {
    WinHvpReclaimAndFreeHypervisorVisiblePages(v4);
    return nullptr;
  }
  return v4->MappedSystemVa;
}


// ==================== 0x140002610: WinHvpAllocateOverlayTableEntry ====================
__int64 __fastcall WinHvpAllocateOverlayTableEntry(struct _RTL_GENERIC_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(64, ByteSize, 1433815127);
}


// ==================== 0x140002640: WinHvpCompareOverlayTableEntry ====================
__int64 __fastcall WinHvpCompareOverlayTableEntry(
        struct _RTL_GENERIC_TABLE *Table,
        _QWORD *FirstStruct,
        _QWORD *SecondStruct)
{
  if ( *SecondStruct <= *FirstStruct )
    return 2 - (unsigned int)(*SecondStruct < *FirstStruct);
  else
    return 0;
}


// ==================== 0x14000265c: WinHvpFreeOverlayPages ====================
__int64 __fastcall WinHvpFreeOverlayPages(__int64 a1)
{
  _QWORD *v1; // rax
  void *v2; // rbx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[1] = 0;
  Buffer[0] = a1;
  ExAcquireFastMutex(&WinHvpOverlayTableLock);
  v1 = RtlLookupElementGenericTable(&WinHvpOverlayTable, Buffer);
  v2 = (void *)v1[1];
  RtlDeleteElementGenericTable(&WinHvpOverlayTable, v1);
  ExReleaseFastMutex(&WinHvpOverlayTableLock);
  return WinHvpReclaimAndFreeHypervisorVisiblePages(v2);
}


// ==================== 0x1400026f0: WinHvpFreeOverlayTableEntry ====================
void __fastcall WinHvpFreeOverlayTableEntry(struct _RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0);
}


// ==================== 0x140002714: WinHvpModifyMdlHostVisibility ====================
__int64 __fastcall WinHvpModifyMdlHostVisibility(_DWORD *a1, char a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 i; // rcx
  __int64 v10; // rbp
  __int64 result; // rax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned __int64 *)(a1 + 12);
  v4 = (a1[8] + a1[11]) & 0xFFF;
  v5 = (unsigned int)a1[10] + 4095LL;
  v12 = 0;
  v6 = (unsigned __int64)(v4 + v5) >> 12;
  v7 = (unsigned __int64)WinHvpSharedGpaBoundary >> 12;
  if ( (unsigned __int64)WinHvpSharedGpaBoundary >> 12 != 0 && *v2 >= v7 && (_DWORD)v6 != 0 )
  {
    v8 = a1 + 12;
    for ( i = (unsigned int)v6; i != 0; --i )
      *v8++ -= v7;
  }
  v10 = (unsigned int)v6;
  result = WinHvModifySparseGpaPageHostVisibility(-1, a2 != 0 ? 3 : 0, v6, v2, (__int64)&v12);
  if ( a2 != 0 && v7 != 0 && (_DWORD)v6 != 0 )
  {
    do
    {
      *v2++ += v7;
      --v10;
    }
    while ( v10 != 0 );
  }
  return result;
}


// ==================== 0x1400027d8: WinHvpReclaimAndFreeHypervisorVisiblePages ====================
void __fastcall WinHvpReclaimAndFreeHypervisorVisiblePages(struct _MDL *P, char a2)
{
  if ( (P->MdlFlags & 1) != 0 )
    MmUnmapLockedPages(P->MappedSystemVa, P);
  if ( a2 != 0 )
  {
    WinHvpModifyMdlHostVisibility(P, 0);
    P->MdlFlags &= ~0x800u;
  }
  MmFreePagesFromMdl(P);
  ExFreePoolWithTag(P, 0);
}


// ==================== 0x14000284c: WinHvpValidateAndMapOverlayAddress ====================
__int64 __fastcall WinHvpValidateAndMapOverlayAddress(unsigned __int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v6; // rax

  if ( (a1 & 0xFFF) != 0 )
    goto LABEL_4;
  if ( a3 != 0 )
  {
    if ( a1 < WinHvpSharedGpaBoundary )
    {
LABEL_4:
      *a4 = 0;
      return 3221225473LL;
    }
  }
  else if ( WinHvpSharedGpaBoundary != 0 && a1 >= WinHvpSharedGpaBoundary )
  {
    goto LABEL_4;
  }
  v6 = MmMapIoSpaceEx(a1, 4096, 4);
  *a4 = v6;
  return v6 == 0 ? 0xC000009A : 0;
}


// ==================== 0x1400028c0: WinHvPostMessage ====================
__int64 __fastcall WinHvPostMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return WinHvPostMessage2(a1, a2, 0, a3, a4);
}


// ==================== 0x1400028e0: WinHvPostMessage2 ====================
__int64 __fastcall WinHvPostMessage2(int a1, int a2, int a3, const void *a4, size_t Size)
{
  int v9; // edi
  _DWORD *v10; // rdi
  unsigned int v11; // ebx
  _DWORD *v13; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14[8]; // [rsp+30h] [rbp-58h] BYREF

  v13 = nullptr;
  memset(v14, 0, sizeof(v14));
  if ( (a3 & 0xFFFFFFFE) != 0 )
    return 3221225485LL;
  v9 = a3 & 1;
  if ( byte_14000D061 == 0 && v9 != 0 )
    return 3221225485LL;
  if ( Size > 0xF0 )
    return 3221225485LL;
  WinHvpSetupHypercall(&v13, nullptr, (__int64)v14);
  if ( byte_14000D061 != 0 && v9 == 0 )
  {
    BYTE1(v14[3]) = 1;
    HIDWORD(v14[3]) = 256;
  }
  v10 = v13;
  *v13 = a1;
  v10[2] = a2;
  v10[3] = Size;
  memmove(v10 + 4, a4, Size);
  memset((char *)v10 + Size + 16, 0, 240 - Size);
  v11 = WinHvpSimplePoolHypercall_CallViaMacro(v14[0], 0x5Cu);
  ((void (__fastcall *)(__int64))v14[7])(v14[0]);
  return v11;
}


// ==================== 0x140002a00: WinHvSignalEvent ====================
__int64 __fastcall WinHvSignalEvent(int a1, unsigned __int16 a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 v8[8]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD *v9; // [rsp+90h] [rbp+18h] BYREF

  if ( byte_14000D061 != 0 )
  {
    memset(v8, 0, sizeof(v8));
    v9 = nullptr;
    WinHvpSetupHypercall(&v9, nullptr, (__int64)v8);
    v5 = v9;
    BYTE1(v8[3]) = 1;
    HIDWORD(v8[3]) = 8;
    *v9 = a1;
    *((_WORD *)v5 + 2) = a2;
    *((_WORD *)v5 + 3) = 0;
    v4 = WinHvpSimplePoolHypercall_CallViaMacro(v8[0], 0x5Du);
    ((void (__fastcall *)(__int64))v8[7])(v8[0]);
  }
  else
  {
    LODWORD(v7) = a1;
    HIDWORD(v7) = a2;
    return (unsigned int)WinHvpHypercallRoutine(WinHvpNested != 0 ? -2147418019 : 65629, v7, 0, nullptr);
  }
  return v4;
}


// ==================== 0x140002af4: WinHvpSetProcessorPartitionSints ====================
__int64 __fastcall WinHvpSetProcessorPartitionSints(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int *v4; // r14
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 v7; // rbx

  v3 = 5;
  v4 = (unsigned int *)&unk_140006194;
  do
  {
    result = *v4;
    v6 = v3 + (WinHvpNested != 0 ? 659456 : 655360);
    if ( (_DWORD)result != 0 )
    {
      v7 = (unsigned __int8)result | 0x10000LL;
      if ( byte_14000D061 != 0 )
      {
        result = WinHvpSetIsolatedVpRegister64Self(v6, (unsigned __int8)result | 0x10000LL, a3);
        v7 |= 0x100000uLL;
        if ( (int)result < 0 )
          break;
      }
      result = WinHvpSetVpRegister64Self(v6, v7);
      if ( (int)result < 0 )
        break;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 0x10 );
  return result;
}


// ==================== 0x140002b90: WinHvGetSintEventFlags2 ====================
__int64 __fastcall WinHvGetSintEventFlags2(unsigned int a1, int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx

  v3 = a1;
  if ( WinHvpConnected != 0 )
  {
    if ( (a2 & 0xFFFFFFFE) == 0 )
    {
      if ( (a2 & 1) == 0 )
      {
        v4 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 2);
LABEL_6:
        if ( v4 != 0 )
        {
          *a3 = v4 + (v3 << 8);
          return 0;
        }
        return 3224698882LL;
      }
      if ( byte_14000D061 != 0 )
      {
        v4 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 9);
        goto LABEL_6;
      }
    }
    return 3224698885LL;
  }
  return 3224698882LL;
}


// ==================== 0x140002c20: WinHvGetSintMessage ====================
__int64 __fastcall WinHvGetSintMessage(__int64 a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  WinHvGetSintMessage2(a1, 0, &v2);
  return v2;
}


// ==================== 0x140002c50: WinHvGetSintMessage2 ====================
__int64 __fastcall WinHvGetSintMessage2(unsigned int a1, int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx

  v3 = a1;
  if ( WinHvpConnected != 0 )
  {
    if ( (a2 & 0xFFFFFFFE) == 0 )
    {
      if ( (a2 & 1) == 0 )
      {
        v4 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray));
LABEL_6:
        if ( v4 != 0 )
        {
          *a3 = v4 + (v3 << 8);
          return 0;
        }
        return 3224698882LL;
      }
      if ( byte_14000D061 != 0 )
      {
        v4 = *((_QWORD *)WinHvpVpDataPages + 11 * HIDWORD(KeGetPcr()[1].LockArray) + 7);
        goto LABEL_6;
      }
    }
    return 3224698885LL;
  }
  return 3224698882LL;
}


// ==================== 0x140002ce0: WinHvReconnectSynic ====================
__int64 __fastcall WinHvReconnectSynic(__int64 a1)
{
  LOBYTE(a1) = 1;
  return WinHvpConnectToSynic(a1);
}


// ==================== 0x140002d00: WinHvSetEndOfMessage ====================
void __noreturn WinHvSetEndOfMessage()
{
  WinHvSetEndOfMessage2(0);
}


// ==================== 0x140002d20: WinHvSetEndOfMessage2 ====================
__int64 __fastcall WinHvSetEndOfMessage2(int a1)
{
  if ( (a1 & 0xFFFFFFFE) != 0 )
    return 3224698885LL;
  if ( WinHvpConnected != 0 )
    return WinHvpSetVpRegister64Self2(WinHvpNested != 0 ? 659476 : 655380, 0, a1 & 1);
  return 3224698882LL;
}


// ==================== 0x140002d80: WinHvSetSint ====================
__int64 __fastcall WinHvSetSint(__int64 a1, __int64 a2, char a3, char a4, __int64 a5)
{
  __int64 v6; // r9

  v6 = (a3 != 0) | 2u;
  if ( a4 == 0 )
    v6 = a3 != 0;
  return WinHvSetSint2(a1, a2, a5, v6);
}


// ==================== 0x140002dc0: WinHvSetSint2 ====================
__int64 __fastcall WinHvSetSint2(unsigned int a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  USHORT v5; // cx
  KAFFINITY v9; // rbx
  WORD v11; // ax
  struct _GROUP_AFFINITY *p_PreviousAffinity; // rbp
  char v13; // si
  bool v14; // zf
  __int64 v15; // rcx
  int v16; // edi
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-60h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-50h] BYREF

  v5 = *(_WORD *)(a3 + 8);
  PreviousAffinity = 0;
  v9 = *(_QWORD *)a3 & KeQueryGroupAffinity(v5);
  if ( v9 == 0 )
    return 0;
  v11 = *(_WORD *)(a3 + 8);
  p_PreviousAffinity = &PreviousAffinity;
  v13 = 0;
  v14 = !_BitScanForward64((unsigned __int64 *)&v15, v9);
  Affinity = 0;
  Affinity.Group = v11;
  if ( !v14 )
  {
    v13 = 1;
    do
    {
      v9 &= ~(1LL << v15);
      Affinity.Mask = 1LL << v15;
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      p_PreviousAffinity = nullptr;
      v16 = WinHvSetSintOnCurrentProcessor2(a1, a2, a4);
      if ( v16 < 0 )
        goto LABEL_8;
      v14 = !_BitScanForward64((unsigned __int64 *)&v15, v9);
    }
    while ( !v14 );
  }
  v16 = 0;
  if ( v13 != 0 )
LABEL_8:
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return (unsigned int)v16;
}


// ==================== 0x140002ec0: WinHvSetSintOnCurrentProcessor ====================
__int64 __fastcall WinHvSetSintOnCurrentProcessor(__int64 a1, __int64 a2, char a3, char a4)
{
  BOOL v4; // eax
  __int64 v5; // r8

  v4 = a3 != 0;
  v5 = v4 | 2u;
  if ( a4 == 0 )
    v5 = v4;
  return WinHvSetSintOnCurrentProcessor2(a1, a2, v5);
}


// ==================== 0x140002ef0: WinHvSetSintOnCurrentProcessor2 ====================
__int64 __fastcall WinHvSetSintOnCurrentProcessor2(unsigned int a1, unsigned __int8 a2, int a3)
{
  unsigned __int64 v4; // rbx
  int v5; // edi
  unsigned int v6; // esi
  int v7; // ecx

  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  if ( a1 < 0x10 && (a3 & 0xFFFFFFF8) == 0 )
  {
    v4 = a2 | ((unsigned __int64)(a3 & 3) << 16);
    v5 = a3 & 4;
    v6 = a1 + (WinHvpNested != 0 ? 659456 : 655360);
    if ( byte_14000D061 != 0 )
    {
      v7 = WinHvpSetIsolatedVpRegister64Self(v6, v4, a1);
      v4 |= v5 == 0 ? 0x100000 : 0;
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    else if ( (a3 & 4) != 0 )
    {
      return (unsigned int)-1070268411;
    }
    return (unsigned int)WinHvpSetVpRegister64Self2(v6, v4, 0);
  }
  return 3224698885LL;
}


// ==================== 0x140002fb4: WinHvpConnectToSynic ====================
void __fastcall WinHvpConnectToSynic(char a1)
{
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r12
  char v3; // r14
  ULONG ActiveProcessorCount; // esi
  int v5; // ebx
  ULONG v6; // ebx
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _PROCESSOR_NUMBER ProcNumber[2]; // [rsp+20h] [rbp-40h] BYREF
  struct _RTL_BITMAP BitMapHeader; // [rsp+28h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-18h] BYREF

  p_PreviousAffinity = &PreviousAffinity;
  *(_QWORD *)&ProcNumber[0].Group = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  v3 = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  RtlInitializeBitMap(&BitMapHeader, WinHvpSynicProcessorsBitmap, ActiveProcessorCount);
  v5 = WinHvpNested != 0 ? 0x1000 : 0;
  ExAcquireFastMutex(&WinHvpSynicChangeLock);
  if ( (int)WinHvpGetVpRegister64Self((unsigned int)(v5 + 655377), ProcNumber) < 0 )
    goto LABEL_14;
  if ( *(_QWORD *)&ProcNumber[0].Group != 1 )
    goto LABEL_14;
  v6 = 0;
  if ( ActiveProcessorCount == 0 )
    goto LABEL_14;
  do
  {
    v7 = 0;
    if ( RtlTestBit(&BitMapHeader, v6) != 0 )
    {
      if ( a1 == 0 )
        goto LABEL_11;
      v7 = 1;
    }
    ProcNumber[0] = 0;
    Affinity = 0;
    KeGetProcessorNumberFromIndex(v6, ProcNumber);
    Affinity.Group = ProcNumber[0].Group;
    Affinity.Mask = 1LL << ProcNumber[0].Number;
    KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
    p_PreviousAffinity = nullptr;
    v3 = 1;
    if ( v7 != 0 )
      WinHvpDisableSynic();
    if ( (int)WinHvpEnableSynic() < 0 )
      goto LABEL_13;
    WinHvpSetProcessorPartitionSints(v9, v8, v10);
    RtlSetBit(&BitMapHeader, v6);
LABEL_11:
    ++v6;
  }
  while ( v6 < ActiveProcessorCount );
  if ( v3 != 0 )
LABEL_13:
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
LABEL_14:
  ExReleaseFastMutex(&WinHvpSynicChangeLock);
}


// ==================== 0x140003180: WinHvpDisableSynic ====================
__int64 WinHvpDisableSynic()
{
  char *v0; // rbx
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // r8

  v0 = (char *)WinHvpVpDataPages + 88 * HIDWORD(KeGetPcr()[1].LockArray);
  WinHvpDisableSynicComponent(v0, WinHvpNested != 0 ? 659475 : 655379, 0);
  result = WinHvpDisableSynicComponent(v0 + 16, WinHvpNested != 0 ? 659474 : 655378, 0);
  if ( byte_14000D061 != 0 )
  {
    LOBYTE(v2) = 1;
    WinHvpDisableSynicComponent(v0 + 56, 655379, v2);
    LOBYTE(v3) = 1;
    return WinHvpDisableSynicComponent(v0 + 72, 655378, v3);
  }
  return result;
}


// ==================== 0x140003218: WinHvpDisableSynicComponent ====================
void __fastcall WinHvpDisableSynicComponent(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( *(_BYTE *)(a1 + 10) != 0 )
  {
    if ( (int)WinHvpGetVpRegister64Self2(a2, &v7) >= 0 )
    {
      LOBYTE(v6) = a3;
      WinHvpSetVpRegister64Self2(a2, v7 & 0xFFFFFFFFFFFFFFFEuLL, v6);
    }
    *(_BYTE *)(a1 + 10) = 0;
  }
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    MmUnmapIoSpace(*(PVOID *)a1, 0x1000u);
    *(_BYTE *)(a1 + 9) = 0;
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    WinHvpFreeOverlayPages(*(_QWORD *)a1);
    *(_BYTE *)(a1 + 8) = 0;
  }
  *(_QWORD *)a1 = 0;
}


// ==================== 0x1400032c0: WinHvpEnableSynic ====================
__int64 WinHvpEnableSynic()
{
  char *v0; // rdi
  int VpRegister64Self2; // ebx
  unsigned int v2; // esi
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v0 = (char *)WinHvpVpDataPages + 88 * HIDWORD(KeGetPcr()[1].LockArray);
  VpRegister64Self2 = WinHvpEnableSynicComponent(v0, WinHvpNested != 0 ? 659475 : 655379, 0);
  if ( VpRegister64Self2 < 0
    || (WinHvpEnableSynicComponent(v0 + 16, WinHvpNested != 0 ? 659474 : 655378, 0),
        v2 = WinHvpNested != 0 ? 659472 : 655376,
        (VpRegister64Self2 = WinHvpGetVpRegister64Self2(v2, &v7)) < 0)
    || (v7 |= 1uLL, (VpRegister64Self2 = WinHvpSetVpRegister64Self2(v2, v7, 0)) < 0) )
  {
    WinHvpDisableSynic();
  }
  else if ( byte_14000D061 != 0 )
  {
    LOBYTE(v3) = 1;
    WinHvpEnableSynicComponent(v0 + 56, 655379, v3);
    LOBYTE(v4) = 1;
    WinHvpEnableSynicComponent(v0 + 72, 655378, v4);
    if ( (int)WinHvpGetVpRegister64Self2(655376, &v7) >= 0 )
    {
      LOBYTE(v5) = 1;
      WinHvpSetVpRegister64Self2(655376, v7 | 1, v5);
    }
  }
  return (unsigned int)VpRegister64Self2;
}


// ==================== 0x1400033f0: WinHvpEnableSynicComponent ====================
__int64 __fastcall WinHvpEnableSynicComponent(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  int v8; // esi
  __int16 v9; // di
  PVOID OverlayPages; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PHYSICAL_ADDRESS v12; // r8
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  result = WinHvpGetVpRegister64Self2(a2, &v13);
  v8 = result;
  if ( (int)result >= 0 )
  {
    v9 = v13;
    if ( WinHvpCpuManagement != 0 || WinHvpNested != 0 || byte_14000D061 != 0 && a3 == 0 || (v13 & 1) != 0 )
    {
      PhysicalAddress.QuadPart = v13 & 0xFFFFFFFFFFFFF000uLL;
      v8 = WinHvpValidateAndMapOverlayAddress(v13 & 0xFFFFFFFFFFFFF000uLL, v7, a3 == 0, (__int64 *)a1);
      if ( v8 < 0 )
        goto LABEL_9;
      *(_BYTE *)(a1 + 9) = 1;
    }
    else
    {
      OverlayPages = WinHvpAllocateOverlayPages(1, 0);
      *(_QWORD *)a1 = OverlayPages;
      if ( OverlayPages == nullptr )
      {
        v8 = -1073741670;
        goto LABEL_9;
      }
      *(_BYTE *)(a1 + 8) = 1;
      PhysicalAddress = MmGetPhysicalAddress(OverlayPages);
    }
    *(_BYTE *)(a1 + 10) = 0;
    if ( (v9 & 1) != 0 )
      return (unsigned int)v8;
    LOBYTE(v12.LowPart) = a3;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))WinHvpSetVpRegister64Self2)(
           a2,
           v9 & 0xFFE | PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFF000uLL | 1,
           (PHYSICAL_ADDRESS)v12.QuadPart);
    if ( v8 >= 0 )
    {
      *(_BYTE *)(a1 + 10) = 1;
      return (unsigned int)v8;
    }
LABEL_9:
    WinHvpDisableSynicComponent(a1, a2, a3);
    return (unsigned int)v8;
  }
  return result;
}


// ==================== 0x140003520: WinHvGetCurrentVpIndex ====================
__int64 __fastcall WinHvGetCurrentVpIndex(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  v3 = 0;
  result = WinHvpGetVpRegister64Self(WinHvpNested != 0 ? 593923 : 589827, &v3);
  *a1 = v3;
  return result;
}


// ==================== 0x140003580: WinHvGetVpRegisters ====================
__int64 __fastcall WinHvGetVpRegisters(
        __int64 a1,
        __int32 a2,
        unsigned __int8 a3,
        unsigned int a4,
        char *a5,
        _QWORD *a6,
        void (__fastcall *a7)(__int64 a1))
{
  void *v8; // [rsp+20h] [rbp-78h]
  int v9; // [rsp+28h] [rbp-70h]
  int v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  __m128i v12; // [rsp+80h] [rbp-18h] BYREF

  v12.m128i_i64[0] = a1;
  v12.m128i_i32[2] = a2;
  v12.m128i_i32[3] = a3;
  return WinHvpSpecialListRepHypercall(0x50u, a4, &v12, a4, v8, v9, a5, 4u, nullptr, nullptr, a7, 0x10u, v10, v11, a6);
}


// ==================== 0x140003610: WinHvNtProcessorToVpIndex ====================
__int64 __fastcall WinHvNtProcessorToVpIndex(unsigned int a1, _DWORD *a2)
{
  if ( a1 >= WinHvpMaximumProcessorCount )
    return 3221225473LL;
  if ( *((_BYTE *)WinHvpProcessorToVpIndex + 8 * a1 + 4) == 0 )
    return 3224698882LL;
  *a2 = *((_DWORD *)WinHvpProcessorToVpIndex + 2 * a1);
  return 0;
}


// ==================== 0x140003650: WinHvProcessorNumberToVpIndex ====================
__int64 __fastcall WinHvProcessorNumberToVpIndex(struct _PROCESSOR_NUMBER a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  ULONG ProcessorIndexFromNumber; // eax
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  ProcNumber = a1;
  v3 = 0xC0000001;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
  if ( ProcessorIndexFromNumber != -1 )
    return (unsigned int)WinHvNtProcessorToVpIndex(ProcessorIndexFromNumber, a2);
  return v3;
}


// ==================== 0x1400036a0: WinHvSetVpRegisters ====================
__int64 __fastcall WinHvSetVpRegisters(
        __int64 a1,
        __int32 a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned __int64 v7; // rdi
  int v11; // r8d
  unsigned int v12; // r9d
  void *v14; // [rsp+20h] [rbp-88h]
  int v15; // [rsp+28h] [rbp-80h]
  int v16; // [rsp+60h] [rbp-48h]
  int v17; // [rsp+68h] [rbp-40h]
  __m128i v18; // [rsp+80h] [rbp-28h] BYREF
  _QWORD Src[2]; // [rsp+90h] [rbp-18h] BYREF

  v7 = a4;
  v18.m128i_i64[1] = 0;
  if ( KeGetCurrentIrql() <= 2u )
  {
    Src[0] = a5;
    Src[1] = a6;
    v18.m128i_i64[0] = a1;
    v18.m128i_i32[2] = a2;
    v18.m128i_i32[3] = a3;
    return WinHvpSpecialListRepHypercall(
             0x51u,
             v7,
             &v18,
             v12,
             v14,
             v15,
             (char *)Src,
             0x20u,
             (void (__fastcall *)(__m128i *, char *, _QWORD))WinHvpSetVpRegisterBuilder,
             (__int64 (__fastcall *)(char *, _QWORD, __int64))WinHvpSetVpRegisterAdvancer,
             nullptr,
             0,
             v16,
             v17,
             a7);
  }
  else
  {
    LOBYTE(v11) = a3;
    return WinHvpSetVpRegistersElevated(a1, a2, v11, v7, a5, a6, (__int64)a7);
  }
}


// ==================== 0x1400037d4: WinHvpGetMsrNameFromRegisterName ====================
__int64 __fastcall WinHvpGetMsrNameFromRegisterName(int a1, _BYTE *a2)
{
  *a2 = 0;
  if ( a1 > 655377 )
  {
    if ( a1 > 659464 )
    {
      if ( a1 <= 659471 )
        return (unsigned int)(a1 + 1073086608);
      return (unsigned int)(a1 + 1073086576);
    }
    if ( a1 > 659457 || a1 != 655378 && a1 != 655379 && (unsigned int)(a1 - 655380) > 1 )
      return (unsigned int)(a1 + 1073086608);
LABEL_29:
    *a2 = 1;
    return (unsigned int)(a1 + 1073086576);
  }
  if ( a1 == 655377 )
    goto LABEL_29;
  if ( a1 > 655364 )
  {
    if ( a1 < 655374 || (unsigned int)(a1 - 655374) <= 1 )
      return (unsigned int)(a1 + 1073086608);
    goto LABEL_29;
  }
  if ( a1 == 655364 )
    return (unsigned int)(a1 + 1073086608);
  if ( a1 > 589858 )
  {
    if ( a1 == 593923 )
      return 1073745922;
    return (unsigned int)(a1 + 1073086608);
  }
  switch ( a1 )
  {
    case 576:
      return 1073741858;
    case 589826:
      return 0x40000000;
    case 589827:
      return 1073741826;
    case 589828:
      return 1073741856;
    case 589849:
      return 3221291312LL;
    case 589858:
      return 1073742050;
    default:
      return 1073742048;
  }
}


// ==================== 0x14000392c: WinHvpGetVpRegister64Self ====================
__int64 __fastcall WinHvpGetVpRegister64Self(__int64 a1, __int64 a2)
{
  return WinHvpGetVpRegister64Self2(a1, a2);
}


// ==================== 0x140003944: WinHvpGetVpRegister64Self2 ====================
__int64 __fastcall WinHvpGetVpRegister64Self2(int a1)
{
  unsigned int MsrNameFromRegisterName; // eax
  unsigned int v2; // r9d
  _QWORD *v3; // r10
  char v4; // r11
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 0;
  MsrNameFromRegisterName = WinHvpGetMsrNameFromRegisterName(a1, v6);
  if ( v4 != 0 && (v6[0] == (_BYTE)v2 || byte_14000D061 == (_BYTE)v2) )
    return 3224698885LL;
  if ( v6[0] == (_BYTE)v2 || v4 != 0 || byte_14000D061 == (_BYTE)v2 )
    *v3 = __readmsr(MsrNameFromRegisterName);
  else
    return (unsigned int)WinHvpReadIsolatedMsr(MsrNameFromRegisterName, v3);
  return v2;
}


// ==================== 0x1400039d0: WinHvpSetVpRegister64Self ====================
__int64 __fastcall WinHvpSetVpRegister64Self(__int64 a1, __int64 a2)
{
  return WinHvpSetVpRegister64Self2(a1, a2, 0);
}


// ==================== 0x1400039e8: WinHvpSetVpRegister64Self2 ====================
__int64 __fastcall WinHvpSetVpRegister64Self2(int a1)
{
  unsigned int MsrNameFromRegisterName; // ecx
  unsigned int v2; // r9d
  unsigned __int64 v3; // r10
  char v4; // r11
  char v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  MsrNameFromRegisterName = WinHvpGetMsrNameFromRegisterName(a1, &v6);
  if ( v4 != 0 && (v6 == (_BYTE)v2 || byte_14000D061 == (_BYTE)v2) )
    return 3224698885LL;
  if ( v6 == (_BYTE)v2 || v4 != 0 || byte_14000D061 == (_BYTE)v2 )
    __writemsr(MsrNameFromRegisterName, v3);
  else
    return (unsigned int)WinHvpWriteIsolatedMsr(MsrNameFromRegisterName, v3);
  return v2;
}


// ==================== 0x140003a70: WinHvpSetVpRegisterAdvancer ====================
_QWORD *__fastcall WinHvpSetVpRegisterAdvancer(_QWORD *a1, unsigned int a2)
{
  *a1 += 4LL * a2;
  a1[1] += 16LL * a2;
  return a1;
}


// ==================== 0x140003aa0: WinHvpSetVpRegisterBuilder ====================
__int64 __fastcall WinHvpSetVpRegisterBuilder(__m128i *a1, unsigned int **a2, int a3)
{
  unsigned int *v3; // r9
  __m128i *i; // r10
  __int64 result; // rax
  __m128i v6; // xmm0

  v3 = *a2;
  for ( i = (__m128i *)a2[1]; a3 != 0; --a3 )
  {
    result = *v3++;
    a1->m128i_i32[0] = result;
    a1 += 2;
    v6 = *i++;
    a1[-1] = v6;
  }
  return result;
}


// ==================== 0x140003ad4: WinHvpSetVpRegistersElevated ====================
__int64 __fastcall WinHvpSetVpRegistersElevated(
        __int64 a1,
        int a2,
        char a3,
        unsigned int a4,
        int *a5,
        __int128 *a6,
        _QWORD *a7)
{
  unsigned int v7; // esi
  __int64 result; // rax
  unsigned int v14; // edi
  _OWORD *v15; // rcx
  __int64 v16; // r9
  __int128 *v17; // rdx
  int *v18; // r8
  int v19; // eax
  __int128 v20; // xmm0
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v22; // rcx
  _DWORD v23[64]; // [rsp+130h] [rbp+0h] BYREF
  __int64 BaseAddress; // [rsp+230h] [rbp+100h] BYREF
  int v25; // [rsp+238h] [rbp+108h]
  char v26; // [rsp+23Ch] [rbp+10Ch]
  char v27; // [rsp+23Dh] [rbp+10Dh]
  __int16 v28; // [rsp+23Eh] [rbp+10Eh]
  _BYTE v29[240]; // [rsp+240h] [rbp+110h] BYREF

  v7 = a4;
  if ( a4 != 0 )
  {
    *a7 = 0;
    memset(v29, 0, sizeof(v29));
    BaseAddress = a1;
    v25 = a2;
    v26 = a3;
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      v23[0] = 0;
      if ( v7 > 7 )
        break;
      v14 = v7;
      if ( v7 != 0 )
        goto LABEL_7;
LABEL_9:
      PhysicalAddress = MmGetPhysicalAddress(&BaseAddress);
      result = WinHvpHypercall(0x51u, v14, PhysicalAddress.QuadPart, 0, (__int64)v23);
      v22 = v23[0];
      *a7 += v23[0];
      v7 -= v23[0];
      a5 += v22;
      a6 += v22;
      if ( (_DWORD)result != 0 || v7 == 0 )
        return result;
    }
    v14 = 7;
LABEL_7:
    v15 = &v29[16];
    v16 = v14;
    v17 = a6;
    v18 = a5;
    do
    {
      v19 = *v18++;
      *((_DWORD *)v15 - 4) = v19;
      v20 = *v17++;
      *v15 = v20;
      v15 += 2;
      --v16;
    }
    while ( v16 != 0 );
    goto LABEL_9;
  }
  return (unsigned int)(WinHvpConnected != 0) - 1070268414;
}


// ==================== 0x140003c40: WinHvDisablePartitionVtl ====================
__int64 __fastcall WinHvDisablePartitionVtl(__int64 a1, char a2, char a3)
{
  _OWORD *v6; // rax
  unsigned int v7; // ebx
  __int64 v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = nullptr;
  memset(v9, 0, sizeof(v9));
  WinHvpSetupHypercall(&v10, nullptr, (__int64)v9);
  v6 = v10;
  *v10 = 0;
  *(_QWORD *)v6 = a1;
  *((_BYTE *)v6 + 8) = a2;
  *((_BYTE *)v6 + 9) = a3;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v9[0], 0xEu);
  ((void (__fastcall *)(__int64))v9[7])(v9[0]);
  return v7;
}


// ==================== 0x140003cd0: WinHvDisableVpVtl ====================
__int64 __fastcall WinHvDisableVpVtl(__int64 a1, int a2, char a3, char a4)
{
  _OWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = nullptr;
  memset(v11, 0, sizeof(v11));
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v11);
  v8 = v12;
  *v12 = 0;
  *(_QWORD *)v8 = a1;
  *((_DWORD *)v8 + 2) = a2;
  *((_BYTE *)v8 + 12) = a3;
  *((_BYTE *)v8 + 13) = a4;
  v9 = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0x10u);
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return v9;
}


// ==================== 0x140003d70: WinHvEnablePartitionVtl ====================
__int64 __fastcall WinHvEnablePartitionVtl(__int64 a1, char a2, char a3, char a4, char a5)
{
  _OWORD *v9; // rdx
  char v10; // cl
  __int64 v12[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = nullptr;
  memset(v12, 0, sizeof(v12));
  WinHvpSetupHypercall(&v13, nullptr, (__int64)v12);
  v9 = v13;
  *v13 = 0;
  *(_QWORD *)v9 = a1;
  *((_BYTE *)v9 + 8) = a2;
  v10 = *((_BYTE *)v9 + 9) ^ (a3 ^ *((_BYTE *)v9 + 9)) & 1;
  *((_BYTE *)v9 + 9) = v10 ^ (v10 ^ (2 * a4)) & 2 ^ (v10 ^ (v10 ^ (2 * a4)) & 2 ^ (4 * a5)) & 4;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro(v12[0], 0xDu);
  ((void (__fastcall *)(__int64))v12[7])(v12[0]);
  return (unsigned int)a1;
}


// ==================== 0x140003e40: WinHvEnableVpVtl ====================
__int64 __fastcall WinHvEnableVpVtl(__int64 a1, int a2, char a3, _OWORD *a4)
{
  _DWORD *v8; // rbx
  __int128 v9; // xmm0
  __int64 v11[8]; // [rsp+20h] [rbp-58h] BYREF
  void *v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = nullptr;
  memset(v11, 0, sizeof(v11));
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v11);
  v8 = v12;
  memset(v12, 0, 0xF0u);
  *(_QWORD *)v8 = a1;
  v8[2] = a2;
  *((_BYTE *)v8 + 12) = a3;
  v8 += 4;
  *(_OWORD *)v8 = *a4;
  *((_OWORD *)v8 + 1) = a4[1];
  *((_OWORD *)v8 + 2) = a4[2];
  *((_OWORD *)v8 + 3) = a4[3];
  *((_OWORD *)v8 + 4) = a4[4];
  *((_OWORD *)v8 + 5) = a4[5];
  *((_OWORD *)v8 + 6) = a4[6];
  v8 += 32;
  v9 = a4[7];
  a4 += 8;
  *((_OWORD *)v8 - 1) = v9;
  *(_OWORD *)v8 = *a4;
  *((_OWORD *)v8 + 1) = a4[1];
  *((_OWORD *)v8 + 2) = a4[2];
  *((_OWORD *)v8 + 3) = a4[3];
  *((_OWORD *)v8 + 4) = a4[4];
  *((_OWORD *)v8 + 5) = a4[5];
  LODWORD(v8) = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0xFu);
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return (unsigned int)v8;
}


// ==================== 0x140003f70: WinHvControlHypervisorIptTrace ====================
__int64 __fastcall WinHvControlHypervisorIptTrace(void *Src, void *a2)
{
  int v4; // ebx
  __int64 v6[9]; // [rsp+20h] [rbp-48h] BYREF
  void *v7; // [rsp+70h] [rbp+8h] BYREF
  void *Srca; // [rsp+80h] [rbp+18h] BYREF

  memset(v6, 0, 0x40u);
  v7 = nullptr;
  Srca = nullptr;
  WinHvpSetupHypercall(&v7, &Srca, (__int64)v6);
  memmove(v7, Src, 0x820u);
  v4 = WinHvpSimplePoolHypercall_CallViaMacro(v6[0], 0xE9u);
  if ( v4 >= 0 )
    memmove(a2, Srca, 0x1000u);
  ((void (__fastcall *)(__int64))v6[7])(v6[0]);
  return (unsigned int)v4;
}


// ==================== 0x140004020: WinHvQueryReferenceCounter ====================
__int64 __fastcall WinHvQueryReferenceCounter(__int64 a1)
{
  if ( WinHvpConnected != 0 )
    return WinHvpGetVpRegister64Self(589828, a1);
  else
    return 3224698882LL;
}


// ==================== 0x140004050: WinHvpFreeAllVpDataPages ====================
void WinHvpFreeAllVpDataPages()
{
  if ( WinHvpVpDataPages != nullptr )
  {
    ExFreePoolWithTag(WinHvpVpDataPages, 0x55764857u);
    WinHvpVpDataPages = nullptr;
  }
}


// ==================== 0x140004088: HviGetEnlightenmentInformation ====================
__int64 HviGetEnlightenmentInformation()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741828;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x1400040c8: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x140004108: HviGetSharedGpaBoundary ====================
__int64 __fastcall HviGetSharedGpaBoundary(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible(a1, a2) == 0 )
    return 0;
  _RAX = 1073741827;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    return 0;
  _RAX = 1073741836;
  __asm { cpuid }
  if ( (_RBX & 0x20) != 0 )
    return 1LL << (((unsigned int)_RBX >> 6) & 0x3F);
  else
    return 0;
}


// ==================== 0x14000418c: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x1400041e8: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x140004300: __cpu_features_init ====================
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


// ==================== 0x1400043d0: _sev_vmgexit ====================
void sev_vmgexit()
{
  __asm { repne vmmcall }
}


// ==================== 0x140004430: WinHvpReadIsolatedMsrDirect ====================
void WinHvpReadIsolatedMsrDirect()
{
  JUMPOUT(0x140004449LL);
}


// ==================== 0x140004460: WinHvpWriteIsolatedMsrDirect ====================
void WinHvpWriteIsolatedMsrDirect()
{
  JUMPOUT(0x14000447ELL);
}


// ==================== 0x140004a00: __memset_repmovs ====================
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


// ==================== 0x140004a80: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140004b00: __memset_spec_ermsb ====================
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


// ==================== 0x140004c40: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x140004cc0: __memset_spec_plain ====================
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


// ==================== 0x140010010: DllUnload ====================
__int64 DllUnload()
{
  if ( WinHvpDllLoadSuccessful != 0 )
  {
    if ( WinHvpRunningLoopback != 0 )
    {
      WinHvpCleanupHypercallSupport();
      WinHvpTeardownNumaMaps();
    }
    else
    {
      WinHvpCleanupIsolation();
      WinHvpConnected = 0;
      WinHvpTeardownVpIndexCache();
      WinHvpCleanupSynicSupport();
      WinHvpCleanupHypercallSupport();
      WinHvpFreeAllVpDataPages();
      WinHvpTeardownNumaMaps();
      WinHvpEnvUninit();
    }
  }
  wil_UninitializeFeatureStaging();
  if ( WinHvpRegistryPath.Buffer != nullptr )
  {
    ExFreePoolWithTag(WinHvpRegistryPath.Buffer, 0x55764857u);
    WinHvpRegistryPath.Buffer = nullptr;
  }
  return 0;
}


// ==================== 0x140010094: WinHvpEnvInit ====================
__int64 WinHvpEnvInit()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[0] = 1835034;
  v1[1] = L"\\Driver\\WinHv";
  return IoCreateDriver(v1, WinHvpHypervisorDriverInitialization);
}


// ==================== 0x1400100d4: WinHvpEnvUninit ====================
__int64 WinHvpEnvUninit()
{
  __int64 result; // rax

  if ( WinHvpHypervisorDriver != 0 )
  {
    result = IoDeleteDriver();
    WinHvpHypervisorDriver = 0;
  }
  return result;
}


// ==================== 0x140010104: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( g_wil_details_featureChangeNotification != 0 )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}


// ==================== 0x14001015c: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}


// ==================== 0x1400101c4: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  _QWORD *i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x14001027c: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x1400102b4: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x1400103d0: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = wil_details_featureDescriptors_a; ; i = v3 + 7 )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}


// ==================== 0x140010430: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14001044c: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_a;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}


// ==================== 0x140010500: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  _QWORD *i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = wil_details_featureDescriptors_a; ; i = v4 + 7 )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x1400105b4: WinHvpConnectToHypervisor ====================
NTSTATUS WinHvpConnectToHypervisor()
{
  NTSTATUS result; // eax

  if ( !HviIsAnyHypervisorPresent() )
    return -1070264320;
  if ( !HviIsHypervisorMicrosoftCompatible() || !WinHvpCheckPartitionPrivileges() )
    return -1070268386;
  if ( WinHvpRunningLoopback != 0 )
    return -1070264320;
  result = WinHvpSetHypervisorInformation();
  if ( result >= 0 )
    WinHvpConnected = 1;
  return result;
}


// ==================== 0x140010608: WinHvpDisconnectFromHypervisor ====================
void WinHvpDisconnectFromHypervisor()
{
  WinHvpConnected = 0;
}


// ==================== 0x140010618: WinHvpCleanupHypercallSupport ====================
__int64 WinHvpCleanupHypercallSupport()
{
  unsigned __int8 i; // bl

  if ( WinHvpNodeToHypercallLookaside != nullptr )
  {
    for ( i = 0; i < (unsigned int)WinHvpNodeCount; ++i )
      ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + i);
    ExFreePoolWithTag(WinHvpNodeToHypercallLookaside, 0x4C764857u);
  }
  WinHvpNodeToHypercallLookaside = nullptr;
  return WinHvpTeardownNodeInfo();
}


// ==================== 0x14001068c: WinHvpInitializeFallbackHypercallBuffers ====================
__int64 WinHvpInitializeFallbackHypercallBuffers()
{
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  KeInitializeSpinLock(&WinHvpFallbackSpinLock);
  qword_14000D040 = (__int64)&WinHvpFallbackInputBuffer;
  qword_14000D048 = MmGetPhysicalAddress(&WinHvpFallbackInputBuffer).QuadPart;
  qword_14000D050 = (__int64)&WinHvpFallbackOutputBuffer;
  PhysicalAddress = MmGetPhysicalAddress(&WinHvpFallbackOutputBuffer);
  WinHvpFallbackMutex.Owner = nullptr;
  WinHvpFallbackMutex.Contention = 0;
  WinHvpFallbackMutex.Count = 1;
  qword_14000D058 = PhysicalAddress.QuadPart;
  KeInitializeEvent(&WinHvpFallbackMutex.Event, SynchronizationEvent, 0);
  qword_14000D010 = (__int64)&WinHvpDispatchFallbackInputBuffer;
  qword_14000D020 = (__int64)&WinHvpDispatchFallbackOutputBuffer;
  qword_14000D018 = MmGetPhysicalAddress(&WinHvpDispatchFallbackInputBuffer).QuadPart;
  qword_14000D028 = MmGetPhysicalAddress(&WinHvpDispatchFallbackOutputBuffer).QuadPart;
  return 0;
}


// ==================== 0x14001076c: WinHvpInitializeHypercallLookasideBuffer ====================
__int64 WinHvpInitializeHypercallLookasideBuffer()
{
  unsigned int v0; // ebx
  unsigned __int8 v1; // di
  ULONG Tag; // edx
  unsigned __int64 v3; // rsi
  PVOID v4; // rax

  WinHvpNodeInfo = (PVOID)ExAllocatePool2(64, 40LL * (unsigned int)WinHvpNodeCount, 1182156887);
  if ( WinHvpNodeInfo == nullptr )
    return (unsigned int)-1073741670;
  v0 = 0;
  WinHvpNodeToHypercallLookaside = (PVOID)ExAllocatePool2(
                                            66,
                                            (unsigned __int64)(unsigned int)WinHvpNodeCount << 7,
                                            1282820183);
  if ( WinHvpNodeToHypercallLookaside == nullptr )
  {
    WinHvpTeardownNodeInfo();
    return (unsigned int)-1073741670;
  }
  v1 = 0;
  if ( WinHvpNodeCount != 0 )
  {
    Tag = 0;
    do
    {
      v3 = (unsigned __int64)v1 << 7;
      ExInitializeNPagedLookasideList(
        (PNPAGED_LOOKASIDE_LIST)((char *)WinHvpNodeToHypercallLookaside + v3),
        (PALLOCATE_FUNCTION)WinHvpAllocateHypercallBuffer,
        (PFREE_FUNCTION)WinHvpFreeHypercallBuffer,
        0x200u,
        0x30u,
        Tag,
        0);
      v4 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)WinHvpNodeToHypercallLookaside + v3));
      if ( v4 != nullptr )
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)WinHvpNodeToHypercallLookaside + v3), v4);
      Tag = ++v1;
    }
    while ( v1 < (unsigned int)WinHvpNodeCount );
  }
  return v0;
}


// ==================== 0x1400108ac: WinHvpSlowHypercallRemote ====================
__int64 WinHvpSlowHypercallRemote()
{
  return 3224698882LL;
}


// ==================== 0x1400108c0: WinHvRetargetDeviceInterrupt ====================
__int64 __fastcall WinHvRetargetDeviceInterrupt(__int64 a1, __int64 a2, __m128i *a3, const void *a4, size_t Size)
{
  __m128i *v9; // rcx
  __int64 v10; // rcx
  _QWORD v12[8]; // [rsp+20h] [rbp-48h] BYREF
  __m128i *v13; // [rsp+70h] [rbp+8h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = nullptr;
  WinHvpSetupHypercall(&v13, nullptr, (__int64)v12);
  v9 = v13;
  *v13 = 0;
  v9[1] = 0;
  v9[2] = 0;
  v9[3].m128i_i64[0] = 0;
  v9->m128i_i64[0] = a1;
  LODWORD(a1) = Size;
  v9->m128i_i64[1] = a2;
  v9[1] = *a3;
  memmove(&v9[2].m128i_u64[1], a4, (unsigned int)a1);
  LODWORD(a1) = WinHvpVariableHeaderHypercall(v10, (int)a1 - 16, *(_QWORD *)(v12[5] + 24LL), 0);
  ((void (__fastcall *)(_QWORD))v12[7])(v12[0]);
  return (unsigned int)a1;
}


// ==================== 0x140010988: WinHvAllocateHostVisiblePages ====================
struct _MDL *WinHvAllocateHostVisiblePages()
{
  char IsIsolated; // al

  IsIsolated = WinHvpIsIsolated();
  return WinHvpAllocateHypervisorVisiblePages(1, 0, 0, 0, IsIsolated);
}


// ==================== 0x1400109b4: WinHvFreeHostVisiblePages ====================
void WinHvFreeHostVisiblePages()
{
  char IsIsolated; // al
  struct _MDL *v1; // rcx

  IsIsolated = WinHvpIsIsolated();
  WinHvpReclaimAndFreeHypervisorVisiblePages(v1, IsIsolated);
}


// ==================== 0x1400109d0: WinHvpCleanupSynicSupport ====================
void WinHvpCleanupSynicSupport()
{
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r14
  char v1; // si
  ULONG ActiveProcessorCount; // edi
  ULONG v3; // ebx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-40h] BYREF
  struct _RTL_BITMAP BitMapHeader; // [rsp+28h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  if ( WinHvpSynicProcessorsBitmap != nullptr )
  {
    p_PreviousAffinity = &PreviousAffinity;
    v1 = 0;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    RtlInitializeBitMap(&BitMapHeader, WinHvpSynicProcessorsBitmap, ActiveProcessorCount);
    v3 = 0;
    if ( ActiveProcessorCount != 0 )
    {
      do
      {
        if ( RtlTestBit(&BitMapHeader, v3) != 0 )
        {
          ProcNumber = 0;
          Affinity = 0;
          KeGetProcessorNumberFromIndex(v3, &ProcNumber);
          Affinity.Group = ProcNumber.Group;
          Affinity.Mask = 1LL << ProcNumber.Number;
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          p_PreviousAffinity = nullptr;
          v1 = 1;
          WinHvpDisableSynic();
        }
        ++v3;
      }
      while ( v3 < ActiveProcessorCount );
      if ( v1 != 0 )
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    RtlClearAllBits(&BitMapHeader);
    ExFreePoolWithTag(WinHvpSynicProcessorsBitmap, 0x55764857u);
    WinHvpSynicProcessorsBitmap = nullptr;
  }
}


// ==================== 0x140010b3c: WinHvpTeardownNodeInfo ====================
void WinHvpTeardownNodeInfo()
{
  if ( WinHvpNodeInfo != nullptr )
  {
    ExFreePoolWithTag(WinHvpNodeInfo, 0x46764857u);
    WinHvpNodeInfo = nullptr;
  }
}


// ==================== 0x140010b74: WinHvpBuildVpIndexCache ====================
__int64 WinHvpBuildVpIndexCache()
{
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r12
  unsigned int v1; // ebx
  ULONG ActiveProcessorCount; // r15d
  ULONG v3; // edi
  __int64 v4; // rsi
  __int64 v5; // r14
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-30h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-18h] BYREF

  p_PreviousAffinity = &PreviousAffinity;
  Affinity = 0;
  PreviousAffinity = 0;
  v1 = 0;
  WinHvpProcessorToVpIndex = (PVOID)ExAllocatePool2(64, 8LL * (unsigned int)WinHvpMaximumProcessorCount, 1433815127);
  if ( WinHvpProcessorToVpIndex != nullptr )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v3 = 0;
    if ( ActiveProcessorCount != 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        ProcNumber = 0;
        Affinity = 0;
        KeGetProcessorNumberFromIndex(v3, &ProcNumber);
        Affinity.Group = ProcNumber.Group;
        Affinity.Mask = 1LL << ProcNumber.Number;
        KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
        p_PreviousAffinity = nullptr;
        if ( (int)WinHvGetCurrentVpIndex((char *)WinHvpProcessorToVpIndex + v5) >= 0 )
          *((_BYTE *)WinHvpProcessorToVpIndex + v4 + 4) = 1;
        ++v3;
        v5 += 8;
        v4 += 8;
      }
      while ( v3 < ActiveProcessorCount );
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
  }
  else
  {
    v1 = 0xC000009A;
    WinHvpTeardownVpIndexCache();
  }
  return v1;
}


// ==================== 0x140010cd0: WinHvpTeardownVpIndexCache ====================
void WinHvpTeardownVpIndexCache()
{
  if ( WinHvpProcessorToVpIndex != nullptr )
  {
    ExFreePoolWithTag(WinHvpProcessorToVpIndex, 0x55764857u);
    WinHvpProcessorToVpIndex = nullptr;
  }
}


// ==================== 0x140012010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x140012080: DllInitialize ====================
__int64 __fastcall DllInitialize(PCUNICODE_STRING SourceString)
{
  int v3; // ebx

  _security_init_cookie();
  WinHvpRegistryPath.Buffer = (PWSTR)ExAllocatePool2(64, SourceString->Length, 1433815127);
  if ( WinHvpRegistryPath.Buffer == nullptr )
    return 3221225626LL;
  WinHvpRegistryPath.MaximumLength = SourceString->Length;
  RtlCopyUnicodeString(&WinHvpRegistryPath, SourceString);
  wil_InitializeFeatureStaging();
  v3 = WinHvpInitialize();
  if ( v3 < 0 )
  {
    ExFreePoolWithTag(WinHvpRegistryPath.Buffer, 0x55764857u);
    WinHvpRegistryPath.Buffer = nullptr;
    wil_UninitializeFeatureStaging();
  }
  return (unsigned int)v3;
}


// ==================== 0x140012120: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __debugbreak();
}


// ==================== 0x140012130: WinHvpHypervisorDriverInitialization ====================
__int64 __fastcall WinHvpHypervisorDriverInitialization(__int64 a1)
{
  WinHvpHypervisorDriver = a1;
  return 0;
}


// ==================== 0x140012144: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = wil_details_featureDescriptors_a; ; i = v2 + 56 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &g_wil_details_featureChangeNotification) != 0 )
        g_wil_details_featureChangeNotification = 0;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x140012208: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = RtlQueryFeatureConfiguration(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = v4 + 7;
    *(_QWORD *)*v4 = v5;
  }
  return result;
}


// ==================== 0x1400122f0: WinHvpBuildNumaMaps ====================
__int64 WinHvpBuildNumaMaps()
{
  unsigned int v0; // esi
  USHORT HighestNodeNumber; // ax
  USHORT v2; // bp
  unsigned __int64 v3; // rbx
  WORD v4; // di
  __int64 v6; // rcx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  ProcNumber = 0;
  WinHvpMaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  WinHvpProcessorToNode = (PVOID)ExAllocatePool2(64, (unsigned int)(2 * WinHvpMaximumProcessorCount), 1433815127);
  if ( WinHvpProcessorToNode != nullptr )
  {
    memset(&WinHvpNodeToProcessorMask, 0, 0x400u);
    WinHvpNodeCount = 1;
    HighestNodeNumber = KeQueryHighestNodeNumber();
    v2 = 0;
    WinHvpNodeCount = HighestNodeNumber + 1;
    if ( HighestNodeNumber != -1 )
    {
      do
      {
        KeQueryNodeActiveAffinity(v2, (PGROUP_AFFINITY)&WinHvpNodeToProcessorMask + v2, nullptr);
        v3 = *((_QWORD *)&WinHvpNodeToProcessorMask + 2 * v2);
        v4 = *((_WORD *)&WinHvpNodeToProcessorMask + 8 * v2 + 4);
        while ( _BitScanForward64((unsigned __int64 *)&v6, v3) )
        {
          ProcNumber.Number = v6;
          v3 ^= 1LL << v6;
          ProcNumber.Group = v4;
          ProcNumber.Reserved = 0;
          *((_WORD *)WinHvpProcessorToNode + KeGetProcessorIndexFromNumber(&ProcNumber)) = v2;
        }
        ++v2;
      }
      while ( v2 < (unsigned int)WinHvpNodeCount );
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v0;
}


// ==================== 0x14001242c: WinHvpTeardownNumaMaps ====================
void WinHvpTeardownNumaMaps()
{
  if ( WinHvpProcessorToNode != nullptr )
  {
    ExFreePoolWithTag(WinHvpProcessorToNode, 0x55764857u);
    WinHvpProcessorToNode = nullptr;
    WinHvpNodeCount = 0;
  }
}


// ==================== 0x140012468: WinHvpInitialize ====================
__int64 WinHvpInitialize()
{
  int v0; // ebx

  HviGetHypervisorFeatures();
  WinHvpCpuManagement = 0;
  WinHvpOsVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&WinHvpOsVersionInfo);
  v0 = WinHvpBuildNumaMaps();
  if ( v0 >= 0 )
  {
    v0 = WinHvpEnvInit();
    if ( v0 >= 0 )
    {
      WinHvpVpDataPages = (PVOID)ExAllocatePool2(64, (unsigned int)(88 * WinHvpMaximumProcessorCount), 1433815127);
      if ( WinHvpVpDataPages != nullptr
        && (WinHvpSynicProcessorsBitmap = (PULONG)ExAllocatePool2(
                                                    64,
                                                    4
                                                  * ((unsigned __int64)(unsigned int)(WinHvpMaximumProcessorCount + 31) >> 5),
                                                    1433815127),
            WinHvpSynicProcessorsBitmap != nullptr) )
      {
        WinHvpSynicChangeLock.Owner = nullptr;
        WinHvpSynicChangeLock.Contention = 0;
        WinHvpSynicChangeLock.Count = 1;
        KeInitializeEvent(&WinHvpSynicChangeLock.Event, SynchronizationEvent, 0);
        v0 = WinHvpInitializeHypercallLookasideBuffer();
        if ( v0 < 0 || (v0 = WinHvpInitializeFallbackHypercallBuffers()) < 0 )
        {
          WinHvpCleanupHypercallSupport();
        }
        else
        {
          WinHvpOverlayTableLock.Owner = nullptr;
          WinHvpOverlayTableLock.Contention = 0;
          WinHvpOverlayTableLock.Count = 1;
          KeInitializeEvent(&WinHvpOverlayTableLock.Event, SynchronizationEvent, 0);
          RtlInitializeGenericTable(
            &WinHvpOverlayTable,
            (PRTL_GENERIC_COMPARE_ROUTINE)WinHvpCompareOverlayTableEntry,
            (PRTL_GENERIC_ALLOCATE_ROUTINE)WinHvpAllocateOverlayTableEntry,
            (PRTL_GENERIC_FREE_ROUTINE)WinHvpFreeOverlayTableEntry,
            nullptr);
          if ( !HviIsAnyHypervisorPresent() )
          {
LABEL_14:
            WinHvpDllLoadSuccessful = 1;
            return 0;
          }
          v0 = WinHvpConnectToHypervisor();
          if ( v0 >= 0 )
          {
            v0 = WinHvpEnableIsolation();
            if ( v0 >= 0 )
            {
              v0 = WinHvpBuildVpIndexCache();
              if ( v0 >= 0 )
              {
                WinHvpConnectToSynic(0);
                goto LABEL_14;
              }
            }
          }
        }
      }
      else
      {
        v0 = -1073741670;
      }
    }
  }
  WinHvpTeardownVpIndexCache();
  WinHvpCleanupSynicSupport();
  WinHvpCleanupHypercallSupport();
  WinHvpCleanupIsolation();
  WinHvpDisconnectFromHypervisor();
  WinHvpFreeAllVpDataPages();
  WinHvpTeardownNumaMaps();
  WinHvpEnvUninit();
  return (unsigned int)v0;
}

