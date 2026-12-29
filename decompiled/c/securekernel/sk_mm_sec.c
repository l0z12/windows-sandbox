// Binary: securekernel.exe
// Group:  sk_mm_sec.c
// Functions: 120

// ==================== 0x140009820: SkmiProtectSinglePage ====================
__int64 __fastcall SkmiProtectSinglePage(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  __int64 v2; // rdi
  ULONG_PTR v3; // rsi
  signed __int64 *v4; // rdx
  signed __int64 v5; // rax
  signed __int64 v6; // r9
  unsigned __int64 v7; // r8
  signed __int64 v8; // rtt
  _BOOL8 v9; // rcx
  unsigned int v10; // r12d
  __int64 DataTraceEntry; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r14
  ULONG v16; // edx
  ULONG v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // eax
  ULONG_PTR v25; // rax
  char *v26; // rcx
  __int64 i; // rdx
  int v28; // eax
  unsigned int v29; // edx
  int v30; // ebx
  ULONG_PTR v31; // rbp
  unsigned int v32; // edi
  unsigned int v33; // eax
  ULONG_PTR v34; // rax
  char *v35; // rcx
  __int64 j; // rdx
  int v37; // eax
  ULONG BackTraceHash[4]; // [rsp+40h] [rbp-138h] BYREF
  __int64 v40; // [rsp+50h] [rbp-128h] BYREF
  int v41; // [rsp+58h] [rbp-120h]
  int v42; // [rsp+5Ch] [rbp-11Ch]
  char v43; // [rsp+60h] [rbp-118h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-B8h] BYREF
  int v45; // [rsp+C8h] [rbp-B0h]
  int v46; // [rsp+CCh] [rbp-ACh]
  char v47; // [rsp+D0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  v2 = a2;
  v3 = BugCheckParameter3;
  if ( BugCheckParameter3 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  v4 = (signed __int64 *)(8 * BugCheckParameter3 - 0x180000000000LL);
  _m_prefetchw(v4);
LABEL_3:
  v5 = *v4;
  do
  {
    if ( (v5 & 0x1000000000000000LL) != 0 )
    {
      _mm_pause();
      goto LABEL_3;
    }
    v6 = v5;
    v7 = (v2 << 50) ^ (v5 ^ (v2 << 50)) & 0xFFE3FFFFFFFFFFFFuLL;
    v8 = v5;
    v5 = _InterlockedCompareExchange64(v4, v7, v5);
  }
  while ( v8 != v5 );
  v9 = false;
  v10 = 1;
  if ( v7 >> 61 == 2 )
    v9 = (v7 & 0xFFF) == 1038;
  DataTraceEntry = SkmiAllocateDataTraceEntry(v9, 0, v7, v6);
  v15 = DataTraceEntry;
  if ( DataTraceEntry != 0 )
  {
    *(_QWORD *)(DataTraceEntry + 24) = v12;
    *(_QWORD *)(DataTraceEntry + 16) = v13;
    *(_QWORD *)DataTraceEntry = v14 >> 3;
    *(_BYTE *)(DataTraceEntry + 8) = 2;
    BackTraceHash[0] = 0;
    memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0
      && KeGetPcr()->NtTib.StackBase != nullptr
      && RtlCaptureStackBackTrace(v17, v16, (PVOID *)(v15 + 32), BackTraceHash) == 0 )
    {
      *(_QWORD *)(v15 + 40) = retaddr;
      *(_QWORD *)(v15 + 32) = SkmiGetInstructionPointer(v19, v18, v20, v21);
    }
  }
  BackTraceHash[0] = 0;
  v22 = SkmiVtlPageAccess[v2 & 0xFFFFFEFF];
  if ( (v2 & 0x100) != 0 )
  {
    v42 = 0;
    v23 = 12;
    v40 = -1;
    v41 = v22;
    do
    {
      v24 = v10;
      if ( v23 <= v10 )
        v24 = v23;
      v23 = v24;
      v25 = v3;
      v26 = &v43;
      for ( i = v23; i != 0; --i )
      {
        *(_QWORD *)v26 = v25;
        v26 += 8;
        ++v25;
      }
      if ( v23 > 0xC )
        v28 = ShvlpInitiateVariableHypercall(12, (unsigned int)&v40, 0, 0, v23, (__int64)BackTraceHash);
      else
        v28 = ShvlpInitiateFastHypercall(12, (unsigned int)&v40, 8 * v23 + 16, v23, (__int64)BackTraceHash, 0, 0);
      v29 = v28;
      if ( v28 < 0 )
        break;
      v3 += BackTraceHash[0];
      v10 -= BackTraceHash[0];
    }
    while ( v10 != 0 );
  }
  else
  {
    v46 = 0;
    v30 = 0;
    v44 = -1;
    v31 = v3;
    v45 = v22;
    v32 = 12;
    do
    {
      v33 = v10;
      if ( v32 <= v10 )
        v33 = v32;
      v32 = v33;
      v34 = v31;
      v35 = &v47;
      for ( j = v32; j != 0; --j )
      {
        *(_QWORD *)v35 = v34;
        v35 += 8;
        ++v34;
      }
      if ( v32 > 0xC )
        v37 = ShvlpInitiateVariableHypercall(12, (unsigned int)&v44, 0, 0, v32, (__int64)BackTraceHash);
      else
        v37 = ShvlpInitiateFastHypercall(12, (unsigned int)&v44, 8 * v32 + 16, v32, (__int64)BackTraceHash, 0, 0);
      if ( v37 < 0 )
        goto LABEL_39;
      v31 += BackTraceHash[0];
      v30 += BackTraceHash[0];
      v10 -= BackTraceHash[0];
    }
    while ( v10 != 0 );
    if ( v30 != 1 )
LABEL_39:
      SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Au, v3, v37);
    return 0;
  }
  return v29;
}


// ==================== 0x14000e800: SkmiProtectPageRange ====================
__int64 __fastcall SkmiProtectPageRange(ULONG_PTR BugCheckParameter3, unsigned __int64 a2, int a3)
{
  __int64 v3; // r11
  int v4; // r10d
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r15d
  _BYTE *v10; // r12
  unsigned int v11; // r14d
  unsigned int v12; // ebp
  ULONG_PTR v13; // r13
  unsigned int v14; // eax
  ULONG_PTR v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  __int64 result; // rax
  unsigned int v20; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[112]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = 0;
  v20 = 0;
  v4 = a3;
  v21 = 0;
  if ( a2 > 0xFFFFFFFF )
  {
    v7 = -1073741811;
    goto LABEL_22;
  }
  v8 = 0;
  v9 = a2;
  if ( (unsigned int)a2 > 0xC )
    v8 = ShvlpAcquireHypercallPage(&v21, 0);
  v10 = v22;
  v11 = 12;
  if ( v8 != 0 )
  {
    v10 = (_BYTE *)v8;
    v11 = 510;
  }
  v7 = v3;
  v12 = v3;
  v13 = BugCheckParameter3;
  *((_DWORD *)v10 + 3) = v3;
  *(_QWORD *)v10 = -1;
  *((_DWORD *)v10 + 2) = v4;
  if ( (_DWORD)a2 != 0 )
  {
    do
    {
      v14 = v9;
      if ( v11 <= v9 )
        v14 = v11;
      v11 = v14;
      if ( v14 != 0 )
      {
        v15 = v13;
        v16 = v10 + 16;
        v17 = v11;
        do
        {
          *v16++ = v15++;
          --v17;
        }
        while ( v17 != 0 );
      }
      if ( v11 > 0xC )
        v18 = ShvlpInitiateVariableHypercall(12, (_DWORD)v10, 0, 0, v11, (__int64)&v20);
      else
        v18 = ShvlpInitiateFastHypercall(12, (_DWORD)v10, 8 * v11 + 16, v11, (__int64)&v20, v3, v3);
      v7 = v18;
      if ( v18 < 0 )
        break;
      v3 = 0;
      v13 += v20;
      v12 += v20;
      v9 -= v20;
    }
    while ( v9 != 0 );
  }
  if ( v10 != v22 )
    ShvlpReleaseHypercallPage(&v21);
  result = v12;
  if ( v7 < 0 || v12 != a2 )
LABEL_22:
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Au, BugCheckParameter3, v7);
  return result;
}


// ==================== 0x14000f460: SkmmReserveProtectedPages ====================
__int64 __fastcall SkmmReserveProtectedPages(__int64 a1, unsigned __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rbp
  int v5; // edi
  unsigned __int64 v6; // rsi
  _QWORD *StackBase; // rax
  __int64 v8; // rcx
  __int64 Nar; // rax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // rdx

  v4 = a3;
  v5 = 1;
  v6 = a2;
  if ( a4 != 3 )
    v5 = a4;
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
    {
      if ( v5 == 2 )
        goto LABEL_10;
      if ( v5 != 4 )
      {
        if ( v5 != 10 )
        {
          if ( v5 != 8 )
            return 3221225485LL;
          return SkmiDiscardProtectedPageRange(v6, (unsigned int)v4);
        }
LABEL_10:
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
        {
          v8 = StackBase[18];
          if ( v8 != 0 )
            --*(_WORD *)(v8 + qword_140150160);
        }
        RtlAcquireSRWLockExclusive(&SkmiNarLock);
        Nar = SkmiLocateNar(v6);
        if ( Nar != 0 )
        {
          if ( (v6 & 0xFFF) != 0 )
          {
            SKMI_SECURITY(433, v10);
            v11 = 0xC000000D;
          }
          else if ( (_DWORD)v4 != 0 || v6 == *(_QWORD *)(Nar + 24) )
          {
            v11 = SkmiReleaseUnprivilegedPages(Nar, v6, v4);
          }
          else
          {
            SKMI_SECURITY(434, v10);
            v11 = 0xC0000018;
          }
        }
        else
        {
          SKMI_SECURITY(320, v10);
          v11 = 0xC0000018;
        }
        RtlReleaseSRWLockExclusive(&SkmiNarLock);
        v13 = KeGetPcr()->NtTib.StackBase;
        if ( v13 != nullptr )
        {
          v14 = v13[18];
          if ( v14 != 0
            && (*(_WORD *)(qword_140150160 + v14))++ == 0xFFFF
            && *(_QWORD *)(qword_140150170 + v14) != qword_140150170 + v13[17]
            && *(_WORD *)(qword_140150168 + v14) == 0 )
          {
            SkiCheckForKernelApcDelivery(qword_140150170, v14, v12);
          }
        }
        if ( v5 == 2 )
          return v11;
        return SkmiDiscardProtectedPageRange(v6, (unsigned int)v4);
      }
    }
  }
  else if ( (_WORD)a2 != 0 )
  {
    return 3221225485LL;
  }
  if ( a2 < 0xFFFF800000000000uLL || (a2 = a3, v6 + ((unsigned __int64)a3 << 12) <= v6) )
  {
    SKMI_SECURITY(288, a2);
    return 3221225496LL;
  }
  else
  {
    if ( v5 != 1 )
      v5 = v5 & 4 | 0x20000;
    return SkmiReserveNar(v6, a3 << 12, v5, 1, a1, 0, 0);
  }
}


// ==================== 0x140011b50: SkmiFreeSyscallProviderImageData ====================
__int64 __fastcall SkmiFreeSyscallProviderImageData(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 248) != 0 )
  {
    result = SkmiFreeSyscallProviderInfo();
    *(_QWORD *)(a1 + 248) = 0;
  }
  return result;
}


// ==================== 0x140012eb0: SkmiDiscardProtectedPageRange ====================
__int64 __fastcall SkmiDiscardProtectedPageRange(unsigned __int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  _QWORD *StackBase; // rax
  __int64 v5; // rcx
  __int64 Nar; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 v13; // r14
  __int64 *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // r10
  unsigned __int64 *v19; // rcx
  unsigned __int16 *v20; // r8
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // rbx
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  unsigned int v25; // edx
  __int64 v26; // r10
  ULONG_PTR v27; // r15
  unsigned int v28; // edx
  unsigned int v29; // r13d
  __int64 v30; // rax
  __int64 v31; // r12
  ULONG v32; // edx
  ULONG v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  _QWORD *v38; // r12
  unsigned int j; // ecx
  __int64 i; // rbx
  __int64 v41; // rax
  __int64 v42; // r13
  ULONG v43; // edx
  ULONG v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // r15
  ULONG v51; // edx
  ULONG v52; // ecx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned __int8 v57; // r12
  unsigned int v58; // ebx
  __int64 v59; // r8
  __int64 *v60; // rbx
  _WORD *v61; // rsi
  unsigned int v62; // ebp
  __int64 v63; // rax
  __int64 v64; // r12
  __int64 v65; // rbp
  ULONG_PTR v66; // rdi
  bool v67; // zf
  __int64 PteTrace; // rax
  __int64 v69; // r15
  ULONG v70; // edx
  ULONG v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r9
  _QWORD *v75; // rcx
  __int64 v76; // r8
  unsigned __int64 v78; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 *v79; // [rsp+38h] [rbp-80h]
  __int64 v80; // [rsp+40h] [rbp-78h]
  __int64 *v81; // [rsp+48h] [rbp-70h]
  ULONG v82; // [rsp+50h] [rbp-68h] BYREF
  ULONG v83; // [rsp+54h] [rbp-64h] BYREF
  ULONG v84; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int64 v85; // [rsp+60h] [rbp-58h]
  __int64 *v86; // [rsp+68h] [rbp-50h]
  __int64 v87; // [rsp+70h] [rbp-48h]
  unsigned __int64 v88; // [rsp+78h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int8 v90; // [rsp+C0h] [rbp+8h]
  unsigned int v91; // [rsp+D0h] [rbp+18h]
  ULONG BackTraceHash; // [rsp+D8h] [rbp+20h] BYREF

  v2 = a2;
  v78 = 0;
  if ( (a1 & 0xFFF) != 0 || a2 == 0 )
    return 3221225485LL;
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v5 = StackBase[18];
    if ( v5 != 0 )
      --*(_WORD *)(v5 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkmiNarLock);
  Nar = SkmiLocateNar(a1);
  v87 = Nar;
  v8 = Nar;
  if ( Nar == 0 || ((v7 = *(unsigned __int16 *)(Nar + 94)) & 6) != 2 )
  {
    v11 = 352;
    goto LABEL_110;
  }
  v9 = a1 - *(_QWORD *)(Nar + 24);
  v10 = *(unsigned int *)(Nar + 88);
  v88 = v9 >> 12;
  if ( (v9 >> 12) + v2 <= v10 )
  {
    v12 = 0x4000000000000000LL;
    if ( (v7 & 8) != 0 )
      v12 = 2081;
    v13 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL;
    v81 = (__int64 *)v13;
    v14 = (__int64 *)(v13 + 8 * (v2 - 1));
    v86 = v14;
    v90 = SkAcquireSpinLockExclusive(&SkmiNteLock);
    v15 = 0;
    v16 = 512;
    v17 = 0xFFFFE80000000000uLL;
LABEL_13:
    v91 = v15;
    if ( (unsigned int)v15 >= 2 )
    {
      v57 = v90;
      SkmiNteLock = 0;
      SkeLowerIrql(v90);
      if ( *(_QWORD *)(v8 + 48) != 0 )
        SkmiClearNtKernelCfgBits(v8, (unsigned int)v88, (unsigned int)v2);
      if ( (*(_BYTE *)(v8 + 94) & 8) != 0 )
      {
        SkAcquireSpinLockExclusive(&SkmiNteLock);
        v60 = (__int64 *)(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v61 = (_WORD *)(qword_140141860 + ((a1 >> 20) & 0xFFFFFFE));
        if ( v13 <= (unsigned __int64)v14 )
        {
          do
          {
            v62 = (unsigned __int16)*v61;
            v63 = ((unsigned int)v13 >> 3) & 0x1FF;
            v64 = (unsigned int)(512 - v63);
            if ( (unsigned int)v63 < v62 )
            {
              v65 = v62 - (unsigned int)v63;
              v78 = *v60;
              v66 = v63 + ((v78 >> 12) & 0xFFFFFFFFFFLL);
              v67 = *v61 == (unsigned __int16)v65;
              *v61 -= v65;
              if ( v67 )
              {
                PteTrace = SkmiGetPteTrace(0, (_DWORD)v60, v59, 2209, *v60);
                v69 = PteTrace;
                if ( PteTrace != 0 )
                {
                  v84 = 0;
                  memset_0((void *)(PteTrace + 32), 0, 0x40u);
                  if ( (SkmiFlags & 0x400000) != 0
                    && KeGetPcr()->NtTib.StackBase != nullptr
                    && RtlCaptureStackBackTrace(v71, v70, (PVOID *)(v69 + 32), &v84) == 0 )
                  {
                    *(_QWORD *)(v69 + 40) = retaddr;
                    *(_QWORD *)(v69 + 32) = SkmiGetInstructionPointer(v73, v72, v59, v74);
                  }
                  v13 = (unsigned __int64)v81;
                }
                v14 = v86;
                *v60 = 2209;
              }
              if ( (_DWORD)v65 != 0 )
              {
                do
                {
                  SkmiReleasePhysicalPage(v66++);
                  --v65;
                }
                while ( v65 != 0 );
              }
            }
            v13 += 8 * v64;
            ++v60;
            ++v61;
            v81 = (__int64 *)v13;
          }
          while ( v13 <= (unsigned __int64)v14 );
          v57 = v90;
        }
      }
      else
      {
        v57 = 0xFFu;
      }
      v58 = 0;
LABEL_107:
      if ( v57 != 0xFF )
      {
        SkmiNteLock = 0;
        SkeLowerIrql(v57);
      }
      goto LABEL_111;
    }
    v18 = a1;
    v85 = a1;
    v19 = nullptr;
    while ( 1 )
    {
      if ( v13 > (unsigned __int64)v14 )
      {
        v13 = (unsigned __int64)v81;
        v15 = (unsigned int)(v15 + 1);
        goto LABEL_13;
      }
      v20 = nullptr;
      v80 = 0;
      v21 = nullptr;
      if ( (v13 & 0xFFF) != 0 )
        v21 = v19;
      v79 = v21;
      v19 = v21;
      if ( v21 != nullptr
        || (*(_BYTE *)(v8 + 94) & 8) == 0
        || (v19 = (unsigned __int64 *)(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
            v79 = v19,
            v22 = *v19,
            v78 = v22,
            (v22 & 0x80u) == 0LL) )
      {
        v78 = *(_QWORD *)v13;
        v22 = v78;
        if ( (v78 & 0x800) == 0 && (v78 & 1) != 0 || (v78 & 0x100) != 0 )
        {
          if ( (v78 & 0x200) == 0 )
          {
            SKMI_PAGE_SECURITY(351, 0, v13, &v78);
            v57 = v90;
            v58 = 0xC0000022;
            goto LABEL_107;
          }
          v29 = 1;
        }
        else
        {
          if ( (v78 & 0x400) != 0 )
          {
            SKMI_PAGE_SECURITY(354, 0, v13, &v78);
            v57 = v90;
            v58 = 0xC0000022;
            goto LABEL_107;
          }
          v29 = 0;
          if ( (_DWORD)v15 != 0 && (v78 & 0x200) != 0 )
          {
            v30 = SkmiGetPteTrace(0, v13, 0, v12, *(_QWORD *)v13);
            v31 = v30;
            if ( v30 != 0 )
            {
              BackTraceHash = 0;
              memset_0((void *)(v30 + 32), 0, 0x40u);
              if ( (SkmiFlags & 0x400000) != 0 )
              {
                if ( KeGetPcr()->NtTib.StackBase != nullptr
                  && RtlCaptureStackBackTrace(v33, v32, (PVOID *)(v31 + 32), &BackTraceHash) == 0 )
                {
                  *(_QWORD *)(v31 + 40) = retaddr;
                  *(_QWORD *)(v31 + 32) = SkmiGetInstructionPointer(v35, v34, v36, v37);
                }
                v22 = v78;
              }
              v17 = 0xFFFFE80000000000uLL;
            }
            v20 = (unsigned __int16 *)v80;
            v16 = 512;
            v19 = v79;
            v15 = v91;
            *(_QWORD *)v13 = v12;
          }
        }
        LODWORD(v26) = 1;
        v27 = (v22 >> 12) & 0xFFFFFFFFFFLL;
        v80 = 1;
      }
      else
      {
        v20 = (unsigned __int16 *)(qword_140141860 + ((v18 >> 20) & 0xFFFFFFE));
        v23 = ((unsigned int)v13 >> 3) & 0x1FF;
        v24 = v23 + ((__int64)((__int64)v14 - v13 + 8) >> 3);
        v25 = *v20;
        if ( v24 < v25 )
        {
          SKMI_PAGE_SECURITY(355, 0, v13, &v78);
          v57 = v90;
          v58 = 0xC0000022;
          goto LABEL_107;
        }
        if ( v24 > 0x200 )
          v24 = 512;
        v26 = v24 - v23;
        v27 = v23 + ((v22 >> 12) & 0xFFFFFFFFFFLL);
        v80 = v26;
        if ( v23 >= v25 )
        {
          v19 = v79;
          v15 = v91;
          goto LABEL_70;
        }
        v28 = v25 - v23;
        v29 = v26;
        if ( v28 <= (unsigned int)v26 )
          v29 = v28;
        if ( v29 != 0 )
        {
          if ( (v22 & 0x200) == 0 )
          {
            SKMI_PAGE_SECURITY(356, 0, v13, &v78);
            v57 = v90;
            v58 = 0xC0000022;
            goto LABEL_107;
          }
          v15 = v91;
LABEL_49:
          if ( v27 > (__int64)(0xFFFFEFFFFFFFFFFFuLL - v17) >> 3 )
            __fastfail(0x3Fu);
          v38 = (_QWORD *)(v17 + 8 * v27);
          if ( (_DWORD)v15 != 0 )
          {
            if ( v20 != nullptr )
            {
              for ( i = v29; i != 0; --i )
                SkmiMarkPfnPendingDiscard(v38++, v15, v20, v16);
            }
            else
            {
              v41 = SkmiGetPteTrace(0, v13, 0, v12, *(_QWORD *)v13);
              v42 = v41;
              if ( v41 != 0 )
              {
                v82 = 0;
                memset_0((void *)(v41 + 32), 0, 0x40u);
                if ( (SkmiFlags & 0x400000) != 0
                  && KeGetPcr()->NtTib.StackBase != nullptr
                  && RtlCaptureStackBackTrace(v44, v43, (PVOID *)(v42 + 32), &v82) == 0 )
                {
                  *(_QWORD *)(v42 + 40) = retaddr;
                  *(_QWORD *)(v42 + 32) = SkmiGetInstructionPointer(v46, v45, v47, v48);
                }
              }
              *(_QWORD *)v13 = v12;
              SkmiReleasePhysicalPage(v27);
            }
            LODWORD(v26) = v80;
            v16 = 512;
            v15 = v91;
            v17 = 0xFFFFE80000000000uLL;
          }
          else
          {
            if ( (v22 & 0x800) != 0 && (v22 & 0x100) != 0 )
            {
              SKMI_PAGE_SECURITY(357, 0, v13, &v78);
              v57 = v90;
              v58 = 0xC0000022;
              goto LABEL_107;
            }
            for ( j = 0; j < v29; ++j )
            {
              if ( (*v38 & 0xFFFFFFFFFFFFLL) != 0 )
              {
                SKMI_PAGE_SECURITY(358, v27, v13, &v78);
                v57 = v90;
                v58 = 0xC0000022;
                goto LABEL_107;
              }
              ++v38;
            }
          }
LABEL_61:
          v19 = v79;
          goto LABEL_62;
        }
        v19 = v79;
        v15 = v91;
      }
      if ( v29 != 0 )
        goto LABEL_49;
LABEL_70:
      if ( v20 == nullptr && (v22 & 0x800) != 0 && (_DWORD)v15 != 0 )
      {
        v49 = SkmiGetPteTrace(0, v13, 0, v12, *(_QWORD *)v13);
        v50 = v49;
        if ( v49 != 0 )
        {
          v83 = 0;
          memset_0((void *)(v49 + 32), 0, 0x40u);
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v52, v51, (PVOID *)(v50 + 32), &v83) == 0 )
          {
            *(_QWORD *)(v50 + 40) = retaddr;
            *(_QWORD *)(v50 + 32) = SkmiGetInstructionPointer(v54, v53, v55, v56);
          }
          LODWORD(v26) = v80;
          v17 = 0xFFFFE80000000000uLL;
        }
        v15 = v91;
        v16 = 512;
        *(_QWORD *)v13 = v12;
        goto LABEL_61;
      }
LABEL_62:
      v8 = v87;
      v14 = v86;
      v13 += 8LL * (unsigned int)v26;
      v18 = (unsigned int)((_DWORD)v26 << 12) + v85;
      v85 = v18;
    }
  }
  v11 = 353;
LABEL_110:
  SKMI_SECURITY(v11, v7);
  v58 = 0xC0000018;
LABEL_111:
  RtlReleaseSRWLockExclusive(&SkmiNarLock);
  v75 = KeGetPcr()->NtTib.StackBase;
  if ( v75 != nullptr )
  {
    v76 = v75[18];
    if ( v76 != 0 )
    {
      v67 = (*(_WORD *)(v76 + qword_140150160))++ == 0xFFFF;
      if ( v67
        && *(_QWORD *)(v76 + qword_140150170) != qword_140150170 + v75[17]
        && *(_WORD *)(v76 + qword_140150168) == 0 )
      {
        SkiCheckForKernelApcDelivery(qword_140150168, qword_140150170, v76);
      }
    }
  }
  return v58;
}


// ==================== 0x140019d60: SkmiProtectPlaceholderPages ====================
__int64 __fastcall SkmiProtectPlaceholderPages(ULONG_PTR *BugCheckParameter3, unsigned __int64 a2, int a3, char a4)
{
  ULONG_PTR *v4; // rsi
  unsigned __int64 v6; // r12
  int v7; // r15d
  ULONG_PTR v8; // rbp
  int v9; // edi
  int v10; // r9d
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 CurrentIrql; // rcx
  int v14; // r15d
  unsigned __int64 v15; // rcx
  ULONG_PTR v16; // r13
  __int64 HyperspacePte; // rsi
  int v18; // r8d
  __int64 PteTrace; // rax
  ULONG v20; // edx
  ULONG v21; // ecx
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // edi
  unsigned __int64 v28; // rax
  _QWORD *StackBase; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rax
  ULONG v35; // edx
  ULONG v36; // ecx
  __int64 v37; // rbp
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 result; // rax
  int v47; // [rsp+30h] [rbp-68h]
  ULONG BackTraceHash; // [rsp+34h] [rbp-64h] BYREF
  ULONG v49; // [rsp+38h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+40h] [rbp-58h] BYREF
  __int64 v51; // [rsp+48h] [rbp-50h]
  unsigned __int64 v52; // [rsp+50h] [rbp-48h]
  __int64 v53; // [rsp+58h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  int v56; // [rsp+B0h] [rbp+18h]
  int v57; // [rsp+B8h] [rbp+20h]

  v56 = a3;
  v4 = BugCheckParameter3;
  v6 = 0;
  v7 = a3;
  if ( (a4 & 1) != 0 )
  {
    v8 = *BugCheckParameter3;
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = 0;
  }
  v10 = a4 & 2;
  BugCheckParameter3a = v8;
  v47 = v9;
  v57 = v10;
  if ( a3 == 2 )
  {
    if ( (SkmiFlags & 0x10) == 0 )
      v7 = 1;
    v56 = v7;
  }
  if ( v10 == 0 )
  {
    if ( (unsigned int)(v7 - 2) > 1 )
      goto LABEL_54;
    if ( v9 != 0 )
      SkmiProtectPageRange(v8, a2, dword_14014F10C);
    else
      SkmiProtectPhysicalPages((ULONG_PTR)BugCheckParameter3);
  }
  v11 = 3435973836LL;
  v12 = 0x8000000000000063uLL;
  if ( v7 != 2 )
    v11 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v53 = CurrentIrql;
  __writecr8(2u);
  if ( a2 != 0 )
  {
    v51 = 0;
    v14 = v11;
    v15 = v11 | ((unsigned __int64)(unsigned int)v11 << 32);
    v52 = v15;
    v16 = v8 << 12;
    do
    {
      if ( v9 != 0 )
      {
        v12 = v16 ^ (v16 ^ v12) & 0xFFF0000000000FFFuLL;
      }
      else
      {
        v15 = v4[v6] << 12;
        v12 = v15 ^ (v15 ^ v12) & 0xFFF0000000000FFFuLL;
      }
      HyperspacePte = SkmiGetHyperspacePte(v15, 0xFFF0000000000FFFuLL);
      PteTrace = SkmiGetPteTrace(0, HyperspacePte, v18, v12, *(_QWORD *)HyperspacePte);
      v22 = PteTrace;
      if ( PteTrace != 0 )
      {
        BackTraceHash = 0;
        *(_OWORD *)(PteTrace + 32) = 0;
        *(_OWORD *)(PteTrace + 48) = 0;
        *(_OWORD *)(PteTrace + 64) = 0;
        *(_OWORD *)(PteTrace + 80) = 0;
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v21, v20, (PVOID *)(PteTrace + 32), &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v22 + 40) = retaddr;
          *(_QWORD *)(v22 + 32) = SkmiGetInstructionPointer(v24, v23, v25, v26);
        }
      }
      v27 = SkiKvaShadowMode;
      v28 = v12;
      if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        v30 = StackBase != nullptr ? StackBase[10] : 0LL;
        v31 = *(_QWORD *)(v30 + 216);
        if ( v31 != 0 )
        {
          *(_QWORD *)(v31 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = v12;
          if ( v27 != 2 && (v12 & 1) != 0 )
            v28 = v12 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)HyperspacePte = v28;
      v32 = 1024;
      v33 = ((HyperspacePte << 25) - v51) >> 16;
      if ( ((((_DWORD)HyperspacePte << 25) - (_DWORD)v51) & 0x40000) != 0 )
      {
        *(_DWORD *)v33 = v14;
        v32 = 1023;
        v33 += 4;
      }
      memset64((void *)v33, v52, v32 >> 1);
      if ( (v32 & 1) != 0 )
        *(_DWORD *)(v33 + 4 * v32 - 4) = v14;
      v34 = SkmiGetPteTrace(0, HyperspacePte, v32, 0, *(_QWORD *)HyperspacePte);
      v37 = v34;
      if ( v34 != 0 )
      {
        v49 = 0;
        *(_OWORD *)(v34 + 32) = 0;
        *(_OWORD *)(v34 + 48) = 0;
        *(_OWORD *)(v34 + 64) = 0;
        *(_OWORD *)(v34 + 80) = 0;
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v36, v35, (PVOID *)(v34 + 32), &v49) == 0 )
        {
          *(_QWORD *)(v37 + 40) = retaddr;
          *(_QWORD *)(v37 + 32) = SkmiGetInstructionPointer(v39, v38, v40, v41);
        }
      }
      if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
      {
        v42 = KeGetPcr()->NtTib.StackBase;
        v43 = v42 != nullptr ? v42[10] : 0LL;
        v44 = *(_QWORD *)(v43 + 216);
        if ( v44 != 0 )
          *(_QWORD *)(v44 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = 0;
      }
      *(_QWORD *)HyperspacePte = 0;
      SkmiReleaseHyperspacePte(HyperspacePte);
      v9 = v47;
      ++v6;
      v4 = BugCheckParameter3;
      v16 += 4096LL;
    }
    while ( v6 < a2 );
    v7 = v56;
    CurrentIrql = v53;
  }
  SkeLowerIrql(CurrentIrql);
  if ( v57 != 0 )
    __wbinvd();
LABEL_54:
  v45 = (unsigned int)SkmiVtlPageAccess[v7];
  if ( v47 != 0 )
    return SkmiProtectPageRange(BugCheckParameter3a, a2, v45);
  BugCheckParameter3a = a2;
  result = ShvlpProtectPages(v4, &BugCheckParameter3a, v45, 0);
  if ( (int)result < 0 || BugCheckParameter3a != a2 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Bu, (ULONG_PTR)v4, (int)result);
  return result;
}


// ==================== 0x14001bfb8: SkmmRemoveProtectedPage ====================
__int64 __fastcall SkmmRemoveProtectedPage(ULONG_PTR BugCheckParameter3, _QWORD *a2, int a3)
{
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  unsigned __int64 v8; // r15
  __int64 v9; // r9
  unsigned __int8 CurrentIrql; // r10
  signed __int16 v11; // ax
  signed __int16 v12; // dx
  unsigned int v13; // r8d
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  signed __int64 *v18; // rdx
  signed __int64 v19; // rdi
  signed __int64 v20; // r8
  signed __int64 v21; // rax
  unsigned __int64 v22; // rdi
  signed __int16 v23; // ax
  __int64 v24; // rcx
  signed __int16 v25; // r8
  _DWORD *v26; // rsi
  __int64 (__fastcall **v27)(ULONG_PTR); // rax
  __int64 *v28; // rdi
  unsigned __int8 v29; // r12
  unsigned __int64 v30; // rcx
  __int64 *v31; // rdx
  int v32; // r8d
  __int64 v33; // r15
  __int64 v34; // r12
  int v35; // eax
  __int64 v36; // rdx
  int v37; // r15d
  char v39; // [rsp+30h] [rbp-99h]
  __int64 v40; // [rsp+38h] [rbp-91h] BYREF
  __int64 v41; // [rsp+40h] [rbp-89h]
  unsigned __int64 v42; // [rsp+48h] [rbp-81h]
  __int64 v43; // [rsp+50h] [rbp-79h]
  signed __int64 v44; // [rsp+58h] [rbp-71h]
  __int64 v45; // [rsp+60h] [rbp-69h]
  _BYTE v46[16]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v47[12]; // [rsp+80h] [rbp-49h] BYREF

  if ( (a3 & 0xFFFFFFFE) == 0 )
  {
    v5 = a2[1];
    v6 = 0;
    if ( v5 == 0 )
    {
      if ( *a2 != 0 )
        return (unsigned int)SkmiRemoveProtectedNormalKernelPage(BugCheckParameter3);
      else
        return (unsigned int)SkmiRemovePlaceholderPage();
    }
    if ( a3 == 0 )
    {
      v8 = *a2 >> 12;
      if ( v5 == -2 )
        return (unsigned int)-1073741816;
      if ( v5 >= 0xFFFFFFFFFFFFFFF0uLL )
        return (unsigned int)-1073741788;
      if ( (v5 & 0xFFFFFFFEBFFFFFFFuLL) - 1 > 0x3FFFFFE )
        return (unsigned int)-1073741788;
      if ( (0x140000000LL & v5) == 0x40000000 )
        return (unsigned int)-1073741788;
      if ( (0x140000000LL & v5) != 0x140000000LL )
        return (unsigned int)-1073741788;
      v9 = SkobpGlobalHandleTable;
      if ( SkobpGlobalHandleTable == 0 )
        return (unsigned int)-1073741788;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2u);
      }
      _m_prefetchw((const void *)(v9 + 6));
LABEL_18:
      v11 = *(_WORD *)(v9 + 6);
      do
      {
        if ( v11 < 0 )
        {
          _mm_pause();
          goto LABEL_18;
        }
        v12 = v11;
        v11 = _InterlockedCompareExchange16((volatile signed __int16 *)(v9 + 6), v11 + 1, v11);
      }
      while ( v11 != v12 );
      v13 = ((v5 >> 2) & 0xAFFFFFFF) - 1;
      if ( v13 >= *(_DWORD *)v9 )
      {
LABEL_39:
        v22 = 0;
LABEL_40:
        _m_prefetchw((const void *)(v9 + 6));
        v23 = *(_WORD *)(v9 + 6);
        do
        {
          v24 = 4294934529LL;
          v25 = v23;
          if ( v23 == -32767 )
            __fastfail(0xEu);
          v23 = _InterlockedCompareExchange16((volatile signed __int16 *)(v9 + 6), v23 - 1, v23);
        }
        while ( v23 != v25 );
        LOBYTE(v24) = CurrentIrql;
        SkeLowerIrql(v24);
        if ( v22 == 0 )
          return (unsigned int)-1073741816;
        v26 = (_DWORD *)(v22 + 32);
        v27 = *(__int64 (__fastcall ***)(ULONG_PTR))(v22 + 16);
        if ( v27 == &SkmiImageType )
        {
          v6 = SkmiInvalidateImagePage(BugCheckParameter3);
LABEL_78:
          SkobDereferenceObject(v26);
          return v6;
        }
        if ( v27 != (__int64 (__fastcall **)(ULONG_PTR))&SkpsProcessType )
        {
          v6 = 0xC0000008;
          goto LABEL_78;
        }
        if ( (*v26 & 0x400) != 0 )
        {
          v29 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(v22 + 136);
          v31 = *(__int64 **)(v22 + 120);
          while ( v31 != nullptr )
          {
            v32 = *((_DWORD *)v31 + 8);
            v30 = *((unsigned int *)v31 + 6) | ((unsigned __int64)(v32 & 0xFFF) << 32);
            if ( v8 >= v30 )
            {
              if ( v8 <= (((unsigned __int64)(v32 & 0xFFF000) << 20) | *((unsigned int *)v31 + 7)) )
                break;
              v31 = (__int64 *)v31[1];
            }
            else
            {
              v31 = (__int64 *)*v31;
            }
          }
          if ( v31 != nullptr )
          {
            v28 = v31 - 60;
            SkobReferenceObject(v31 - 60);
          }
          else
          {
            v28 = nullptr;
          }
          LOBYTE(v30) = v29;
          v26[26] = 0;
          SkeLowerIrql(v30);
          if ( v28 == nullptr )
            goto LABEL_78;
        }
        else
        {
          v28 = (__int64 *)(v22 + 32);
        }
        memset_0(v46, 0, 0x70u);
        if ( (SkmiFlags & 0x100) == 0 && KeGetPcr()->NtTib.ExceptionList[6].Handler == nullptr )
        {
          v6 = 0xC000000D;
          goto LABEL_73;
        }
        v41 = SkiAttachProcess(v28);
        v39 = SkAcquireSpinLockShared(v28 + 1);
        v33 = v8 & 0xFFFFFFFFFLL;
        v34 = 8 * v33 - 0x98000000000LL;
        v35 = SkmiPrepareFaultChainForUpdate((_DWORD)v28, 8 * (int)v33, (unsigned int)v46, BugCheckParameter3, 0);
        v37 = v35;
        if ( v35 == -1073741819 )
        {
          v37 = 0;
        }
        else if ( v35 >= 0 )
        {
          if ( (v47[0] & 0x800) != 0 )
          {
            if ( BugCheckParameter3 > 0xFFFFFFFFFFLL )
              __fastfail(0x3Fu);
            if ( (*(_QWORD *)(8 * BugCheckParameter3 - 0x180000000000LL) & 0xFFFFFFFFFFFFLL) != 0 )
            {
              SKMI_PAGE_SECURITY(328, BugCheckParameter3, 0, 0);
              v37 = -1073741757;
              goto LABEL_72;
            }
            if ( (v47[0] & 0x10) != 0 )
            {
              SkmiSecureZeroPhysicalPage(BugCheckParameter3);
              SkmiReleasePhysicalPage(BugCheckParameter3);
              v40 = 8194;
              SKMI_SWIZZLE_INVALID_PTE(&v40);
              v47[0] = v40;
            }
            else
            {
              SkmiEncryptPrivatePage(v28, v47);
              SkmiReleasePhysicalPage(BugCheckParameter3);
            }
          }
          SkmiLockFaultChain(v34);
          SkmiCompleteFaultChain(v34, v46);
        }
LABEL_72:
        LOBYTE(v36) = v39;
        RtlpReleasePropStoreLockShared(v28 + 1, v36);
        SkiAttachProcess(v41);
        v6 = v37;
LABEL_73:
        if ( (*(_DWORD *)v28 & 0x200) != 0 )
          SkobDereferenceObject(v28);
        goto LABEL_78;
      }
      v14 = *(_BYTE *)(v9 + 4);
      v15 = v9 + 32;
      if ( v14 <= 2u )
      {
        if ( v14 <= 1u )
        {
LABEL_29:
          v18 = (signed __int64 *)(v15 + 16LL * (unsigned __int8)v13);
          if ( v18 != nullptr )
          {
            v43 = 0;
            v45 = 0;
            _m_prefetchw(v18);
LABEL_31:
            v19 = *v18;
            v42 = *v18;
            while ( v19 < 0 )
            {
              v44 = v19;
              v20 = v19;
              if ( (((_BYTE)v19 + 1) & 0xF) == 0 )
              {
                _mm_pause();
                goto LABEL_31;
              }
              v21 = _InterlockedCompareExchange64(v18, (v19 + 1) ^ (v19 ^ (v19 + 1)) & 0xFFFFFFFFFFFFFFF0uLL, v19);
              v42 = v21;
              v19 = v21;
              if ( v21 == v20 )
              {
                v22 = v21 & 0xFFFFFFFFFFFFFFF0uLL;
                v42 = v21 & 0xFFFFFFFFFFFFFFF0uLL;
                if ( _InterlockedIncrement64((volatile signed __int64 *)((v21 & 0xFFFFFFFFFFFFFFF0uLL) + 24)) <= 1 )
                  __fastfail(0xEu);
                _InterlockedDecrement((volatile signed __int32 *)v18);
                goto LABEL_40;
              }
            }
          }
          goto LABEL_39;
        }
      }
      else
      {
        v16 = *(_QWORD *)(v15 + 8 * ((unsigned __int64)v13 >> 17));
        if ( v16 >= 0 )
          goto LABEL_39;
        v15 = (v16 & 0xFFFFFFFFFFFFLL) - 0x800000000000LL;
      }
      v17 = *(_QWORD *)(v15 + 8 * (((unsigned __int64)v13 >> 8) & 0x1FF));
      if ( v17 >= 0 )
        goto LABEL_39;
      v15 = (v17 & 0xFFFFFFFFFFFFLL) - 0x800000000000LL;
      goto LABEL_29;
    }
  }
  return 3221225485LL;
}


// ==================== 0x1400280ac: SkmiAddSecureImageActivePatch ====================
__int64 __fastcall SkmiAddSecureImageActivePatch(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbp
  unsigned int v10; // [rsp+20h] [rbp-88h] BYREF
  __int64 v11; // [rsp+28h] [rbp-80h]
  __int64 v12; // [rsp+30h] [rbp-78h]
  __int64 v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+48h] [rbp-60h]

  v5 = a2;
  v6 = a3;
  v7 = a1;
  v8 = a4;
  memset_0(&v10, 0, 0x68u);
  v11 = v7;
  HIWORD(v10) = 49;
  v15 = a5;
  v12 = v5;
  v13 = v6;
  v14 = v8;
  return SkCallNormalMode(&v10);
}


// ==================== 0x140028f2c: SkmiApplyPatchesToPatchImage ====================
__int64 __fastcall SkmiApplyPatchesToPatchImage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  int v7; // edi
  __int64 v8; // rbx
  __int128 *v9; // r11
  int v10; // ecx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-E8h]
  int v14; // [rsp+38h] [rbp-E0h]
  int v15; // [rsp+80h] [rbp-98h]
  int v16; // [rsp+88h] [rbp-90h]
  char v17; // [rsp+A8h] [rbp-70h]
  __int128 v18; // [rsp+F0h] [rbp-28h] BYREF
  __int64 v19; // [rsp+100h] [rbp-18h]

  v4 = *(_QWORD *)(a2 + 72);
  v19 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v18 = 0;
  v7 = *(_DWORD *)(v4 + 60) << 12;
  v8 = a3 + *(unsigned int *)(v5 + 24);
  if ( *(_QWORD *)(a2 + 112) != 0 )
  {
    *((_QWORD *)&v18 + 1) = 0;
    *(_QWORD *)&v18 = SkmiCheckHotPatchApplicable;
    v9 = &v18;
    v19 = a2;
  }
  else
  {
    v9 = nullptr;
  }
  v10 = *(_DWORD *)(a1 + 96);
  v11 = 0;
  if ( v10 != 0 )
    v11 = *(_DWORD *)(SkmmNtKernelScpContent + 80);
  return RtlApplyHotPatch(
           *(_QWORD *)a1,
           *(_QWORD *)(a1 + 16),
           0,
           0,
           0,
           0,
           v13,
           v14,
           *(_QWORD *)(*(_QWORD *)(a1 + 72) + 80LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 72) + 72LL),
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 16),
           *(_QWORD *)(a2 + 24),
           v7,
           v4 + 64,
           *(_DWORD *)(a2 + 96),
           v15,
           v16,
           a3,
           v8,
           v10 != 0 ? 10 : 2,
           v17,
           nullptr,
           0,
           (__int64)v9,
           *(_QWORD *)(a1 + 88),
           *(_QWORD *)(a2 + 88),
           (__int64)SkmiGetOriginalInstructionCallback,
           v11);
}


// ==================== 0x140029da4: SkmiCopyPatchImage ====================
__int64 __fastcall SkmiCopyPatchImage(int a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char *v6; // r12
  unsigned int v7; // ebx
  __int64 v8; // r14
  __int64 v9; // rdi
  _QWORD *v10; // rdx
  unsigned int v11; // eax
  unsigned int *v12; // rsi
  int v13; // r8d
  __int64 PteTrace; // rax
  __int64 v15; // r15
  ULONG v16; // edx
  ULONG v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rax
  int v23; // r9d
  _QWORD *StackBase; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // rcx
  int v28; // edi
  _DWORD *v29; // rsi
  char *v30; // r14
  char *v31; // r15
  unsigned int i; // edi
  __int64 v33; // r14
  int v34; // ecx
  __int64 v35; // r14
  _DWORD *v36; // rdi
  unsigned int *v37; // rsi
  int v39; // [rsp+30h] [rbp-78h]
  unsigned __int64 v40; // [rsp+38h] [rbp-70h] BYREF
  void *Src; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v42; // [rsp+48h] [rbp-60h]
  unsigned int *v43; // [rsp+50h] [rbp-58h]
  _QWORD v44[10]; // [rsp+58h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]
  int v47; // [rsp+B0h] [rbp+8h]
  __int64 BackTraceHash; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v49; // [rsp+C8h] [rbp+20h]

  v49 = a4;
  v6 = (char *)a2;
  v7 = 0;
  Src = nullptr;
  v8 = 0;
  v9 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = *(_QWORD **)(a3 + 8);
  v40 = ((unsigned __int64)(word_140141AB8 & 1) << 8) | 0x8000000000000063uLL;
  v11 = 0;
  v39 = 0;
  v12 = (unsigned int *)(a3 + 4);
  v43 = (unsigned int *)(a3 + 4);
  while ( 1 )
  {
    v42 = v10;
    if ( v11 >= *v12 )
      break;
    if ( (*v10 & 0xE0) != 0 )
    {
      if ( (unsigned int)SkmiAllocateSinglePage(0, &v40) == 0 )
      {
        v28 = -1073741670;
LABEL_35:
        if ( v8 != 0 )
          SkiAttachProcess(v8);
        SkmiFreeSecureImagePages(v6, *v12);
        return (unsigned int)v28;
      }
      PteTrace = SkmiGetPteTrace(0, v9, v13, v40, *(_QWORD *)v9);
      v15 = PteTrace;
      if ( PteTrace != 0 )
      {
        LODWORD(BackTraceHash) = 0;
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v17, v16, (PVOID *)(v15 + 32), (PULONG)&BackTraceHash) == 0 )
        {
          *(_QWORD *)(v15 + 40) = retaddr;
          *(_QWORD *)(v15 + 32) = SkmiGetInstructionPointer(v19, v18, v20, v21);
        }
      }
      v22 = v40;
      v23 = SkiKvaShadowMode;
      if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
          v25 = StackBase[10];
        else
          v25 = 0;
        v26 = *(_QWORD *)(v25 + 216);
        if ( v26 != 0 )
        {
          v27 = v40;
          *(_QWORD *)(v26 + 8 * ((v9 >> 3) & 0x1FF)) = v40;
          if ( v23 != 2 && (v27 & 1) != 0 )
            v22 = v27 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v9 = v22;
    }
    v9 += 8;
    v10 = v42 + 1;
    v11 = ++v39;
  }
  v8 = SkiAttachProcess(PsIumSystemProcess);
  BackTraceHash = v8;
  v28 = SkmiMapViewOfDriver(a3, v49, &Src);
  if ( v28 < 0 )
    goto LABEL_35;
  if ( a5 != 0 )
  {
    v44[0] = 0;
    RtlImageNtHeaderEx(1, Src, 0, v44);
    v28 = SkmiCaptureDriverIdentity(
            a5,
            v44[0],
            *(unsigned int *)(a3 + 204),
            *(unsigned int *)(a3 + 200),
            *(_QWORD *)(a3 + 192));
    if ( v28 < 0 )
      goto LABEL_35;
  }
  v29 = *(_DWORD **)(a3 + 8);
  v30 = (char *)Src;
  v31 = v6;
  for ( i = 0; i < *v43; ++i )
  {
    if ( (*v29 & 0x800LL) != 0 )
      memmove(v31, v30, 0x1000u);
    v29 += 2;
    v42 = v29;
    v30 += 4096;
    v44[1] = v30;
    v31 += 4096;
    v44[2] = v31;
  }
  SkmiUnmapViewOfSection(Src, 0, 1);
  SkiAttachProcess(BackTraceHash);
  v33 = *(_QWORD *)(a3 + 40);
  v34 = a1 - v33;
  v47 = a1 - v33;
  v35 = v33 - *(_QWORD *)(a3 + 32);
  v36 = *(_DWORD **)(a3 + 8);
  v37 = v43;
  if ( *v43 != 0 )
  {
    do
    {
      if ( (*v36 & 0x800LL) != 0 )
      {
        SkmiApplyRelocations(a3, v7, (_DWORD)v6, v34, v35, 10);
        v34 = v47;
      }
      LODWORD(v6) = (_DWORD)v6 + 4096;
      v36 += 2;
      ++v7;
    }
    while ( v7 < *v37 );
  }
  return 0;
}


// ==================== 0x14002a130: SkmiCopySecurePatchImage ====================
__int64 __fastcall SkmiCopySecurePatchImage(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  int v8; // r8d
  __int64 v9; // rdi
  _QWORD *v10; // r15
  _QWORD *v11; // rsi
  unsigned int i; // ebp
  unsigned __int64 v13; // rbx
  __int64 PteTrace; // rax
  __int64 v15; // r10
  __int64 v16; // r13
  PVOID *v17; // r14
  ULONG v18; // edx
  ULONG v19; // ecx
  USHORT v20; // ax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _QWORD *StackBase; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+70h] [rbp+18h] BYREF

  result = SkmiCopyPatchImage(*(_QWORD *)(a3 + 48), a4, a1, a2, *(_QWORD *)(a3 + 144) + 24LL);
  if ( (int)result >= 0 )
  {
    v9 = ((*(_QWORD *)(a3 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v10 = *(_QWORD **)(a1 + 8);
    v11 = (_QWORD *)(((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      if ( ((*v10 >> 5) & 7) != 0 )
      {
        v13 = *v11 & 0xFFFFFFFFFF000LL
            | ((unsigned __int64)(word_140141AB8 & 1) << 8)
            | SkmiProtectionToPte[(*v10 >> 5) & 0x1FLL] & 0xFFF0000000000EFFuLL;
        PteTrace = SkmiGetPteTrace(0, v9, v8, v13, *(_QWORD *)v9);
        v16 = PteTrace;
        if ( PteTrace != 0 )
        {
          BackTraceHash = v15;
          v17 = (PVOID *)(PteTrace + 32);
          memset_0((void *)(PteTrace + 32), 0, 0x40u);
          v15 = 0;
          if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
          {
            v20 = RtlCaptureStackBackTrace(v19, v18, v17, &BackTraceHash);
            v15 = 0;
            if ( v20 == 0 )
            {
              *(_QWORD *)(v16 + 40) = retaddr;
              *v17 = (PVOID)SkmiGetInstructionPointer(v22, v21, v23, v24);
            }
          }
        }
        v8 = SkiKvaShadowMode;
        if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          if ( StackBase != nullptr )
            v26 = StackBase[10];
          else
            v26 = v15;
          v27 = *(_QWORD *)(v26 + 216);
          if ( v27 != 0 )
          {
            *(_QWORD *)(v27 + 8 * ((v9 >> 3) & 0x1FF)) = v13;
            if ( v8 != 2 && (v13 & 1) != 0 )
              v13 |= 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v9 = v13;
      }
      v9 += 8;
      ++v11;
      ++v10;
    }
    return 0;
  }
  return result;
}


// ==================== 0x14002b1a0: SkmiFixupImageHpatWithRetpoline ====================
__int64 __fastcall SkmiFixupImageHpatWithRetpoline(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // r15d
  int v5; // r14d
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // esi
  int v10; // r11d
  __int64 v11; // r13
  int v12; // r11d
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v13 = 0;
  v1 = 0;
  v14 = 0;
  v3 = *(_DWORD *)(a1 + 160);
  if ( v3 == 0 )
    return 0;
  v5 = SkmiMapNormalKernelImageRange(a1, 4, 0, *(_DWORD *)(a1 + 80), (__int64)&v13);
  if ( v5 < 0 )
    return 3221225626LL;
  v6 = v13;
  if ( a1 == SkmiNtosNar )
  {
    v1 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 88LL);
LABEL_12:
    v8 = *(_DWORD *)(a1 + 88);
    if ( (*(_BYTE *)(a1 + 94) & 8) != 0 )
      v8 = (v8 + 511) & 0xFFFFFE00;
    v9 = 0;
    v10 = v6 + (v8 << 12);
    v11 = SkmmNtKernelScpContent;
    do
    {
      RtlPopulateHpatEntry(v10, 0, 0, 0, v6, v1, *(_DWORD *)(v11 + 80), 34404, 8);
      v10 = v12 + 8;
      if ( (v9 & 0x1FF) == 0 && v9 != 0 )
        v10 += 4096;
      ++v9;
    }
    while ( v9 < v3 );
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a1 + 104) != SkmiNtosNar + 96 )
  {
    v1 = (*(_DWORD *)(a1 + 88) + *(_DWORD *)(a1 + 152) + *(_DWORD *)(a1 + 208)) << 12;
    goto LABEL_12;
  }
  v5 = RtlImageNtHeaderEx(0, v13, (unsigned __int64)*(unsigned int *)(a1 + 88) << 12, &v14);
  if ( v5 >= 0 )
  {
    v7 = RtlLookupImageSectionByName(v14, "KSCP");
    if ( v7 != 0 )
      v1 = *(_DWORD *)(v7 + 12);
    goto LABEL_12;
  }
LABEL_20:
  SkmiUnmapNormalKernelImageRange(v6, *(unsigned int *)(a1 + 80), 1);
  return (unsigned int)v5;
}


// ==================== 0x14002b614: SkmiFreeSecureImagePages ====================
__int64 __fastcall SkmiFreeSecureImagePages(unsigned __int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 i; // r12
  unsigned __int64 v9; // rbx
  __int64 PteTrace; // rax
  int v11; // r9d
  __int64 v12; // rsi
  PVOID *v13; // r14
  ULONG v14; // edx
  ULONG v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *StackBase; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h]
  __int64 v25; // [rsp+40h] [rbp-C0h]
  _BYTE v26[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+150h] [rbp+50h]
  char v28; // [rsp+154h] [rbp+54h]
  char v29; // [rsp+155h] [rbp+55h]
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h]
  ULONG BackTraceHash; // [rsp+198h] [rbp+98h] BYREF

  memset_0(v26, 0, 0x108u);
  result = 0xFFFFF68000000000uLL;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v29 = -1;
  if ( a2 != 0 )
  {
    for ( i = a2; i != 0; --i )
    {
      v9 = *(_QWORD *)v7;
      if ( *(_QWORD *)v7 != 0 )
      {
        PteTrace = SkmiGetPteTrace(0, v7, v5, 0, *(_QWORD *)v7);
        v12 = PteTrace;
        if ( PteTrace != 0 )
        {
          v13 = (PVOID *)(PteTrace + 32);
          BackTraceHash = 0;
          memset_0((void *)(PteTrace + 32), 0, (unsigned int)(v11 + 64));
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v15, v14, v13, &BackTraceHash) == 0 )
          {
            *(_QWORD *)(v12 + 40) = retaddr;
            *v13 = (PVOID)SkmiGetInstructionPointer(v17, v16, v18, v19);
          }
        }
        if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          if ( StackBase != nullptr )
            v21 = StackBase[10];
          else
            v21 = 0;
          v22 = *(_QWORD *)(v21 + 216);
          if ( v22 != 0 )
            *(_QWORD *)(v22 + 8 * ((v7 >> 3) & 0x1FF)) = 0;
        }
        *(_QWORD *)v7 = 0;
        SkmiFreePhysicalPage(0, (v9 >> 12) & 0xFFFFFFFFFFLL);
        result = SkmiBatchFlushSingleTb(a1, v26);
      }
      v7 += 8;
      a1 += 4096LL;
    }
    if ( v28 != 0 )
    {
      LOBYTE(v4) = v29;
      return ShvlFlushEntireTb(v4, 0, v5);
    }
    if ( v27 != 0 )
    {
      v23 = 0;
      v25 = 0;
      v24 = 3;
      if ( v29 == -1 )
        return ShvlpFlushPartialListTb(&v23, v27, v26);
      if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
      {
        v24 = (1 << (v29 + 8)) | 0x10 | 3LL;
        return ShvlpFlushPartialListTb(&v23, v27, v26);
      }
    }
  }
  return result;
}


// ==================== 0x14002b844: SkmiIdentifyRequiredImagePages ====================
__int64 __fastcall SkmiIdentifyRequiredImagePages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v7; // rbp
  __int64 HotPatchBaseMachine; // rdx
  __int64 v10; // rdx
  int v11; // r8d
  __int64 HotPatchSize; // r12
  int *v13; // rbx
  __int64 v14; // r15
  int v15; // edi
  int v16; // esi
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // r13
  __int64 v20; // rsi
  unsigned int v21; // edi
  unsigned int i; // ebx
  _DWORD v23[18]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+10h] BYREF
  __int64 v26; // [rsp+90h] [rbp+18h]

  v26 = a3;
  v25 = 0;
  v4 = a1;
  v23[0] = 0;
  v5 = *(_QWORD *)(a2 + 168);
  v7 = a3;
  HotPatchBaseMachine = RtlFindHotPatchBaseMachine(a4);
  if ( HotPatchBaseMachine == 0 )
    return 3221225595LL;
  HotPatchSize = (unsigned int)RtlGetHotPatchSize(a4, HotPatchBaseMachine);
  v13 = (int *)(a4 + *(unsigned int *)(v10 + 24));
  if ( v13 != nullptr )
  {
    v14 = v26;
    do
    {
      v15 = *v13;
      if ( *v13 == 0 )
        break;
      ++v13;
      v16 = v15 & 0xFFF;
      v17 = 0;
      v18 = 0x8000;
      if ( v15 < 0 )
      {
        if ( v5 == 0 )
        {
          v17 = 1;
          v18 = 0x4000;
        }
      }
      else
      {
        LOBYTE(v17) = v5 != 0;
        v18 = v5 != 0 ? 0x4000 : 0x8000;
      }
      if ( (v15 & v18) != 0 && (v17 == 0 || (v15 & 0xFC000) == 0x5C000) )
      {
        if ( (v15 & 0xFFF) != 0 )
        {
          v19 = v17;
          do
          {
            RtlDetermineHotPatchExtent(v15, v13[v19], v11, (unsigned int)&v25, (__int64)v23);
            RtlSetBitsEx(v14, v25, v23[0] - v25 + 1);
            v13 += HotPatchSize;
            --v16;
          }
          while ( v16 != 0 );
        }
      }
      else
      {
        v13 += (unsigned int)(v16 * HotPatchSize);
      }
    }
    while ( v13 != nullptr );
    v4 = a1;
    v7 = v26;
  }
  v20 = *(_QWORD *)(v4 + 88);
  v21 = *(_DWORD *)(v4 + 64);
  if ( v20 != 0 )
  {
    for ( i = 0; i < v21; ++i )
    {
      if ( (unsigned __int8)RtlDetermineHotPatchUndoExtent(v20, v10, i, (unsigned int)&v25, (__int64)v23) != 0 )
        RtlSetBitsEx(v7, v25, v23[0] - v25 + 1);
    }
  }
  return 0;
}


// ==================== 0x14002c2cc: SkmiMatchPatchImage ====================
__int64 __fastcall SkmiMatchPatchImage(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 HotPatchBaseMachine; // rax
  __int64 HotPatchHashes; // rax
  __int64 v7; // r10

  v2 = 0;
  if ( *(_DWORD *)(a2 + 96) != 0 )
    return 0;
  HotPatchBaseMachine = RtlFindHotPatchBaseMachine(a1);
  if ( HotPatchBaseMachine == 0 )
    return 0;
  if ( *(_DWORD *)(a2 + 32) == *(_DWORD *)(HotPatchBaseMachine + 8)
    && *(_DWORD *)(a2 + 36) == *(_DWORD *)(HotPatchBaseMachine + 12) )
  {
    if ( *(_QWORD *)(a2 + 48) != 0 )
    {
      HotPatchHashes = RtlGetHotPatchHashes(a1);
      if ( HotPatchHashes != 0 )
        return (unsigned __int8)SkciMatchHotPatch(
                                  *(unsigned int *)(a2 + 40),
                                  *(unsigned int *)(a2 + 44),
                                  v7,
                                  HotPatchHashes);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}


// ==================== 0x14002c454: SkmiPatchSecureImage ====================
__int64 __fastcall SkmiPatchSecureImage(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // rsi
  unsigned int v7; // r14d
  __int64 v8; // r15
  __int64 *i; // rdi
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 result; // rax
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // ebx
  size_t v20; // rsi
  void *Pool; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  int v25; // ecx
  __int64 SystemPtes; // rax
  __int64 v27; // rax
  char v28; // al
  __int64 *v29; // rcx
  ULONG_PTR ExportedRoutineByName; // r12
  __int64 *v31; // rsi
  __int64 *v32; // rdx
  __int64 **v33; // rcx
  __int64 v34; // r15
  __int64 v35; // r10
  unsigned __int64 v36; // r8
  volatile signed __int32 *v37; // r9
  unsigned int v38; // eax
  int v39; // r11d
  unsigned __int64 v40; // rcx
  unsigned __int64 v41[3]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-C0h]
  __int64 v43; // [rsp+68h] [rbp-A0h]
  __int64 *v44; // [rsp+70h] [rbp-98h]
  int v45; // [rsp+E8h] [rbp-20h]
  _BYTE v46[256]; // [rsp+F8h] [rbp-10h] BYREF

  memset_0(v46, 0, 0xC8u);
  memset_0(v41, 0, 0xC8u);
  v5 = *(_QWORD **)(a1 + 144);
  v6 = a2 + 168;
  v7 = 0;
  v8 = 0;
  if ( *v5 == 0 || *(_DWORD *)(*(_QWORD *)v6 + 8LL) >= *(_DWORD *)(*(_QWORD *)(*v5 + 144LL) + 120LL) )
  {
    for ( i = (__int64 *)v5[5]; ; i = (__int64 *)*i )
    {
      if ( i == v5 + 5 )
      {
        v12 = 0;
        goto LABEL_15;
      }
      if ( *(_DWORD *)(*(_QWORD *)v6 + 8LL) == *((_DWORD *)i + 20) )
        break;
    }
    if ( *(_DWORD *)(a2 + 180) == *((_DWORD *)i + 5) && *(_DWORD *)(a2 + 184) == *((_DWORD *)i + 4) )
    {
      v10 = *((_DWORD *)i - 6);
      if ( v10 == 0
        || *(_DWORD *)(a2 + 204) == *((_DWORD *)i - 5)
        && (v11 = *(_DWORD *)(a2 + 200)) == v10
        && RtlCompareMemory(*(const void **)(a2 + 192), (const void *)*(i - 4), v11) == *(_DWORD *)(a2 + 200) )
      {
        v12 = *(i - 2);
LABEL_15:
        v13 = *(_QWORD *)(a1 + 144);
        v14 = *(_QWORD **)(v13 + 32);
        if ( v14 != nullptr && *v14 == v12 )
          return 255;
        result = SkmiPrepareHotPatchBaseImage(v13 + 24, a2, *(unsigned int *)(a1 + 64), v46);
        if ( (int)result >= 0 )
        {
          v16 = *(_QWORD *)v6;
          result = SkmiPrepareSecurePatchContext(v46, v12 != 0 ? 1 : 9);
          if ( (int)result >= 0 )
          {
            if ( v12 != 0 )
            {
              v44 = (__int64 *)(*(_QWORD *)(v12 + 144) + 24LL);
              v17 = *v44;
              v43 = 0;
              v41[0] = 0;
              v42 = v17;
              SkmiPrepareSecurePatchContext(v41, 16);
              v45 |= 2u;
              v18 = 0;
              v19 = SkmiApplyHotPatch(v46, v41, v16);
              v7 = 0;
              goto LABEL_29;
            }
            v20 = (unsigned int)(*(_DWORD *)(a2 + 200) + 312);
            Pool = (void *)SkAllocatePool(512, v20, 1413770573);
            v18 = (__int64)Pool;
            if ( Pool != nullptr )
            {
              memset_0(Pool, 0, v20);
              v22 = *(_DWORD *)(a2 + 200);
              if ( v22 != 0 )
              {
                *(_DWORD *)(v18 + 176) = v22;
                *(_DWORD *)(v18 + 180) = *(_DWORD *)(a2 + 204);
                *(_QWORD *)(v18 + 168) = v18 + 312;
                memmove((void *)(v18 + 312), *(const void **)(a2 + 192), *(unsigned int *)(a2 + 200));
              }
              *(_DWORD *)(v18 + 220) = *(_DWORD *)(a2 + 180);
              v23 = *(_DWORD *)(a2 + 184);
              *(_QWORD *)(v18 + 184) = v18;
              *(_DWORD *)(v18 + 216) = v23;
              *(_QWORD *)(v18 + 144) = v18 + 160;
              *(_DWORD *)(v18 + 280) = *(_DWORD *)(v16 + 8);
              v44 = (__int64 *)(v18 + 184);
              v24 = *(_QWORD *)(v18 + 184);
              v25 = SkmiHotPatchAddressReservePages;
              v43 = 0;
              v41[0] = 0;
              v42 = v24;
              *(_DWORD *)(v18 + 240) = SkmiHotPatchAddressReservePages;
              *(_DWORD *)(v18 + 296) = 0;
              v7 = v25 + *(_DWORD *)(a2 + 4);
              SystemPtes = SkmiAllocateSystemPtes(&SkmiImagePtes, v7);
              v8 = SystemPtes;
              if ( SystemPtes != 0 )
              {
                *(_QWORD *)(v18 + 48) = SystemPtes << 25 >> 16;
                *(_DWORD *)(v18 + 64) = *(_DWORD *)(a2 + 4) << 12;
                *(__m128i *)(v18 + 88) = *(__m128i *)(a1 + 88);
                *(__m128i *)(v18 + 72) = *(__m128i *)(a1 + 72);
                v27 = SkmiAllocateSystemPtes(&SkmiSystemPtes, v7);
                v8 = v27;
                if ( v27 == 0 )
                {
                  v19 = -1073741670;
                  goto LABEL_29;
                }
                v41[0] = v27 << 25 >> 16;
                v19 = SkmiCopySecurePatchImage(a2, a3, v18, v41[0]);
                if ( v19 >= 0 )
                {
                  v28 = SkmmLockLoadedModuleListExclusive();
                  v29 = (__int64 *)off_14012C778;
                  if ( *off_14012C778 != (_UNKNOWN *)&SkLoadedModuleList )
                    goto LABEL_42;
                  *(_QWORD *)(v18 + 8) = off_14012C778;
                  *(_QWORD *)v18 = &SkLoadedModuleList;
                  *v29 = v18;
                  LOBYTE(v29) = v28;
                  off_14012C778 = (_UNKNOWN **)v18;
                  SkLoadedModuleSpinLock = 0;
                  SkeLowerIrql(v29);
                  SkmiInsertInvertedFunctionTable(v18, 0);
                  SkmiPrepareSecurePatchContext(v41, 16);
                  v19 = SkmiApplyHotPatch(v46, v41, v16);
                  if ( v19 >= 0 )
                  {
                    v45 |= 2u;
                    if ( (v45 & 8) != 0 )
                      *(_DWORD *)(v18 + 104) |= 0x400u;
                    ExportedRoutineByName = RtlFindExportedRoutineByName(*(_QWORD *)(v18 + 48), "__PatchMainCallout__");
                    v19 = SkmiInvokeSecurePatchCallback(ExportedRoutineByName);
                    if ( v19 >= 0 )
                    {
                      v19 = SkmiPrepareSecurePatchContext(v46, 0);
                      if ( v19 < 0 )
                        goto LABEL_41;
                      v19 = SkmiApplyHotPatch(v46, v41, v16);
                      if ( v19 < 0 )
                        goto LABEL_41;
                      v31 = (__int64 *)(v18 + 200);
                      v32 = *(__int64 **)(a1 + 144);
                      v33 = (__int64 **)v32[6];
                      if ( *v33 == v32 + 5 )
                      {
                        *v31 = (__int64)(v32 + 5);
                        *(_QWORD *)(v18 + 208) = v33;
                        *v33 = v31;
                        v32[6] = (__int64)v31;
                        *v32 = v18;
                        v18 = 0;
LABEL_41:
                        SkmiInvokeSecurePatchCallback(ExportedRoutineByName);
                        goto LABEL_29;
                      }
LABEL_42:
                      __fastfail(3u);
                    }
                  }
                }
LABEL_29:
                SkmiCleanupSecurePatchContext(v46);
                if ( v41[1] != 0 )
                {
                  SkmiCleanupSecurePatchContext(v41);
                }
                else if ( v8 != 0 )
                {
                  v34 = (v8 - SkmiSystemPtes) >> 3;
                  v35 = v34 & 0x1F;
                  v36 = v7;
                  v37 = (volatile signed __int32 *)(qword_140141C98 + 4 * ((unsigned __int64)(unsigned int)v34 >> 5));
                  if ( (unsigned __int64)v7 + v35 > 0x20 )
                  {
                    if ( (v34 & 0x1F) != 0 )
                    {
                      v39 = v34 & 0x1F;
                      _InterlockedAnd(v37, ~(((1 << (32 - v39)) - 1) << v35));
                      v36 = v7 - (unsigned __int64)(unsigned int)(32 - v39);
                      ++v37;
                    }
                    if ( v36 >= 0x20 )
                    {
                      v40 = v36 >> 5;
                      v36 += -32LL * (v36 >> 5);
                      do
                      {
                        *v37++ = 0;
                        --v40;
                      }
                      while ( v40 != 0 );
                    }
                    if ( v36 == 0 )
                      goto LABEL_56;
                    v38 = -1 << v36;
                  }
                  else
                  {
                    if ( v7 == 32 )
                    {
                      *v37 = 0;
                      goto LABEL_56;
                    }
                    v38 = ~(((1 << v7) - 1) << v35);
                  }
                  _InterlockedAnd(v37, v38);
                }
LABEL_56:
                if ( v18 != 0 )
                  SkmiUnloadSecurePatchImage(v18);
                return (unsigned int)v19;
              }
            }
            v19 = -1073741670;
            goto LABEL_29;
          }
        }
        return result;
      }
    }
  }
  return 3221226538LL;
}


// ==================== 0x14002d380: SkmiPrepareHotPatchBaseImage ====================
__int64 __fastcall SkmiPrepareHotPatchBaseImage(__int64 *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 HotPatchBaseMachine; // rax
  __int64 v10; // rsi
  __int64 v11; // rax

  v4 = *(_QWORD *)(a2 + 168);
  HotPatchBaseMachine = RtlFindHotPatchBaseMachine(v4);
  v10 = HotPatchBaseMachine;
  if ( HotPatchBaseMachine == 0
    || (unsigned __int8)RtlValidateHotPatchBase(
                          v4,
                          HotPatchBaseMachine,
                          a3,
                          *(_DWORD *)(a2 + 4) << 12,
                          *((_DWORD *)a1 + 17)) == 0 )
  {
    return 3221225595LL;
  }
  *(_QWORD *)(a4 + 72) = a1;
  v11 = *a1;
  *(_DWORD *)(a4 + 192) = 0;
  *(_QWORD *)a4 = 0;
  *(_QWORD *)(a4 + 32) = v11;
  *(_QWORD *)(a4 + 64) = v10;
  return 0;
}


// ==================== 0x14002d420: SkmiPrepareNormalBootImageContext ====================
__int64 __fastcall SkmiPrepareNormalBootImageContext(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rax

  memset_0((void *)a2, 0, 0xC8u);
  *(_QWORD *)(a2 + 32) = a1;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(a2 + 144) = v4;
  *(_DWORD *)(a2 + 136) = v4 << 12;
  v5 = *(_QWORD *)(a1 + 232);
  *(_DWORD *)(a2 + 192) |= 1u;
  *(_QWORD *)(a2 + 88) = v5;
  *(_QWORD *)(a2 + 72) = a1 + 96;
  return a1 + 96;
}


// ==================== 0x14002e3e0: SkmiUnloadSecurePatchImage ====================
__int64 __fastcall SkmiUnloadSecurePatchImage(__int64 *a1)
{
  unsigned __int64 *v1; // rdi
  __int64 v3; // rsi
  unsigned __int64 v4; // r9
  unsigned int v5; // r11d
  __int64 v6; // r10
  volatile signed __int32 *v7; // r8
  unsigned int v8; // eax
  int v9; // r11d
  unsigned __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  _QWORD *v13; // rdx

  v1 = (unsigned __int64 *)(a1 + 6);
  v3 = SkmiHotPatchAddressReservePages + (unsigned int)((a1[8] & 0xFFF) != 0) + (*((_DWORD *)a1 + 16) >> 12);
  if ( (a1[13] & 0x400) != 0 )
    SkpgHotpatchUnloadImage(1, *v1, (unsigned int)((_DWORD)v3 << 12));
  if ( (a1[13] & 0x200) != 0 )
    RtlRemoveInvertedFunctionTable(*v1);
  if ( *v1 != 0 )
  {
    SkmiFreeSecureImagePages(*v1, v3);
    v4 = (unsigned int)v3;
    v5 = (__int64)(((*v1 >> 9) & 0x7FFFFFFFF8LL) - SkmiImagePtes - 0x98000000000LL) >> 3;
    v6 = ((__int64)(((*v1 >> 9) & 0x7FFFFFFFF8LL) - SkmiImagePtes - 0x98000000000LL) >> 3) & 0x1F;
    v7 = (volatile signed __int32 *)(qword_140141CD8 + 4 * ((unsigned __int64)v5 >> 5));
    if ( (unsigned __int64)(v6 + v3) <= 0x20 )
    {
      if ( (unsigned int)v3 == 32 )
      {
        *v7 = 0;
        goto LABEL_18;
      }
      v8 = ~(((1 << v3) - 1) << v6);
      goto LABEL_17;
    }
    if ( v6 != 0 )
    {
      v9 = v5 & 0x1F;
      _InterlockedAnd(v7, ~(((1 << (32 - v9)) - 1) << v6));
      v4 = (unsigned int)v3 - (unsigned __int64)(unsigned int)(32 - v9);
      ++v7;
    }
    if ( v4 >= 0x20 )
    {
      v10 = v4 >> 5;
      v4 += -32LL * (v4 >> 5);
      do
      {
        *v7++ = 0;
        --v10;
      }
      while ( v10 != 0 );
    }
    if ( v4 != 0 )
    {
      v8 = -1 << v4;
LABEL_17:
      _InterlockedAnd(v7, v8);
    }
  }
LABEL_18:
  v11 = SkmmLockLoadedModuleListExclusive();
  v12 = *a1;
  if ( *a1 != 0 )
  {
    if ( *(__int64 **)(v12 + 8) != a1 || (__int64 *)*(v13 = (_QWORD *)a1[1]) != a1 )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
  }
  LOBYTE(v12) = v11;
  SkLoadedModuleSpinLock = 0;
  SkeLowerIrql(v12);
  if ( *(_QWORD *)(a1[18] + 72) != 0 )
    SkFreePool(1);
  return SkFreePool(512);
}


// ==================== 0x14002f010: SkmmCancelPreRegisterHvImage ====================
__int64 SkmmCancelPreRegisterHvImage()
{
  _QWORD *StackBase; // rcx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  _QWORD *v3; // rcx
  __int64 v4; // r8

  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v1 = StackBase[18];
    if ( v1 != 0 )
      --*(_WORD *)(v1 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkmiHvImageLock);
  if ( SkmiHvPreRegisteredImageValid != 0 )
  {
    SkmiHvPreRegisteredImageValid = 0;
    v2 = 0;
    SkmiHvPreRegisteredImage = 0;
    dword_140141D90 = 0;
  }
  else
  {
    v2 = 0xC000000D;
  }
  RtlReleaseSRWLockExclusive(&SkmiHvImageLock);
  v3 = KeGetPcr()->NtTib.StackBase;
  if ( v3 != nullptr )
  {
    v4 = v3[18];
    if ( v4 != 0
      && (*(_WORD *)(qword_140150160 + v4))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v4) != qword_140150170 + v3[17]
      && *(_WORD *)(qword_140150168 + v4) == 0 )
    {
      SkiCheckForKernelApcDelivery(qword_140150168, qword_140150170, v4);
    }
  }
  return v2;
}


// ==================== 0x14002f0f0: SkmmCommitPreRegisterHvImage ====================
__int64 __fastcall SkmmCommitPreRegisterHvImage(int a1)
{
  _QWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  bool v6; // zf
  __int64 v8; // r8
  _QWORD *StackBase; // rcx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+30h] [rbp-88h] BYREF
  __int64 v12; // [rsp+38h] [rbp-80h]
  __int64 v13; // [rsp+40h] [rbp-78h]

  if ( a1 != -1073740682 )
  {
    if ( a1 == 0 )
    {
      memset_0(&v11, 0, 0x68u);
      HIWORD(v11) = 50;
      v12 = (unsigned int)SkmiHvImageCheckSum;
      v13 = (unsigned int)SkmiHvImageTimeDateStamp;
      SkCallNormalMode(&v11);
      __SET_PAIR__(SkmiHvImageTimeDateStamp, SkmiHvImageCheckSum, SkmiHvPreRegisteredImage);
      SkmiHvPatchSequence = DWORD2(SkmiHvPreRegisteredImage);
      if ( DWORD2(SkmiHvPreRegisteredImage) != 0 )
        SkmiAddSecureImageActivePatch(
          SkmiHvPreRegisteredImage,
          DWORD1(SkmiHvPreRegisteredImage),
          DWORD2(SkmiHvPreRegisteredImage),
          HIDWORD(SkmiHvPreRegisteredImage),
          dword_140141D90);
      SkmiHvPreRegisteredImageValid = 0;
      SkmiHvPreRegisteredImage = 0;
      dword_140141D90 = 0;
    }
    RtlReleaseSRWLockExclusive(&SkmiHvImageLock);
    StackBase = KeGetPcr()->NtTib.StackBase;
    if ( StackBase != nullptr )
    {
      v10 = StackBase[18];
      if ( v10 != 0 )
      {
        v6 = (*(_WORD *)(qword_140150160 + v10))++ == 0xFFFF;
        if ( v6
          && *(_QWORD *)(qword_140150170 + v10) != qword_140150170 + StackBase[17]
          && *(_WORD *)(qword_140150168 + v10) == 0 )
        {
          SkiCheckForKernelApcDelivery(qword_140150170, v10, v8);
        }
      }
    }
    return 0;
  }
  v1 = KeGetPcr()->NtTib.StackBase;
  if ( v1 != nullptr )
  {
    v2 = v1[18];
    if ( v2 != 0 )
      --*(_WORD *)(v2 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkmiHvImageLock);
  if ( SkmiHvPreRegisteredImageValid != 0 )
    return 0;
  RtlReleaseSRWLockExclusive(&SkmiHvImageLock);
  v4 = KeGetPcr()->NtTib.StackBase;
  if ( v4 != nullptr )
  {
    v5 = v4[18];
    if ( v5 != 0 )
    {
      v6 = (*(_WORD *)(qword_140150160 + v5))++ == 0xFFFF;
      if ( v6 && *(_QWORD *)(qword_140150170 + v5) != qword_140150170 + v4[17] && *(_WORD *)(qword_140150168 + v5) == 0 )
        SkiCheckForKernelApcDelivery(qword_140150170, v5, v3);
    }
  }
  return 3221225485LL;
}


// ==================== 0x14002f624: SkmmIsImagePatchingEnabled ====================
__int64 SkmmIsImagePatchingEnabled()
{
  unsigned int v0; // ecx

  v0 = 0;
  if ( (SkmiPatchFlags & 1) != 0 && SkmiHotPatchAddressReservePages != 0 || (SkmiFlags & 0x20000) != 0 )
    return 1;
  return v0;
}


// ==================== 0x14002f8e0: SkmmPreRegisterHvImage ====================
__int64 __fastcall SkmmPreRegisterHvImage(__int64 a1)
{
  _QWORD *StackBase; // rdx
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int128 v5; // xmm0
  int v6; // eax
  _QWORD *v7; // rcx
  __int64 v8; // r8

  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v3 = StackBase[18];
    if ( v3 != 0 )
      --*(_WORD *)(v3 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkmiHvImageLock);
  if ( SkmiHvPreRegisteredImageValid != 0 )
  {
    v4 = 0xC000000D;
  }
  else
  {
    v5 = *(_OWORD *)a1;
    v6 = *(_DWORD *)(a1 + 16);
    v4 = 0;
    dword_140141D90 = v6;
    SkmiHvPreRegisteredImage = v5;
    SkmiHvPreRegisteredImageValid = 1;
  }
  RtlReleaseSRWLockExclusive(&SkmiHvImageLock);
  v7 = KeGetPcr()->NtTib.StackBase;
  if ( v7 != nullptr )
  {
    v8 = v7[18];
    if ( v8 != 0
      && (*(_WORD *)(qword_140150160 + v8))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v8) != qword_140150170 + v7[17]
      && *(_WORD *)(qword_140150168 + v8) == 0 )
    {
      SkiCheckForKernelApcDelivery(qword_140150168, qword_140150170, v8);
    }
  }
  return v4;
}


// ==================== 0x14002fe08: SkmmQueryImageAdditionalTablePages ====================
__int64 __fastcall SkmmQueryImageAdditionalTablePages(int a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (SkmiPatchFlags & 1) != 0 )
  {
    v1 = SkmiHotPatchAddressReservePages;
    if ( a1 == 0 )
      return (unsigned int)(SkmiDriverProxyReservePages + SkmiHotPatchAddressReservePages);
  }
  return v1;
}


// ==================== 0x140033024: SkmiProtectHotAddPfns ====================
__int64 __fastcall SkmiProtectHotAddPfns(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r9
  _QWORD *v5; // rdi
  unsigned int v6; // esi
  __int64 result; // rax
  int v8; // eax
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  v4 = a1;
  if ( a1 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  v5 = (_QWORD *)(8 * a1 - 0x180000000000LL);
  v6 = 0;
  while ( v3 <= a2 )
  {
    if ( *v5 >> 61 != 3 || (*v5 & 0xFFFLL) != 0x401 )
    {
      if ( v4 < v3 )
      {
        v10 = v4;
        v9 = v3 - v4;
        result = ShvlpProtectPages(&v10, &v9, (unsigned int)SkmmDefaultVtlProtection, 1);
        if ( (int)result < 0 )
          return result;
      }
      v4 = v3 + 1;
    }
    ++v3;
    ++v5;
  }
  if ( v4 >= v3 )
    return 0;
  v10 = v4;
  v9 = v3 - v4;
  v8 = ShvlpProtectPages(&v10, &v9, (unsigned int)SkmmDefaultVtlProtection, 1);
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v6;
}


// ==================== 0x14003c9c4: SkmiGetSpecialPageProtection ====================
__int64 __fastcall SkmiGetSpecialPageProtection(ULONG_PTR *a1)
{
  ULONG_PTR BugCheckParameter4; // r8
  __int64 v2; // rax
  unsigned __int64 v3; // r9
  __int64 result; // rax
  ULONG_PTR v5; // r8
  unsigned int v6; // edx

  BugCheckParameter4 = *a1;
  v2 = *a1 & 0xFF0 | 0xF;
  if ( v2 == 1055 )
    return 0;
  if ( v2 == 1071 )
    return (unsigned int)SkmmDefaultVtlProtection;
  v3 = *a1 & 0xFFF;
  if ( v3 > 0x430 )
  {
    if ( (*a1 & 0xFFF) != 0x431 && (*a1 & 0xFFF) != 0x432 && (*a1 & 0xFFF) - 1075 > 1 )
LABEL_21:
      SkeBugCheckEx(0x1Au, 0x56534Du, 0x1BC2u, (__int64)(a1 + 0x30000000000LL) >> 3, BugCheckParameter4);
  }
  else if ( v3 != 1072 )
  {
    switch ( BugCheckParameter4 & 0xFFF )
    {
      case 0x401uLL:
      case 0x402uLL:
      case 0x404uLL:
      case 0x406uLL:
      case 0x407uLL:
      case 0x40EuLL:
      case 0x40FuLL:
        return (unsigned int)SkmmDefaultVtlProtection;
      case 0x403uLL:
        return 0;
      case 0x405uLL:
        v5 = HIBYTE(BugCheckParameter4);
        if ( (v5 & 0x1F) == 0 )
          return (unsigned int)SkmmDefaultVtlProtection;
        v6 = ((v5 & 7) != 0) | 2;
        if ( (v5 & 4) == 0 )
          v6 = (v5 & 7) != 0;
        result = v6 | 0xC;
        if ( (v5 & 2) == 0 )
          result = v6;
        break;
      case 0x408uLL:
      case 0x409uLL:
      case 0x40AuLL:
      case 0x40BuLL:
      case 0x40CuLL:
        return *((unsigned int *)&$pdata$KiStackFault.FunctionStart + v3);
      case 0x40DuLL:
        if ( (SkmiFlags & 0x10000) == 0 )
          return 0;
        return (unsigned int)SkmmDefaultVtlProtection;
      default:
        goto LABEL_21;
    }
    return result;
  }
  return *((unsigned int *)&$pdata$KiDivideErrorFault.UnwindInfo + v3);
}


// ==================== 0x14003caf4: SkmiIncrementImagePageReferenceCount ====================
__int64 __fastcall SkmiIncrementImagePageReferenceCount(ULONG_PTR BugCheckParameter3, int a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rtt

  if ( BugCheckParameter3 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  _m_prefetchw((const void *)(8 * BugCheckParameter3 - 0x180000000000LL));
LABEL_3:
  v2 = *(_QWORD *)(8 * BugCheckParameter3 - 0x180000000000LL);
  while ( 1 )
  {
    if ( (v2 & 0x1000000000000000LL) != 0 )
    {
      _mm_pause();
      goto LABEL_3;
    }
    if ( v2 >> 61 != 5 || (v2 & 0x1000000000000LL) != 0 )
      break;
    if ( ((v2 + 1) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      if ( a2 == 0 )
        SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Eu, BugCheckParameter3, 0);
      return 0;
    }
    v3 = v2;
    v2 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(8 * BugCheckParameter3 - 0x180000000000LL),
           (v2 + 1) ^ (v2 ^ (v2 + 1)) & 0xFFFF000000000000uLL,
           v2);
    if ( v3 == v2 )
      return 1;
  }
  if ( a2 == 0 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Fu, BugCheckParameter3, 0);
  return 0;
}


// ==================== 0x14003e680: SkmiProtectPhysicalPages ====================
__int64 __fastcall SkmiProtectPhysicalPages(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  result = ShvlpProtectPages(BugCheckParameter3, &v6, a3, 0);
  if ( (int)result < 0 || v6 != a2 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Bu, BugCheckParameter3, (int)result);
  return result;
}


// ==================== 0x140040a80: SkmmProtectFirmwareImagePages ====================
__int64 __fastcall SkmmProtectFirmwareImagePages(unsigned __int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned int v6; // r15d
  __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  _BOOL8 v9; // rcx
  __int64 DataTraceEntry; // rax
  __int64 v11; // r8
  __int64 v12; // r14
  PVOID *v13; // r13
  ULONG v14; // edx
  ULONG v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  int v24; // [rsp+80h] [rbp+18h]
  unsigned __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  v4 = a1 >> 12;
  v5 = ((a1 & 0xFFF) + a2 + 4095) >> 12;
  v6 = 1;
  v23 = v5;
  v24 = 1;
  if ( a3 == 4 )
  {
    v6 = 3;
    v7 = 0x400000000000000LL;
  }
  else
  {
    if ( a3 != 32 )
    {
      v7 = 0x100000000000000LL;
      goto LABEL_7;
    }
    v6 = 13;
    v7 = 0x300000000000000LL;
  }
  v24 = v6;
LABEL_7:
  if ( v4 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  if ( v5 != 0 )
  {
    do
    {
      v8 = v7 | *(_QWORD *)(8 * v4 - 0x180000000000LL) & 0xE0FFFFFFFFFFFFFFuLL;
      v9 = false;
      if ( v8 >> 61 == 2 )
        v9 = (v8 & 0xFFF) == 1038;
      DataTraceEntry = SkmiAllocateDataTraceEntry(v9, 0, *(_QWORD *)(8 * v4 - 0x180000000000LL), a4);
      v12 = DataTraceEntry;
      if ( DataTraceEntry != 0 )
      {
        *(_QWORD *)(DataTraceEntry + 16) = v11;
        v13 = (PVOID *)(DataTraceEntry + 32);
        *(_QWORD *)(DataTraceEntry + 24) = v8;
        *(_QWORD *)DataTraceEntry = v4;
        *(_BYTE *)(DataTraceEntry + 8) = 2;
        BackTraceHash = 0;
        memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v15, v14, v13, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v12 + 40) = retaddr;
          *v13 = (PVOID)SkmiGetInstructionPointer(v17, v16, v18, a4);
        }
      }
      *(_QWORD *)(8 * v4 - 0x180000000000LL) = v8;
      --v5;
    }
    while ( v5 != 0 );
    v6 = v24;
  }
  v19 = v6;
  v25 = v4;
  LODWORD(v19) = v6 | 0x80000000;
  if ( (ShvlpFlags & 1) == 0 )
    v19 = v6;
  return ShvlpProtectPages(&v25, &v23, v19, 1);
}


// ==================== 0x140040c50: SkmmProtectIoSpace ====================
__int64 __fastcall SkmmProtectIoSpace(unsigned __int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // r15
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r12
  __int64 result; // rax
  __int64 v8; // r9
  ULONG v9; // r10d
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // edx
  unsigned __int64 *v15; // r14
  unsigned __int64 *v16; // r13
  __int64 v17; // r9
  unsigned __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r14
  ULONG v24; // edx
  ULONG v25; // ecx
  USHORT v26; // ax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // eax
  __int64 v32; // r12
  __int64 v33; // r15
  unsigned __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r14
  PVOID *v39; // r13
  ULONG v40; // edx
  ULONG v41; // ecx
  USHORT v42; // ax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  unsigned __int64 *v46; // r14
  __int64 v47; // r8
  unsigned __int64 *v48; // r13
  __int64 v49; // rsi
  __int64 v50; // r12
  __int64 v51; // r15
  unsigned __int64 v52; // rdi
  __int64 v53; // rcx
  __int64 DataTraceEntry; // rax
  __int64 v55; // r8
  __int64 v56; // r14
  ULONG v57; // edx
  ULONG v58; // ecx
  USHORT v59; // ax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r13
  unsigned __int64 *v64; // r12
  ULONG_PTR v65; // r14
  unsigned __int64 v66; // rdi
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // rsi
  PVOID *v71; // r15
  ULONG v72; // edx
  ULONG v73; // ecx
  USHORT v74; // ax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  ULONG v78[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v79; // [rsp+28h] [rbp-38h] BYREF
  __int64 v80; // [rsp+30h] [rbp-30h]
  ULONG v81[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v82; // [rsp+40h] [rbp-20h]
  unsigned __int64 *v83; // [rsp+48h] [rbp-18h]
  unsigned __int64 v84; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR v85; // [rsp+58h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  ULONG_PTR v87; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v88; // [rsp+A8h] [rbp+48h]
  ULONG BackTraceHash; // [rsp+B8h] [rbp+58h] BYREF

  v79 = 0;
  v3 = a1 >> 12;
  v87 = a1 >> 12;
  v5 = (unsigned __int64)(a2 - 1) >> 12;
  v6 = v5 + (a1 >> 12);
  v84 = v6;
  if ( a1 >> 12 > 0xFFFFFFFFFFLL || v6 > 0xFFFFFFFFFFLL )
    return 3221225485LL;
  *(_QWORD *)v78 = v5 + 1;
  result = SkmiExpandPfnDatabase(a1 >> 12, v5 + (a1 >> 12), 1, 0xFFFFFFFFLL);
  v9 = 0;
  if ( (int)result < 0 )
    return result;
  v10 = 0;
  v11 = v3;
  if ( v3 > v6 )
  {
LABEL_7:
    if ( (SkmiFlags & 0x200) != 0 || a3 == 0x2000 )
    {
      v79 = *(_QWORD *)v78;
      v13 = ShvlSetGpaPageAttributes(v3, &v79, 1);
      v9 = 0;
      v88 = v13;
      if ( v13 < 0 )
      {
LABEL_40:
        v48 = (unsigned __int64 *)(8 * v3 - 0x180000000000LL);
        if ( v3 <= v6 )
        {
          v49 = v10 & 0x1000000000000LL;
          v50 = v6 - v3 + 1;
          v51 = 8 * v3;
          do
          {
            v52 = v49 | *v48 & 0xFFFCFFFFFFFFFFFFuLL;
            v53 = v9;
            if ( v52 >> 61 == 2 && (v52 & 0xFFF) == 0x40E )
              v53 = 1;
            DataTraceEntry = SkmiAllocateDataTraceEntry(v53, 0, *v48, v8);
            v56 = DataTraceEntry;
            if ( DataTraceEntry != 0 )
            {
              *(_QWORD *)(DataTraceEntry + 16) = v55;
              *(_QWORD *)(DataTraceEntry + 24) = v52;
              *(_QWORD *)DataTraceEntry = v51 >> 3;
              *(_BYTE *)(DataTraceEntry + 8) = 2;
              v78[0] = v9;
              memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
              v9 = 0;
              if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
              {
                v59 = RtlCaptureStackBackTrace(v58, v57, (PVOID *)(v56 + 32), v78);
                v9 = 0;
                if ( v59 == 0 )
                {
                  *(_QWORD *)(v56 + 40) = retaddr;
                  *(_QWORD *)(v56 + 32) = SkmiGetInstructionPointer(v61, v60, v62, v8);
                }
              }
            }
            *v48 = v52;
            v51 += 8;
            ++v48;
            --v50;
          }
          while ( v50 != 0 );
        }
        return v88;
      }
      v10 = ((unsigned __int64)(a3 & 1) << 51) | 0x10000000000000LL;
      if ( (a3 & 2) == 0 )
        v10 = (unsigned __int64)(a3 & 1) << 51;
      v14 = a3 & 1 | 2;
      if ( (a3 & 2) == 0 )
        v14 = a3 & 1;
      *(_QWORD *)v81 = 8 * v3;
      v88 = v14;
      v15 = (unsigned __int64 *)(8 * v3 - 0x180000000000LL);
      v83 = v15;
      v16 = v15;
      if ( v3 <= v6 )
      {
        v17 = 8 * v3;
        v80 = *(_QWORD *)v78;
        v82 = 8 * v3;
        do
        {
          v18 = v10 | *v16 & 0xFFE7FFFFFFFFFFFFuLL | 0x4000000000000LL;
          v19 = v9;
          if ( v18 >> 61 == 2 && (v18 & 0xFFF) == 0x40E )
            v19 = 1;
          v20 = SkmiAllocateDataTraceEntry(v19, 0, *v16, v17);
          v23 = v20;
          if ( v20 != 0 )
          {
            *(_QWORD *)(v20 + 16) = v21;
            *(_QWORD *)(v20 + 24) = v18;
            *(_QWORD *)v20 = v22 >> 3;
            *(_BYTE *)(v20 + 8) = 2;
            BackTraceHash = v9;
            memset_0((void *)(v20 + 32), 0, 0x40u);
            v9 = 0;
            if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
            {
              v26 = RtlCaptureStackBackTrace(v25, v24, (PVOID *)(v23 + 32), &BackTraceHash);
              v9 = 0;
              if ( v26 == 0 )
              {
                *(_QWORD *)(v23 + 40) = retaddr;
                *(_QWORD *)(v23 + 32) = SkmiGetInstructionPointer(v28, v27, v29, v30);
              }
            }
          }
          v82 += 8;
          v17 = v82;
          *v16++ = v18;
          --v80;
        }
        while ( v80 != 0 );
        v15 = v83;
        v14 = v88;
      }
      v85 = v3;
      v31 = ShvlpProtectPages(&v85, &v79, v14 | 0x80000000, 1);
      v9 = 0;
      v88 = v31;
      if ( v31 < 0 )
      {
        if ( v3 <= v6 )
        {
          v32 = *(_QWORD *)v78;
          v33 = *(_QWORD *)v81;
          do
          {
            v34 = *v15 & 0xFFE3FFFFFFFFFFFFuLL;
            v35 = v9;
            if ( v34 >> 61 == 2 && (v34 & 0xFFF) == 0x40E )
              v35 = 1;
            v36 = SkmiAllocateDataTraceEntry(v35, 0, *v15, v8);
            v38 = v36;
            if ( v36 != 0 )
            {
              *(_QWORD *)(v36 + 16) = v37;
              v39 = (PVOID *)(v36 + 32);
              *(_QWORD *)(v36 + 24) = v34;
              *(_BYTE *)(v36 + 8) = 2;
              *(_QWORD *)v36 = v33 >> 3;
              v81[0] = v9;
              memset_0((void *)(v36 + 32), 0, 0x40u);
              v9 = 0;
              if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
              {
                v42 = RtlCaptureStackBackTrace(v41, v40, v39, v81);
                v9 = 0;
                if ( v42 == 0 )
                {
                  *(_QWORD *)(v38 + 40) = retaddr;
                  *v39 = (PVOID)SkmiGetInstructionPointer(v44, v43, v45, v8);
                }
              }
            }
            v46 = v83;
            v33 += 8;
            *v83 = v34;
            v15 = v46 + 1;
            v83 = v15;
            --v32;
          }
          while ( v32 != 0 );
          v3 = v87;
          v6 = v84;
        }
        v47 = (unsigned int)SkmmDefaultVtlProtection;
        LODWORD(v47) = SkmmDefaultVtlProtection | 0x80000000;
        v84 = v3;
        ShvlpProtectPages(&v84, &v79, v47, 1);
        v9 = 0;
        goto LABEL_40;
      }
    }
    v10 = 0x1000000000000LL;
    v88 = 0;
    goto LABEL_40;
  }
  while ( 1 )
  {
    v12 = SkmiIncrementIoPageReferenceCount(v11, 0x28000u);
    v9 = 0;
    if ( v12 < 0 )
      break;
    if ( ++v11 > v6 )
      goto LABEL_7;
  }
  if ( v11 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  v63 = 8 * v11;
  v64 = (unsigned __int64 *)(8 * v11 - 0x180000000000LL);
  if ( v11 > v3 )
  {
    v65 = v11 - v3;
    do
    {
      --v64;
      v63 -= 8;
      v66 = *v64 & 0xFFFDFFFFFFFFFFFFuLL;
      v67 = v9;
      if ( v66 >> 61 == 2 && (v66 & 0xFFF) == 0x40E )
        v67 = 1;
      v68 = SkmiAllocateDataTraceEntry(v67, 0, *v64, v8);
      v70 = v68;
      if ( v68 != 0 )
      {
        *(_QWORD *)(v68 + 16) = v69;
        v71 = (PVOID *)(v68 + 32);
        *(_QWORD *)(v68 + 24) = v66;
        *(_BYTE *)(v68 + 8) = 2;
        *(_QWORD *)v68 = v63 >> 3;
        LODWORD(v87) = v9;
        memset_0((void *)(v68 + 32), 0, 0x40u);
        v9 = 0;
        if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
        {
          v74 = RtlCaptureStackBackTrace(v73, v72, v71, (PULONG)&v87);
          v9 = 0;
          if ( v74 == 0 )
          {
            *(_QWORD *)(v70 + 40) = retaddr;
            *v71 = (PVOID)SkmiGetInstructionPointer(v76, v75, v77, v8);
          }
        }
      }
      *v64 = v66;
      --v65;
    }
    while ( v65 != 0 );
  }
  return 3221225496LL;
}


// ==================== 0x140041218: SkmmProtectRestartMdl ====================
__int64 __fastcall SkmmProtectRestartMdl(__int64 a1)
{
  __int64 *v1; // r14
  unsigned int v2; // edi
  unsigned int i; // ebx
  ULONG_PTR *v4; // rsi
  unsigned __int64 j; // rbx
  __int64 v7; // rax
  unsigned __int64 *v8; // r12
  _BOOL8 v9; // rcx
  __int64 DataTraceEntry; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r15
  PVOID *v14; // rbp
  ULONG v15; // edx
  ULONG v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+50h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 48);
  v2 = *(_DWORD *)(a1 + 40) >> 12;
  for ( i = 0; i < v2; ++i )
  {
    v4 = (ULONG_PTR *)&v1[i];
    if ( (unsigned int)SkmiClaimPhysicalPage(*v4) == 0 )
    {
      for ( ; i != 0; --i )
        SkmiReleasePhysicalPage(*--v4);
      return 3221225496LL;
    }
  }
  SkmiProtectPhysicalPages((ULONG_PTR)v1, v2, 0);
  for ( j = SkmiPfnClassToContents(1040); v2 != 0; --v2 )
  {
    v7 = *v1;
    if ( (unsigned __int64)*v1 > 0xFFFFFFFFFFLL )
      __fastfail(0x3Fu);
    v8 = (unsigned __int64 *)(8 * v7 - 0x180000000000LL);
    v9 = false;
    if ( j >> 61 == 2 )
      v9 = (j & 0xFFF) == 1038;
    DataTraceEntry = SkmiAllocateDataTraceEntry(v9, 0, *v8, 8 * v7);
    v13 = DataTraceEntry;
    if ( DataTraceEntry != 0 )
    {
      *(_QWORD *)(DataTraceEntry + 16) = v11;
      v14 = (PVOID *)(DataTraceEntry + 32);
      *(_QWORD *)(DataTraceEntry + 24) = j;
      *(_QWORD *)DataTraceEntry = v12 >> 3;
      *(_BYTE *)(DataTraceEntry + 8) = 2;
      BackTraceHash = 0;
      memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v16, v15, v14, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v13 + 40) = retaddr;
        *v14 = (PVOID)SkmiGetInstructionPointer(v18, v17, v19, v20);
      }
    }
    ++v1;
    *v8 = j;
  }
  return 0;
}


// ==================== 0x1400413cc: SkmmReapplyVtlProtections ====================
__int64 SkmmReapplyVtlProtections()
{
  unsigned int v0; // r15d
  ULONG_PTR v1; // rbx
  unsigned __int64 v2; // rsi
  unsigned int v3; // r14d
  ULONG_PTR v4; // r12
  __int64 result; // rax
  ULONG_PTR v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int SpecialPageProtection; // edi
  int v14; // eax
  ULONG_PTR v15; // [rsp+60h] [rbp+30h] BYREF
  ULONG_PTR v16; // [rsp+68h] [rbp+38h] BYREF

  v0 = 0;
  v1 = 0;
  v2 = 0xFFFFE80000000000uLL;
  v3 = SkmmDefaultVtlProtection;
  v4 = 0;
  while ( v2 < 0xFFFFEFFFFFFFFFFFuLL )
  {
    if ( (v2 & 0xFFF) != 0 || (*(_QWORD *)(((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 2) != 0 )
    {
      v6 = *(_QWORD *)v2;
      v7 = *(_QWORD *)v2 >> 61;
      if ( v7 == 0 || (v8 = v7 - 1) == 0 )
      {
LABEL_25:
        SpecialPageProtection = SkmmDefaultVtlProtection;
        goto LABEL_26;
      }
      v9 = v8 - 1;
      if ( v9 == 0 )
      {
        SpecialPageProtection = SkmiGetSpecialPageProtection((ULONG_PTR *)v2);
        goto LABEL_26;
      }
      v10 = v9 - 1;
      if ( v10 == 0 )
        goto LABEL_23;
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 == 0 )
        {
LABEL_23:
          SpecialPageProtection = SkmiVtlPageAccess[(v6 >> 50) & 7];
          goto LABEL_26;
        }
        if ( v12 != 1 )
          SkeBugCheckEx(0x1Au, 0x56534Du, 0x1BC2u, v1, *(_QWORD *)v2);
        SpecialPageProtection = SkmmDefaultVtlProtection;
        if ( (v6 & 0x2000) != 0 )
          SpecialPageProtection = 0;
      }
      else
      {
        if ( (v6 & 0x4000000000000LL) == 0 )
          goto LABEL_25;
        SpecialPageProtection = ((v6 & 0x8000000000000LL) != 0) | 2;
        if ( (v6 & 0x10000000000000LL) == 0 )
          SpecialPageProtection = (v6 & 0x8000000000000LL) != 0;
      }
LABEL_26:
      if ( SpecialPageProtection != v3 )
      {
        if ( v3 != SkmmDefaultVtlProtection )
        {
          v16 = v4;
          v15 = v1 - v4;
          result = ShvlpProtectPages(&v16, &v15, v3, 5);
          if ( (int)result < 0 )
            return result;
        }
        v3 = SpecialPageProtection;
        v4 = v1;
      }
      ++v1;
      v2 += 8LL;
    }
    else
    {
      if ( v3 != SkmmDefaultVtlProtection )
      {
        v16 = v4;
        v15 = v1 - v4;
        result = ShvlpProtectPages(&v16, &v15, v3, 5);
        if ( (int)result < 0 )
          return result;
        v3 = SkmmDefaultVtlProtection;
        v4 = v1;
      }
      v2 += 4096LL;
      v1 += 512LL;
    }
  }
  if ( v3 == SkmmDefaultVtlProtection )
    return 0;
  v16 = v4;
  v15 = v1 - v4;
  v14 = ShvlpProtectPages(&v16, &v15, v3, 5);
  if ( v14 < 0 )
    return (unsigned int)v14;
  return v0;
}


// ==================== 0x140042250: SkmiFreeBootLoadedImageReserve ====================
_UNKNOWN **SkmiFreeBootLoadedImageReserve()
{
  _QWORD *v0; // rsi
  _UNKNOWN **result; // rax
  int v2; // r8d
  unsigned int v3; // edx
  __int64 v4; // r9
  unsigned int v5; // r8d
  unsigned __int64 v6; // r13
  __int64 v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // r12
  unsigned __int64 v10; // rbx
  __int64 PteTrace; // rax
  int v12; // r9d
  __int64 v13; // r15
  PVOID *v14; // r14
  ULONG v15; // edx
  ULONG v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *StackBase; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  _BYTE v29[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+150h] [rbp+50h]
  char v31; // [rsp+154h] [rbp+54h]
  char v32; // [rsp+155h] [rbp+55h]
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]
  ULONG BackTraceHash; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v35; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v36; // [rsp+1B0h] [rbp+B0h]

  memset_0(v29, 0, 0x108u);
  v0 = SkLoadedModuleList;
  result = &SkLoadedModuleList;
  v32 = -1;
  if ( SkLoadedModuleList != (_UNKNOWN *)&SkLoadedModuleList )
  {
    do
    {
      v2 = 0;
      v3 = SkmiHotPatchAddressReservePages + SkmiDriverProxyReservePages + SkmiKernelScpReservePages;
      v4 = v0[18];
      if ( v4 != 0 )
      {
        v2 = *(_DWORD *)(v4 + 84);
        v3 -= v2;
      }
      v5 = v2 << 12;
      v6 = v0[6] + v5 + ((unsigned __int64)((*((_DWORD *)v0 + 16) >> 12) + (unsigned int)((v0[8] & 0xFFF) != 0)) << 12);
      v36 = v6;
      v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v8 = 0;
      if ( v3 != 0 )
      {
        v9 = v3;
        v35 = v3;
        do
        {
          v10 = *(_QWORD *)v7;
          PteTrace = SkmiGetPteTrace(0, v7, v5, 0, *(_QWORD *)v7);
          v13 = PteTrace;
          if ( PteTrace != 0 )
          {
            v14 = (PVOID *)(PteTrace + 32);
            BackTraceHash = 0;
            memset_0((void *)(PteTrace + 32), 0, (unsigned int)(v12 + 64));
            if ( (SkmiFlags & 0x400000) != 0
              && KeGetPcr()->NtTib.StackBase != nullptr
              && RtlCaptureStackBackTrace(v16, v15, v14, &BackTraceHash) == 0 )
            {
              *(_QWORD *)(v13 + 40) = retaddr;
              *v14 = (PVOID)SkmiGetInstructionPointer(v18, v17, v19, v20);
            }
          }
          if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 < 0xFFFFF6FB7DBED800uLL )
          {
            StackBase = KeGetPcr()->NtTib.StackBase;
            if ( StackBase != nullptr )
              v22 = StackBase[10];
            else
              v22 = 0;
            v23 = *(_QWORD *)(v22 + 216);
            if ( v23 != 0 )
              *(_QWORD *)(v23 + 8 * ((v7 >> 3) & 0x1FF)) = 0;
          }
          *(_QWORD *)v7 = 0;
          SkmiFreePhysicalPage(0, (v10 >> 12) & 0xFFFFFFFFFFLL);
          v7 += 8;
          --v9;
        }
        while ( v9 != 0 );
        v6 = v36;
        v8 = v35;
      }
      SkmiBatchFlushTbRange(v6, v8, v29);
      v0 = (_QWORD *)*v0;
      result = &SkLoadedModuleList;
    }
    while ( v0 != &SkLoadedModuleList );
    if ( v31 != 0 )
    {
      LOBYTE(v24) = v32;
      return (_UNKNOWN **)ShvlFlushEntireTb(v24, 0, v25);
    }
    if ( v30 != 0 )
    {
      v26 = 0;
      v28 = 0;
      v27 = 3;
      if ( v32 == -1 )
        return (_UNKNOWN **)ShvlpFlushPartialListTb(&v26, v30, v29);
      if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
      {
        v27 = (1 << (v32 + 8)) | 0x10 | 3LL;
        return (_UNKNOWN **)ShvlpFlushPartialListTb(&v26, v30, v29);
      }
    }
  }
  return result;
}


// ==================== 0x1400424fc: SkmiInitializeImageViewExtension ====================
__int64 SkmiInitializeImageViewExtension()
{
  unsigned int v0; // ebx
  int v1; // edi
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  qword_140141AA8 = 4096;
  v0 = 0;
  dword_140141A98 = 0;
  if ( ((SkmiPatchFlags & 1) != 0 ? SkmiHotPatchAddressReservePages : 0) << 12 != 0 )
    dword_140141AA0 = 4096;
  v1 = 0;
  v3 = ((unsigned __int64)(word_140141AB8 & 1) << 8) | 0x8000000000000063uLL;
  while ( v1 == 0 )
  {
    if ( (unsigned int)SkmiAllocateSinglePage(0, &v3) == 0 )
      return (unsigned int)-1073741670;
    v1 = 1;
    qword_140141AB0 = (v3 >> 12) & 0xFFFFFFFFFFLL;
  }
  dword_140141ABC |= 2u;
  return v0;
}


// ==================== 0x140043424: SkmiProtectKernelImageSubsection ====================
__int64 __fastcall SkmiProtectKernelImageSubsection(
        ULONG_PTR BugCheckParameter3,
        _DWORD *BugCheckParameter4,
        ULONG a3,
        __int64 a4)
{
  __int64 v5; // rax
  unsigned int v6; // esi
  __int64 v7; // rax
  ULONG_PTR v8; // r13
  __int64 v9; // rsi
  ULONG_PTR i; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 PteTrace; // rax
  __int64 v14; // r15
  PVOID *v15; // r14
  ULONG v16; // edx
  ULONG v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *StackBase; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  ULONG BackTraceHash; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-35h]
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  ULONG_PTR v29; // [rsp+40h] [rbp-29h]
  __int64 v30; // [rsp+48h] [rbp-21h]
  _DWORD v31[10]; // [rsp+50h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v30 = a4;
  BackTraceHash = a3;
  memset(v31, 0, sizeof(v31));
  if ( BugCheckParameter4 == nullptr )
  {
    v28 = 0;
    RtlImageNtHeaderEx(1, BugCheckParameter3, 0, &v28);
    v5 = *(unsigned __int16 *)(v28 + 20);
    *(_QWORD *)v31 = 0;
    v31[3] = 0;
    *(__m128i *)&v31[5] = 0;
    v31[4] = *(_DWORD *)(v5 + v28 + 36);
    BugCheckParameter4 = v31;
    v31[2] = *(_DWORD *)(v5 + v28 + 36);
    v31[9] = 0x40000000;
  }
  v6 = BugCheckParameter4[4];
  if ( v6 < BugCheckParameter4[2] )
    v6 = BugCheckParameter4[2];
  v7 = (unsigned int)BugCheckParameter4[3];
  v27 = v6;
  if ( (v7 & 0xFFF) != 0 || v6 == 0 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x414C474Eu, BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
  v29 = BugCheckParameter3 + v7;
  v8 = (((BugCheckParameter3 + v7 + v6 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = BackTraceHash;
  for ( i = (((BugCheckParameter3 + v7) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL; ; i += 8LL )
  {
    v11 = *(_QWORD *)i;
    if ( (*(_QWORD *)i & 1) != 0 )
    {
      v12 = v11 & 0xFFFFFFFFFF000LL
          | ((unsigned __int64)(word_140141AB8 & 1) << 8)
          | SkmiProtectionToPte[v9] & 0xFFF0000000000EFFuLL;
      PteTrace = SkmiGetPteTrace(
                   0,
                   i,
                   a3,
                   v11 & 0xFFFFF000 | ((word_140141AB8 & 1) << 8) | SkmiProtectionToPte[v9] & 0xEFF,
                   *(_QWORD *)i);
      v14 = PteTrace;
      if ( PteTrace != 0 )
      {
        BackTraceHash = 0;
        v15 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v17, v16, v15, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v14 + 40) = retaddr;
          *v15 = (PVOID)SkmiGetInstructionPointer(v19, v18, v20, v21);
        }
      }
      a3 = SkiKvaShadowMode;
      if ( i >= 0xFFFFF6FB7DBED000uLL && i < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
          v23 = StackBase[10];
        else
          v23 = 0;
        v24 = *(_QWORD *)(v23 + 216);
        if ( v24 != 0 )
        {
          *(_QWORD *)(v24 + 8 * (((__int64)i >> 3) & 0x1FF)) = v12;
          if ( a3 != 2 && (v12 & 1) != 0 )
            v12 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)i = v12;
    }
    if ( i == v8 )
      break;
  }
  return SkmiBatchFlushTbRange(v29, (v27 + 4095LL + (v29 & 0xFFF)) >> 12, v30);
}


// ==================== 0x1400436c0: SkmiProtectSecureKernelPages ====================
__int64 __fastcall SkmiProtectSecureKernelPages(char a1)
{
  int v1; // ebx
  _QWORD *v2; // r13
  __int64 result; // rax
  __int64 v4; // rsi
  unsigned int v5; // edi
  unsigned int *v6; // r14
  int v7; // r12d
  unsigned int v8; // r12d
  unsigned __int64 *v9; // r15
  int i; // ebp
  unsigned __int64 v11; // rax
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  if ( (a1 & 7) != 0 )
  {
    v1 = (a1 & 2) != 0 ? 13 : 1;
    if ( (a1 & 4) != 0 )
      v1 |= 2u;
  }
  else
  {
    v1 = 0;
  }
  v2 = SkLoadedModuleList;
  result = RtlImageNtHeaderEx(0, *((_QWORD *)SkLoadedModuleList + 6), *((unsigned int *)SkLoadedModuleList + 16), &v12);
  if ( (int)result >= 0 )
  {
    v4 = v12;
    v5 = 0;
    v6 = (unsigned int *)(*(unsigned __int16 *)(v12 + 20) + v12 + 36);
    while ( v5 < *(unsigned __int16 *)(v4 + 6) )
    {
      v7 = ((v6[6] & 0x20000000) != 0 ? 0xC : 0) | 2;
      if ( (v6[6] & 0x80000000) == 0 )
        v7 = (v6[6] & 0x20000000) != 0 ? 0xC : 0;
      v8 = v1 & (v7 | 1);
      v9 = (unsigned __int64 *)(((v2[6] >> 9) & 0x7FFFFFFFF8LL) + 8 * ((unsigned __int64)*v6 >> 12) - 0x98000000000LL);
      for ( i = (*(v6 - 1) >> 12) + ((*(v6 - 1) & 0xFFF) != 0); i != 0; --i )
      {
        v11 = *v9;
        if ( (*v9 & 1) != 0 )
        {
          v12 = 1;
          v13 = (v11 >> 12) & 0xFFFFFFFFFFLL;
          result = ShvlpProtectPages(&v13, &v12, v8, 1);
          if ( (int)result < 0 )
            return result;
        }
        ++v9;
      }
      v6 += 10;
      ++v5;
    }
    return 0;
  }
  return result;
}


// ==================== 0x14004381c: SkmiProtectSystemImage ====================
__int64 __fastcall SkmiProtectSystemImage(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v3; // esi
  __int64 v6; // r14
  __int64 v7; // r15
  _DWORD *BugCheckParameter4; // rbx
  unsigned int v9; // ebp
  __int64 result; // rax
  _DWORD *v11; // r15
  ULONG v12; // r8d
  int v13; // r8d
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v17 = 0;
  RtlImageNtHeaderEx(1, v2, 0, &v17);
  v6 = v17;
  v7 = *(unsigned __int16 *)(v17 + 6);
  BugCheckParameter4 = (_DWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 24);
  if ( (_WORD)v7 == 0 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x4E534543u, v2, 0);
  v9 = *(_DWORD *)(v17 + 56);
  if ( v9 < 0x1000 || ((v9 - 1) & v9) != 0 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x414C474Eu, v2, *(unsigned int *)(v17 + 56));
  result = SkmiProtectKernelImageSubsection(v2, nullptr, 1u, a2);
  v11 = &BugCheckParameter4[10 * v7];
  while ( BugCheckParameter4 != v11 )
  {
    if ( *(_UNKNOWN ***)(a1 + 8) == &SkLoadedModuleList && *(_QWORD *)BugCheckParameter4 == 1397641812 )
    {
      v12 = 1;
    }
    else
    {
      v13 = BugCheckParameter4[9];
      v14 = ((v13 & 0x20000000) != 0) | 2;
      if ( (v13 & 0x40000000) == 0 )
        v14 = (BugCheckParameter4[9] & 0x20000000) != 0;
      v15 = v14 | 4;
      if ( v13 >= 0 )
        v15 = v14;
      v12 = SkmiImageProtectionArray[v15];
    }
    SkmiProtectKernelImageSubsection(v2, BugCheckParameter4, v12, a2);
    if ( v3 != 0 && v3 != BugCheckParameter4[3] )
      SkeBugCheckEx(0x1Au, 0x56534Du, 0x53474150u, v2, (ULONG_PTR)BugCheckParameter4);
    v16 = BugCheckParameter4[4];
    if ( v16 < BugCheckParameter4[2] )
      v16 = BugCheckParameter4[2];
    result = -v9;
    v3 = result & (BugCheckParameter4[3] + v16 + v9 - 1);
    BugCheckParameter4 += 10;
  }
  if ( v3 != *(_DWORD *)(v6 + 80) )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x54474150u, v2, v3);
  return result;
}


// ==================== 0x140045290: SkmmProtectKernelImageSubsection ====================
__int64 __fastcall SkmmProtectKernelImageSubsection(ULONG_PTR BugCheckParameter3, _DWORD *BugCheckParameter4)
{
  ULONG ProtectionMask; // eax
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  _BYTE v11[256]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v12; // [rsp+140h] [rbp+40h]
  char v13; // [rsp+144h] [rbp+44h]
  char v14; // [rsp+145h] [rbp+45h]

  memset_0(v11, 0, 0x108u);
  ProtectionMask = SkmiMakeProtectionMask(2);
  v14 = -1;
  result = SkmiProtectKernelImageSubsection(BugCheckParameter3, BugCheckParameter4, ProtectionMask, (__int64)v11);
  v7 = 0;
  if ( v13 != 0 )
  {
    LOBYTE(v7) = v14;
    return ShvlFlushEntireTb(v7, 0, v6);
  }
  if ( v12 != 0 )
  {
    v8 = 0;
    v10 = 0;
    v9 = 3;
    if ( v14 == -1 )
      return ShvlpFlushPartialListTb(&v8, v12, v11);
    if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
    {
      v9 = (1 << (v14 + 8)) | 0x10 | 3LL;
      return ShvlpFlushPartialListTb(&v8, v12, v11);
    }
  }
  return result;
}


// ==================== 0x1400464cc: SkmiChangePageProtection ====================
__int64 __fastcall SkmiChangePageProtection(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  char v9; // r15
  char v10; // r12
  signed __int64 v11; // rbx
  __int64 PteTrace; // rax
  __int64 v13; // rdi
  PVOID *v14; // r15
  ULONG v15; // edx
  ULONG v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r8d
  _QWORD *StackBase; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  bool v25; // zf
  unsigned int v26; // r9d
  unsigned int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rbp
  PVOID *v30; // rdi
  ULONG v31; // edx
  ULONG v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // r8d
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  ULONG v42; // [rsp+30h] [rbp-48h] BYREF
  __int64 v43; // [rsp+38h] [rbp-40h] BYREF
  __int64 v44; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+90h] [rbp+18h] BYREF

  v6 = *a3;
  v7 = (__int64)a3;
  if ( (*a3 & 1) != 0 )
  {
    v9 = 0;
    LOBYTE(a3) = (v6 & 0x80000000000000LL) != 0;
    if ( ((unsigned __int8)a3 & ((a4 & 4) != 0)) != 0 && (*(_QWORD *)(a2 + 48) & 0x700000000000LL) == 0 )
      a4 |= 5u;
    v10 = a4;
    if ( (SkmiProtectionToPte[a4] & 1) != 0 )
    {
      v9 = (2 * v6) & 4 | 2;
      v11 = v6
          ^ (v6
           ^ ((v6 >> 12 << 12) ^ (SkmiProtectionToPte[a4] ^ (v6 >> 12 << 12)) & 0xFFF0000000000FFFuLL | 4))
          & 0xFF7FFFFFFFFFFFFFuLL;
      if ( (v6 & 0x8000000000000000uLL) != 0LL )
        v9 = (2 * v6) & 4;
    }
    else
    {
      if ( a5 == 0 )
      {
        SkAcquireSpinLockExclusiveAtDpcLevel(a1 + 176);
        ++*(_QWORD *)(a1 + 184);
        a5 = 1;
      }
      v43 = (32 * (v10 & 0x1F | (((v6 >> 12) & 0xFFFFFFFFFFLL) << 7))) | 0x802;
      SKMI_SWIZZLE_INVALID_PTE(&v43);
      v11 = (v6 >> 45) & 0x400 | v43 & 0xFFFFFFFFFFFFFBFFuLL;
    }
    if ( (v11 & 1) == 0 || (v11 & 2) == 0 && (v9 & 4) != 0 || v11 < 0 && (v9 & 2) != 0 )
      SkmiBatchFlushSingleTb(v7 << 25 >> 16, a6);
    PteTrace = SkmiGetPteTrace(0, v7, (_DWORD)a3, v11, *(_QWORD *)v7);
    v13 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash = 0;
      v14 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v16, v15, v14, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v13 + 40) = retaddr;
        *v14 = (PVOID)SkmiGetInstructionPointer(v18, v17, v19, v20);
      }
    }
    v21 = SkiKvaShadowMode;
    if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 < 0xFFFFF6FB7DBED800uLL )
    {
      StackBase = KeGetPcr()->NtTib.StackBase;
      v23 = StackBase != nullptr ? StackBase[10] : 0LL;
      v24 = *(_QWORD *)(v23 + 216);
      if ( v24 == 0 )
        goto LABEL_49;
      *(_QWORD *)(v24 + 8 * ((v7 >> 3) & 0x1FF)) = v11;
      if ( v21 == 2 )
        goto LABEL_49;
      v25 = (v11 & 1) == 0;
LABEL_47:
      if ( !v25 )
        v11 |= 0x8000000000000000uLL;
    }
LABEL_49:
    *(_QWORD *)v7 = v11;
    return a5;
  }
  if ( (v6 & 2) != 0 )
  {
    v27 = a4 | 5;
    if ( (a4 & 4) == 0 || (*a3 & 0x400) == 0 )
      v27 = a4;
    v11 = (32LL * v27) ^ (v6 ^ (32LL * v27)) & 0xFFFFFFFFFFFFFC1FuLL;
    v28 = SkmiGetPteTrace(0, (_DWORD)a3, (_DWORD)a3, (32 * v27) ^ (v6 ^ (32 * v27)) & 0xFFFFFC1F, *a3);
    v29 = v28;
    if ( v28 != 0 )
    {
      v30 = (PVOID *)(v28 + 32);
      v42 = 0;
      memset_0((void *)(v28 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v32, v31, v30, &v42) == 0 )
      {
        *(_QWORD *)(v29 + 40) = retaddr;
        *v30 = (PVOID)SkmiGetInstructionPointer(v34, v33, v35, v36);
      }
    }
    v37 = SkiKvaShadowMode;
    if ( (unsigned __int64)v7 < 0xFFFFF6FB7DBED000uLL || (unsigned __int64)v7 >= 0xFFFFF6FB7DBED800uLL )
      goto LABEL_49;
    v38 = KeGetPcr()->NtTib.StackBase;
    v39 = v38 != nullptr ? v38[10] : 0LL;
    v40 = *(_QWORD *)(v39 + 216);
    if ( v40 == 0 )
      goto LABEL_49;
    *(_QWORD *)(v40 + 8 * ((v7 >> 3) & 0x1FF)) = v11;
    if ( v37 == 2 )
      goto LABEL_49;
    v25 = (v11 & 1) == 0;
    goto LABEL_47;
  }
  v44 = *a3;
  SKMI_UNSWIZZLE_INVALID_PTE(&v44);
  *(_QWORD *)(SkmiState + (v44 >> 16) + 16) = (32LL * v26)
                                            ^ (*(_QWORD *)(SkmiState + (v44 >> 16) + 16)
                                             ^ (32LL * v26))
                                            & 0xFFFFFFFFFFFFFC1FuLL;
  SkmiInvalidateFaultChain(v7);
  return a5;
}


// ==================== 0x140048328: SkmiLockImageVadPages ====================
__int64 __fastcall SkmiLockImageVadPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v8; // esi
  __int64 Pool; // rax
  __int64 v11; // r15
  __int64 v12; // rax
  int v13; // esi
  __int64 v14; // r12
  char v15; // al
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // al
  __int128 v23; // kr00_16
  __int128 *v24; // rcx
  __int64 NextSetBit; // [rsp+20h] [rbp-B9h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-B1h]
  __int128 v27; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v28; // [rsp+40h] [rbp-99h]
  __int128 v29; // [rsp+50h] [rbp-89h]
  __int64 v30; // [rsp+60h] [rbp-79h]
  unsigned int v31; // [rsp+70h] [rbp-69h] BYREF
  __int64 v32; // [rsp+78h] [rbp-61h]
  __int64 v33; // [rsp+80h] [rbp-59h]
  __int64 ContiguousBitRun; // [rsp+88h] [rbp-51h]

  v30 = a2;
  v4 = a2;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  memset_0(&v31, 0, 0x68u);
  v8 = 0;
  NextSetBit = 0;
  while ( SkmiFindContiguousBitRun(a3, &NextSetBit) != 0 )
    ++v8;
  *(_DWORD *)(a4 + 8) = v8;
  Pool = SkAllocatePool(1, 8LL * v8, 1280142156);
  *(_QWORD *)a4 = Pool;
  if ( Pool == 0 )
    return 3221225626LL;
  v11 = 0;
  v12 = SkmiCalculatePrivatePageCommit(a1, v4, a3);
  v13 = SkmiChargeCommitment(a1, v12);
  if ( v13 >= 0 )
  {
    HIDWORD(v29) = 0;
    v14 = a1 + 8;
    *(_QWORD *)&v28 = v4;
    *((_QWORD *)&v28 + 1) = a3;
    v15 = SkAcquireSpinLockExclusive(a1 + 8);
    v16 = a1 + 128;
    v17 = *(_QWORD **)(a1 + 136);
    if ( *v17 != a1 + 128 )
      goto LABEL_17;
    *(_QWORD *)&v27 = a1 + 128;
    *((_QWORD *)&v27 + 1) = v17;
    *v17 = &v27;
    *(_QWORD *)(a1 + 136) = &v27;
    LOBYTE(v16) = v15;
    *(_DWORD *)(a1 + 8) = 0;
    SkeLowerIrql(v16);
    v13 = 0;
    v26 = *(unsigned int *)(v4 + 24) | ((unsigned __int64)(*(_DWORD *)(v4 + 32) & 0xFFF) << 32);
    NextSetBit = SkmiFindNextSetBit(a3, 0);
    HIWORD(v31) = 46;
    v32 = *(_QWORD *)(a1 + 48);
    v33 = (v26 + NextSetBit) << 12;
    ContiguousBitRun = SkmiFindContiguousBitRun(a3, &NextSetBit);
    if ( ContiguousBitRun != 0 )
    {
      v18 = v26;
      do
      {
        SkCallNormalMode(&v31);
        v13 = v32;
        if ( (int)v32 < 0 )
          break;
        v19 = NextSetBit;
        *(_QWORD *)(*(_QWORD *)a4 + 8 * v11) = v33;
        v11 = (unsigned int)(v11 + 1);
        v20 = SkmiFindNextSetBit(a3, v19);
        v21 = *(_QWORD *)(a1 + 48);
        NextSetBit = v20;
        v32 = v21;
        v33 = (v18 + v20) << 12;
        BYTE1(v31) = 0;
        HIWORD(v31) = 46;
        ContiguousBitRun = SkmiFindContiguousBitRun(a3, &NextSetBit);
      }
      while ( ContiguousBitRun != 0 );
      v4 = v30;
      v14 = a1 + 8;
    }
    v22 = SkAcquireSpinLockExclusive(v14);
    v23 = v27;
    if ( *(__int128 **)(v27 + 8) != &v27 || (v24 = &v27, **((__int128 ***)&v27 + 1) != &v27) )
LABEL_17:
      __fastfail(3u);
    **((_QWORD **)&v27 + 1) = v27;
    LOBYTE(v24) = v22;
    *(_QWORD *)(v23 + 8) = *((_QWORD *)&v23 + 1);
    *(_DWORD *)(a1 + 8) = 0;
    SkeLowerIrql(v24);
    SkmiCalculatePrivatePageCommit(a1, v4, a3);
    SkmiReturnCommitment(a1);
    if ( v13 >= 0 )
      return 0;
  }
  *(_DWORD *)(a4 + 8) = v11;
  SkmiUnlockImageVadPages(a4);
  return (unsigned int)v13;
}


// ==================== 0x140048a28: SkmiMakeProtectionMask ====================
__int64 __fastcall SkmiMakeProtectionMask(unsigned int a1)
{
  __int64 result; // rax

  if ( a1 >= 0x200 )
    return 0;
  if ( (a1 & 0xF) != 0 )
  {
    if ( (a1 & 0xF0) != 0 )
      return 0;
    result = SkmiUserProtectionToMask1[a1 & 0xF];
  }
  else
  {
    if ( (unsigned __int8)a1 >> 4 == 0 )
      return 0;
    result = (unsigned int)SkmiUserProtectionToMask2[(unsigned __int8)a1 >> 4];
  }
  if ( (_DWORD)result != 0 )
  {
    if ( (a1 & 0x100) == 0 )
      return result;
    if ( (_DWORD)result != 8 )
      return (unsigned int)result | 8;
  }
  return 0;
}


// ==================== 0x140048e68: SkmiProtectNtosMemory ====================
__int64 __fastcall SkmiProtectNtosMemory(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, int a5, _DWORD *a6)
{
  __int64 result; // rax
  unsigned int v11; // [rsp+20h] [rbp-69h] BYREF
  __int64 v12; // [rsp+28h] [rbp-61h]
  __int64 v13; // [rsp+30h] [rbp-59h]
  __int64 v14; // [rsp+38h] [rbp-51h]
  __int64 v15; // [rsp+40h] [rbp-49h]
  int v16; // [rsp+48h] [rbp-41h]

  memset_0(&v11, 0, 0x68u);
  HIWORD(v11) = 14;
  if ( a2 == 0 )
    a2 = *(_QWORD *)(a1 + 48);
  v12 = *(_QWORD *)(a1 + 48);
  v14 = *a3;
  v15 = *a4;
  v16 = a5;
  v13 = a2;
  SkCallNormalMode(&v11);
  result = (unsigned int)v12;
  if ( (int)v12 >= 0 )
  {
    *a3 = v14;
    *a4 = v15;
    *a6 = v16;
  }
  return result;
}


// ==================== 0x1400490e4: SkmiQueryImageExtensionInformation ====================
__int64 __fastcall SkmiQueryImageExtensionInformation(
        __int128 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  _QWORD *StackBase; // rax
  __int64 v9; // rbx
  __int64 locked; // rax
  __int64 v11; // rdi
  int v12; // ebx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx
  char v15; // r10
  __int128 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+78h] [rbp+10h]

  if ( a2 < 0x18 )
    return 3221225476LL;
  if ( a3 > 0x7FFFFFFEFFFFLL )
    return 3221225485LL;
  v16 = *a1;
  v17 = *((_QWORD *)a1 + 2);
  if ( (unsigned int)*a1 > 1 || DWORD1(v16) != 0 )
    return 3221225485LL;
  if ( (_DWORD)v16 == 1 )
    return 3221225659LL;
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    v9 = StackBase[10];
  else
    v9 = 0;
  locked = SkmiObtainLockedVad(v9, a3 >> 12);
  v11 = locked;
  if ( locked == 0 )
    return 3221225632LL;
  if ( (*(_QWORD *)(locked + 48) & 0x700000000000LL) != 0 || *(_QWORD *)(locked + 56) == 0 )
  {
    v12 = -1073741503;
  }
  else
  {
    *((_QWORD *)&v16 + 1) = 0;
    v17 = 0;
    if ( (*(_DWORD *)(locked + 68) & 2) != 0 )
    {
      v13 = ((unsigned __int64)(unsigned int)dword_140141A98 >> 12)
          + 1
          + (*(unsigned int *)(locked + 28) | ((unsigned __int64)(*(_DWORD *)(locked + 32) & 0xFFF000) << 20))
          - (((SkmiPatchFlags & 1) != 0 ? SkmiHotPatchAddressReservePages : 0)
           + (unsigned int)((unsigned __int64)qword_140141AA8 >> 12));
      v18 = v9 + 8;
      SkAcquireSpinLockShared(v9 + 8);
      LOBYTE(v9) = 0;
      if ( (unsigned int)SkmiIsLeafPteValid(8 * (v13 & 0xFFFFFFFFFLL) - 0x98000000000LL) != 0 )
        v9 = *(_QWORD *)(8 * (v13 & 0xFFFFFFFFFLL) - 0x98000000000LL);
      LOBYTE(v14) = v15;
      RtlpReleasePropStoreLockShared(v18, v14);
      if ( (v9 & 1) != 0 )
      {
        *((_QWORD *)&v16 + 1) = (v13 << 12) - a3;
        v17 = 4096;
      }
    }
    v12 = 0;
  }
  SkmiUnlockAndDereferenceVad(v11);
  if ( v12 >= 0 )
  {
    *a1 = v16;
    *((_QWORD *)a1 + 2) = v17;
    if ( a4 != nullptr )
      *a4 = 24;
  }
  return (unsigned int)v12;
}


// ==================== 0x140049820: SkmiUnlockImageVadPages ====================
__int64 __fastcall SkmiUnlockImageVadPages(__int64 a1)
{
  __int64 i; // rdi
  unsigned int v4; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+28h] [rbp-80h]

  memset_0(&v4, 0, 0x68u);
  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    BYTE1(v4) = 0;
    HIWORD(v4) = 47;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
    SkCallNormalMode(&v4);
  }
  return SkFreePool(1);
}


// ==================== 0x14004a1f0: SkmmGetImageBase ====================
__int64 __fastcall SkmmGetImageBase(unsigned __int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int8 CurrentIrql; // di
  _QWORD *StackBase; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 locked; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1u);
  StackBase = KeGetPcr()->NtTib.StackBase;
  v7 = 0;
  if ( StackBase != nullptr )
    v8 = StackBase[10];
  else
    v8 = 0;
  locked = SkmiObtainLockedVad(v8, a1 >> 12);
  if ( locked != 0 )
  {
    if ( (*(_QWORD *)(locked + 48) & 0x700000000000LL) != 0 || (**(_DWORD **)(locked + 56) & 1) == 0 )
    {
      v7 = 0xC0000049;
    }
    else
    {
      v11 = *(unsigned int *)(locked + 24) | ((unsigned __int64)(*(_DWORD *)(locked + 32) & 0xFFF) << 32);
      v12 = (*(unsigned int *)(locked + 28) | ((unsigned __int64)(*(_DWORD *)(locked + 32) & 0xFFF000) << 20)) - v11 + 1;
      *a2 = v11 << 12;
      *a3 = v12 << 12;
    }
    SkmiUnlockAndDereferenceVad(locked);
  }
  else
  {
    v7 = 0xC0000018;
  }
  LOBYTE(v10) = CurrentIrql;
  SkeLowerIrql(v10);
  return v7;
}


// ==================== 0x14004a2e8: SkmmProtectVirtualMemory ====================
__int64 __fastcall SkmmProtectVirtualMemory(_DWORD *a1, __int64 a2, __int64 *a3, __int64 *a4, int a5, int *a6)
{
  unsigned int v8; // ebx
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // r10
  unsigned int ProtectionMask; // r12d
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r14
  __int64 v16; // r13
  _QWORD *StackBase; // rsi
  __int64 locked; // rax
  __int64 v19; // r15
  int v20; // edi
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rdi
  __int64 v28; // rdi
  unsigned __int64 v29; // rdx
  __int64 v30; // r8
  _QWORD *v31; // r11
  char v32; // al
  char v33; // di
  __int64 *v34; // r10
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // r8
  bool v40; // zf
  __int64 v41; // rax
  __int64 v42; // r14
  unsigned int *v43; // rdi
  __int64 *i; // r13
  unsigned __int64 v45; // r8
  __int64 v46; // r9
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r8
  int v49; // eax
  int v50; // ecx
  char v51; // [rsp+38h] [rbp-D0h]
  __int64 v52; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  int v55; // [rsp+58h] [rbp-B0h]
  int v56; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int64 v57; // [rsp+60h] [rbp-A8h]
  unsigned __int64 *v58; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v59; // [rsp+70h] [rbp-98h]
  __int64 v60; // [rsp+78h] [rbp-90h] BYREF
  __int64 v61; // [rsp+80h] [rbp-88h] BYREF
  __int64 v62; // [rsp+88h] [rbp-80h] BYREF
  __int64 v63; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v64; // [rsp+98h] [rbp-70h]
  __int64 v65; // [rsp+A0h] [rbp-68h]
  __int64 v66; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v67; // [rsp+B0h] [rbp-58h]
  __int64 v68; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-48h]
  __int64 v70; // [rsp+C8h] [rbp-40h]
  _BYTE v71[256]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v72; // [rsp+1D8h] [rbp+D0h]
  __int16 v73; // [rsp+1DCh] [rbp+D4h]

  memset_0(v71, 0, 0x108u);
  v52 = 0;
  v8 = 0;
  v63 = 0;
  v56 = 0;
  *a6 = 1;
  v62 = 0;
  v53 = 0;
  v55 = 1;
  if ( a2 != 0 && (*a1 & 0x10) == 0 )
    return 3221225506LL;
  ProtectionMask = SkmiMakeProtectionMask(a5 & 0x1FFFFFFF);
  if ( ProtectionMask == 0 )
    return 3221225714LL;
  v14 = v10 >> 12;
  v15 = (v11 + v10 - 1) >> 12;
  v64 = v10 >> 12;
  v67 = v15;
  if ( v15 < v10 >> 12 )
    return 3221225713LL;
  v66 = v14 << 12;
  v16 = (v15 - v14 + 1) << 12;
  v54 = v16;
  if ( a1 != nullptr )
  {
    v65 = SkiAttachProcess(a1);
  }
  else
  {
    StackBase = KeGetPcr()->NtTib.StackBase;
    if ( StackBase != nullptr )
      a1 = (_DWORD *)StackBase[10];
    else
      a1 = v12;
    v65 = (__int64)v12;
  }
  locked = SkmiObtainLockedVad(a1, v14);
  v19 = locked;
  if ( locked != 0 )
  {
    v21 = *(_QWORD *)(locked + 48);
    if ( (v21 & 0x1000000000000LL) != 0
      || v15 > (*(unsigned int *)(locked + 28) | ((unsigned __int64)(*(_DWORD *)(locked + 32) & 0xFFF000) << 20)) )
    {
      goto LABEL_21;
    }
    while ( (v21 & 0x200000000000000LL) != 0 )
    {
      SkmiUnlockVad(v19);
      SkmiWaitForVadFaultBlocking(a1, v19);
      SkmiLockVad(v19);
      v21 = *(_QWORD *)(v19 + 48);
      if ( (v21 & 0x800000000000LL) != 0 )
      {
        SkmiUnlockAndDereferenceVad(v19);
        goto LABEL_21;
      }
    }
    v22 = (v21 >> 44) & 7;
    if ( v22 == 1 )
    {
LABEL_21:
      v20 = -1073741800;
LABEL_116:
      SkmiUnlockAndDereferenceVad(v19);
      goto LABEL_117;
    }
    v58 = (unsigned __int64 *)(8 * (v14 & 0xFFFFFFFFFLL) - 0x98000000000LL);
    v59 = 8 * (v15 & 0xFFFFFFFFFLL) - 0x98000000000LL;
    v57 = 0;
    if ( v22 != 0 )
    {
      v23 = 0;
    }
    else
    {
      v23 = *(_QWORD *)(v19 + 56);
      if ( v23 != 0 )
      {
        if ( (*(_DWORD *)v23 & 1) == 0 )
        {
          v20 = -1073741779;
LABEL_115:
          v16 = v54;
          goto LABEL_116;
        }
        if ( (ProtectionMask & 6) == 6 && a2 == 0 )
        {
LABEL_29:
          v20 = -1073740284;
          goto LABEL_115;
        }
        if ( (ProtectionMask & 5) == 5 )
          ProtectionMask = ProtectionMask & 2 | 4;
        v8 = *(_DWORD *)(v19 + 68) & 1;
        v57 = *(_QWORD *)(v23 + 8)
            + 8
            * (v14
             + *(unsigned int *)(v19 + 64)
             - (*(unsigned int *)(v19 + 24) | ((unsigned __int64)(*(_DWORD *)(v19 + 32) & 0xFFF) << 32)));
LABEL_33:
        v72 = 0;
        v73 = -256;
        LOBYTE(v26) = SkAcquireSpinLockExclusive(a1 + 2);
        v51 = v26;
        v27 = *v58;
        v52 = v27;
        if ( (v27 & 1) != 0 )
        {
          LODWORD(v28) = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v52, v24, v26);
        }
        else
        {
          if ( v27 == 0 )
            goto LABEL_40;
          if ( (v27 & 2) == 0 )
          {
            v60 = v27;
            SKMI_UNSWIZZLE_INVALID_PTE(&v60);
            v25 = v60 >> 16;
            v27 = *(_QWORD *)((v60 >> 16) + SkmiState + 16);
            v52 = v27;
          }
          v28 = (v27 >> 5) & 0x1F;
          if ( (_DWORD)v28 == 0 )
          {
LABEL_40:
            v20 = -1073741779;
            goto LABEL_113;
          }
        }
        LOBYTE(v25) = v26;
        a1[2] = 0;
        SkeLowerIrql(v25);
        v31 = (_QWORD *)v57;
        v25 = (__int64)SkmiProtectToValue;
        v51 = -1;
        v55 = SkmiProtectToValue[(unsigned int)v28];
        if ( v57 != 0 && (ProtectionMask & 4) != 0 )
        {
          v32 = SkAcquireSpinLockExclusive(a1 + 2);
          v31 = (_QWORD *)v57;
          v33 = v32;
          v51 = v32;
        }
        else
        {
          v33 = -1;
        }
        v34 = (__int64 *)v58;
        v35 = v59;
        while ( (unsigned __int64)v34 <= v35 )
        {
          v52 = *v34;
          if ( v52 == 0 )
            goto LABEL_40;
          if ( v31 != nullptr )
          {
            if ( *v31 == 0 || (*v31 & 0x10) != 0 )
              goto LABEL_40;
            v36 = *v34;
            v52 = v36;
            if ( (v36 & 1) != 0 )
              goto LABEL_58;
            if ( (v36 & 2) == 0 )
            {
              v61 = v36;
              SKMI_UNSWIZZLE_INVALID_PTE(&v61);
              v25 = v61 >> 16;
              v36 = *(_QWORD *)((v61 >> 16) + SkmiState + 16);
              v52 = v36;
            }
            if ( (v36 & 1) != 0 )
            {
LABEL_58:
              LOBYTE(v37) = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v52, v29, v36);
              v39 = v38 >> 55;
            }
            else
            {
              v37 = (v36 >> 5) & 0x1F;
              v39 = v36 >> 10;
            }
            v30 = ((unsigned __int8)v8 ^ (unsigned __int8)(4 * v39)) & 4;
            v8 ^= v30;
            if ( (ProtectionMask & 2) != 0 && ((*(_BYTE *)v31 & 0x40) == 0 || (v8 & 4) == 0 && a2 == 0) )
            {
              v20 = -1073740284;
              goto LABEL_113;
            }
            v25 = v8 & (*v31 >> 10);
            LOBYTE(v29) = ((unsigned __int8)v8 & (unsigned __int8)(*v31 >> 10) & 1) == 0;
            if ( (ProtectionMask & 4) != 0 )
              v40 = (((v37 & 4) == 0 && (v8 & 4) != 0) & (unsigned __int8)v29) == 0;
            else
              v40 = ((((unsigned __int8)v37 & (unsigned __int8)v8 & 4) != 0) & (unsigned __int8)v29) == 0;
            if ( !v40 )
              ++v53;
            ++v31;
          }
          ++v34;
        }
        v41 = v53;
        if ( v53 != 0 )
        {
          LOBYTE(v25) = v51;
          if ( v51 != -1 )
          {
            a1[2] = 0;
            SkeLowerIrql(v25);
            v41 = v53;
            v51 = -1;
          }
          if ( (ProtectionMask & 4) != 0 )
          {
            v20 = SkmiChargeCommitment(a1, v41);
            if ( v20 < 0 )
              goto LABEL_113;
          }
          v63 = v66;
          v62 = v54;
          v20 = SkmiProtectNtosMemory((__int64)a1, a2, &v63, &v62, a5, &v56);
          if ( v20 < 0 && (ProtectionMask & 4) == 0 )
          {
            SkmiReturnCommitment(a1);
LABEL_113:
            if ( v51 != -1 )
            {
              LOBYTE(v25) = v51;
              a1[2] = 0;
              SkeLowerIrql(v25);
            }
            goto LABEL_115;
          }
          v33 = v51;
        }
        if ( v33 == -1 )
          v51 = SkAcquireSpinLockExclusive(a1 + 2);
        v42 = 0;
        v43 = nullptr;
        if ( v23 != 0 && (*(_BYTE *)v23 & 1) != 0 && (ProtectionMask & 4) == 0 )
        {
          v29 = *(unsigned int *)(v19 + 24) | ((unsigned __int64)(*(_DWORD *)(v19 + 32) & 0xFFF) << 32);
          v25 = v64 + *(unsigned int *)(v19 + 64) - v29;
          v43 = (unsigned int *)(*(_QWORD *)(v23 + 8) + 8 * v25);
        }
        for ( i = (__int64 *)v58; (unsigned __int64)i <= v59; ++i )
        {
          v45 = *i;
          v52 = *i;
          if ( v43 != nullptr )
          {
            if ( (v45 & 1) != 0 )
            {
              LOBYTE(v46) = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v52, v29, v45);
              v48 = v47 >> 55;
            }
            else
            {
              v46 = (v45 >> 5) & 0x1F;
              v48 = v45 >> 10;
            }
            v8 ^= ((unsigned __int8)v8 ^ (unsigned __int8)(4 * v48)) & 4;
            if ( ((unsigned __int8)v46 & (unsigned __int8)v8 & 4) != 0
              && ((unsigned __int8)v8 & (unsigned __int8)((unsigned __int64)*v43 >> 10) & 1) == 0 )
            {
              ++v42;
            }
            v43 += 2;
          }
          v49 = SkmiChangePageProtection((__int64)a1, v19, i, ProtectionMask, (v8 & 2) != 0, (__int64)v71);
          v25 = v8 | 2;
          if ( v49 == 0 )
            v25 = v8;
          v8 = v25;
        }
        if ( (_BYTE)v73 != 0 )
        {
          LOBYTE(v25) = HIBYTE(v73);
          ShvlFlushEntireTb(v25, a1, v30);
        }
        else if ( v72 != 0 )
        {
          v68 = 0;
          v70 = 0;
          v69 = 7;
          if ( HIBYTE(v73) != 0xFF )
          {
            if ( (dword_1401396EC & 0x10000000) == 0 || ShvlpEnteredMinimalDispatchLoop != 0 )
              goto LABEL_107;
            v69 = (1 << (HIBYTE(v73) + 8)) | 0x10 | 7LL;
          }
          ShvlpFlushPartialListTb(&v68, v72, v71);
        }
LABEL_107:
        if ( (v8 & 2) != 0 )
        {
          a1[44] = 0;
          if ( v43 != nullptr )
            SkmiInvalidateVadPagesInRange(a1, v19, v64, v67);
        }
        if ( v42 != 0 )
          SkmiReturnCommitment(a1);
        v20 = 0;
        goto LABEL_113;
      }
    }
    if ( (ProtectionMask & 2) != 0 )
      goto LABEL_29;
    if ( (ProtectionMask & 5) == 5 )
    {
      v20 = -1073741755;
      goto LABEL_115;
    }
    goto LABEL_33;
  }
  v20 = -1073741800;
LABEL_117:
  if ( v65 != 0 )
    SkiAttachProcess(v65);
  *a3 = v66;
  v50 = v55;
  *a4 = v16;
  *a6 = v50;
  return (unsigned int)v20;
}


// ==================== 0x14004d078: SkmmCreateExposedSecureSection ====================
__int64 __fastcall SkmmCreateExposedSecureSection(__int64 a1, __int64 a2, __int64 a3, ULONG a4, _QWORD *a5)
{
  int v7; // eax
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rbx
  unsigned int v11; // r12d
  unsigned __int64 v12; // r15
  char *Pool; // rax
  int v14; // eax
  _OWORD *v15; // rdi
  __int64 v16; // r14
  ULONG v17; // ecx
  __int16 ProtectionMask; // ax
  int v19; // r8d
  unsigned __int64 v20; // rbx
  char *v21; // r13
  int v22; // r8d
  __int64 PteTrace; // rax
  __int64 v24; // rdx
  __int64 v25; // rsi
  PVOID *v26; // rdi
  ULONG v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // r9d
  unsigned __int64 v32; // rax
  _QWORD *StackBase; // rcx
  __int64 v34; // r8
  unsigned int Handle; // eax
  unsigned int v36; // [rsp+30h] [rbp-20h]
  _OWORD *v37; // [rsp+38h] [rbp-18h] BYREF
  __int64 v38; // [rsp+40h] [rbp-10h] BYREF
  char *v39; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  ULONG BackTraceHash; // [rsp+98h] [rbp+48h] BYREF

  BackTraceHash = a4;
  v37 = nullptr;
  v38 = 0;
  *a5 = 0;
  if ( ((a4 - 2) & 0xFFFFFFFD) != 0 )
    return 3221225485LL;
  if ( (*(_BYTE *)(a1 + 384) & 2) == 0 )
    return 3221225506LL;
  if ( (ShvlpHardwareFeatures & 0x80) == 0 )
    return 3225747457LL;
  v7 = SkmmMapDataTransfer(a2, a3, 1, &v38, 0);
  v8 = v38;
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(v38 + 40) >= 0x30u )
    {
      v10 = *(_QWORD *)(v38 + 24);
      v11 = *(_DWORD *)(v10 + 44);
      v8 = v38;
      v36 = *(_DWORD *)(v10 + 40);
      v12 = ((v11 & 0xFFF) + (unsigned __int64)v36 + 4095) >> 12;
      if ( (_DWORD)v12 != 0
        && *(_QWORD *)v10 == 0
        && v11 < 0x1000
        && (*(_BYTE *)(v10 + 10) & 0x16) != 0
        && 8 * v12 + 48 <= *(unsigned int *)(v38 + 40) )
      {
        Pool = (char *)SkAllocatePool(512, 8LL * (unsigned int)v12, 1850764621);
        v39 = Pool;
        if ( Pool == nullptr )
        {
          v9 = 0xC000009A;
          goto LABEL_41;
        }
        memmove(Pool, (const void *)(v10 + 48), 8LL * (unsigned int)v12);
        v14 = SkobCreateObjectEx(0, &SkmiSectionType, 0, &v37);
        v15 = v37;
        v9 = v14;
        if ( v14 >= 0 )
        {
          *v37 = 0;
          v15[1] = 0;
          v16 = SkAllocatePool(512, 8LL * (unsigned int)v12, 1951624525);
          if ( v16 != 0 )
          {
            v17 = BackTraceHash;
            *((_WORD *)v15 + 8) = (v36 + v11) & 0xFFF;
            *((_WORD *)v15 + 9) = v11;
            *((_QWORD *)v15 + 1) = v16;
            *((_DWORD *)v15 + 1) = v12;
            ProtectionMask = SkmiMakeProtectionMask(v17);
            *(_DWORD *)v15 = v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(ProtectionMask << 9)) & 0x1E00;
            SkobReferenceObject(a1);
            *((_QWORD *)v15 + 3) = a1;
            v20 = 2049;
            v21 = &v39[-v16];
            do
            {
              v20 = (*(_QWORD *)&v21[v16] << 12) ^ ((*(_QWORD *)&v21[v16] << 12) ^ v20) & 0xFFF0000000000FFFuLL;
              SkmiClaimPhysicalPage(*(_QWORD *)&v21[v16] & 0xFFFFFFFFFFLL);
              PteTrace = SkmiGetPteTrace(0, v16, v22, v20, *(_QWORD *)v16);
              v25 = PteTrace;
              if ( PteTrace != 0 )
              {
                BackTraceHash = 0;
                v26 = (PVOID *)(PteTrace + 32);
                memset_0((void *)(PteTrace + 32), 0, 0x40u);
                if ( (SkmiFlags & 0x400000) != 0
                  && KeGetPcr()->NtTib.StackBase != nullptr
                  && RtlCaptureStackBackTrace(v27, v24, v26, &BackTraceHash) == 0 )
                {
                  *(_QWORD *)(v25 + 40) = retaddr;
                  *v26 = (PVOID)SkmiGetInstructionPointer(v28, v24, v29, v30);
                }
              }
              v31 = SkiKvaShadowMode;
              v32 = v20;
              if ( (unsigned __int64)v16 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v16 < 0xFFFFF6FB7DBED800uLL )
              {
                StackBase = KeGetPcr()->NtTib.StackBase;
                v24 = StackBase != nullptr ? StackBase[10] : 0LL;
                v34 = *(_QWORD *)(v24 + 216);
                if ( v34 != 0 )
                {
                  *(_QWORD *)(v34 + 8 * ((v16 >> 3) & 0x1FF)) = v20;
                  if ( v31 != 2 && (v20 & 1) != 0 )
                    v32 = v20 | 0x8000000000000000uLL;
                }
              }
              *(_QWORD *)v16 = v32;
              v16 += 8;
              LODWORD(v12) = v12 - 1;
            }
            while ( (_DWORD)v12 != 0 );
            v15 = v37;
            LOBYTE(v24) = 1;
            Handle = SkobCreateHandle(v37, v24, 0, a5);
            v8 = v38;
            v9 = Handle;
          }
          else
          {
            v9 = 0xC000009A;
          }
        }
        SkFreePool(512);
      }
      else
      {
        v15 = v37;
        v9 = 0xC000000D;
      }
      if ( v15 != nullptr )
        SkobDereferenceObject(v15);
      goto LABEL_41;
    }
    v9 = 0xC000000D;
  }
LABEL_41:
  if ( v8 != 0 )
    SkmmUnmapDataTransfer(v8);
  return v9;
}


// ==================== 0x14004d428: SkmmCreateSecureSection ====================
__int64 __fastcall SkmmCreateSecureSection(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v8; // r8
  __int64 result; // rax
  _OWORD *v10; // rbx
  unsigned int v11; // r14d
  unsigned int v12; // edi
  void *Pool; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  _QWORD *v16; // rdi
  unsigned __int64 v17; // rbx
  __int64 PteTrace; // rax
  __int64 v19; // r13
  PVOID *v20; // r15
  ULONG v21; // edx
  ULONG v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  int v26; // r9d
  unsigned __int64 v27; // rax
  _QWORD *StackBase; // rcx
  __int64 v29; // rdx
  ULONG BackTraceHash; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  _OWORD *v32; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v8 = a1;
  LOBYTE(a1) = *((_BYTE *)KeGetPcr()->NtTib.StackBase + 96);
  v32 = nullptr;
  result = SkobCreateObjectEx(a1, &SkmiSectionType, v8, &v32);
  if ( (int)result >= 0 )
  {
    v10 = v32;
    v11 = (a3 >> 12) + ((a3 & 0xFFF) != 0);
    *v32 = 0;
    v10[1] = 0;
    if ( a3 > (unsigned __int64)v11 << 12 )
    {
      v12 = 0xC00000F1;
LABEL_34:
      SkobDereferenceObject(v10);
      return v12;
    }
    Pool = (void *)SkAllocatePool(512, 8LL * v11, 1951624525);
    v14 = (__int64)Pool;
    if ( Pool == nullptr )
    {
      v12 = 0xC000009A;
      goto LABEL_34;
    }
    if ( a2 == 0 )
      memset_0(Pool, 0, 8LL * v11);
    *((_QWORD *)v10 + 1) = v14;
    *((_DWORD *)v10 + 1) = v11;
    *(_DWORD *)v10 ^= ((unsigned __int8)*(_DWORD *)v10 ^ (unsigned __int8)(2 * SkmiMakeProtectionMask(a4))) & 0x1E;
    if ( a2 != 0 )
      v16 = (_QWORD *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    else
      v16 = nullptr;
    v17 = 2049;
    v31 = 2049;
    while ( v11 != 0 )
    {
      if ( v16 != nullptr )
      {
        v17 = *v16 & 0xFFFFFFFFFF000LL | v17 & 0xFFF0000000000FFFuLL;
        v31 = v17;
        ++v16;
      }
      else
      {
        if ( (unsigned int)SkmiAllocateZeroedPage(0, &v31) == 0 )
        {
          v10 = v32;
          v12 = 0xC0000017;
          goto LABEL_34;
        }
        v17 = v31;
      }
      PteTrace = SkmiGetPteTrace(0, v14, v15, v17, *(_QWORD *)v14);
      v19 = PteTrace;
      if ( PteTrace != 0 )
      {
        v20 = (PVOID *)(PteTrace + 32);
        BackTraceHash = 0;
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0 )
        {
          if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v22, v21, v20, &BackTraceHash) == 0 )
          {
            *(_QWORD *)(v19 + 40) = retaddr;
            *v20 = (PVOID)SkmiGetInstructionPointer(v24, v23, v15, v25);
          }
          v17 = v31;
        }
      }
      v26 = SkiKvaShadowMode;
      v27 = v17;
      if ( (unsigned __int64)v14 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v14 < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
          v29 = StackBase[10];
        else
          v29 = 0;
        v15 = *(_QWORD *)(v29 + 216);
        v17 = v31;
        if ( v15 != 0 )
        {
          *(_QWORD *)(v15 + 8 * ((v14 >> 3) & 0x1FF)) = v31;
          if ( v26 != 2 && (v17 & 1) != 0 )
            v27 = v17 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v14 = v27;
      v14 += 8;
      --v11;
    }
    *a5 = v32;
    return 0;
  }
  return result;
}


// ==================== 0x14004d6e0: SkmmProbeSecureSectionPages ====================
__int64 __fastcall SkmmProbeSecureSectionPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char ProtectionMask; // al
  char v6; // cl
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r11
  int v10; // r10d
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int16 v13; // r9
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r10
  unsigned int v19; // eax
  __int64 *v20; // r9
  _QWORD *i; // rcx
  __int64 v22; // rax

  ProtectionMask = SkmiMakeProtectionMask(4u);
  v10 = *(_DWORD *)v9 >> 9;
  if ( (v10 & 0xF) == 8
    || (unsigned __int8)(ProtectionMask & 4) > (unsigned __int8)(v6 & v10)
    || (unsigned __int8)(ProtectionMask & 2) > (unsigned __int8)(v10 & 2) )
  {
    return 3221225506LL;
  }
  v11 = *(unsigned __int16 *)(v9 + 18);
  v12 = v11 + v8;
  if ( v11 + v8 < v11 )
    return 3221225714LL;
  v13 = v11 + v8;
  v14 = v12 >> 12;
  v15 = (v12 & 0xFFF) + a5 + 4095LL;
  v16 = *(unsigned int *)(v9 + 4);
  v17 = v15 >> 12;
  if ( v14 > v16 )
    return 3221225485LL;
  v18 = v14 + (unsigned int)v17;
  if ( v18 > v16 )
    return 3221225485LL;
  if ( v18 == v16 )
  {
    v19 = *(unsigned __int16 *)(v9 + 16);
    if ( (_WORD)v19 != 0 && ((v13 + (_WORD)a5) & 0xFFFu) > v19 )
      return 3221225485LL;
  }
  if ( *(_DWORD *)(v7 + 40) >> 12 < (unsigned int)v17 )
    return 3221225485LL;
  *(_DWORD *)(v7 + 40) = a5;
  *(_DWORD *)(v7 + 44) = v13 & 0xFFF;
  v20 = (__int64 *)(v7 + 48);
  for ( i = (_QWORD *)(*(_QWORD *)(v9 + 8) + 8 * v14); (_DWORD)v17 != 0; LODWORD(v17) = v17 - 1 )
  {
    v22 = *i++ >> 12;
    *v20++ = v22 & 0xFFFFFFFFFFLL;
  }
  *(_WORD *)(v7 + 10) |= 2u;
  return 0;
}


// ==================== 0x14004d828: SkmmReferenceSecureSection ====================
__int64 __fastcall SkmmReferenceSecureSection(int a1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v7; // rcx
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v8[0] = 0;
  result = SkobReferenceObjectByHandle(a1, a2, 0, (unsigned int)&SkmiSectionType, (__int64)v8, 0);
  if ( (int)result >= 0 )
  {
    v7 = v8[0];
    *a3 = v8[0];
    *a4 = (unsigned __int64)*(unsigned int *)(v7 + 4) << 12;
  }
  return result;
}


// ==================== 0x14004ec58: SkmiAddSecureImageToNtTable ====================
__int64 __fastcall SkmiAddSecureImageToNtTable(__int64 a1)
{
  int ImageAttestationData; // ebx
  __int64 NtDriverTableEntry; // rax
  __int64 v5; // rdi
  void *Pool; // rbp
  void *v7; // rbx
  int v8; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int8 v9; // [rsp+34h] [rbp-64h]
  _BYTE Src[75]; // [rsp+35h] [rbp-63h] BYREF

  memset_0(&v8, 0, 0x48u);
  if ( (SkmiFlags & 0x10) == 0 )
    return 0;
  if ( (*(_DWORD *)a1 & 0x20) == 0 )
    return 3221225860LL;
  ImageAttestationData = SkciQueryImageAttestationData(*(_QWORD *)(a1 + 144), 0, 0, 0, 0);
  if ( ImageAttestationData >= 0 )
  {
    NtDriverTableEntry = SkAllocateNtDriverTableEntry();
    v5 = NtDriverTableEntry;
    if ( NtDriverTableEntry != 0 )
    {
      ImageAttestationData = SkciQueryImageAttestationData(
                               *(_QWORD *)(a1 + 144),
                               &v8,
                               NtDriverTableEntry + 48,
                               NtDriverTableEntry + 64,
                               NtDriverTableEntry + 80);
      if ( ImageAttestationData >= 0 )
      {
        Pool = (void *)SkAllocatePool(512, *(unsigned int *)(a1 + 200), 1229483341);
        if ( Pool != nullptr )
        {
          v7 = (void *)SkAllocatePool(512, v9, 1229483341);
          if ( v7 != nullptr )
          {
            memmove(Pool, *(const void **)(a1 + 192), *(unsigned int *)(a1 + 200));
            memmove(v7, Src, v9);
            *(_DWORD *)(v5 + 24) = *(_DWORD *)(a1 + 204);
            *(_QWORD *)(v5 + 32) = Pool;
            *(_DWORD *)(v5 + 28) = v8;
            *(_QWORD *)(v5 + 40) = v7;
            if ( *(_DWORD *)(a1 + 160) != 0 )
              *(_DWORD *)(v5 + 16) |= 0x40000000u;
            ImageAttestationData = SkAddRuntimeDriverToNtTable(v5);
            if ( ImageAttestationData == 0 )
              return (unsigned int)ImageAttestationData;
          }
          else
          {
            ImageAttestationData = -1073741670;
            SkFreePool(512);
          }
        }
        else
        {
          ImageAttestationData = -1073741670;
        }
      }
      SkFreeNtDriverTableEntry(v5);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)ImageAttestationData;
}


// ==================== 0x14004f474: SkmiCanWriteImagePage ====================
__int64 __fastcall SkmiCanWriteImagePage(unsigned __int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = a2[1];
  v4 = 0;
  v13 = 0;
  result = SkobReferenceObjectByHandleUnsafe(v3, a2, &v13);
  if ( (int)result >= 0 )
  {
    v7 = v13;
    if ( (*(_DWORD *)(v13 + 156) & 0xA) == 0 )
    {
      if ( a1 > 0xFFFFFFFFFFLL )
      {
        SKMI_PAGE_SECURITY(60, a1, 0, 0);
LABEL_5:
        v4 = 0xC000000D;
LABEL_22:
        SkobDereferenceObject(v7);
        return v4;
      }
      v8 = *(_QWORD *)(8 * a1 - 0x180000000000LL);
      if ( v8 >> 61 == 5 )
      {
        v9 = *a2 >> 12;
        if ( (v8 & 0x1000000000000LL) != 0 )
        {
          if ( v9 == (v8 & 0xFFFFF) )
          {
            v10 = *(_QWORD *)(SkmiImageTable + 8 * ((v8 >> 20) & 0xFFFFFFF));
            v11 = 0;
            v7 = v13;
            if ( v10 >= 0xFFFF800000000000uLL )
              v11 = v10;
            if ( v13 == v11 )
              goto LABEL_22;
            SKMI_IMAGE_SECURITY(63, v9, v13, a1, 0);
          }
          else
          {
            SKMI_IMAGE_SECURITY(62, v9, v13, a1, 0);
          }
        }
        else
        {
          if ( v9 >= *(unsigned int *)(v13 + 4) )
          {
            SKMI_IMAGE_SECURITY(30, v9, v13, 0, 0);
            goto LABEL_5;
          }
          v12 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * v9);
          v14 = v12;
          if ( (v12 & 1) != 0 && ((v12 >> 12) & 0xFFFFFFFFFFLL) == a1 )
          {
            v7 = v13;
            goto LABEL_22;
          }
          v7 = v13;
          SKMI_IMAGE_SECURITY(31, v9, v13, 0, (__int64)&v14);
        }
      }
      else
      {
        SKMI_PAGE_SECURITY(61, a1, 0, 0);
      }
    }
    v4 = 0xC0000005;
    goto LABEL_22;
  }
  return result;
}


// ==================== 0x14004f624: SkmiCaptureAndValidateImageData ====================
__int64 __fastcall SkmiCaptureAndValidateImageData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        size_t *a8,
        _QWORD *a9)
{
  _QWORD *v9; // r15
  __int64 v10; // rbx
  size_t *v11; // r12
  int v14; // edi
  int v15; // ecx
  size_t v16; // rsi
  char *IndependentPages; // rax
  char *v18; // rbp
  _QWORD *v19; // rcx

  v9 = (_QWORD *)a7;
  v10 = 0;
  v11 = a8;
  a7 = 0;
  *v9 = 0;
  *v11 = 0;
  v14 = SkmmMapDataTransfer(a2, a3, 1, &a7, 0);
  if ( v14 >= 0 )
  {
    v10 = a7;
    v15 = *(_DWORD *)(a7 + 44);
    if ( v15 == (a4 & 0xFFF) && (a5 == 0 || *(_DWORD *)(a7 + 40) == a5) )
    {
      v16 = ((v15 & 0xFFF) + *(unsigned int *)(a7 + 40) + 4095LL) & 0x3FFFFF000LL;
      IndependentPages = (char *)SkmmAllocateIndependentPages(v16);
      v18 = IndependentPages;
      if ( IndependentPages != nullptr )
      {
        memmove(IndependentPages, (const void *)(*(_QWORD *)(v10 + 24) & 0xFFFFFFFFFFFFF000uLL), v16);
        v14 = SkciValidateImageData(*(_QWORD *)(a1 + 144), v18, v16, (unsigned int)(a4 >> 12), a6);
        if ( v14 < 0 )
        {
          SkmmFreeIndependentPages(v18, v16);
        }
        else
        {
          v19 = a9;
          *v9 = &v18[*(unsigned int *)(v10 + 44)];
          *v11 = v16;
          if ( v19 != nullptr )
            *v19 = *(unsigned int *)(v10 + 40);
        }
      }
      else
      {
        v14 = -1073741670;
      }
    }
    else
    {
      SKMI_SECURITY(52, 4095);
      v14 = -1073741819;
    }
  }
  if ( v10 != 0 )
    SkmmUnmapDataTransfer(v10);
  return (unsigned int)v14;
}


// ==================== 0x14004f7a4: SkmiCaptureAndValidateImageIat ====================
__int64 __fastcall SkmiCaptureAndValidateImageIat(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v4; // rbx
  int v7; // eax
  __int64 v8; // rsi
  unsigned int v9; // edi
  size_t v10; // rdi
  const void *v11; // r15
  _QWORD *Pool; // rax
  __int64 v13; // rdx
  unsigned int v14; // r11d
  unsigned int v15; // r8d
  __int64 i; // r9
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r10
  __int64 Nar; // rax
  __int64 v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = nullptr;
  v21[0] = 0;
  v7 = SkmmMapDataTransfer(a1, a2, 1, v21, 0);
  v8 = v21[0];
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = *(unsigned int *)(v21[0] + 40);
    v11 = *(const void **)(v21[0] + 24);
    Pool = (_QWORD *)SkAllocatePool(512, v10, 542392649);
    v4 = Pool;
    if ( Pool != nullptr )
    {
      memmove(Pool, v11, v10);
      v13 = 0;
      v14 = (unsigned int)v10 >> 3;
      v15 = 0;
      for ( i = 0; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      {
        v17 = v4[i];
        if ( v17 != 0 )
        {
          if ( v13 == 0 || (v18 = *(_QWORD *)(v13 + 24), v17 < v18) || v17 >= v18 + v15 )
          {
            Nar = SkmiLocateNar(v17);
            v13 = Nar;
            if ( Nar == 0 || (*(_BYTE *)(Nar + 94) & 6) != 2 )
            {
              v9 = 0xC0000225;
              goto LABEL_18;
            }
            v15 = *(_DWORD *)(Nar + 80) << 12;
          }
        }
      }
      *a3 = v4;
      if ( a4 != nullptr )
        *a4 = v10;
      v4 = nullptr;
      v9 = 0;
    }
    else
    {
      v9 = 0xC000009A;
    }
  }
LABEL_18:
  if ( v8 != 0 )
    SkmmUnmapDataTransfer(v8);
  if ( v4 != nullptr )
    SkFreePool(512);
  return v9;
}


// ==================== 0x14004fae0: SkmiCaptureSecureImageIat ====================
__int64 __fastcall SkmiCaptureSecureImageIat(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != *a2 )
    return 3221225496LL;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 == 0 )
    return 3221225504LL;
  if ( v2 != *(_QWORD *)(v5 + 40) )
  {
    SKMI_IMAGE_SECURITY(50, 0, v5, 0, 0);
    return 3221225496LL;
  }
  if ( (int)SkmiChangeCapturedIat(*(_QWORD *)(a1 + 56)) >= 0 )
    SkmiApplyImportOptimizationToPrivatePages(a1, *(_QWORD *)(v5 + 232));
  return 0;
}


// ==================== 0x14005027c: SkmiDeleteImage ====================
__int64 __fastcall SkmiDeleteImage(ULONG_PTR BugCheckParameter3)
{
  if ( *(_DWORD *)(BugCheckParameter3 + 72) != 0 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0xDA18u, BugCheckParameter3, *(unsigned int *)(BugCheckParameter3 + 72));
  if ( *(_QWORD *)(BugCheckParameter3 + 168) != 0 )
    SkFreePool(512);
  if ( *(_QWORD *)(BugCheckParameter3 + 96) != 0 )
    SkFreePool(1);
  if ( *(_QWORD *)(BugCheckParameter3 + 144) != 0 )
    SkciFreeImageContext();
  if ( *(__int64 *)(BugCheckParameter3 + 80) < 0 )
    SkFreePool(512);
  if ( *(_QWORD *)(BugCheckParameter3 + 192) != 0 )
    SkFreePool(1);
  if ( *(_QWORD *)(BugCheckParameter3 + 232) != 0 )
    SkmiFreeDynamicRelocationInfo();
  SkmmFreeSparseTableEntry(&SkmiImageTable, *(unsigned int *)(BugCheckParameter3 + 64));
  return SkmiDeleteSection(BugCheckParameter3);
}


// ==================== 0x140050514: SkmiInitializeImageSupport ====================
_BOOL8 SkmiInitializeImageSupport()
{
  __int64 *SystemPtes; // rax
  int v1; // r8d
  __int64 v2; // rbx
  __int64 PteTrace; // rax
  __int64 v4; // rdi
  PVOID *v5; // rsi
  ULONG v6; // edx
  ULONG v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  __int64 v13; // r9
  _QWORD *StackBase; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  SkmiReservedImagePageLock = 0;
  v21 = ((unsigned __int64)(word_140141AB8 & 1) << 8) | 0x8000000000000063uLL;
  SkmiReservedImageTransferLock = 0;
  if ( (unsigned int)SkmiAllocateSinglePage(0, &v21) == 0 )
    return false;
  SkmiReservedImageTransferPte = SkmiAllocateSystemPtes(&SkmiSystemPtes, 506);
  if ( SkmiReservedImageTransferPte == 0 )
    return false;
  SkmiReservedImageTransferMdl = SkAllocatePool(512, 4096, 1818512722);
  if ( SkmiReservedImageTransferMdl == 0 )
    return false;
  SystemPtes = (__int64 *)SkmiAllocateSystemPtes(&SkmiSystemPtes, 1);
  v2 = (__int64)SystemPtes;
  if ( SystemPtes == nullptr )
    return false;
  PteTrace = SkmiGetPteTrace(0, (_DWORD)SystemPtes, v1, v21, *SystemPtes);
  v4 = PteTrace;
  if ( PteTrace != 0 )
  {
    v5 = (PVOID *)(PteTrace + 32);
    BackTraceHash = 0;
    memset_0((void *)(PteTrace + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0
      && KeGetPcr()->NtTib.StackBase != nullptr
      && RtlCaptureStackBackTrace(v7, v6, v5, &BackTraceHash) == 0 )
    {
      *(_QWORD *)(v4 + 40) = retaddr;
      *v5 = (PVOID)SkmiGetInstructionPointer(v9, v8, v10, v11);
    }
  }
  v12 = v21;
  v13 = (unsigned int)SkiKvaShadowMode;
  if ( (unsigned __int64)v2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v2 < 0xFFFFF6FB7DBED800uLL )
  {
    StackBase = KeGetPcr()->NtTib.StackBase;
    if ( StackBase != nullptr )
      v15 = StackBase[10];
    else
      v15 = 0;
    v16 = *(_QWORD *)(v15 + 216);
    if ( v16 != 0 )
    {
      v17 = v21;
      *(_QWORD *)(v16 + 8 * ((v2 >> 3) & 0x1FF)) = v21;
      if ( (_DWORD)v13 != 2 && (v17 & 1) != 0 )
        v12 = v17 | 0x8000000000000000uLL;
    }
  }
  *(_QWORD *)v2 = v12;
  SkmiReservedImagePage = v2 << 25 >> 16;
  return (int)SkmmCreateSparseTable(&SkmiImageTable, 0x10000000, 0, v13) >= 0;
}


// ==================== 0x14005070c: SkmiInvalidateImagePage ====================
__int64 __fastcall SkmiInvalidateImagePage(ULONG_PTR BugCheckParameter3, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int v10; // edi
  unsigned __int64 *v11; // r15
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  unsigned int v14; // r10d
  __int64 v15; // r9
  __int64 v16; // r11
  unsigned __int64 v17; // rdi
  __int64 DataTraceEntry; // rax
  __int64 v19; // r8
  __int64 v20; // rbx
  PVOID *v21; // rsi
  ULONG v22; // edx
  ULONG v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r15
  unsigned __int64 v29; // rbx
  __int64 v30; // rdi
  int v31; // r8d
  __int64 v32; // rax
  unsigned __int64 v33; // rbx
  __int64 PteTrace; // rax
  __int64 v35; // r14
  PVOID *v36; // rsi
  ULONG v37; // edx
  ULONG v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // r9d
  unsigned __int64 v44; // rax
  _QWORD *StackBase; // rax
  __int64 v46; // r8
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // [rsp+30h] [rbp-10h] BYREF
  __int64 CurrentIrql; // [rsp+38h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v51; // [rsp+88h] [rbp+48h] BYREF
  ULONG BackTraceHash; // [rsp+90h] [rbp+50h] BYREF
  ULONG v53; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(unsigned int *)(a2 + 4);
  v51 = 0;
  if ( a3 >= v3 )
  {
    SKMI_IMAGE_SECURITY(9, 0, a2, a3, 0);
    return 3221225485LL;
  }
  SkmiPushDataTraceState(a2, &v51);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2u);
  v10 = SkmiLockImagePage(v8, (unsigned int)a3, BugCheckParameter3, 1);
  if ( v10 >= 0 )
  {
    SkpgSynchronizeWithExtentChecks();
    if ( BugCheckParameter3 > 0xFFFFFFFFFFLL )
      __fastfail(0x3Fu);
    v11 = (unsigned __int64 *)(8 * BugCheckParameter3 - 0x180000000000LL);
    v12 = *v11;
    if ( (*v11 & 0x1000000000000LL) != 0 )
    {
      v13 = SkmiLockImageIndex((v12 >> 20) & 0xFFFFFFF);
      if ( (*(_DWORD *)v13 & 0x100000) != 0 )
      {
        SkmiUnlockImageIndex(v14);
        SkmiDecrementDefunctPageCount(v16);
      }
      else
      {
        _InterlockedDecrement64((volatile signed __int64 *)(v13 + 72));
        SkmiUnlockImageIndex(v14);
      }
      v17 = v12 & 0xEFFE000000000000uLL;
      DataTraceEntry = SkmiAllocateDataTraceEntry(0, 0, *v11, v15);
      v20 = DataTraceEntry;
      if ( DataTraceEntry != 0 )
      {
        v21 = (PVOID *)(DataTraceEntry + 32);
        *(_QWORD *)(DataTraceEntry + 16) = v19;
        *(_QWORD *)(DataTraceEntry + 24) = v17;
        *(_QWORD *)DataTraceEntry = (__int64)(8 * BugCheckParameter3) >> 3;
        *(_BYTE *)(DataTraceEntry + 8) = 2;
        BackTraceHash = 0;
        memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v23, v22, v21, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v20 + 40) = retaddr;
          *v21 = (PVOID)SkmiGetInstructionPointer(v25, v24, v26, v27);
        }
      }
      *v11 = v17;
      v10 = 0;
    }
    else
    {
      v28 = *(_QWORD *)(a2 + 8) + 8 * a3;
      v29 = *(_QWORD *)v28;
      v48 = *(_QWORD *)v28;
      v30 = v12 & 0xFFFFFFFFFFFFLL;
      if ( v30 != 0 )
      {
        SKMI_IMAGE_SECURITY(26, a3, a2, v30, (__int64)&v48);
        v10 = -1073741757;
      }
      else
      {
        v10 = 0;
        v48 = v29 & 0xFFFFFFFFFFFFFFFEuLL;
        SKMI_SWIZZLE_INVALID_PTE(&v48);
        v29 = v48;
      }
      v32 = *(_QWORD *)v28;
      v33 = v29 & 0xFFFFFFFFFFFFFFFDuLL;
      v48 = v33;
      PteTrace = SkmiGetPteTrace(0, v28, v31, v33, v32);
      v35 = PteTrace;
      if ( PteTrace != 0 )
      {
        v53 = 0;
        v36 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v38, v37, v36, &v53) == 0 )
        {
          *(_QWORD *)(v35 + 40) = retaddr;
          *v36 = (PVOID)SkmiGetInstructionPointer(v40, v39, v41, v42);
        }
      }
      v43 = SkiKvaShadowMode;
      v44 = v33;
      v9 = 0xFFFFF6FB7DBED000uLL;
      if ( (unsigned __int64)v28 >= 0xFFFFF6FB7DBED000uLL )
      {
        v9 = 0xFFFFF6FB7DBED800uLL;
        if ( (unsigned __int64)v28 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          v9 = StackBase != nullptr ? StackBase[10] : 0LL;
          v46 = *(_QWORD *)(v9 + 216);
          v44 = v33;
          if ( v46 != 0 )
          {
            v47 = v48;
            *(_QWORD *)(v46 + 8 * ((v28 >> 3) & 0x1FF)) = v48;
            v44 = v33;
            if ( v43 != 2 && (v47 & 1) != 0 )
            {
              v9 = 0x8000000000000000uLL;
              v44 = v47 | 0x8000000000000000uLL;
            }
          }
        }
      }
      *(_QWORD *)v28 = v44;
      if ( v10 < 0 )
        goto LABEL_35;
    }
    SkmiReleasePhysicalPage(BugCheckParameter3);
  }
LABEL_35:
  LOBYTE(v9) = CurrentIrql;
  SkeLowerIrql(v9);
  SkmiPopDataTraceState(v51);
  return (unsigned int)v10;
}


// ==================== 0x140050a40: SkmiLockImageExclusive ====================
__int64 __fastcall SkmiLockImageExclusive(__int64 a1)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 136), 0x80000000, 0) == 0 )
    return 0;
  SKMI_IMAGE_SECURITY(3, 0, a1, 0, 0);
  return 3221225506LL;
}


// ==================== 0x140050a80: SkmiLockImageShared ====================
__int64 __fastcall SkmiLockImageShared(__int64 a1)
{
  signed __int32 v1; // edx
  signed __int32 v2; // eax

  v1 = *(_DWORD *)(a1 + 136);
  while ( 1 )
  {
    v2 = v1;
    if ( v1 < 0 )
      break;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 136), v1 + 1, v1);
    if ( v2 == v1 )
      return 0;
  }
  SKMI_IMAGE_SECURITY(1, 0, a1, 0, 0);
  return 3221225506LL;
}


// ==================== 0x140050acc: SkmiMapImageInProcess ====================
__int64 __fastcall SkmiMapImageInProcess(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4, unsigned int a5, int a6)
{
  unsigned int v6; // ebx
  __int64 v8; // rsi
  __int64 v9; // r14
  int v10; // edx
  ULONG v11; // r13d
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 result; // rax
  __int64 v15; // rcx
  BOOL v16; // r10d
  _QWORD *v17; // r8
  unsigned int v18; // esi
  __int64 i; // r9
  unsigned __int64 v20; // rdx
  int LockedVad; // edi
  int v22; // edx
  __int64 v23; // rsi
  __int64 Pool; // rax
  _QWORD *v25; // rax
  unsigned int v26; // eax
  int v27; // eax
  unsigned __int64 v28; // r13
  int v29; // edx
  int v30; // r8d
  __int64 v31; // r13
  unsigned __int64 v32; // r12
  int v33; // r15d
  __int64 v34; // r14
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rdi
  __int64 PteTrace; // rax
  unsigned __int64 v40; // r10
  unsigned __int64 v41; // r11
  __int64 v42; // r13
  PVOID *v43; // rsi
  ULONG v44; // edx
  ULONG v45; // ecx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  _QWORD *StackBase; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r13
  unsigned __int64 v54; // rdi
  __int64 v55; // r12
  __int64 v56; // rax
  ULONG v57; // edx
  ULONG v58; // ecx
  __int64 v59; // rsi
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  int v63; // r8d
  _QWORD *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rax
  bool v68; // [rsp+30h] [rbp-50h]
  char v69; // [rsp+31h] [rbp-4Fh]
  ULONG BackTraceHash; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v71; // [rsp+38h] [rbp-48h] BYREF
  BOOL v72; // [rsp+40h] [rbp-40h]
  unsigned __int64 v73; // [rsp+48h] [rbp-38h]
  int v74; // [rsp+50h] [rbp-30h]
  __int64 v75; // [rsp+58h] [rbp-28h] BYREF
  __int64 v76; // [rsp+60h] [rbp-20h]
  unsigned __int64 v77; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v78; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  _DWORD *v80; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v81; // [rsp+D0h] [rbp+50h]
  unsigned int v82; // [rsp+D8h] [rbp+58h]

  v82 = a4;
  v81 = a3;
  v80 = a2;
  v6 = 0;
  v8 = a4;
  v9 = (__int64)a2;
  BackTraceHash = 0;
  v10 = *a2;
  v11 = 0;
  v75 = 0;
  v68 = false;
  v69 = 0;
  v12 = 0;
  v71 = 0;
  v76 = 0;
  v13 = 0;
  v74 = (SkmiPatchFlags & 1) != 0 ? SkmiHotPatchAddressReservePages : 0;
  v77 = (unsigned __int64)qword_140141AA8 >> 12;
  if ( (v10 & 0x20) == 0 )
    return 3221225485LL;
  a6 &= 1u;
  if ( a6 == 0 && ((*(_BYTE *)(v9 + 156) & 2) == 0 || (v10 & 0x4000) != 0) )
  {
    v15 = 27;
LABEL_6:
    SKMI_BAD_IMAGE(v15);
    return 3221225595LL;
  }
  if ( (v10 & 0x40) != 0 && a1 != PsIumSystemProcess )
  {
    v15 = 47;
    goto LABEL_6;
  }
  result = SkmiLockImageShared(v9);
  if ( (int)result >= 0 )
  {
    v16 = false;
    v72 = false;
    if ( a1 != PsIumSystemProcess && v81 != *(_QWORD *)(v9 + 40) )
    {
      v16 = (*(_DWORD *)v9 & 0x180) != 0;
      v72 = v16;
    }
    v17 = (_QWORD *)(*(_QWORD *)(v9 + 8) + 8 * v8);
    v18 = a5;
    v78 = v17;
    if ( a5 != 0 )
    {
      for ( i = a5; i != 0; --i )
      {
        v20 = *v17;
        if ( (*v17 & 0x10) == 0 && (((v20 >> 5) & 4) != 0 || (v20 & 8) != 0 || ((v20 >> 10) & v16) != 0) )
          ++v12;
        ++v17;
      }
      v75 = v12;
    }
    LockedVad = SkmiChargeCommitment(a1, v12);
    if ( LockedVad < 0 )
      goto LABEL_101;
    if ( a1 != PsIumSystemProcess && a6 == 0 && v82 == 0 && v18 >= *(_DWORD *)(v9 + 4) )
    {
      v68 = v74 != 0;
      v11 = v74 != 0 ? v74 : 0;
      BackTraceHash = v11;
      if ( (_DWORD)v77 != 0 )
      {
        v11 += v77;
        v69 = 1;
        BackTraceHash = v11;
        v68 = v74 != 0;
      }
    }
    v22 = (v18 + v11) << 12;
    if ( v68 )
    {
      LockedVad = SkmiCreateLockedVad(v81, v22, 0, 80, (__int64)&v71);
      if ( LockedVad >= 0 )
      {
        v23 = v71;
        *(_QWORD *)(v71 + 48) |= 0x80000000000000uLL;
        *(_QWORD *)(v23 + 72) = 0;
        Pool = SkAllocatePool(512, 160, 1718579792);
        v76 = Pool;
        v13 = Pool;
        if ( Pool == 0 )
        {
          LockedVad = -1073741670;
          goto LABEL_97;
        }
        *(_QWORD *)(Pool + 16) = v23;
        *(_DWORD *)(Pool + 8) = 1;
        *(_QWORD *)(Pool + 24) = v23;
        v25 = (_QWORD *)(Pool + 40);
        v25[1] = v25;
        *v25 = v25;
        *(_QWORD *)(v13 + 152) = 0;
        *(_QWORD *)v13 = *(_QWORD *)(v23 + 72);
        *(_QWORD *)(v23 + 72) = v13;
LABEL_36:
        *(_QWORD *)(v23 + 48) &= 0xFFFF8FFFFFFFFFFFuLL;
        v26 = v82;
        *(_QWORD *)(v23 + 56) = v9;
        *(_DWORD *)(v23 + 64) = v26;
        v27 = 0;
        *(_DWORD *)(v23 + 68) = 0;
        if ( v72 )
        {
          *(_DWORD *)(v23 + 68) = 1;
          v27 = 1;
        }
        if ( v11 != 0 )
          *(_DWORD *)(v23 + 68) = v27 | 2;
        if ( (unsigned int)SkmiTryInsertVad(a1, v23) == 0 )
        {
          SkmiUnlockAndDereferenceVad(v23);
          LockedVad = -1073741800;
LABEL_99:
          if ( v75 != 0 )
            SkmiReturnCommitment(a1);
LABEL_101:
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 136));
          return (unsigned int)LockedVad;
        }
        v28 = *(unsigned int *)(v23 + 24) | ((unsigned __int64)(*(_DWORD *)(v23 + 32) & 0xFFF) << 32);
        v29 = *(_DWORD *)(v23 + 24);
        v73 = *(unsigned int *)(v23 + 28) | ((unsigned __int64)(*(_DWORD *)(v23 + 32) & 0xFFF000) << 20);
        LockedVad = SkmiCommitVirtualPageTables(a1, v29, v73, 0);
        if ( LockedVad >= 0 )
        {
          v75 = ((v23 - qword_140141880) << 16) | 0x3402;
          SKMI_SWIZZLE_INVALID_PTE(&v75);
          v77 = 12290;
          SKMI_SWIZZLE_INVALID_PTE(&v77);
          v31 = v28 & 0xFFFFFFFFFLL;
          v32 = 8 * v31 - 0x98000000000LL;
          v73 = 8 * (v73 & 0xFFFFFFFFFLL) - 8LL * BackTraceHash - 0x98000000000LL;
          if ( v32 <= v73 )
          {
            v33 = a6;
            v34 = (__int64)&v78[-v31 + 0x13000000000LL];
            do
            {
              v35 = *(_QWORD *)(v34 + v32);
              v36 = (v35 >> 5) & 0x1F;
              if ( ((v35 >> 5) & 0x1F) != 0 && v33 != 0 )
                LODWORD(v36) = 1;
              if ( (v35 & 8) != 0 )
              {
                v37 = v77;
              }
              else
              {
                v37 = v75;
                if ( (v36 & 4) != 0 )
                  LODWORD(v36) = v36 | 5;
              }
              v38 = v37 & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (unsigned int)v36);
              PteTrace = SkmiGetPteTrace(0, v32, v30, v38, *(_QWORD *)v32);
              v42 = PteTrace;
              if ( PteTrace != 0 )
              {
                BackTraceHash = 0;
                v43 = (PVOID *)(PteTrace + 32);
                memset_0((void *)(PteTrace + 32), 0, 0x40u);
                if ( (SkmiFlags & 0x400000) != 0
                  && KeGetPcr()->NtTib.StackBase != nullptr
                  && RtlCaptureStackBackTrace(v45, v44, v43, &BackTraceHash) == 0 )
                {
                  *(_QWORD *)(v42 + 40) = retaddr;
                  *v43 = (PVOID)SkmiGetInstructionPointer(v47, v46, v48, v49);
                }
                v40 = v73;
                v41 = 0xFFFFF6FB7DBED800uLL;
              }
              v30 = SkiKvaShadowMode;
              if ( v32 >= 0xFFFFF6FB7DBED000uLL && v32 < v41 )
              {
                StackBase = KeGetPcr()->NtTib.StackBase;
                v51 = StackBase != nullptr ? StackBase[10] : 0LL;
                v52 = *(_QWORD *)(v51 + 216);
                if ( v52 != 0 )
                {
                  *(_QWORD *)(v52 + 8 * (((__int64)v32 >> 3) & 0x1FF)) = v38;
                  if ( v30 != 2 && (v38 & 1) != 0 )
                    v38 |= 0x8000000000000000uLL;
                }
              }
              *(_QWORD *)v32 = v38;
              v32 += 8LL;
            }
            while ( v32 <= v40 );
            v23 = v71;
            v9 = (__int64)v80;
            v13 = v76;
          }
          if ( v69 != 0 && (dword_140141ABC & 2) != 0 )
          {
            v53 = (qword_140141AB0 & 0xFFFFFFFFFFLL) << 12;
            v54 = v53 | 0x100000000000025LL;
            v55 = v32 + 8 * ((unsigned __int64)(unsigned int)dword_140141A98 >> 12);
            v56 = SkmiGetPteTrace(0, v55, v30, ((_DWORD)qword_140141AB0 << 12) | 0x25u, *(_QWORD *)v55);
            v76 = v56;
            if ( v56 != 0 )
            {
              LODWORD(v80) = 0;
              memset_0((void *)(v56 + 32), 0, 0x40u);
              if ( (SkmiFlags & 0x400000) != 0 )
              {
                if ( KeGetPcr()->NtTib.StackBase != nullptr )
                {
                  v59 = v76;
                  if ( RtlCaptureStackBackTrace(v58, v57, (PVOID *)(v76 + 32), (PULONG)&v80) == 0 )
                  {
                    *(_QWORD *)(v59 + 40) = retaddr;
                    *(_QWORD *)(v59 + 32) = SkmiGetInstructionPointer(v59, v60, v61, v62);
                  }
                }
                v23 = v71;
              }
            }
            v63 = SkiKvaShadowMode;
            if ( (unsigned __int64)v55 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v55 < 0xFFFFF6FB7DBED800uLL )
            {
              v64 = KeGetPcr()->NtTib.StackBase;
              if ( v64 != nullptr )
                v65 = v64[10];
              else
                v65 = 0;
              v66 = *(_QWORD *)(v65 + 216);
              if ( v66 != 0 )
              {
                *(_QWORD *)(v66 + 8 * ((v55 >> 3) & 0x1FF)) = v54;
                if ( v63 != 2 )
                  v54 = v53 | 0x8100000000000025uLL;
              }
              v23 = v71;
            }
            *(_QWORD *)v55 = v54;
          }
          SkobReferenceObject(v9);
          SkmiUnlockAndDereferenceVad(v23);
          if ( v68 )
          {
            *(_DWORD *)(v13 + 56) = *(_DWORD *)(v9 + 184);
            *(_DWORD *)(v13 + 60) = *(_DWORD *)(v9 + 180);
            v67 = *(_QWORD *)(v9 + 168);
            if ( v67 != 0 )
            {
              *(_QWORD *)(v13 + 128) = v67;
              *(_DWORD *)(v13 + 120) = *(_DWORD *)(*(_QWORD *)(v9 + 168) + 8LL);
            }
            *(_DWORD *)(v13 + 80) = v74;
          }
          if ( *(_QWORD *)(v9 + 32) != v81 )
          {
            if ( *(_QWORD *)(v9 + 40) == v81 )
              return 1073741878;
            v6 = 1073741827;
            if ( v72 )
              return 1073741878;
          }
          return v6;
        }
LABEL_97:
        if ( v23 != 0 )
        {
          SkmiDeleteVad(a1, v23);
          SkmiUnlockAndDereferenceVad(v23);
        }
        goto LABEL_99;
      }
    }
    else
    {
      LockedVad = SkmiCreateLockedVad(v81, v22, 0, 72, (__int64)&v71);
      if ( LockedVad >= 0 )
      {
        v23 = v71;
        goto LABEL_36;
      }
    }
    v23 = v71;
    goto LABEL_97;
  }
  return result;
}


// ==================== 0x1400512dc: SkmiMapViewOfImage ====================
__int64 __fastcall SkmiMapViewOfImage(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v11; // r14
  _QWORD *StackBase; // r15
  int v13; // r13d
  __int64 result; // rax
  int v15; // r13d
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // ebx
  int ProtectionMask; // [rsp+30h] [rbp-E8h]
  __int64 v23; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-D8h]
  _DWORD *v25; // [rsp+48h] [rbp-D0h]
  __int64 v26; // [rsp+50h] [rbp-C8h]
  __int64 *v27; // [rsp+58h] [rbp-C0h]
  unsigned int v28; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  __int64 v31; // [rsp+78h] [rbp-A0h]
  __int64 v32; // [rsp+80h] [rbp-98h]
  __int64 v33; // [rsp+88h] [rbp-90h]
  __int64 v34; // [rsp+90h] [rbp-88h]
  __int64 v35; // [rsp+98h] [rbp-80h]

  v23 = a2;
  v25 = a1;
  v27 = a3;
  if ( a4 != nullptr )
    v11 = *a4;
  else
    v11 = 0;
  v24 = *a5;
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    StackBase = (_QWORD *)StackBase[10];
  v13 = *(_DWORD *)StackBase;
  if ( (a8 & 0x9F2FDF80) != 0 )
    return 3221225719LL;
  ProtectionMask = SkmiMakeProtectionMask(a9);
  if ( ProtectionMask == 0 )
    return 3221225541LL;
  memset_0(&v28, 0, 0x68u);
  HIWORD(v28) = 34;
  v30 = StackBase[6];
  v31 = v23;
  LODWORD(v35) = SkmiSectionAccess[ProtectionMask & 7];
  v32 = *a3;
  v33 = v11;
  v34 = v24;
  v29 = __PAIR64__(a9, a8);
  BYTE4(v35) = *((_BYTE *)KeGetPcr()->NtTib.StackBase + 96);
  v15 = v13 & 0x10;
  v16 = BYTE6(v35);
  if ( v15 != 0 )
    v16 = 1;
  BYTE6(v35) = v16;
  SkCallNormalMode(&v28);
  result = (unsigned int)v29;
  if ( (v29 & 0x80000000) == 0LL )
  {
    *a3 = v32;
    v17 = v34;
    *a5 = v34;
    v18 = v31 & -(__int64)(v15 != 0);
    v26 = v18;
    if ( (*(_DWORD *)a3 & 0xFFF) != 0 || v17 != v24 || a4 != nullptr && *a4 != v11 )
    {
      v21 = -1073741800;
    }
    else
    {
      v19 = KeGetPcr()->NtTib.StackBase;
      if ( v19 != nullptr )
        v20 = v19[10];
      else
        v20 = 0;
      v21 = SkmiMapImageInProcess(v20, v25, *a3, a6, a7, 0);
      if ( v21 >= 0 && v15 != 0 )
      {
        BYTE1(v28) = 0;
        HIWORD(v28) = 33;
        v29 = StackBase[6];
        v30 = v18;
        v31 = *a3;
        v32 = v11;
        v33 = *a5;
        v23 = 0;
        RtlImageNtHeaderEx(1, v31, 0, &v23);
        if ( v23 != 0 )
        {
          v34 = *(unsigned int *)(v23 + 12);
          v35 = *(unsigned int *)(v23 + 16);
        }
        SkCallNormalMode(&v28);
      }
    }
    if ( v18 != 0 )
    {
      BYTE1(v28) = 0;
      HIWORD(v28) = 36;
      v29 = v18;
      SkCallNormalMode(&v28);
    }
    if ( v21 < 0 )
      NkUnmapViewOfSectionEx(-1, *a3, 0);
    return (unsigned int)v21;
  }
  return result;
}


// ==================== 0x140051734: SkmiObtainLockedImageVad ====================
__int64 __fastcall SkmiObtainLockedImageVad(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        unsigned int **a4,
        _QWORD *a5,
        _QWORD *a6)
{
  unsigned int v6; // esi
  int v7; // ebp
  unsigned __int64 v8; // r15
  __int64 v13; // r14
  __int64 locked; // rax
  unsigned int *v15; // r8
  __int64 VadEntry; // rax
  __int64 v17; // r10
  __int64 v18; // r11
  int v19; // r10d
  unsigned __int64 v20; // r9

  v6 = 0;
  v7 = 0;
  v8 = (unsigned __int64)qword_140141AA8 >> 12;
  v13 = SkiAttachProcess(a1);
  locked = SkmiObtainLockedVad(a1, a2 >> 12);
  v15 = (unsigned int *)locked;
  if ( locked != 0 )
  {
    if ( (*(_QWORD *)(locked + 48) & 0x700000000000LL) != 0 )
    {
      v6 = 0xC0000019;
    }
    else
    {
      if ( (**(_DWORD **)(locked + 56) & 1) != 0 && *(_DWORD *)(locked + 64) == 0 )
      {
        VadEntry = SkmiFindVadEntry(locked, 1);
        if ( VadEntry != 0 )
          v7 = *(_DWORD *)(VadEntry + 80);
        v18 = v15[6];
        v19 = *(_DWORD *)(v17 + 4);
        if ( (v15[17] & 2) != 0 )
          v19 += v8 + v7;
        v20 = (v15[7] | ((unsigned __int64)(v15[8] & 0xFFF000) << 20))
            - (v18 | ((unsigned __int64)(v15[8] & 0xFFF) << 32));
        if ( v20 + 1 == v19 )
        {
          *a5 = (v18 | ((unsigned __int64)(v15[8] & 0xFFF) << 32)) << 12;
          *a6 = (v20 + 1) << 12;
          *a4 = v15;
          *a3 = v13;
          return v6;
        }
      }
      v6 = 0xC0000049;
    }
    SkmiUnlockAndDereferenceVad(v15);
  }
  else
  {
    v6 = 0xC00000A0;
  }
  SkiAttachProcess(v13);
  return v6;
}


// ==================== 0x140051ed4: SkmiPopulateImagePrototypes ====================
__int64 __fastcall SkmiPopulateImagePrototypes(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  __int64 v4; // rsi
  unsigned int v5; // eax
  ULONG v6; // ebp
  __int64 v7; // rcx
  int v8; // r9d
  int v9; // edi
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r10
  unsigned int v14; // r11d
  unsigned __int64 v15; // rbx
  int v16; // r9d
  __int64 v17; // rdi
  __int64 v18; // r12
  __int64 PteTrace; // rax
  unsigned __int64 v20; // r10
  __int64 v21; // r15
  PVOID *v22; // r14
  ULONG v23; // edx
  ULONG v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r9
  int v28; // r9d
  unsigned __int64 v29; // rax
  _QWORD *StackBase; // rcx
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // r14
  __int64 v34; // rax
  __int64 v35; // rbp
  PVOID *v36; // rsi
  ULONG v37; // edx
  ULONG v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r9
  int v42; // r9d
  unsigned __int64 v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+70h] [rbp+8h] BYREF
  ULONG v49; // [rsp+78h] [rbp+10h] BYREF
  __int64 v50; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2[4];
  v3 = a2[2];
  v4 = a2[3] >> 12;
  v5 = a1[1];
  v6 = (v3 + a2[3] - 1) >> 12;
  v49 = v6;
  if ( (unsigned int)v4 >= v5 || v6 >= v5 || v6 < (unsigned int)v4 )
  {
    v7 = 1;
    goto LABEL_56;
  }
  if ( (v3 >> 12) + ((v3 & 0xFFF) != 0) < (v2 >> 12) + ((v2 & 0xFFF) != 0) )
  {
    v7 = 2;
LABEL_56:
    SKMI_BAD_IMAGE(v7);
    return 3221225595LL;
  }
  if ( (a2[9] & 0x20000000) != 0 )
    *a1 |= 0x80u;
  v8 = a2[9];
  v9 = v8 & 0x20000000;
  v10 = ((v8 & 0x20000000) != 0) | 2;
  if ( (v8 & 0x40000000) == 0 )
    v10 = (v8 & 0x20000000) != 0;
  v11 = v10 | 4;
  if ( v8 >= 0 )
    v11 = v10;
  v50 = 32 * (SkmiImageProtectionArray[v11] & 0x1F | 0x40LL);
  SKMI_SWIZZLE_INVALID_PTE(&v50);
  v15 = v50;
  if ( (v16 & 0x90000000) == 0x90000000 )
  {
    if ( v9 != 0 )
    {
      v7 = 25;
      goto LABEL_56;
    }
    *(_DWORD *)v13 |= 0x40u;
    v15 |= 0x10u;
  }
  if ( (v15 & 0x3E0) == 0xC0 )
    *(_DWORD *)v13 |= 0x40u;
  v17 = *(_QWORD *)(v13 + 8) + 8 * v4;
  if ( (unsigned int)v4 <= v14 )
  {
    v18 = v14 - (unsigned int)v4 + 1;
    LODWORD(v4) = v14 + 1;
    do
    {
      PteTrace = SkmiGetPteTrace(0, v17, v12, v15, *(_QWORD *)v17);
      v21 = PteTrace;
      if ( PteTrace != 0 )
      {
        BackTraceHash = 0;
        v22 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v24, v23, v22, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v21 + 40) = retaddr;
          *v22 = (PVOID)SkmiGetInstructionPointer(v26, v25, v12, v27);
        }
        v20 = 0xFFFFF6FB7DBED800uLL;
      }
      v28 = SkiKvaShadowMode;
      v29 = v15;
      if ( (unsigned __int64)v17 >= 0xFFFFF6FB7DBED000uLL && v17 < v20 )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        v31 = StackBase != nullptr ? StackBase[10] : 0LL;
        v12 = *(_QWORD *)(v31 + 216);
        if ( v12 != 0 )
        {
          *(_QWORD *)(v12 + 8 * ((v17 >> 3) & 0x1FF)) = v15;
          if ( v28 != 2 && (v15 & 1) != 0 )
            v29 = v15 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v17 = v29;
      v17 += 8;
      --v18;
    }
    while ( v18 != 0 );
    v6 = v49;
  }
  v32 = v15 | 8;
  if ( (unsigned int)v4 <= v6 )
  {
    v33 = v6 - (unsigned int)v4 + 1;
    do
    {
      v34 = SkmiGetPteTrace(0, v17, v12, v32, *(_QWORD *)v17);
      v35 = v34;
      if ( v34 != 0 )
      {
        v49 = 0;
        v36 = (PVOID *)(v34 + 32);
        memset_0((void *)(v34 + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v38, v37, v36, &v49) == 0 )
        {
          *(_QWORD *)(v35 + 40) = retaddr;
          *v36 = (PVOID)SkmiGetInstructionPointer(v40, v39, v12, v41);
        }
      }
      v42 = SkiKvaShadowMode;
      v43 = v32;
      if ( (unsigned __int64)v17 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v17 < 0xFFFFF6FB7DBED800uLL )
      {
        v44 = KeGetPcr()->NtTib.StackBase;
        if ( v44 != nullptr )
          v45 = v44[10];
        else
          v45 = 0;
        v12 = *(_QWORD *)(v45 + 216);
        if ( v12 != 0 )
        {
          *(_QWORD *)(v12 + 8 * ((v17 >> 3) & 0x1FF)) = v32;
          if ( v42 != 2 && (v32 & 1) != 0 )
            v43 = v32 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v17 = v43;
      v17 += 8;
      --v33;
    }
    while ( v33 != 0 );
  }
  return 0;
}


// ==================== 0x14005227c: SkmiPrepareImageForIatChange ====================
__int64 __fastcall SkmiPrepareImageForIatChange(__int64 a1)
{
  __int64 v3; // rax
  int v4; // ecx

  if ( (SkmiFlags & 0x8000) == 0 )
    return 3221225659LL;
  if ( (*(_DWORD *)a1 & 0x20) == 0 )
  {
    SKMI_IMAGE_SECURITY(38, 0, a1, 0, 0);
    return 3221225477LL;
  }
  v3 = *(_QWORD *)(a1 + 232);
  if ( v3 == 0 || *(_QWORD *)(v3 + 24) == 0 )
    return 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 124)) != 0 )
  {
    v4 = 47;
LABEL_11:
    SKMI_IMAGE_SECURITY(v4, 0, a1, 0, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 124));
    return 3221225539LL;
  }
  if ( (*(_DWORD *)(a1 + 140) & 1) != 0 )
  {
    v4 = 51;
    goto LABEL_11;
  }
  return 259;
}


// ==================== 0x140052320: SkmiPrepareImageRelocations ====================
__int64 __fastcall SkmiPrepareImageRelocations(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  size_t v6; // r15
  unsigned __int64 v8; // r9
  int v11; // ecx
  int StraddlePage; // ebx
  __int64 v13; // r12
  __int64 Pool; // r14
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  size_t v17[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF

  v5 = 0;
  LODWORD(v18) = 0;
  v6 = 0;
  v15 = 0;
  v8 = *(_QWORD *)(a1 + 80);
  v16 = 0;
  v17[0] = 0;
  if ( v8 == 0 )
    return 3221225485LL;
  v11 = *(_DWORD *)(a1 + 88);
  if ( v11 == 0 )
    goto LABEL_8;
  if ( a3 != 0 )
  {
    StraddlePage = SkmiCaptureAndValidateImageData(
                     a1,
                     a3,
                     a4,
                     v8,
                     v11,
                     *(_QWORD *)(a1 + 56),
                     (__int64)&v16,
                     v17,
                     nullptr);
    if ( StraddlePage < 0 )
      return (unsigned int)StraddlePage;
    v5 = v16;
    v6 = v17[0];
LABEL_8:
    StraddlePage = SkmiPackRelocations(a1, 0, (__int64)&v15 + 4, (__int64)&v18, (__int64)&v15);
    if ( StraddlePage >= 0 )
    {
      v13 = a5;
      if ( (_DWORD)v15 == 0 || (StraddlePage = SkmiAllocateStraddlePage(a5)) >= 0 )
      {
        Pool = SkAllocatePool(512, (unsigned int)v18, 1869374802);
        if ( Pool != 0 )
        {
          StraddlePage = SkmiPackRelocations(a1, v13, (__int64)&v15 + 4, (__int64)&v18, (__int64)&v15);
          if ( StraddlePage < 0 )
          {
            SkFreePool(512);
          }
          else
          {
            StraddlePage = 0;
            *(_DWORD *)(a1 + 88) = v18;
            *(_QWORD *)(a1 + 80) = Pool;
          }
        }
        else
        {
          StraddlePage = -1073741670;
        }
      }
    }
    if ( v5 != 0 )
      SkmmFreeIndependentPages(v5 & 0xFFFFFFFFFFFFF000uLL, v6);
    return (unsigned int)StraddlePage;
  }
  SKMI_BAD_IMAGE(12);
  return (unsigned int)-1073741701;
}


// ==================== 0x1400524e0: SkmiRelocateImagePage ====================
__int64 __fastcall SkmiRelocateImagePage(ULONG_PTR a1, ULONG_PTR a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r13d
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edi
  unsigned __int64 v14; // rdi
  __int64 v15; // r9
  int v16; // r8d
  __int64 PteTrace; // rax
  __int64 v18; // rsi
  PVOID *v19; // rbx
  ULONG v20; // edx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // esi
  unsigned __int64 v25; // rsi
  _BOOL8 v26; // rcx
  __int64 DataTraceEntry; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  ULONG v30; // r10d
  ULONG v31; // edx
  ULONG v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 InstructionPointer; // rax
  __int64 v38; // rcx
  int v39; // r8d
  unsigned __int64 *v40; // r14
  unsigned __int64 v41; // rdi
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // rbx
  _QWORD *v46; // rsi
  ULONG v47; // edx
  ULONG v48; // ecx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rsi
  PVOID *v56; // rdi
  ULONG v57; // edx
  ULONG v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  int v63; // r8d
  unsigned __int64 v64; // rax
  _QWORD *StackBase; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // [rsp+20h] [rbp-60h]
  __int64 v70; // [rsp+30h] [rbp-50h] BYREF
  ULONG v71; // [rsp+38h] [rbp-48h] BYREF
  ULONG v72; // [rsp+3Ch] [rbp-44h] BYREF
  ULONG v73; // [rsp+40h] [rbp-40h] BYREF
  PVOID *BackTrace; // [rsp+48h] [rbp-38h]
  __int64 v75; // [rsp+50h] [rbp-30h]
  unsigned __int64 *v76; // [rsp+58h] [rbp-28h]
  unsigned __int64 *v77; // [rsp+60h] [rbp-20h]
  __int64 v78; // [rsp+68h] [rbp-18h]
  __int64 CurrentIrql; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v82; // [rsp+D0h] [rbp+50h] BYREF
  ULONG BackTraceHash; // [rsp+D8h] [rbp+58h] BYREF

  v4 = *(unsigned int *)(a3 + 4);
  v70 = 0;
  v5 = a4;
  v82 = 0;
  if ( a4 >= v4 )
  {
    SKMI_IMAGE_SECURITY(7, 0, a3, a4, 0);
    return 3221225485LL;
  }
  v10 = *(_QWORD *)(a3 + 8) + 8 * a4;
  SkmiPushDataTraceState(a3, &v82);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2u);
  v13 = SkmiLockImagePage(v11, v5, a1, 1);
  if ( v13 >= 0 )
  {
    SkpgSynchronizeWithExtentChecks();
    if ( a1 <= 0xFFFFFFFFFFLL )
    {
      v78 = 8 * a1;
      v77 = (unsigned __int64 *)(8 * a1 - 0x180000000000LL);
      v14 = *v77;
      v15 = *v77 & 0xFFFFFFFFFFFFLL;
      if ( v15 != 0 && (*v77 & 0x1000000000000LL) == 0 )
      {
        SKMI_IMAGE_SECURITY(25, v5, a3, v15, (__int64)&v70);
        v13 = -1073741757;
        PteTrace = SkmiGetPteTrace(0, v10, v16, (unsigned int)*(_QWORD *)v10 & 0xFFFFFFFD, *(_QWORD *)v10);
        v18 = PteTrace;
        if ( PteTrace != 0 )
        {
          v19 = (PVOID *)(PteTrace + 32);
          BackTraceHash = 0;
          memset_0((void *)(PteTrace + 32), 0, 0x40u);
          if ( _bittest(&SkmiFlags, 0x16u) )
          {
            if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v12, v20, v19, &BackTraceHash) == 0 )
            {
              *(_QWORD *)(v18 + 40) = retaddr;
              *v19 = (PVOID)SkmiGetInstructionPointer(v12, v21, v22, v23);
            }
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFDuLL);
        goto LABEL_12;
      }
      v24 = SkmiDefaultUserExecuteMask | 5;
      if ( (SkmiFlags & 0x10) != 0 )
        v24 = SkmiDefaultUserExecuteMask | 1;
      SkmiClaimPhysicalPage(a2);
      SkmiProtectPageRange(a2, 1u, v24);
      SkmiCopyPhysicalPage(a1, a2);
      v70 = *(_QWORD *)v10;
      if ( (v70 & 0x40) != 0 && (SkmiFlags & 0x10) != 0 && (*(_DWORD *)(a3 + 156) & 1) != 0 )
        SkmiProtectPageRange(a2, 1u, v24 | 0xC);
      v25 = v14 | 0x20000000000000LL;
      if ( a2 <= 0xFFFFFFFFFFLL )
      {
        v76 = (unsigned __int64 *)(8 * a2 - 0x180000000000LL);
        v26 = false;
        if ( v25 >> 61 == 2 )
          v26 = (v14 & 0xFFF) == 1038;
        DataTraceEntry = SkmiAllocateDataTraceEntry(v26, 0, *v76, 8 * a2);
        v75 = DataTraceEntry;
        if ( DataTraceEntry != 0 )
        {
          *(_QWORD *)(DataTraceEntry + 16) = v28;
          *(_QWORD *)DataTraceEntry = v29 >> 3;
          *(_QWORD *)(DataTraceEntry + 24) = v25;
          *(_BYTE *)(DataTraceEntry + 8) = 2;
          v71 = v30;
          BackTrace = (PVOID *)(DataTraceEntry + 32);
          memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
          if ( _bittest(&SkmiFlags, 0x16u) )
          {
            if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v32, v31, BackTrace, &v71) == 0 )
            {
              v36 = v75;
              *(_QWORD *)(v75 + 40) = retaddr;
              InstructionPointer = SkmiGetInstructionPointer(v36, v33, v34, v35);
              *(_QWORD *)(v38 + 32) = InstructionPointer;
            }
          }
        }
        v39 = (int)v76;
        *v76 = v25;
        if ( (v14 & 0x1000000000000LL) != 0 )
        {
          SkmiUnlockImagePage(a3, v5);
          v40 = v77;
          v41 = v14 & 0xEFFE000000000000uLL;
          v43 = SkmiAllocateDataTraceEntry(0, 0, *v77, v42);
          v45 = v43;
          if ( v43 != 0 )
          {
            *(_QWORD *)(v43 + 16) = v44;
            v46 = (_QWORD *)(v43 + 32);
            *(_QWORD *)(v43 + 24) = v41;
            *(_QWORD *)v43 = v78 >> 3;
            *(_BYTE *)(v43 + 8) = 2;
            v72 = 0;
            memset_0((void *)(v43 + 32), 0, 0x40u);
            if ( _bittest(&SkmiFlags, 0x16u) )
            {
              if ( KeGetPcr()->NtTib.StackBase != nullptr
                && RtlCaptureStackBackTrace(v48, v47, (PVOID *)(v45 + 32), &v72) == 0 )
              {
                *(_QWORD *)(v45 + 40) = retaddr;
                *v46 = SkmiGetInstructionPointer(v50, v49, v51, v52);
              }
            }
          }
          *v40 = v41;
        }
        else
        {
          v53 = v70 & 0xFFF0000000000FFDuLL | ((a2 & 0xFFFFFFFFFFLL) << 12);
          v69 = *(_QWORD *)v10;
          v70 = v53;
          v54 = SkmiGetPteTrace(0, v10, v39, v53, v69);
          v55 = v54;
          if ( v54 != 0 )
          {
            v56 = (PVOID *)(v54 + 32);
            v73 = 0;
            memset_0((void *)(v54 + 32), 0, 0x40u);
            if ( _bittest(&SkmiFlags, 0x16u) )
            {
              if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v58, v57, v56, &v73) == 0 )
              {
                *(_QWORD *)(v55 + 40) = retaddr;
                *v56 = (PVOID)SkmiGetInstructionPointer(v60, v59, v61, v62);
              }
            }
          }
          v63 = SkiKvaShadowMode;
          v64 = v53;
          if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 < 0xFFFFF6FB7DBED800uLL )
          {
            StackBase = KeGetPcr()->NtTib.StackBase;
            v66 = StackBase != nullptr ? StackBase[10] : 0LL;
            v67 = *(_QWORD *)(v66 + 216);
            v64 = v53;
            if ( v67 != 0 )
            {
              v68 = v70;
              *(_QWORD *)(v67 + 8 * ((v10 >> 3) & 0x1FF)) = v70;
              v64 = v53;
              if ( v63 != 2 && (v68 & 1) != 0 )
                v64 = v68 | 0x8000000000000000uLL;
            }
          }
          *(_QWORD *)v10 = v64;
        }
        SkmiReleasePhysicalPage(a1);
        v13 = 0;
        goto LABEL_12;
      }
    }
    __fastfail(0x3Fu);
  }
LABEL_12:
  LOBYTE(v12) = CurrentIrql;
  SkeLowerIrql(v12);
  SkmiPopDataTraceState(v82);
  return (unsigned int)v13;
}


// ==================== 0x1400529e0: SkmiUnlockReservedImagePage ====================
__int64 SkmiUnlockReservedImagePage()
{
  __int64 result; // rax
  _QWORD *StackBase; // rcx
  __int64 v2; // rdx

  result = RtlReleaseSRWLockExclusive(&SkmiReservedImagePageLock);
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v2 = StackBase[18];
    if ( v2 != 0 )
    {
      result = qword_140150160;
      if ( (*(_WORD *)(qword_140150160 + v2))++ == 0xFFFF )
      {
        result = qword_140150170 + StackBase[17];
        if ( *(_QWORD *)(qword_140150170 + v2) != result )
        {
          result = qword_140150168;
          if ( *(_WORD *)(qword_140150168 + v2) == 0 )
            return SkiCheckForKernelApcDelivery(qword_140150170, v2, 0);
        }
      }
    }
  }
  return result;
}


// ==================== 0x140053200: SkmiValidateImagePageNumber ====================
_BOOL8 __fastcall SkmiValidateImagePageNumber(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  int v12; // edi
  int v13; // eax
  unsigned int v15; // r10d

  v4 = *(_QWORD *)(a1 + 96);
  if ( a3 == 0 || v4 == 0 || *(_DWORD *)(a1 + 92) <= 1u )
    return false;
  v8 = *(int *)(a1 + 104);
  v9 = *(_DWORD *)(a1 + 92);
  if ( (unsigned int)v8 >= v9
    || (v10 = v4 + 16 * v8, v11 = *(_DWORD *)v10, a2 < *(_DWORD *)v10)
    || a2 >= v11 + *(_DWORD *)(v10 + 4)
    || v10 == 0 )
  {
    v12 = 0;
    if ( v9 <= 0 )
      return false;
    while ( 1 )
    {
      LODWORD(v8) = (v9 - v12) / 2 + v12;
      v10 = v4 + 16LL * (int)v8;
      v11 = *(_DWORD *)v10;
      if ( a2 >= *(_DWORD *)v10 && a2 < v11 + *(_DWORD *)(v10 + 4) )
        break;
      v13 = v8 + 1;
      if ( v11 > a2 )
      {
        v13 = v12;
        v9 = (v9 - v12) / 2 + v12;
      }
      v12 = v13;
      if ( v13 >= v9 )
        return false;
    }
    if ( v10 == 0 )
      return false;
  }
  v15 = a2 - v11;
  *(_DWORD *)(a1 + 104) = v8;
  return v15 + a3 <= *(_DWORD *)(v10 + 4) && *(_QWORD *)(v10 + 8) + ((unsigned __int64)v15 << 12) == a4;
}


// ==================== 0x1400532f4: SkmmCreateSecureImageSection ====================
__int64 __fastcall SkmmCreateSecureImageSection(__int64 a1, __int64 a2, char a3, unsigned int a4, int a5, _QWORD *a6)
{
  unsigned int *v7; // rbx
  unsigned int v8; // esi
  __int64 result; // rax
  __int64 v10; // r12
  size_t v11; // r14
  void *Pool; // rax
  void *v13; // r15
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rcx
  size_t v20; // rax
  unsigned int v21; // ecx
  int v22; // eax
  unsigned int v23; // edx
  unsigned int *v24; // rdx
  int v25; // r12d
  unsigned int v26; // r13d
  void *v27; // rax
  unsigned int v28; // eax
  __int64 v29; // r14
  unsigned int v30; // edx
  _DWORD *v31; // r14
  char *v32; // rax
  unsigned int v33; // eax
  int v34; // edx
  unsigned int v35; // eax
  int v36; // eax
  unsigned int v37; // eax
  unsigned int *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rdx
  _DWORD *v44; // rax
  int v45; // r11d
  __int64 v46; // r9
  _DWORD *v47; // r8
  unsigned int v48; // ecx
  unsigned __int64 v49; // r10
  unsigned __int64 v50; // rax
  unsigned int v51; // eax
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r8
  void *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  int Handle; // eax
  __int64 v58; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v59; // [rsp+48h] [rbp-29h] BYREF
  __int64 v60; // [rsp+50h] [rbp-21h] BYREF
  void *v61; // [rsp+58h] [rbp-19h] BYREF
  __int64 v62; // [rsp+60h] [rbp-11h] BYREF
  __int64 v63; // [rsp+68h] [rbp-9h] BYREF
  int v64; // [rsp+70h] [rbp-1h]
  int v65; // [rsp+74h] [rbp+3h]
  int v66; // [rsp+78h] [rbp+7h]
  __m128i v67; // [rsp+7Ch] [rbp+Bh]
  int v68; // [rsp+8Ch] [rbp+1Bh]

  v63 = 0;
  v7 = nullptr;
  v60 = 0;
  v61 = nullptr;
  v67 = 0;
  v8 = 0;
  v59 = 0;
  v58 = 0;
  v62 = 0;
  result = SkmmMapDataTransfer(a1, a2, 1, &v58, 0);
  if ( (int)result < 0 )
    return result;
  v10 = v58;
  v11 = *(unsigned int *)(v58 + 40);
  Pool = (void *)SkAllocatePool(1, v11, 1348955465);
  v13 = Pool;
  if ( Pool != nullptr )
  {
    memmove(Pool, *(const void **)(v10 + 24), v11);
    SkmmUnmapDataTransfer(v10);
    v58 = 0;
    v10 = 0;
    v14 = RtlImageNtHeaderEx(0, v13, v11, &v60);
    if ( v14 < 0 )
      goto LABEL_9;
    v16 = v60;
    v14 = -1073741701;
    if ( v60 - (__int64)v13 + 136 > v11 )
    {
      v17 = 7;
LABEL_7:
      SKMI_BAD_IMAGE(v17);
LABEL_8:
      v8 = 0;
      goto LABEL_9;
    }
    v18 = *(_WORD *)(v60 + 24);
    if ( v18 == 523 )
    {
      if ( *(_WORD *)(v60 + 4) == 0x8664 )
      {
        LODWORD(v60) = 0;
        goto LABEL_27;
      }
    }
    else if ( v18 == 267 && *(_WORD *)(v60 + 4) == 332 )
    {
      LODWORD(v10) = 1;
      LODWORD(v60) = 1;
LABEL_27:
      if ( v16 + 8 * (unsigned __int64)*(unsigned int *)(v16 + 132) + 136 - (unsigned __int64)v13 > v11 )
      {
        v19 = 8;
LABEL_29:
        SKMI_BAD_IMAGE(v19);
LABEL_30:
        v8 = 0;
LABEL_31:
        v10 = v58;
        goto LABEL_9;
      }
      v20 = *(unsigned int *)(v16 + 84);
      if ( (_DWORD)v20 == 0 || v20 > v11 )
      {
        v19 = 9;
        goto LABEL_29;
      }
      v21 = *(_DWORD *)(v16 + 56);
      if ( v21 < 0x1000 || ((v21 - 1) & v21) != 0 )
      {
        v19 = 10;
        goto LABEL_29;
      }
      LOBYTE(v15) = a3;
      v14 = SkciCreateSecureImage(v13, v11, v15, a4, a5, &v62);
      if ( v14 < 0 )
        goto LABEL_30;
      v14 = SkmmAllocateSparseTableEntry(&SkmiImageTable, &v59);
      if ( v14 < 0
        || (v22 = SkobCreateObjectEx(0, &SkmiImageType, 0, &v61), v7 = (unsigned int *)v61, v14 = v22, v22 < 0) )
      {
        v8 = v59;
        goto LABEL_31;
      }
      memset_0(v61, 0, 0xF8u);
      v23 = v59;
      *(_QWORD *)(SkmiImageTable + 8LL * v59) = v7;
      v7[16] = v23;
      v24 = nullptr;
      *((_QWORD *)v7 + 14) = 0;
      v7[30] = 0;
      v7[31] = 0xFFFFFFFF;
      *v7 = ((_DWORD)v10 << 14) | *v7 & 0xFFFFBFFF | 1;
      if ( (_DWORD)v10 != 0 )
      {
        v25 = 4;
        v26 = *(_DWORD *)(v16 + 116);
        *((_QWORD *)v7 + 5) = *(unsigned int *)(v16 + 52);
        v7[45] = *(_DWORD *)(v16 + 88);
        if ( v26 > 0xC )
          v24 = (unsigned int *)(v16 + 216);
      }
      else
      {
        v25 = 8;
        v26 = *(_DWORD *)(v16 + 132);
        *((_QWORD *)v7 + 5) = *(_QWORD *)(v16 + 48);
        v7[45] = *(_DWORD *)(v16 + 88);
        if ( v26 > 0xC )
          v24 = (unsigned int *)(v16 + 232);
      }
      if ( *((_QWORD *)v7 + 5) >= 0xFFFF800000000000uLL )
        *v7 |= 0x100u;
      *((_QWORD *)v7 + 4) = *((_QWORD *)v7 + 5);
      *((_QWORD *)v7 + 6) = *((_QWORD *)v7 + 5) + *(unsigned int *)(v16 + 40);
      v7[1] = (*(_DWORD *)(v16 + 80) >> 12) + ((*(_DWORD *)(v16 + 80) & 0xFFF) != 0);
      *((_QWORD *)v7 + 18) = v62;
      v62 = 0;
      if ( v24 != nullptr )
      {
        v7[32] = *v24;
        v7[33] = v24[1];
      }
      if ( _bittest16((const signed __int16 *)(v16 + 22), 0xDu) )
        *v7 |= 0x40000u;
      v7[46] = *(_DWORD *)(v16 + 8);
      v7[55] = *(_DWORD *)(v16 + 80);
      v7[56] = *(_DWORD *)(v16 + 84);
      v27 = (void *)SkAllocatePool(512, 8LL * v7[1], 1951624525);
      *((_QWORD *)v7 + 1) = v27;
      if ( v27 == nullptr )
      {
LABEL_51:
        v14 = -1073741670;
        goto LABEL_30;
      }
      memset_0(v27, 0, 8LL * v7[1]);
      v66 = *(_DWORD *)(v16 + 84);
      v64 = v66;
      v65 = 0;
      v68 = 0x40000000;
      v14 = SkmiPopulateImagePrototypes(v7, &v63);
      if ( v14 < 0 )
        goto LABEL_30;
      v28 = *(_DWORD *)(v16 + 84);
      v29 = *(unsigned __int16 *)(v16 + 20);
      v59 = 0;
      v30 = (v28 >> 12) + ((v28 & 0xFFF) != 0);
      v31 = (_DWORD *)(v16 + v29 + 24);
      if ( *(_WORD *)(v16 + 6) != 0 )
      {
        v32 = (char *)(32LL - (_QWORD)v13);
        v61 = (void *)(32LL - (_QWORD)v13);
        while ( 1 )
        {
          v14 = -1073741701;
          if ( &v32[(_QWORD)v31 + 8] > (char *)*(unsigned int *)(v16 + 84) )
            break;
          v33 = v31[3];
          if ( (v33 & 0xFFF) != 0 )
          {
            v19 = 43;
            goto LABEL_29;
          }
          if ( v33 >> 12 < v30 )
          {
            v19 = 44;
            goto LABEL_29;
          }
          v14 = SkmiPopulateImagePrototypes(v7, v31);
          if ( v14 < 0 )
            goto LABEL_30;
          v34 = (v31[2] >> 12) + ((v31[2] & 0xFFF) != 0);
          v35 = v31[3];
          v31 += 10;
          v30 = (v35 >> 12) + v34;
          ++v59;
          v32 = (char *)v61;
          if ( v59 >= *(unsigned __int16 *)(v16 + 6) )
            goto LABEL_60;
        }
        v19 = 11;
        goto LABEL_29;
      }
LABEL_60:
      if ( (*(_BYTE *)(v16 + 22) & 1) != 0 )
      {
        *((_QWORD *)v7 + 10) = 0;
        v7[22] = 1;
      }
      else
      {
        if ( v26 <= 5 )
        {
LABEL_62:
          v14 = -1073741701;
          goto LABEL_30;
        }
        v7[56] = *(_DWORD *)(v16 + 84);
        v36 = v16 - (_DWORD)v13;
        if ( (_DWORD)v60 != 0 )
        {
          v37 = v36 + 52;
          v38 = (unsigned int *)(v16 + 160);
        }
        else
        {
          v37 = v36 + 48;
          v38 = (unsigned int *)(v16 + 176);
        }
        v7[38] = v37;
        if ( v25 + (v37 & 0xFFF) > 0x1000 )
        {
          v39 = 13;
LABEL_71:
          SKMI_BAD_IMAGE(v39);
          goto LABEL_62;
        }
        v40 = *v38;
        if ( (_DWORD)v40 != 0 && v38[1] != 0 )
        {
          *((_QWORD *)v7 + 10) = v40;
          v41 = v38[1];
          v7[22] = v41;
          v42 = *((_QWORD *)v7 + 10);
          if ( v42 < 0 || v42 + v41 > (unsigned __int64)*(unsigned int *)(v16 + 80) )
          {
            *((_QWORD *)v7 + 10) = 0;
            v39 = 12;
            goto LABEL_71;
          }
        }
        else
        {
          *((_QWORD *)v7 + 10) = 1;
          v7[22] = 0;
        }
      }
      v43 = 16LL * ((unsigned int)*(unsigned __int16 *)(v16 + 6) + 1);
      v7[23] = *(unsigned __int16 *)(v16 + 6) + 1;
      v44 = (_DWORD *)SkAllocatePool(1, v43, 1934847309);
      *((_QWORD *)v7 + 12) = v44;
      if ( v44 == nullptr )
        goto LABEL_51;
      *v44 = 0;
      *(_DWORD *)(*((_QWORD *)v7 + 12) + 4LL) = (*(_DWORD *)(v16 + 84) >> 12) + ((*(_DWORD *)(v16 + 84) & 0xFFF) != 0);
      *(_QWORD *)(*((_QWORD *)v7 + 12) + 8LL) = 0;
      memset_0((void *)(*((_QWORD *)v7 + 12) + 16LL), 0, 16LL * (v7[23] - 1));
      v45 = 0;
      v46 = *((_QWORD *)v7 + 12) + 16LL;
      if ( *(_WORD *)(v16 + 6) != 0 )
      {
        v47 = (_DWORD *)(v16 + *(unsigned __int16 *)(v16 + 20) + 40LL);
        while ( 1 )
        {
          v48 = *(v47 - 1);
          if ( v48 == 0 || v48 < (*(_DWORD *)(v46 - 12) + *(_DWORD *)(v46 - 16)) << 12 )
            break;
          *(_DWORD *)v46 = v48 >> 12;
          *(_DWORD *)(v46 + 4) = (*v47 >> 12) + ((*v47 & 0xFFF) != 0);
          *(_QWORD *)(v46 + 8) = (unsigned int)v47[1];
          v49 = (unsigned int)*(v47 - 1);
          v50 = *((_QWORD *)v7 + 10);
          if ( v50 >= v49 && v50 + v7[22] <= (unsigned int)(v49 + *v47) )
            *((_QWORD *)v7 + 7) = v47[1] + (v7[20] & 0xFFFFF000) - (unsigned int)v49;
          v47 += 10;
          v46 += 16;
          if ( ++v45 >= (unsigned int)*(unsigned __int16 *)(v16 + 6) )
            goto LABEL_88;
        }
        v39 = 21;
      }
      else
      {
LABEL_88:
        if ( *((_QWORD *)v7 + 10) <= 1u || *((_QWORD *)v7 + 7) != 0 )
        {
          if ( *(_WORD *)(v16 + 24) == 523 && *(_DWORD *)(v16 + 132) >= 0xAu )
          {
            v51 = *(_DWORD *)(v16 + 220);
            v7[54] = v51;
            if ( v51 != 0 )
              *((_QWORD *)v7 + 26) = *(unsigned int *)(v16 + 216);
            v52 = *((_QWORD *)v7 + 26);
            v53 = v52 + v7[54];
            if ( v53 < v52 || v53 > v7[55] )
            {
              v14 = -1073741701;
              v19 = 52;
              goto LABEL_29;
            }
            v54 = (void *)SkAllocatePool(512, 128, 1147628873);
            *((_QWORD *)v7 + 29) = v54;
            if ( v54 == nullptr )
              goto LABEL_51;
            memset_0(v54, 0, 0x80u);
          }
          v55 = RtlLookupImageSectionByName(v16, "KSCP");
          if ( v55 != 0 )
            v7[44] = *(_DWORD *)(v55 + 12);
          LOBYTE(v56) = 1;
          Handle = SkobCreateHandle(v7, v56, 0, a6);
          v10 = v58;
          v14 = Handle;
          if ( Handle >= 0 )
            *((_QWORD *)v7 + 30) = *a6;
          goto LABEL_8;
        }
        v39 = 14;
      }
      goto LABEL_71;
    }
    v17 = 5;
    goto LABEL_7;
  }
  v14 = -1073741670;
LABEL_9:
  if ( v62 != 0 )
    SkciFreeImageContext();
  if ( v7 != nullptr )
    SkobDereferenceObject(v7);
  if ( v8 != 0 )
    SkmmFreeSparseTableEntry(&SkmiImageTable, v8);
  if ( v13 != nullptr )
    SkFreePool(1);
  if ( v10 != 0 )
    SkmmUnmapDataTransfer(v10);
  return (unsigned int)v14;
}


// ==================== 0x140053adc: SkmmFinishSecureImageValidation ====================
__int64 __fastcall SkmmFinishSecureImageValidation(
        int a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 *v12; // rdi
  __int64 result; // rax
  __int64 v14; // rbx
  int v15; // esi
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *Pool; // rax
  _QWORD *StackBase; // rcx
  __int64 v22; // rdx
  int v24; // [rsp+20h] [rbp-C1h]
  __int64 *v25; // [rsp+50h] [rbp-91h] BYREF
  __int64 v26; // [rsp+58h] [rbp-89h] BYREF
  __int64 v27; // [rsp+60h] [rbp-81h]
  __int64 v28; // [rsp+68h] [rbp-79h]
  __int64 v29; // [rsp+70h] [rbp-71h]
  int v30; // [rsp+80h] [rbp-61h] BYREF
  unsigned __int8 v31; // [rsp+84h] [rbp-5Dh]
  _BYTE Src[75]; // [rsp+85h] [rbp-5Ch] BYREF

  v29 = a6;
  v28 = a7;
  v27 = a8;
  memset_0(&v30, 0, 0x48u);
  v26 = 0;
  v12 = nullptr;
  v25 = nullptr;
  result = SkobReferenceObjectByHandle(a1, 0, 1, (unsigned int)&SkmiImageType, (__int64)&v26, 0);
  if ( (int)result >= 0 )
  {
    v14 = v26;
    v15 = SkmiLockImageExclusive(v26);
    if ( v15 < 0 )
    {
      SKMI_IMAGE_SECURITY(40, 0, v14, 0, 0);
LABEL_30:
      SkobDereferenceObject(v14);
      return (unsigned int)v15;
    }
    if ( (*(_DWORD *)v14 & 0x20) != 0 )
    {
      SKMI_IMAGE_SECURITY(41, 0, v14, 0, 0);
      v15 = -1073741791;
      goto LABEL_22;
    }
    if ( a2 != 0 )
    {
      v15 = SkobReferenceObjectByHandle(a2, 0, 1, (unsigned int)&SkmiSecureAllocationType, (__int64)&v25, 0);
      if ( v15 < 0 )
      {
        v12 = v25;
LABEL_22:
        *(_DWORD *)(v14 + 136) = 0;
        if ( v12 != nullptr )
        {
          RtlReleaseSRWLockExclusive(v12 + 2);
          StackBase = KeGetPcr()->NtTib.StackBase;
          if ( StackBase != nullptr )
          {
            v22 = StackBase[18];
            if ( v22 != 0
              && (*(_WORD *)(qword_140150160 + v22))++ == 0xFFFF
              && *(_QWORD *)(qword_140150170 + v22) != qword_140150170 + StackBase[17]
              && *(_WORD *)(qword_140150168 + v22) == 0 )
            {
              SkiCheckForKernelApcDelivery(qword_140150170, v22, 1);
            }
          }
          SkobDereferenceObject(v25);
          v14 = v26;
        }
        goto LABEL_30;
      }
      v16 = KeGetPcr()->NtTib.StackBase;
      if ( v16 != nullptr )
      {
        v17 = v16[18];
        if ( v17 != 0 )
          --*(_WORD *)(v17 + qword_140150160);
      }
      v12 = v25;
      RtlAcquireSRWLockExclusive(v25 + 2);
      v18 = *v12;
      v14 = v26;
      v19 = v12[1] << 12;
    }
    else
    {
      v18 = 0;
      v19 = 0;
    }
    LOBYTE(v24) = a4;
    v15 = SkciFinishImageValidation(*(_QWORD *)(v14 + 144), v18, v19, a3, v24, a5, v29, v28, v27, v14 + 156);
    if ( v15 >= 0 )
    {
      if ( (*(_DWORD *)(v14 + 156) & 2) != 0 )
        SkmiMarkPrototypesForTracing(v14);
      *(_DWORD *)v14 |= 0x20u;
      if ( (int)SkciFinalizeSecureImageHash(*(_QWORD *)(v14 + 144), &v30) >= 0 && v31 != 0 )
      {
        Pool = (void *)SkAllocatePool(1, v31, 1229483341);
        *(_QWORD *)(v14 + 192) = Pool;
        if ( Pool != nullptr )
        {
          memmove(Pool, Src, v31);
          *(_DWORD *)(v14 + 200) = v31;
          *(_DWORD *)(v14 + 204) = v30;
        }
      }
      v15 = 0;
    }
    goto LABEL_22;
  }
  return result;
}


// ==================== 0x140053dd4: SkmmGetImagePolicy ====================
__int64 __fastcall SkmmGetImagePolicy(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int locked; // ebx
  __int64 v6; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v7; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  v10 = 0;
  memset(v9, 0, 24);
  v8 = 0;
  v7 = nullptr;
  locked = SkmiObtainLockedImageVad(a1, a2, &v8, &v7, &v6, &v10);
  if ( locked >= 0 )
  {
    locked = RtlLookupImagePolicyMetadata(v6, v10, v9);
    if ( locked >= 0 )
      locked = SkBuildImagePolicyDescriptor(v9, a3);
    SkmiUnlockAndDereferenceVad(v7);
    SkiAttachProcess(v8);
  }
  return (unsigned int)locked;
}


// ==================== 0x140053e98: SkmmGetNtSecureImage ====================
__int64 __fastcall SkmmGetNtSecureImage(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v5; // rsi
  int v8; // r8d
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+48h] [rbp-80h]
  __int64 v13; // [rsp+50h] [rbp-78h]
  __int64 v14; // [rsp+58h] [rbp-70h]

  v10 = 0;
  v5 = a3;
  memset_0(&v11, 0, 0x68u);
  v12 = a1;
  HIWORD(v11) = 11;
  v13 = a2;
  v14 = v5;
  SkCallNormalMode(&v11);
  result = (unsigned int)v12;
  if ( (int)v12 >= 0 )
  {
    LOBYTE(v8) = 1;
    result = SkobReferenceObjectByHandle(v13, 0, v8, (unsigned int)&SkmiImageType, (__int64)&v10, 0);
    if ( (int)result >= 0 )
    {
      *a4 = v10;
      return 0;
    }
  }
  return result;
}


// ==================== 0x140053f78: SkmmGetPageCountBeyondImage ====================
__int64 __fastcall SkmmGetPageCountBeyondImage(__int64 a1)
{
  int v2; // ebx
  int v3; // ebx

  v2 = (SkmiPatchFlags & 1) != 0 ? SkmiHotPatchAddressReservePages : 0;
  v3 = SkmmGetDriverProxyPagesReserved() + v2;
  return v3 + (unsigned int)SkmmGetKernelScpMapped(a1, 0);
}


// ==================== 0x140053fbc: SkmmGetSecureImageInfo ====================
__int64 __fastcall SkmmGetSecureImageInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)a1 & 0x20) != 0 )
  {
    result = SkmiLockImageShared(a1);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32);
      *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 4) << 12;
      *(_BYTE *)(a2 + 28) = (*(_DWORD *)(a1 + 156) >> 5) & 0xF;
      *(_BYTE *)(a2 + 29) = (*(_DWORD *)a1 & 0x40000) != 0;
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
      return (unsigned int)result;
    }
  }
  else
  {
    SKMI_SECURITY(15, a2);
    return 3221225485LL;
  }
  return result;
}


// ==================== 0x140054734: SkmmPrepareImageRelocations ====================
__int64 __fastcall SkmmPrepareImageRelocations(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // edi
  __int64 v10; // r13
  char v11; // r15
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  __int64 result; // rax
  __int64 v15; // rbx
  int Config; // eax
  __int64 v17; // rax
  int v18; // eax
  _DWORD *v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  int v21[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v23; // [rsp+58h] [rbp-18h]

  v8 = 0;
  v10 = a3;
  *(_QWORD *)v21 = 0;
  v19 = nullptr;
  LOBYTE(a3) = 1;
  v20 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  *(_OWORD *)v22 = 0;
  v23 = 0;
  result = SkobReferenceObjectByHandle(a1, 0, a3, (unsigned int)&SkmiImageType, (__int64)v21, 0);
  if ( (int)result < 0 )
    return result;
  v15 = *(_QWORD *)v21;
  if ( (**(_DWORD **)v21 & 0x20) == 0 )
  {
    SKMI_IMAGE_SECURITY(11, 0, v21[0], 0, 0);
    v8 = -1073741819;
    goto LABEL_30;
  }
  if ( *(__int64 *)(*(_QWORD *)v21 + 80LL) >= 0 )
  {
    v8 = SkmiLockImageExclusive(*(__int64 *)v21);
    if ( v8 >= 0 )
    {
      v11 = 1;
      if ( *(__int64 *)(v15 + 80) < 0 )
      {
        v8 = 0;
        goto LABEL_30;
      }
      if ( a5 == 0 )
        goto LABEL_19;
      Config = SkmiCaptureAndValidateLoadConfig(v15, a5, a6, (unsigned int)&v19, (__int64)&v20);
      v12 = (unsigned __int64)v19;
      v8 = Config;
      if ( Config < 0 )
      {
        v13 = v20;
      }
      else
      {
        if ( v19 == nullptr )
          goto LABEL_30;
        v13 = v20;
        if ( v20 != 0 )
        {
          if ( *v19 >= 0x94u && (v19[36] & 0x4000) != 0 )
            *(_DWORD *)(v15 + 140) |= 2u;
          v8 = SkmiCaptureHotPatchMetadataOffset(v15, v12);
          if ( v8 >= 0 )
          {
            if ( *(_QWORD *)(v15 + 232) == 0 )
              goto LABEL_19;
            if ( a7 == 0 )
            {
              SkFreePool(512);
              *(_QWORD *)(v15 + 232) = 0;
LABEL_19:
              v8 = SkmiPrepareImageRelocations(v15, a2, v10, a4, (__int64)v22);
              if ( v8 >= 0 )
              {
                if ( (SkmiFlags & 0x4000) != 0 )
                {
                  v17 = *(_QWORD *)(v15 + 232);
                  if ( v17 != 0 && *(_QWORD *)(v17 + 24) != 0 )
                    *(_DWORD *)v15 |= 0x80000u;
                }
                v18 = SkmiAddSecureImageToNtTable(v15);
                v8 = v18;
                if ( v18 == -1073741275 || v18 == 0x40000000 || v18 == -1073741432 )
                  v8 = 0;
              }
              goto LABEL_28;
            }
            v8 = SkmiPrepareImageDynamicRelocations(v15, v12, a7, a8);
            if ( v8 >= 0 )
              goto LABEL_19;
          }
        }
      }
LABEL_28:
      if ( v12 != 0 )
        SkmmFreeIndependentPages(v12 & 0xFFFFFFFFFFFFF000uLL, v13);
    }
  }
LABEL_30:
  SkmiFreeStraddlePage(v22);
  if ( v11 != 0 )
    *(_DWORD *)(v15 + 136) = 0;
  SkobDereferenceObject(v15);
  return (unsigned int)v8;
}


// ==================== 0x140054980: SkmmRelocateImage ====================
__int64 __fastcall SkmmRelocateImage(int a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rdx
  signed __int32 v7; // et0
  __int64 v8; // rbx
  int v9; // ecx
  _QWORD *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+38h] [rbp-18h]
  char v19; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  result = SkobReferenceObjectByHandle(a1, 0, 1, (unsigned int)&SkmiImageType, (__int64)&v20, 0);
  if ( (int)result >= 0 )
  {
    v4 = v20;
    if ( a2 == *(_QWORD *)(v20 + 40) )
    {
      v5 = 0;
LABEL_32:
      SkobDereferenceObject(v4);
      return (unsigned int)v5;
    }
    v5 = SkmiLockImageExclusive(v20);
    if ( v5 < 0 )
      goto LABEL_32;
    v7 = _InterlockedIncrement((volatile signed __int32 *)(v4 + 124));
    v8 = v20;
    if ( v7 != 0 )
    {
      SKMI_IMAGE_SECURITY(49, 0, v20, 0, 0);
      v5 = -1073741757;
LABEL_31:
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 124));
      v4 = v20;
      *(_DWORD *)(v20 + 136) = 0;
      goto LABEL_32;
    }
    if ( *(__int64 *)(v20 + 80) >= 0 )
    {
      SKMI_SECURITY(13, v6);
      v5 = -1073741811;
      goto LABEL_31;
    }
    v5 = SkmiSweepImagePages(v20, 0);
    if ( v5 < 0 )
      goto LABEL_31;
    v5 = SkmiPrepareDefunctImage(v8, &v17, &v19);
    if ( v5 < 0 )
      goto LABEL_31;
    v9 = *(_DWORD *)v8;
    v10 = *(_QWORD **)(v8 + 232);
    v11 = *(_DWORD *)v8;
    if ( a2 < 0xFFFF800000000000uLL )
    {
      *(_DWORD *)v8 = v11 & 0xFFFFFEFF;
      if ( (v9 & 0x80000) != 0 )
        *(_DWORD *)v8 = v9 & 0xFFF7FEFF;
    }
    else
    {
      *(_DWORD *)v8 = v11 | 0x100;
      if ( (SkmiFlags & 0x4000) != 0 )
      {
        if ( v10 == nullptr )
        {
LABEL_30:
          *(_QWORD *)(v8 + 48) += a2 - *(_QWORD *)(v4 + 40);
          *(_QWORD *)(v4 + 40) = a2;
          v16 = *(unsigned int *)(v8 + 64);
          *(_QWORD *)(SkmiImageTable + 8 * v16) = v8;
          LOBYTE(v16) = v19;
          SkeLowerIrql(v16);
          SkmiDecrementDefunctPageCount(v17);
          v5 = 0;
          goto LABEL_31;
        }
        if ( v10[3] != 0 && (v9 & 0x80000) == 0 )
          *(_DWORD *)v8 = v9 | 0x80100;
        goto LABEL_20;
      }
    }
    if ( v10 == nullptr )
    {
LABEL_22:
      if ( a2 < 0xFFFF800000000000uLL && v10 != nullptr )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(v8 + 232) + 120LL);
        if ( v12 != 0 )
        {
          v13 = *(_QWORD *)(v4 + 40);
          if ( v13 == *(_QWORD *)(v8 + 32) )
          {
            v14 = *(_DWORD *)(v8 + 220);
            *(_QWORD *)&v18 = qword_140153020;
            DWORD2(v18) = dword_140153028;
            RtlInitializeSystemOverrideDelta(v12, a2, v14, qword_140153020, dword_140153028);
          }
          else
          {
            v15 = *(_QWORD *)(v12 + 8);
            if ( v15 != 0 )
              *(_QWORD *)(v12 + 8) = v13 + v15 - a2;
            *(_QWORD *)(v12 + 16) += v13 - a2;
          }
        }
      }
      goto LABEL_30;
    }
LABEL_20:
    if ( v10[8] != 0 )
    {
      SkFreePool(512);
      v10[8] = 0;
      v10[9] = 0;
    }
    goto LABEL_22;
  }
  return result;
}


// ==================== 0x140054d50: SkmmValidateSecureImagePages ====================
__int64 __fastcall SkmmValidateSecureImagePages(
        int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int64 v7; // r15
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v12; // rdi
  unsigned int v13; // r10d
  unsigned int v14; // ecx
  unsigned int v15; // r14d
  int ImagePageDangle; // r13d
  unsigned int v17; // r12d
  __int64 v18; // rbx
  _QWORD *StackBase; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rbx
  __int64 v23; // r10
  volatile signed __int32 *v24; // r8
  unsigned int v25; // eax
  int v26; // r11d
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int8 CurrentIrql; // bl
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r10
  unsigned int v33; // eax
  ULONG_PTR *v34; // r14
  unsigned int v35; // ecx
  unsigned int v36; // r13d
  unsigned __int64 v37; // r15
  unsigned int v38; // edx
  int v39; // ecx
  int v40; // eax
  __int64 v41; // rdx
  char v42; // r12
  void *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r11
  __int64 v47; // rcx
  __int64 v48; // rax
  volatile signed __int64 *v49; // r8
  __int64 v50; // r14
  unsigned int v51; // r12d
  unsigned __int64 *v52; // rax
  unsigned __int64 v53; // rcx
  int v54; // r15d
  signed __int64 v55; // rdi
  __int64 v56; // r14
  __int64 DataTraceEntry; // rcx
  signed __int64 v58; // r9
  signed __int64 v59; // rax
  __int64 PteTrace; // rax
  ULONG v61; // r10d
  __int64 v62; // r13
  PVOID *v63; // rbx
  ULONG v64; // edx
  ULONG v65; // ecx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  unsigned __int64 v70; // rbx
  ULONG_PTR *v71; // r13
  __int64 v72; // rdi
  int v73; // ecx
  ULONG_PTR v74; // rcx
  int v75; // r8d
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 v78; // r10
  __int64 v79; // r14
  PVOID *v80; // rdi
  ULONG v81; // edx
  ULONG v82; // ecx
  USHORT v83; // ax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  _QWORD *v88; // r14
  _QWORD *v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rax
  __int64 v93; // rdi
  PVOID *v94; // rbx
  ULONG v95; // edx
  USHORT v96; // ax
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r9
  volatile signed __int64 *v100; // r8
  unsigned int v101; // r15d
  __int64 v102; // rcx
  unsigned __int64 v103; // r12
  unsigned int v104; // r13d
  __int64 v105; // r14
  int v106; // eax
  unsigned int v107; // r15d
  __int64 v108; // rcx
  __int64 v109; // r9
  __int64 v110; // rcx
  unsigned __int64 v111; // rax
  int v112; // eax
  void *v113; // rdx
  int v114; // r15d
  unsigned int i; // r14d
  int v116; // r8d
  unsigned int v117; // edx
  __int64 v118; // r14
  __int64 v119; // rax
  volatile signed __int64 *v120; // rax
  ULONG_PTR *v121; // r12
  signed __int64 v122; // rbx
  __int64 v123; // rdi
  __int64 v124; // r9
  volatile signed __int64 *v125; // r8
  signed __int64 *v126; // rax
  __int64 v127; // rdi
  __int64 v128; // rcx
  signed __int64 v129; // r9
  signed __int64 v130; // rax
  __int64 v131; // rax
  ULONG v132; // r10d
  __int64 v133; // r13
  PVOID *v134; // r15
  ULONG v135; // edx
  ULONG v136; // ecx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r9
  __int64 v140; // rax
  int v141; // r9d
  __int64 v142; // rdi
  PVOID *v143; // rbx
  ULONG v144; // edx
  ULONG v145; // ecx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // r9
  _QWORD *v150; // rax
  __int64 v151; // rcx
  __int64 v152; // rdx
  unsigned __int8 v153; // r15
  __int64 v154; // rbx
  __int64 v155; // rcx
  __int64 v156; // r14
  volatile signed __int64 *v157; // r15
  ULONG_PTR *v158; // r12
  __int64 v159; // rbx
  ULONG_PTR v160; // rcx
  unsigned __int64 v161; // r9
  __int64 v162; // r10
  volatile signed __int32 *v163; // r8
  unsigned int v164; // eax
  int v165; // r11d
  unsigned __int64 v166; // rcx
  _QWORD *v167; // rcx
  __int64 v168; // rdx
  int v170; // [rsp+38h] [rbp-81h]
  unsigned int v171; // [rsp+3Ch] [rbp-7Dh]
  unsigned int v172; // [rsp+3Ch] [rbp-7Dh]
  unsigned int v173; // [rsp+3Ch] [rbp-7Dh]
  __int64 v174; // [rsp+40h] [rbp-79h] BYREF
  __int64 Pool; // [rsp+48h] [rbp-71h] BYREF
  __int64 v176; // [rsp+50h] [rbp-69h]
  volatile signed __int64 v177; // [rsp+58h] [rbp-61h] BYREF
  volatile signed __int64 *v178; // [rsp+60h] [rbp-59h]
  unsigned __int64 v179; // [rsp+68h] [rbp-51h]
  void *v180; // [rsp+70h] [rbp-49h]
  unsigned __int64 v181; // [rsp+78h] [rbp-41h]
  unsigned __int64 *v182; // [rsp+80h] [rbp-39h]
  unsigned int v183; // [rsp+88h] [rbp-31h]
  unsigned int v184; // [rsp+8Ch] [rbp-2Dh] BYREF
  ULONG_PTR *v185; // [rsp+90h] [rbp-29h]
  __int64 v186; // [rsp+98h] [rbp-21h]
  ULONG BackTraceHash; // [rsp+A0h] [rbp-19h] BYREF
  ULONG v188; // [rsp+A4h] [rbp-15h] BYREF
  ULONG v189; // [rsp+A8h] [rbp-11h] BYREF
  int v190; // [rsp+ACh] [rbp-Dh]
  ULONG v191; // [rsp+B0h] [rbp-9h] BYREF
  ULONG v192; // [rsp+B4h] [rbp-5h] BYREF
  __int64 SystemPtes; // [rsp+B8h] [rbp-1h]
  __int64 v194[7]; // [rsp+C0h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+47h]
  unsigned int v197; // [rsp+118h] [rbp+5Fh]

  v197 = a3;
  v7 = a3;
  v8 = 0;
  v174 = 0;
  v9 = 0;
  v184 = 0;
  v180 = nullptr;
  v182 = nullptr;
  LOBYTE(a3) = 1;
  Pool = 0;
  SystemPtes = 0;
  result = SkobReferenceObjectByHandle(a1, 0, a3, (unsigned int)&SkmiImageType, (__int64)&v174, 0);
  if ( (int)result < 0 )
    return result;
  v12 = v174;
  SkmiPushDataTraceState(v174, &v184);
  v14 = v7;
  v183 = v7;
  v15 = 8 * (v7 & 0xFFFFF) + 48;
  if ( v15 > 0x1000 )
  {
    ImagePageDangle = -1073741811;
    v17 = v13;
    goto LABEL_222;
  }
  SystemPtes = SkmiAllocateSystemPtes(&SkmiSystemPtes, (unsigned int)v7);
  v18 = SystemPtes;
  if ( SystemPtes != 0 )
  {
    Pool = SkAllocatePool(512, v15, 1818520916);
    if ( Pool != 0 )
      goto LABEL_23;
  }
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v20 = StackBase[18];
    if ( v20 != 0 )
      --*(_WORD *)(v20 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkmiReservedImageTransferLock);
  Pool = SkmiReservedImageTransferMdl;
  if ( v18 != 0 )
  {
    v21 = v7;
    v22 = (v18 - SkmiSystemPtes) >> 3;
    v23 = v22 & 0x1F;
    v24 = (volatile signed __int32 *)(qword_140141C98 + 4 * ((unsigned __int64)(unsigned int)v22 >> 5));
    if ( v23 + v7 > 0x20 )
    {
      if ( (v22 & 0x1F) != 0 )
      {
        v26 = v22 & 0x1F;
        _InterlockedAnd(v24, ~(((1 << (32 - v26)) - 1) << v23));
        v21 = v7 - (unsigned int)(32 - v26);
        ++v24;
      }
      if ( v21 >= 0x20 )
      {
        v27 = v21 >> 5;
        v21 += -32LL * (v21 >> 5);
        do
        {
          *v24++ = 0;
          --v27;
        }
        while ( v27 != 0 );
      }
      if ( v21 == 0 )
        goto LABEL_22;
      v25 = -1 << v21;
    }
    else
    {
      if ( v7 == 32 )
      {
        *v24 = 0;
        goto LABEL_22;
      }
      v25 = ~(((1 << v7) - 1) << v23);
    }
    _InterlockedAnd(v24, v25);
  }
LABEL_22:
  v18 = SkmiReservedImageTransferPte;
  v8 = 16;
  v12 = v174;
  SystemPtes = SkmiReservedImageTransferPte;
LABEL_23:
  v28 = Pool;
  *(_WORD *)(Pool + 10) = 0;
  *(_DWORD *)(v28 + 40) = v15;
  v194[0] = v18 << 25 >> 16;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2u);
  v30 = SkmmMapDataTransfer(a4, a5, 2147484162LL, &Pool, v194);
  LOBYTE(v31) = CurrentIrql;
  v170 = v30;
  ImagePageDangle = v30;
  SkeLowerIrql(v31);
  v9 = Pool;
  v32 = 0;
  if ( ImagePageDangle < 0 )
  {
    v101 = a2;
    goto LABEL_206;
  }
  if ( v8 != 16 )
    *(_WORD *)(Pool + 10) &= ~0x100u;
  v33 = *(_DWORD *)(v9 + 40);
  v34 = (ULONG_PTR *)(v9 + 48);
  v35 = *(_DWORD *)(v12 + 4);
  v36 = a2;
  v182 = (unsigned __int64 *)(v9 + 48);
  v37 = (v33 >> 12) + ((v33 & 0xFFF) != 0);
  v197 = (v33 >> 12) + ((v33 & 0xFFF) != 0);
  if ( a2 >= v35 || (unsigned int)v37 + a2 <= a2 || (unsigned int)v37 + a2 > v35 )
  {
    v38 = a2;
    v39 = 4;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)v12 & 0x20) != 0 )
  {
    v38 = a2;
    if ( (*(_DWORD *)(v9 + 24) & 0xFFF) != 0 )
    {
      v39 = 42;
LABEL_32:
      SKMI_IMAGE_SECURITY(v39, v38, v12, v37, 0);
LABEL_33:
      ImagePageDangle = -1073741811;
      goto LABEL_205;
    }
    if ( !SkmiValidateImagePageNumber(v12, a2, v37, a6) )
    {
      SKMI_IMAGE_SECURITY(8, a2, v12, v37, 0);
      goto LABEL_33;
    }
    v40 = SkmiLockImageShared(v12);
    v32 = 0;
    v170 = v40;
    ImagePageDangle = v40;
    if ( v40 < 0 )
      goto LABEL_205;
    v36 = a2;
    v8 |= 3u;
  }
  v41 = *(_QWORD *)(v12 + 232);
  if ( v41 != 0 )
    v41 &= -(__int64)(*(_QWORD *)(v41 + 24) != 0);
  v42 = a7;
  if ( (a7 & 1) != 0 )
  {
    if ( *(_QWORD *)(v12 + 32) != *(_QWORD *)(v12 + 40) && *(_DWORD *)(v12 + 88) != 0
      || (*(_DWORD *)v12 & 0x80000) != 0
      || v41 != 0 && *(_QWORD *)(v41 + 64) != 0 )
    {
      v43 = (void *)SkAllocatePool(512, (unsigned __int64)(unsigned int)v37 << 12, 1348955465);
      v32 = 0;
      v180 = v43;
      if ( v43 == nullptr )
      {
        v44 = KeGetPcr()->NtTib.StackBase;
        if ( v44 != nullptr )
        {
          v45 = v44[18];
          if ( v45 != 0 )
            --*(_WORD *)(v45 + qword_140150160);
        }
        RtlAcquireSRWLockExclusive(&SkmiReservedImagePageLock);
        v8 |= 4u;
        v12 = v174;
        v32 = 0;
        v9 = Pool;
        v180 = (void *)SkmiReservedImagePage;
      }
    }
    else
    {
      v42 = a7 & 0xFE;
      a7 &= ~1u;
    }
  }
  v46 = 2;
  v190 = v8 & 2;
  if ( (v8 & 2) == 0 )
  {
    if ( (_DWORD)v37 != 0 )
    {
      do
      {
        SkmiClaimPhysicalPage(*v34++);
        --v37;
      }
      while ( v37 != 0 );
      LODWORD(v37) = v197;
    }
    *(_WORD *)(v9 + 10) &= ~0x400u;
    goto LABEL_133;
  }
  v179 = *(_QWORD *)(v9 + 24);
  v47 = v36;
  v48 = *(_QWORD *)(v12 + 8);
  v176 = ((v179 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v49 = (volatile signed __int64 *)(v48 + 8LL * v36);
  v178 = v49;
  v50 = KeGetCurrentIrql();
  v186 = v50;
  __writecr8(2u);
  v51 = 0;
  if ( (_DWORD)v37 == 0 )
    goto LABEL_124;
  v171 = v36;
  v52 = v182;
  v53 = 0xFFFFFFFFFFLL;
  v181 = 0xFFFFFFFFFFLL;
  v185 = v182;
  while ( 2 )
  {
    v54 = v32;
    v170 = v32;
    if ( *v52 > v53 )
    {
      v101 = a2;
      SKMI_IMAGE_SECURITY(55, v51 + a2, v12, *v52, v32);
      ImagePageDangle = -1073741819;
LABEL_127:
      LOBYTE(v102) = v186;
      SkeLowerIrql(v102);
      v9 = Pool;
      v197 = v51;
      goto LABEL_206;
    }
    _m_prefetchw((const void *)v49);
LABEL_57:
    v55 = *v49;
    v177 = *v49;
    while ( 1 )
    {
      v56 = v55;
      if ( (v55 & 0x800) == 0 )
      {
        v101 = a2;
        v12 = v174;
        SKMI_IMAGE_SECURITY(5, v51 + a2, v174, v182[v51], (__int64)&v177);
        ImagePageDangle = -1073741800;
        goto LABEL_127;
      }
      if ( ((unsigned __int8)v55 & (unsigned __int8)v46) != 0 )
      {
        _mm_pause();
        goto LABEL_57;
      }
      DataTraceEntry = SkmiAllocateDataTraceEntry(0, v49, v49, v46 | v55);
      v59 = _InterlockedCompareExchange64(v49, v58, v55);
      v55 = v59;
      if ( DataTraceEntry != 0 && v59 == v56 )
      {
        PteTrace = SkmiGetPteTrace(DataTraceEntry, (_DWORD)v49, (_DWORD)v49, v58, v56);
        v62 = PteTrace;
        if ( PteTrace != 0 )
          break;
LABEL_67:
        v49 = v178;
      }
      v70 = v55;
      v177 = v55;
      if ( v55 == v56 )
        goto LABEL_72;
    }
    BackTraceHash = v61;
    v63 = (PVOID *)(PteTrace + 32);
    memset_0((void *)(PteTrace + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) == 0
      || KeGetPcr()->NtTib.StackBase == nullptr
      || RtlCaptureStackBackTrace(v65, v64, v63, &BackTraceHash) != 0 )
    {
      v46 = 2;
      goto LABEL_67;
    }
    *(_QWORD *)(v62 + 40) = retaddr;
    *v63 = (PVOID)SkmiGetInstructionPointer(v67, v66, v68, v69);
    v70 = v55;
    v177 = v55;
LABEL_72:
    if ( (a7 & 2) == 0 || (v55 & 0x10) != 0 )
    {
      v71 = v185;
LABEL_80:
      LODWORD(v72) = v174;
    }
    else
    {
      v71 = v185;
      v72 = v174;
      if ( (int)SkmiLockImagePage(v174, v171, *v185, 12) >= 0 )
      {
        v170 = SkmiPromoteDanglingPage(v72, v171, *v71);
        v54 = v170;
        if ( v170 >= 0 )
        {
          v70 = *v178;
          v177 = *v178;
          goto LABEL_80;
        }
        if ( *v71 > v181 )
          __fastfail(0x3Fu);
        SkmiUnlockImagePage(v72, v171);
      }
    }
    if ( (v70 & 0x10) == 0 )
    {
      if ( v54 < 0 )
        goto LABEL_111;
      if ( (v70 & 1) != 0 && (a7 & 2) != 0 )
      {
        v74 = *v71;
        if ( ((v70 >> 12) & 0xFFFFFFFFFFLL) == *v71 )
        {
          if ( (unsigned int)SkmiIncrementImagePageReferenceCount(v74, 1) != 0 )
          {
            v76 = *(_QWORD *)v176 | 0x100000000000000LL;
            v77 = SkmiGetPteTrace(0, v176, v75, *(_DWORD *)v176, *(_QWORD *)v176);
            v79 = v77;
            if ( v77 != 0 )
            {
              v188 = v78;
              v80 = (PVOID *)(v77 + 32);
              memset_0((void *)(v77 + 32), 0, 0x40u);
              v78 = 0;
              if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
              {
                v83 = RtlCaptureStackBackTrace(v82, v81, v80, &v188);
                v78 = 0;
                if ( v83 == 0 )
                {
                  *(_QWORD *)(v79 + 40) = retaddr;
                  *v80 = (PVOID)SkmiGetInstructionPointer(v85, v84, v86, v87);
                }
              }
            }
            LODWORD(v49) = SkiKvaShadowMode;
            v88 = (_QWORD *)v176;
            if ( (unsigned __int64)v176 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v176 < 0xFFFFF6FB7DBED800uLL )
            {
              v89 = KeGetPcr()->NtTib.StackBase;
              v90 = v89 != nullptr ? v89[10] : v78;
              v91 = *(_QWORD *)(v90 + 216);
              if ( v91 != 0 )
              {
                *(_QWORD *)(v91 + 8 * ((v176 >> 3) & 0x1FF)) = v76;
                if ( (_DWORD)v49 != 2 && (v76 & 1) != 0 )
                  v76 |= 0x8000000000000000uLL;
              }
            }
            ImagePageDangle = v170;
            *v88 = v76;
            goto LABEL_113;
          }
          SKMI_IMAGE_SECURITY(54, v171, v72, *v71, (__int64)&v177);
          ImagePageDangle = -1073741757;
        }
        else
        {
          SKMI_IMAGE_SECURITY(6, v171, v72, v74, (__int64)&v177);
          ImagePageDangle = -1073741800;
        }
      }
      else
      {
        if ( (unsigned int)SkmiClaimPhysicalPage(*v71) != 0 )
        {
          v37 = v179;
          SkeCacheInvalidatePage(v179);
          ImagePageDangle = v170;
          v88 = (_QWORD *)v176;
          goto LABEL_114;
        }
        v73 = 37;
LABEL_84:
        SKMI_IMAGE_SECURITY(v73, v171, v72, *v71, (__int64)&v177);
        ImagePageDangle = -1073741790;
      }
      v170 = ImagePageDangle;
      goto LABEL_112;
    }
    if ( (unsigned int)SkmiIncrementSharedPageReferenceCount(*v71) == 0 )
    {
      v73 = 36;
      goto LABEL_84;
    }
LABEL_111:
    ImagePageDangle = v170;
LABEL_112:
    v88 = (_QWORD *)v176;
LABEL_113:
    v37 = v179;
LABEL_114:
    v92 = SkmiGetPteTrace(0, (_DWORD)v178, (_DWORD)v49, (unsigned int)*v178 & 0xFFFFFFFD, *v178);
    v93 = v92;
    if ( v92 != 0 )
    {
      v189 = v32;
      v94 = (PVOID *)(v92 + 32);
      memset_0((void *)(v92 + 32), 0, 0x40u);
      v32 = 0;
      if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
      {
        v96 = RtlCaptureStackBackTrace(v47, v95, v94, &v189);
        v32 = 0;
        if ( v96 == 0 )
        {
          *(_QWORD *)(v93 + 40) = retaddr;
          *v94 = (PVOID)SkmiGetInstructionPointer(v47, v97, v98, v99);
        }
      }
    }
    v100 = v178;
    _InterlockedAnd64(v178, 0xFFFFFFFFFFFFFFFDuLL);
    if ( ImagePageDangle < 0 )
    {
      LOBYTE(v47) = v186;
      SkeLowerIrql(v47);
      v12 = v174;
      v9 = Pool;
      v197 = v51;
      goto LABEL_205;
    }
    ++v171;
    v52 = v185 + 1;
    v12 = v174;
    v49 = v100 + 1;
    v179 = v37 + 4096;
    LODWORD(v37) = v197;
    ++v51;
    v178 = v49;
    v176 = (__int64)(v88 + 1);
    ++v185;
    if ( v51 < v197 )
    {
      v53 = v181;
      v46 = 2;
      continue;
    }
    break;
  }
  v9 = Pool;
  LOBYTE(v50) = v186;
  v36 = a2;
LABEL_124:
  LOBYTE(v47) = v50;
  SkeLowerIrql(v47);
  v42 = a7;
LABEL_133:
  if ( (v8 & 4) == 0 )
  {
    v113 = *(void **)(v9 + 24);
    if ( (v42 & 1) != 0 )
    {
      memmove(v180, v113, *(unsigned int *)(v9 + 40));
      v114 = (int)v180;
      for ( i = 0; i < v197; ++i )
      {
        SkmiApplyRelocations(
          v12,
          i + v36,
          v114,
          *(_QWORD *)(v12 + 32) - *(_QWORD *)(v12 + 40),
          *(_QWORD *)(v12 + 40) - *(_QWORD *)(v12 + 32),
          1);
        v114 += 4096;
      }
      v113 = v180;
    }
    v170 = SkciValidateImageData(*(_QWORD *)(v12 + 144), v113, *(unsigned int *)(v9 + 40), v36, a6);
    ImagePageDangle = v170;
    if ( v170 < 0 )
      goto LABEL_205;
    if ( (*(_DWORD *)(v9 + 40) & 0xFFF) != 0 )
      memset_0((void *)(*(_QWORD *)(v9 + 24) + *(unsigned int *)(v9 + 40)), 0, 4096 - (*(_DWORD *)(v9 + 40) & 0xFFFu));
    LODWORD(v37) = v197;
    goto LABEL_155;
  }
  v103 = *(_QWORD *)(v9 + 24);
  v104 = *(_DWORD *)(v9 + 40);
  v105 = ((v103 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v172 = 0;
  if ( (_DWORD)v37 == 0 )
  {
    ImagePageDangle = v170;
LABEL_155:
    if ( v190 != 0 )
    {
      v181 = *(_QWORD *)(v9 + 24);
      v116 = v181;
      v117 = a2;
      v118 = ((v181 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v119 = *(_QWORD *)(v12 + 8);
      LODWORD(v176) = 0;
      v120 = (volatile signed __int64 *)(v119 + 8LL * a2);
      v178 = v120;
      if ( (_DWORD)v37 != 0 )
      {
        v121 = v182;
        v173 = a2;
        do
        {
          _m_prefetchw((const void *)v120);
          v122 = *v120;
          v177 = v122;
          if ( (v122 & 0x10) != 0 || (*(_BYTE *)(v118 + 7) & 1) != 0 )
          {
            SkmiDecrementPageReferenceCount(*v121);
            v12 = v174;
          }
          else
          {
            v123 = v174;
            if ( (a7 & 1) != 0 )
              LODWORD(v124) = 0;
            else
              v124 = *(_QWORD *)(v174 + 40) - *(_QWORD *)(v174 + 32);
            SkmiApplyRelocations(v174, v117, v116, v124, 0, 0);
            if ( (v122 & 0x40) != 0 && (SkmiFlags & 0x10) != 0 && (*(_DWORD *)(v123 + 156) & 1) != 0 )
              SkmiProtectSinglePage(*v121, 2u);
            v126 = (signed __int64 *)v178;
            while ( (v122 & 2) != 0 )
            {
LABEL_181:
              _mm_pause();
              v122 = *v126;
              v177 = *v126;
            }
            while ( (v122 & 1) == 0 )
            {
              v127 = v122;
              SKMI_UNSWIZZLE_INVALID_PTE(&v177);
              v128 = SkmiAllocateDataTraceEntry(
                       0,
                       v178,
                       v178,
                       v177 & 0xFFF0000000000FFFuLL | ((*v121 & 0xFFFFFFFFFFLL) << 12) | 1);
              v130 = _InterlockedCompareExchange64(v125, v129, v122);
              v122 = v130;
              if ( v128 != 0 && v130 == v127 )
              {
                v131 = SkmiGetPteTrace(v128, (_DWORD)v125, (_DWORD)v125, v129, v127);
                v133 = v131;
                if ( v131 != 0 )
                {
                  v134 = (PVOID *)(v131 + 32);
                  v191 = v132;
                  memset_0((void *)(v131 + 32), 0, v132 + 64);
                  if ( (SkmiFlags & 0x400000) != 0
                    && KeGetPcr()->NtTib.StackBase != nullptr
                    && RtlCaptureStackBackTrace(v136, v135, v134, &v191) == 0 )
                  {
                    *(_QWORD *)(v133 + 40) = retaddr;
                    *v134 = (PVOID)SkmiGetInstructionPointer(v138, v137, v125, v139);
                    v177 = v122;
LABEL_183:
                    v12 = v174;
                    ImagePageDangle = v170;
                    goto LABEL_198;
                  }
                }
              }
              v177 = v122;
              if ( v122 == v127 )
                goto LABEL_183;
              if ( (v122 & 2) != 0 )
              {
                v126 = (signed __int64 *)v178;
                goto LABEL_181;
              }
            }
            v140 = SkmiGetPteTrace(0, v118, (_DWORD)v125, 0, *(_QWORD *)v118);
            v142 = v140;
            if ( v140 != 0 )
            {
              v143 = (PVOID *)(v140 + 32);
              v192 = 0;
              memset_0((void *)(v140 + 32), 0, (unsigned int)(v141 + 64));
              if ( (SkmiFlags & 0x400000) != 0
                && KeGetPcr()->NtTib.StackBase != nullptr
                && RtlCaptureStackBackTrace(v145, v144, v143, &v192) == 0 )
              {
                *(_QWORD *)(v142 + 40) = retaddr;
                *v143 = (PVOID)SkmiGetInstructionPointer(v147, v146, v148, v149);
              }
            }
            if ( (unsigned __int64)v118 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v118 < 0xFFFFF6FB7DBED800uLL )
            {
              v150 = KeGetPcr()->NtTib.StackBase;
              v151 = v150 != nullptr ? v150[10] : 0LL;
              v152 = *(_QWORD *)(v151 + 216);
              if ( v152 != 0 )
                *(_QWORD *)(v152 + 8 * ((v118 >> 3) & 0x1FF)) = 0;
            }
            *(_QWORD *)v118 = 0;
            v153 = KeGetCurrentIrql();
            __writecr8(2u);
            v154 = v174;
            SkmiLockIndexOfImage(v174);
            ImagePageDangle = SkmiMakeImagePageDangle(v154, v173, *v121);
            v170 = ImagePageDangle;
            if ( ImagePageDangle < 0 )
              SkeBugCheckEx(0x1Au, 0x56534Du, 0xD918u, v182[(unsigned int)v176], 0);
            _InterlockedIncrement64((volatile signed __int64 *)(v154 + 72));
            v12 = v174;
            SkmiUnlockImageIndex(*(unsigned int *)(v174 + 64));
            LOBYTE(v155) = v153;
            SkeLowerIrql(v155);
LABEL_198:
            LODWORD(v37) = v197;
          }
          v118 += 8;
          v116 = v181 + 4096;
          v120 = v178 + 1;
          v117 = v173 + 1;
          v181 += 4096LL;
          ++v121;
          ++v178;
          LODWORD(v176) = v176 + 1;
          ++v173;
        }
        while ( (unsigned int)v176 < (unsigned int)v37 );
        v9 = Pool;
      }
      v8 &= ~2u;
    }
    goto LABEL_205;
  }
  v106 = a7 & 1;
  LODWORD(v176) = v106;
  while ( 1 )
  {
    v107 = 4096;
    if ( v104 < 0x1000 )
      v107 = v104;
    v108 = v107;
    if ( v106 != 0 )
    {
      memmove(v180, (const void *)v103, v107);
      v109 = *(_QWORD *)(v12 + 32);
      v110 = *(_QWORD *)(v12 + 40) - v109;
      LODWORD(v109) = v109 - *(_QWORD *)(v12 + 40);
      v181 = (unsigned __int64)v180;
      SkmiApplyRelocations(v12, v172 + a2, (_DWORD)v180, v109, v110, 1);
      v111 = v181;
      v108 = v107;
    }
    else
    {
      v111 = v103;
    }
    v112 = SkciValidateImageData(*(_QWORD *)(v12 + 144), v111, v108, a2, a6);
    v170 = v112;
    if ( v112 < 0 )
      break;
    if ( (*(_BYTE *)(v105 + 7) & 1) == 0 && v107 < 0x1000 )
      memset_0((void *)(v103 + v107), 0, 4096 - v107);
    v104 -= v107;
    LODWORD(v37) = v197;
    v103 += 4096LL;
    ++v172;
    v105 += 8;
    v106 = v176;
    if ( v172 >= v197 )
    {
      ImagePageDangle = v170;
      goto LABEL_155;
    }
  }
  ImagePageDangle = v112;
LABEL_205:
  v101 = a2;
LABEL_206:
  v17 = v8;
  if ( (v8 & 4) != 0 )
  {
    SkmiUnlockReservedImagePage();
    v180 = nullptr;
  }
  if ( (v8 & 2) != 0 )
  {
    v156 = ((*(_QWORD *)(v9 + 24) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v157 = (volatile signed __int64 *)(*(_QWORD *)(v12 + 8) + 8LL * v101);
    if ( v197 != 0 )
    {
      v158 = v182;
      v159 = v197;
      do
      {
        v160 = *v158;
        v177 = *v157;
        if ( (v177 & 0x10) != 0 || (*(_BYTE *)(v156 + 7) & 1) != 0 )
          SkmiDecrementPageReferenceCount(v160);
        else
          SkmiReleasePhysicalPage(v160);
        ++v157;
        v156 += 8;
        ++v158;
        --v159;
      }
      while ( v159 != 0 );
      v12 = v174;
      v17 = v8;
      v9 = Pool;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 136));
    v12 = v174;
    v9 = Pool;
  }
  if ( v180 != nullptr )
    SkFreePool(512);
  v14 = v183;
LABEL_222:
  if ( v9 == 0 )
    goto LABEL_247;
  if ( (*(_BYTE *)(v9 + 10) & 1) == 0 )
  {
    if ( v8 >= 0x10 )
      goto LABEL_239;
    v161 = v14;
    v162 = ((SystemPtes - SkmiSystemPtes) >> 3) & 0x1F;
    v163 = (volatile signed __int32 *)(qword_140141C98
                                     + 4 * ((unsigned __int64)(unsigned int)((SystemPtes - SkmiSystemPtes) >> 3) >> 5));
    if ( v162 + (unsigned __int64)v14 > 0x20 )
    {
      if ( v162 != 0 )
      {
        v165 = ((SystemPtes - SkmiSystemPtes) >> 3) & 0x1F;
        _InterlockedAnd(v163, ~(((1 << (32 - v165)) - 1) << v162));
        v12 = v174;
        ++v163;
        v161 = v14 - (unsigned __int64)(unsigned int)(32 - v165);
      }
      if ( v161 >= 0x20 )
      {
        v166 = v161 >> 5;
        v161 += -32LL * (v161 >> 5);
        do
        {
          *v163++ = 0;
          --v166;
        }
        while ( v166 != 0 );
      }
      if ( v161 == 0 )
        goto LABEL_238;
      v164 = -1 << v161;
    }
    else
    {
      if ( v14 == 32 )
      {
        *v163 = 0;
LABEL_238:
        SkFreePool(512);
        goto LABEL_239;
      }
      v164 = ~(((1 << v14) - 1) << v162);
    }
    _InterlockedAnd(v163, v164);
    v12 = v174;
    goto LABEL_238;
  }
  SkmmUnmapDataTransfer(v9);
LABEL_239:
  if ( v17 >= 0x10 )
  {
    RtlReleaseSRWLockExclusive(&SkmiReservedImageTransferLock);
    v167 = KeGetPcr()->NtTib.StackBase;
    if ( v167 != nullptr )
    {
      v168 = v167[18];
      if ( v168 != 0
        && (*(_WORD *)(v168 + qword_140150160))++ == 0xFFFF
        && *(_QWORD *)(v168 + qword_140150170) != qword_140150170 + v167[17]
        && *(_WORD *)(v168 + qword_140150168) == 0 )
      {
        SkiCheckForKernelApcDelivery(qword_140150170, v168, 0);
      }
    }
    v12 = v174;
  }
LABEL_247:
  SkmiPopDataTraceState(v184);
  SkobDereferenceObject(v12);
  return (unsigned int)ImagePageDangle;
}


// ==================== 0x14005625c: SkmiAllocateSecurePool ====================
__int64 __fastcall SkmiAllocateSecurePool(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v7[6]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h]
  unsigned __int64 v9; // [rsp+40h] [rbp-49h]
  int v10; // [rsp+48h] [rbp-41h]
  int v11; // [rsp+4Ch] [rbp-3Dh]
  _QWORD v12[6]; // [rsp+60h] [rbp-29h] BYREF
  _DWORD v13[12]; // [rsp+90h] [rbp+7h] BYREF
  int v14; // [rsp+C0h] [rbp+37h]

  v14 = 0;
  memset(v13, 0, sizeof(v13));
  memset_0(v7, 0, 0x68u);
  v8 = a1;
  HIWORD(v7[0]) = 44;
  v9 = a2;
  if ( a3 != 0 )
  {
    result = SkmiAllocatePageListTree(a3, a2 >> 12, v13, v12);
    if ( (int)result < 0 )
      return result;
    v11 = v13[0];
    v10 = 4096;
  }
  else
  {
    v10 = 0x2000;
  }
  SkCallNormalMode(v7);
  if ( a3 != 0 )
    SkmiFreePageListTree(v13);
  return v7[2];
}


// ==================== 0x1400571e4: SkmiExpandSecurePoolNtes ====================
__int64 __fastcall SkmiExpandSecurePoolNtes(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  _BYTE *i; // r9
  __int64 result; // rax

  v5 = a2 + 8 * a3;
  for ( i = (_BYTE *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        (unsigned __int64)i <= (((v5 - 8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        i += 8 )
  {
    if ( (*i & 2) == 0 )
    {
      SkAcquireSpinLockExclusiveAtDpcLevel(a1 + 72);
      result = SkmiExpandSparseMapping(a2, v5 - 8, 0, 0xFFFFFFFFLL);
      *(_DWORD *)(a1 + 72) = 0;
      return result;
    }
  }
  return 0;
}


// ==================== 0x14005c710: SkmiCaptureImageExceptionValues ====================
__int64 __fastcall SkmiCaptureImageExceptionValues(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  int v7; // ebx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _DWORD v12[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h] BYREF

  v7 = 0;
  v13 = 0;
  v12[0] = 0;
  v8 = *(unsigned int *)(a2 + 80);
  v12[1] = *(_DWORD *)(a2 + 80);
  RtlCaptureImageExceptionValues(a1, &v13, v12);
  if ( v13 != 0 )
  {
    v9 = v13 - a1;
    if ( v13 - a1 >= v8 )
      return 3221225595LL;
    v7 = v12[0];
    v10 = v9 + v12[0];
    if ( v10 < v9 || v10 > v8 )
      return 3221225595LL;
  }
  else
  {
    LODWORD(v9) = 0;
  }
  *a3 = v9;
  *a4 = v7;
  return 0;
}


// ==================== 0x14005ffe0: SkmiProcessHyperGuardProtectedDriver ====================
__int64 __fastcall SkmiProcessHyperGuardProtectedDriver(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r15
  unsigned __int64 v6; // rdi
  int Image; // r14d
  unsigned int i; // r12d
  int v9; // r8d
  __int64 v10; // r14
  __int64 PteTrace; // rax
  __int64 v12; // r13
  PVOID *v13; // r12
  ULONG v14; // edx
  ULONG v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // rax
  int v21; // r9d
  _QWORD *StackBase; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r9
  unsigned int j; // ecx
  __int64 v29; // rax
  int v30; // r8d
  int v31; // ecx
  int v32; // r8d
  __int64 k; // r13
  __int64 v34; // rax
  int v35; // r9d
  __int64 v36; // r15
  PVOID *v37; // r12
  ULONG v38; // edx
  ULONG v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned int v47; // [rsp+30h] [rbp-78h]
  ULONG v48[2]; // [rsp+38h] [rbp-70h] BYREF
  void *v49; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v50; // [rsp+48h] [rbp-60h] BYREF
  void *Src; // [rsp+50h] [rbp-58h] BYREF
  __int64 v52; // [rsp+58h] [rbp-50h] BYREF
  __int64 v53; // [rsp+60h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]
  int v56; // [rsp+C0h] [rbp+18h]
  unsigned int v57; // [rsp+C0h] [rbp+18h]
  ULONG BackTraceHash; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == 0 )
    return 0;
  v49 = nullptr;
  Src = nullptr;
  v47 = 0;
  v6 = 0;
  v53 = SkiAttachProcess(PsIumSystemProcess);
  Image = SkmiMapViewOfDriver(v4, a2, &Src);
  v56 = Image;
  if ( Image >= 0 )
  {
    Image = SkmiMapNormalKernelImageRange(v3, 1, 0, *(_DWORD *)(v3 + 80), (__int64)&v49);
    v56 = Image;
    if ( Image >= 0 )
    {
      v6 = (((unsigned __int64)v49 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *(_QWORD *)v48 = v6;
      v52 = 0;
      RtlImageNtHeaderEx(1, Src, 0, &v52);
      v47 = (*(_DWORD *)(v52 + 84) >> 12) + ((*(_DWORD *)(v52 + 84) & 0xFFF) != 0);
      SkmiUnmapNormalKernelImageRange(v49, v47, 0);
      v50 = ((unsigned __int64)(word_140141AB8 & 1) << 8) | 0x8000000000000063uLL;
      for ( i = 0; ; ++i )
      {
        v57 = i;
        if ( i >= v47 )
          break;
        if ( (unsigned int)SkmiAllocateSinglePage(0, &v50) == 0 )
        {
          Image = -1073741670;
LABEL_25:
          v56 = Image;
          goto LABEL_42;
        }
        v10 = v6 + 8LL * i;
        PteTrace = SkmiGetPteTrace(0, (unsigned int)v6 + 8 * i, v9, v50, *(_QWORD *)v10);
        v12 = PteTrace;
        if ( PteTrace != 0 )
        {
          BackTraceHash = 0;
          v13 = (PVOID *)(PteTrace + 32);
          memset_0((void *)(PteTrace + 32), 0, 0x40u);
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v15, v14, v13, &BackTraceHash) == 0 )
          {
            *(_QWORD *)(v12 + 40) = retaddr;
            *v13 = (PVOID)SkmiGetInstructionPointer(v17, v16, v18, v19);
          }
          i = v57;
        }
        v20 = v50;
        v21 = SkiKvaShadowMode;
        if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          if ( StackBase != nullptr )
            v23 = StackBase[10];
          else
            v23 = 0;
          v24 = *(_QWORD *)(v23 + 216);
          if ( v24 != 0 )
          {
            v25 = v50;
            *(_QWORD *)(v24 + 8 * ((v10 >> 3) & 0x1FF)) = v50;
            if ( v21 != 2 && (v25 & 1) != 0 )
              v20 = v25 | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v10 = v20;
      }
      memmove(v49, Src, (unsigned __int64)v47 << 12);
      v26 = *(_QWORD *)(v4 + 40);
      v27 = *(_QWORD *)(v3 + 24);
      if ( v26 != v27 )
        SkmiApplyRelocations(v4, 0, (_DWORD)v49, v27 - v26, v26 - *(_QWORD *)(v4 + 32), 10);
      for ( j = 0; j < *(_DWORD *)(v4 + 4); ++j )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL * j);
        if ( v29 != 0 && (v29 & 0x80u) == 0LL && (*(_BYTE *)(v6 + 8LL * j) & 1) == 0 )
        {
          Image = -1073741811;
          goto LABEL_25;
        }
      }
      v30 = (*(_DWORD *)(v3 + 88) + *(_DWORD *)(v3 + 152) + *(_DWORD *)(v3 + 208)) << 12;
      if ( v3 == SkmiNtosNar || (v31 = 0, v3 == SkmiHalNar) )
        v31 = 1;
      if ( v31 == 0 )
        v30 += SkmiKernelScpReservePages << 12;
      Image = SkpgHotpatchLoadImage(2 * (v31 ^ 1u), *(_QWORD *)(v3 + 24), v30, (_DWORD)v49, *(_QWORD *)(v3 + 24));
      v56 = Image;
      if ( Image >= 0 )
        *(_WORD *)(v3 + 94) |= 0x200u;
    }
  }
LABEL_42:
  if ( Src != nullptr )
    SkmiUnmapViewOfSection(Src, 0, 1);
  SkiAttachProcess(v53);
  if ( v47 != 0 )
  {
    for ( k = v47; k != 0; --k )
    {
      v50 = *(_QWORD *)v6;
      if ( (v50 & 1) != 0 )
      {
        v34 = SkmiGetPteTrace(0, v6, v32, 0, *(_QWORD *)v6);
        v36 = v34;
        if ( v34 != 0 )
        {
          v48[0] = 0;
          v37 = (PVOID *)(v34 + 32);
          memset_0((void *)(v34 + 32), 0, (unsigned int)(v35 + 64));
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v39, v38, v37, v48) == 0 )
          {
            *(_QWORD *)(v36 + 40) = retaddr;
            *v37 = (PVOID)SkmiGetInstructionPointer(v41, v40, v42, v43);
          }
        }
        if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 < 0xFFFFF6FB7DBED800uLL )
        {
          v44 = KeGetPcr()->NtTib.StackBase;
          v45 = v44 != nullptr ? v44[10] : 0LL;
          v46 = *(_QWORD *)(v45 + 216);
          if ( v46 != 0 )
            *(_QWORD *)(v46 + 8 * (((__int64)v6 >> 3) & 0x1FF)) = 0;
        }
        *(_QWORD *)v6 = 0;
        SkmiFreePhysicalPage(0, (v50 >> 12) & 0xFFFFFFFFFFLL);
      }
      v6 += 8LL;
    }
    v3 = a1;
    Image = v56;
  }
  if ( v49 != nullptr )
    SkmiUnmapNormalKernelImageRange(v49, *(unsigned int *)(v3 + 80), 1);
  return (unsigned int)Image;
}


// ==================== 0x140063b74: SkmiCanWriteProtectedNormalKernelPage ====================
__int64 __fastcall SkmiCanWriteProtectedNormalKernelPage(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL;
  v3 = (_QWORD *)((((unsigned __int64)v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (*v3 & 0x80u) == 0LL )
  {
    if ( (*v3 & 1) == 0 )
      return 3221225494LL;
    v4 = *(_QWORD *)v2;
  }
  else
  {
    v4 = (*v3 + (((v2 >> 3) & 0x1FF) << 12)) ^ (*v3 ^ (*v3 + (((v2 >> 3) & 0x1FF) << 12))) & 0xFFF0000000000FFFuLL;
  }
  v8 = v4;
  if ( (v4 & 0x800) != 0 )
    return 3221225494LL;
  if ( ((v4 & 1) != 0 || (v4 & 0x100) != 0) && ((v4 >> 12) & 0xFFFFFFFFFFLL) == a1 )
  {
    if ( (v4 & 1) != 0 )
    {
      v8 = v4 & 0xFFFFFFFFFFFFFDFFuLL;
      LODWORD(v5) = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v8, 0xFFFFFFFFFFLL, v2);
    }
    else
    {
      v5 = v4 >> 59;
    }
    v6 = 0;
    if ( (_DWORD)v5 == 31 )
      return (unsigned int)-1073741800;
    return v6;
  }
  else
  {
    SKMI_PAGE_SECURITY(271, a1, v2, &v8);
    return 3221225477LL;
  }
}


// ==================== 0x140063cdc: SkmiCopyKernelImagePage ====================
__int64 __fastcall SkmiCopyKernelImagePage(
        ULONG_PTR a1,
        int a2,
        unsigned __int64 a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v8; // r13
  int v11; // esi
  char v12; // bl
  __int64 v13; // rdx
  int v14; // r8d
  unsigned int v15; // r12d
  int v16; // ecx
  volatile signed __int64 *ValidNteAddress; // rax
  volatile signed __int64 *v18; // r14
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  signed __int64 v22; // rax
  BOOL v23; // eax
  __int64 Nar; // rax
  __int64 v25; // r9
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r8d
  unsigned __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 PteTrace; // rax
  __int64 v34; // rcx
  __int64 v35; // r13
  PVOID *v36; // r15
  ULONG v37; // edx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  ULONG BackTraceHash; // [rsp+30h] [rbp-40h] BYREF
  __int64 v42; // [rsp+38h] [rbp-38h] BYREF
  int v43[2]; // [rsp+40h] [rbp-30h] BYREF
  _BOOL8 v44; // [rsp+48h] [rbp-28h]
  __int64 v45; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v46[3]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]
  char v49; // [rsp+C0h] [rbp+50h]

  *(_QWORD *)v43 = 0;
  v8 = a3;
  if ( a5 != 0 && (unsigned int)SkmiClaimPhysicalPage(a5 >> 12) == 0 )
  {
    SKMI_PAGE_SECURITY(323, a5 >> 12, 0, 0);
    return 3221225539LL;
  }
  LOBYTE(a3) = 1;
  v11 = SkobReferenceObjectByHandle(a2, 0, a3, (unsigned int)&SkmiImageType, (__int64)v43, 0);
  if ( v11 < 0 )
    goto LABEL_81;
  v12 = SkAcquireSpinLockShared(&SkmiNteLock);
  v49 = v12;
  if ( v8 >= *(unsigned int *)(*(_QWORD *)v43 + 4LL) )
  {
    SKMI_IMAGE_SECURITY(290, 0, v43[0], v8, 0);
    v11 = -1073741800;
    goto LABEL_78;
  }
  _mm_lfence();
  v14 = v43[0];
  v15 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 8LL) + 8 * v8) >> 5) & 0x1F;
  if ( v15 == 0 )
  {
    v16 = 291;
LABEL_9:
    SKMI_IMAGE_SECURITY(v16, 0, v14, v8, 0);
    v11 = -1073741819;
    goto LABEL_78;
  }
  if ( ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 8LL) + 8 * v8) >> 5) & 4) != 0 )
  {
    if ( ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 8LL) + 8 * v8) >> 5) & 2) == 0 )
    {
      v14 = v43[0];
      v16 = 292;
      goto LABEL_9;
    }
    v15 = 3;
  }
  v11 = SkmiLockImageShared(*(__int64 *)v43);
  if ( v11 < 0 )
    goto LABEL_78;
  ValidNteAddress = (volatile signed __int64 *)SkmiGetValidNteAddress(a6);
  v18 = ValidNteAddress;
  if ( ValidNteAddress == nullptr )
  {
    SKMI_PAGE_SECURITY(296, a4, 0, 0);
    v11 = -1073741819;
    goto LABEL_77;
  }
  _m_prefetchw((const void *)ValidNteAddress);
LABEL_18:
  v19 = *v18;
  v42 = *v18;
  do
  {
    if ( (v19 & 0x200) == 0 )
    {
      v20 = 289;
      goto LABEL_75;
    }
    if ( (v19 & 0x800) == 0 && (v19 & 1) != 0 || (v19 & 0x100) != 0 )
    {
      if ( (v19 & 0x400) != 0 )
      {
        _mm_pause();
        goto LABEL_18;
      }
      if ( (v19 & 0x400000000000000LL) == 0 )
      {
        v20 = 299;
        goto LABEL_75;
      }
      if ( (v19 & 0x800) == 0 && (v19 & 1) == 0 && (v19 & 0x100) != 0 )
      {
        v20 = 297;
        goto LABEL_75;
      }
      if ( a5 == 0 )
      {
        v20 = 298;
        goto LABEL_75;
      }
      goto LABEL_33;
    }
    if ( (v19 & 0x400) != 0 )
    {
      v20 = 293;
LABEL_75:
      SKMI_PAGE_SECURITY(v20, a4, v18, &v42);
      v11 = -1073741819;
      goto LABEL_76;
    }
    if ( (v19 & 0x400000000000000LL) == 0 || ((v19 >> 16) & 0xFFFFF) != v8 )
    {
      v20 = 294;
      goto LABEL_75;
    }
LABEL_33:
    v21 = v19;
    v22 = _InterlockedCompareExchange64(v18, v19 | 0x400, v19);
    v42 = v22;
    v19 = v22;
  }
  while ( v22 != v21 );
  v23 = (v22 & 0x800) != 0;
  v44 = v23;
  if ( !v23 && (v19 & 1) != 0 || (v19 & 0x100) != 0 )
  {
    SkAcquireSpinLockSharedAtDpcLevel(&SkmiNarSpinLock);
    Nar = SkmiLocateNar(a6);
    _InterlockedDecrement(&SkmiNarSpinLock);
    LOWORD(v19) = v42;
    v25 = Nar;
    v26 = (unsigned __int64)(a6 - *(_QWORD *)(Nar + 24)) >> 12;
  }
  else
  {
    v25 = *(_QWORD *)(SkmiNarTable + 8LL * (unsigned __int16)(v19 >> 36));
    v26 = (v19 >> 16) & 0xFFFFF;
  }
  if ( *(_QWORD *)v43 != *(_QWORD *)(v25 + 56) )
  {
    v27 = 295;
    goto LABEL_44;
  }
  if ( (unsigned int)v26 != v8 )
  {
    v27 = 300;
LABEL_44:
    SKMI_PAGE_SECURITY(v27, a4, v18, &v42);
    v11 = -1073741819;
LABEL_45:
    _InterlockedAnd64(v18, 0xFFFFFFFFFFFFFBFFuLL);
    goto LABEL_76;
  }
  v11 = SkmiCopyOnWrite(v43[0], v8, a1, 0, a4, *(_QWORD *)(v25 + 24));
  if ( v11 < 0 )
    goto LABEL_45;
  SkmiAcquireNteAssertionLock();
  if ( a5 != 0 )
    SkmiUpdateNormalPte(a5, v28, a4);
  if ( (SkmiFlags & 0x800000) == 0 || !v44 && (v19 & 1) != 0 || (v19 & 0x100) != 0 )
    v30 = (a4 << 12) ^ (SkmiProtectionToPte[v15] ^ (a4 << 12)) & 0xFFF0000000000FFFuLL;
  else
    v30 = ((a4 & 0xFFFFFFFFFFLL | ((unsigned __int64)v15 << 47)) << 12) | 0x100;
  v31 = *v18;
  v32 = v30 | 0x200;
  v42 = v32;
  PteTrace = SkmiGetPteTrace(0, (_DWORD)v18, v29, v32, v31);
  v35 = PteTrace;
  if ( PteTrace != 0 )
  {
    v36 = (PVOID *)(PteTrace + 32);
    BackTraceHash = 0;
    memset_0((void *)(PteTrace + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0 )
    {
      if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v34, v37, v36, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v35 + 40) = retaddr;
        *v36 = (PVOID)SkmiGetInstructionPointer(v34, v38, v39, v40);
      }
      v32 = v42;
    }
  }
  LOBYTE(v34) = 2;
  *v18 = v32;
  SkmiReleaseNteAssertionLock(v34);
  if ( (SkmiFlags & 0x800000) != 0 && ((v32 & 0x800) != 0 || (v32 & 1) != 0 || (v32 & 0x100) == 0) )
  {
    if ( (SkmiFlags & 0x1000000) != 0 )
    {
      v45 = a6;
      v46[0] = 0;
      v46[2] = 0;
      if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
      {
        v46[1] = 275;
        ShvlpFlushPartialListTb(v46, 1, &v45);
      }
    }
    SkmiDecrementPageReferenceCount(a1);
  }
LABEL_76:
  v12 = v49;
LABEL_77:
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v43 + 136LL));
LABEL_78:
  if ( v12 != -1 )
  {
    LOBYTE(v13) = v12;
    RtlpReleasePropStoreLockShared(&SkmiNteLock, v13);
  }
  SkobDereferenceObject(*(_QWORD *)v43);
LABEL_81:
  if ( a5 != 0 )
    SkmiDecrementPageReferenceCount(a5 >> 12);
  return (unsigned int)v11;
}


// ==================== 0x1400644e4: SkmiCopyPrivateImagePage ====================
__int64 __fastcall SkmiCopyPrivateImagePage(
        __int64 a1,
        int a2,
        __int64 a3,
        ULONG_PTR a4,
        __int64 a5,
        unsigned __int64 a6)
{
  int v10; // r8d
  __int64 result; // rax
  unsigned __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r14
  int v16; // ebx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  char v19; // r9
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 *v22; // rax
  char v23; // [rsp+30h] [rbp-A9h]
  int v24[2]; // [rsp+38h] [rbp-A1h] BYREF
  int v25[2]; // [rsp+40h] [rbp-99h] BYREF
  __int64 v26; // [rsp+48h] [rbp-91h]
  __int64 v27; // [rsp+50h] [rbp-89h]
  _BYTE v28[16]; // [rsp+60h] [rbp-79h] BYREF
  _QWORD v29[12]; // [rsp+70h] [rbp-69h] BYREF

  *(_QWORD *)v25 = a5;
  memset_0(v28, 0, 0x70u);
  *(_QWORD *)v24 = 0;
  LOBYTE(v10) = 1;
  result = SkobReferenceObjectByHandle(a2, 0, v10, (unsigned int)&SkmiImageType, (__int64)v24, 0);
  if ( (int)result >= 0 )
  {
    v27 = SkiAttachProcess(a5);
    v26 = a5 + 8;
    v23 = SkAcquireSpinLockShared(a5 + 8);
    v12 = ((a6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v13 = SkmiPrepareFaultChainForUpdate(a5, (unsigned int)(a6 >> 9) & 0xFFFFFFF8, (unsigned int)v28, a1, 1);
    v15 = *(_QWORD *)v24;
    v16 = v13;
    if ( v13 < 0 )
    {
LABEL_23:
      LOBYTE(v14) = v23;
      RtlpReleasePropStoreLockShared(v26, v14);
      SkiAttachProcess(v27);
      SkobDereferenceObject(v15);
      return (unsigned int)v16;
    }
    if ( (v29[0] & 0x400) == 0 )
    {
      v17 = 257;
LABEL_5:
      SKMI_PAGE_SECURITY(v17, a1, v12, v29);
      v16 = -1073741790;
LABEL_22:
      SkmiLockFaultChain(v12);
      SkmiCompleteFaultChain(v12, v28);
      goto LABEL_23;
    }
    *(_QWORD *)v24 = v29[0];
    SKMI_UNSWIZZLE_INVALID_PTE(v24);
    v20 = qword_140141880 + (*(__int64 *)v24 >> 16);
    if ( *(_QWORD *)(v20 + 56) == v15 )
    {
      v18 = (a6 >> 12) - (*(unsigned int *)(v20 + 24) | ((unsigned __int64)(*(_DWORD *)(v20 + 32) & 0xFFF) << 32));
      if ( v18 + *(unsigned int *)(v20 + 64) == a3 )
      {
        if ( v19 < 0 || (*(_DWORD *)(v20 + 68) & (*(_DWORD *)(*(_QWORD *)(v15 + 8) + 8 * a3) >> 10) & 1) != 0 )
        {
LABEL_20:
          v16 = SkmiCopyOnWrite(v15, a3, a1, v25[0], a4, (a6 >> 12 << 12) - (a3 << 12));
          if ( v16 >= 0 )
          {
            *(_QWORD *)v25 = (32
                            * (((a4 & 0xFFFFFFFFFFLL) << 7)
                             | (v29[0] >> 5) & 2LL
                             | (((v29[0] >> 5) & 4) != 0 ? 4LL : 1LL)))
                           | 0x802;
            SKMI_SWIZZLE_INVALID_PTE(v25);
            v29[0] = *(_QWORD *)v25;
          }
          goto LABEL_22;
        }
        v22 = *(__int64 **)(*(_QWORD *)v25 + 128LL);
        if ( v22 != (__int64 *)(*(_QWORD *)v25 + 128LL) )
        {
          while ( v22 != (__int64 *)(*(_QWORD *)v25 + 128LL) )
          {
            if ( *((_DWORD *)v22 + 11) == 0 && v22[2] == v20 )
            {
              if ( _bittest64(*(const signed __int64 **)(v22[3] + 8), v18) != 0 )
                goto LABEL_20;
              break;
            }
            v22 = (__int64 *)*v22;
          }
        }
        v17 = 266;
        goto LABEL_5;
      }
      v21 = 261;
    }
    else
    {
      v21 = 267;
    }
    SKMI_SECURITY(v21, v18);
    v16 = -1073741811;
    goto LABEL_22;
  }
  return result;
}


// ==================== 0x140065120: SkmiReleaseProtectedKernelDataPages ====================
__int64 __fastcall SkmiReleaseProtectedKernelDataPages(__int64 a1)
{
  __int64 v1; // rdi
  signed __int64 v2; // rbx
  volatile signed __int64 *v3; // rsi
  volatile signed __int64 *v4; // r12
  __int64 v5; // rdx
  char v6; // bp
  __int64 v7; // r9
  __int64 DataTraceEntry; // r14
  signed __int64 v9; // r8
  _BOOL8 v10; // rcx
  ULONG v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v15; // zf
  signed __int64 v16; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (*(_BYTE *)(a1 + 94) & 8) == 0 )
  {
    v3 = (volatile signed __int64 *)(((*(_QWORD *)(a1 + 24) >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL);
    v4 = &v3[*(unsigned int *)(a1 + 88) - 1];
    v6 = SkAcquireSpinLockShared(&SkmiNteLock);
    while ( v3 <= v4 )
    {
      DataTraceEntry = 0;
LABEL_4:
      v9 = *v3;
      do
      {
        if ( (v9 & 0x801) == 1 )
        {
          v10 = (v9 & 0x100) != 0;
        }
        else
        {
          v10 = (v9 & 0x100) != 0;
          if ( (v9 & 0x100) == 0 )
            break;
        }
        if ( (v9 & 0x800) != 0 && v10 || (v9 & 0x200) != 0 )
          break;
        if ( (v9 & 0x400) != 0 )
        {
          _mm_pause();
          goto LABEL_4;
        }
        if ( DataTraceEntry == 0 )
          DataTraceEntry = SkmiAllocateDataTraceEntry(0, 0, v9, v7);
        v2 = v9;
        v1 = v9 | 0x200;
        v16 = _InterlockedCompareExchange64(v3, v9 | 0x200, v9);
        v15 = v9 == v16;
        v9 = v16;
      }
      while ( !v15 );
      if ( DataTraceEntry != 0 )
      {
        *(_QWORD *)DataTraceEntry = v3;
        *(_QWORD *)(DataTraceEntry + 16) = v2;
        *(_QWORD *)(DataTraceEntry + 24) = v1;
        *(_BYTE *)(DataTraceEntry + 8) = 1;
        BackTraceHash = 0;
        memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v11, v5, (PVOID *)(DataTraceEntry + 32), &BackTraceHash) == 0 )
        {
          *(_QWORD *)(DataTraceEntry + 40) = retaddr;
          *(_QWORD *)(DataTraceEntry + 32) = SkmiGetInstructionPointer(v12, v5, v13, v7);
        }
      }
      ++v3;
    }
    LOBYTE(v5) = v6;
    RtlpReleasePropStoreLockShared(&SkmiNteLock, v5);
  }
  return 0;
}


// ==================== 0x1400654d4: SkmiRemoveProtectedNormalKernelPage ====================
__int64 __fastcall SkmiRemoveProtectedNormalKernelPage(ULONG_PTR BugCheckParameter3, unsigned __int64 a2, char a3)
{
  char v6; // r12
  unsigned __int64 v7; // rsi
  signed __int64 *v8; // r8
  signed __int64 v9; // rdx
  unsigned __int64 v10; // rax
  signed __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // r8d
  __int64 PteTrace; // rax
  __int64 v15; // rdx
  __int64 v16; // r15
  PVOID *v17; // r14
  ULONG v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // edi
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // r15
  PVOID *v27; // r14
  ULONG v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r13
  PVOID *v35; // r15
  ULONG v36; // edx
  ULONG v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v44; // [rsp+20h] [rbp-20h]
  ULONG v45; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v46; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  ULONG BackTraceHash; // [rsp+88h] [rbp+48h] BYREF
  ULONG v49; // [rsp+98h] [rbp+58h] BYREF

  v6 = SkAcquireSpinLockShared(&SkmiNteLock);
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL;
  v8 = (signed __int64 *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  _m_prefetchw(v8);
  do
  {
    while ( 1 )
    {
      v46 = *v8;
      if ( (v46 & 0x80u) != 0LL )
      {
        SKMI_PAGE_SECURITY(264, BugCheckParameter3, v8, &v46);
        v23 = 0xC0000022;
        goto LABEL_43;
      }
      _m_prefetchw((const void *)v7);
      v46 = *(_QWORD *)v7;
      v9 = v46;
      if ( (v46 & 0x200) == 0
        || (v46 & 0x800) != 0
        || (v46 & 1) == 0 && (v46 & 0x100) == 0
        || (v46 & 0x400000000000000LL) != 0 )
      {
        v22 = 258;
LABEL_24:
        SKMI_PAGE_SECURITY(v22, BugCheckParameter3, v7, &v46);
LABEL_25:
        v23 = 0xC0000005;
        goto LABEL_43;
      }
      if ( (SkmiFlags & 0x800000) != 0 && ((v46 & 1) != 0 || (v46 & 0x100) == 0) && (a3 & 1) == 0 )
      {
        v22 = 265;
        goto LABEL_24;
      }
      if ( (v46 & 0x400) == 0 )
        break;
      _mm_pause();
    }
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v7, v46 | 0x400, v46);
    v46 = v10;
    v11 = v10;
  }
  while ( v10 != v9 );
  v12 = (v10 >> 12) & 0xFFFFFFFFFFLL;
  if ( BugCheckParameter3 != v12 )
  {
    SKMI_PAGE_SECURITY(262, BugCheckParameter3, v7, &v46);
    PteTrace = SkmiGetPteTrace(0, v7, v13, v11, *(_QWORD *)v7);
    v16 = PteTrace;
    if ( PteTrace != 0 )
    {
      v17 = (PVOID *)(PteTrace + 32);
      BackTraceHash = 0;
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0 )
      {
        if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v18, v15, v17, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v16 + 40) = retaddr;
          *v17 = (PVOID)SkmiGetInstructionPointer(v19, v15, v20, v21);
        }
        v11 = v46;
      }
    }
    *(_QWORD *)v7 = v11;
    goto LABEL_25;
  }
  if ( (*(_QWORD *)(8 * v12 - 0x180000000000LL) & 0xFFFFFFFFFFFFLL) != 0 )
  {
    SKMI_PAGE_SECURITY(268, BugCheckParameter3, v7, &v46);
    v25 = SkmiGetPteTrace(0, v7, v24, v11, *(_QWORD *)v7);
    v26 = v25;
    if ( v25 != 0 )
    {
      v27 = (PVOID *)(v25 + 32);
      v49 = 0;
      memset_0((void *)(v25 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0 )
      {
        if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v28, v15, v27, &v49) == 0 )
        {
          *(_QWORD *)(v26 + 40) = retaddr;
          *v27 = (PVOID)SkmiGetInstructionPointer(v29, v15, v30, v31);
        }
        v11 = v46;
      }
    }
    *(_QWORD *)v7 = v11;
    v23 = 0xC0000043;
  }
  else
  {
    v32 = (-(__int64)((a3 & 1) != 0) & 0xC000000000000A21uLL) + 0x4000000000000000LL;
    v44 = *(_QWORD *)v7;
    v46 = v32;
    v33 = SkmiGetPteTrace(0, v7, 0, (a3 & 1) != 0 ? 0xA21 : 0, v44);
    v23 = 0;
    v34 = v33;
    if ( v33 != 0 )
    {
      v35 = (PVOID *)(v33 + 32);
      v45 = 0;
      memset_0((void *)(v33 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0 )
      {
        if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v37, v36, v35, &v45) == 0 )
        {
          *(_QWORD *)(v34 + 40) = retaddr;
          *v35 = (PVOID)SkmiGetInstructionPointer(v39, v38, v40, v41);
        }
        v32 = v46;
      }
    }
    *(_QWORD *)v7 = v32;
    LOBYTE(v42) = SkmiAcquireNteAssertionLock();
    SkmiReleaseNteAssertionLock(v42);
    SkmiReleasePhysicalPage(BugCheckParameter3);
  }
LABEL_43:
  LOBYTE(v15) = v6;
  RtlpReleasePropStoreLockShared(&SkmiNteLock, v15);
  return v23;
}


// ==================== 0x140065b80: SkmiWriteProtectedPage ====================
__int64 __fastcall SkmiWriteProtectedPage(__int64 a1)
{
  unsigned __int64 *v1; // rdx
  bool v2; // zf
  unsigned __int64 v4; // rcx
  __int64 result; // rax
  ULONG_PTR v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 HyperspacePte; // rsi
  unsigned __int64 v10; // rbx
  int v11; // r8d
  __int64 PteTrace; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r15
  PVOID *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *StackBase; // rax
  __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // r13
  PVOID *v25; // r15
  ULONG v26; // edx
  ULONG v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // r8d
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // r9d
  __int64 v39; // r14
  PVOID *v40; // rbx
  ULONG v41; // edx
  ULONG v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rax
  int v50; // r9d
  __int64 v51; // r14
  PVOID *v52; // rbx
  ULONG v53; // edx
  ULONG v54; // ecx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  _QWORD *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+80h] [rbp+8h] BYREF
  ULONG v64; // [rsp+88h] [rbp+10h] BYREF
  ULONG v65; // [rsp+90h] [rbp+18h] BYREF
  ULONG v66; // [rsp+98h] [rbp+20h] BYREF

  v1 = (unsigned __int64 *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 16) == 0;
  v4 = *(_QWORD *)a1;
  if ( v2 )
    LODWORD(result) = SkmiCanWriteProtectedNormalKernelPage(v4, *v1);
  else
    LODWORD(result) = SkmiCanWriteImagePage(v4, v1);
  if ( (int)result < 0 )
    return (int)result;
  v6 = *(_QWORD *)(a1 + 32) >> 12;
  if ( (unsigned int)SkmiIncrementSharedPageReferenceCount(v6) != 0 )
  {
    HyperspacePte = SkmiGetHyperspacePte(v8, v7);
    v10 = ((v6 & 0xFFFFFFFFFFLL) << 12) | 0x8000000000000021uLL;
    PteTrace = SkmiGetPteTrace(0, HyperspacePte, v11, ((_DWORD)v6 << 12) | 0x21u, *(_QWORD *)HyperspacePte);
    v15 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash = 0;
      v16 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v14, v13, v16, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v15 + 40) = retaddr;
        *v16 = (PVOID)SkmiGetInstructionPointer(v14, v13, v17, v18);
      }
    }
    if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
    {
      StackBase = KeGetPcr()->NtTib.StackBase;
      v14 = StackBase != nullptr ? StackBase[10] : 0LL;
      v13 = *(_QWORD *)(v14 + 216);
      if ( v13 != 0 )
        *(_QWORD *)(v13 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = v10;
    }
    *(_QWORD *)HyperspacePte = v10;
    v20 = SkmiGetHyperspacePte(v14, v13);
    v21 = ((*(_QWORD *)a1 & 0xFFFFFFFFFFLL) << 12) | 0x8000000000000063uLL;
    v23 = SkmiGetPteTrace(0, v20, v22, (*(_DWORD *)a1 << 12) | 0x63u, *(_QWORD *)v20);
    v24 = v23;
    if ( v23 != 0 )
    {
      v64 = 0;
      v25 = (PVOID *)(v23 + 32);
      memset_0((void *)(v23 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v27, v26, v25, &v64) == 0 )
      {
        *(_QWORD *)(v24 + 40) = retaddr;
        *v25 = (PVOID)SkmiGetInstructionPointer(v29, v28, v30, v31);
      }
    }
    if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v20 < 0xFFFFF6FB7DBED800uLL )
    {
      v32 = KeGetPcr()->NtTib.StackBase;
      v33 = v32 != nullptr ? v32[10] : 0LL;
      v34 = *(_QWORD *)(v33 + 216);
      if ( v34 != 0 )
        *(_QWORD *)(v34 + 8 * ((v20 >> 3) & 0x1FF)) = v21;
    }
    *(_QWORD *)v20 = v21;
    memmove(
      (void *)(*(unsigned int *)(a1 + 24) + (v20 << 25 >> 16)),
      (const void *)((*(_DWORD *)(a1 + 32) & 0xFFF) + (HyperspacePte << 25 >> 16)),
      *(unsigned int *)(a1 + 28));
    v36 = SkmiGetPteTrace(0, HyperspacePte, v35, 0, *(_QWORD *)HyperspacePte);
    v39 = v36;
    if ( v36 != 0 )
    {
      v40 = (PVOID *)(v36 + 32);
      v65 = 0;
      memset_0((void *)(v36 + 32), 0, (unsigned int)(v38 + 64));
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v42, v41, v40, &v65) == 0 )
      {
        *(_QWORD *)(v39 + 40) = retaddr;
        *v40 = (PVOID)SkmiGetInstructionPointer(v44, v43, v37, v45);
      }
    }
    if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
    {
      v46 = KeGetPcr()->NtTib.StackBase;
      v47 = v46 != nullptr ? v46[10] : 0LL;
      v48 = *(_QWORD *)(v47 + 216);
      if ( v48 != 0 )
        *(_QWORD *)(v48 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = 0;
    }
    *(_QWORD *)HyperspacePte = 0;
    v49 = SkmiGetPteTrace(0, v20, v37, 0, *(_QWORD *)v20);
    v51 = v49;
    if ( v49 != 0 )
    {
      v52 = (PVOID *)(v49 + 32);
      v66 = 0;
      memset_0((void *)(v49 + 32), 0, (unsigned int)(v50 + 64));
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v54, v53, v52, &v66) == 0 )
      {
        *(_QWORD *)(v51 + 40) = retaddr;
        *v52 = (PVOID)SkmiGetInstructionPointer(v56, v55, v57, v58);
      }
    }
    if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v20 < 0xFFFFF6FB7DBED800uLL )
    {
      v59 = KeGetPcr()->NtTib.StackBase;
      if ( v59 != nullptr )
        v60 = v59[10];
      else
        v60 = 0;
      v61 = *(_QWORD *)(v60 + 216);
      if ( v61 != 0 )
        *(_QWORD *)(v61 + 8 * ((v20 >> 3) & 0x1FF)) = 0;
    }
    *(_QWORD *)v20 = 0;
    SkmiReleaseHyperspacePte(HyperspacePte);
    SkmiReleaseHyperspacePte(v20);
    SkmiDecrementPageReferenceCount(v6);
    return 0;
  }
  else
  {
    SKMI_PAGE_SECURITY(304, v6, 0, 0);
    return -1073741819;
  }
}


// ==================== 0x140065fd4: SkmmCopyProtectedPage ====================
__int64 __fastcall SkmmCopyProtectedPage(
        ULONG_PTR BugCheckParameter3,
        _QWORD *a2,
        ULONG_PTR a3,
        __int64 *a4,
        __int64 BackTraceHash,
        char a6)
{
  ULONG_PTR v7; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 result; // rax
  __int64 v15; // rsi
  __int64 (__fastcall **v16)(); // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0;
  v7 = a3;
  if ( BugCheckParameter3 != a3 && (*(_DWORD *)a2 & 0xFFF) == 0 && (*(_DWORD *)a4 & 0xFFF) == 0 )
  {
    v10 = a4[1];
    if ( v10 == 0 )
    {
      v11 = a2[1];
      if ( v11 != 0 )
      {
        if ( a6 != 0 )
          return (unsigned int)-1073741811;
        return (unsigned int)SkmiCopyKernelImagePage(BugCheckParameter3, v11, *a2 >> 12, a3, BackTraceHash, *a4);
      }
      else
      {
        return (unsigned int)SkmiCopyNormalKernelPage(BugCheckParameter3, BackTraceHash, a6);
      }
    }
    if ( BackTraceHash == 0 )
    {
      LOBYTE(a3) = 1;
      result = SkobReferenceObjectByHandle(v10, 0, a3, 0, (__int64)&v19, 0);
      if ( (int)result < 0 )
        return result;
      v15 = v19;
      v16 = *(__int64 (__fastcall ***)())(v19 - 16);
      if ( v16 == (__int64 (__fastcall **)())&SkmiImageType )
      {
        if ( a4[1] == a2[1] && *a4 == *a2 && a6 != 0 )
        {
          v17 = SkmiRelocateImagePage(BugCheckParameter3, v7, v19, *a2 >> 12);
LABEL_25:
          v12 = v17;
LABEL_27:
          SkobDereferenceObject(v15);
          return v12;
        }
      }
      else if ( v16 == &SkpsProcessType )
      {
        v18 = a2[1];
        if ( a4[1] == v18 && *a4 == *a2 )
        {
          if ( a6 != 0 )
          {
            v17 = SkmiRelocatePrivatePage(BugCheckParameter3, v7);
            goto LABEL_25;
          }
        }
        else if ( a6 != 0 )
        {
          goto LABEL_26;
        }
        v17 = SkmiCopyPrivateImagePage(BugCheckParameter3, v18, *a2 >> 12, v7, v19, *a4);
        goto LABEL_25;
      }
LABEL_26:
      v12 = 0xC000000D;
      goto LABEL_27;
    }
  }
  return 3221225485LL;
}


// ==================== 0x140066190: SkmmProtectKernelDataPage ====================
__int64 __fastcall SkmmProtectKernelDataPage(ULONG_PTR BugCheckParameter3, unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  char v7; // r12
  unsigned __int64 *ValidNteAddress; // rax
  volatile signed __int64 *v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  ULONG_PTR v12; // r8
  unsigned __int64 v13; // rax
  _BOOL8 v14; // rcx
  __int64 DataTraceEntry; // rax
  __int64 v16; // r8
  __int64 v17; // r15
  PVOID *v18; // rbx
  ULONG v19; // edx
  ULONG v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // ebx
  __int64 PteTrace; // rax
  __int64 v27; // rdx
  __int64 v28; // r14
  PVOID *v29; // rdi
  ULONG v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+38h]
  ULONG BackTraceHash; // [rsp+78h] [rbp+48h] BYREF
  ULONG v37; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v38; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  if ( a2 < 0xFFFF800000000000uLL )
    return 3221225485LL;
  v7 = SkAcquireSpinLockShared(&SkmiNteLock);
  ValidNteAddress = (unsigned __int64 *)SkmiGetValidNteAddress(a2);
  v9 = (volatile signed __int64 *)ValidNteAddress;
  if ( ValidNteAddress != nullptr )
  {
    _m_prefetchw(ValidNteAddress);
    v10 = *ValidNteAddress;
  }
  else
  {
    v10 = 2081;
  }
LABEL_6:
  v38 = v10;
  do
  {
    if ( ((v10 >> 12) & 0xFFFFFFFFFFLL) != BugCheckParameter3 )
    {
      v34 = 270;
      goto LABEL_39;
    }
    if ( (v10 & 0x800) == 0 || (v10 & 0x100) == 0 )
    {
      v34 = 269;
LABEL_39:
      SKMI_PAGE_SECURITY(v34, BugCheckParameter3, v9, &v38);
      v25 = 0xC0000018;
      goto LABEL_40;
    }
    if ( (v10 & 0x400) != 0 )
    {
      _mm_pause();
      v10 = *v9;
      goto LABEL_6;
    }
    v11 = v10;
    v10 = _InterlockedCompareExchange64(v9, v10 | 0x400, v10);
    v38 = v10;
  }
  while ( v10 != v11 );
  if ( BugCheckParameter3 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  v12 = 8 * BugCheckParameter3;
  _m_prefetchw((const void *)(8 * BugCheckParameter3 - 0x180000000000LL));
  v13 = *(_QWORD *)(8 * BugCheckParameter3 - 0x180000000000LL);
  do
  {
    if ( v13 >> 61 != 1 || (v13 & 0xFFFFFFFFFFFFLL) != 1 )
    {
      v25 = 0xC0000018;
      goto LABEL_30;
    }
    if ( (v13 & 0x1000000000000000LL) != 0 )
    {
      _mm_pause();
      v13 = *(_QWORD *)(v12 - 0x180000000000LL);
    }
    else
    {
      v5 = v13;
      v4 = 0xA024000000000000uLL;
      v13 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v12 - 0x180000000000LL),
              0xA024000000000000uLL,
              v13);
    }
  }
  while ( v13 != v5 );
  v14 = false;
  if ( v4 >> 61 == 2 )
    v14 = (v4 & 0xFFF) == 1038;
  DataTraceEntry = SkmiAllocateDataTraceEntry(v14, 0, v12, 0xFFFFFFFFFFFFLL);
  v17 = DataTraceEntry;
  if ( DataTraceEntry != 0 )
  {
    *(_QWORD *)(DataTraceEntry + 24) = v4;
    v18 = (PVOID *)(DataTraceEntry + 32);
    *(_QWORD *)DataTraceEntry = v16 >> 3;
    *(_QWORD *)(DataTraceEntry + 16) = v5;
    *(_BYTE *)(DataTraceEntry + 8) = 2;
    BackTraceHash = 0;
    memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0
      && KeGetPcr()->NtTib.StackBase != nullptr
      && RtlCaptureStackBackTrace(v20, v19, v18, &BackTraceHash) == 0 )
    {
      *(_QWORD *)(v17 + 40) = retaddr;
      *v18 = (PVOID)SkmiGetInstructionPointer(v22, v21, v23, v24);
    }
  }
  SkmiProtectPageRange(BugCheckParameter3, 1u, dword_14014F10C);
  v25 = 0;
  v38 = v38 & 0xFFFFFFFFFF000LL | 0x8000000000000021uLL;
LABEL_30:
  PteTrace = SkmiGetPteTrace(0, (_DWORD)v9, v12, v38, *v9);
  v28 = PteTrace;
  if ( PteTrace != 0 )
  {
    v37 = 0;
    v29 = (PVOID *)(PteTrace + 32);
    memset_0((void *)(PteTrace + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0
      && KeGetPcr()->NtTib.StackBase != nullptr
      && RtlCaptureStackBackTrace(v30, v27, v29, &v37) == 0 )
    {
      *(_QWORD *)(v28 + 40) = retaddr;
      *v29 = (PVOID)SkmiGetInstructionPointer(v31, v27, v32, v33);
    }
  }
  *v9 = v38;
LABEL_40:
  LOBYTE(v27) = v7;
  RtlpReleasePropStoreLockShared(&SkmiNteLock, v27);
  return v25;
}


// ==================== 0x140066498: SkmmRegisterProtectedPage ====================
__int64 __fastcall SkmmRegisterProtectedPage(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  char v4; // r15
  unsigned __int64 *ValidNteAddress; // rax
  unsigned int v6; // esi
  volatile signed __int64 *v7; // rdi
  unsigned __int64 v8; // rbx
  bool v9; // zf
  signed __int64 v10; // rax
  int v11; // r8d
  __int64 PteTrace; // rax
  __int64 v13; // rdx
  __int64 v14; // rbp
  PVOID *v15; // r14
  ULONG v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp+20h] BYREF

  v4 = SkAcquireSpinLockShared(&SkmiNteLock);
  ValidNteAddress = (unsigned __int64 *)SkmiGetValidNteAddress(a2);
  v6 = 0;
  v7 = (volatile signed __int64 *)ValidNteAddress;
  if ( ValidNteAddress != nullptr )
  {
    _m_prefetchw(ValidNteAddress);
    v8 = *ValidNteAddress;
  }
  else
  {
    v8 = 2081;
  }
  v23 = v8;
  do
  {
    if ( (v8 & 0x200) == 0
      || (v8 & 0x800) == 0 && (v8 & 1) != 0
      || (v8 & 0x100) != 0
      || (v8 & 0x400000000000000LL) != 0
      || (v8 & 0x400) != 0 )
    {
      SKMI_PAGE_SECURITY(281, BugCheckParameter3, v7, &v23);
      v6 = 0xC0000005;
      goto LABEL_23;
    }
    v10 = _InterlockedCompareExchange64(v7, ((BugCheckParameter3 & 0xFFFFFFFFFFLL) << 12) | 0xF21, v8);
    v9 = v8 == v10;
    v8 = v10;
    v23 = v10;
  }
  while ( !v9 );
  if ( (unsigned int)SkmiClaimPhysicalPage(BugCheckParameter3) != 0 )
  {
    v8 = *v7 & 0xFFFFFFFFFFFFFBFFuLL;
    v23 = v8;
  }
  else
  {
    SKMI_PAGE_SECURITY(309, BugCheckParameter3, 0, 0);
  }
  PteTrace = SkmiGetPteTrace(0, (_DWORD)v7, v11, v8, *v7);
  v14 = PteTrace;
  if ( PteTrace != 0 )
  {
    BackTraceHash = 0;
    v15 = (PVOID *)(PteTrace + 32);
    memset_0((void *)(PteTrace + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0 )
    {
      if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v16, v13, v15, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v14 + 40) = retaddr;
        *v15 = (PVOID)SkmiGetInstructionPointer(v17, v13, v18, v19);
      }
      v8 = v23;
    }
  }
  *v7 = v8;
LABEL_23:
  LOBYTE(v13) = v4;
  RtlpReleasePropStoreLockShared(&SkmiNteLock, v13);
  return v6;
}


// ==================== 0x14006663c: SkmmSetProtectedPte ====================
__int64 __fastcall SkmmSetProtectedPte(ULONG_PTR BugCheckParameter3, unsigned __int64 a2, _QWORD *a3, int a4)
{
  __int64 *v4; // r14
  char v5; // r13
  _QWORD *v6; // r12
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned int v12; // edi
  unsigned __int64 v13; // r12
  char v14; // al
  __int64 v15; // rdx
  int v16; // r8d
  volatile signed __int64 *ValidNteAddress; // rax
  __int64 v18; // rdx
  int v19; // esi
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  ULONG_PTR v25; // r15
  unsigned __int64 v26; // rcx
  __int64 PteTrace; // rax
  __int64 v28; // r13
  PVOID *v29; // r15
  ULONG v30; // edx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // [rsp+30h] [rbp-20h] BYREF
  ULONG BackTraceHash; // [rsp+34h] [rbp-1Ch] BYREF
  signed __int64 v36; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v37; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  char v39; // [rsp+98h] [rbp+48h]

  v4 = nullptr;
  v5 = a4;
  v34 = 0;
  v6 = a3;
  if ( (a4 & 0xFFFFFFFE) != 0 )
    return 3221225485LL;
  v10 = a3[1];
  v11 = 0;
  v37 = 0;
  v12 = 0;
  if ( v10 != 0 )
  {
    LOBYTE(a3) = 1;
    result = SkobReferenceObjectByHandle(v10, 0, (_DWORD)a3, (unsigned int)&SkmiImageType, (__int64)&v37, 0);
    if ( (int)result < 0 )
      return result;
    v11 = v37;
    v12 = 2;
    v13 = *v6 >> 12;
    if ( v13 >= *(unsigned int *)(v37 + 4) )
    {
      SKMI_IMAGE_SECURITY(330, 0, v37, v13, 0);
      SkobDereferenceObject(v11);
      return 3221225485LL;
    }
  }
  else
  {
    if ( (SkmiFlags & 0x800000) == 0 )
      return 0;
    v13 = 0;
  }
  v14 = SkAcquireSpinLockShared(&dword_140141550);
  v39 = v14;
  if ( dword_140141554 != 0 && a2 >= SkmiSecurePteExemption && a2 <= qword_140141548 )
  {
    if ( v11 != 0 && (SkmiFlags & 0x800000) == 0 )
    {
      LOBYTE(v15) = v14;
      RtlpReleasePropStoreLockShared(&dword_140141550, v15);
      return 2147483701LL;
    }
    a2 = 0;
    v12 |= 4u;
  }
  _InterlockedDecrement(&dword_140141550);
  SkmiPushDataTraceState(v37, &v34);
  if ( a2 == 0 )
  {
    v21 = 0;
    v19 = 0;
    v36 = 0;
    goto LABEL_50;
  }
  SkAcquireSpinLockSharedAtDpcLevel(&SkmiNteLock);
  v12 |= 1u;
  ValidNteAddress = (volatile signed __int64 *)SkmiGetValidNteAddress(a2);
  v19 = 0;
  v4 = (__int64 *)ValidNteAddress;
  if ( ValidNteAddress == nullptr )
  {
    SKMI_SECURITY(320, v18);
    v19 = -1073741819;
    goto LABEL_70;
  }
LABEL_20:
  v21 = *ValidNteAddress;
  v36 = *ValidNteAddress;
  while ( 1 )
  {
    if ( (v21 & 0x200) == 0 )
    {
      v24 = 327;
      goto LABEL_48;
    }
    if ( (v21 & 0x800) != 0 )
      break;
    v20 = v21 & 1;
    if ( (v21 & 1) != 0 || (v21 & 0x100) != 0 )
    {
      if ( ((v21 >> 12) & 0xFFFFFFFFFFLL) != BugCheckParameter3 )
      {
        v23 = 324;
        goto LABEL_39;
      }
      if ( (v21 & 1) != 0 || (v21 & 0x100) == 0 )
        goto LABEL_70;
      if ( (v21 & 0x400000000000000LL) != 0 )
      {
        v23 = 335;
        goto LABEL_39;
      }
      if ( (v21 & 0x400) != 0 )
      {
        _mm_pause();
        goto LABEL_20;
      }
    }
    else
    {
      if ( (v21 & 0x400) != 0 )
      {
        v23 = 321;
LABEL_39:
        SKMI_PAGE_SECURITY(v23, BugCheckParameter3, ValidNteAddress, &v36);
        v19 = -1073741757;
        goto LABEL_70;
      }
      if ( (v21 & 0x400000000000000LL) == 0 )
      {
        SKMI_PAGE_SECURITY(329, BugCheckParameter3, ValidNteAddress, &v36);
        v19 = -1073741790;
        goto LABEL_70;
      }
    }
    v22 = v21;
    v36 = _InterlockedCompareExchange64(ValidNteAddress, v21 | 0x400, v21);
    v21 = v36;
    if ( v36 == v22 )
      goto LABEL_42;
  }
  if ( v37 == 0 )
  {
    v24 = 325;
LABEL_48:
    SKMI_PAGE_SECURITY(v24, BugCheckParameter3, ValidNteAddress, &v36);
    v19 = -1073741800;
    goto LABEL_70;
  }
  v21 = 0;
  v36 = 0;
LABEL_42:
  if ( (v21 & 0x400000000000000LL) != 0
    && (v37 != *(_QWORD *)(*(_QWORD *)(SkmiNarTable + 8LL * (unsigned __int16)(v21 >> 36)) + 56LL)
     || v13 != ((v21 >> 16) & 0xFFFFF)) )
  {
    SKMI_PAGE_SECURITY(326, BugCheckParameter3, ValidNteAddress, &v36);
    v19 = -1073741800;
    goto LABEL_62;
  }
LABEL_50:
  if ( v37 != 0 )
  {
    v19 = SkmiLockImagePage(v37, (unsigned int)v13, BugCheckParameter3, 2);
    if ( v19 >= 0 )
    {
      v19 = 0;
      goto LABEL_53;
    }
  }
  else
  {
LABEL_53:
    if ( v21 != 0 )
    {
      if ( (v21 & 0x400000000000000LL) == 0
        || (unsigned int)SkmiIncrementImagePageReferenceCount(BugCheckParameter3, 1) != 0 )
      {
        v25 = BugCheckParameter3 << 12;
        v26 = (v25 ^ (SkmiProtectionToPte[v21 >> 59] ^ v25) & 0xFFF0000000000FFFuLL) & 0xFFFFFFFFFFFFFFDFuLL;
        if ( (v5 & 1) == 0 )
          v26 = v25 ^ (SkmiProtectionToPte[v21 >> 59] ^ v25) & 0xFFF0000000000FFFuLL;
        v21 = v21 & 0x400000000000200LL | v26 & 0xFBFFFFFFFFFFFDFFuLL;
        v36 = v21;
      }
      else
      {
        SKMI_PAGE_SECURITY(332, BugCheckParameter3, 0, 0);
        v19 = -1073741757;
      }
    }
    v20 = v37;
    if ( v37 != 0 )
      SkmiUnlockImagePage(v37, (unsigned int)v13);
  }
LABEL_62:
  if ( v21 != 0 )
  {
    PteTrace = SkmiGetPteTrace(0, (_DWORD)v4, v16, v21, *v4);
    v28 = PteTrace;
    if ( PteTrace != 0 )
    {
      v29 = (PVOID *)(PteTrace + 32);
      BackTraceHash = 0;
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0 )
      {
        if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(v20, v30, v29, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v28 + 40) = retaddr;
          *v29 = (PVOID)SkmiGetInstructionPointer(v20, v31, v32, v33);
        }
        v21 = v36;
      }
    }
    *v4 = v21;
  }
LABEL_70:
  if ( (v12 & 1) != 0 )
    _InterlockedDecrement(&SkmiNteLock);
  LOBYTE(v20) = v39;
  SkeLowerIrql(v20);
  if ( (v12 & 2) != 0 )
    SkobDereferenceObject(v37);
  SkmiPopDataTraceState(v34);
  if ( v12 >= 4 && v19 >= 0 )
    return (unsigned int)-2147483595;
  return (unsigned int)v19;
}


// ==================== 0x140066aec: SkmmWriteProtectedPage ====================
__int64 __fastcall SkmmWriteProtectedPage(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // ecx
  unsigned __int8 CurrentIrql; // di
  int v6; // eax
  __int64 v7; // rcx
  int v8; // esi

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 >= 0x1000 )
    return 3221225485LL;
  v3 = *(_DWORD *)(a1 + 28);
  if ( v3 > 0x1000 || v3 + v1 > 0x1000 || v3 + (*(_DWORD *)(a1 + 32) & 0xFFF) > 0x1000 )
    return 3221225485LL;
  if ( (SkmiFlags & 0x80u) != 0 )
    return 3221225477LL;
  if ( ShvlpEnteredMinimalDispatchLoop != 0 )
    return 3221226614LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 0xCu )
    return 3221226614LL;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    return SkeGenericIpiCall(0, 2, SkmiWriteProtectedPage, a1);
  if ( CurrentIrql > 5u )
    return SkeGenericIpiCall(0, 2, SkmiWriteProtectedPage, a1);
  SkmiAcquireNteAssertionLock();
  v6 = SkpgDbgEditImage(*(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFF000uLL);
  LOBYTE(v7) = CurrentIrql;
  v8 = v6;
  SkmiReleaseNteAssertionLock(v7);
  if ( v8 >= 0 )
    return SkeGenericIpiCall(0, 2, SkmiWriteProtectedPage, a1);
  return (unsigned int)v8;
}


// ==================== 0x1400676e8: SkmiFreeAdditionalImageNtes ====================
__int64 __fastcall SkmiFreeAdditionalImageNtes(unsigned __int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *i; // rbp
  unsigned __int64 v5; // rbx
  __int64 PteTrace; // rax
  __int64 v7; // rsi
  PVOID *v8; // r14
  ULONG v9; // edx
  ULONG v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+58h] [rbp+10h] BYREF

  v3 = (__int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL);
  for ( i = &v3[a2 - 1]; v3 <= i; ++v3 )
  {
    v5 = *v3;
    PteTrace = SkmiGetPteTrace(0, (_DWORD)v3, a3, 2081, *v3);
    v7 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash = 0;
      v8 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v10, v9, v8, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v7 + 40) = retaddr;
        *v8 = (PVOID)SkmiGetInstructionPointer(v12, v11, a3, v13);
      }
    }
    *v3 = 2081;
    if ( (v5 & 0x801) == 1 || (v5 & 0x100) != 0 )
      SkmiFreePhysicalPage(0, (v5 >> 12) & 0xFFFFFFFFFFLL);
  }
  LOBYTE(v14) = SkmiAcquireNteAssertionLock();
  return SkmiReleaseNteAssertionLock(v14);
}


// ==================== 0x140068120: SkmiProtectOneShadowStack ====================
__int64 __fastcall SkmiProtectOneShadowStack(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  int v5; // r12d
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 *i; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int64 PteTrace; // rax
  __int64 v12; // r15
  PVOID *v13; // r14
  ULONG v14; // edx
  ULONG v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 v21; // [rsp+70h] [rbp+8h] BYREF
  ULONG BackTraceHash; // [rsp+78h] [rbp+10h] BYREF

  v3 = a2 != 0 ? 31 : 1;
  v4 = (unsigned int)-a2;
  v5 = (_DWORD)v4 != 0 ? 2 : 0;
  result = 0xFFFFF60000000000uLL;
  v7 = *(_QWORD *)(a1 + 80);
  for ( i = (__int64 *)(((*(_QWORD *)(a1 + 24) >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL); v7 != 0; --v7 )
  {
    v9 = *i;
    result = *i & 0x801;
    if ( result == 1 || (v9 & 0x100) != 0 )
    {
      v21 = 0;
      if ( result == 1 )
      {
        v21 = v9 & 0xFFFFFFFFFFFFFDFFuLL;
        result = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v21, v4, a3);
      }
      else
      {
        result = v9 >> 59;
      }
      if ( (_DWORD)result != (_DWORD)v3 )
      {
        v10 = (SkmiProtectionToPte[v3] ^ v9) & 0xFFF0000000000FFFuLL ^ v9;
        PteTrace = SkmiGetPteTrace(0, (_DWORD)i, a3, v10, *i);
        v12 = PteTrace;
        if ( PteTrace != 0 )
        {
          BackTraceHash = 0;
          v13 = (PVOID *)(PteTrace + 32);
          memset_0((void *)(PteTrace + 32), 0, 0x40u);
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v15, v14, v13, &BackTraceHash) == 0 )
          {
            *(_QWORD *)(v12 + 40) = retaddr;
            *v13 = (PVOID)SkmiGetInstructionPointer(v17, v16, v18, v19);
          }
        }
        *i = v10;
        result = SkmiProtectSinglePage((v10 >> 12) & 0xFFFFFFFFFFLL, v5 + 1);
      }
    }
    ++i;
  }
  return result;
}


// ==================== 0x140068e20: SkmiValidateProtectedPageDirectory ====================
__int64 __fastcall SkmiValidateProtectedPageDirectory(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  unsigned __int64 *v9; // r10
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 HyperspacePte; // rdi
  unsigned __int64 v20; // rbx
  int v21; // r8d
  __int64 PteTrace; // rax
  __int64 v23; // r15
  PVOID *v24; // r14
  ULONG v25; // edx
  ULONG v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD *StackBase; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rax
  __int64 v35; // r9
  unsigned int v36; // r15d
  __int64 v37; // r9
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // r11
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // r10d
  unsigned __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // r14
  PVOID *v46; // rsi
  ULONG v47; // edx
  ULONG v48; // ecx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  _QWORD *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  ULONG BackTraceHash; // [rsp+30h] [rbp-30h] BYREF
  ULONG v57; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned __int64 v58; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v59; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v60; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v61; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  unsigned __int64 *v63; // [rsp+A8h] [rbp+48h]
  _QWORD *v64; // [rsp+B0h] [rbp+50h]

  v64 = a3;
  v63 = (unsigned __int64 *)a2;
  v9 = (unsigned __int64 *)a2;
  v10 = a1;
  v11 = *(_QWORD *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( a3 != nullptr )
  {
    v12 = *a3;
    v13 = *a3;
  }
  else
  {
    v12 = 0;
    LOBYTE(v13) = 0;
  }
  LOBYTE(a2) = 0x80;
  v58 = v12;
  if ( (v11 & 0x80u) != 0LL )
  {
    if ( (v13 & 1) == 0 || (v13 & 0x80) == 0 || ((v11 ^ v12) & 0xFFFFFFFFFF000LL) != 0 )
      goto LABEL_12;
    if ( (v11 & 1) != 0 && (v11 & 0x800) == 0 )
    {
      v61 = v11 & 0xFFFFFFFFFFFFFDFFuLL;
      SKMI_GET_PROTECTION_FROM_VALID_PTE(&v61, a2, v11);
    }
    v14 = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v58, a2, v11);
    if ( v15 != v14 )
    {
LABEL_12:
      *a4 = 1;
      *a5 = v10;
      *a6 = v12;
      *a7 = v11;
    }
    return 0;
  }
  if ( (v13 & 1) != 0 )
  {
    if ( (v13 & 0x80) != 0 )
    {
      *a4 = 1;
      *a5 = a1;
      *a6 = v12;
      *a7 = -1;
      return 0;
    }
    if ( (unsigned int)SkmiIncrementSharedPageReferenceCount((v12 >> 12) & 0xFFFFFFFFFFLL) == 0 )
    {
      SKMI_PAGE_SECURITY(2577, (v12 >> 12) & 0xFFFFFFFFFFLL, 0, 0);
      return 3221225539LL;
    }
    HyperspacePte = SkmiGetHyperspacePte(v17, v16);
    v20 = v12 & 0xFFFFFFFFFF000LL | 0x8000000000000021uLL;
    PteTrace = SkmiGetPteTrace(0, HyperspacePte, v21, v20, *(_QWORD *)HyperspacePte);
    v23 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash = 0;
      v24 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v26, v25, v24, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v23 + 40) = retaddr;
        *v24 = (PVOID)SkmiGetInstructionPointer(v28, v27, v29, v30);
      }
    }
    if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
    {
      StackBase = KeGetPcr()->NtTib.StackBase;
      v32 = StackBase != nullptr ? StackBase[10] : 0LL;
      v33 = *(_QWORD *)(v32 + 216);
      if ( v33 != 0 )
        *(_QWORD *)(v33 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = v20;
    }
    *(_QWORD *)HyperspacePte = v20;
    v9 = v63;
    v34 = v64;
    v35 = HyperspacePte << 25 >> 16;
  }
  else
  {
    v34 = nullptr;
    HyperspacePte = 0;
    v64 = nullptr;
    v35 = 0;
    v20 = 0;
  }
  v36 = 0;
  v37 = v35 - (_QWORD)v9;
  while ( 1 )
  {
    v38 = *v9;
    if ( (*v9 & 0x800) != 0 )
      goto LABEL_64;
    if ( v34 == nullptr )
    {
      v39 = 0;
      v58 = 0;
LABEL_36:
      if ( ((v38 & 1) != 0 || (v38 & 0x100) != 0) && ((v38 & 0x801) != 0 || (v38 & 0x100) == 0) )
      {
        v60 = 0;
        if ( (v38 & 1) != 0 )
        {
          v60 = v38 & 0xFFFFFFFFFFFFFDFFuLL;
          LODWORD(v40) = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v60, 0, v38);
        }
        else
        {
          v40 = v38 >> 59;
        }
        if ( (_DWORD)v40 != 31 )
          goto LABEL_58;
      }
      goto LABEL_60;
    }
    v39 = *(unsigned __int64 *)((char *)v9 + v37);
    v58 = v39;
    if ( (v39 & 1) == 0 )
      goto LABEL_36;
    if ( (v38 & 1) == 0 && (v38 & 0x100) == 0
      || (v38 & 0x801) == 0 && (v38 & 0x100) != 0
      || ((v38 ^ v39) & 0xFFFFFFFFFF000LL) != 0
      || (v39 & 0x20) == 0 )
    {
LABEL_58:
      *a4 = 1;
      goto LABEL_60;
    }
    v42 = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v58, 0, v38);
    v59 = 0;
    if ( (v38 & 1) != 0 )
    {
      v59 = v38 & 0xFFFFFFFFFFFFFDFFuLL;
      LODWORD(v43) = SKMI_GET_PROTECTION_FROM_VALID_PTE(&v59, v41, v38);
    }
    else
    {
      v43 = v38 >> 59;
    }
    if ( (v38 & 0x200000000000000LL) != 0 )
      v42 |= 2u;
    if ( v42 != (_DWORD)v43 )
    {
      *a4 = 1;
      goto LABEL_61;
    }
    v9 = v63;
LABEL_60:
    if ( *a4 != 0 )
    {
LABEL_61:
      if ( v10 < SkmiSecurePteExemption || v10 > qword_140141548 )
        break;
      v9 = v63;
      *a4 = 0;
    }
LABEL_64:
    ++v9;
    v10 += 4096LL;
    ++v36;
    v63 = v9;
    if ( v36 >= 0x200 )
      goto LABEL_67;
    v34 = v64;
  }
  *a5 = v10;
  *a6 = v39;
  *a7 = v38;
LABEL_67:
  if ( HyperspacePte != 0 )
  {
    v44 = SkmiGetPteTrace(0, HyperspacePte, v38, 0, *(_QWORD *)HyperspacePte);
    v45 = v44;
    if ( v44 != 0 )
    {
      v46 = (PVOID *)(v44 + 32);
      v57 = 0;
      memset_0((void *)(v44 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v48, v47, v46, &v57) == 0 )
      {
        *(_QWORD *)(v45 + 40) = retaddr;
        *v46 = (PVOID)SkmiGetInstructionPointer(v50, v49, v51, v52);
      }
    }
    if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
    {
      v53 = KeGetPcr()->NtTib.StackBase;
      v54 = v53 != nullptr ? v53[10] : 0LL;
      v55 = *(_QWORD *)(v54 + 216);
      if ( v55 != 0 )
        *(_QWORD *)(v55 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = 0;
    }
    *(_QWORD *)HyperspacePte = 0;
    SkmiReleaseHyperspacePte(HyperspacePte);
    SkmiDecrementPageReferenceCount((v20 >> 12) & 0xFFFFFFFFFFLL);
  }
  return 0;
}


// ==================== 0x1400699f4: SkmmProtectAllShadowStacks ====================
__int64 __fastcall SkmmProtectAllShadowStacks(unsigned __int8 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 *v4; // rbx
  int v5; // edi

  result = _InterlockedExchange64(&SkmiShadowStackListLock, (__int64)KeGetPcr()->NtTib.ExceptionList);
  v4 = (__int64 *)SkmiShadowStackNarList;
  if ( (__int64 *)SkmiShadowStackNarList != &SkmiShadowStackNarList )
  {
    v5 = a1;
    do
    {
      result = SkmiProtectOneShadowStack((__int64)(v4 - 12), v5, a3);
      v4 = (__int64 *)*v4;
    }
    while ( v4 != &SkmiShadowStackNarList );
  }
  SkmiShadowStackListLock = 0;
  return result;
}


// ==================== 0x140069a60: SkmmProtectFirmwareMemory ====================
__int64 __fastcall SkmmProtectFirmwareMemory(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 result; // rax
  unsigned int i; // edi
  ULONG_PTR v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v3 = dword_14014F10C | 0x80000000;
  v9 = 1;
  if ( (ShvlpFlags & 1) == 0 )
    v3 = dword_14014F10C;
  result = 0;
  for ( i = 0; i < a2; ++i )
  {
    v7 = (*(_QWORD *)((((a1 + (unsigned __int64)(i << 12)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12)
       & 0xFFFFFFFFFFLL;
    v8 = *(_QWORD *)(8 * v7 - 0x180000000000LL);
    if ( v8 >> 61 != 2 || (v8 & 0xFFF) != 0x405 )
    {
      LODWORD(result) = -1073741436;
LABEL_10:
      SkeBugCheckEx(0x1Au, 0x56534Du, 0x90Cu, v7, (int)result);
    }
    v10 = (*(_QWORD *)((((a1 + (unsigned __int64)(i << 12)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12)
        & 0xFFFFFFFFFFLL;
    result = ShvlpProtectPages(&v10, &v9, v3, 1);
    if ( (int)result < 0 )
      goto LABEL_10;
  }
  return result;
}


// ==================== 0x140069b8c: SkmmProtectNormalKernelMemory ====================
__int64 __fastcall SkmmProtectNormalKernelMemory(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 result; // rax
  __int64 *v5; // rdi
  ULONG_PTR *v6; // r15
  unsigned __int64 v7; // rbx
  int i; // esi
  int v9; // r8d
  __int64 PteTrace; // rax
  __int64 v11; // rbp
  PVOID *v12; // r14
  ULONG v13; // edx
  ULONG v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  ULONG BackTraceHash; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2 | 0x40000;
  v20 = 0;
  if ( (a2 & 1) != 0 )
    v2 = a2;
  result = SkmiReserveNar(*(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40), v2, 0, 0, 0, (__int64)&v20);
  if ( (int)result >= 0 && (v2 & 1) == 0 )
  {
    v5 = (__int64 *)(((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL);
    v6 = (ULONG_PTR *)(a1 + 48);
    v7 = 0x8000000000000021uLL;
    for ( i = (*(_DWORD *)(a1 + 40) >> 12) + ((*(_DWORD *)(a1 + 40) & 0xFFF) != 0); i != 0; --i )
    {
      SkmiClaimPhysicalPage(*v6);
      v7 = (*v6 << 12) ^ ((*v6 << 12) ^ v7) & 0xFFF0000000000FFFuLL;
      PteTrace = SkmiGetPteTrace(0, (_DWORD)v5, v9, v7, *v5);
      v11 = PteTrace;
      if ( PteTrace != 0 )
      {
        BackTraceHash = 0;
        v12 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v14, v13, v12, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v11 + 40) = retaddr;
          *v12 = (PVOID)SkmiGetInstructionPointer(v16, v15, v17, v18);
        }
      }
      *v5 = v7;
      ++v6;
      ++v5;
    }
    SkmiUnpinNar(v20);
    return 0;
  }
  return result;
}


// ==================== 0x140069d10: SkmmQueryNtImageBounds ====================
__int64 __fastcall SkmmQueryNtImageBounds(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _QWORD *StackBase; // r9
  unsigned int v4; // ebx
  __int64 v8; // r9
  __int64 Nar; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  __int64 v12; // r8

  StackBase = KeGetPcr()->NtTib.StackBase;
  v4 = 0;
  if ( StackBase != nullptr )
  {
    v8 = StackBase[18];
    if ( v8 != 0 )
      --*(_WORD *)(v8 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(&SkmiNarLock);
  Nar = SkmiLocateNar(a1);
  v10 = Nar;
  if ( Nar != 0 )
  {
    if ( *(_DWORD *)(Nar + 88) != 0 )
    {
      if ( a2 != nullptr )
        *a2 = *(_QWORD *)(Nar + 24);
      if ( a3 != nullptr )
        *a3 = *(_DWORD *)(Nar + 88) << 12;
    }
    else
    {
      v10 = 0;
    }
  }
  RtlReleaseSRWLockExclusive(&SkmiNarLock);
  v11 = KeGetPcr()->NtTib.StackBase;
  if ( v11 != nullptr )
  {
    v12 = v11[18];
    if ( v12 != 0
      && (*(_WORD *)(qword_140150160 + v12))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v12) != qword_140150170 + v11[17]
      && *(_WORD *)(qword_140150168 + v12) == 0 )
    {
      SkiCheckForKernelApcDelivery(qword_140150168, qword_140150170, v12);
    }
  }
  LOBYTE(v4) = v10 != 0;
  return v4;
}


// ==================== 0x14006a044: SkmmValidateProtectedPageTables ====================
__int64 __fastcall SkmmValidateProtectedPageTables(
        _BYTE *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // rdi
  int v11; // r15d
  __int64 v12; // r9
  __int64 v13; // r8
  struct _EXCEPTION_REGISTRATION_RECORD *Next; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  _QWORD *v17; // rsi
  int v18; // esi
  unsigned int v19; // [rsp+40h] [rbp-38h]
  unsigned __int64 v20; // [rsp+48h] [rbp-30h]
  __int64 v21; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v23[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( KeGetCurrentIrql() != 2 )
    return 3221225485LL;
  SkAcquireSpinLockExclusiveAtDpcLevel(&SkmiValidateNteScanLock);
  *a1 = 0;
  if ( SkmiPageTableValidationIgnoreBitmap.Buffer == nullptr )
    SkmiInitializePageTableValidationIgnoreBitmap();
  KeGetCurrentIrql();
  __writecr8(4u);
  v7 = SkmiValidateNteScanPte;
  v8 = 8;
  v19 = 8;
  v9 = 3;
  v10 = 0;
  v21 = 0;
  v22 = 0;
  v11 = 0;
  v23[0] = 0;
  v12 = 0x7FFFFFFFF8LL;
LABEL_6:
  v13 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v7 != 0 )
      {
        if ( v9 != 1 )
          goto LABEL_12;
      }
      else
      {
        v9 = 1;
        v7 = 0xFFFFF6FB7DBEC800uLL;
      }
      v6 = ((v7 >> 3) & 0x1FFuLL) >> 3;
      LOBYTE(v6) = *((char *)SkmiPageTableValidationIgnoreBitmap.Buffer + v6) >> ((v7 >> 3) & 7);
      if ( (v6 & 1) != 0 )
        goto LABEL_34;
      v8 = v19;
LABEL_12:
      if ( (*(_QWORD *)v7 & 0x800LL) != 0 )
      {
        v10 = v21;
        goto LABEL_34;
      }
      if ( v9 >= 3 )
        break;
      v10 = v21;
      v7 = v7 << 25 >> 16;
      ++v9;
    }
    if ( (_DWORD)v8 == 0 )
      break;
    v10 = v21;
    Next = KeGetPcr()->NtTib.ExceptionList[1].Next;
    if ( (BYTE4(Next->Next) & 1) != 0 )
    {
      if ( v21 != 0 )
      {
        v10 = 0;
        v21 = 0;
        SkmiReleaseValidationMapping(v22, v6, 1, 0x7FFFFFFFF8LL);
      }
      if ( v11 != 0 )
      {
        ShvlUnlockTbFlush(Next, v23[0], v13, v12);
        v11 = 0;
      }
      LOBYTE(Next) = 2;
      SkeLowerIrql(Next);
      KeGetCurrentIrql();
      __writecr8(4u);
    }
    v15 = ((((v7 << 25 >> 16 << 9) + 0x14000000000000LL) & 0x7FFFFFFFF000LL | 0xFFFF800000000000uLL) >> 9)
        & 0x7FFFFFFFF8LL;
    v20 = v15;
    v16 = SkmiNtPteBase + (((v15 + SkmiNtPteBase) >> 9) & 0x7FFFFFFFF8LL);
    if ( v10 != 0 )
      goto LABEL_29;
    if ( v11 == 0 )
    {
      ShvlLockTbFlush(v15, v23, v13);
      v15 = v20;
      v11 = 1;
    }
    v16 = SkmiNtPteBase + (((v15 + SkmiNtPteBase) >> 9) & 0x7FFFFFFFF8LL);
    if ( (int)SkmiAcquireValidationMapping(v16, &v21, &v22) >= 0 )
      v11 = 1;
    v10 = v21;
    if ( v21 != 0 )
LABEL_29:
      v17 = (_QWORD *)(v10 + (v16 & 0xFFF));
    else
      v17 = nullptr;
    v18 = SkmiValidateProtectedPageDirectory(
            ((v7 << 25 >> 16 << 9) + 0x14000000000000LL) & 0x7FFFFFFFF000LL | 0xFFFF800000000000uLL,
            v7 << 25 >> 16,
            v17,
            a1,
            a2,
            a3,
            a4);
    if ( v18 < 0 || *a1 != 0 )
      goto LABEL_42;
    --v19;
    v12 = 0x7FFFFFFFF8LL;
LABEL_34:
    for ( v7 += 8; ; v7 = (((unsigned __int64)v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
    {
      v8 = v19;
      v13 = 1;
      if ( (v7 & 0xFFF) != 0 )
        break;
      if ( v10 != 0 )
      {
        v10 = 0;
        v21 = 0;
        SkmiReleaseValidationMapping(v22, v6, 1, 0x7FFFFFFFF8LL);
      }
      v12 = 0x7FFFFFFFF8LL;
      if ( --v9 == 0 )
      {
        v8 = v19;
        v7 = 0;
        goto LABEL_6;
      }
    }
  }
  v10 = v21;
  v18 = 0;
LABEL_42:
  if ( v10 != 0 )
    SkmiReleaseValidationMapping(v22, v6, v13, v12);
  if ( v11 != 0 )
    ShvlUnlockTbFlush(v8, v23[0], v13, v12);
  LOBYTE(v8) = 2;
  SkeLowerIrql(v8);
  SkmiValidateNteScanPte = v7;
  SkmiValidateNteScanLock = 0;
  return (unsigned int)v18;
}


// ==================== 0x14006bf48: SkmiMapNormalKernelImageRange ====================
__int64 __fastcall SkmiMapNormalKernelImageRange(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 *a5)
{
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 SystemPtes; // rax
  unsigned __int64 v10; // rdi
  __int64 v12; // rbp
  __int64 v13; // r15
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  char v16; // r13
  int v17; // esi
  int v18; // r8d
  __int64 PteTrace; // rax
  __int64 v20; // r10
  __int64 v21; // r14
  PVOID *v22; // rsi
  ULONG v23; // ecx
  USHORT v24; // ax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // r9d
  unsigned __int64 v29; // rax
  _QWORD *StackBase; // rcx
  __int64 v31; // r8
  ULONG BackTraceHash; // [rsp+30h] [rbp-48h] BYREF
  __int64 v33; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v33 = 0;
  v6 = a2;
  v7 = a4;
  v8 = a3;
  SystemPtes = SkmiAllocateSystemPtes(&SkmiSystemPtes, a4);
  v10 = SystemPtes;
  if ( SystemPtes == 0 )
    return 3221225626LL;
  v34 = SystemPtes + 8 * (v7 - 1);
  v12 = *(_QWORD *)(a1 + 24) + (v8 << 12);
  v13 = SystemPtes << 25 >> 16;
  v14 = ((unsigned __int64)(word_140141AB8 & 1) << 8) | SkmiProtectionToPte[v6] & 0xFFF0000000000EFFuLL;
  v16 = SkAcquireSpinLockShared(&SkmiNteLock);
  while ( v10 <= v34 )
  {
    v17 = SkmiIncrementNtPageReferenceCount(v12, &v33, 0);
    if ( v17 < 0 )
    {
      if ( v17 != -1073741819 )
      {
        LOBYTE(v15) = v16;
        RtlpReleasePropStoreLockShared(&SkmiNteLock, v15);
        SkmiUnmapNormalKernelImageRange(v13, (unsigned int)v7, 1);
        return (unsigned int)v17;
      }
    }
    else
    {
      v14 = v14 & 0xFFF0000000000FFFuLL | ((v33 & 0xFFFFFFFFFFLL) << 12);
      PteTrace = SkmiGetPteTrace(0, v10, v18, v14, *(_QWORD *)v10);
      v21 = PteTrace;
      if ( PteTrace != 0 )
      {
        v22 = (PVOID *)(PteTrace + 32);
        BackTraceHash = v20;
        memset_0((void *)(PteTrace + 32), 0, (unsigned int)(v20 + 64));
        v20 = 0;
        if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
        {
          v24 = RtlCaptureStackBackTrace(v23, v15, v22, &BackTraceHash);
          v20 = 0;
          if ( v24 == 0 )
          {
            *(_QWORD *)(v21 + 40) = retaddr;
            *v22 = (PVOID)SkmiGetInstructionPointer(v25, v15, v26, v27);
          }
        }
      }
      v28 = SkiKvaShadowMode;
      v29 = v14;
      if ( v10 >= 0xFFFFF6FB7DBED000uLL && v10 < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
          v15 = StackBase[10];
        else
          v15 = v20;
        v31 = *(_QWORD *)(v15 + 216);
        if ( v31 != 0 )
        {
          *(_QWORD *)(v31 + 8 * (((__int64)v10 >> 3) & 0x1FF)) = v14;
          if ( v28 != 2 && (v14 & 1) != 0 )
            v29 = v14 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v10 = v29;
    }
    v12 += 4096;
    v10 += 8LL;
  }
  LOBYTE(v15) = v16;
  RtlpReleasePropStoreLockShared(&SkmiNteLock, v15);
  *a5 = v13;
  return 0;
}


// ==================== 0x14006cbf4: SkmiProtectDriverReadOnlyData ====================
__int64 __fastcall SkmiProtectDriverReadOnlyData(__int64 a1)
{
  unsigned __int64 v1; // rbp
  int v2; // r8d
  unsigned int v3; // r12d
  unsigned __int64 v4; // r14
  char *v5; // rcx
  unsigned __int16 *v6; // rbp
  unsigned __int64 v7; // rsi
  ULONG_PTR v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // r15d
  __int64 PteTrace; // rax
  PVOID *v12; // r13
  ULONG v13; // edx
  ULONG v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned __int64 *v19; // rcx
  __int64 i; // rdx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+80h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 24);
  v2 = -8;
  v3 = *(_DWORD *)(a1 + 88);
  v4 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL;
  if ( (*(_BYTE *)(a1 + 94) & 8) != 0 )
  {
    v5 = (char *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v6 = (unsigned __int16 *)(qword_140141860 + ((v1 >> 20) & 0xFFFFFFE));
    v3 = ((8 * (unsigned __int64)v3) >> 12) + (((8LL * v3) & 0xFFF) != 0);
    if ( *v5 >= 0 )
      v5 = (char *)v4;
    v4 = (unsigned __int64)v5;
  }
  else
  {
    v6 = nullptr;
  }
  for ( ; v3 != 0; --v3 )
  {
    v7 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0x800LL) != 0 && v7 >= 0x800000000000000LL )
    {
      v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
      v9 = (v8 << 12) | 0x8000000000000021uLL;
      if ( v6 != nullptr )
      {
        v10 = *v6;
        v9 = (v8 << 12) | 0x80000000000000A1uLL;
      }
      else
      {
        v10 = 1;
      }
      PteTrace = SkmiGetPteTrace(0, v4, v2, v9, *(_QWORD *)v4);
      v24 = PteTrace;
      if ( PteTrace != 0 )
      {
        BackTraceHash = 0;
        v12 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v14, v13, v12, &BackTraceHash) == 0 )
        {
          v18 = v24;
          *(_QWORD *)(v24 + 40) = retaddr;
          *v12 = (PVOID)SkmiGetInstructionPointer(v18, v15, v16, v17);
        }
      }
      *(_QWORD *)v4 = v9;
      v19 = (unsigned __int64 *)(8 * v8 - 0x180000000000LL);
      if ( v10 != 0 )
      {
        for ( i = v10; i != 0; --i )
        {
          *v19 = *v19 & 0x1FE3FFFFFFFFFFFFLL | 0xA004000000000000uLL;
          ++v19;
        }
      }
      SkmiProtectPageRange(v8, v10, dword_14014F10C);
    }
    if ( v6 != nullptr )
      ++v6;
    v4 += 8LL;
  }
  return 0;
}


// ==================== 0x14006d128: SkmiUnmapNormalKernelImageRange ====================
__int64 __fastcall SkmiUnmapNormalKernelImageRange(unsigned __int64 a1, unsigned int a2, int a3)
{
  int v3; // r14d
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // rbx
  int v6; // r8d
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 i; // r12
  unsigned __int64 v10; // rbx
  int v11; // r9d
  __int64 PteTrace; // r15
  ULONG v13; // edx
  ULONG v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *StackBase; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 result; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // r8
  __int64 v26; // rsi
  __int64 v27; // r10
  volatile signed __int32 *v28; // r9
  int v29; // r11d
  unsigned __int64 v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  _BYTE v34[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+150h] [rbp+50h]
  char v36; // [rsp+154h] [rbp+54h]
  char v37; // [rsp+155h] [rbp+55h]
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]
  ULONG BackTraceHash; // [rsp+1A8h] [rbp+A8h] BYREF
  int v41; // [rsp+1B0h] [rbp+B0h]

  v41 = a3;
  v3 = a3;
  v4 = a2;
  v5 = a1;
  memset_0(v34, 0, 0x108u);
  v7 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = v7;
  if ( (_DWORD)v4 != 0 )
  {
    for ( i = (unsigned int)v4; i != 0; --i )
    {
      v10 = *(_QWORD *)v8;
      if ( (*(_QWORD *)v8 & 1) != 0 )
      {
        PteTrace = SkmiGetPteTrace(0, v8, v6, 0, *(_QWORD *)v8);
        if ( PteTrace != 0 )
        {
          BackTraceHash = 0;
          memset_0((void *)(PteTrace + 32), 0, (unsigned int)(v11 + 64));
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v14, v13, (PVOID *)(PteTrace + 32), &BackTraceHash) == 0 )
          {
            *(_QWORD *)(PteTrace + 40) = retaddr;
            *(_QWORD *)(PteTrace + 32) = SkmiGetInstructionPointer(v16, v15, v17, v18);
          }
        }
        if ( (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v8 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          v20 = StackBase != nullptr ? StackBase[10] : 0LL;
          v21 = *(_QWORD *)(v20 + 216);
          if ( v21 != 0 )
            *(_QWORD *)(v21 + 8 * ((v8 >> 3) & 0x1FF)) = 0;
        }
        *(_QWORD *)v8 = 0;
        SkmiDecrementPageReferenceCount((v10 >> 12) & 0xFFFFFFFFFFLL);
      }
      v8 += 8;
    }
    v5 = a1;
    v3 = v41;
  }
  v37 = -1;
  result = SkmiBatchFlushTbRange(v5, (unsigned int)v4, v34);
  if ( v36 != 0 )
  {
    LOBYTE(v23) = v37;
    result = ShvlFlushEntireTb(v23, 0, v24);
    goto LABEL_27;
  }
  if ( v35 != 0 )
  {
    v31 = 0;
    v33 = 0;
    v32 = 3;
    if ( v37 == -1 )
    {
LABEL_26:
      result = ShvlpFlushPartialListTb(&v31, v35, v34);
      goto LABEL_27;
    }
    if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
    {
      v32 = (1 << (v37 + 8)) | 0x10 | 3LL;
      goto LABEL_26;
    }
  }
LABEL_27:
  if ( v3 == 0 )
    return result;
  v25 = v4;
  v26 = (v7 - SkmiSystemPtes) >> 3;
  v27 = v26 & 0x1F;
  v28 = (volatile signed __int32 *)(qword_140141C98 + 4 * ((unsigned __int64)(unsigned int)v26 >> 5));
  result = v27 + v4;
  if ( v27 + v4 <= 0x20 )
  {
    if ( v4 == 32 )
    {
      *v28 = 0;
      return result;
    }
    result = (unsigned int)~(((1 << v4) - 1) << v27);
    goto LABEL_39;
  }
  if ( (v26 & 0x1F) != 0 )
  {
    v29 = v26 & 0x1F;
    _InterlockedAnd(v28, ~(((1 << (32 - v29)) - 1) << v27));
    result = (unsigned int)(32 - v29);
    v25 = v4 - result;
    ++v28;
  }
  if ( v25 >= 0x20 )
  {
    v30 = v25 >> 5;
    result = -32LL * (v25 >> 5);
    v25 += result;
    do
    {
      *v28++ = 0;
      --v30;
    }
    while ( v30 != 0 );
  }
  if ( v25 != 0 )
  {
    result = (unsigned int)(-1 << v25);
LABEL_39:
    _InterlockedAnd(v28, result);
  }
  return result;
}


// ==================== 0x14006d414: SkmmProtectInvertedFunctionTable ====================
unsigned __int64 __fastcall SkmmProtectInvertedFunctionTable(int a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // r15
  unsigned __int64 StackBase; // rcx
  __int64 v5; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 PteTrace; // rax
  __int64 v9; // r14
  PVOID *v10; // rsi
  ULONG v11; // edx
  ULONG v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  _BYTE v21[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+150h] [rbp+50h]
  char v23; // [rsp+154h] [rbp+54h]
  char v24; // [rsp+155h] [rbp+55h]
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h]
  ULONG BackTraceHash; // [rsp+190h] [rbp+90h] BYREF

  memset_0(v21, 0, 0x108u);
  v2 = (((unsigned __int64)&PsInvertedFunctionTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v3 = (((unsigned __int64)&algn_140172008[24 * dword_140172004 + 7] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v24 = -1;
  SkmiBatchFlushTbRange(
    (__int64)(v2 << 25) >> 16,
    (unsigned int)((__int64)((((unsigned __int64)&algn_140172008[24 * dword_140172004 + 7] >> 9) & 0x7FFFFFFFF8LL)
                           - (((unsigned __int64)&PsInvertedFunctionTable >> 9) & 0x7FFFFFFFF8LL)) >> 3)
  + 1,
    v21);
  result = (unsigned __int64)(word_140141AB8 & 1) << 8;
  v7 = result
     | *(_QWORD *)((char *)&SkmiProtectionToPte[4] + (-(__int64)(a1 != 0) & 0xFFFFFFFFFFFFFFE8uLL))
     & 0xFFF0000000000EFFuLL;
  while ( v2 <= v3 )
  {
    v7 = *(_QWORD *)v2 ^ (*(_QWORD *)v2 ^ v7) & 0xFFF0000000000FFFuLL;
    PteTrace = SkmiGetPteTrace(0, v2, v5, v7, *(_QWORD *)v2);
    v9 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash = 0;
      v10 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v12, v11, v10, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v9 + 40) = retaddr;
        *v10 = (PVOID)SkmiGetInstructionPointer(v14, v13, v5, v15);
      }
    }
    v16 = SkiKvaShadowMode;
    result = v7;
    StackBase = 0xFFFFF6FB7DBED000uLL;
    if ( v2 >= 0xFFFFF6FB7DBED000uLL )
    {
      StackBase = 0xFFFFF6FB7DBED800uLL;
      if ( v2 < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = (unsigned __int64)KeGetPcr()->NtTib.StackBase;
        if ( StackBase != 0 )
          v17 = *(_QWORD *)(StackBase + 80);
        else
          v17 = 0;
        v5 = *(_QWORD *)(v17 + 216);
        if ( v5 != 0 )
        {
          StackBase = ((__int64)v2 >> 3) & 0x1FF;
          *(_QWORD *)(v5 + 8 * StackBase) = v7;
          if ( v16 != 2 && (v7 & 1) != 0 )
          {
            StackBase = 0x8000000000000000uLL;
            result = v7 | 0x8000000000000000uLL;
          }
        }
      }
    }
    *(_QWORD *)v2 = result;
    v2 += 8LL;
  }
  if ( v23 != 0 )
  {
    LOBYTE(StackBase) = v24;
    return ShvlFlushEntireTb(StackBase, 0, v5);
  }
  if ( v22 != 0 )
  {
    v18 = 0;
    v20 = 0;
    v19 = 3;
    if ( v24 == -1 )
      return ShvlpFlushPartialListTb(&v18, v22, v21);
    if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
    {
      v19 = (1 << (v24 + 8)) | 0x10 | 3LL;
      return ShvlpFlushPartialListTb(&v18, v22, v21);
    }
  }
  return result;
}


// ==================== 0x14006d6e8: SkmiLockImageIndex ====================
unsigned __int64 __fastcall SkmiLockImageIndex(unsigned int a1)
{
  __int64 v1; // r9
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rtt

  v1 = SkmiImageTable;
  _m_prefetchw((const void *)(SkmiImageTable + 8LL * a1));
LABEL_2:
  v2 = *(_QWORD *)(v1 + 8LL * a1);
  while ( v2 >= 0xFFFF800000000000uLL )
  {
    if ( (((_BYTE)v2 + 1) & 0xF) == 0 )
    {
      _mm_pause();
      goto LABEL_2;
    }
    v3 = v2;
    v2 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(v1 + 8LL * a1),
           (v2 + 1) ^ (v2 ^ (v2 + 1)) & 0xFFFFFFFFFFFFFFF0uLL,
           v2);
    if ( v3 == v2 )
      return v2 & 0xFFFFFFFFFFFFFFF0uLL;
  }
  return 0;
}


// ==================== 0x14006d73c: SkmiLockImagePage ====================
__int64 __fastcall SkmiLockImagePage(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned int v5; // r15d
  __int64 v7; // r14
  unsigned __int64 v8; // r10
  __int64 v9; // rax
  __int64 v10; // r11
  int v11; // ecx
  __int64 v12; // r12
  ULONG v13; // eax
  int v14; // r8d
  unsigned __int64 v15; // rbx
  int v16; // edi
  unsigned __int64 v17; // rax
  unsigned int v18; // r11d
  signed __int64 v19; // r10
  signed __int64 v20; // rax
  int v21; // ecx
  __int64 result; // rax
  unsigned __int64 v23; // rbx
  signed __int64 v24; // rdi
  int v25; // ecx
  __int64 DataTraceEntry; // rcx
  int v27; // r8d
  signed __int64 v28; // r9
  signed __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r15
  PVOID *v32; // r14
  ULONG v33; // edx
  ULONG v34; // ecx
  USHORT v35; // ax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 PteTrace; // rax
  __int64 v41; // r11
  __int64 v42; // rsi
  PVOID *v43; // rbx
  ULONG v44; // edx
  ULONG v45; // ecx
  USHORT v46; // ax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned __int64 v51; // rax
  int v52; // r9d
  _QWORD *StackBase; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  unsigned __int64 v56; // rcx
  int v57; // [rsp+30h] [rbp-30h]
  ULONG BackTraceHash[3]; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned __int64 v59; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v60; // [rsp+48h] [rbp-18h]
  __int64 v61; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v64; // [rsp+A8h] [rbp+48h]
  ULONG v65; // [rsp+B0h] [rbp+50h] BYREF

  v64 = a2;
  v5 = a2;
  v7 = a1;
  if ( a3 > 0xFFFFFFFFFFLL )
  {
    SKMI_PAGE_SECURITY(3332, a3, 0, 0);
    return 3221225477LL;
  }
  v8 = 0xFFFFE80000000000uLL;
  v9 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  a2 = (unsigned int)a2;
  v60 = 0xFFFFE80000000000uLL;
  v61 = (unsigned int)a2;
  v11 = 0;
  v59 = 0;
  v12 = v9 + 8LL * (unsigned int)a2;
  v13 = a4 & 2;
  v65 = v13;
LABEL_3:
  v14 = 0;
  v57 = v11;
  _m_prefetchw((const void *)(v8 + 8 * a3));
LABEL_4:
  v15 = *(_QWORD *)(v8 + 8 * a3);
  while ( 1 )
  {
LABEL_5:
    v16 = -1073741819;
    if ( v13 != 0 && v11 == 0 )
      goto LABEL_44;
    if ( v15 >> 61 != 5 )
    {
      if ( (a4 & 8) != 0 )
        goto LABEL_38;
      SKMI_PAGE_SECURITY(3333, a3, 0, 0);
      goto LABEL_37;
    }
    if ( (v15 & 0x1000000000000LL) == 0 )
      break;
    if ( (v15 & 0x1000000000000000LL) != 0 )
    {
      _mm_pause();
      v13 = v65;
      goto LABEL_4;
    }
    if ( (v15 & 0xFFFFF) != a2 )
    {
      if ( (a4 & 8) != 0 )
        goto LABEL_38;
      v21 = 3335;
      goto LABEL_22;
    }
    v17 = SkmiLockImageIndex((v15 >> 20) & 0xFFFFFFF);
    if ( (*(_DWORD *)v17 & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(v17 + 16) == v7 && (a4 & 1) != 0 )
        v16 = 0;
    }
    else if ( v17 == v7 )
    {
      v16 = 0;
    }
    SkmiUnlockImageIndex(v18);
    v10 = 0;
    if ( v16 < 0 )
    {
      if ( (a4 & 8) != 0 )
        goto LABEL_38;
      v21 = 3342;
      goto LABEL_22;
    }
    v20 = v19;
    v8 = v60;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v60 + 8 * a3), v15 | 0x1000000000000000LL, v20);
    if ( v20 == v15 )
      goto LABEL_38;
    v11 = v57;
    v14 = 0;
    v13 = v65;
    a2 = v5;
  }
  if ( (a4 & 4) != 0 )
  {
    if ( (a4 & 8) != 0 )
      goto LABEL_38;
    v21 = 3340;
LABEL_22:
    SKMI_IMAGE_SECURITY(v21, v5, v7, a3, v10);
LABEL_37:
    v10 = 0;
    goto LABEL_38;
  }
  if ( v11 == 0 )
  {
    v16 = v10;
    v15 = v10;
    goto LABEL_38;
  }
  if ( (v59 & 1) != 0 && ((v59 >> 12) & 0xFFFFFFFFFFLL) == a3 )
    return 0;
  if ( (a4 & 8) == 0 )
  {
    SKMI_IMAGE_SECURITY(3336, v5, v7, a3, (__int64)&v59);
    goto LABEL_37;
  }
LABEL_38:
  if ( v65 != (_DWORD)v10 )
  {
    if ( v16 < 0 )
    {
LABEL_73:
      if ( v57 != (_DWORD)v10 )
      {
        PteTrace = SkmiGetPteTrace(0, v12, v14, v59, *(_QWORD *)v12);
        v42 = PteTrace;
        if ( PteTrace != 0 )
        {
          v65 = v41;
          v43 = (PVOID *)(PteTrace + 32);
          memset_0((void *)(PteTrace + 32), 0, 0x40u);
          v41 = 0;
          if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
          {
            v46 = RtlCaptureStackBackTrace(v45, v44, v43, &v65);
            v41 = 0;
            if ( v46 == 0 )
            {
              *(_QWORD *)(v42 + 40) = retaddr;
              *v43 = (PVOID)SkmiGetInstructionPointer(v48, v47, v49, v50);
            }
          }
        }
        v51 = v59;
        v52 = SkiKvaShadowMode;
        if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v12 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          if ( StackBase != nullptr )
            v54 = StackBase[10];
          else
            v54 = v41;
          v55 = *(_QWORD *)(v54 + 216);
          if ( v55 != 0 )
          {
            v56 = v59;
            *(_QWORD *)(v55 + 8 * ((v12 >> 3) & 0x1FF)) = v59;
            if ( v52 != 2 && (v56 & 1) != 0 )
              v51 = v56 | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v12 = v51;
      }
      return (unsigned int)v16;
    }
    if ( v15 == 0 )
      goto LABEL_44;
    result = SkmiPromoteDanglingPage(v7, v5, a3);
    v10 = 0;
    v16 = result;
    if ( (int)result >= 0 )
      return result;
  }
  if ( v16 < 0 || v15 != 0 )
    goto LABEL_73;
LABEL_44:
  _m_prefetchw((const void *)v12);
LABEL_45:
  v23 = *(_QWORD *)v12;
  v59 = *(_QWORD *)v12;
  while ( 1 )
  {
    v24 = v23;
    if ( (v23 & 2) != 0 )
    {
      _mm_pause();
      goto LABEL_45;
    }
    if ( v65 == (_DWORD)v10 )
      break;
    if ( (v23 & 0x800) == 0 || (v23 & 0x10) != 0 )
    {
      if ( (a4 & 8) != 0 )
        return 3221225477LL;
      v25 = 3337;
      goto LABEL_72;
    }
LABEL_54:
    DataTraceEntry = SkmiAllocateDataTraceEntry(0, v12, v23, v24 | 2);
    v29 = _InterlockedCompareExchange64((volatile signed __int64 *)v12, v28, v24);
    v23 = v29;
    if ( DataTraceEntry != 0 && v29 == v24 )
    {
      v30 = SkmiGetPteTrace(DataTraceEntry, v12, v27, v28, v24);
      v31 = v30;
      if ( v30 != 0 )
      {
        BackTraceHash[0] = v10;
        v32 = (PVOID *)(v30 + 32);
        memset_0((void *)(v30 + 32), 0, 0x40u);
        v10 = 0;
        if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
        {
          v35 = RtlCaptureStackBackTrace(v34, v33, v32, BackTraceHash);
          v10 = 0;
          if ( v35 == 0 )
          {
            *(_QWORD *)(v31 + 40) = retaddr;
            *v32 = (PVOID)SkmiGetInstructionPointer(v37, v36, v38, v39);
            v59 = v23;
LABEL_68:
            v7 = a1;
            v11 = 1;
            v5 = v64;
            v8 = v60;
            v13 = v65;
            a2 = v61;
            goto LABEL_3;
          }
        }
      }
    }
    v59 = v23;
    if ( v23 == v24 )
      goto LABEL_68;
  }
  if ( (v23 & 1) != 0 )
  {
    v24 = v23;
    if ( ((v23 >> 12) & 0xFFFFFFFFFFLL) == a3 )
      goto LABEL_54;
  }
  v8 = v60;
  v15 = *(_QWORD *)(v60 + 8 * a3);
  if ( v15 >> 61 == 5 )
  {
    v14 = 0;
    if ( (v15 & 0x1000000000000LL) != 0 )
    {
      v7 = a1;
      v5 = v64;
      v11 = v57;
      v13 = v65;
      a2 = v61;
      goto LABEL_5;
    }
  }
  if ( (a4 & 8) == 0 )
  {
    v25 = 3338;
LABEL_72:
    SKMI_IMAGE_SECURITY(v25, v64, a1, a3, (__int64)&v59);
  }
  return 3221225477LL;
}


// ==================== 0x14006dc74: SkmiLockIndexOfImage ====================
unsigned __int64 __fastcall SkmiLockIndexOfImage(__int64 a1)
{
  unsigned int i; // r10d
  __int64 v2; // r11
  unsigned __int64 result; // rax
  unsigned int v4; // r10d

  for ( i = *(_DWORD *)(a1 + 64); ; i = *(_DWORD *)(v2 + 64) )
  {
    result = SkmiLockImageIndex(i);
    if ( result == v2 )
      break;
    if ( result != 0 )
      SkmiUnlockImageIndex(v4);
  }
  return result;
}


// ==================== 0x14006dcac: SkmiMakeImagePageDangle ====================
__int64 __fastcall SkmiMakeImagePageDangle(__int64 a1, int a2, unsigned __int64 a3)
{
  __int64 DataTraceEntry; // rbx
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  signed __int64 v8; // rax
  signed __int64 v9; // r9
  unsigned __int64 v10; // r8
  _BOOL8 v11; // rcx
  ULONG v12; // edx
  ULONG v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+40h] [rbp+18h] BYREF

  DataTraceEntry = 0;
  if ( a3 > 0xFFFFFFFFFFLL )
    __fastfail(0x3Fu);
  v6 = 8 * a3;
  v7 = 0xFFFFE80000000000uLL;
LABEL_3:
  v8 = *(_QWORD *)(v6 + v7);
  do
  {
    if ( (v8 & 0xFFFFFFFFFFFFLL) != 0 )
      return 3221225477LL;
    if ( (v8 & 0x1000000000000000LL) != 0 )
    {
      _mm_pause();
      goto LABEL_3;
    }
    v9 = v8;
    v10 = v8 & 0xFFFF000000000000uLL | a2 & 0xFFFFF | ((*(_DWORD *)(a1 + 64) & 0xFFFFFFF | 0x10000000LL) << 20);
    if ( DataTraceEntry == 0 )
      DataTraceEntry = SkmiAllocateDataTraceEntry(0, 0, v10, v8);
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + v7), v10, v9);
  }
  while ( v9 != v8 );
  if ( DataTraceEntry != 0 )
    goto LABEL_13;
  v11 = false;
  if ( v10 >> 61 == 2 )
    v11 = (v10 & 0xFFF) == 1038;
  DataTraceEntry = SkmiAllocateDataTraceEntry(v11, 0, v10, v9);
  if ( DataTraceEntry != 0 )
  {
LABEL_13:
    *(_QWORD *)(DataTraceEntry + 24) = v10;
    *(_QWORD *)(DataTraceEntry + 16) = v9;
    *(_QWORD *)DataTraceEntry = v6 >> 3;
    *(_BYTE *)(DataTraceEntry + 8) = 2;
    BackTraceHash = 0;
    memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0
      && KeGetPcr()->NtTib.StackBase != nullptr
      && RtlCaptureStackBackTrace(v13, v12, (PVOID *)(DataTraceEntry + 32), &BackTraceHash) == 0 )
    {
      *(_QWORD *)(DataTraceEntry + 40) = retaddr;
      *(_QWORD *)(DataTraceEntry + 32) = SkmiGetInstructionPointer(v15, v14, v16, v17);
    }
  }
  return 0;
}


// ==================== 0x14006de3c: SkmiPrepareDefunctImage ====================
__int64 __fastcall SkmiPrepareDefunctImage(__int64 a1, __int64 *a2, _BYTE *a3)
{
  __int64 v5; // rdi
  __int64 Pool; // rbx
  unsigned int v7; // eax
  int v8; // eax
  int v9; // ecx
  __int64 v10; // r9
  __int64 v11; // r10
  signed __int64 v12; // rdx
  signed __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 result; // rax
  unsigned int v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0;
  v5 = *(_QWORD *)(a1 + 232);
  *a3 = KeGetCurrentIrql();
  if ( v5 != 0 && (Pool = *(_QWORD *)(v5 + 96)) != 0 )
  {
    v7 = *(_DWORD *)(v5 + 104);
    *(_QWORD *)(v5 + 96) = 0;
    *(_DWORD *)(v5 + 104) = 0;
    v16 = v7;
  }
  else
  {
    result = SkmmAllocateSparseTableEntry(&SkmiImageTable, &v16);
    if ( (int)result < 0 )
      return result;
    Pool = SkAllocatePool(512, 48, 1147628873);
    if ( Pool == 0 )
    {
      SkmmFreeSparseTableEntry(&SkmiImageTable, v16);
      return 3221225626LL;
    }
  }
  *a2 = Pool;
  *(_OWORD *)Pool = 0;
  *(_OWORD *)(Pool + 16) = 0;
  *(_OWORD *)(Pool + 32) = 0;
  *(_DWORD *)Pool = 0x100000;
  *(_QWORD *)(Pool + 16) = a1;
  *(_DWORD *)(Pool + 40) = *(_DWORD *)(a1 + 64);
  SkobReferenceObject(a1);
  *(_QWORD *)(Pool + 24) = *(_QWORD *)(a1 + 40);
  v8 = *(_DWORD *)Pool;
  *(_QWORD *)(Pool + 32) = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32);
  v9 = v8 ^ (*(_DWORD *)a1 ^ v8) & 0x80000;
  *(_DWORD *)Pool = v9;
  if ( v5 != 0 && *(_QWORD *)(v5 + 24) != 0 )
  {
    *(_DWORD *)Pool = v9 ^ (*(_DWORD *)a1 ^ v9) & 0x80000;
    if ( *(_QWORD *)(v5 + 64) != 0 )
      *(_DWORD *)(Pool + 44) |= 1u;
  }
  v10 = *(unsigned int *)(a1 + 64);
  v11 = SkmiImageTable;
  KeGetCurrentIrql();
  __writecr8(2u);
  _m_prefetchw((const void *)(v11 + 8 * v10));
LABEL_9:
  v12 = *(_QWORD *)(v11 + 8 * v10);
  do
  {
    if ( (v12 & 0xF) != 0 )
    {
      _mm_pause();
      goto LABEL_9;
    }
    v13 = v12;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 8 * v10), v12 | 0xF, v12);
  }
  while ( v13 != v12 );
  v14 = v16;
  *(_QWORD *)(Pool + 8) = *(_QWORD *)(a1 + 72) + 1LL;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(SkmiImageTable + 8 * v14) = a1 | 0xF;
  result = 0;
  *(_DWORD *)(a1 + 64) = v14;
  *(_QWORD *)(v11 + 8 * v10) = Pool;
  return result;
}


// ==================== 0x14006e2d4: SkmiReferenceImageByIndex ====================
_DWORD *__fastcall SkmiReferenceImageByIndex(unsigned int a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  __int64 v4; // rcx

  KeGetCurrentIrql();
  __writecr8(2u);
  v2 = (_DWORD *)SkmiLockImageIndex(a1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    if ( (*v2 & 0x100000) != 0 )
      v3 = nullptr;
    else
      SkobReferenceObject(v2);
  }
  SkmiUnlockImageIndex(a1);
  LOBYTE(v4) = 2;
  SkeLowerIrql(v4);
  return v3;
}


// ==================== 0x14006e33c: SkmiSweepImagePages ====================
__int64 __fastcall SkmiSweepImagePages(__int64 a1, int a2)
{
  __int64 v2; // r10
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 i; // rcx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // r10
  unsigned int v10; // eax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int16 v13; // ax
  signed __int64 v14; // r15
  signed __int64 v15; // r9
  signed __int64 v16; // rax
  __int64 PteTrace; // rax
  __int64 v18; // r13
  PVOID *v19; // r12
  ULONG v20; // edx
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  _BOOL8 v25; // rcx
  __int64 DataTraceEntry; // rax
  __int64 v27; // r8
  __int64 v28; // r15
  PVOID *v29; // r12
  ULONG v30; // edx
  ULONG v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rsi
  PVOID *v39; // rbx
  ULONG v40; // edx
  ULONG v41; // ecx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  unsigned __int64 v45; // rax
  int v46; // r9d
  __int64 v47; // rdx
  __int64 v48; // rax
  int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // r15
  PVOID *v52; // rsi
  ULONG v53; // edx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // r8d
  _QWORD *StackBase; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // rax
  ULONG BackTraceHash; // [rsp+30h] [rbp-38h] BYREF
  ULONG v63; // [rsp+34h] [rbp-34h] BYREF
  ULONG v64; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v65; // [rsp+40h] [rbp-28h] BYREF
  __int64 v66; // [rsp+48h] [rbp-20h]
  __int64 CurrentIrql; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+40h]
  __int64 v69; // [rsp+B0h] [rbp+48h] BYREF
  int v70; // [rsp+B8h] [rbp+50h]
  unsigned int v71; // [rsp+C0h] [rbp+58h]
  unsigned int v72; // [rsp+C8h] [rbp+60h] BYREF

  v70 = a2;
  v69 = a1;
  v2 = *(_QWORD *)(a1 + 232);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v72 = 0;
  v66 = v2;
  v5 = a1;
  SkmiPushDataTraceState(a1, &v72);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2u);
  v10 = 0;
LABEL_2:
  v71 = v10;
  if ( v10 >= *(_DWORD *)(v5 + 4) )
    goto LABEL_65;
LABEL_3:
  v11 = *(_QWORD *)v4;
  v65 = v11;
  LOBYTE(v12) = v11;
  v13 = v11;
  v14 = v11;
  for ( i = v11; ; i = v12 )
  {
    if ( (v12 & 1) == 0
      || (v13 & 0x400) == 0
      || v8 != 0 && (v14 = i, i = v71, *(_QWORD *)(*(_QWORD *)(v9 + 24) + 8LL * v71) == 0) )
    {
      v65 = 0;
LABEL_47:
      v5 = v69;
LABEL_48:
      v4 += 8;
      v10 = v71 + 1;
      goto LABEL_2;
    }
    if ( (v11 & 2) != 0 )
    {
      _mm_pause();
      goto LABEL_3;
    }
    i = SkmiAllocateDataTraceEntry(0, v4, v7, v14 | 2);
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v15, v14);
    v12 = v16;
    v11 = v16;
    if ( i != 0 && v16 == v14 )
    {
      PteTrace = SkmiGetPteTrace(i, v4, v7, v15, v14);
      v18 = PteTrace;
      if ( PteTrace != 0 )
        break;
    }
LABEL_16:
    v65 = v11;
    if ( v12 == v14 )
      goto LABEL_21;
    v8 = v70;
    v13 = v12;
    v14 = v12;
  }
  BackTraceHash = 0;
  v19 = (PVOID *)(PteTrace + 32);
  memset_0((void *)(PteTrace + 32), 0, 0x40u);
  if ( (SkmiFlags & 0x400000) == 0
    || KeGetPcr()->NtTib.StackBase == nullptr
    || RtlCaptureStackBackTrace(i, v20, v19, &BackTraceHash) != 0 )
  {
    v9 = v66;
    goto LABEL_16;
  }
  *(_QWORD *)(v18 + 40) = retaddr;
  *v19 = (PVOID)SkmiGetInstructionPointer(i, v21, v7, v15);
  v65 = v11;
LABEL_21:
  if ( v12 == 0 )
  {
    v8 = v70;
    v9 = v66;
    goto LABEL_47;
  }
  v22 = (v12 >> 12) & 0xFFFFFFFFFFLL;
  v23 = *(_QWORD *)(8 * v22 - 0x180000000000LL);
  if ( (v23 & 0xFFFFFFFFFFFFLL) == 0 )
  {
    v5 = v69;
    v24 = v23 & 0xFFFF000000000000uLL | v71 & 0xFFFFF | ((*(_DWORD *)(v69 + 64) & 0xFFFFFFF | 0x10000000LL) << 20);
    _InterlockedAdd64((volatile signed __int64 *)(v69 + 72), 1u);
    v25 = false;
    if ( v24 >> 61 == 2 )
      v25 = (v24 & 0xFFF) == 1038;
    DataTraceEntry = SkmiAllocateDataTraceEntry(v25, 0, *(_QWORD *)(8 * v22 - 0x180000000000LL), v15);
    v28 = DataTraceEntry;
    if ( DataTraceEntry != 0 )
    {
      *(_QWORD *)(DataTraceEntry + 16) = v27;
      v29 = (PVOID *)(DataTraceEntry + 32);
      *(_QWORD *)(DataTraceEntry + 24) = v24;
      *(_QWORD *)DataTraceEntry = v22;
      *(_BYTE *)(DataTraceEntry + 8) = 2;
      v63 = 0;
      memset_0((void *)(DataTraceEntry + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v31, v30, v29, &v63) == 0 )
      {
        *(_QWORD *)(v28 + 40) = retaddr;
        *v29 = (PVOID)SkmiGetInstructionPointer(v33, v32, v34, v35);
      }
      v5 = v69;
    }
    v65 &= ~1uLL;
    *(_QWORD *)(8 * v22 - 0x180000000000LL) = v24;
    SKMI_SWIZZLE_INVALID_PTE(&v65);
    v37 = SkmiGetPteTrace(0, v4, v36, v65, *(_QWORD *)v4);
    v38 = v37;
    if ( v37 != 0 )
    {
      v64 = 0;
      v39 = (PVOID *)(v37 + 32);
      memset_0((void *)(v37 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v41, v40, v39, &v64) == 0 )
      {
        *(_QWORD *)(v38 + 40) = retaddr;
        *v39 = (PVOID)SkmiGetInstructionPointer(v43, v42, v7, v44);
      }
    }
    v45 = v65;
    v46 = SkiKvaShadowMode;
    i = 0xFFFFF6FB7DBED000uLL;
    if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL )
    {
      i = 0xFFFFF6FB7DBED800uLL;
      if ( (unsigned __int64)v4 < 0xFFFFF6FB7DBED800uLL )
      {
        i = (__int64)KeGetPcr()->NtTib.StackBase;
        if ( i != 0 )
          v47 = *(_QWORD *)(i + 80);
        else
          v47 = 0;
        v7 = *(_QWORD *)(v47 + 216);
        if ( v7 != 0 )
        {
          i = v65;
          *(_QWORD *)(v7 + 8 * ((v4 >> 3) & 0x1FF)) = v65;
          if ( v46 != 2 && (i & 1) != 0 )
          {
            v48 = i;
            i = 0x8000000000000000uLL;
            v45 = v48 | 0x8000000000000000uLL;
          }
        }
      }
    }
    v8 = v70;
    v9 = v66;
    *(_QWORD *)v4 = v45;
    goto LABEL_48;
  }
  SKMI_IMAGE_SECURITY(3330, v71, v69, v22, (__int64)&v65);
  v50 = SkmiGetPteTrace(0, v4, v49, v11, *(_QWORD *)v4);
  v51 = v50;
  if ( v50 != 0 )
  {
    LODWORD(v69) = 0;
    v52 = (PVOID *)(v50 + 32);
    memset_0((void *)(v50 + 32), 0, 0x40u);
    if ( (SkmiFlags & 0x400000) != 0 )
    {
      if ( KeGetPcr()->NtTib.StackBase != nullptr && RtlCaptureStackBackTrace(i, v53, v52, (PULONG)&v69) == 0 )
      {
        *(_QWORD *)(v51 + 40) = retaddr;
        *v52 = (PVOID)SkmiGetInstructionPointer(i, v54, v55, v56);
      }
      v11 = v65;
    }
  }
  v57 = SkiKvaShadowMode;
  if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v4 < 0xFFFFF6FB7DBED800uLL )
  {
    StackBase = KeGetPcr()->NtTib.StackBase;
    i = StackBase != nullptr ? StackBase[10] : 0LL;
    v59 = *(_QWORD *)(i + 216);
    if ( v59 != 0 )
    {
      v60 = v65;
      i = (v4 >> 3) & 0x1FF;
      *(_QWORD *)(v59 + 8 * i) = v65;
      if ( v57 != 2 )
      {
        i = 1;
        if ( (v60 & 1) != 0 )
          v11 = v60 | 0x8000000000000000uLL;
      }
    }
  }
  *(_QWORD *)v4 = v11;
  v3 = 0xC0000043;
LABEL_65:
  LOBYTE(i) = CurrentIrql;
  SkeLowerIrql(i);
  SkmiPopDataTraceState(v72);
  return v3;
}


// ==================== 0x14006e86c: SkmiUnlockImageIndex ====================
signed __int64 __fastcall SkmiUnlockImageIndex(unsigned int a1)
{
  __int64 v1; // r9
  signed __int64 *v2; // roff
  signed __int64 result; // rax
  signed __int64 v4; // rtt

  v1 = SkmiImageTable;
  v2 = (signed __int64 *)(SkmiImageTable + 8LL * a1);
  _m_prefetchw(v2);
  result = *v2;
  do
  {
    v4 = result;
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v1 + 8LL * a1),
               (result - 1) ^ (result ^ (result - 1)) & 0xFFFFFFFFFFFFFFF0uLL,
               result);
  }
  while ( v4 != result );
  return result;
}


// ==================== 0x14006e8a0: SkmiUnlockImagePage ====================
unsigned __int64 __fastcall SkmiUnlockImagePage(__int64 a1, unsigned int a2, unsigned __int64 *a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 PteTrace; // rax
  __int64 v7; // rbp
  PVOID *v8; // rsi
  ULONG v9; // edx
  ULONG v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 != nullptr )
  {
    result = *a3 & 0xEFFFFFFFFFFFFFFFuLL;
    *a3 = result;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 8) + 8LL * a2;
    v5 = *(_QWORD *)v4 & 0xFFFFFFFFFFFFFFFDuLL;
    PteTrace = SkmiGetPteTrace(0, v4, 0, *(_DWORD *)v4 & 0xFFFFFFFD, *(_QWORD *)v4);
    v7 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash = 0;
      v8 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v10, v9, v8, &BackTraceHash) == 0 )
      {
        *(_QWORD *)(v7 + 40) = retaddr;
        *v8 = (PVOID)SkmiGetInstructionPointer(v12, v11, v13, v14);
      }
    }
    v15 = SkiKvaShadowMode;
    result = 0xFFFFF6FB7DBED000uLL;
    if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL )
    {
      result = 0xFFFFF6FB7DBED800uLL;
      if ( (unsigned __int64)v4 < 0xFFFFF6FB7DBED800uLL )
      {
        result = (unsigned __int64)KeGetPcr()->NtTib.StackBase;
        if ( result != 0 )
          v16 = *(_QWORD *)(result + 80);
        else
          v16 = 0;
        v17 = *(_QWORD *)(v16 + 216);
        if ( v17 != 0 )
        {
          result = (v4 >> 3) & 0x1FF;
          *(_QWORD *)(v17 + 8 * result) = v5;
          if ( v15 != 2 && (v5 & 1) != 0 )
          {
            result = 0x8000000000000000uLL;
            v5 |= 0x8000000000000000uLL;
          }
        }
      }
    }
    *(_QWORD *)v4 = v5;
  }
  return result;
}


// ==================== 0x14006f3ec: SkmiSetImageTracePoint ====================
__int64 __fastcall SkmiSetImageTracePoint(__int64 a1, unsigned __int64 a2)
{
  void *v2; // r12
  unsigned __int64 v3; // r11
  __int64 v4; // rsi
  __int64 v5; // r10
  _QWORD *v6; // r13
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  int v10; // edi
  unsigned __int64 v11; // r12
  __int64 v12; // r14
  unsigned __int64 v13; // rsi
  bool v14; // zf
  int v15; // edi
  int v16; // eax
  unsigned __int64 v17; // rax
  char v18; // al
  __int64 v19; // r8
  unsigned __int64 v20; // rdi
  int v21; // esi
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  unsigned __int64 v25; // rax
  unsigned int v26; // r12d
  int v27; // eax
  char *v28; // r12
  size_t v29; // r13
  unsigned int v30; // r12d
  int v31; // r12d
  char *v32; // rdi
  __int64 v33; // rax
  char v34; // r15
  unsigned __int8 v35; // bl
  int v36; // ecx
  bool v37; // cf
  unsigned int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // rcx
  signed __int32 v42[8]; // [rsp+0h] [rbp-99h] BYREF
  unsigned __int8 v43; // [rsp+30h] [rbp-69h]
  void *v44; // [rsp+38h] [rbp-61h]
  char v45; // [rsp+40h] [rbp-59h]
  __int64 v46; // [rsp+48h] [rbp-51h]
  unsigned int v47; // [rsp+50h] [rbp-49h]
  __int64 v48; // [rsp+58h] [rbp-41h] BYREF
  __int64 Pool; // [rsp+60h] [rbp-39h]
  int v50; // [rsp+68h] [rbp-31h]
  void *Src; // [rsp+70h] [rbp-29h] BYREF
  char *v52; // [rsp+78h] [rbp-21h] BYREF
  size_t v53; // [rsp+80h] [rbp-19h]
  unsigned __int64 v54; // [rsp+88h] [rbp-11h]
  _QWORD *v55; // [rsp+98h] [rbp-1h]
  _BYTE v56[16]; // [rsp+A0h] [rbp+7h] BYREF

  v2 = nullptr;
  v3 = *(unsigned int *)(a2 + 8);
  v4 = 0;
  v5 = *(unsigned int *)(a2 + 12);
  v6 = nullptr;
  v7 = *(_QWORD *)a2;
  LODWORD(v8) = 0;
  v43 = *(_BYTE *)(a2 + 16);
  Pool = 0;
  v44 = nullptr;
  v52 = nullptr;
  v46 = 0;
  v48 = 0;
  LODWORD(Src) = v3;
  v47 = v5;
  if ( (SkmiFlags & 0x1000) != 0 && *(_QWORD *)(a1 + 48) == 0
    || (*(_BYTE *)(a1 + 94) & 6) != 2
    || (a2 = *(_QWORD *)(a1 + 56)) != 0 && *(_QWORD *)(a2 + 40) != *(_QWORD *)(a1 + 24) )
  {
    v10 = -1073741790;
    goto LABEL_97;
  }
  v7 = (unsigned int)(v7 - *(_DWORD *)(a1 + 24));
  v11 = (unsigned int)v7;
  v53 = (unsigned int)v7;
  if ( (unsigned int)v7 < v3 || (_DWORD)v5 == 0 || (a2 = (unsigned int)(v5 - 1), (v7 = (unsigned int)v7 - v3) > a2) )
  {
    v10 = -1073741811;
    goto LABEL_96;
  }
  v12 = *(_QWORD *)(a1 + 232);
  if ( v12 != 0 )
    goto LABEL_17;
  if ( (SkmiFlags & 0x10) != 0 )
  {
    v10 = -1073741637;
    goto LABEL_96;
  }
  if ( (_DWORD)v3 != 0 || *(unsigned int *)(a1 + 88) > (unsigned __int64)(v5 + 4095) >> 12 )
  {
    v10 = -1073741267;
    goto LABEL_96;
  }
  v10 = SkmiInitializeTracepoints(a1, 0, 0, 0);
  if ( v10 < 0 )
  {
LABEL_96:
    v2 = v44;
    goto LABEL_97;
  }
  v12 = *(_QWORD *)(a1 + 232);
  while ( 1 )
  {
LABEL_17:
    RtlAcquireSRWLockExclusive(v12 + 16);
    v13 = *(_QWORD *)v12;
    LODWORD(v8) = v8 | 1;
    v14 = (*(_BYTE *)(v12 + 8) & 1) == 0;
    v50 = v8;
    if ( !v14 && v13 != 0 )
      v13 ^= v12;
    v15 = *(_BYTE *)(v12 + 8) & 1;
    while ( v13 != 0 )
    {
      v16 = SkmiTracePointCompareFunction(v11, v13);
      if ( v16 >= 0 )
      {
        if ( v16 <= 0 )
          break;
        v17 = *(_QWORD *)(v13 + 8);
      }
      else
      {
        v17 = *(_QWORD *)v13;
      }
      if ( v15 != 0 && v17 != 0 )
        v13 ^= v17;
      else
        v13 = v17;
    }
    if ( v13 != 0 )
      goto LABEL_56;
    if ( v43 == 0 )
    {
      v10 = -1073741811;
      goto LABEL_60;
    }
    if ( v6 != nullptr && v6[3] == v11 )
      break;
    RtlReleaseSRWLockExclusive(v12 + 16);
    LODWORD(v8) = v8 & 0xFFFFFFFE;
    v10 = SkmiValidateTracepointLocation(a1, v11, (unsigned int)Src, v47);
    if ( v10 < 0 )
    {
      v2 = v44;
      goto LABEL_94;
    }
    if ( v6 == nullptr )
    {
      Pool = SkAllocatePool(512, 80, 1883401043);
      v6 = (_QWORD *)Pool;
      if ( Pool == 0 )
      {
        v10 = -1073741670;
        goto LABEL_60;
      }
    }
    memset_0(v6, 0, 0x50u);
    v6[3] = v11;
  }
  v18 = SkAcquireSpinLockExclusive(v12 + 24);
  v14 = (*(_BYTE *)(v12 + 8) & 1) == 0;
  v20 = *(_QWORD *)v12;
  v45 = v18;
  if ( !v14 && v20 != 0 )
    v20 ^= v12;
  LOBYTE(v19) = 0;
  v21 = *(_BYTE *)(v12 + 8) & 1;
  if ( v20 != 0 )
  {
    while ( 1 )
    {
      if ( (int)SkmiTracePointCompareFunction(v11, v20) < 0 )
      {
        v22 = *(_QWORD *)v20;
        if ( v21 != 0 )
        {
          if ( v22 == 0 )
            goto LABEL_54;
          v22 ^= v20;
        }
        if ( v22 == 0 )
        {
LABEL_54:
          LOBYTE(v19) = 0;
          break;
        }
      }
      else
      {
        v22 = *(_QWORD *)(v20 + 8);
        if ( v21 != 0 )
        {
          if ( v22 == 0 )
            goto LABEL_48;
          v22 ^= v20;
        }
        if ( v22 == 0 )
        {
LABEL_48:
          LOBYTE(v19) = 1;
          break;
        }
      }
      v20 = v22;
    }
  }
  RtlRbInsertNodeEx(v12, v20, v19, v6);
  LOBYTE(v23) = v45;
  *(_DWORD *)(v12 + 24) = 0;
  SkeLowerIrql(v23);
  v13 = (unsigned __int64)v6;
  v6 = nullptr;
  Pool = 0;
LABEL_56:
  v24 = *(_DWORD *)(v13 + 36);
  v55 = v6;
  if ( v43 != 0 )
  {
    if ( (v24 & 2) == 0 )
      goto LABEL_58;
LABEL_67:
    v10 = 0;
    goto LABEL_60;
  }
  if ( (v24 & 2) == 0 )
    goto LABEL_67;
LABEL_58:
  a2 = 4;
  if ( (v24 & 4) != 0 )
  {
    v10 = -1073741790;
    goto LABEL_60;
  }
  v25 = v11 >> 12;
  v26 = v11 & 0xFFF;
  v54 = v25;
  v47 = v26;
  v10 = SkmiMapNormalKernelImageRange(a1, 4u, v25, 1u, (__int64 *)&v52);
  if ( v10 >= 0 )
  {
    v27 = *(_DWORD *)(v13 + 36);
    v44 = v52;
    if ( (v27 & 1) == 0 )
    {
      v28 = &v52[v26];
      v29 = (v53 + 14) >> 12;
      *(_BYTE *)(v13 + 32) = *v28;
      if ( (_DWORD)v29 != (_DWORD)v54 )
      {
        v53 = 4096 - v47;
        memmove(v56, v28, v53);
        v30 = 15 - (4096 - v47);
        if ( (unsigned __int64)(unsigned int)v29 > *(_QWORD *)(a1 + 80) )
        {
          Src = nullptr;
          v10 = SkmiMapNormalKernelImageRange(a1, 1u, v29, 1u, (__int64 *)&Src);
          if ( v10 < 0 )
          {
LABEL_79:
            v6 = (_QWORD *)Pool;
LABEL_60:
            v4 = v46;
LABEL_61:
            v2 = v44;
            goto LABEL_62;
          }
          memmove(&v56[v53], Src, v30);
          SkmiUnmapNormalKernelImageRange((unsigned __int64)Src, 1u, 1);
        }
        else
        {
          memset_0(&v56[4096 - v47], 0, v30);
        }
        v28 = v56;
      }
      if ( SkpIcInterceptInstalled == 0 )
      {
        if ( (int)ShvlInstallExceptionIntercept(3) >= 0 )
        {
          v10 = ShvlInstallExceptionIntercept(1);
          if ( v10 < 0 )
            goto LABEL_79;
        }
        SkpIcInterceptInstalled = 1;
      }
      *(_OWORD *)(v13 + 40) = 0;
      *(_OWORD *)(v13 + 56) = 0;
      *(_QWORD *)(v13 + 72) = 0;
      *(_QWORD *)(v13 + 46) = *(_QWORD *)v28;
      *(_DWORD *)(v13 + 54) = *((_DWORD *)v28 + 2);
      *(_WORD *)(v13 + 58) = *((_WORD *)v28 + 6);
      *(_BYTE *)(v13 + 60) = v28[14];
      *(_BYTE *)(v13 + 45) = 15;
      v10 = RtlpIcParseInstruction(v13 + 40);
      v6 = (_QWORD *)Pool;
      if ( v10 < 0 )
        goto LABEL_60;
      *(_DWORD *)(v13 + 36) |= 1u;
    }
    v10 = SkpgHotpatchCreate(0x10000, *(_QWORD *)(a1 + 24), (unsigned int)(*(_DWORD *)(a1 + 80) << 12), &v48);
    v31 = v10;
    if ( v10 >= 0 )
    {
      v32 = *(char **)(v12 + 64);
      if ( v32 != nullptr
        || (v33 = SkAllocatePool(1, 4096, 1883401043), *(_QWORD *)(v12 + 64) = v33, v32 = (char *)v33, v33 != 0) )
      {
        memmove(v32, v44, 0x1000u);
        if ( (unsigned int)SkmiApplyTracepoint(v13, &v32[v47], v43) != 0 )
        {
          SkpgHotpatchPrepare(v48, *(_QWORD *)(a1 + 24) + (unsigned int)((_DWORD)v54 << 12), v32);
          v34 = SkmiAcquireNteAssertionLock();
          SkmiCodePatched = SkmiCookie;
          _InterlockedOr(v42, 0);
          v35 = v43;
          v44 = v52;
          SkmiApplyTracepoint(v13, &v52[v47], v43);
          v36 = *(_DWORD *)(v13 + 36);
          v37 = v35 != 0;
          v8 = v48;
          v46 = v48;
          v38 = v36 & 0xFFFFFFFD | (v37 ? 2 : 0);
          v39 = v48;
          *(_DWORD *)(v13 + 36) = v38;
          SkpgHotpatchApply(v39);
          SkpgHotpatchPostApply(v8);
          v10 = v31;
          LOBYTE(v8) = v50;
          v6 = v55;
          if ( v34 != -1 )
          {
            LOBYTE(v40) = v34;
            SkmiReleaseNteAssertionLock(v40);
          }
          goto LABEL_60;
        }
        *(_DWORD *)(v13 + 36) &= ~2u;
        v10 = 0;
      }
      else
      {
        v10 = -1073741670;
      }
    }
    v4 = v48;
    goto LABEL_61;
  }
  v2 = v52;
LABEL_94:
  v4 = v46;
LABEL_62:
  if ( (v8 & 1) != 0 )
    RtlReleaseSRWLockExclusive(v12 + 16);
LABEL_97:
  if ( v4 != 0 )
    SkpgHotpatchDestroy(v4, a2, v7);
  if ( v2 != nullptr )
    SkmiUnmapNormalKernelImageRange((unsigned __int64)v2, 1u, 1);
  if ( v6 != nullptr )
    SkFreePool(512);
  return (unsigned int)v10;
}


// ==================== 0x14006fb18: SkmmGetImageTracePointIcContext ====================
__int64 __fastcall SkmmGetImageTracePointIcContext(__int64 a1, __int64 a2)
{
  __int64 Nar; // rax
  __int64 v5; // rdi
  volatile signed __int32 *v6; // r14
  __int64 v7; // r15
  unsigned int v8; // esi
  __int64 v9; // rbx
  int v10; // edi
  int v11; // eax
  __int64 v12; // rax

  if ( (SkmiFlags & 0x20000) == 0 )
    return 3221225659LL;
  SkAcquireSpinLockSharedAtDpcLevel(&SkmiNarSpinLock);
  Nar = SkmiLocateNar(a1);
  _InterlockedDecrement(&SkmiNarSpinLock);
  if ( Nar == 0 || (*(_BYTE *)(Nar + 94) & 6) != 2 )
    return 3221226021LL;
  v5 = *(_QWORD *)(Nar + 232);
  if ( v5 == 0 )
    return 3221225659LL;
  v6 = (volatile signed __int32 *)(v5 + 24);
  v7 = (unsigned int)(a1 - *(_DWORD *)(Nar + 24));
  v8 = 0xC0000225;
  SkAcquireSpinLockSharedAtDpcLevel(v5 + 24);
  v9 = *(_QWORD *)v5;
  if ( (*(_BYTE *)(v5 + 8) & 1) != 0 && v9 != 0 )
    v9 ^= v5;
  v10 = *(_BYTE *)(v5 + 8) & 1;
  while ( v9 != 0 )
  {
    v11 = SkmiTracePointCompareFunction(v7, v9);
    if ( v11 >= 0 )
    {
      if ( v11 <= 0 )
        break;
      v12 = *(_QWORD *)(v9 + 8);
    }
    else
    {
      v12 = *(_QWORD *)v9;
    }
    if ( v10 != 0 && v12 != 0 )
      v9 ^= v12;
    else
      v9 = v12;
  }
  if ( v9 != 0 && *(_QWORD *)(v9 + 24) == v7 )
  {
    if ( a2 != 0 )
    {
      *(_OWORD *)a2 = *(_OWORD *)(v9 + 40);
      *(_OWORD *)(a2 + 16) = *(_OWORD *)(v9 + 56);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(v9 + 72);
    }
    v8 = 0;
  }
  _InterlockedDecrement(v6);
  return v8;
}


// ==================== 0x14006fe24: SkmiApplyDynamicFixupsOnImage ====================
__int64 __fastcall SkmiApplyDynamicFixupsOnImage(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  __int64 v6; // r14
  unsigned __int64 i; // rdi
  int v8; // ebp
  __int64 (__fastcall *v9)(); // rdx
  __int64 v10; // r9
  unsigned int v11; // ebp
  __int64 v12; // r9
  int v13; // r8d
  int updated; // eax
  unsigned __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 224);
  v6 = 0;
  i = 0;
  v16 = 0;
  if ( *(_QWORD *)a2 != v2 || (*(_BYTE *)(a1 + 94) & 6) != 2 )
  {
    v8 = -1073741800;
    goto LABEL_29;
  }
  v8 = SkmiMapNormalKernelImageRange(a1, 4u, 0, *(_DWORD *)(a1 + 80), (__int64 *)&v16);
  if ( v8 < 0 )
  {
    i = v16;
    goto LABEL_29;
  }
  if ( v4 == 0 )
    goto LABEL_13;
  if ( *(_QWORD *)(v4 + 16) == 0 )
  {
    if ( *(_DWORD *)(v4 + 112) != 0
      && (int)SkmiCreateDynamicFixupsInfo(
                *(unsigned int *)(a1 + 80),
                (unsigned int)(*(_DWORD *)(a1 + 88) << 12),
                *(_QWORD *)(a1 + 224)) >= 0 )
    {
      **(_QWORD **)(a1 + 224) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 + 224) + 32LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 224) + 108LL) = 0;
      if ( (SkmiFlags & 0x4000) != 0 )
        *(_QWORD *)(*(_QWORD *)(a1 + 224) + 80LL) = SkmiDoesTargetSupportRetpoline;
    }
    if ( *(_QWORD *)(v4 + 16) == 0 )
      goto LABEL_13;
  }
  v6 = *(_QWORD *)(v4 + 64);
  if ( *(_BYTE *)(a2 + 9) != 0 )
  {
    if ( v6 == 0 )
    {
LABEL_13:
      i = v16;
      LODWORD(v9) = 0;
      v10 = 0;
      if ( (*(_BYTE *)(((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
      {
        if ( (SkmiFlags & 0x4000) != 0 )
        {
          v9 = SkmiDoesTargetSupportRetpoline;
          v10 = *(_QWORD *)(a1 + 24)
              + ((unsigned __int64)*(unsigned int *)(a1 + 88) << 12)
              + ((unsigned __int64)*(unsigned int *)(a1 + 152) << 12)
              + ((unsigned __int64)*(unsigned int *)(a1 + 208) << 12);
        }
        v13 = *(_DWORD *)(a1 + 88) << 12;
        if ( *(_BYTE *)(a2 + 9) != 0 )
          updated = RtlUpdateImportRelocationsInImage(
                      v16,
                      *(_QWORD *)(a1 + 24),
                      v13,
                      (_DWORD)v9,
                      v10,
                      SkmmNtKernelScpContent + 4);
        else
          updated = RtlPerformRetpolineRelocationsOnImageEx(
                      v16,
                      *(_QWORD *)(a1 + 24),
                      v13,
                      v10,
                      SkmmNtKernelScpContent + 4,
                      *(unsigned __int8 *)(a2 + 8),
                      0,
                      0,
                      0);
        v8 = updated;
      }
      else
      {
        v8 = -1073741811;
      }
      goto LABEL_29;
    }
  }
  else
  {
    *(_QWORD *)(v4 + 64) = 0;
  }
  v11 = 0;
  for ( i = v16; v11 < *(_DWORD *)(a1 + 88); ++v11 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 24LL) + 8LL * v11);
    if ( v12 != 0 )
      SkmiApplyDynamicFixups(
        ((__int64)(((unsigned __int64)v11 << 28) + (i << 16)) >> 16) & 0xFFFFF000,
        v11 << 12,
        v4 + 40,
        v12,
        1,
        *(_BYTE *)(a2 + 9) != 0);
  }
  v8 = 0;
LABEL_29:
  if ( i != 0 )
    SkmiUnmapNormalKernelImageRange(i, *(_DWORD *)(a1 + 80), 1);
  if ( v4 != 0 && v6 != 0 )
    *(_QWORD *)(v4 + 64) = v6;
  return (unsigned int)v8;
}


// ==================== 0x140070a90: SkmiCreateOverridesRelocationInfoForRuntimeImages ====================
__int64 __fastcall SkmiCreateOverridesRelocationInfoForRuntimeImages(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  int v4; // esi
  int v6; // ebp
  unsigned int v7; // esi
  __int64 result; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rbp
  _QWORD *v16; // rbx
  unsigned int i; // esi
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v19[64]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v20[3]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-50h]
  int v22; // [rsp+C0h] [rbp-48h]

  v4 = *(_DWORD *)(a1 + 4);
  v18 = 0;
  v6 = a3;
  v7 = v4 << 12;
  if ( *(_DWORD *)(a1 + 92) <= 1u )
    return 3221225659LL;
  if ( a3 > 0xFFFFFFFF )
    return 3221225485LL;
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 16LL) << 12;
  v12 = RtlInitializeImageSystemOverride(v19, v7, (*(_DWORD *)(a1 + 140) & 2) != 0);
  v13 = *(_OWORD *)(v12 + 16);
  v20[0] = *(_OWORD *)v12;
  v14 = *(_OWORD *)(v12 + 32);
  v20[1] = v13;
  *(_QWORD *)&v13 = *(_QWORD *)(v12 + 48);
  v22 = *(_DWORD *)(v12 + 56);
  v20[2] = v14;
  v21 = v13;
  result = RtlCreateFunctionOverrideFixupInfo2(
             a2,
             v6,
             v7,
             v11,
             (__int64)&xmmword_140141A3C,
             (__int64)&v18,
             (__int64)v20);
  if ( (int)result >= 0 )
  {
    v15 = v18;
    if ( v18 != 0 )
    {
      v16 = *(_QWORD **)(a1 + 8);
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        if ( (unsigned __int8)RtlDoesRequireFunctionOverrideFixups(v15, i) != 0 )
          *v16 |= 0x400uLL;
        ++v16;
      }
      *(_QWORD *)(a4 + 120) = v15;
    }
    return 0;
  }
  return result;
}


// ==================== 0x140070c28: SkmiEnumeratePatchImagesForDv ====================
_BOOL8 __fastcall SkmiEnumeratePatchImagesForDv(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rax
  unsigned int v6; // edx
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned __int64 v9; // rbp
  int v10; // r15d
  __int64 Pool; // rax
  ULONG_PTR v12; // rdi
  int v13; // ebx
  unsigned __int64 v14; // r13
  __int64 v15; // rdx
  char v16; // r9
  __int64 v17; // r13
  __int64 i; // rcx
  __int64 v19; // rax
  ULONG_PTR *v20; // rcx
  unsigned __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = 0;
  v4 = *(_QWORD *)(a1 + 56);
  v6 = *(_DWORD *)(v4 + 128);
  if ( v6 == 0 || (unsigned int)(v7 = *(unsigned int *)(v4 + 132)) < 8 )
  {
LABEL_16:
    v13 = 0;
    goto LABEL_17;
  }
  v8 = v6 >> 12;
  v9 = (v7 + (unsigned __int64)(v6 & 0xFFF) + 4095) >> 12;
  v10 = (v6 >> 12) + v9;
  Pool = SkAllocatePool(512, 40, 1918003533);
  v12 = Pool;
  if ( Pool == 0 )
  {
    v13 = -1073741670;
    goto LABEL_17;
  }
  *(_OWORD *)Pool = 0;
  *(_OWORD *)(Pool + 16) = 0;
  *(_QWORD *)(Pool + 32) = 0;
  v13 = SkmiMapNormalKernelImageRange(a1, 4u, v8, v9, (__int64 *)&v22);
  if ( v13 >= 0 )
  {
    *(_DWORD *)(v12 + 24) = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 132LL);
    v14 = v22;
    *(_QWORD *)(v12 + 16) = v22 + (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 128LL) & 0xFFFLL);
    v16 = SkAcquireSpinLockShared(&SkmiNteLock);
    v13 = 0;
    v17 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    for ( i = 0; (unsigned int)i < (unsigned int)v9; i = (unsigned int)(i + 1) )
    {
      if ( (*(_QWORD *)(v17 + 8 * i) & 1) == 0
        || (*(_QWORD *)((((*(_QWORD *)(a1 + 24) + (unsigned __int64)(v8 << 12)) >> 9) & 0x7FFFFFFFF8LL)
                      - 0xA0000000000LL
                      + 8 * i)
          & 0x900LL) != 0x900 )
      {
        v13 = -1073741757;
        break;
      }
    }
    LOBYTE(v15) = v16;
    RtlpReleasePropStoreLockShared(&SkmiNteLock, v15);
    if ( v13 >= 0 )
    {
      v19 = *(_QWORD *)a3;
      v20 = *(ULONG_PTR **)(*(_QWORD *)a3 + 8LL);
      if ( *v20 != *(_QWORD *)a3 )
        __fastfail(3u);
      *(_QWORD *)v12 = v19;
      *(_QWORD *)(v12 + 8) = v20;
      *v20 = v12;
      *(_QWORD *)(v19 + 8) = v12;
      goto LABEL_16;
    }
  }
  if ( v22 != 0 )
    SkmiUnmapNormalKernelImageRange(v22, v10 - v8, 1);
  RtlpHpFreeHeap(qword_1401456C0, v12);
LABEL_17:
  a3[2] = v13;
  return v13 >= 0;
}


// ==================== 0x140070f90: SkmiPrepareImageDynamicRelocations ====================
__int64 __fastcall SkmiPrepareImageDynamicRelocations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  char v8; // r15
  __int64 v9; // rsi
  size_t v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rcx
  int DynamicFixupsInfo; // ebx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  unsigned int v21; // edx
  _QWORD *v22; // rcx
  __int64 i; // r8
  size_t v25; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-30h] BYREF
  __int64 v27; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 232);
  v26 = 0;
  v27 = 0;
  v25 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( (SkmiFlags & 0x4000) != 0 || (SkmiFlags & 0x8000) != 0 )
  {
    v8 = 1;
    *(_DWORD *)(v4 + 88) = (*(_DWORD *)(a1 + 220) & 0xFFFFF000)
                         + (SkmiHotPatchAddressReservePages << 12)
                         + (SkmiDriverProxyReservePages << 12)
                         + ((*(_DWORD *)(a1 + 220) & 0xFFF) != 0 ? 0x1000 : 0);
  }
  if ( *(_DWORD *)(a1 + 216) < 0xE6u || (_WORD)(v11 = *(unsigned __int16 *)(a2 + 228)) == 0 )
  {
    DynamicFixupsInfo = -1073741811;
    goto LABEL_28;
  }
  if ( (unsigned int)v11 >= *(_DWORD *)(a1 + 92) )
  {
    v12 = 53;
LABEL_8:
    DynamicFixupsInfo = -1073741701;
    SKMI_BAD_IMAGE(v12);
    return (unsigned int)DynamicFixupsInfo;
  }
  v14 = *(_DWORD *)(a2 + 224);
  v15 = *(_QWORD *)(a1 + 96) + 16 * v11;
  v16 = (unsigned int)(v14 + (*(_DWORD *)v15 << 12));
  v17 = *(_QWORD *)(v15 + 8) + (v14 & 0xFFFFF000);
  v18 = *(unsigned int *)(a1 + 220);
  v19 = (unsigned int)v16;
  if ( (unsigned int)v16 >= v18 || (v20 = v16 + 8) < v19 || v20 > v18 )
  {
    v12 = 54;
    goto LABEL_8;
  }
  if ( *(_QWORD *)(a2 + 120) != 0 )
    *(_DWORD *)(v4 + 40) = *(_DWORD *)(a2 + 120) - *(_DWORD *)(a1 + 32);
  DynamicFixupsInfo = SkmiCaptureAndValidateImageData(a1, a3, a4, v19, 0, v17, (__int64)&v27, &v25, &v26);
  if ( DynamicFixupsInfo >= 0 )
  {
    v10 = v25;
    v9 = v27;
    if ( v25 < 8 || v25 < (unsigned __int64)*(unsigned int *)(v27 + 4) + 8 )
    {
      DynamicFixupsInfo = -1073741701;
      SKMI_BAD_IMAGE(55);
    }
    else
    {
      DynamicFixupsInfo = SkmiValidateDynamicRelocations(
                            v27,
                            *(unsigned int *)(a1 + 220),
                            *(unsigned int *)(a1 + 224),
                            v4);
      if ( DynamicFixupsInfo < 0 )
        goto LABEL_28;
      if ( v8 != 0 )
      {
        DynamicFixupsInfo = SkmiCreateDynamicFixupsInfo(*(unsigned int *)(a1 + 4), *(unsigned int *)(a1 + 220), v4);
        if ( DynamicFixupsInfo < 0 )
          goto LABEL_28;
        v21 = 0;
        v22 = *(_QWORD **)(a1 + 8);
        for ( i = *(_QWORD *)(v4 + 24); v21 < *(_DWORD *)(a1 + 4); ++v21 )
        {
          if ( *(_QWORD *)(i + 8LL * v21) != 0 )
            *v22 |= 0x400uLL;
          ++v22;
        }
      }
      DynamicFixupsInfo = SkmiCreateOverridesRelocationInfoForRuntimeImages(a1, v9, v26, v4);
    }
LABEL_28:
    if ( v9 != 0 )
      SkmmFreeIndependentPages(v9 & 0xFFFFFFFFFFFFF000uLL, v10);
  }
  return (unsigned int)DynamicFixupsInfo;
}

