// Binary: securekernel.exe
// Group:  sk_shvl.c
// Functions: 94

// ==================== 0x140011070: ShvlpInitiateFastHypercall ====================
__int64 __fastcall ShvlpInitiateFastHypercall(
        int a1,
        int a2,
        int a3,
        unsigned __int16 a4,
        int *a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned __int64 v7; // rcx
  __int64 v8; // rax

  v7 = (unsigned int)a1 | ((((unsigned __int64)a1 >> 32) ^ ((unsigned __int16)(a1 >> 31) ^ a4) & 0xFFF) << 32) | 0x10000;
  if ( a7 != 0 )
    v8 = HvcallpExtendedFastHypercallWithOutput(v7, a2, (unsigned int)(a3 + 15) >> 4, 0, a6, a7 >> 4);
  else
    v8 = HvcallpExtendedFastHypercall(v7);
  if ( a5 != nullptr )
    *a5 = WORD2(v8) & 0xFFF;
  if ( (_WORD)v8 != 0 )
    return (unsigned __int16)v8 | 0xC0350000;
  else
    return 0;
}


// ==================== 0x140012c14: ShvlpInitiateVariableHypercall ====================
__int64 __fastcall ShvlpInitiateVariableHypercall(int a1, __int64 a2, __int64 a3, int a4, int a5, int *a6)
{
  unsigned int v6; // edi
  __int64 v7; // r15
  __int64 PhysicalAddress; // rbx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v14; // [rsp+48h] [rbp+10h]

  v6 = 0;
  v7 = a1;
  PhysicalAddress = 0;
  if ( a2 != 0 )
    PhysicalAddress = SkmmGetPhysicalAddress(a2);
  v11 = 0;
  if ( a3 != 0 )
    v11 = SkmmGetPhysicalAddress(a3);
  LODWORD(v14) = v7 & 0xFC01FFFF | ((a4 + 7) << 14) & 0x3FE0000;
  HIDWORD(v14) = HIDWORD(v7) ^ (HIDWORD(v7) ^ a5) & 0xFFF;
  v12 = HvcallCodeVa(v14, PhysicalAddress, v11);
  if ( a6 != nullptr )
    *a6 = WORD2(v12) & 0xFFF;
  if ( (_WORD)v12 != 0 )
    return (unsigned __int16)v12 | 0xC0350000;
  return v6;
}


// ==================== 0x140012cf8: ShvlpProtectPages ====================
__int64 __fastcall ShvlpProtectPages(__int64 *a1, unsigned int *a2, int a3, char a4)
{
  char v4; // r13
  int v5; // r10d
  __int64 *v7; // r11
  unsigned int v9; // edi
  __int64 v10; // rax
  _BYTE *v11; // r15
  unsigned int v12; // esi
  unsigned int v13; // r12d
  unsigned int v14; // ebx
  __int64 v15; // rbp
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // r8
  _QWORD *v19; // r9
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-C0h]
  __int128 v24; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v25[112]; // [rsp+60h] [rbp-A8h] BYREF

  v22 = 0;
  v4 = a4 & 1;
  v23 = a1;
  v5 = a3;
  v7 = a1;
  v24 = 0;
  if ( *(_QWORD *)a2 <= 0xFFFFFFFF )
  {
    v9 = *a2;
    v10 = 0;
    if ( *a2 > 0xC )
      v10 = ShvlpAcquireHypercallPage(&v24, 0);
    v11 = v25;
    if ( v10 != 0 )
      v11 = (_BYTE *)v10;
    v12 = 0;
    v13 = 0;
    *((_DWORD *)v11 + 3) = 0;
    v14 = v10 != 0 ? 510 : 12;
    *(_QWORD *)v11 = -1;
    v15 = 0;
    *((_DWORD *)v11 + 2) = v5;
    if ( v4 != 0 )
      v15 = *v7;
    for ( ; v9 != 0; v9 -= v22 )
    {
      v16 = v9;
      if ( v14 <= v9 )
        v16 = v14;
      v17 = 0;
      v14 = v16;
      v18 = v15;
      v19 = v11 + 16;
      do
      {
        if ( v4 != 0 )
          v20 = v18;
        else
          v20 = v7[v13 + v17];
        *v19 = v20;
        ++v17;
        ++v19;
        ++v18;
      }
      while ( v17 < v14 );
      if ( v14 > 0xC )
        v21 = ShvlpInitiateVariableHypercall(12, (__int64)v11, 0, 0, v14, (int *)&v22);
      else
        v21 = ShvlpInitiateFastHypercall(12, (int)v11, 8 * v14 + 16, v14, (int *)&v22, 0, 0);
      v12 = v21;
      if ( v21 < 0 )
        break;
      v7 = v23;
      v15 += v22;
      v13 += v22;
    }
    if ( v11 != v25 )
      ShvlpReleaseHypercallPage(&v24);
    *(_QWORD *)a2 = v13;
    return v12;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    return 3221225485LL;
  }
}


// ==================== 0x14001ca74: ShvlpFlushPartialListTb ====================
__int64 __fastcall ShvlpFlushPartialListTb(__int128 *a1, __int64 a2, char *a3)
{
  __int64 v5; // rbx
  __int64 v6; // xmm1_8
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // rsp
  __int128 v10; // xmm0
  void *v11; // rsp
  __int64 v12; // xmm1_8
  __int64 v13; // r10
  signed __int64 v14; // r9
  int *v15; // [rsp+0h] [rbp-40h]
  __int64 v16; // [rsp+8h] [rbp-38h]
  unsigned int v17; // [rsp+10h] [rbp-30h]
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h]
  _QWORD v20[2]; // [rsp+40h] [rbp+0h] BYREF
  __int64 savedregs; // [rsp+50h] [rbp+10h]

  if ( ShvlpEnteredMinimalDispatchLoop != 0 )
  {
    SkeFlushCurrentTb(1, a2, a3, a1);
    return 0;
  }
  else
  {
    v5 = (unsigned int)(8 * a2 + 24);
    if ( (unsigned int)v5 <= 0x70 )
    {
      v7 = v5 + 15;
      if ( v5 + 15 <= (unsigned __int64)(unsigned int)v5 )
        v7 = 0xFFFFFFFFFFFFFF0LL;
      v8 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
      v9 = alloca(v8);
      v10 = *a1;
      v11 = alloca(v8);
      v12 = *((_QWORD *)a1 + 2);
      v20[0] = *(_QWORD *)a1;
      savedregs = v12;
      v20[1] = *((_QWORD *)&v10 + 1) | 8LL;
      if ( (_DWORD)a2 != 0 )
      {
        v13 = (unsigned int)a2;
        v14 = (char *)v20 - a3;
        do
        {
          *(_QWORD *)&a3[v14 + 24] = *(_QWORD *)a3;
          a3 += 8;
          --v13;
        }
        while ( v13 != 0 );
      }
      return ShvlpInitiateFastHypercall(3, (int)v20, v5, a2, v15, v16, v17);
    }
    else
    {
      v6 = *((_QWORD *)a1 + 2);
      v18 = *a1;
      v19 = v6;
      return ShvlpInitiateFastHypercall(2, (int)&v18, 24, 0, nullptr, 0, 0);
    }
  }
}


// ==================== 0x14001d08c: ShvlGetVpRegister ====================
__int64 __fastcall ShvlGetVpRegister(int a1, char a2, int a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  int v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]

  v8 = -1;
  v4 = 0;
  v12 = 0;
  v10 = 0;
  v11 = a3;
  v9 = a1;
  if ( a2 != -1 )
    LOBYTE(v10) = a2 & 0xF | 0x10;
  v7 = 1;
  v5 = HvcallpExtendedFastHypercallWithOutput(65616, (unsigned int)&v8, 2, 0, a4, v7);
  if ( v5 != 0 )
    return v5 | 0xC0350000;
  return v4;
}


// ==================== 0x14001f078: ShvlQueryConnection ====================
__int64 __fastcall ShvlQueryConnection(_QWORD *a1)
{
  *a1 = ShvlpHypercallCodePage;
  return 0;
}


// ==================== 0x1400928a0: ShvlAttachDeviceDomain ====================
__int64 __fastcall ShvlAttachDeviceDomain(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  _QWORD v5[4]; // [rsp+40h] [rbp-38h] BYREF

  v5[1] = 0;
  v5[0] = -1;
  v5[2] = a1;
  v5[3] = a2;
  do
  {
    v2 = ShvlpInitiateFastHypercall(178, (int)v5, 32, 0, nullptr, 0, 0);
    if ( (unsigned __int8)ShvlpHvStatusIsInsufficientMemory(v2) == 0 )
      break;
    v3 = ShvlpDepositPages();
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}


// ==================== 0x140092920: ShvlCollectLivedump ====================
__int64 __fastcall ShvlCollectLivedump(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __int64 v3; // xmm1_8
  __int128 v5; // xmm0
  int v6; // eax
  int v7; // edx
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  __int128 v11; // [rsp+58h] [rbp-30h]
  __int64 v12; // [rsp+68h] [rbp-20h]

  v3 = *((_QWORD *)a2 + 2);
  v10 = a1;
  v9 = 0;
  v5 = *a2;
  v12 = v3;
  v11 = v5;
  v6 = ShvlpInitiateFastHypercall(142, (int)&v10, 32, 0, nullptr, (__int64)&v9, 0x10u);
  v7 = 0;
  if ( (_WORD)v6 != 51 )
    v7 = v6;
  if ( v7 >= 0 )
    *a3 = v9;
  return (unsigned int)v7;
}


// ==================== 0x1400929bc: ShvlCompleteIntercept ====================
__int64 __fastcall ShvlCompleteIntercept(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  size_t v4; // rbx
  __int64 v7; // rax
  const void *v8; // r10
  __int64 v9; // rdi
  int v10; // r11d
  unsigned int v11; // ebx
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v4 = a4;
  v12 = 0;
  if ( a4 > 0xFF0 )
    return 3221225990LL;
  v7 = ShvlpAcquireHypercallPage(&v12, 1);
  v9 = v7;
  *(_QWORD *)v7 = a1;
  *(_DWORD *)(v7 + 8) = v10;
  *(_DWORD *)(v7 + 12) = v4;
  if ( (_DWORD)v4 != 0 )
    memmove((void *)(v7 + 16), v8, v4);
  v11 = ShvlpInitiateVariableHypercall(189, v9, 0, v4, 0, nullptr);
  ShvlpReleaseHypercallPage(&v12);
  return v11;
}


// ==================== 0x140092a64: ShvlCompleteIsolatedImport ====================
__int64 ShvlCompleteIsolatedImport()
{
  _QWORD *v0; // rbx
  const void *v1; // r11
  __int64 v2; // r10
  void *v3; // rcx
  unsigned int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v0 = (_QWORD *)ShvlpAcquireHypercallPage(&v6, 1);
  *v0 = v2;
  v3 = v0 + 1;
  if ( v1 != nullptr )
    memmove(v3, v1, 0xD08u);
  else
    memset_0(v3, 0, 0xD08u);
  v4 = ShvlpInitiateVariableHypercall(241, (__int64)v0, 0, 0, 0, nullptr);
  ShvlpReleaseHypercallPage(&v6);
  return v4;
}


// ==================== 0x140092ae8: ShvlEnableVpVtlForPartition ====================
__int64 __fastcall ShvlEnableVpVtlForPartition(__int64 a1, int a2, char a3, _OWORD *a4)
{
  __int64 v8; // r14
  __int128 v9; // xmm0
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0;
  v8 = ShvlpAcquireHypercallPage(&v11, 1);
  memset_0((void *)(v8 + 13), 0, 0xE3u);
  *(_QWORD *)v8 = a1;
  *(_DWORD *)(v8 + 8) = a2;
  *(_BYTE *)(v8 + 12) = a3;
  *(_OWORD *)(v8 + 16) = *a4;
  *(_OWORD *)(v8 + 32) = a4[1];
  *(_OWORD *)(v8 + 48) = a4[2];
  *(_OWORD *)(v8 + 64) = a4[3];
  *(_OWORD *)(v8 + 80) = a4[4];
  *(_OWORD *)(v8 + 96) = a4[5];
  *(_OWORD *)(v8 + 112) = a4[6];
  v9 = a4[7];
  a4 += 8;
  *(_OWORD *)(v8 + 128) = v9;
  *(_OWORD *)(v8 + 144) = *a4;
  *(_OWORD *)(v8 + 160) = a4[1];
  *(_OWORD *)(v8 + 176) = a4[2];
  *(_OWORD *)(v8 + 192) = a4[3];
  *(_OWORD *)(v8 + 208) = a4[4];
  *(_OWORD *)(v8 + 224) = a4[5];
  LODWORD(a1) = ShvlpInitiateVariableHypercall(15, v8, 0, 0, 0, nullptr);
  ShvlpReleaseHypercallPage(&v11);
  return (unsigned int)a1;
}


// ==================== 0x140092c0c: ShvlEnterMinimalDispatchLoop ====================
__int64 ShvlEnterMinimalDispatchLoop()
{
  __int64 result; // rax

  result = (unsigned int)ShvlpFlags;
  if ( (ShvlpFlags & 1) != 0 )
    ShvlpEnteredMinimalDispatchLoop = 1;
  return result;
}


// ==================== 0x140092c28: ShvlExitMinimalDispatchLoop ====================
__int64 ShvlExitMinimalDispatchLoop()
{
  __int64 result; // rax

  result = (unsigned int)ShvlpFlags;
  if ( (ShvlpFlags & 1) != 0 )
    ShvlpEnteredMinimalDispatchLoop = 0;
  return result;
}


// ==================== 0x140092c44: ShvlFlushEntireTb ====================
__int64 __fastcall ShvlFlushEntireTb(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rdx
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  LOBYTE(a3) = ShvlpEnteredMinimalDispatchLoop;
  v4 = 0;
  if ( ShvlpEnteredMinimalDispatchLoop != 0 && a1 == -1 )
  {
    SkeFlushCurrentTb(1, a2, a3, a4);
    return 0;
  }
  v9 = 0;
  v7 = 3;
  v8 = 0;
  if ( a2 != 0 )
    v7 = 7;
  *((_QWORD *)&v8 + 1) = v7;
  if ( a1 == -1 )
    goto LABEL_11;
  if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
  {
    *((_QWORD *)&v8 + 1) = (1 << (a1 + 8)) | 0x10 | (unsigned __int64)v7;
LABEL_11:
    ShvlpInitiateFastHypercall(2, (int)&v8, 24, 0, nullptr, 0, 0);
    return v4;
  }
  return (unsigned int)-1073741637;
}


// ==================== 0x140092d14: ShvlGetHypervisorPatchInformation ====================
__int64 ShvlGetHypervisorPatchInformation()
{
  _DWORD *v1; // rbx
  _DWORD *v2; // rdi
  int v3; // ebx
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v4 = 0;
  if ( (ShvlpFlags & 1) == 0 )
    return 3221225659LL;
  v1 = (_DWORD *)ShvlpAcquireHypercallPage(&v5, 0);
  if ( v1 == nullptr )
    return 3221225626LL;
  v2 = (_DWORD *)ShvlpAcquireHypercallPage(&v4, 0);
  if ( v2 != nullptr )
  {
    memset_0(v1 + 1, 0, 0xFFCu);
    *v1 = 1;
    v3 = ShvlpInitiateVariableHypercall(22, (__int64)v1, (__int64)v2, 0, 0, nullptr);
    if ( v3 >= 0 )
    {
      if ( (v2[7] & 1) != 0 )
      {
        v3 = 0;
        SkmiHvImageCheckSum = v2[8];
        SkmiHvImageTimeDateStamp = v2[9];
      }
      else
      {
        v3 = -1073741811;
      }
    }
    ShvlpReleaseHypercallPage(&v4);
  }
  else
  {
    v3 = -1073741670;
  }
  ShvlpReleaseHypercallPage(&v5);
  return (unsigned int)v3;
}


// ==================== 0x140092e00: ShvlGetInterceptData ====================
__int64 __fastcall ShvlGetInterceptData(__int64 a1, int a2, __int64 a3, unsigned int *a4)
{
  __int64 v5; // [rsp+50h] [rbp-18h] BYREF
  int v6; // [rsp+58h] [rbp-10h]
  int v7; // [rsp+5Ch] [rbp-Ch]

  v5 = a1;
  v7 = 0;
  v6 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64 *, int, _QWORD, _DWORD, __int64, int, unsigned int *))ShvlpInitiateRepListHypercall)(
           223,
           1,
           *a4,
           &v5,
           16,
           0,
           0,
           a3,
           1,
           a4);
}


// ==================== 0x140092e58: ShvlGetPartitionProperty ====================
__int64 __fastcall ShvlGetPartitionProperty(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  __int128 v8; // [rsp+50h] [rbp-28h] BYREF

  v7 = 0;
  v5 = a1;
  v6 = a2;
  v8 = 0;
  result = ShvlpInitiateFastHypercall(68, (int)&v5, 16, 0, nullptr, (__int64)&v8, 0x10u);
  if ( (int)result >= 0 )
  {
    *a3 = v8;
    return 0;
  }
  return result;
}


// ==================== 0x140092ed8: ShvlGetReferenceTime ====================
unsigned __int64 ShvlGetReferenceTime()
{
  int v0; // r9d
  __int64 v1; // rdx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( ShvlpReferenceTscPage != 0 )
  {
    while ( 1 )
    {
      v0 = *(_DWORD *)ShvlpReferenceTscPage;
      if ( *(_DWORD *)ShvlpReferenceTscPage == 0 )
        break;
      if ( SkeCpuVendor == 2 )
      {
        _mm_lfence();
      }
      else if ( SkeCpuVendor == 1 )
      {
        _mm_mfence();
      }
      v1 = *(_QWORD *)(ShvlpReferenceTscPage + 16)
         + ((__rdtsc() * (unsigned __int128)*(unsigned __int64 *)(ShvlpReferenceTscPage + 8)) >> 64);
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      if ( *(_DWORD *)ShvlpReferenceTscPage == v0 )
        return v1;
    }
  }
  return __readmsr(0x40000020u);
}


// ==================== 0x140092f5c: ShvlGetVpRegisters ====================
__int64 __fastcall ShvlGetVpRegisters(__int64 a1, int a2, char a3, __int64 a4, __int64 a5, unsigned int *a6)
{
  _DWORD v7[3]; // [rsp+50h] [rbp-18h] BYREF
  int v8; // [rsp+5Ch] [rbp-Ch]

  v8 = 0;
  *(_QWORD *)v7 = a1;
  v7[2] = a2;
  if ( a3 != -1 )
    LOBYTE(v8) = a3 & 0xF | v8 & 0xF0 | 0x10;
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _DWORD *, int, __int64, int, __int64, int, unsigned int *))ShvlpInitiateRepListHypercall)(
           80,
           1,
           *a6,
           v7,
           16,
           a4,
           4,
           a5,
           16,
           a6);
}


// ==================== 0x140092fdc: ShvlInstallExceptionIntercept ====================
__int64 __fastcall ShvlInstallExceptionIntercept(__int16 a1)
{
  char v1; // di
  __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp-28h] BYREF
  int v4; // [rsp+48h] [rbp-20h]
  int v5; // [rsp+4Ch] [rbp-1Ch]
  __int16 v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+52h] [rbp-16h]
  __int16 v8; // [rsp+56h] [rbp-12h]

  v1 = a1;
  v7 = 0;
  v8 = 0;
  if ( ShvlpHandleExceptionIntercept == 0 && ((a1 - 1) & 0xFFFD) != 0 )
    return 3221225485LL;
  v3 = -1;
  v6 = a1;
  v4 = 4;
  v5 = 3;
  result = ShvlpInitiateFastHypercall(77, (int)&v3, 24, 0, nullptr, 0, 0);
  if ( (int)result >= 0 )
    _InterlockedOr64(&ShvlpInstalledExceptionIntercepts, 1LL << v1);
  return result;
}


// ==================== 0x1400930a0: ShvlLoadHypervisorPatch ====================
__int64 __fastcall ShvlLoadHypervisorPatch(__int64 a1)
{
  unsigned int v1; // ebx
  size_t v3; // r13
  char *IndependentPages; // r14
  __int64 v6; // rsi
  __int64 v7; // r12
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 *v12; // rsi
  __int64 PhysicalAddress; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  __int64 i; // r9
  __int64 v17; // rdx
  unsigned int v18; // ebx
  unsigned int j; // edx
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // [rsp+58h] [rbp-9h] BYREF
  __int64 v24; // [rsp+60h] [rbp-1h] BYREF
  __int128 v25; // [rsp+68h] [rbp+7h] BYREF
  __int128 v26; // [rsp+78h] [rbp+17h]
  __int64 v27; // [rsp+88h] [rbp+27h]

  v1 = 8 * *(_DWORD *)(a1 + 4);
  v23 = 0;
  v25 = 0;
  v27 = 0;
  v26 = 0;
  v3 = v1;
  IndependentPages = (char *)SkmmAllocateIndependentPages(v1);
  if ( IndependentPages == nullptr )
    return 3221225626LL;
  v6 = (v1 >> 12) + ((v1 & 0xFFF) != 0);
  v7 = (unsigned int)v6;
  if ( (unsigned __int64)(8 * v6) <= 0x1000 )
  {
    v9 = SkmmAllocateIndependentPages(4096);
    v10 = v9;
    if ( v9 != 0 )
    {
      if ( (_DWORD)v6 != 0 )
      {
        v11 = 0;
        v12 = (__int64 *)v9;
        do
        {
          PhysicalAddress = SkmmGetPhysicalAddress(&IndependentPages[4096 * v11++]);
          *v12++ = PhysicalAddress;
          --v7;
        }
        while ( v7 != 0 );
      }
      memmove(IndependentPages, *(const void **)(a1 + 24), v3);
      v14 = *(_DWORD *)(a1 + 4);
      v15 = 0;
      for ( i = *(_QWORD *)(a1 + 16) >> 12; v15 < v14; v14 = *(_DWORD *)(a1 + 4) )
      {
        v17 = v15++;
        *(_QWORD *)&IndependentPages[8 * v17] = *(_DWORD *)&IndependentPages[8 * v17] & 0xFFF
                                              | (unsigned __int64)((v17 + i) << 12);
      }
      v24 = 16LL * (*(_DWORD *)a1 & 3);
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64 *, int, char *, int, _QWORD, _DWORD, int *))ShvlpInitiateRepListHypercall)(
             23,
             2,
             v14,
             &v24,
             8,
             IndependentPages,
             8,
             0,
             0,
             &v23);
      if ( v8 >= 0 )
      {
        v18 = *(_DWORD *)(a1 + 4);
        for ( j = 0; j < v18; v18 = *(_DWORD *)(a1 + 4) )
        {
          v20 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * j);
          if ( (v20 & 1) != 0 )
            v21 = v20 & 0xFFFFFFFFFFFFF000uLL;
          else
            v21 = *(_QWORD *)(a1 + 32) << 12;
          *(_QWORD *)&IndependentPages[8 * j++] = v21;
        }
        v22 = SkmmGetPhysicalAddress(v10);
        v25 = 16 * (unsigned __int64)(*(_DWORD *)a1 & 3);
        v26 = v18;
        v27 = v22 >> 12;
        v8 = ShvlpInitiateFastHypercall(24, (int)&v25, 40, 0, nullptr, 0, 0);
      }
      SkmmFreeIndependentPages(v10, 4096);
    }
    else
    {
      v8 = -1073741670;
    }
  }
  else
  {
    v8 = -1073741760;
  }
  SkmmFreeIndependentPages(IndependentPages, v3);
  return (unsigned int)v8;
}


// ==================== 0x1400932f4: ShvlLockSparseGpaPageMapping ====================
__int64 __fastcall ShvlLockSparseGpaPageMapping(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v6; // r8
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp-10h]
  int v10; // [rsp+5Ch] [rbp-Ch]

  v10 = 0;
  v8 = a1;
  v6 = *a5;
  v9 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, int, __int64, int, __int64, int, unsigned int *))ShvlpInitiateRepListHypercall)(
           220,
           1,
           v6,
           &v8,
           16,
           a3,
           8,
           a4,
           16,
           a5);
}


// ==================== 0x140093354: ShvlLockTbFlush ====================
__int64 __fastcall ShvlLockTbFlush(__int64 a1, _QWORD *a2)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rsi
  PEXCEPTION_ROUTINE Handler; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  v9[1] = 0;
  Handler = ExceptionList[12].Handler;
  *a2 = Handler;
  if ( ((unsigned __int8)Handler & 2) != 0 )
    return 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFu);
  LOBYTE(a2) = -1;
  v9[0] = (__int64)ExceptionList[12].Handler | 2;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD *))ShvlSetVpRegister)(4294967294LL, a2, 851984, v9);
  ExceptionList[12].Handler = (PEXCEPTION_ROUTINE)((unsigned __int64)ExceptionList[12].Handler | 2);
  LOBYTE(v7) = CurrentIrql;
  v8 = v6;
  SkeLowerIrql(v7);
  return v8;
}


// ==================== 0x1400933e4: ShvlMapDeviceGpaPages ====================
__int64 __fastcall ShvlMapDeviceGpaPages(__int64 a1, char a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  int v9; // r8d
  unsigned int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // edx
  char *v14; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  int v17; // ecx
  int v19; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-51h] BYREF
  int v21; // [rsp+60h] [rbp-39h]
  int v22; // [rsp+64h] [rbp-35h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  char v24; // [rsp+70h] [rbp-29h] BYREF

  v19 = 0;
  memset_0(v20, 0, 0x70u);
  v20[1] = 0;
  v20[0] = -1;
  v20[2] = a1;
  v22 = 3;
  v9 = 0;
  v21 = a2 & 0xF | 0x10;
  v10 = 0;
  v11 = 9;
  while ( 1 )
  {
    v12 = *a5;
    if ( *a5 == 0 )
      break;
    v23 = a3;
    if ( v11 <= v12 )
      v12 = v11;
    v13 = 0;
    v11 = v12;
    if ( v12 != 0 )
    {
      v14 = &v24;
      do
      {
        v15 = v10 + v13++;
        *(_QWORD *)v14 = *(_QWORD *)(a4 + 8 * v15);
        v14 += 8;
      }
      while ( v13 < v11 );
    }
    v16 = ShvlpInitiateFastHypercall(179, (int)v20, 8 * v11 + 40, v11, &v19, 0, 0);
    v17 = v19;
    *a5 -= v19;
    v10 += v17;
    a3 += (unsigned int)(v17 << 12);
    if ( (unsigned __int8)ShvlpHvStatusIsInsufficientMemory(v16) != 0 )
    {
      v9 = ShvlpDepositPages();
      if ( v9 >= 0 )
        continue;
    }
    if ( v9 < 0 )
      break;
  }
  *a5 = v10;
  return (unsigned int)v9;
}


// ==================== 0x140093524: ShvlModifySparseSpaPageHostAccess ====================
__int64 __fastcall ShvlModifySparseSpaPageHostAccess(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        __int64 a5,
        unsigned int *a6)
{
  __int64 v6; // r8
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF

  v8[1] = a1;
  LODWORD(v8[0]) = a3 & 3;
  v6 = *a6;
  HIDWORD(v8[0]) = a4;
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, __int64, int, _QWORD, _DWORD, unsigned int *))ShvlpInitiateRepListHypercall)(
           216 - (unsigned int)(a2 != 0),
           1,
           v6,
           v8,
           16,
           a5,
           8,
           0,
           0,
           a6);
}


// ==================== 0x140093594: ShvlNotifyLongSpinWait ====================
__int64 __fastcall ShvlNotifyLongSpinWait(unsigned int a1)
{
  return HvcallInitiateHypercall(65544, a1, 0);
}


// ==================== 0x1400935c4: ShvlNotifyRootCrashdump ====================
__int64 __fastcall ShvlNotifyRootCrashdump(int a1)
{
  int v2; // edi
  _DWORD *v3; // rbx
  unsigned int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  v6 = 0;
  v3 = (_DWORD *)ShvlpAcquireHypercallPage(&v6, 1);
  memset_0(v3 + 1, 0, 0xFFCu);
  *v3 = 2;
  if ( a1 == 0 )
    goto LABEL_4;
  if ( a1 == 1 )
  {
    v2 = 2;
LABEL_4:
    v3[1] = v2;
    v4 = ShvlpInitiateVariableHypercall(135, (__int64)v3, 0, 0, 0, nullptr);
    ShvlpReleaseHypercallPage(&v6);
    return v4;
  }
  return 3221225473LL;
}


// ==================== 0x140093668: ShvlPrepareForHibernate ====================
__int64 __fastcall ShvlPrepareForHibernate(_OWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _OWORD *v9; // rdi
  _QWORD *v10; // rsi
  __int128 v11; // xmm0
  int v12; // ebx
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF

  v15 = 0;
  v14 = 0;
  v9 = (_OWORD *)ShvlpAcquireHypercallPage(&v15, 1);
  v10 = (_QWORD *)ShvlpAcquireHypercallPage(&v14, 2);
  memset_0(v9, 0, 0x58u);
  *v9 = *a1;
  v9[1] = a1[1];
  v9[2] = a1[2];
  v9[3] = a1[3];
  v11 = a1[4];
  *((_BYTE *)v9 + 80) = 15;
  v9[4] = v11;
  ShvlEnterMinimalDispatchLoop();
  v12 = ShvlpInitiateVariableHypercall(134, (__int64)v9, (__int64)v10, 0, 0, nullptr);
  if ( v12 < 0 )
  {
    ShvlExitMinimalDispatchLoop();
  }
  else
  {
    *a2 = *v10;
    *a3 = v10[1];
    *a4 = v10[2];
    *a5 = v10[3];
  }
  ShvlpReleaseHypercallPage(&v14);
  ShvlpReleaseHypercallPage(&v15);
  return (unsigned int)v12;
}


// ==================== 0x140093780: ShvlPrepareHypervisorPatch ====================
__int64 __fastcall ShvlPrepareHypervisorPatch(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v4; // rdi
  int v5; // ebx
  __int64 i; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0;
  v7 = 0;
  v2 = (_DWORD *)ShvlpAcquireHypercallPage(&v8, 0);
  if ( v2 == nullptr )
    return 3221225626LL;
  v4 = ShvlpAcquireHypercallPage(&v7, 0);
  if ( v4 != 0 )
  {
    memset_0(v2 + 1, 0, 0xFFCu);
    *v2 = 1;
    v5 = ShvlpInitiateVariableHypercall(22, (__int64)v2, v4, 0, 0, nullptr);
    if ( v5 >= 0 )
    {
      v5 = -1073741801;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(v4 + 24);
      for ( i = 0; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        if ( (*(_DWORD *)(v4 + 24 * i + 28) & 2) == 0 )
        {
          v5 = 0;
          *(_QWORD *)(a1 + 16) = *(_QWORD *)(v4 + 24 * i + 16);
          *(_DWORD *)a1 = i;
          break;
        }
      }
    }
    ShvlpReleaseHypercallPage(&v7);
  }
  else
  {
    v5 = -1073741670;
  }
  ShvlpReleaseHypercallPage(&v8);
  return (unsigned int)v5;
}


// ==================== 0x140093870: ShvlRebootSystem ====================
void __noreturn ShvlRebootSystem()
{
  unsigned __int64 v0; // rax
  unsigned __int64 v1; // rax

  if ( (ShvlpEnlightenmentInfo & 0x10) != 0 )
    __writemsr(0x40000003u, 1u);
  __writecr3(SkmmGetPhysicalAddress(&ShvlZeroPage));
  v0 = __readcr4();
  __writecr4(v0 ^ 0x80);
  v1 = __readcr4();
  __writecr4(v1 ^ 0x80);
  __debugbreak();
}


// ==================== 0x1400938bc: ShvlRegisterDeviceId ====================
__int64 __fastcall ShvlRegisterDeviceId(unsigned __int64 *a1, unsigned __int64 a2, _BYTE *a3)
{
  __int64 v3; // rdi
  unsigned __int64 v5; // rax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  size_t v11; // r10
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  _OWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = -1;
  v15[0] = 0;
  v5 = *a1 >> 62;
  if ( v5 == 1 )
  {
    v8 = 0;
  }
  else
  {
    if ( v5 != 3 )
      return 3221225659LL;
    if ( a3 == nullptr )
      return 3221225713LL;
    v9 = -1;
    do
      ++v9;
    while ( a3[v9] != 0 );
    v8 = (v9 + 8) & 0xFFFFFFF8;
  }
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (unsigned __int64)v8 + 40 > 0x1000 )
    return 3221225485LL;
  v10 = (_QWORD *)ShvlpAcquireHypercallPage(v15, 1);
  memset_0(v10, 0, v11);
  v12 = *a1;
  v10[1] = *a1;
  *v10 = -1;
  if ( v12 >> 62 == 3 )
  {
    do
      ++v3;
    while ( a3[v3] != 0 );
    memmove(v10 + 5, a3, v3 + 1);
  }
  *((_DWORD *)v10 + 4) |= 1u;
  v10[3] = a2;
  do
  {
    v13 = (unsigned int)ShvlpInitiateVariableHypercall(130, (__int64)v10, 0, v8, 0, nullptr);
    if ( (unsigned __int8)ShvlpHvStatusIsInsufficientMemory(v13) == 0 )
      break;
    LODWORD(v13) = ShvlpDepositPages();
  }
  while ( (int)v13 >= 0 );
  ShvlpReleaseHypercallPage(v15);
  return (unsigned int)v13;
}


// ==================== 0x140093a10: ShvlSamplePartitionTime ====================
unsigned __int64 ShvlSamplePartitionTime()
{
  int v0; // r9d
  unsigned __int64 v1; // r10
  unsigned __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( ShvlpReferenceTscPage != 0 )
  {
    while ( 1 )
    {
      v0 = *(_DWORD *)ShvlpReferenceTscPage;
      if ( *(_DWORD *)ShvlpReferenceTscPage == 0 )
        break;
      if ( SkeCpuVendor == 2 )
      {
        _mm_lfence();
      }
      else if ( SkeCpuVendor == 1 )
      {
        _mm_mfence();
      }
      v1 = __rdtsc();
      result = ((v1 * (unsigned __int128)*(unsigned __int64 *)(ShvlpReferenceTscPage + 8)) >> 64)
             + *(_QWORD *)(ShvlpReferenceTscPage + 16);
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      if ( *(_DWORD *)ShvlpReferenceTscPage == v0 )
      {
        SkiPartitionTimeSequence = v0;
        SkiPartitionTimeReferenceTime = result;
        SkiPartitionTimeTsc = v1;
        return result;
      }
    }
  }
  SkiPartitionTimeSequence = 0;
  SkiPartitionTimeReferenceTime = __readmsr(0x40000020u);
  result = __rdtsc();
  SkiPartitionTimeTsc = result;
  return result;
}


// ==================== 0x140093acc: ShvlSendSyntheticClusterIpiEx ====================
__int64 __fastcall ShvlSendSyntheticClusterIpiEx(_OWORD *a1)
{
  unsigned int v2; // edi
  _OWORD *v3; // rax
  __int64 i; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // esi
  _QWORD *v13; // rcx
  char v14; // dl
  __int64 j; // r8
  unsigned int v17; // esi
  unsigned __int16 v18; // ax
  unsigned int v19; // r10d
  void *v20; // rbx
  __int128 v21; // [rsp+48h] [rbp-C0h] BYREF
  int Src; // [rsp+58h] [rbp-B0h] BYREF
  char Src_4; // [rsp+5Ch] [rbp-ACh]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  _QWORD v26[32]; // [rsp+70h] [rbp-98h] BYREF

  v21 = 0;
  memset_0(&Src, 0, 0x118u);
  Src = 32;
  v2 = 0;
  Src_4 = Src_4 & 0xE0 | 0x10;
  v24 = 0;
  v3 = v26;
  for ( i = 2; i != 0; --i )
  {
    v5 = a1[1];
    *v3 = *a1;
    v6 = a1[2];
    v3[1] = v5;
    v7 = a1[3];
    v3[2] = v6;
    v8 = a1[4];
    v3[3] = v7;
    v9 = a1[5];
    v3[4] = v8;
    v10 = a1[6];
    v3[5] = v9;
    v11 = a1[7];
    a1 += 8;
    v3[6] = v10;
    v3 += 8;
    *(v3 - 1) = v11;
  }
  v12 = 0;
  v13 = v26;
  v14 = 0;
  for ( j = 32; j != 0; --j )
  {
    if ( *v13 != 0 )
    {
      v26[v12] = *v13;
      v25 |= 1LL << v14;
      ++v12;
    }
    ++v14;
    ++v13;
  }
  if ( (ShvlpEnlightenmentInfo & 0x800) != 0 )
  {
    if ( (unsigned int)(v12 + 3) > 0xE )
    {
      v20 = (void *)ShvlpAcquireHypercallPage(&v21, 1);
      memmove(v20, &Src, v19);
      LODWORD(v20) = ShvlpInitiateVariableHypercall(21, (__int64)v20, 0, 8 * v12, 0, nullptr);
      ShvlpReleaseHypercallPage(&v21);
      return (unsigned int)v20;
    }
    else
    {
      v17 = (v12 << 17) & 0x3FE0000 | 0x15;
      *(_QWORD *)&v21 = v17 | 0x10000LL;
      v18 = HvcallpExtendedFastHypercall(v17 | 0x10000);
      if ( v18 != 0 )
        return v18 | 0xC0350000;
      return v2;
    }
  }
  else
  {
    *(_QWORD *)&v21 = 0x1000000020LL;
    *((_QWORD *)&v21 + 1) = v26[0];
    return ShvlpInitiateFastHypercall(11, (int)&v21, 16, 0, nullptr, 0, 0);
  }
}


// ==================== 0x140093cf4: ShvlSetGpaPageAttributes ====================
__int64 __fastcall ShvlSetGpaPageAttributes(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // r8d
  __int64 v7; // rsi
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v15; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v17[96]; // [rsp+58h] [rbp-80h] BYREF

  v15 = 0;
  memset_0(v17, 0, sizeof(v17));
  v16[0] = -1;
  v6 = 0;
  v16[1] = a3;
  v7 = 0;
  v8 = 12;
  while ( *a2 != 0 )
  {
    if ( (unsigned __int64)v8 > *a2 )
      v8 = *a2;
    if ( v8 != 0 )
    {
      v9 = v17;
      v10 = v8;
      v11 = a1;
      do
      {
        *v9++ = v11++;
        --v10;
      }
      while ( v10 != 0 );
    }
    v12 = ShvlpInitiateFastHypercall(174, (int)v16, 8 * v8 + 16, v8, (int *)&v15, 0, 0);
    v13 = v15;
    *a2 -= v15;
    a1 += v13;
    v7 += v13;
    if ( (unsigned __int8)ShvlpHvStatusIsInsufficientMemory(v12) != 0 )
    {
      v6 = ShvlpDepositPages();
      if ( v6 >= 0 )
        continue;
    }
    if ( v6 < 0 )
      break;
  }
  *a2 = v7;
  return (unsigned int)v6;
}


// ==================== 0x140093e10: ShvlSetPartitionProperty ====================
__int64 __fastcall ShvlSetPartitionProperty(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v6 = 0;
  v4 = a1;
  v5 = a2;
  v7 = a3;
  return ShvlpInitiateFastHypercall(69, (int)&v4, 24, 0, nullptr, 0, 0);
}


// ==================== 0x140093e70: ShvlSetVpRegister ====================
__int64 __fastcall ShvlSetVpRegister(unsigned int a1, char a2, int a3, __m128i *a4)
{
  __int64 v5; // [rsp+40h] [rbp-48h] BYREF
  __int64 v6; // [rsp+48h] [rbp-40h]
  __int128 v7; // [rsp+50h] [rbp-38h]
  __m128i v8; // [rsp+60h] [rbp-28h]

  v5 = -1;
  v6 = a1;
  v7 = 0;
  LODWORD(v7) = a3;
  v8 = *a4;
  if ( a2 != -1 )
    BYTE4(v6) = a2 & 0xF | BYTE4(v6) & 0xF0 | 0x10;
  return ShvlpInitiateFastHypercall(81, (int)&v5, 48, 1u, nullptr, 0, 0);
}


// ==================== 0x140093f04: ShvlSetVpRegisters ====================
__int64 __fastcall ShvlSetVpRegisters(__int64 a1, unsigned int a2, char a3, __int64 a4, unsigned int *a5)
{
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2;
  if ( a3 != -1 )
    BYTE4(v6[1]) = a3 & 0xF | 0x10;
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD *, int, __int64, int, _QWORD, _DWORD, unsigned int *))ShvlpInitiateRepListHypercall)(
           81,
           1,
           *a5,
           v6,
           16,
           a4,
           32,
           0,
           0,
           a5);
}


// ==================== 0x140093f80: ShvlTranslateVirtualAddress ====================
__int64 __fastcall ShvlTranslateVirtualAddress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v8; // r15
  unsigned __int8 CurrentIrql; // di
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // r14
  PEXCEPTION_ROUTINE Handler; // rbx
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // esi
  __int128 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+64h] [rbp-1Ch]
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  v19 = 0;
  v17 = -1;
  v8 = a3 & 0x20;
  CurrentIrql = 0xFFu;
  v18 = -2;
  v20 = a3 | 0x1000000000000000LL;
  v21 = a4;
  v16 = 0;
  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  Handler = ExceptionList[12].Handler;
  if ( a7 != nullptr )
    *a7 = Handler;
  v12 = (unsigned __int8)Handler & 2;
  if ( v12 == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFu);
  }
  v14 = ShvlpInitiateFastHypercall(82, (int)&v17, 32, 0, nullptr, (__int64)&v16, 0x10u);
  if ( v14 >= 0 )
  {
    *a5 = v16;
    v13 = *((_QWORD *)&v16 + 1);
    *a6 = *((_QWORD *)&v16 + 1);
    if ( v8 != 0 && v12 == 0 )
      ExceptionList[12].Handler = (PEXCEPTION_ROUTINE)((unsigned __int64)ExceptionList[12].Handler | 2);
    *a8 = 0;
  }
  if ( CurrentIrql != 0xFF )
  {
    LOBYTE(v13) = CurrentIrql;
    SkeLowerIrql(v13);
  }
  return (unsigned int)v14;
}


// ==================== 0x140094104: ShvlUnlockTbFlush ====================
__int64 __fastcall ShvlUnlockTbFlush(__int64 a1, __int64 a2)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rsi
  unsigned __int8 CurrentIrql; // bp
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // edi
  __m128i v9; // [rsp+20h] [rbp-18h] BYREF

  v9.m128i_i64[1] = 0;
  if ( (a2 & 2) != 0 )
    return 0;
  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFu);
  v9.m128i_i64[0] = a2 ^ ((__int64)ExceptionList[12].Handler ^ a2) & 0xFFFFFFFFFFFFFFFDuLL;
  v5 = v9.m128i_i64[0];
  v6 = ShvlSetVpRegister(0xFFFFFFFE, 255, 851984, &v9);
  LOBYTE(v7) = CurrentIrql;
  ExceptionList[12].Handler = (PEXCEPTION_ROUTINE)v5;
  v8 = v6;
  SkeLowerIrql(v7);
  return v8;
}


// ==================== 0x140094198: ShvlUnmapDeviceGpaPages ====================
__int64 __fastcall ShvlUnmapDeviceGpaPages(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v4; // edx
  unsigned int v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v12; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-40h] BYREF

  v12 = 0;
  v13[1] = 0;
  v4 = 0;
  v13[0] = -1;
  v6 = 0;
  v13[2] = a1;
  v7 = 4095;
  do
  {
    v8 = *a3;
    if ( *a3 == 0 )
      break;
    v13[3] = a2;
    if ( v7 <= v8 )
      v8 = v7;
    v7 = v8;
    v9 = ShvlpInitiateFastHypercall(180, (int)v13, 32, v8, &v12, 0, 0);
    v10 = v12;
    v4 = v9;
    *a3 -= v12;
    v6 += v10;
    a2 += (unsigned int)(v10 << 12);
  }
  while ( v9 >= 0 );
  *a3 = v6;
  return v4;
}


// ==================== 0x140094254: ShvlpAcquireHypercallPage ====================
__int64 __fastcall ShvlpAcquireHypercallPage(__int64 a1, unsigned int a2)
{
  return ShvlpAcquireHypercallPageForProcessor(KeGetPcr()->NtTib.ExceptionList, a1, a2);
}


// ==================== 0x14009427c: ShvlpAcquireHypercallPageForProcessor ====================
char *__fastcall ShvlpAcquireHypercallPageForProcessor(
        struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList,
        __int64 a2,
        char a3)
{
  unsigned int v4; // r9d
  int v5; // eax
  char *result; // rax
  unsigned __int8 CurrentIrql; // al

  while ( _BitScanForward(&v4, (unsigned int)ExceptionList[8].Next) )
  {
    if ( _interlockedbittestandreset((volatile signed __int32 *)&ExceptionList[8], v4) )
    {
      v5 = v4;
      goto LABEL_10;
    }
  }
  if ( (a3 & 3) == 0 )
    return nullptr;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFu);
  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  *(_BYTE *)(a2 + 4) = CurrentIrql;
  if ( (a3 & 1) != 0 )
  {
    v5 = 4;
  }
  else
  {
    v5 = v4;
    if ( (a3 & 2) != 0 )
      v5 = 5;
  }
LABEL_10:
  *(_DWORD *)a2 = v5;
  result = (char *)ExceptionList[8].Handler + (unsigned int)(v5 << 12);
  *(_QWORD *)(a2 + 8) = ExceptionList;
  return result;
}


// ==================== 0x140094300: ShvlpDepositPages ====================
__int64 __fastcall ShvlpDepositPages(int a1)
{
  __int64 v1; // rbx
  _QWORD v3[14]; // [rsp+20h] [rbp-88h] BYREF

  v1 = a1;
  memset_0(v3, 0, 0x68u);
  memset(v3, 0, 0x68u);
  BYTE1(v3[0]) = 0;
  v3[1] = v1;
  WORD1(v3[0]) = 24;
  SkCallNormalMode((unsigned int *)v3);
  return LODWORD(v3[1]);
}


// ==================== 0x140094388: ShvlpHvStatusIsInsufficientMemory ====================
bool __fastcall ShvlpHvStatusIsInsufficientMemory(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( a1 != -1070268299 && a1 != -1070268405 )
    return (unsigned int)(a1 + 1070268287) <= 1;
  return v1;
}


// ==================== 0x1400943b4: ShvlpInitializeHypercallPages ====================
__int64 __fastcall ShvlpInitializeHypercallPages(__int64 a1)
{
  __int64 IndependentPages; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  if ( *(_WORD *)(a1 + 172) != 0 )
  {
    *(_DWORD *)(a1 + 128) = 15;
    IndependentPages = SkmmAllocateIndependentPages(24576);
    *(_QWORD *)(a1 + 136) = IndependentPages;
    if ( IndependentPages == 0 )
      return 3221225626LL;
  }
  v3 = SkmmAllocateIndependentPages(4096);
  *(_QWORD *)(a1 + 120) = v3;
  if ( v3 == 0 )
    return 3221225626LL;
  v4 = SkmmReserveMappingAddress(4096);
  *(_QWORD *)(a1 + 112) = v4;
  return v4 == 0 ? 0xC000009A : 0;
}


// ==================== 0x140094434: ShvlpInitiateRepListHypercall ====================
__int64 __fastcall ShvlpInitiateRepListHypercall(
        int a1,
        char a2,
        unsigned int a3,
        const void *a4,
        size_t Size,
        void *Src,
        unsigned int a7,
        void *a8,
        unsigned int a9,
        _DWORD *a10)
{
  unsigned int v10; // r11d
  char *v11; // r12
  const void *v12; // r13
  unsigned int v13; // r15d
  unsigned int v14; // esi
  const void *v15; // r10
  int v16; // ebx
  char *v17; // rbp
  int v18; // ebx
  char *v19; // r14
  unsigned int v20; // eax
  int v21; // eax
  int v22; // edi
  int v23; // ecx
  __int128 v25; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v26[4]; // [rsp+40h] [rbp-48h] BYREF
  int v29; // [rsp+A0h] [rbp+18h] BYREF

  v29 = 0;
  v10 = a2 & 1;
  v11 = nullptr;
  v12 = nullptr;
  v13 = a3;
  v14 = a3;
  v15 = a4;
  v16 = a1;
  v26[0] = 0;
  v25 = 0;
  if ( a7 != 0 && a3 > (4096 - (int)Size) / a7 )
    v14 = (4096 - (int)Size) / a7;
  if ( a9 != 0 && v14 > 0x1000 / a9 )
    v14 = 0x1000 / a9;
  v17 = (char *)Src;
  *a10 = 0;
  if ( (a4 != nullptr || v17 != nullptr) && (v11 = (char *)ShvlpAcquireHypercallPage((__int64)v26, v10)) == nullptr )
  {
    return (unsigned int)-1073741670;
  }
  else
  {
    v19 = (char *)a8;
    if ( a8 == nullptr || (v12 = (const void *)ShvlpAcquireHypercallPage((__int64)&v25, 2 * v10)) != nullptr )
    {
      if ( v15 != nullptr )
        memmove(v11, v15, (unsigned int)Size);
      while ( v13 != 0 )
      {
        v20 = v13;
        if ( v14 <= v13 )
          v20 = v14;
        v14 = v20;
        if ( v17 != nullptr )
          memmove(&v11[(unsigned int)Size], v17, a7 * v20);
        v21 = ShvlpInitiateVariableHypercall(v16, (__int64)v11, (__int64)v12, 0, v14, &v29);
        v22 = v29;
        v18 = v21;
        if ( v19 != nullptr )
          memmove(v19, v12, a9 * v29);
        v13 -= v22;
        *a10 += v22;
        if ( v17 != nullptr )
          v17 += a7 * v22;
        if ( v19 != nullptr )
          v19 += a9 * v22;
        if ( ShvlpHvStatusIsInsufficientMemory(v18) && (a2 & 2) != 0 )
          v18 = ShvlpDepositPages(v23);
        if ( v18 < 0 )
          goto LABEL_34;
        v16 = a1;
      }
      v18 = 0;
LABEL_34:
      if ( v12 != nullptr )
        ShvlpReleaseHypercallPage(&v25);
    }
    else
    {
      v18 = -1073741670;
    }
    if ( v11 != nullptr )
      ShvlpReleaseHypercallPage(v26);
  }
  return (unsigned int)v18;
}


// ==================== 0x140094658: ShvlpReleaseHypercallPage ====================
__int64 __fastcall ShvlpReleaseHypercallPage(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 >= 4u )
  {
    LOBYTE(a1) = *(_BYTE *)(a1 + 4);
    return SkeLowerIrql(a1);
  }
  else
  {
    result = *(_QWORD *)(a1 + 8);
    _interlockedbittestandset((volatile signed __int32 *)(result + 128), *(_DWORD *)a1);
  }
  return result;
}


// ==================== 0x140094688: ShvlpResumeExceptionIntercepts ====================
__int64 ShvlpResumeExceptionIntercepts()
{
  int v0; // edx
  __int16 i; // bx
  __int64 v2; // rax

  v0 = 0;
  for ( i = 0; (unsigned __int16)i < 0x40u; ++i )
  {
    v2 = ShvlpInstalledExceptionIntercepts;
    if ( _bittest64(&v2, (unsigned __int8)i) )
    {
      v0 = ShvlInstallExceptionIntercept(i);
      if ( v0 < 0 )
        break;
    }
  }
  return (unsigned int)v0;
}


// ==================== 0x1400946d4: ShvlInitializeVtl0VpContextFromSavedState ====================
void *__fastcall ShvlInitializeVtl0VpContextFromSavedState(__int64 a1, __int64 a2, __int64 *a3)
{
  void *result; // rax
  __int64 HibernateResumePc; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1

  result = memset_0(a3, 0, 0xE0u);
  if ( a2 != 0 )
  {
    HibernateResumePc = SkeGetHibernateResumePc();
    v7 = *(_OWORD *)(a2 + 272);
    *a3 = HibernateResumePc;
    v8 = *(_OWORD *)(a2 + 288);
    a3[1] = *(_QWORD *)(a2 + 240);
    v9 = *(_QWORD *)(a2 + 256);
    *(__int128 *)(a3 + 3) = v7;
    a3[2] = v9;
    v10 = *(_OWORD *)(a2 + 304);
    v11 = *(_QWORD *)(a2 + 432);
    *(__int128 *)(a3 + 5) = v8;
    a3[23] = v11;
    v12 = *(_OWORD *)(a2 + 320);
    v13 = *(_QWORD *)(a2 + 448);
    *(__int128 *)(a3 + 7) = v10;
    a3[24] = v13;
    v14 = *(_OWORD *)(a2 + 336);
    v15 = *(_QWORD *)(a2 + 464);
    *(__int128 *)(a3 + 9) = v12;
    a3[25] = v15;
    v16 = *(_OWORD *)(a2 + 352);
    result = *(void **)(a2 + 480);
    *(__int128 *)(a3 + 11) = v14;
    a3[26] = (__int64)result;
    v17 = *(_OWORD *)(a2 + 368);
    *(__int128 *)(a3 + 13) = v16;
    v18 = *(_OWORD *)(a2 + 384);
    *(__int128 *)(a3 + 15) = v17;
    v19 = *(_OWORD *)(a2 + 400);
    *(__int128 *)(a3 + 17) = v18;
    v20 = *(_OWORD *)(a2 + 416);
    *(__int128 *)(a3 + 19) = v19;
    *(__int128 *)(a3 + 21) = v20;
  }
  return result;
}


// ==================== 0x1400947e8: ShvlInjectVtl0Nmi ====================
__int64 ShvlInjectVtl0Nmi()
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rax
  unsigned int Handler; // ecx
  _QWORD v3[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v4; // [rsp+50h] [rbp-28h]

  v3[0] = -1;
  v4 = 0;
  v3[1] = 4;
  BYTE12(v4) = 0;
  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  if ( SkiUseX2Apic != 0 )
    Handler = (unsigned int)ExceptionList[10].Handler;
  else
    Handler = BYTE3(ExceptionList[10].Handler);
  *(_QWORD *)&v4 = Handler;
  return ShvlpInitiateFastHypercall(148, (int)v3, 32, 0, nullptr, 0, 0);
}


// ==================== 0x140094880: ShvlRaiseGPFault ====================
__int64 __fastcall ShvlRaiseGPFault(unsigned int a1, char a2)
{
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = (__m128i)0xD0101uLL;
  return ShvlSetVpRegister(a1, a2, 65540, &v3);
}


// ==================== 0x1400948b4: ShvlSetNormalIrql ====================
__int64 __fastcall ShvlSetNormalIrql(unsigned __int8 a1)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rax
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  v3.m128i_i64[1] = 0;
  BYTE5(ExceptionList[11].Next) = a1;
  v3.m128i_i64[0] = a1;
  return ShvlSetVpRegister(0xFFFFFFFE, 0, 262148, &v3);
}


// ==================== 0x1400948f8: ShvlSetSyntheticTimer ====================
__int64 __fastcall ShvlSetSyntheticTimer(unsigned __int64 *a1)
{
  __writemsr(0x400000B1u, *a1);
  return 0;
}


// ==================== 0x140094914: ShvlSetVpPrivateRegisters ====================
__int64 ShvlSetVpPrivateRegisters()
{
  __m128i v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__m128i)*((unsigned __int64 *)&IumpNtosResumeContext + 1);
  ShvlSetVpRegister(0xFFFFFFFE, 0, 131076, &v1);
  v1.m128i_i64[0] = IumpNtosResumeContext;
  return ShvlSetVpRegister(0xFFFFFFFE, 0, 131088, &v1);
}


// ==================== 0x140094970: ShvlVinaHandler ====================
struct _EXCEPTION_REGISTRATION_RECORD *ShvlVinaHandler()
{
  struct _EXCEPTION_REGISTRATION_RECORD *result; // rax
  unsigned int v1[28]; // [rsp+20h] [rbp-88h] BYREF

  result = KeGetPcr()->NtTib.ExceptionList;
  if ( (BYTE4(result[1].Next->Next) & 1) != 0 )
  {
    result = (struct _EXCEPTION_REGISTRATION_RECORD *)SkiMirrorOwner;
    if ( SkiMirrorOwner == 0 )
    {
      memset_0(v1, 0, 0x68u);
      BYTE1(v1[0]) = 4;
      return (struct _EXCEPTION_REGISTRATION_RECORD *)SkCallNormalMode(v1);
    }
  }
  return result;
}


// ==================== 0x1400949e8: ShvlVtl0RestoreState ====================
__int64 __fastcall ShvlVtl0RestoreState(__int64 a1, __m128i *a2)
{
  __int16 v4; // di
  _BYTE *v5; // rcx
  unsigned int v6; // eax
  int *v7; // rdx
  unsigned int v8; // r8d
  __int64 i; // r9
  __m128i v10; // xmm0
  int v11; // eax
  __m128i *v12; // rdx
  _OWORD *v13; // r9
  __int64 v14; // r11
  int *v15; // r10
  int v16; // eax
  __int128 v17; // xmm0
  _OWORD *v18; // r9
  __int64 v19; // r11
  int *v20; // r10
  __int128 v21; // xmm0
  int v22; // eax
  unsigned int v24[4]; // [rsp+30h] [rbp-508h] BYREF
  _BYTE v25[1248]; // [rsp+40h] [rbp-4F8h] BYREF

  memset_0(v25, 0, sizeof(v25));
  v4 = *(_WORD *)(a1 + 172);
  v5 = v25;
  v6 = 14;
  if ( v4 == 0 )
    v6 = 31;
  v7 = (int *)&ShvlpVtl0SavedStateRegisterNames_GP;
  v8 = v6;
  for ( i = v6; i != 0; --i )
  {
    v10 = *a2++;
    v11 = *v7++;
    *((__m128i *)v5 + 1) = v10;
    *(_DWORD *)v5 = v11;
    v5 += 32;
  }
  v24[0] = v8;
  v12 = a2 + 17;
  if ( v4 == 0 )
    v12 = a2;
  if ( (SkmiFlags & 0x80000) != 0 )
  {
    v13 = v5 + 16;
    v14 = 4;
    v15 = (int *)&ShvlpVtl0SavedStateRegisterNames_CET;
    do
    {
      v16 = *v15++;
      v17 = (__int128)*v12++;
      *(_DWORD *)v5 = v16;
      v5 += 32;
      *v13 = v17;
      v13 += 2;
      --v14;
    }
    while ( v14 != 0 );
    v8 += 4;
    v24[0] = v8;
  }
  if ( v4 == 0 )
  {
    v18 = v5 + 16;
    v19 = 4;
    v20 = (int *)&ShvlpVtl0SavedStateRegisterNames_BSP;
    do
    {
      v21 = (__int128)*v12++;
      v22 = *v20++;
      *v18 = v21;
      v18 += 2;
      *(_DWORD *)v5 = v22;
      v5 += 32;
      --v19;
    }
    while ( v19 != 0 );
    v24[0] = v8 + 4;
  }
  return ShvlSetVpRegisters(-1, *(_DWORD *)(a1 + 184), 0, (__int64)v25, v24);
}


// ==================== 0x140094b64: ShvlVtl0SaveState ====================
__int64 __fastcall ShvlVtl0SaveState(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rdi
  int VpRegisters; // eax
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 31;
  v2 = a2;
  result = ShvlGetVpRegisters(-1, *(_DWORD *)(a1 + 184), 0, (__int64)&ShvlpVtl0SavedStateRegisterNames_GP, a2, &v10);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( (SkmiFlags & 0x80000) == 0
      || (v6 = *(_DWORD *)(a1 + 184),
          v2 += 16LL * v10,
          v10 = 4,
          (int)(result = ShvlGetVpRegisters(-1, v6, 0, (__int64)&ShvlpVtl0SavedStateRegisterNames_CET, v2, &v10)) >= 0) )
    {
      if ( *(_WORD *)(a1 + 172) != 0 )
      {
        return 0;
      }
      else
      {
        v7 = *(_DWORD *)(a1 + 184);
        v8 = 16LL * v10 + v2;
        v10 = 4;
        VpRegisters = ShvlGetVpRegisters(-1, v7, 0, (__int64)&ShvlpVtl0SavedStateRegisterNames_BSP, v8, &v10);
        if ( VpRegisters < 0 )
          return (unsigned int)VpRegisters;
        return v5;
      }
    }
  }
  return result;
}


// ==================== 0x140094c70: ShvlpDetermineEnlightenmentsArch ====================
__int64 ShvlpDetermineEnlightenmentsArch()
{
  __int64 result; // rax

  result = ShvlFlags & 0xFFFFFFFE;
  ShvlFlags = result | ((dword_1401396EC & 0x40000000) != 0);
  if ( (result & 1 | ((dword_1401396EC & 0x40000000) != 0)) != 0 )
  {
    ShvlTranslateGvaGenericSupervisorAccess = 64;
    if ( _bittest64(&SkeFeatureBits, 0x21u) )
      ShvlTranslateGvaGenericSupervisorAccess = 576;
  }
  else
  {
    ShvlTranslateGvaGenericSupervisorAccess = 8;
  }
  return result;
}


// ==================== 0x140094cc8: ShvlpEnableSyntheticTimer ====================
__int64 ShvlpEnableSyntheticTimer()
{
  if ( qword_140150468 == 0 )
    qword_140150468 = (__int64)ShvlpTimerHandler;
  __writemsr(0x40000091u, 0x20051u);
  __writemsr(0x400000B0u, 0x10008u);
  return 65544;
}


// ==================== 0x140094d04: ShvlpEnableVina ====================
__int64 ShvlpEnableVina()
{
  __m128i v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__m128i)0x740uLL;
  return ShvlSetVpRegister(0xFFFFFFFE, 255, 851973, &v1);
}


// ==================== 0x140094d3c: ShvlpGetSegmentInfo ====================
__int64 __fastcall ShvlpGetSegmentInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // ecx
  __int16 v4; // r10
  unsigned __int16 *v5; // r9
  unsigned __int64 v6; // rcx

  result = *(unsigned __int16 *)(a2 + 12);
  if ( (_WORD)result != 0 )
  {
    v5 = (unsigned __int16 *)(a1 + (*(_WORD *)(a2 + 12) & 0xFFF8));
    v4 = *(unsigned __int16 *)((char *)v5 + 5);
    *(_WORD *)(a2 + 14) = v4;
    v6 = v5[1]
       | (unsigned __int64)(((*((unsigned __int8 *)v5 + 7) << 8) | (unsigned int)(unsigned __int8)*((_DWORD *)v5 + 1)) << 16);
    *(_QWORD *)a2 = v6;
    if ( (v4 & 0x10) == 0 )
      *(_QWORD *)a2 = v6 | (*((_QWORD *)v5 + 1) << 32);
    result = *v5;
    v3 = result | *((_DWORD *)v5 + 1) & 0xF0000;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    v3 = 0;
    *(_WORD *)(a2 + 14) = 0;
    v4 = 0;
  }
  *(_DWORD *)(a2 + 8) = v3;
  if ( v4 < 0 )
    *(_DWORD *)(a2 + 8) = (v3 << 12) + 4095;
  return result;
}


// ==================== 0x140094de0: ShvlpInitializeHypercallSupport ====================
__int64 __fastcall ShvlpInitializeHypercallSupport(int a1)
{
  __int64 (__fastcall *v1)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9

  if ( a1 != 0 )
  {
    ShvlpRegisterForHypercallSupport();
    SkmmMapBootPage(ShvlpHypercallCodePage, ShvlpCodePa >> 12, 17);
    HvcallCodeVa = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ShvlpHypercallCodePage;
    return SkeFlushCurrentTb(1, v3, v4, v5);
  }
  else
  {
    ShvlpHypercallCodePage = *(_QWORD *)(SkeLoaderBlock + 8);
    v1 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ShvlpHypercallCodePage;
    result = SkmmGetPhysicalAddress(ShvlpHypercallCodePage);
    ShvlpCodePa = result;
    HvcallCodeVa = v1;
  }
  return result;
}


// ==================== 0x140094e5c: ShvlpInitializeVpContext ====================
__int64 (__fastcall *__fastcall ShvlpInitializeVpContext(__int64 a1, int a2, __int64 (__fastcall **a3)()))()
{
  __int64 v6; // rdx
  bool v7; // zf
  unsigned __int64 v8; // rax
  int v9; // edx
  __int64 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // rcx
  __int128 v14; // xmm0
  __int64 (__fastcall *v15)(); // rax
  __int64 (__fastcall *result)(); // rax

  memset_0(a3, 0, 0xE0u);
  v6 = ShvlpPageDirectoryBase;
  v7 = SkiFlushPcid == 0;
  a3[24] = (__int64 (__fastcall *)())2147549235LL;
  if ( !v7 )
    v6 |= 2uLL;
  a3[25] = (__int64 (__fastcall *)())v6;
  v8 = __readcr4();
  v9 = v6 & 3;
  v10 = (__int64 *)(a3 + 26);
  v11 = -129;
  if ( v9 == 0 )
    v11 = -131073;
  v12 = v8 & v11 & 0x1000;
  *v10 = 1592;
  if ( v9 != 0 )
    v13 = 132664;
  else
    v13 = 1720;
  *v10 = v13;
  if ( v12 != 0 )
  {
    v13 |= 0x1000uLL;
    *v10 = v13;
  }
  if ( (SkeFeatureBits & 1) != 0 )
  {
    v13 |= 0x100000uLL;
    *v10 = v13;
  }
  if ( (SkeFeatureBits & 0x10000000) != 0 )
    *v10 = v13 | 0x10000;
  a3[2] = (__int64 (__fastcall *)())2;
  *((_WORD *)a3 + 18) = 16;
  ShvlpGetSegmentInfo(*(_QWORD *)(a1 + 56), (__int64)(a3 + 3));
  a3[23] = (__int64 (__fastcall *)())3329;
  a3[22] = *(__int64 (__fastcall **)())(a1 + 56);
  a3[20] = (__int64 (__fastcall *)())&SkeIdt;
  *((_WORD *)a3 + 87) = 87;
  *((_WORD *)a3 + 79) = 4096;
  *((_WORD *)a3 + 58) = 0;
  a3[27] = (__int64 (__fastcall *)())__readmsr(0x277u);
  ShvlpGetSegmentInfo(*(_QWORD *)(a1 + 56), (__int64)(a3 + 13));
  *((_WORD *)a3 + 26) = 24;
  ShvlpGetSegmentInfo(*(_QWORD *)(a1 + 56), (__int64)(a3 + 5));
  v14 = *(_OWORD *)(a3 + 5);
  *((_WORD *)a3 + 66) = 64;
  *(__int128 *)(a3 + 11) = v14;
  a3[11] = (__int64 (__fastcall *)())a1;
  *(__int128 *)(a3 + 7) = v14;
  *(__int128 *)(a3 + 9) = v14;
  ShvlpGetSegmentInfo(*(_QWORD *)(a1 + 56), (__int64)(a3 + 15));
  if ( a2 != 0 )
  {
    v15 = SkpVtl1ResumeEntry;
    if ( *(_WORD *)(a1 + 172) != 0 )
      v15 = SkpVtl1ResumeApEntry;
  }
  else
  {
    v15 = ShvlpVtl1Entry;
  }
  *a3 = v15;
  result = *(__int64 (__fastcall **)())(a1 + 48);
  a3[1] = result;
  return result;
}


// ==================== 0x140095044: ShvlpInitializeVpFeatures ====================
__int64 ShvlpInitializeVpFeatures()
{
  __int64 result; // rax

  if ( (dword_1401396EC & 0x1000) != 0 )
  {
    __writemsr(0x40000040u, 0xFu);
    return 15;
  }
  return result;
}


// ==================== 0x140095068: ShvlpRegisterForHypercallSupport ====================
unsigned __int64 ShvlpRegisterForHypercallSupport()
{
  unsigned __int64 v0; // rax
  unsigned __int64 result; // rax

  __writemsr(0x40000000u, 0x1040A000065F4uLL);
  v0 = __readmsr(0x40000001u);
  result = ((unsigned __int64)HIDWORD(v0) << 32) | (unsigned int)v0 | 1;
  if ( (ShvlpFlags & 1) != 0 )
    ShvlpCodePa = result & 0xFFFFFFFFFFFFF000uLL;
  else
    result = result & 0xFFF | ShvlpCodePa & 0xFFFFFFFFFFFFF000uLL;
  __writemsr(0x40000001u, result);
  return result;
}


// ==================== 0x1400950dc: ShvlEnableVpVtl ====================
__int64 __fastcall ShvlEnableVpVtl(__int64 a1, int a2)
{
  char *v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v4 = ShvlpAcquireHypercallPageForProcessor((struct _EXCEPTION_REGISTRATION_RECORD *)a1, (__int64)&v6, 1);
  memset_0(v4, 0, 0xF0u);
  *(_QWORD *)v4 = -1;
  v4[12] = 1;
  *((_DWORD *)v4 + 2) = *(_DWORD *)(a1 + 184);
  ShvlpInitializeVpContext(a1, a2, (__int64 (__fastcall **)())v4 + 2);
  LODWORD(v4) = ShvlpInitiateVariableHypercall(15, (__int64)v4, 0, 0, 0, nullptr);
  ShvlpReleaseHypercallPage((__int64)&v6);
  return (unsigned int)v4;
}


// ==================== 0x14009517c: ShvlInitializeVtl1 ====================
__int64 ShvlInitializeVtl1()
{
  __int64 result; // rax

  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SkeLoaderBlock + 48) + 240LL) + 3536LL) = __rdtsc();
  result = ShvlpEnablePartitionVtl();
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SkeLoaderBlock + 48) + 240LL) + 3544LL) = __rdtsc();
    ShvlEnableVpVtl(SkeProcessorBlock, 0);
    result = ShvlpInitializeVsmCodeArea();
    if ( (int)result >= 0 )
    {
      ShvlEarlyBootParameterPage = *(_QWORD *)(SkeLoaderBlock + 112);
      ShvlpEnterVtl1();
      return (unsigned int)SkPhase1InitStatus;
    }
  }
  return result;
}


// ==================== 0x140095210: ShvlStartVirtualProcessor ====================
__int64 __fastcall ShvlStartVirtualProcessor(int a1, _OWORD *a2)
{
  __int64 v4; // rdi
  __int128 v5; // xmm0
  unsigned int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  v4 = ShvlpAcquireHypercallPage((__int64)&v8, 1u);
  memset_0((void *)(v4 + 12), 0, 0xE4u);
  *(_QWORD *)v4 = -1;
  *(_DWORD *)(v4 + 8) = a1;
  *(_OWORD *)(v4 + 16) = *a2;
  *(_OWORD *)(v4 + 32) = a2[1];
  *(_OWORD *)(v4 + 48) = a2[2];
  *(_OWORD *)(v4 + 64) = a2[3];
  *(_OWORD *)(v4 + 80) = a2[4];
  *(_OWORD *)(v4 + 96) = a2[5];
  *(_OWORD *)(v4 + 112) = a2[6];
  v5 = a2[7];
  a2 += 8;
  *(_OWORD *)(v4 + 128) = v5;
  *(_OWORD *)(v4 + 144) = *a2;
  *(_OWORD *)(v4 + 160) = a2[1];
  *(_OWORD *)(v4 + 176) = a2[2];
  *(_OWORD *)(v4 + 192) = a2[3];
  *(_OWORD *)(v4 + 208) = a2[4];
  *(_OWORD *)(v4 + 224) = a2[5];
  v6 = ShvlpInitiateVariableHypercall(153, v4, 0, 0, 0, nullptr);
  ShvlpReleaseHypercallPage((__int64)&v8);
  return v6;
}


// ==================== 0x140095314: ShvlpConfigureVtlControls ====================
unsigned __int64 ShvlpConfigureVtlControls()
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rdi
  PEXCEPTION_ROUTINE Handler; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rbx
  __m128i v4; // [rsp+20h] [rbp-28h] BYREF

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  Handler = ExceptionList[12].Handler;
  result = (unsigned __int64)Handler & 0xFFFFFFFFFFFFFFF2uLL;
  v3 = ((unsigned __int64)(unsigned int)ShvlpFlags >> 2)
     & 0xC
     ^ (unsigned __int64)Handler
     & 0xFFFFFFFFFFFFFFF2uLL
     ^ ((ShvlpFlags & 2) != 0);
  v4 = (__m128i)v3;
  if ( (PEXCEPTION_ROUTINE)v3 != Handler )
  {
    result = ShvlSetVpRegister(0xFFFFFFFE, 255, 851984, &v4);
    ExceptionList[12].Handler = (PEXCEPTION_ROUTINE)v3;
  }
  return result;
}


// ==================== 0x1400953ac: ShvlpEnablePartitionVtl ====================
__int64 ShvlpEnablePartitionVtl()
{
  int v0; // eax
  unsigned __int8 v1; // dl
  __int64 v3; // [rsp+40h] [rbp-28h] BYREF
  char v4; // [rsp+48h] [rbp-20h]
  _BYTE v5[7]; // [rsp+49h] [rbp-1Fh]

  v0 = ShvlpFlags;
  *(_DWORD *)&v5[3] = 0;
  v3 = -1;
  v4 = 1;
  v1 = (ShvlpFlags & 2) != 0;
  *(_DWORD *)v5 = v1;
  if ( (SkmiFlags & 0x80000) != 0 )
  {
    v1 |= 2u;
    v0 = ShvlpFlags | 0x10;
    v5[0] = v1;
    ShvlpFlags |= 0x10u;
  }
  if ( (SkmiFlags & 0x1000000) != 0 )
  {
    v5[0] = v1 | 4;
    ShvlpFlags = v0 | 0x20;
  }
  return ShvlpInitiateFastHypercall(13, (int)&v3, 16, 0, nullptr, 0, 0);
}


// ==================== 0x140095460: ShvlpInitializeVpAssistPage ====================
__int64 __fastcall ShvlpInitializeVpAssistPage(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  unsigned __int64 v4; // rdx
  char v5; // di
  __int64 v6; // r8
  __m128i v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 184);
  v7 = 0;
  result = ShvlGetVpRegister(v2, 255, 589843, (__int64)&v7);
  if ( (int)result >= 0 )
  {
    v4 = v7.m128i_i64[0];
    if ( (ShvlpFlags & 1) != 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = 1;
      v4 = (ShvlpVpAssistPfn << 12) | v7.m128i_i16[0] & 0xFFF;
      v7.m128i_i64[0] = v4;
    }
    SkmmMapBootPage(*(_QWORD *)(a1 + 16), v4 >> 12, 2);
    if ( v5 != 0
      || (LOBYTE(v6) = *(_WORD *)(a1 + 172) != 0, (unsigned __int8)SkmmClaimMappedPage(*(_QWORD *)(a1 + 16), 0, v6) != 0) )
    {
      v7.m128i_i64[0] |= 1uLL;
      return ShvlSetVpRegister(*(_DWORD *)(a1 + 184), 255, 589843, &v7);
    }
    else
    {
      return 3221225539LL;
    }
  }
  return result;
}


// ==================== 0x140095558: ShvlpInitializeVsmCodeArea ====================
__int64 ShvlpInitializeVsmCodeArea()
{
  __int64 result; // rax
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  result = ShvlGetVpRegister(0, 255, 851970, (__int64)&v1);
  if ( (int)result >= 0 )
  {
    ShvlpVtlReturn = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(ShvlpHypercallCodePage
                                                                            + (((unsigned __int64)v1 >> 12) & 0xFFF));
    ShvlpVtlCall = ShvlpHypercallCodePage + (v1 & 0xFFF);
  }
  return result;
}


// ==================== 0x1400955d8: ShvlInitSystem ====================
__int64 __fastcall ShvlInitSystem(int a1)
{
  int VsmCapabilities; // ebx
  __m128i v4; // [rsp+20h] [rbp-28h] BYREF

  v4.m128i_i64[1] = 0;
  if ( a1 != 0 )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        if ( (ShvlpFlags & 1) == 0
          && ((unsigned int)SkmiAllocatePhysicalPage(0, 0, &ShvlpSynicMessagePfn) == 0
           || (unsigned int)SkmiAllocatePhysicalPage(0, 0, &ShvlpVpAssistPfn) == 0) )
        {
          return 3221225495LL;
        }
        VsmCapabilities = ShvlpInitializeHypercallPages((__int64)KeGetPcr()->NtTib.ExceptionList);
        if ( VsmCapabilities >= 0 )
        {
          if ( (unsigned __int8)SkmmClaimMappedPage(ShvlpHypercallCodePage, 0, 0) == 0
            || (ShvlpFlags & 1) != 0
            && ShvlpReferenceTscPage != 0
            && (unsigned __int8)SkmmClaimMappedPage(ShvlpReferenceTscPage, 0, 0) == 0 )
          {
            return (unsigned int)-1073741757;
          }
          else
          {
            return 0;
          }
        }
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      ShvlStartProcessor(KeGetPcr()->NtTib.ExceptionList);
      ShvlpInitializeHypercallSupport(1);
      VsmCapabilities = ShvlpInitializeVsmCodeArea();
      if ( VsmCapabilities >= 0 )
      {
        VsmCapabilities = ShvlpQueryVsmCapabilities();
        if ( VsmCapabilities >= 0 )
        {
          v4.m128i_i64[0] = (2 * (SkmmDefaultVtlProtection & 0xF | (8LL * (ShvlpFlags & 4)))) | 0x21;
          VsmCapabilities = ShvlSetVpRegister(0xFFFFFFFE, 255, 851975, &v4);
          if ( VsmCapabilities >= 0 )
          {
            ShvlpInitializeReferenceTsc();
            if ( (ShvlpHardwareFeatures & 0x10000) != 0 )
              ShvlpFlags |= 8u;
          }
        }
      }
    }
  }
  else
  {
    v4 = 0;
    ShvlpPageDirectoryBase = *(_QWORD *)(SkeLoaderBlock + 88);
    HviGetHypervisorFeatures(&v4);
    if ( (v4.m128i_i64[0] & 0x100000000000LL) != 0 )
      ShvlpFlags |= 1u;
    HviGetHypervisorFeatures(&ShvlpHypervisorFeatures);
    *(_DWORD *)(SkeProcessorBlock + 128) = 15;
    *(_QWORD *)(SkeProcessorBlock + 136) = *(_QWORD *)(SkeLoaderBlock + 16);
    ShvlpInitializeHypercallSupport(0);
    VsmCapabilities = ShvlpDetermineEnlightenments();
    if ( VsmCapabilities >= 0 )
    {
      VsmCapabilities = ShvlpQueryVsmCapabilities();
      if ( VsmCapabilities >= 0 )
      {
        ShvlpIoInterceptListLock = 0;
        return (unsigned int)SkPhase1InitStatus;
      }
    }
  }
  return (unsigned int)VsmCapabilities;
}


// ==================== 0x140095804: ShvlIsRootPartition ====================
char ShvlIsRootPartition()
{
  return ShvlpFlags & 1;
}


// ==================== 0x140095814: ShvlProcessorResume ====================
__int64 __fastcall ShvlProcessorResume(_QWORD *a1)
{
  __int64 result; // rax
  __m128i v3; // [rsp+20h] [rbp-28h] BYREF

  v3.m128i_i64[1] = 0;
  v3.m128i_i64[0] = ((SkmmGetPhysicalAddress(a1[2]) / 4096) << 12) | 1;
  result = ShvlSetVpRegister(0xFFFFFFFE, 255, 589843, &v3);
  if ( (int)result >= 0 )
  {
    __writemsr(0x40000090u, 0x200F0u);
    ShvlpEnableSyntheticTimer();
    __writemsr(0x40000083u, ((SkmmGetPhysicalAddress(a1[3]) / 4096) << 12) | 1);
    ShvlpInitializeVpFeatures();
    v3.m128i_i64[0] = a1[25];
    result = ShvlSetVpRegister(0xFFFFFFFE, 255, 851984, &v3);
    if ( (int)result >= 0 )
    {
      ShvlpEnableVina();
      return ShvlSetRegisterInterceptMasks(a1 + 26);
    }
  }
  return result;
}


// ==================== 0x140095904: ShvlStartProcessor ====================
__int64 __fastcall ShvlStartProcessor(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  __int64 result; // rax
  int v5; // eax

  v1 = 0;
  if ( *(_WORD *)(a1 + 172) != 0 )
  {
    v3 = SkmmReserveMappingAddress(0x2000);
    *(_QWORD *)(a1 + 24) = v3;
    if ( v3 == 0 )
      return 3221225495LL;
    *(_QWORD *)(a1 + 16) = v3 + 4104;
    result = ShvlpInitializeHypercallPages(a1);
    if ( (int)result < 0 )
      return result;
    if ( (ShvlpFlags & 1) == 0
      && ((unsigned int)SkmiAllocatePhysicalPage(0, 0, &ShvlpSynicMessagePfn) == 0
       || (unsigned int)SkmiAllocatePhysicalPage(0, 0, &ShvlpVpAssistPfn) == 0) )
    {
      return 3221225495LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 24) = qword_140141960;
    ShvlpReferenceTscPage = qword_140141968;
    ShvlpPartitionInfoPage = 0;
    *(_QWORD *)(a1 + 16) = qword_140141958 + 8;
  }
  if ( *(_WORD *)(a1 + 172) == 0 )
    return 0;
  v5 = ShvlEnableVpVtl(a1, 0);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v1;
}


// ==================== 0x1400959e0: ShvlSystemResume ====================
__int64 ShvlSystemResume()
{
  __int64 result; // rax
  __int64 PhysicalAddress; // rax
  __m128i v2; // [rsp+20h] [rbp-28h] BYREF

  v2.m128i_i64[1] = 0;
  ShvlpRegisterForHypercallSupport();
  v2.m128i_i64[0] = (2 * (SkmmDefaultVtlProtection & 0xF | (8LL * (ShvlpFlags & 4)))) | 0x21;
  result = ShvlSetVpRegister(0xFFFFFFFE, 255, 851975, &v2);
  if ( (int)result >= 0 )
  {
    if ( (ShvlpPartitionPrivilegeMask & 0x200) == 0
      || (PhysicalAddress = SkmmGetPhysicalAddress(ShvlpReferenceTscPage),
          v2.m128i_i64[0] = (((PhysicalAddress >> 63) & 0xFFF) + PhysicalAddress) & 0xFFFFFFFFFFFFF000uLL | 1,
          (int)(result = ShvlSetVpRegister(0xFFFFFFFE, 255, 589847, &v2)) >= 0) )
    {
      result = ShvlpResumeExceptionIntercepts();
      if ( (int)result >= 0 )
        return ShvlpResumePortIntercepts();
    }
  }
  return result;
}


// ==================== 0x140095ab8: ShvlSystemVtl0Resume ====================
__int64 ShvlSystemVtl0Resume()
{
  __int64 result; // rax
  __int128 v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 v2; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  HviGetHypervisorFeatures(&v2);
  ShvlpRegisterForHypercallSupport();
  v1 = 0;
  result = ShvlGetVpRegister(-2, 255, 851974, (__int64)&v1);
  if ( (int)result >= 0 )
  {
    if ( ((ShvlpFlags & 4) == 0 || (v1 & 0x20000) != 0) && ((ShvlFlags & 2) == 0 || (v1 & 0x40000) != 0) )
    {
      result = ShvlpEnablePartitionVtl();
      if ( (int)result >= 0 )
      {
        result = ShvlEnableVpVtl(SkeProcessorBlock, 1);
        if ( (int)result >= 0 )
        {
          ShvlpEnterVtl1();
          return 3221225473LL;
        }
      }
    }
    else
    {
      return 3221225506LL;
    }
  }
  return result;
}


// ==================== 0x140095b78: ShvlpDetermineEnlightenments ====================
__int64 ShvlpDetermineEnlightenments()
{
  unsigned int v0; // ecx
  __int128 v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  HviGetHypervisorFeatures(&v2);
  ShvlpPartitionPrivilegeMask = v2;
  if ( (v2 & 0x1000000000000LL) == 0 || (dword_1401396EC & 0x4000) == 0 )
    return 3221225659LL;
  HviGetEnlightenmentInformation(&ShvlpEnlightenmentInfo);
  HviGetHardwareFeatures();
  ShvlpDetermineEnlightenmentsArch();
  if ( dword_140139734 > 0 )
  {
    ShvlFlags |= 0x10u;
    _BitScanReverse(&v0, dword_140139734);
    ShvlLongSpinCountMask = dword_140139734 | ((1 << v0) - 1);
  }
  return 0;
}


// ==================== 0x140095c1c: ShvlpInitProcessor ====================
__int64 ShvlpInitProcessor()
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rbx
  __int64 result; // rax

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  ShvlpInitializeVpAssistPage((__int64)ExceptionList);
  ShvlpInitializeSynic(ExceptionList);
  ExceptionList[12].Handler = nullptr;
  ShvlpInitializeVpFeatures();
  ShvlpConfigureVtlControls();
  SkeInitializeProcessor(ExceptionList);
  result = ShvlpEnableVina();
  if ( WORD2(ExceptionList[10].Handler) == 0 )
    SkmiFlags |= 0x400000u;
  return result;
}


// ==================== 0x140095c84: ShvlpInitializeReferenceTsc ====================
__int64 ShvlpInitializeReferenceTsc()
{
  unsigned __int64 v0; // r9
  __int64 result; // rax

  if ( (ShvlpPartitionPrivilegeMask & 0x200) != 0 )
  {
    v0 = __readmsr(0x40000021u) | 1;
    if ( (ShvlpFlags & 1) == 0 )
      v0 = v0 & 0xFFF | (*(_QWORD *)(SkeLoaderBlock + 24) << 12);
    __writemsr(0x40000021u, v0);
    return SkmmMapBootPage(ShvlpReferenceTscPage, v0 >> 12, 1);
  }
  else
  {
    ShvlpReferenceTscPage = 0;
  }
  return result;
}


// ==================== 0x140095d0c: ShvlpInitializeSynic ====================
__int64 __fastcall ShvlpInitializeSynic(__int64 a1)
{
  unsigned __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r8

  __writemsr(0x40000090u, 0x200F0u);
  ShvlpEnableSyntheticTimer();
  v2 = __readmsr(0x40000083u);
  if ( (ShvlpFlags & 1) != 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    v2 = (ShvlpSynicMessagePfn << 12) | v2 & 0xFFF;
  }
  SkmmMapBootPage(*(_QWORD *)(a1 + 24), v2 >> 12, 2);
  if ( v3 == 0 )
  {
    LOBYTE(v4) = *(_WORD *)(a1 + 172) != 0;
    if ( (unsigned __int8)SkmmClaimMappedPage(*(_QWORD *)(a1 + 24), 0, v4) == 0 )
      return 3221225539LL;
  }
  __writemsr(0x40000083u, v2 | 1);
  return 0;
}


// ==================== 0x140095dd4: ShvlpQueryVsmCapabilities ====================
__int64 ShvlpQueryVsmCapabilities()
{
  int VpRegister; // r8d
  unsigned int v1; // ecx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  VpRegister = ShvlGetVpRegister(-2, 255, 851974, (__int64)&v3);
  if ( VpRegister >= 0 )
  {
    ShvlpFlags = ShvlpFlags & 0xFFFFFFFB | ((unsigned __int64)v3 >> 15) & 4;
    v1 = ShvlFlags & 0xFFFFFFFD | (2 * ((v3 & 0x40000) != 0));
    ShvlFlags = v1;
    if ( (dword_1401396EC & 0x10000000) != 0 )
    {
      ShvlFlags = v1 ^ ((unsigned __int8)v1 ^ (unsigned __int8)(4 * ((unsigned __int64)v3 >> 19))) & 4;
      if ( (v3 & 0x7E00000) != 0 )
        ShvlFlags = v1 ^ ((unsigned __int8)v1 ^ (unsigned __int8)(4 * ((unsigned __int64)v3 >> 19))) & 4 | 8;
    }
  }
  return (unsigned int)VpRegister;
}


// ==================== 0x140095e9c: ShvlpTimerHandler ====================
__int64 ShvlpTimerHandler()
{
  *((_DWORD *)KeGetPcr()->NtTib.ExceptionList[1].Handler + 64) = 0;
  return SkeProcessTimers();
}


// ==================== 0x140095ec8: ShvlEnablePortIntercepts ====================
__int64 __fastcall ShvlEnablePortIntercepts(unsigned __int16 a1, unsigned __int16 a2)
{
  int v2; // edi
  int v3; // esi
  __int64 Pool; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v8; // rax
  _UNKNOWN **v9; // rcx
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  __int16 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+52h] [rbp-26h]
  __int16 v13; // [rsp+56h] [rbp-22h]

  v2 = a2;
  v3 = a1;
  v12 = 0;
  v13 = 0;
  Pool = SkAllocatePool(512, 32, 1953384776);
  v5 = Pool;
  if ( Pool == 0 )
    return 3221225626LL;
  *(_QWORD *)Pool = 0;
  *(_QWORD *)(Pool + 8) = 0;
  *(_QWORD *)(Pool + 16) = SkhalpPciMcfgIoIntercept;
  *(_DWORD *)(Pool + 24) = v3;
  *(_DWORD *)(Pool + 28) = v2 - 1 + v3;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFu);
  SkAcquireSpinLockExclusiveAtDpcLevel(&ShvlpIoInterceptListLock);
  v8 = ShvlpIoInterceptListHead;
  v9 = &ShvlpIoInterceptListHead;
  if ( *((_UNKNOWN ***)ShvlpIoInterceptListHead + 1) != &ShvlpIoInterceptListHead )
    __fastfail(3u);
  *(_QWORD *)(v5 + 8) = &ShvlpIoInterceptListHead;
  LOBYTE(v9) = CurrentIrql;
  *(_QWORD *)v5 = v8;
  v8[1] = v5;
  ShvlpIoInterceptListHead = (_UNKNOWN *)v5;
  ShvlpIoInterceptListLock = 0;
  SkeLowerIrql(v9);
  __writemsr(0x40000090u, 0x200F0u);
  v10[0] = -1;
  v10[1] = 3;
  v11 = v3;
  while ( (_WORD)v2 != 0 )
  {
    result = ShvlpInitiateFastHypercall(77, (int)v10, 24, 0, nullptr, 0, 0);
    if ( (int)result < 0 )
      return result;
    ++v11;
    LOWORD(v2) = v2 - 1;
  }
  return 0;
}


// ==================== 0x140096020: ShvlSetRegisterInterceptMasks ====================
__int64 __fastcall ShvlSetRegisterInterceptMasks(__int64 a1)
{
  __int64 result; // rax
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  v3.m128i_i64[1] = 0;
  if ( ShvlpHandleRegisterIntercept == 0 && (*(_DWORD *)a1 & 0x78007) != 0
    || ShvlpHandleMsrIntercept == 0 && (*(_DWORD *)a1 & 0x1EF87FF8) != 0
    || (*(_QWORD *)a1 & 0xFFFFFFFFE1000000uLL) != 0 )
  {
    return 3221225485LL;
  }
  v3.m128i_i64[0] = *(_QWORD *)(a1 + 8);
  result = ShvlSetVpRegister(0xFFFFFFFE, 255, 917505, &v3);
  if ( (int)result >= 0 )
  {
    v3.m128i_i64[0] = *(_QWORD *)(a1 + 16);
    result = ShvlSetVpRegister(0xFFFFFFFE, 255, 917506, &v3);
    if ( (int)result >= 0 )
    {
      v3.m128i_i64[0] = *(_QWORD *)(a1 + 24);
      result = ShvlSetVpRegister(0xFFFFFFFE, 255, 917507, &v3);
      if ( (int)result >= 0 )
      {
        v3.m128i_i64[0] = *(_QWORD *)a1;
        return ShvlSetVpRegister(0xFFFFFFFE, 255, 917504, &v3);
      }
    }
  }
  return result;
}


// ==================== 0x140096104: ShvlpHandleHypercallIntercept ====================
char __fastcall ShvlpHandleHypercallIntercept(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  bool v7; // zf
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // edi
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  int v15; // edx
  unsigned __int16 v17; // ax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  _QWORD v20[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int128 v28; // [rsp+E0h] [rbp-20h]
  __int128 v29; // [rsp+F0h] [rbp-10h]
  __int128 v30; // [rsp+100h] [rbp+0h]
  __int128 v31; // [rsp+110h] [rbp+10h]
  __int128 v32; // [rsp+120h] [rbp+20h]
  __int128 v33; // [rsp+130h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+40h]
  int v35; // [rsp+148h] [rbp+48h]

  memset_0(v20, 0, 0x110u);
  v7 = (*(_BYTE *)(a1 + 6) & 0x10) == 0;
  v8 = 0;
  v21 = *(_QWORD *)(a1 + 40);
  v24 = *(_QWORD *)(a1 + 48);
  v23 = *(_QWORD *)(a1 + 64);
  v27 = *(_QWORD *)(a1 + 72);
  v25 = *(_QWORD *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 88);
  v20[0] = a2;
  v10 = *(_QWORD *)(a1 + 56);
  v26 = v9;
  v20[1] = a3;
  v20[2] = a1;
  v18 = 0;
  v22 = v10;
  if ( v7 || (v11 = 1, !_bittest16((const signed __int16 *)(a1 + 22), 0xDu)) )
    v11 = 0;
  v34 = *(_QWORD *)(a1 + 24);
  v35 = 0;
  v12 = *(_OWORD *)(a1 + 112);
  v28 = *(_OWORD *)(a1 + 96);
  v29 = v12;
  v13 = *(_OWORD *)(a1 + 144);
  v30 = *(_OWORD *)(a1 + 128);
  v31 = v13;
  v14 = *(_OWORD *)(a1 + 176);
  v32 = *(_OWORD *)(a1 + 160);
  v33 = v14;
  if ( v11 == 1 && (v19 = v10, (v10 & 0x3FFF) == 0x51) )
  {
    if ( (v10 & 0x10000) != 0 )
      v17 = HplDispatchFastHypercall(v11, (__int64)v20, v10, v6, &v18);
    else
      v17 = HplDispatchSlowHypercall(v11, (__int64)v20, v10, v6, &v18);
    v15 = v17;
    v8 = v18;
    if ( v17 == 0 && v18 < (WORD2(v19) & 0xFFFu) )
    {
      LODWORD(v19) = v10;
      HIDWORD(v19) = ((v18 & 0xFFF) << 16) | HIDWORD(v10) & 0xF000FFFF;
      v22 = v19;
      v35 |= 3u;
      LODWORD(v19) = 120;
      HIDWORD(v19) = HIWORD(HIDWORD(v19)) & 0xFFF;
      v21 = v19;
      goto LABEL_7;
    }
  }
  else
  {
    v15 = 3;
  }
  HplHypercallRetire(*(_BYTE *)(a1 + 4) & 0xF, v15, v8, v11, (__int64)v20);
LABEL_7:
  ShvlpSetHypercallInterceptRegisters(v20);
  return 0;
}


// ==================== 0x1400962f8: ShvlpHandleIoIntercept ====================
char __fastcall ShvlpHandleIoIntercept(__int64 a1)
{
  unsigned __int64 v2; // rdx
  _UNKNOWN **i; // rdi
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(__int64, unsigned __int64, __int64, _QWORD); // rax
  __int64 v6; // r8
  unsigned __int64 v7; // r8

  if ( (*(_BYTE *)(a1 + 42) & 0x18) != 0 )
  {
    ShvlRaiseGPFault(*(_DWORD *)a1, (*(_WORD *)(a1 + 6) >> 7) & 0xF);
    return 0;
  }
  else
  {
    SkAcquireSpinLockExclusiveAtDpcLevel(&ShvlpIoInterceptListLock);
    for ( i = (_UNKNOWN **)ShvlpIoInterceptListHead; i != &ShvlpIoInterceptListHead; i = (_UNKNOWN **)*i )
    {
      v4 = *(unsigned __int16 *)(a1 + 40);
      if ( (unsigned int)v4 >= *((_DWORD *)i + 6) && (unsigned int)v4 <= *((_DWORD *)i + 7) )
      {
        v5 = (unsigned int (__fastcall *)(__int64, unsigned __int64, __int64, _QWORD))i[2];
        v6 = *(_BYTE *)(a1 + 42) & 7;
        if ( *(_BYTE *)(a1 + 5) != 0 )
        {
          LOBYTE(v2) = 1;
          v5(v4, v2, v6, *(unsigned int *)(a1 + 48));
        }
        else
        {
          v7 = v5(v4, 0, v6, 0);
          if ( (*(_BYTE *)(a1 + 42) & 7) == 1 )
          {
            v2 = (unsigned __int64)KeGetPcr()->NtTib.ExceptionList[1].Next->Handler & 0xFFFFFFFFFFFFFF00uLL;
            v7 = (unsigned __int8)v7 | v2;
          }
          else if ( (*(_BYTE *)(a1 + 42) & 7) == 2 )
          {
            v7 = (unsigned __int16)v7;
          }
          KeGetPcr()->NtTib.ExceptionList[1].Next->Handler = (PEXCEPTION_ROUTINE)v7;
        }
      }
    }
    ShvlpIoInterceptListLock = 0;
    return 1;
  }
}


// ==================== 0x140096400: ShvlpResumePortIntercepts ====================
__int64 ShvlpResumePortIntercepts()
{
  _DWORD *v0; // rbx
  int v1; // ecx
  int v2; // edi
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v7 = 0;
  __writemsr(0x40000090u, 0x200F0u);
  v4 = -1;
  v0 = ShvlpIoInterceptListHead;
  v1 = 0;
  v6 = 0;
  v5 = 3;
  if ( ShvlpIoInterceptListHead != (_UNKNOWN *)&ShvlpIoInterceptListHead )
  {
    do
    {
      v2 = v0[7] - v0[6] + 1;
      LOWORD(v7) = *((_WORD *)v0 + 12);
      while ( v2 != 0 )
      {
        v1 = ShvlpInitiateFastHypercall(77, (int)&v4, 24, 0, nullptr, 0, 0);
        if ( v1 < 0 )
          return (unsigned int)v1;
        LOWORD(v7) = v7 + 1;
        --v2;
      }
      v0 = *(_DWORD **)v0;
    }
    while ( v0 != (_DWORD *)&ShvlpIoInterceptListHead );
  }
  return (unsigned int)v1;
}


// ==================== 0x1400964e0: ShvlpSetHypercallInterceptRegisters ====================
__int64 __fastcall ShvlpSetHypercallInterceptRegisters(__int64 a1)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rax
  struct _EXCEPTION_REGISTRATION_RECORD *Next; // r8
  __int64 result; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  v4.m128i_i64[1] = 0;
  Next = ExceptionList[1].Next;
  if ( (*(_DWORD *)(a1 + 264) & 1) != 0 )
    Next->Handler = *(PEXCEPTION_ROUTINE *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 264) & 8) != 0 )
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 256LL) = *(_QWORD *)(a1 + 48);
  if ( (*(_DWORD *)(a1 + 264) & 2) != 0 )
    Next[1].Next = *(struct _EXCEPTION_REGISTRATION_RECORD **)(a1 + 32);
  if ( (*(_DWORD *)(a1 + 264) & 4) != 0 )
    *(_QWORD *)(*(_QWORD *)a1 + 64LL) = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(a1 + 264) & 0x100) != 0 )
    *(_QWORD *)(*(_QWORD *)a1 + 72LL) = *(_QWORD *)(a1 + 88);
  if ( (*(_DWORD *)(a1 + 264) & 0x40) != 0 )
    *(_QWORD *)(*(_QWORD *)a1 + 336LL) = *(_QWORD *)(a1 + 72);
  result = *(unsigned int *)(a1 + 264);
  if ( (result & 4) != 0 )
  {
    result = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 264LL) = result;
  }
  if ( (*(_DWORD *)(a1 + 264) & 0x10000) != 0 )
  {
    v4.m128i_i64[0] = *(_QWORD *)(a1 + 256);
    return ShvlSetVpRegister(0xFFFFFFFE, 0, 131088, &v4);
  }
  return result;
}


// ==================== 0x1400965d0: ShvlInterceptHandler ====================
char __fastcall ShvlInterceptHandler(__int64 a1, __int64 a2, __int64 a3)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rax
  PEXCEPTION_ROUTINE Handler; // rdi
  int v5; // eax
  unsigned int *v6; // rbx
  int v7; // eax
  int v8; // edx
  unsigned __int16 v9; // r8
  int v10; // ecx
  int v11; // eax
  int v12; // r8d
  __int16 v13; // dx
  char v14; // dl
  unsigned int v15; // ecx
  int v16; // r8d
  __int64 v17; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // edx
  __m128i v22; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+68h] [rbp+28h] BYREF

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  v22.m128i_i64[1] = 0;
  Handler = ExceptionList[1].Handler;
  v5 = *(_DWORD *)Handler;
  v6 = (unsigned int *)((char *)Handler + 16);
  if ( *(_DWORD *)Handler == 0x80000000 || v5 == -2147483647 )
  {
    v16 = 1;
    if ( (*((_BYTE *)Handler + 61) & 1) != 0 )
      v17 = *((_QWORD *)Handler + 8);
    else
      v17 = -1;
    v18 = *((unsigned __int8 *)Handler + 21);
    v22.m128i_i64[0] = v17;
    v23 = *((_QWORD *)Handler + 9);
    if ( v18 == 0 )
      goto LABEL_29;
    v19 = v18 - 1;
    if ( v19 == 0 )
    {
      v16 = 4;
      goto LABEL_30;
    }
    if ( v19 != 1 )
LABEL_29:
      v16 = 2;
LABEL_30:
    v20 = *((_WORD *)Handler + 11) >> 7;
    LOBYTE(v20) = v20 & 0xF;
    LOBYTE(v7) = ShvlRaiseSecureFault(*v6, v20, v16, (unsigned int)&v22, (__int64)&v23);
    goto LABEL_31;
  }
  switch ( v5 )
  {
    case -2147483568:
      LOBYTE(v7) = ShvlpHandleHypercallIntercept((__int64)Handler + 16, a2, a3);
      goto LABEL_21;
    case -2147418112:
      LOBYTE(v7) = ShvlpHandleIoIntercept((__int64)Handler + 16);
      goto LABEL_21;
    case -2147418111:
      LOBYTE(v7) = ((__int64 (__fastcall *)(char *))ShvlpHandleMsrIntercept)((char *)Handler + 16);
      goto LABEL_21;
    case -2147418109:
      v7 = SkIcComplete((char *)Handler + 16);
      if ( v7 == 0 )
      {
        if ( ShvlpHandleExceptionIntercept == 0 )
        {
          v8 = *((unsigned __int16 *)Handler + 28);
          v9 = 1;
          v10 = v8;
          v22 = 0;
          if ( ((1 << v8) & 0x27D00) != 0 )
          {
            v9 = 257;
            v22.m128i_i32[1] = *((_DWORD *)Handler + 15);
            if ( v8 == 14 )
              v22.m128i_i64[1] = *((_QWORD *)Handler + 8);
          }
          v11 = v9;
          v12 = 65540;
          v13 = *((_WORD *)Handler + 11) >> 7;
          v22.m128i_i32[0] = v11 | (v10 << 16);
          v14 = v13 & 0xF;
          v15 = *v6;
          goto LABEL_17;
        }
        LOBYTE(v7) = ((__int64 (__fastcall *)(char *))ShvlpHandleExceptionIntercept)((char *)Handler + 16);
        goto LABEL_21;
      }
LABEL_31:
      *(_DWORD *)Handler = 0;
      return v7;
    case -2147418106:
      LOBYTE(v7) = ((__int64 (__fastcall *)(char *))ShvlpHandleRegisterIntercept)((char *)Handler + 16);
LABEL_21:
      if ( (_BYTE)v7 == 0 )
        goto LABEL_31;
    default:
      v15 = 0xFFFFFFFE;
      v12 = 131088;
      v22.m128i_i64[0] = *((_QWORD *)Handler + 5) + (*((_BYTE *)Handler + 20) & 0xF);
      v14 = 0;
LABEL_17:
      LOBYTE(v7) = ShvlSetVpRegister(v15, v14, v12, &v22);
      goto LABEL_31;
  }
}


// ==================== 0x140096794: ShvlRaiseSecureFault ====================
__int64 __fastcall ShvlRaiseSecureFault(
        unsigned int a1,
        char a2,
        signed __int64 a3,
        PEXCEPTION_ROUTINE *a4,
        struct _EXCEPTION_REGISTRATION_RECORD **a5)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rcx
  struct _EXCEPTION_REGISTRATION_RECORD *Next; // rcx
  __int64 v9; // rdx
  __m128i v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 == -2 )
    ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  else
    ExceptionList = (struct _EXCEPTION_REGISTRATION_RECORD *)SkeProcessorBlockVp[a1];
  Next = ExceptionList[9].Next;
  v9 = qword_140150108;
  v11 = (__m128i)0x4000B0101uLL;
  if ( a4 != nullptr )
    *(PEXCEPTION_ROUTINE *)((char *)&Next[24].Handler + qword_140150108) = *a4;
  if ( a5 != nullptr )
    *(struct _EXCEPTION_REGISTRATION_RECORD **)((char *)&Next[25].Next + v9) = *a5;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)((char *)&Next[24] + v9), a3, 0) != 0 )
    _InterlockedOr64((volatile signed __int64 *)((char *)&Next[24] + v9), a3 | 8);
  return ShvlSetVpRegister(a1, a2, 65540, &v11);
}


// ==================== 0x1400eea20: ShvlpVtl1Entry ====================
void ShvlpVtl1Entry()
{
  int inited; // eax

  _mm_setcsr(0x1F80u);
  if ( LOWORD(KeGetPcr()->KernelReserved[11]) != 0
    || (_fxsave(&SkeDefaultNpxState), (inited = SkInitBootProcessor()) == 0) )
  {
    ShvlpInitProcessor();
  }
  else
  {
    SkPhase1InitStatus = inited;
    SkScrubLoaderBlock();
  }
  __writecr8(4u);
  __writegsqword(8u, 0);
  JUMPOUT(0x1400EB410LL);
}


// ==================== 0x1400eea90: ShvlpEnterVtl1 ====================
__int64 ShvlpEnterVtl1()
{
  return ShvlpVtlCall(0);
}

