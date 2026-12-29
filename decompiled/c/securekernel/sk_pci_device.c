// Binary: securekernel.exe
// Group:  sk_pci_device.c
// Functions: 49

// ==================== 0x140024434: SkhalpAcSetDmaTargetProperties ====================
__int64 SkhalpAcSetDmaTargetProperties()
{
  return 3221225659LL;
}


// ==================== 0x14007d934: SkhalAccessPciDevice ====================
__int64 __fastcall SkhalAccessPciDevice(
        char a1,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        void *a9)
{
  unsigned int v11; // r9d
  int v12; // r11d
  int v14; // edx
  int v15; // ecx
  ULONG_PTR v16; // [rsp+30h] [rbp-28h]
  size_t Size; // [rsp+38h] [rbp-20h]

  if ( (unsigned __int8)SkhalPciEnabled() == 0 )
    return 3221225474LL;
  if ( v11 > 0xFF )
    return 3221225486LL;
  v14 = a5;
  if ( a5 >= 0x20 || a6 >= 8 )
    return 3221225486LL;
  v15 = a7;
  if ( a7 > 0x1000 || a7 + a8 > 0x1000 )
    return 3221225488LL;
  if ( a9 == nullptr )
    return 3221225485LL;
  LODWORD(Size) = a8;
  LODWORD(v16) = a7;
  LOBYTE(v15) = a1;
  LOBYTE(v14) = a2;
  return SkhalpPciAccessDeviceInternal(v15, v14, v12, v11, a5, a6, v16, Size, a9);
}


// ==================== 0x14007d9f8: SkhalConfigureSecureAtsDevice ====================
__int64 SkhalConfigureSecureAtsDevice()
{
  __int64 v0; // rdx
  _DWORD *v1; // rcx
  __int64 v2; // r10
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // edi
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 FunctionInTree; // rax
  unsigned int v13; // r11d
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int8 v17[8]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-40h] BYREF
  int v19; // [rsp+58h] [rbp-30h]
  int v20; // [rsp+5Ch] [rbp-2Ch]

  v17[0] = KeGetCurrentIrql();
  if ( (unsigned __int8)SkhalPciEnabled() == 0 )
    return 3221225659LL;
  if ( *v1 == 2 )
  {
    v5 = (unsigned int)v1[1];
    if ( (unsigned int)v5 >= 0xFFFF || *(_BYTE *)(v2 + 9) >= 0x20u || *(_BYTE *)(v2 + 10) >= 8u )
    {
      return (unsigned int)-1073741810;
    }
    else
    {
      v6 = 0;
      if ( *(_BYTE *)v0 != 0 )
      {
        v7 = 26;
        v6 = 32 * (*(_DWORD *)(v0 + 4) & 0x1F);
      }
      else
      {
        v7 = 17;
      }
      SkhalpPciAcquireSegmentFunctionTreeLock(v5, v17);
      LOBYTE(v9) = *(_BYTE *)(v8 + 9);
      LOBYTE(v10) = *(_BYTE *)(v8 + 8);
      LOBYTE(v11) = *(_BYTE *)(v8 + 10);
      FunctionInTree = SkhalpPciFindFunctionInTree(*(unsigned int *)(v8 + 4), v10, v9, v11);
      v14 = FunctionInTree;
      if ( FunctionInTree != 0 && (*(_DWORD *)(FunctionInTree + 40) & 1) != 0 )
      {
        if ( *(_WORD *)(FunctionInTree + 364) != 0 )
        {
          v15 = *(_QWORD *)(FunctionInTree + 32);
          if ( *(_DWORD *)(v15 + 100) == 1 )
          {
            v16 = *(_QWORD *)(v15 + 136);
            if ( v16 != -1 && *(_DWORD *)(v15 + 144) == 0 )
            {
              LOBYTE(v14) = v17[0];
              SkhalpPciReleaseSegmentFunctionTreeLock(v13, v14);
              if ( v16 <= 0x3FFFFFFFFFFFFFFFLL )
              {
                v18[0] = -1;
                v18[1] = v16;
                v19 = v7;
                v20 = v6;
                return (unsigned int)ShvlpInitiateFastHypercall(256, (unsigned int)v18, 24, 0, 0, 0, 0);
              }
              else
              {
                return (unsigned int)-1073741811;
              }
            }
          }
        }
        v4 = 0xC0000184;
      }
      else
      {
        v4 = 0xC000000E;
      }
      LOBYTE(v14) = v17[0];
      SkhalpPciReleaseSegmentFunctionTreeLock(v13, v14);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v4;
}


// ==================== 0x14007dbac: SkhalpPciHandleDmaTargetExposeToVtl0 ====================
__int64 __fastcall SkhalpPciHandleDmaTargetExposeToVtl0(__int64 a1, __int64 a2, char a3)
{
  __int64 *v6; // rcx
  char v7; // r9
  unsigned int v8; // ebx
  __int64 *i; // rax

  v7 = SkAcquireSpinLockExclusive(a1 + 480);
  if ( a3 != 0 )
  {
    *(_DWORD *)(a1 + 484) = *(_QWORD *)(a1 + 464) != a1 + 464;
LABEL_3:
    v8 = 0;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 484) != 0 )
    {
      v6 = (__int64 *)(a1 + 464);
      for ( i = *(__int64 **)(a1 + 464); i != v6; i = (__int64 *)*i )
      {
        if ( *((_BYTE *)i + 16) == *(_BYTE *)(a2 + 14) )
        {
          *(_DWORD *)(a1 + 484) = 0;
          goto LABEL_3;
        }
      }
    }
    v8 = 0xC0000010;
  }
  LOBYTE(v6) = v7;
  *(_DWORD *)(a1 + 480) = 0;
  SkeLowerIrql(v6);
  return v8;
}


// ==================== 0x14007dd24: SkhalpPciSetDmaTargetProperties ====================
__int64 __fastcall SkhalpPciSetDmaTargetProperties(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v5; // rcx
  char v6; // r8

  if ( *a2 != 1 )
    return 3221225659LL;
  v5 = *(_QWORD *)(a1 + 80);
  v6 = a3 & 1;
  if ( (a3 & 2) != 0 )
    return SkhalpPciHandleDmaTargetExposeToVtl0(v5, (__int64)a2, v6);
  else
    return 0;
}


// ==================== 0x14007e878: SkhalDmaDetachDevice ====================
__int64 __fastcall SkhalDmaDetachDevice(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  LOBYTE(a3) = *a1 != 1;
  SkhalDmapTargetToHv(a1, &v4, a3);
  v5[0] = -1;
  v5[1] = v4;
  return ShvlpInitiateFastHypercall(196, (unsigned int)v5, 16, 0, 0, 0, 0);
}


// ==================== 0x14007e8f4: SkhalDmaInitializeDevice ====================
__int64 __fastcall SkhalDmaInitializeDevice(__int64 a1)
{
  __int64 result; // rax
  int v3; // r8d
  _QWORD *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h]

  v7 = 0;
  result = SkhalDmapTargetToHv(a1, &v7, 0);
  if ( (int)result < 0 )
    return result;
  LODWORD(v8) = v3 & v8;
  HIDWORD(v8) = -1;
  if ( *(_DWORD *)a1 == 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 32) != -1 )
        return 3221226768LL;
      if ( (int)SkhalDmapGetNextFreeLogicalId() >= 0 )
      {
        result = ShvlRegisterDeviceId(&v7, *v6);
LABEL_13:
        if ( (int)result < 0 )
          return result;
      }
    }
    return ShvlAttachDeviceDomain(v8, v7);
  }
  if ( *(_DWORD *)a1 != 2 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 32) != -1 )
    return 3221226768LL;
  result = SkhalDmapGetNextFreeLogicalId();
  if ( (int)result >= 0 )
  {
    result = ShvlRegisterDeviceId(&v7, *v4);
    if ( (int)result >= 0 )
    {
      LOBYTE(v5) = 1;
      result = SkhalDmapTargetToHv(a1, &v7, v5);
      goto LABEL_13;
    }
  }
  return result;
}


// ==================== 0x14007e9c0: SkhalDmapGetNextFreeLogicalId ====================
__int64 __fastcall SkhalDmapGetNextFreeLogicalId(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rax

  v1 = _InterlockedIncrement64(&SkhalDmapCurrentLogicalId);
  *a1 = v1;
  if ( v1 <= 0x3FFFFFFFFFFFFFFFLL )
    return 0;
  *a1 = -1;
  return 3221225626LL;
}


// ==================== 0x14007e9f8: SkhalDmapTargetToHv ====================
__int64 __fastcall SkhalDmapTargetToHv(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // r10d
  int v5; // ecx

  v3 = 0;
  *(_QWORD *)a2 = 0;
  if ( a3 != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) == -1 )
      return (unsigned int)-1073741811;
    else
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 32) & 0x3FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v5 = *(_DWORD *)a1 - 1;
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)a2 = 0xC000000000000000uLL;
        if ( *(_DWORD *)(a1 + 16) != 0 )
        {
          *(_DWORD *)a2 = **(_DWORD **)(a1 + 24);
          *(_DWORD *)(a2 + 4) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL) ^ *(_DWORD *)(a2 + 4)) & 0x3FFFFFFF;
        }
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      *(_QWORD *)a2 = 0x4000000000000000LL;
      *(_WORD *)(a2 + 2) = *(_WORD *)(a1 + 8);
      *(_WORD *)a2 = *(unsigned __int8 *)(a1 + 14)
                   | (unsigned __int16)(8
                                      * (*(unsigned __int8 *)(a1 + 13)
                                       | (unsigned __int16)(32 * *(unsigned __int8 *)(a1 + 12))));
    }
  }
  return v3;
}


// ==================== 0x14007eabc: SkhalpDmaDeleteEnabler ====================
void __fastcall SkhalpDmaDeleteEnabler(_QWORD *a1)
{
  _QWORD *StackBase; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  unsigned int v10; // edi
  __int64 i; // rdx
  _DWORD *DmaTarget; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  _BYTE v18[8]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-40h] BYREF

  v18[0] = 0;
  if ( a1[2] != 0 )
  {
    SkhalpLaFreeAddressState(a1 + 6);
    StackBase = KeGetPcr()->NtTib.StackBase;
    if ( StackBase != nullptr )
    {
      v3 = StackBase[18];
      if ( v3 != 0 )
        --*(_WORD *)(v3 + qword_140150160);
    }
    RtlAcquireSRWLockExclusive(&SkhalpDmaEnablerListLock);
    v4 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (_QWORD *)*(v5 = (_QWORD *)a1[1]) != a1 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    RtlReleaseSRWLockExclusive(&SkhalpDmaEnablerListLock);
    v7 = KeGetPcr()->NtTib.StackBase;
    if ( v7 != nullptr )
    {
      v8 = v7[18];
      if ( v8 != 0
        && (*(_WORD *)(qword_140150160 + v8))++ == 0xFFFF
        && *(_QWORD *)(qword_140150170 + v8) != qword_140150170 + v7[17]
        && *(_WORD *)(qword_140150168 + v8) == 0 )
      {
        SkiCheckForKernelApcDelivery(qword_140150170, v8, v6);
      }
    }
    v10 = 0;
    for ( i = 0; ; i = v10 )
    {
      DmaTarget = (_DWORD *)SkpnpDeviceNodeGetDmaTarget(a1[2], i, v18);
      if ( DmaTarget == nullptr )
        break;
      if ( v18[0] != 0 )
      {
        v15 = SkhalDmaDetachDevice(DmaTarget, v13, v14);
        if ( v15 < 0 )
          SkeBugCheckEx(0x1D9u, 2u, v15, (ULONG_PTR)(a1 + 3), 0);
      }
      ++v10;
    }
    v16 = a1[3];
    v19[1] = 0;
    v19[0] = -1;
    v19[2] = v16;
    v17 = ShvlpInitiateFastHypercall(197, (unsigned int)v19, 24, 0, 0, 0, 0);
    if ( v17 < 0 )
      SkeBugCheckEx(0x1D9u, 0, v17, (ULONG_PTR)(a1 + 3), 0);
  }
}


// ==================== 0x14007ec88: SkhalpDmaDeleteMapping ====================
void __fastcall SkhalpDmaDeleteMapping(__int64 *BugCheckParameter4)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  v1 = *BugCheckParameter4;
  if ( *BugCheckParameter4 != 0 )
  {
    v3 = *((_DWORD *)BugCheckParameter4 + 6);
    v4 = BugCheckParameter4[2];
    v5 = *(_QWORD *)(v1 + 24);
    LODWORD(BugCheckParameter2) = v3;
    v6 = ShvlUnmapDeviceGpaPages(v5, v4, &BugCheckParameter2);
    if ( v6 < 0 || (_DWORD)BugCheckParameter2 != *((_DWORD *)BugCheckParameter4 + 6) )
      SkeBugCheckEx(
        0x121u,
        v6,
        (unsigned int)BugCheckParameter2,
        *((unsigned int *)BugCheckParameter4 + 6),
        (ULONG_PTR)BugCheckParameter4);
    SkhalpLaDelete(v1 + 48, BugCheckParameter4[2]);
    SkFreePool(512);
    SkobDereferenceObject(BugCheckParameter4[1]);
    SkobDereferenceObject(*BugCheckParameter4);
  }
}


// ==================== 0x14007ed1c: SkhalpDmapGetDomainId ====================
__int64 __fastcall SkhalpDmapGetDomainId(__int64 a1)
{
  unsigned int v2; // ebx
  _QWORD *StackBase; // rdx
  __int64 v4; // rdx
  int v5; // ecx
  _QWORD *v6; // rcx
  __int64 v7; // r8

  *(_QWORD *)a1 = 0;
  v2 = 0;
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v4 = StackBase[18];
    if ( v4 != 0 )
      --*(_WORD *)(v4 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkhalpDmaCurrentDomainLock);
  v5 = SkhalpDmaCurrentDomainId;
  if ( (unsigned int)(SkhalpDmaCurrentDomainId - 1) > 0xFFFFFFFD )
  {
    v2 = 0xC000009A;
  }
  else
  {
    *(_DWORD *)(a1 + 4) = SkhalpDmaCurrentDomainId;
    SkhalpDmaCurrentDomainId = v5 + 1;
  }
  RtlReleaseSRWLockExclusive(&SkhalpDmaCurrentDomainLock);
  v6 = KeGetPcr()->NtTib.StackBase;
  if ( v6 != nullptr )
  {
    v7 = v6[18];
    if ( v7 != 0
      && (*(_WORD *)(qword_140150160 + v7))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v7) != qword_140150170 + v6[17]
      && *(_WORD *)(qword_140150168 + v7) == 0 )
    {
      SkiCheckForKernelApcDelivery(qword_140150168, qword_140150170, v7);
    }
  }
  return v2;
}


// ==================== 0x14007f1a8: SkhalAcpiGetDeviceInformation ====================
__int64 __fastcall SkhalAcpiGetDeviceInformation(__int64 a1, char *a2)
{
  __int64 v2; // rax
  const char *v3; // r10
  unsigned int v4; // ecx
  unsigned int v6; // r9d
  _DWORD *v7; // rdx
  size_t v8; // rdx
  NTSTATUS v9; // r9d
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // r10
  __int64 v13; // r11

  v2 = *(_QWORD *)(a1 + 80);
  v3 = nullptr;
  v4 = 0;
  v6 = *(_DWORD *)(v2 + 16);
  if ( v6 == 0 )
    return (unsigned int)-1073741275;
  v7 = *(_DWORD **)(v2 + 8);
  do
  {
    if ( *v7 == 0 )
      v3 = (const char *)(*(_QWORD *)(v2 + 8) + 32LL * v4 + 8);
    ++v4;
    v7 += 8;
  }
  while ( v4 < v6 );
  if ( v3 != nullptr )
  {
    v9 = RtlStringCchCopyA(a2, (size_t)v7, v3);
    if ( v9 >= 0 )
    {
      v9 = RtlStringCchCopyA((NTSTRSAFE_PSTR)(v11 + 9), v8, (NTSTRSAFE_PCSTR)(v10 + 9));
      if ( v9 >= 0 )
      {
        *(_BYTE *)(v13 + 18) = *(_BYTE *)(v12 + 18);
        *(_WORD *)(v13 + 20) = *(_WORD *)(v12 + 20);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v9;
}


// ==================== 0x14007f350: SkhalpPciAccessDeviceInternal ====================
__int64 __fastcall SkhalpPciAccessDeviceInternal(
        char a1,
        char a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        ULONG_PTR a7,
        size_t Size,
        _WORD *a9)
{
  __int64 v9; // rbp
  unsigned int i; // r11d
  int v14; // r8d
  __int64 v15; // r10
  int v16; // r9d
  __int64 v17; // rcx
  signed __int64 v18; // rbx
  int v19; // eax
  unsigned __int8 CurrentIrql; // r13
  __int64 LocalTemporaryMapping; // r8
  _WORD *v22; // rdx
  int v23; // r10d
  unsigned int v24; // r11d
  __int64 v25; // rcx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  unsigned int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r9
  int Request; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-68h]
  int v35; // [rsp+28h] [rbp-60h]

  v9 = a4;
  for ( i = 0; i < SkhalPciMcfgTableCount; ++i )
  {
    v14 = SkhalPciMcfgTable;
    v15 = 16LL * i;
    if ( a3 == *(unsigned __int16 *)(v15 + SkhalPciMcfgTable + 52)
      && a4 >= *(_BYTE *)(v15 + SkhalPciMcfgTable + 54)
      && a4 <= *(_BYTE *)(v15 + SkhalPciMcfgTable + 55) )
    {
      v16 = a6;
      v17 = a5 + 32 * v9;
      v18 = *(_QWORD *)(v15 + SkhalPciMcfgTable + 44) + ((a6 + 8 * v17) << 12);
      if ( v18 != 0 )
      {
        if ( a2 != 0 )
        {
          LOBYTE(v14) = v9;
          LOBYTE(v17) = a1;
          LOBYTE(v16) = a5;
          v19 = SkhalpPciPreProcessWriteRequest(v17, a3, v14, v16, a6, a7, Size, (__int64)a9);
          if ( v19 < 0 )
            SkeBugCheckEx(0xC0u, v19, 0x4766634D000002F6uLL, v18, (unsigned int)a7);
        }
        if ( SkpgBugCheckActive != 0 )
        {
          CurrentIrql = 15;
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(0xFu);
          SkAcquireSpinLockExclusiveAtDpcLevel(&SkphalPciConfigLock);
        }
        LocalTemporaryMapping = SkmmCreateLocalTemporaryMapping(v17, v18 >> 12, 1058);
        v22 = a9;
        v23 = Size;
        v24 = a7;
        if ( a2 != 0 )
        {
          if ( (_DWORD)Size != 0 )
          {
            do
            {
              v25 = (v23 & 3) + 4LL * (v24 & 3);
              if ( PCIDeref[v25] != 0 )
              {
                if ( PCIDeref[v25] == 2 )
                {
                  v26 = 2;
                  *(_WORD *)(v24 + LocalTemporaryMapping) = *v22;
                }
                else
                {
                  v26 = 1;
                  *(_BYTE *)(v24 + LocalTemporaryMapping) = *(_BYTE *)v22;
                }
              }
              else
              {
                v26 = 4;
                *(_DWORD *)(v24 + LocalTemporaryMapping) = *(_DWORD *)v22;
              }
              v24 += v26;
              v22 = (_WORD *)((char *)v22 + v26);
              v23 -= v26;
            }
            while ( v23 != 0 );
          }
        }
        else if ( (_DWORD)Size != 0 )
        {
          do
          {
            v27 = (v23 & 3) + 4LL * (v24 & 3);
            if ( PCIDeref[v27] != 0 )
            {
              if ( PCIDeref[v27] == 2 )
              {
                v28 = 2;
                *v22 = *(_WORD *)(v24 + LocalTemporaryMapping);
              }
              else
              {
                v28 = 1;
                *(_BYTE *)v22 = *(_BYTE *)(v24 + LocalTemporaryMapping);
              }
            }
            else
            {
              v28 = 4;
              *(_DWORD *)v22 = *(_DWORD *)(v24 + LocalTemporaryMapping);
            }
            v24 += v28;
            v22 = (_WORD *)((char *)v22 + v28);
            v23 -= v28;
          }
          while ( v23 != 0 );
        }
        SkmmReleaseLocalTemporaryMapping(LocalTemporaryMapping, v22);
        if ( SkpgBugCheckActive == 0 )
        {
          LOBYTE(v30) = CurrentIrql;
          SkphalPciConfigLock = 0;
          SkeLowerIrql(v30);
        }
        if ( a2 == 0 )
        {
          LOBYTE(v31) = v9;
          LOBYTE(v29) = CurrentIrql;
          LOBYTE(v30) = a1;
          LOBYTE(v35) = a6;
          LOBYTE(BugCheckParameter4) = a5;
          Request = SkhalpPciPostProcessReadRequest(v30, v29, a3, v31, BugCheckParameter4, v35);
          if ( Request < 0 )
            SkeBugCheckEx(0xC0u, Request, 0x4766634D0000032FuLL, v18, (unsigned int)a7);
        }
        return 0;
      }
      break;
    }
  }
  if ( a2 == 0 )
    memset_0(a9, 255, (unsigned int)Size);
  return 0;
}


// ==================== 0x14007f928: SkhalPciClearDecodesForSecureDevices ====================
void __fastcall SkhalPciClearDecodesForSecureDevices(__int64 a1, __int64 a2)
{
  _QWORD *i; // rbx
  _QWORD *j; // rdi
  int v4; // eax

  for ( i = (_QWORD *)SkhalpPciSegHead; i != nullptr; i = (_QWORD *)*i )
  {
    for ( j = (_QWORD *)i[3]; j != nullptr; j = (_QWORD *)*j )
    {
      LOBYTE(a2) = 1;
      v4 = SkhalpPciTraverseDeviceTree(j, a2, SkhalpPciClearDecodesForSecureDevice, 0);
      if ( v4 < 0 )
        SkeBugCheckEx(0x121u, v4, 0x4E616353000006C6uLL, (ULONG_PTR)j, 0);
    }
  }
}


// ==================== 0x14007faa8: SkhalpPciClearDecodesForSecureDevice ====================
__int64 __fastcall SkhalpPciClearDecodesForSecureDevice(__int64 a1)
{
  __int64 v2; // rax
  __int64 result; // rax
  unsigned __int8 v4; // r9
  ULONG_PTR v5; // [rsp+30h] [rbp-28h]
  ULONG_PTR v6; // [rsp+30h] [rbp-28h]
  ULONG_PTR v7; // [rsp+30h] [rbp-28h]
  ULONG_PTR v8; // [rsp+30h] [rbp-28h]
  size_t Size; // [rsp+38h] [rbp-20h]
  size_t Sizea; // [rsp+38h] [rbp-20h]
  size_t Sizeb; // [rsp+38h] [rbp-20h]
  size_t Sizec; // [rsp+38h] [rbp-20h]
  __int16 v13; // [rsp+60h] [rbp+8h] BYREF
  __int16 v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0;
  v15 = 0;
  v14 = 0;
  if ( (*(_DWORD *)(a1 + 40) & 5) == 0 )
    return 0;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 40), 0xFFFFFFBF);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == 0 || (*(_DWORD *)(v2 + 40) & 0x40) == 0 )
  {
    if ( *(_BYTE *)(a1 + 353) == 0 )
      return 0;
    LODWORD(Size) = 2;
    LODWORD(v5) = 0;
    result = SkhalpPciAccessDeviceInternal(
               1,
               0,
               *(_DWORD *)(a1 + 44),
               *(_BYTE *)(a1 + 48),
               *(_BYTE *)(a1 + 49),
               *(_BYTE *)(a1 + 50),
               v5,
               Size,
               &v14);
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int16)(v14 - 1) <= 0xFFFDu )
    {
      LODWORD(Sizea) = 8;
      LODWORD(v6) = *(unsigned __int8 *)(a1 + 353);
      result = SkhalpPciAccessDeviceInternal(
                 1,
                 0,
                 *(_DWORD *)(a1 + 44),
                 *(_BYTE *)(a1 + 48),
                 *(_BYTE *)(a1 + 49),
                 *(_BYTE *)(a1 + 50),
                 v6,
                 Sizea,
                 &v15);
      if ( (int)result < 0 )
        return result;
      if ( (v15 & 0x300000000LL) == 0 )
      {
        LODWORD(Sizeb) = 2;
        LODWORD(v7) = 4;
        result = SkhalpPciAccessDeviceInternal(
                   1,
                   0,
                   *(_DWORD *)(a1 + 44),
                   *(_BYTE *)(a1 + 48),
                   *(_BYTE *)(a1 + 49),
                   *(_BYTE *)(a1 + 50),
                   v7,
                   Sizeb,
                   &v13);
        if ( (int)result >= 0 )
        {
          v4 = *(_BYTE *)(a1 + 48);
          v13 &= 0xFFF8u;
          LODWORD(Sizec) = 2;
          LODWORD(v8) = 4;
          result = SkhalpPciAccessDeviceInternal(
                     1,
                     1,
                     *(_DWORD *)(a1 + 44),
                     v4,
                     *(_BYTE *)(a1 + 49),
                     *(_BYTE *)(a1 + 50),
                     v8,
                     Sizec,
                     &v13);
          if ( (int)result >= 0 )
            return 0;
        }
        return result;
      }
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x40u);
  return 0;
}


// ==================== 0x140080450: SkhalpPciRemoveInvalidDevice ====================
__int64 __fastcall SkhalpPciRemoveInvalidDevice(__int64 a1)
{
  __int64 v1; // r8
  _QWORD *v2; // rdx
  __int64 v3; // r8

  if ( (*(_DWORD *)(a1 + 40) & 0x10) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    if ( v1 != 0 )
    {
      v2 = *(_QWORD **)(v1 + 16);
      if ( v2 == (_QWORD *)a1 )
      {
        *(_QWORD *)(v1 + 16) = *(_QWORD *)a1;
      }
      else
      {
        while ( v2 != nullptr )
        {
          if ( *v2 == a1 )
            goto LABEL_13;
          v2 = (_QWORD *)*v2;
        }
      }
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 24);
      v2 = *(_QWORD **)(v3 + 24);
      if ( v2 == (_QWORD *)a1 )
      {
        *(_QWORD *)(v3 + 24) = *(_QWORD *)a1;
      }
      else
      {
        while ( v2 != nullptr )
        {
          if ( *v2 == a1 )
          {
LABEL_13:
            *v2 = *(_QWORD *)a1;
            return 0;
          }
          v2 = (_QWORD *)*v2;
        }
      }
    }
  }
  return 0;
}


// ==================== 0x1400804bc: SkhalpPciReportDeviceToPnp ====================
__int64 __fastcall SkhalpPciReportDeviceToPnp(unsigned __int64 a1, __int128 *a2)
{
  _QWORD *v2; // r14
  int v3; // eax
  int v5; // esi
  __int128 v6; // xmm0
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 Pool; // rax
  __int64 v10; // rdi
  _QWORD *v12; // r9
  char v13; // al
  __int64 v14; // r10
  __int64 v15; // r8
  int v16; // edx
  unsigned int v17; // ecx
  int v18; // edx
  unsigned int v19; // ebx
  _OWORD v20[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+50h] [rbp-10h]

  v2 = (_QWORD *)(a1 + 464);
  v22 = 0;
  v3 = *(_DWORD *)(a1 + 44);
  v20[0] = 0;
  DWORD1(v20[0]) = v3;
  v5 = 1;
  WORD4(v20[0]) = *(_WORD *)(a1 + 48);
  LOBYTE(v3) = *(_BYTE *)(a1 + 50);
  v21 = a1;
  v6 = *a2;
  v7 = *(_QWORD **)(a1 + 464);
  BYTE10(v20[0]) = v3;
  LODWORD(v20[0]) = 2;
  v8 = 1;
  v20[1] = v6;
  if ( v7 != v2 )
  {
    LODWORD(v8) = 0;
    do
    {
      v7 = (_QWORD *)*v7;
      v8 = (unsigned int)(v8 + 1);
    }
    while ( v7 != v2 );
  }
  Pool = SkAllocatePool(512, 40 * v8, 1399415632);
  v10 = Pool;
  if ( Pool == 0 )
    return 3221225626LL;
  v12 = (_QWORD *)*v2;
  if ( (_QWORD *)*v2 == v2 )
  {
    *(_DWORD *)Pool = 1;
    *(_DWORD *)(Pool + 8) = *(_DWORD *)(a1 + 44);
    *(_BYTE *)(Pool + 12) = *(_BYTE *)(a1 + 48);
    *(_BYTE *)(Pool + 13) = *(_BYTE *)(a1 + 49);
    v13 = *(_BYTE *)(a1 + 50);
    *(_DWORD *)(v10 + 16) |= 1u;
    *(_QWORD *)(v10 + 32) = -1;
    *(_BYTE *)(v10 + 14) = v13;
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = 5 * v14;
      v16 = *(_DWORD *)(Pool + 40 * v14 + 16);
      *(_DWORD *)(Pool + 8 * v15) = 1;
      v17 = v16 & 0xFFFFFFFE;
      v18 = v16 | 1;
      *(_DWORD *)(Pool + 8 * v15 + 8) = *(_DWORD *)(a1 + 44);
      *(_BYTE *)(Pool + 8 * v15 + 12) = *(_BYTE *)(a1 + 48);
      *(_BYTE *)(Pool + 8 * v15 + 13) = *(_BYTE *)(a1 + 49);
      *(_BYTE *)(Pool + 8 * v15 + 14) = *((_BYTE *)v12 + 16);
      if ( *((_BYTE *)v12 + 17) == 0 )
        v18 = v17;
      v14 = (unsigned int)(v14 + 1);
      *(_DWORD *)(Pool + 8 * v15 + 16) = v18;
      *(_QWORD *)(Pool + 8 * v15 + 32) = -1;
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v2 );
    v5 = v14;
  }
  v22 = v10;
  HIDWORD(v21) = v5;
  v19 = SkpnpEnumerateDevice(SkhalpPciDriverObject, v20, a1 + 32);
  SkFreePool(512);
  return v19;
}


// ==================== 0x140080644: SkhalpPciRevalidateDevice ====================
__int64 __fastcall SkhalpPciRevalidateDevice(__int64 a1, __int64 a2)
{
  unsigned int v4; // edx
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  ULONG_PTR v9; // [rsp+30h] [rbp-78h]
  size_t Size; // [rsp+38h] [rbp-70h]
  _WORD v11[32]; // [rsp+50h] [rbp-58h] BYREF

  memset_0(v11, 0, sizeof(v11));
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 40) & 5) != 0 )
    return 0;
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 != 0 && (*(_DWORD *)(v5 + 40) & 0x10) != 0
    || (LODWORD(Size) = 4,
        LODWORD(v9) = 0,
        ((v4 = SkhalpPciAccessDeviceInternal(
                 1,
                 0,
                 *(_DWORD *)(a1 + 44),
                 *(_BYTE *)(a1 + 48),
                 *(_BYTE *)(a1 + 49),
                 *(_BYTE *)(a1 + 50),
                 v9,
                 Size,
                 v11))
       & 0x80000000) == 0)
    && (v11[0] != *(_WORD *)(a1 + 52) || v11[1] != *(_WORD *)(a1 + 54)) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x10u);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x10) != 0 )
  {
    v6 = *(_QWORD **)(a2 + 8);
    v7 = (_QWORD *)(a1 + 448);
    if ( *v6 != a2 )
      __fastfail(3u);
    *v7 = a2;
    v7[1] = v6;
    *v6 = v7;
    *(_QWORD *)(a2 + 8) = v7;
  }
  return v4;
}


// ==================== 0x140080744: SkhalpPciRevalidateDeviceTree ====================
__int64 *__fastcall SkhalpPciRevalidateDeviceTree(__int64 a1)
{
  unsigned int v1; // ebx
  char v2; // r10
  __int64 v3; // r8
  char v4; // r11
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 FunctionInTree; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 *result; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 **v13; // rcx
  __int64 *v14; // r8
  __int64 v15; // r9
  char v16; // al
  _QWORD *v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // rdx
  __int64 **v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // r8
  __int64 **v23; // rcx
  _BYTE v24[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 **v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-10h]

  v24[0] = 0;
  v26 = (__int64 *)&v25;
  v25 = (__int64 **)&v25;
  v1 = a1;
  SkhalpPciAcquireSegmentFunctionTreeLock(a1, v24);
  LOBYTE(v3) = v2;
  LOBYTE(v5) = v4;
  FunctionInTree = SkhalpPciFindFunctionInTree(v1, v5, v3, v6);
  v9 = FunctionInTree;
  if ( FunctionInTree == 0 )
  {
    LOBYTE(v8) = v24[0];
    return (__int64 *)SkhalpPciReleaseSegmentFunctionTreeLock(v1, v8);
  }
  LOBYTE(v8) = 1;
  v11 = SkhalpPciTraverseDeviceTree(FunctionInTree, v8, SkhalpPciRevalidateDevice, &v25);
  if ( v11 < 0 || (v11 = SkhalpPciTraverseDeviceTree(v9, 0, SkhalpPciRemoveInvalidDevice, 0)) < 0 )
    SkeBugCheckEx(0x121u, v11, 0x4E616353000004D8uLL, 0, 0);
  LOBYTE(v12) = v24[0];
  SkhalpPciReleaseSegmentFunctionTreeLock(v1, v12);
  result = (__int64 *)&v25;
  if ( v25 != (__int64 **)&v25 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      SkAcquireSpinLockExclusiveAtDpcLevel(&DelayedRemoveDeviceListLock);
      v13 = v25;
      v14 = v26;
      if ( v25[1] == (__int64 *)&v25 && (__int64 ***)*v26 == &v25 )
      {
        *v26 = (__int64)v25;
        v13[1] = v14;
        v15 = qword_140140E28;
        if ( *(__int64 **)(DelayedRemoveDeviceList + 8) == &DelayedRemoveDeviceList
          && *(__int64 **)qword_140140E28 == &DelayedRemoveDeviceList
          && (__int64 **)(*v13)[1] == v13
          && (__int64 **)*v14 == v13 )
        {
          *(_QWORD *)qword_140140E28 = v13;
          qword_140140E28 = (__int64)v13[1];
          result = v13[1];
          *result = (__int64)&DelayedRemoveDeviceList;
          v13[1] = (__int64 *)v15;
          DelayedRemoveDeviceListLock = 0;
          return result;
        }
      }
LABEL_29:
      __fastfail(3u);
    }
    v16 = SkAcquireSpinLockExclusive(&DelayedRemoveDeviceListLock);
    v17 = (_QWORD *)DelayedRemoveDeviceList;
    v24[0] = v16;
    if ( (__int64 *)DelayedRemoveDeviceList != &DelayedRemoveDeviceList )
    {
      v18 = qword_140140E28;
      if ( *(__int64 **)(DelayedRemoveDeviceList + 8) != &DelayedRemoveDeviceList )
        goto LABEL_29;
      if ( *(__int64 **)qword_140140E28 != &DelayedRemoveDeviceList )
        goto LABEL_29;
      *(_QWORD *)qword_140140E28 = DelayedRemoveDeviceList;
      v17[1] = v18;
      qword_140140E28 = (__int64)&DelayedRemoveDeviceList;
      DelayedRemoveDeviceList = (__int64)&DelayedRemoveDeviceList;
      v19 = v26;
      if ( v25[1] != (__int64 *)&v25
        || (__int64 ***)*v26 != &v25
        || *(_QWORD **)(*v17 + 8LL) != v17
        || *(_QWORD **)v17[1] != v17 )
      {
        goto LABEL_29;
      }
      *v26 = (__int64)v17;
      v26 = (__int64 *)v17[1];
      *(_QWORD *)v17[1] = &v25;
      v17[1] = v19;
    }
    LOBYTE(v17) = v16;
    DelayedRemoveDeviceListLock = 0;
    SkeLowerIrql(v17);
    v20 = v25;
    result = (__int64 *)v25;
    if ( v25 != (__int64 **)&v25 )
    {
      v21 = (__int64 *)v25;
      while ( 1 )
      {
        v22 = *v20;
        if ( (__int64 *)(*v20)[1] != v21 )
          break;
        v23 = (__int64 **)result[1];
        if ( *v23 != result )
          break;
        *v23 = v22;
        v22[1] = (__int64)v23;
        SkhalpPciFreeFunction(result - 56, v20, v22, result);
        v20 = v25;
        result = (__int64 *)v25;
        v21 = (__int64 *)v25;
        if ( v25 == (__int64 **)&v25 )
          return result;
      }
      goto LABEL_29;
    }
  }
  return result;
}


// ==================== 0x1400809e4: SkhalpPciTraverseDeviceTree ====================
__int64 __fastcall SkhalpPciTraverseDeviceTree(
        _QWORD *a1,
        char a2,
        __int64 (__fastcall *a3)(_QWORD, _QWORD),
        __int64 a4)
{
  _QWORD *v4; // rsi
  char v5; // bp
  _QWORD *v6; // rdi
  __int64 result; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r14
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // [rsp+70h] [rbp+18h]
  __int64 v13; // [rsp+78h] [rbp+20h]

  v13 = a4;
  v12 = a3;
  v4 = (_QWORD *)a1[1];
  v5 = 0;
  v6 = (_QWORD *)*a1;
  result = 0;
  v10 = a1;
  do
  {
    while ( 1 )
    {
      if ( v5 != 0 )
      {
        if ( v10 == a1 )
          return result;
        if ( v6 == nullptr )
          break;
        v10 = v6;
        v5 = 0;
        v6 = (_QWORD *)*v6;
      }
      v11 = v10[2];
      if ( a2 == 0 && v11 != 0 )
      {
LABEL_11:
        v4 = v10;
        v10 = (_QWORD *)v10[2];
        v6 = (_QWORD *)*v10;
      }
      else
      {
        result = a3(v10, a4);
        if ( (int)result < 0 )
          return result;
        if ( v11 != 0 )
        {
          a4 = v13;
          a3 = v12;
          goto LABEL_11;
        }
        v5 = 1;
LABEL_16:
        a4 = v13;
        a3 = v12;
      }
    }
    v10 = v4;
    v4 = (_QWORD *)v4[1];
    v6 = (_QWORD *)*v10;
  }
  while ( a2 != 0 );
  result = a3(v10, a4);
  if ( (int)result >= 0 )
    goto LABEL_16;
  return result;
}


// ==================== 0x140080c3c: SkhalpPciIsDebugDevice ====================
bool __fastcall SkhalpPciIsDebugDevice(__int64 a1)
{
  return (int)SkIsSecureBootEnabled() < 0
      && SkhalpNtDebugTransport != 0
      && dword_140140EA4 == 0
      && dword_140140EA8 == 2
      && (dword_140140EAC != 0 || byte_140140EB0 != 0 || byte_140140EB1 != 0 || byte_140140EB2 != 0)
      && dword_140140EAC == *(_DWORD *)(a1 + 44)
      && byte_140140EB0 == *(_BYTE *)(a1 + 48)
      && byte_140140EB1 == *(_BYTE *)(a1 + 49)
      && byte_140140EB2 == *(_BYTE *)(a1 + 50);
}


// ==================== 0x140080ee0: SkhalpPciUnprotectDebugDevice ====================
__int64 __fastcall SkhalpPciUnprotectDebugDevice(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int i; // eax
  __int64 v4; // r8
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  int v7; // eax

  v2 = 0;
  if ( SkhalpPciIsDebugDevice(a1) )
  {
    for ( i = 0; i < SkhalPciMcfgTableCount; ++i )
    {
      v4 = *(unsigned __int8 *)(a1 + 48);
      if ( *(_BYTE *)(SkhalPciMcfgTable + 16LL * i + 54) <= (unsigned __int8)v4
        && (unsigned __int8)v4 <= *(_BYTE *)(SkhalPciMcfgTable + 16LL * i + 55) )
      {
        v5 = *(_QWORD *)(SkhalPciMcfgTable + 16LL * i + 44) + (v4 << 20);
        result = SkmmUnprotectIoSpace(v5, 4096);
        if ( (int)result >= 0 )
        {
          v7 = SkmmProtectIoSpace(v5, 4096, 3);
          if ( v7 < 0 )
            return (unsigned int)v7;
          return v2;
        }
        return result;
      }
    }
  }
  return 0;
}


// ==================== 0x1400813f0: SkhalpPciDisconnectDevice ====================
__int64 __fastcall SkhalpPciDisconnectDevice(__int64 a1, _WORD *a2)
{
  unsigned __int8 v2; // r9
  unsigned int v3; // r8d
  __int64 result; // rax
  __int16 v7; // ax
  unsigned __int8 v8; // r9
  unsigned int v9; // r8d
  ULONG_PTR v10; // [rsp+30h] [rbp-28h]
  ULONG_PTR v11; // [rsp+30h] [rbp-28h]
  size_t Size; // [rsp+38h] [rbp-20h]
  size_t Sizea; // [rsp+38h] [rbp-20h]
  __int16 v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 48);
  v3 = *(_DWORD *)(a1 + 44);
  LODWORD(Size) = 2;
  v14 = 0;
  LODWORD(v10) = 4;
  result = SkhalpPciAccessDeviceInternal(1, 0, v3, v2, *(_BYTE *)(a1 + 49), *(_BYTE *)(a1 + 50), v10, Size, &v14);
  if ( (int)result >= 0 )
  {
    v7 = v14;
    v8 = *(_BYTE *)(a1 + 48);
    v9 = *(_DWORD *)(a1 + 44);
    *a2 = v14;
    v14 = v7 & 0xFBFC | 0x400;
    LODWORD(Sizea) = 2;
    LODWORD(v11) = 4;
    return SkhalpPciAccessDeviceInternal(1, 1, v9, v8, *(_BYTE *)(a1 + 49), *(_BYTE *)(a1 + 50), v11, Sizea, &v14);
  }
  return result;
}


// ==================== 0x1400819c0: SkhalpPciProbeSecureDeviceBars ====================
__int64 __fastcall SkhalpPciProbeSecureDeviceBars(__int64 a1)
{
  unsigned __int8 v1; // r9
  unsigned int v2; // r8d
  unsigned __int8 v4; // al
  int v5; // eax
  int v6; // eax
  __int64 v7; // r8
  __int32 v8; // ecx
  __int64 v9; // rsi
  __int64 v10; // r11
  __int32 v11; // edx
  bool v12; // r10
  __int64 i; // rdx
  unsigned int v14; // ecx
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // r9
  unsigned __int8 v18; // r9
  unsigned int v19; // r8d
  __int64 result; // rax
  unsigned __int8 BugCheckParameter4; // [rsp+20h] [rbp-68h]
  char v22; // [rsp+28h] [rbp-60h]
  char v23; // [rsp+28h] [rbp-60h]
  ULONG_PTR v24; // [rsp+30h] [rbp-58h]
  ULONG_PTR v25; // [rsp+30h] [rbp-58h]
  ULONG_PTR v26; // [rsp+30h] [rbp-58h]
  size_t Size; // [rsp+38h] [rbp-50h]
  size_t Sizea; // [rsp+38h] [rbp-50h]
  size_t Sizeb; // [rsp+38h] [rbp-50h]
  __int64 v30; // [rsp+50h] [rbp-38h]
  __m128i v31; // [rsp+58h] [rbp-30h] BYREF
  __int64 v32; // [rsp+68h] [rbp-20h]

  v1 = *(_BYTE *)(a1 + 48);
  v2 = *(_DWORD *)(a1 + 44);
  LODWORD(Size) = 24;
  LODWORD(v24) = 16;
  v22 = *(_BYTE *)(a1 + 50);
  v4 = *(_BYTE *)(a1 + 49);
  v31 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v32 = _xmm_ffffffffffffffffffffffffffffffff;
  v5 = SkhalpPciAccessDeviceInternal(1, 1, v2, v1, v4, v22, v24, Size, &v31);
  if ( v5 < 0 )
    SkeBugCheckEx(0x121u, v5, 0x4766635000000277uLL, 0x10u, 0);
  LODWORD(Sizea) = 24;
  LODWORD(v25) = 16;
  v6 = SkhalpPciAccessDeviceInternal(
         1,
         0,
         *(_DWORD *)(a1 + 44),
         *(_BYTE *)(a1 + 48),
         *(_BYTE *)(a1 + 49),
         *(_BYTE *)(a1 + 50),
         v25,
         Sizea,
         &v31);
  if ( v6 < 0 )
    SkeBugCheckEx(0x121u, v6, 0x4766635000000289uLL, 0x10u, 0);
  v7 = 0;
  do
  {
    v8 = v31.m128i_i32[v7];
    v9 = (unsigned int)(v7 + 1);
    v10 = (unsigned int)v7;
    if ( (unsigned int)v7 >= 5 )
      v11 = 0;
    else
      v11 = v31.m128i_i32[v9];
    if ( (v8 & 1) != 0 )
    {
      v12 = false;
LABEL_11:
      i = 0;
      goto LABEL_22;
    }
    v12 = (v31.m128i_i32[v7] & 4) != 0;
    if ( v8 == 0 )
      goto LABEL_11;
    v14 = v8 & 0xFFFFFFF0;
    LODWORD(v30) = v14;
    if ( (v31.m128i_i32[v7] & 4) != 0 )
    {
      HIDWORD(v30) = v11;
    }
    else
    {
      v15 = 0;
      if ( v14 != 0 )
        v15 = -1;
      HIDWORD(v30) = v15;
    }
    i = -v30;
    if ( (~v30 & -v30) != 0 )
    {
      for ( i = 4; (i | v30) != v30; i *= 2 )
        ;
    }
LABEL_22:
    v16 = 3 * v7;
    *(_QWORD *)(a1 + 24 * v7 + 72) = i;
    v17 = 3 * v7;
    *(_BYTE *)(a1 + 24 * v7 + 80) = v12;
    if ( i != 0 )
    {
      if ( v12 )
      {
        LODWORD(v7) = v7 + 1;
        *(_BYTE *)(a1 + 24 * v9 + 81) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 24 * v7 + 81) = 1;
    }
    if ( *(_BYTE *)(a1 + 8 * v17 + 81) == 0 && *(_BYTE *)(a1 + 8 * v17 + 225) == 0 )
      *(_QWORD *)(a1 + 24 * v10 + 216) = *(_QWORD *)(a1 + 8 * v16 + 72);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < 6 );
  v18 = *(_BYTE *)(a1 + 48);
  v19 = *(_DWORD *)(a1 + 44);
  v32 = 0;
  LODWORD(Sizeb) = 24;
  LODWORD(v26) = 16;
  v23 = *(_BYTE *)(a1 + 50);
  BugCheckParameter4 = *(_BYTE *)(a1 + 49);
  v31 = 0;
  result = SkhalpPciAccessDeviceInternal(1, 1, v19, v18, BugCheckParameter4, v23, v26, Sizeb, &v31);
  if ( (int)result < 0 )
    SkeBugCheckEx(0x121u, (int)result, 0x47666350000002CDuLL, 0x10u, 0);
  return result;
}


// ==================== 0x140081c38: SkhalpPciProbeSecureDeviceParentWindows ====================
__int64 __fastcall SkhalpPciProbeSecureDeviceParentWindows(__int64 a1)
{
  int v1; // eax
  __int64 i; // rbx
  __int64 result; // rax
  bool v4; // al
  ULONG_PTR v5; // [rsp+30h] [rbp-40h]
  size_t Size; // [rsp+38h] [rbp-38h]
  __int16 v7; // [rsp+50h] [rbp-20h] BYREF
  __int16 v8; // [rsp+58h] [rbp-18h] BYREF
  _WORD v9[2]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v10; // [rsp+64h] [rbp-Ch] BYREF
  __int16 v11; // [rsp+68h] [rbp-8h] BYREF
  __int16 v12; // [rsp+90h] [rbp+20h] BYREF
  __int16 v13; // [rsp+98h] [rbp+28h] BYREF
  __int16 v14; // [rsp+A0h] [rbp+30h] BYREF
  __int16 v15; // [rsp+A8h] [rbp+38h] BYREF

  v1 = *(_DWORD *)(a1 + 40);
  v12 = 0;
  v14 = 0;
  v15 = 0;
  v10 = 0;
  v13 = 0;
  v9[0] = 0;
  v7 = 0;
  v11 = 0;
  if ( (v1 & 1) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 8); i != 0; i = *(_QWORD *)(i + 8) )
    {
      v8 = 0;
      result = SkhalpPciDisconnectDevice(i, &v8);
      if ( (int)result < 0 )
        return result;
      result = SkhalpPciProbeConfigSpace(i, 36, 2, &v14, &v12);
      if ( (int)result < 0 )
        return result;
      if ( v12 != 0 )
      {
        result = SkhalpPciProbeConfigSpace(i, 38, 2, v9, &v13);
        if ( (int)result < 0 )
          return result;
        if ( v13 != 0 )
        {
          if ( (v14 & 1) != 0 )
          {
            result = SkhalpPciProbeConfigSpace(i, 40, 4, &v10, &v15);
            if ( (int)result < 0 )
              return result;
            if ( v15 != 0 )
            {
              result = SkhalpPciProbeConfigSpace(i, 44, 4, &v11, &v7);
              if ( (int)result < 0 )
                return result;
              v4 = v7 == 0;
            }
            else
            {
              v4 = true;
            }
          }
          else
          {
            v4 = false;
          }
        }
        else
        {
          v4 = true;
        }
      }
      else
      {
        v4 = true;
      }
      *(_BYTE *)(i + 381) = v4;
      LODWORD(Size) = 2;
      LODWORD(v5) = 4;
      result = SkhalpPciAccessDeviceInternal(
                 1,
                 1,
                 *(_DWORD *)(i + 44),
                 *(_BYTE *)(i + 48),
                 *(_BYTE *)(i + 49),
                 *(_BYTE *)(i + 50),
                 v5,
                 Size,
                 &v8);
      if ( (int)result < 0 )
        return result;
    }
  }
  return 0;
}


// ==================== 0x140084ae4: SkhalpAcAllocateDeviceExtension ====================
char *__fastcall SkhalpAcAllocateDeviceExtension(char *Src, rsize_t SizeInBytes, ULONG_PTR a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rsi
  char *Pool; // rax
  char *v10; // rbx

  v4 = SizeInBytes + 20;
  Pool = (char *)SkAllocatePool(512, SizeInBytes + 20, 1954039108);
  v10 = Pool;
  if ( Pool == nullptr )
    SkeBugCheckEx(0xA3u, 1u, 0xFFFFFFFFC000009AuLL, v4, SizeInBytes);
  memset_0(Pool, 0, v4);
  strcpy_s(v10 + 20, SizeInBytes, Src);
  if ( a3 != 0 )
    SkhalpAcAllocateSecureAccessResources(a3, a4);
  return v10;
}


// ==================== 0x140084b98: SkhalpAcAllocateDmaTargets ====================
__int64 __fastcall SkhalpAcAllocateDmaTargets(__int64 a1, _DWORD *a2)
{
  __int64 Pool; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  _DWORD *v6; // rax

  *a2 = 1;
  Pool = SkAllocatePool(512, 40, 1399874369);
  v4 = Pool;
  if ( Pool == 0 )
    SkeBugCheckEx(0xA3u, 1u, 0xFFFFFFFFC000009AuLL, 0x28u, 0);
  v5 = a1 + 20;
  if ( (unsigned int)SkhalpAcFindDmaTarget(v5, Pool) == -1073741275 )
  {
    *(_QWORD *)(v4 + 32) = -1;
    *(_QWORD *)(v4 + 8) = v5;
    *(_DWORD *)v4 = 2;
    *(_DWORD *)(v4 + 16) = 1;
    v6 = (_DWORD *)SkAllocatePool(512, 8, 1399874369);
    if ( v6 == nullptr )
      SkeBugCheckEx(0xA3u, 1u, 0xFFFFFFFFC000009AuLL, 8u, 0);
    *v6 = 0;
    v6[1] = 1;
    *(_QWORD *)(v4 + 24) = v6;
  }
  return v4;
}


// ==================== 0x140084ec4: SkhalpAcFindDmaTarget ====================
__int64 __fastcall SkhalpAcFindDmaTarget(__int64 a1, __int64 a2)
{
  __int64 AcpiTable; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 i; // rdx
  unsigned __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r11
  __int64 j; // r10
  __int16 v15; // cx

  AcpiTable = SkhalGetAcpiTable(1397904969);
  if ( AcpiTable != 0 )
  {
    v5 = AcpiTable + 48;
    v6 = AcpiTable + *(unsigned int *)(AcpiTable + 4);
    while ( v5 < v6 )
    {
      if ( v5 + 4 > v6 )
        break;
      v7 = *(unsigned __int16 *)(v5 + 2);
      if ( (unsigned int)v7 < 4 || v5 + v7 > v6 )
        break;
      v8 = *(unsigned __int16 *)(v5 + 2);
      v9 = v5;
      v5 += v8;
      if ( *(_BYTE *)v9 == 64 )
      {
        if ( (unsigned int)v8 < 0x28 )
          return 3221226021LL;
        for ( i = v9 + 40; i < v5; i += (unsigned int)v13 )
        {
          v11 = v5 - i;
          if ( v5 == i )
            return 3221226021LL;
          if ( *(_BYTE *)i == 0xF0 )
          {
            if ( v11 < 0x16 )
              return 3221226021LL;
            v12 = *(unsigned __int8 *)(i + 21);
            LODWORD(v13) = v12 + 22;
            if ( v12 + 22 > v11 )
              return 3221226021LL;
            if ( *(_BYTE *)(i + 20) == 2 )
            {
              for ( j = 0; (unsigned int)j < v12 && *(_BYTE *)(j + a1) != 0; j = (unsigned int)(j + 1) )
              {
                if ( *(char *)(j + a1) != *(unsigned __int8 *)(j + i + 22) )
                  goto LABEL_23;
              }
              *(_DWORD *)a2 = 1;
              *(_DWORD *)(a2 + 8) = *(unsigned __int16 *)(v9 + 16);
              v15 = *(_WORD *)(i + 1);
              *(_QWORD *)(a2 + 32) = -1;
              *(_BYTE *)(a2 + 12) = HIBYTE(v15);
              *(_BYTE *)(a2 + 14) = v15 & 7;
              *(_BYTE *)(a2 + 13) = (unsigned __int8)v15 >> 3;
              return 0;
            }
          }
          else
          {
            if ( *(_BYTE *)i > 0x7Fu )
              return 3221226021LL;
            v13 = 1LL << ((*(_BYTE *)i >> 6) + 2);
          }
LABEL_23:
          ;
        }
      }
    }
  }
  return 3221226021LL;
}


// ==================== 0x1400a9048: SkpsGetCompatibleDeviceId ====================
__int64 __fastcall SkpsGetCompatibleDeviceId(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebp
  __int64 v6; // rsi

  v5 = a1;
  v6 = SkiAttachProcess(a1);
  LODWORD(a2) = SkpspFindPolicy(v5, 9, 10, a3, a2);
  SkiAttachProcess(v6);
  return (unsigned int)a2;
}


// ==================== 0x1400aabe0: SkpnpEnumerateDevice ====================
__int64 __fastcall SkpnpEnumerateDevice(__int64 a1, __int64 a2, ULONG_PTR *a3)
{
  ULONG_PTR v3; // rbx
  int v5; // eax
  int v6; // ecx
  __int64 i; // rsi
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  BugCheckParameter3 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a1 == 0 || a2 == 0 )
  {
    v6 = -1073741811;
    goto LABEL_17;
  }
  v5 = SkpnppCreateNewDeviceNode(a1, a2, &BugCheckParameter3);
  v3 = BugCheckParameter3;
  v6 = v5;
  if ( v5 < 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(BugCheckParameter3 + 100) != 0 )
  {
    for ( i = 0; (unsigned int)i < *(_DWORD *)(v3 + 100); i = (unsigned int)(i + 1) )
    {
      v6 = SkhalDmaInitializeDevice(v3 + 48 * i + 104);
      if ( v6 < 0 )
        goto LABEL_17;
      *(_DWORD *)(v3 + 48 * (i + 3)) = 0;
    }
    *(_BYTE *)(v3 + 88) = 1;
  }
  if ( a3 != nullptr )
    *a3 = v3;
  if ( v6 < 0 )
LABEL_17:
    SkeBugCheckEx(0xCAu, 1u, v6, v3, 0);
  return (unsigned int)v6;
}


// ==================== 0x1400aacb0: SkpnpGetDmaTargetsExposedToVtl0 ====================
__int64 __fastcall SkpnpGetDmaTargetsExposedToVtl0(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  char v6; // al
  __int64 v7; // rcx
  unsigned int v8; // r9d
  _DWORD *v9; // r8
  __int64 i; // rdx
  bool v11; // zf
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // edi

  v6 = SkAcquireSpinLockExclusive(a1 + 24);
  v7 = (unsigned int)a1[25];
  v8 = 0;
  if ( (_DWORD)v7 != 0 )
  {
    v9 = a1 + 36;
    for ( i = (unsigned int)v7; i != 0; --i )
    {
      v11 = *v9 == 1;
      v7 = v8 + 1;
      v9 += 12;
      if ( !v11 )
        v7 = v8;
      v8 = v7;
    }
    if ( (_DWORD)v7 != 0 )
    {
      if ( a2 != 0 && *a3 >= (unsigned int)v7 )
      {
        v12 = 0;
        *a3 = v7;
        v13 = 0;
        do
        {
          if ( a1[12 * v13 + 36] == 1 )
          {
            v7 = 5 * v12;
            v12 = (unsigned int)(v12 + 1);
            *(_OWORD *)(a2 + 8 * v7) = *(_OWORD *)&a1[12 * v13 + 26];
            *(_OWORD *)(a2 + 8 * v7 + 16) = *(_OWORD *)&a1[12 * v13 + 30];
            *(_QWORD *)(a2 + 8 * v7 + 32) = *(_QWORD *)&a1[12 * v13 + 34];
          }
          v13 = (unsigned int)(v13 + 1);
        }
        while ( (unsigned int)v13 < a1[25] );
        goto LABEL_16;
      }
      *a3 = v7;
      v14 = 0xC0000023;
LABEL_17:
      LOBYTE(v7) = v6;
      a1[24] = 0;
      SkeLowerIrql(v7);
      return v14;
    }
  }
  *a3 = 0;
LABEL_16:
  v14 = 0;
  goto LABEL_17;
}


// ==================== 0x1400aadf4: SkpnpDeleteDeviceObject ====================
void __fastcall SkpnpDeleteDeviceObject(__int64 *a1)
{
  __int64 v1; // rbx
  char v3; // al
  __int64 v4; // rcx

  v1 = *a1;
  if ( *a1 != 0 )
  {
    v3 = SkAcquireSpinLockExclusive(&SkpnppDeviceListLock);
    if ( *(_BYTE *)(v1 + 16) != 0 )
    {
      *(_QWORD *)(v1 + 24) = 0;
      *(_DWORD *)(v1 + 20) = 0;
      *(_BYTE *)(v1 + 16) = 0;
    }
    LOBYTE(v4) = v3;
    SkpnppDeviceListLock = 0;
    SkeLowerIrql(v4);
    *a1 = 0;
  }
}


// ==================== 0x1400aae50: SkpnpGetDeviceNodeFromHandle ====================
__int64 __fastcall SkpnpGetDeviceNodeFromHandle(int a1, int a2, _QWORD *a3)
{
  int v4; // ebx
  _QWORD *v5; // rcx
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  v7 = nullptr;
  v4 = SkobReferenceObjectByHandle(a1, a2, 0, (unsigned int)&SkPnpSecureDeviceObjectType, (__int64)&v7, 0);
  if ( v4 >= 0 )
  {
    v5 = v7;
    *a3 = *v7;
    SkobDereferenceObject(v5);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}


// ==================== 0x1400ab0a8: SkpnpDeviceNodeGetDmaTarget ====================
__int64 __fastcall SkpnpDeviceNodeGetDmaTarget(__int64 a1, unsigned int a2, _BYTE *a3)
{
  if ( a2 >= *(_DWORD *)(a1 + 100) )
    return 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    if ( *(_DWORD *)(a1 + 48 * (a2 + 3LL)) == 0 )
      *a3 = 1;
  }
  return a1 + 48LL * a2 + 104;
}


// ==================== 0x1400ab0ec: SkpnppDmaTargetsMatch ====================
bool __fastcall SkpnppDmaTargetsMatch(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 i; // r8
  __int64 v4; // r11
  __int64 v5; // rbx
  unsigned __int8 *v6; // r8
  __int64 v7; // r9
  int v8; // edx
  int v9; // ecx

  if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a2 + 8)
        && *(_BYTE *)(a1 + 12) == *(_BYTE *)(a2 + 12)
        && *(_BYTE *)(a1 + 13) == *(_BYTE *)(a2 + 13) )
      {
        return *(_BYTE *)(a1 + 14) == *(_BYTE *)(a2 + 14);
      }
    }
    else if ( *(_DWORD *)a1 == 2 )
    {
      v2 = *(_DWORD *)(a1 + 16);
      if ( v2 == *(_DWORD *)(a2 + 16) )
      {
        for ( i = 0; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
        {
          v4 = *(_QWORD *)(a2 + 24);
          v5 = *(_QWORD *)(a1 + 24);
          if ( *(_DWORD *)(v5 + 8 * i) != *(_DWORD *)(v4 + 8 * i)
            || *(_DWORD *)(v5 + 8 * i + 4) != *(_DWORD *)(v4 + 8 * i + 4) )
          {
            return false;
          }
        }
        v6 = *(unsigned __int8 **)(a1 + 8);
        v7 = *(_QWORD *)(a2 + 8) - (_QWORD)v6;
        do
        {
          v8 = v6[v7];
          v9 = *v6 - v8;
          if ( v9 != 0 )
            break;
          ++v6;
        }
        while ( v8 != 0 );
        if ( v9 == 0 )
          return true;
      }
    }
  }
  return false;
}


// ==================== 0x1400ab198: SkpnppHandleDmaTargetExposeToVtl0 ====================
__int64 __fastcall SkpnppHandleDmaTargetExposeToVtl0(__int64 a1, _DWORD *a2)
{
  char v4; // al
  __int64 v5; // rcx
  unsigned int v6; // esi
  char v7; // r14
  __int64 i; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // rsi
  int v13; // ebx

  v4 = SkAcquireSpinLockExclusive(a1 + 96);
  v6 = *(_DWORD *)(a1 + 100);
  v7 = v4;
  for ( i = 0; ; i = (unsigned int)(v11 + 1) )
  {
    if ( (unsigned int)i >= v6 )
      goto LABEL_8;
    if ( SkpnppDmaTargetsMatch((__int64)a2, a1 + 48 * i + 104) )
      break;
  }
  v12 = 6 * (v11 + 3);
  if ( *(_DWORD *)(a1 + 48 * (v11 + 3)) == 1 )
  {
LABEL_8:
    v13 = -1073741808;
    goto LABEL_9;
  }
  v13 = SkhalDmaDetachDevice(a2, v9, v10);
  if ( v13 >= 0 )
    *(_DWORD *)(a1 + 8 * v12) = 1;
LABEL_9:
  LOBYTE(v5) = v7;
  *(_DWORD *)(a1 + 96) = 0;
  SkeLowerIrql(v5);
  return (unsigned int)v13;
}


// ==================== 0x1400ab250: SkpnppQueryDmaTargets ====================
__int64 __fastcall SkpnppQueryDmaTargets(__int64 a1, size_t *a2, void *a3)
{
  __int64 v3; // rax
  size_t v7; // rbp
  unsigned int v8; // ebx
  _DWORD *Pool; // rdi
  char v10; // al
  __int64 v11; // rcx
  unsigned int i; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx

  v3 = *(unsigned int *)(a1 + 100);
  v7 = 40 * v3 + 4;
  if ( *a2 >= v7 )
  {
    v8 = 0;
    Pool = (_DWORD *)SkAllocatePool(512, 40 * v3 + 4, 1148218960);
    if ( Pool != nullptr )
    {
      v10 = SkAcquireSpinLockExclusive(a1 + 96);
      v11 = *(unsigned int *)(a1 + 100);
      for ( i = 0; i < (unsigned int)v11; v11 = *(unsigned int *)(a1 + 100) )
      {
        v13 = i++;
        v14 = 5 * v13;
        *(_OWORD *)&Pool[2 * v14 + 2] = *(_OWORD *)(a1 + 48 * v13 + 104);
        *(_OWORD *)&Pool[2 * v14 + 6] = *(_OWORD *)(a1 + 48 * v13 + 120);
        *(_QWORD *)&Pool[2 * v14 + 10] = *(_QWORD *)(a1 + 48 * v13 + 136);
      }
      *Pool = v11;
      LOBYTE(v11) = v10;
      *(_DWORD *)(a1 + 96) = 0;
      SkeLowerIrql(v11);
      if ( a3 != nullptr )
        v8 = SkpnppProbeAndWriteBuffer(a3, v7, Pool);
      SkFreePool(512);
    }
    else
    {
      v8 = 0xC000009A;
    }
  }
  else
  {
    v8 = 0xC0000023;
  }
  *a2 = v7;
  return v8;
}


// ==================== 0x1400ab35c: SkpnppSetDmaTargetProperties ====================
__int64 __fastcall SkpnppSetDmaTargetProperties(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-28h]

  v7 = 0;
  v8 = 0;
  LODWORD(v9) = 0;
  if ( *((_BYTE *)KeGetPcr()->NtTib.StackBase + 96) != 0 )
  {
    if ( (a2 & 3) != 0 )
      ExRaiseDatatypeMisalignment();
    v7 = *(_OWORD *)a2;
    v8 = *(_OWORD *)(a2 + 16);
    v9 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v7 = *(_OWORD *)a2;
    v8 = *(_OWORD *)(a2 + 16);
    v9 = *(_QWORD *)(a2 + 32);
  }
  if ( (a3 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(a1 + 72) + 40LL))(a1, &v7);
    if ( v5 >= 0 )
    {
      if ( (a3 & 2) != 0 && (v5 = SkpnppHandleDmaTargetExposeToVtl0(a1, &v7)) < 0 )
        (*(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)(a1 + 72) + 40LL))(a1, &v7, 3);
      else
        return 0;
    }
  }
  return (unsigned int)v5;
}


// ==================== 0x1400ab480: SkpnpQueryAndAllocateDeviceId ====================
__int64 __fastcall SkpnpQueryAndAllocateDeviceId(__int64 a1, unsigned __int64 *a2)
{
  __int64 Pool; // rax
  __int64 v5; // rbx
  unsigned __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v7 = 0;
  if ( (unsigned int)SkpsGetCompatibleDeviceId(a1, (__int64)&v7, 0) != -1073741789 )
    return 0;
  if ( v7 > 0x100 )
    return 0;
  Pool = SkAllocatePool(512, v7, 1299213904);
  v5 = Pool;
  if ( Pool == 0 || (int)SkpsGetCompatibleDeviceId(a1, (__int64)&v7, Pool) < 0 )
    return 0;
  *a2 = v7;
  return v5;
}


// ==================== 0x1400ab580: SkpnppAllocateNewDeviceNode ====================
char *__fastcall SkpnppAllocateNewDeviceNode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  size_t v5; // rbp
  int v6; // eax
  char *Pool; // rax
  char *v8; // rdi
  __int128 v9; // xmm0
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx

  v2 = 0;
  v5 = 152;
  if ( *(_QWORD *)(a2 + 48) != 0 )
  {
    v6 = *(_DWORD *)(a2 + 44);
    if ( v6 != 0 )
      v5 = 48LL * (unsigned int)(v6 - 1) + 152;
  }
  Pool = (char *)SkAllocatePool(512, v5, 1316382020);
  v8 = Pool;
  if ( Pool != nullptr )
  {
    memset_0(Pool, 0, v5);
    *((_QWORD *)v8 + 4) = *(_QWORD *)a2;
    *((_DWORD *)v8 + 10) = *(_DWORD *)(a2 + 8);
    v8[16] = 0;
    *((_DWORD *)v8 + 5) = 0;
    v9 = *(_OWORD *)(a2 + 16);
    *((_QWORD *)v8 + 9) = a1;
    *(__int128 *)(v8 + 56) = v9;
    *((_QWORD *)v8 + 10) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(v8 + 92) = *(_BYTE *)(a2 + 40) != 0 ? 1 : 3;
    if ( *(_QWORD *)(a2 + 48) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 44);
      if ( v10 != 0 )
      {
        *((_DWORD *)v8 + 25) = v10;
        if ( *(_DWORD *)(a2 + 44) != 0 )
        {
          do
          {
            v11 = *(_QWORD *)(a2 + 48);
            v12 = v2++;
            v13 = 6 * v12;
            *(_OWORD *)&v8[8 * v13 + 104] = *(_OWORD *)(v11 + 40 * v12);
            *(_OWORD *)&v8[8 * v13 + 120] = *(_OWORD *)(v11 + 40 * v12 + 16);
            *(_QWORD *)&v8[8 * v13 + 136] = *(_QWORD *)(v11 + 40 * v12 + 32);
          }
          while ( v2 < *(_DWORD *)(a2 + 44) );
        }
      }
    }
  }
  return v8;
}


// ==================== 0x1400ab6a0: SkpnpValidateDeviceId ====================
__int64 __fastcall SkpnpValidateDeviceId(char *Src, __int64 a2, int a3)
{
  __int64 (__fastcall *v5)(); // r14
  __int64 v6; // rdi
  rsize_t v7; // rdi
  bool v8; // cf
  int v9; // edi
  char *Pool; // rax
  char *v11; // rsi
  char *i; // rcx
  char *v13; // rcx
  char *Context; // [rsp+40h] [rbp+8h] BYREF

  Context = nullptr;
  if ( Src != nullptr && a2 != 0 )
  {
    if ( a3 == 2 )
    {
      v5 = SkpnppValidatePciIdToken;
      goto LABEL_7;
    }
    if ( a3 == 4 )
    {
      v5 = (__int64 (__fastcall *)())&SkpnppValidateAcpiIdToken;
LABEL_7:
      v6 = -1;
      do
        ++v6;
      while ( Src[v6] != 0 );
      v8 = v6 == -1;
      v7 = v6 + 1;
      if ( v8 || v7 == 1 )
      {
        return (unsigned int)-1073479624;
      }
      else
      {
        Pool = (char *)SkAllocatePool(512, v7, 1281648979);
        v11 = Pool;
        if ( Pool != nullptr )
        {
          if ( strcpy_s(Pool, v7, Src) != 0 )
          {
            v9 = -1073741595;
          }
          else
          {
            v9 = -1073741811;
            for ( i = v11; ; i = nullptr )
            {
              v13 = strtok_s(i, ",", &Context);
              if ( v13 == nullptr )
                break;
              v9 = ((__int64 (__fastcall *)(char *, __int64))v5)(v13, a2);
              if ( v9 >= 0 )
                break;
            }
          }
          SkFreePool(512);
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)-1073741811;
}


// ==================== 0x1400abc04: SkpnppCreateSecureDevice ====================
__int64 __fastcall SkpnppCreateSecureDevice(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rdi
  _QWORD *v6; // rcx
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  _QWORD *v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0;
  v8[0] = 0;
  v10 = nullptr;
  v4 = SkobCreateObjectEx(0, &SkPnpSecureDeviceObjectType, 0, &v10);
  if ( v4 < 0 )
  {
    v6 = v10;
  }
  else
  {
    v5 = v10;
    *v10 = 0;
    v4 = SkobCreateHandle(v5, 0, 0, &v9);
    if ( v4 < 0 || (v4 = SkpnppProbeAndWriteSizeT(a2, v9)) < 0 || (v4 = SkpnppAttachDevice(a1, v5, v8), v6 = v5, v4 < 0) )
    {
      v6 = v5;
      if ( v9 != 0 )
      {
        SkobCloseHandleEx(v9, 0, 0, 0, 0);
        v6 = v5;
      }
    }
  }
  if ( v6 != nullptr )
    SkobDereferenceObject(v6);
  return (unsigned int)v4;
}


// ==================== 0x1400ac04c: SkpnppPrepopulateSoftwareDevices ====================
__int64 SkpnppPrepopulateSoftwareDevices()
{
  __int64 v0; // rax
  unsigned int v2; // eax
  ULONG_PTR v4; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v5[5]; // [rsp+28h] [rbp-11h] BYREF
  _DWORD v6[2]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v7; // [rsp+58h] [rbp+1Fh]
  __int64 v8; // [rsp+60h] [rbp+27h]
  int *v9; // [rsp+68h] [rbp+2Fh]
  __m128i v10; // [rsp+70h] [rbp+37h]
  __int64 v11; // [rsp+80h] [rbp+47h]

  v4 = 0;
  v7 = 0;
  v11 = 0;
  v5[0] = SkpnppSwdValidateIoRange;
  v5[1] = SkpnppSwdValidateTrustlet;
  v5[2] = guard_check_icall_nop;
  v5[3] = SkhalpAcSetDmaTargetProperties;
  v5[4] = SkhalpAcSetDmaTargetProperties;
  v10 = 0;
  v0 = SkpnpRegisterBusDriver(0, v5);
  if ( v0 != 0 )
  {
    v6[0] = 1;
    v6[1] = 1953719668;
    SkpnppSwdVendorData = 1953719668;
    v8 = 4;
    v9 = &SkpnppSwdVendorData;
    v2 = SkpnpEnumerateDevice(v0, (__int64)v6, &v4);
    if ( *(_QWORD *)(v4 + 48) != 0 )
      return (unsigned int)-1073741823;
    return v2;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
}


// ==================== 0x1400ac148: SkpnppCreateNewDeviceNode ====================
__int64 __fastcall SkpnppCreateNewDeviceNode(__int64 a1, _DWORD *a2, char **a3)
{
  char *NewDeviceNode; // rbx
  int v6; // edi
  _UNKNOWN **v7; // rcx
  char v8; // r11
  char **v9; // rax
  __int64 v10; // rax

  if ( *a2 != 1 )
  {
    if ( (unsigned int)(*a2 - 2) <= 1 )
      goto LABEL_3;
LABEL_6:
    v6 = -1073741811;
    goto LABEL_14;
  }
  if ( a2[1] == 0 )
    goto LABEL_6;
LABEL_3:
  NewDeviceNode = SkpnppAllocateNewDeviceNode(a1, (__int64)a2);
  if ( NewDeviceNode == nullptr )
  {
    v6 = -1073741670;
LABEL_14:
    NewDeviceNode = nullptr;
    goto LABEL_15;
  }
  SkAcquireSpinLockExclusive(&SkpnppDeviceListLock);
  if ( SkpnppFindDeviceByLocation(a2) != 0 )
  {
    v6 = -1073741768;
  }
  else
  {
    v9 = (char **)off_14012C768[0];
    v7 = &SkpnpDeviceList;
    if ( *(_UNKNOWN ***)off_14012C768[0] != &SkpnpDeviceList )
      __fastfail(3u);
    *((_UNKNOWN ***)NewDeviceNode + 1) = off_14012C768[0];
    *(_QWORD *)NewDeviceNode = &SkpnpDeviceList;
    *v9 = NewDeviceNode;
    v10 = SkpnpNextDeviceToken;
    off_14012C768[0] = (_UNKNOWN **)NewDeviceNode;
    *((_QWORD *)NewDeviceNode + 6) = SkpnpNextDeviceToken;
    SkpnpNextDeviceToken = v10 + 1;
    v6 = 0;
  }
  LOBYTE(v7) = v8;
  SkpnppDeviceListLock = 0;
  SkeLowerIrql(v7);
  if ( v6 < 0 )
  {
    SkFreePool(1);
    goto LABEL_14;
  }
LABEL_15:
  *a3 = NewDeviceNode;
  return (unsigned int)v6;
}


// ==================== 0x1400ac240: SkpnppFindDeviceByLocation ====================
_UNKNOWN **__fastcall SkpnppFindDeviceByLocation(__int64 a1)
{
  _UNKNOWN **v1; // r9
  __int64 v3; // r10
  _UNKNOWN **v4; // rdx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  bool v8; // zf

  v1 = (_UNKNOWN **)SkpnpDeviceList;
  v3 = 0;
  while ( v1 != &SkpnpDeviceList )
  {
    v4 = v1;
    v1 = (_UNKNOWN **)*v1;
    v5 = *((_DWORD *)v4 + 8);
    if ( v5 == *(_DWORD *)a1 )
    {
      v6 = v5 - 1;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 != 0 )
        {
          if ( v7 == 1 )
            goto LABEL_7;
        }
        else if ( *((_DWORD *)v4 + 9) == *(_DWORD *)(a1 + 4)
               && *((_BYTE *)v4 + 40) == *(_BYTE *)(a1 + 8)
               && *((_BYTE *)v4 + 41) == *(_BYTE *)(a1 + 9) )
        {
          v8 = *((_BYTE *)v4 + 42) == *(_BYTE *)(a1 + 10);
          goto LABEL_8;
        }
      }
      else
      {
LABEL_7:
        v8 = *((_DWORD *)v4 + 9) == *(_DWORD *)(a1 + 4);
LABEL_8:
        if ( v8 )
          return v4;
      }
    }
  }
  return (_UNKNOWN **)v3;
}


// ==================== 0x1400ac2b4: SkpnppFindDeviceByToken ====================
_UNKNOWN **__fastcall SkpnppFindDeviceByToken(void *a1)
{
  _UNKNOWN **v1; // rax
  __int64 v2; // rdx
  _UNKNOWN **v3; // r8

  v1 = (_UNKNOWN **)SkpnpDeviceList;
  v2 = 0;
  while ( v1 != &SkpnpDeviceList )
  {
    v3 = v1;
    v1 = (_UNKNOWN **)*v1;
    if ( v3[6] == a1 )
      return v3;
  }
  return (_UNKNOWN **)v2;
}


// ==================== 0x1400ac2e4: SkpnppAttachDevice ====================
__int64 __fastcall SkpnppAttachDevice(void *a1, _QWORD *a2, _QWORD *a3)
{
  _UNKNOWN **v6; // rdi
  _UNKNOWN **DeviceByToken; // rax
  char v8; // r9
  _UNKNOWN **v9; // rcx
  int v10; // ebx
  int v11; // eax
  _QWORD *StackBase; // rdx

  SkAcquireSpinLockExclusive(&SkpnppDeviceListLock);
  v6 = nullptr;
  DeviceByToken = SkpnppFindDeviceByToken(a1);
  v9 = DeviceByToken;
  if ( DeviceByToken == nullptr )
  {
    v10 = -1073741632;
LABEL_10:
    LOBYTE(v9) = v8;
    SkpnppDeviceListLock = 0;
    SkeLowerIrql(v9);
    goto LABEL_17;
  }
  if ( *((_BYTE *)DeviceByToken + 16) != 0 )
  {
    v10 = -1073741768;
    goto LABEL_10;
  }
  if ( *((_DWORD *)DeviceByToken + 8) != 1 && (ShvlpHardwareFeatures & 0x80) == 0 )
  {
    v10 = -1069219839;
    goto LABEL_10;
  }
  v11 = *((_DWORD *)DeviceByToken + 23);
  if ( v11 == 2 )
  {
    v10 = -1073741790;
    goto LABEL_10;
  }
  if ( v11 == 1 )
    *((_DWORD *)v9 + 23) = 3;
  *((_DWORD *)v9 + 5) = 0;
  v6 = v9;
  v9[3] = a2;
  *((_BYTE *)v9 + 16) = 1;
  *a2 = v9;
  LOBYTE(v9) = v8;
  SkpnppDeviceListLock = 0;
  SkeLowerIrql(v9);
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    StackBase = (_QWORD *)StackBase[10];
  v10 = (*((__int64 (__fastcall **)(_UNKNOWN **, _QWORD *))v6[9] + 2))(v6, StackBase);
  if ( v10 < 0 )
    goto LABEL_18;
  v10 = SkpnppReclaimExposedDmaTargets(v6);
LABEL_17:
  if ( v10 < 0 )
LABEL_18:
    v6 = nullptr;
  *a3 = v6;
  return (unsigned int)v10;
}


// ==================== 0x1400ac3f8: SkpnppReclaimExposedDmaTargets ====================
__int64 __fastcall SkpnppReclaimExposedDmaTargets(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // bp
  __int64 i; // rsi
  __int64 v5; // r14
  int v6; // ebx
  int v7; // r8d
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h]

  v3 = SkAcquireSpinLockExclusive(a1 + 96);
  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 100); i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(a1 + 48 * (i + 3)) == 1 )
    {
      v9 = 0;
      v5 = a1 + 48 * i + 104;
      v6 = SkhalDmapTargetToHv(v5, (__int64)&v9, 0);
      if ( v6 >= 0 )
      {
        LODWORD(v10) = v7 & v10;
        HIDWORD(v10) = -1;
        v2 = (unsigned int)(*(_DWORD *)v5 - 1);
        if ( *(_DWORD *)v5 == 1 )
          goto LABEL_9;
        if ( *(_DWORD *)v5 != 2 )
        {
          v6 = -1073741637;
          goto LABEL_16;
        }
        if ( *(_QWORD *)(v5 + 32) == -1 )
        {
          v6 = -1073741811;
          goto LABEL_16;
        }
        v6 = SkhalDmapTargetToHv(v5, (__int64)&v9, 1);
        if ( v6 >= 0 )
LABEL_9:
          v6 = ShvlAttachDeviceDomain(v10, v9);
      }
      if ( v6 < 0 )
        goto LABEL_16;
      *(_DWORD *)(a1 + 48 * (i + 3)) = 0;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 + 72) + 40LL))(a1, v5, 3);
    }
  }
  v6 = 0;
LABEL_16:
  LOBYTE(v2) = v3;
  *(_DWORD *)(a1 + 96) = 0;
  SkeLowerIrql(v2);
  return (unsigned int)v6;
}

