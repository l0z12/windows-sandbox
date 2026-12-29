// Binary: securekernel.exe
// Group:  sk_enclave.c
// Functions: 91

// ==================== 0x140006f10: SkmiFlushEnclaveContainerAddressSpace ====================
unsigned __int64 __fastcall SkmiFlushEnclaveContainerAddressSpace(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  unsigned __int64 result; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 *v12; // r15
  unsigned __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax
  ULONG v16; // edx
  ULONG v17; // ecx
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r11
  __int64 v20; // r14
  int v21; // r8d
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  _DWORD *v26; // r8
  unsigned int v27; // eax
  int v28; // r8d
  __int64 PteTrace; // rax
  ULONG v30; // edx
  ULONG v31; // ecx
  ULONG v32; // r9d
  __int64 v33; // rsi
  _QWORD *StackBase; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  ULONG v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  _QWORD v42[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+150h] [rbp+50h]
  char v44; // [rsp+154h] [rbp+54h]
  unsigned __int8 v45; // [rsp+155h] [rbp+55h]
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]
  int v48; // [rsp+1B8h] [rbp+B8h]
  ULONG BackTraceHash; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v50; // [rsp+1C8h] [rbp+C8h]

  v50 = a4;
  v4 = a3 - 1;
  v6 = a4;
  memset_0(v42, 0, 0x108u);
  v7 = 0;
  v45 = 0xFFu;
  v48 = 0;
  v8 = 8 * a2 - 0x98000000000LL;
  v9 = v8 + 8 * v4;
  result = SkmiGetNextPteInRange(v8, v9, 1, 0);
  v11 = result;
  if ( result > v9 )
    return result;
  if ( v6 != 0 )
    v12 = (unsigned __int64 *)(8
                             * ((*(_QWORD *)(((result >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                             - 0x180000000000LL);
  else
    v12 = nullptr;
  do
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)v11;
      if ( *(_QWORD *)v11 == 0 )
        goto LABEL_57;
      if ( v6 != 0 )
      {
        if ( SkmiPteSwizzleBit != 0 )
        {
          if ( (v13 & 4) != 0 )
            v13 &= ~4uLL;
          else
            v13 &= ~(1LL << SkmiPteSwizzleBit);
        }
        SkmiDecrementPageReferenceCount((v13 >> 12) & 0xFFFFFFFFFFLL);
        PteTrace = SkmiGetPteTrace(0, v11, v28, 0, *(_QWORD *)v11);
        v33 = PteTrace;
        if ( PteTrace != 0 )
        {
          v38 = v32;
          *(_OWORD *)(PteTrace + 32) = 0;
          *(_OWORD *)(PteTrace + 48) = 0;
          *(_OWORD *)(PteTrace + 64) = 0;
          *(_OWORD *)(PteTrace + 80) = 0;
          if ( (SkmiFlags & 0x400000) != 0
            && KeGetPcr()->NtTib.StackBase != nullptr
            && RtlCaptureStackBackTrace(v31, v30, (PVOID *)(PteTrace + 32), &v38) == 0 )
          {
            *(_QWORD *)(v33 + 40) = retaddr;
            *(_QWORD *)(v33 + 32) = SkmiGetInstructionPointer();
          }
        }
        if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          v35 = StackBase != nullptr ? StackBase[10] : 0LL;
          v36 = *(_QWORD *)(v35 + 216);
          if ( v36 != 0 )
            *(_QWORD *)(v36 + 8 * (((__int64)v11 >> 3) & 0x1FF)) = 0;
        }
        *(_QWORD *)v11 = 0;
        v37 = *v12 - 1;
        *v12 = v37 ^ (*v12 ^ v37) & 0xFFFF000000000000uLL;
        if ( (v37 & 0xFFFFFFFFFFFFLL) == 0 )
        {
          SkmiReleaseEnclavePageTable(v42, ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v6);
          v7 = 1;
          v48 = 1;
          result = SkmiGetNextPteInRange(v11 + 8, v9, 1, 0);
          v11 = result;
          goto LABEL_58;
        }
        v7 = v48;
      }
      else
      {
        if ( (v13 & 1) == 0 )
          goto LABEL_57;
        v14 = v13 & 0xFFFFFFFFFF000LL;
        if ( SkmiPteSwizzleBit != 0 )
        {
          if ( ((1LL << SkmiPteSwizzleBit) & v14) != 0 )
            v14 |= 4uLL;
          else
            v14 |= 1LL << SkmiPteSwizzleBit;
        }
        v15 = SkmiGetPteTrace(0, v11, 0, v14, *(_QWORD *)v11);
        v20 = v15;
        if ( v15 != 0 )
        {
          BackTraceHash = 0;
          *(_OWORD *)(v15 + 32) = 0;
          *(_OWORD *)(v15 + 48) = 0;
          *(_OWORD *)(v15 + 64) = 0;
          *(_OWORD *)(v15 + 80) = 0;
          if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
          {
            if ( RtlCaptureStackBackTrace(v17, v16, (PVOID *)(v15 + 32), &BackTraceHash) == 0 )
            {
              *(_QWORD *)(v20 + 40) = retaddr;
              *(_QWORD *)(v20 + 32) = SkmiGetInstructionPointer();
            }
            v19 = 0x8000000000000000uLL;
            v18 = 0xFFFFF6FB7DBED800uLL;
          }
          v7 = v48;
        }
        v21 = SkiKvaShadowMode;
        if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 < v18 )
        {
          v22 = KeGetPcr()->NtTib.StackBase;
          v23 = v22 != nullptr ? v22[10] : 0LL;
          v24 = *(_QWORD *)(v23 + 216);
          if ( v24 != 0 )
          {
            *(_QWORD *)(v24 + 8 * (((__int64)v11 >> 3) & 0x1FF)) = v14;
            if ( v21 != 2 && (v14 & 1) != 0 )
              v14 |= v19;
          }
        }
        *(_QWORD *)v11 = v14;
        v25 = (__int64)(v11 << 25) >> 16;
        if ( v44 != 0 )
          goto LABEL_33;
        if ( v43 != 0 )
        {
          v26 = &v42[v43 - 1];
          v27 = *v26 & 0xFFF;
          if ( v27 < 0x7FF && v25 == (*(_QWORD *)v26 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(v27 + 1) << 12) )
          {
            ++*(_QWORD *)v26;
LABEL_33:
            v6 = v50;
            goto LABEL_57;
          }
        }
        v6 = v50;
        if ( v43 == 32 )
          v44 = 1;
        else
          v42[v43++] = v25;
      }
LABEL_57:
      result = SkmiGetNextPteInRange(v11 + 8, v9, 0, 0);
      v11 = result;
      if ( (result & 0xFF8) != 0 )
        break;
LABEL_58:
      if ( v11 > v9 )
        goto LABEL_61;
      v12 = (unsigned __int64 *)(8
                               * ((*(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                               - 0x180000000000LL);
    }
  }
  while ( result <= v9 );
LABEL_61:
  if ( v7 != 0 )
  {
    result = a1;
    ++*(_QWORD *)(a1 + 192);
  }
  if ( v44 != 0 )
    return ShvlFlushEntireTb(v45, 0, 0x7FFFFFFFFFFLL);
  if ( v43 != 0 )
  {
    v39 = 0;
    v41 = 0;
    v40 = 3;
    if ( v45 == 0xFF )
      return ShvlpFlushPartialListTb(&v39, v43, v42);
    if ( (dword_1401396EC & 0x10000000) != 0 && ShvlpEnteredMinimalDispatchLoop == 0 )
    {
      v40 = (1 << (v45 + 8)) | 0x10 | 3LL;
      return ShvlpFlushPartialListTb(&v39, v43, v42);
    }
  }
  return result;
}


// ==================== 0x140011330: SkpsPrepareEnclaveCall ====================
__int64 __fastcall SkpsPrepareEnclaveCall(__int64 a1, __int64 a2)
{
  PVOID StackBase; // rdi
  ULONG_PTR v4; // r14
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  _BYTE *v10; // rax
  __int64 v11; // rcx
  bool v12; // zf
  unsigned __int64 *v13; // r14
  ULONG v14; // edx
  ULONG v15; // ecx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  _DWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  int EnclaveReturnFrame; // ebx
  __int64 v31; // rdx
  unsigned __int64 retaddr; // [rsp+78h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+80h] [rbp+8h] BYREF

  StackBase = KeGetPcr()->NtTib.StackBase;
  v4 = *(_QWORD *)(a1 + 32);
  v6 = *((_QWORD *)StackBase + 9);
  if ( (unsigned int)SkmiIncrementSharedPageReferenceCount(v4) == 0 )
    SkeBugCheckEx(0x1Au, 0x56534Du, 0x9C3u, v4, 0);
  v7 = ((*((_QWORD *)StackBase + 30) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = *(_QWORD *)v7;
  v9 = (((16 * (v4 & 0xFFFFFFFFFFLL)) | word_140141AB8 & 1) << 8) | 0x8000000000000063uLL;
  if ( SkmiDataTraces != 0
    && ((v10 = KeGetPcr()->NtTib.StackBase) != nullptr && v10[328] != 0
     || (v7 < 0xFFFFF68000000000uLL || v7 > 0xFFFFF6FFFFFFFFFFuLL)
     && (v7 < 0xFFFFF60000000000uLL || v7 > 0xFFFFF67FFFFFFFFFuLL)
     && (v8 & 0x10000000000000LL) != 0) )
  {
    v11 = _InterlockedExchangeAdd(&SkmiDataTraceIndex, 1u) & (unsigned int)(SkmiDataTraceSize - 1);
    v12 = SkmiDataTraces + 96 * v11 == 0;
    v13 = (unsigned __int64 *)(SkmiDataTraces + 96 * v11);
    v13[1] = 0;
    *v13 = v7;
    v13[2] = v8;
    v13[3] = v9;
    *((_BYTE *)v13 + 8) = 1;
    if ( !v12 )
    {
      BackTraceHash = 0;
      memset_0(v13 + 4, 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v15, v14, (PVOID *)v13 + 4, &BackTraceHash) == 0 )
      {
        v13[5] = retaddr;
        v13[4] = SkmiGetInstructionPointer();
      }
    }
  }
  if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 < 0xFFFFF6FB7DBED800uLL )
  {
    v16 = KeGetPcr()->NtTib.StackBase;
    v17 = v16 != nullptr ? v16[10] : 0LL;
    v18 = *(_QWORD *)(v17 + 216);
    if ( v18 != 0 )
      *(_QWORD *)(v18 + 8 * (((__int64)v7 >> 3) & 0x1FF)) = v9;
  }
  *(_QWORD *)v7 = v9;
  v19 = *((_QWORD *)StackBase + 30) + (*((_DWORD *)StackBase + 34) & 0xFFF);
  *((_QWORD *)StackBase + 18) = v19;
  v20 = (_DWORD *)(v19 + qword_140150180);
  *((_QWORD *)StackBase + 5) = v19 + qword_140150180;
  if ( (*v20 & dword_140150188) != 0 )
    _InterlockedOr((volatile signed __int32 *)StackBase + 43, 2u);
  v21 = *((_QWORD *)StackBase + 14) - 400LL;
  if ( (*((_DWORD *)StackBase + 43) & 0x800) != 0 )
  {
    v22 = *((_QWORD **)StackBase + 35);
    v23 = v22[3];
    if ( *(_DWORD *)(v23 + 64) != 0 )
      v24 = v22[6];
    else
      v24 = v22[5];
    *(_WORD *)(v21 + 368) = 51;
    *(_QWORD *)(v21 + 360) = v24;
    *(_QWORD *)(v21 + 56) = v23;
    *(_QWORD *)(v21 + 64) = *(_QWORD *)(a1 + 24);
    v25 = *((_QWORD *)StackBase + 18);
    if ( v25 != 0 )
    {
      v12 = (*(_WORD *)(qword_140150168 + v25))++ == 0xFFFF;
      if ( v12 && *(_QWORD *)(qword_140150170 + v25) != qword_140150170 + *((_QWORD *)StackBase + 17) )
        SkiCheckForKernelApcDelivery();
    }
    return 0;
  }
  if ( (*(_DWORD *)v6 & 0x10) != 0 )
  {
    v27 = *(_QWORD *)(a1 + 40);
    v28 = *(_QWORD *)(a1 + 48);
  }
  else
  {
    v27 = 0;
    v28 = 0;
  }
  if ( *(_QWORD *)(a1 + 16) == 0 )
  {
    v29 = *((_DWORD *)StackBase + 68);
    if ( v29 == 0 )
    {
      EnclaveReturnFrame = -1073741811;
      goto LABEL_49;
    }
    *((_DWORD *)StackBase + 68) = v29 - 1;
  }
  EnclaveReturnFrame = RtlCreateEnclaveReturnFrame(
                         v21,
                         *(_QWORD *)(v6 + 264),
                         *(_QWORD *)(v6 + 272),
                         1,
                         *(_QWORD *)(a1 + 16),
                         *(_DWORD *)(a1 + 8),
                         v27,
                         v28,
                         *(_QWORD *)(a1 + 24));
  if ( EnclaveReturnFrame < 0 )
  {
    if ( *(_QWORD *)(a1 + 16) == 0 )
      ++*((_DWORD *)StackBase + 68);
LABEL_49:
    *((_DWORD *)StackBase + 67) = EnclaveReturnFrame;
    ((void (__fastcall *)(__int64 (__fastcall *)(), __int64, __int64))SkeExitThread)(SkpspFailedEnclaveCall, a2, v28);
    JUMPOUT(0x140011730LL);
  }
  *(_DWORD *)(qword_140150178 + *((_QWORD *)StackBase + 18)) = *((_DWORD *)StackBase + 42);
  v31 = *((_QWORD *)StackBase + 18);
  if ( v31 != 0 )
  {
    v12 = (*(_WORD *)(v31 + qword_140150168))++ == 0xFFFF;
    if ( v12 && *(_QWORD *)(v31 + qword_140150170) != qword_140150170 + *((_QWORD *)StackBase + 17) )
      SkiCheckForKernelApcDelivery();
  }
  return (unsigned int)EnclaveReturnFrame;
}


// ==================== 0x14001cd6c: SkmiSelectProcessOrEnclaveByAddress ====================
__int64 __fastcall SkmiSelectProcessOrEnclaveByAddress(
        unsigned __int64 a1,
        unsigned __int64 a2,
        int a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // r14
  unsigned __int64 v10; // rcx
  __int64 *v11; // rdx
  int v12; // r8d
  unsigned __int64 v13; // rbx
  __int64 *v14; // rcx
  int v15; // eax

  if ( (*(_DWORD *)a2 & 0x400) == 0 )
  {
    if ( a3 != 0 )
    {
      result = SkeReferenceProcess(a2);
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      result = 0;
    }
    *a4 = a2;
    return result;
  }
  v8 = a1 >> 12;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2u);
  SkAcquireSpinLockExclusiveAtDpcLevel(a2 + 104);
  v11 = *(__int64 **)(a2 + 88);
  while ( v11 != nullptr )
  {
    v12 = *((_DWORD *)v11 + 8);
    v10 = *((unsigned int *)v11 + 6) | ((unsigned __int64)(v12 & 0xFFF) << 32);
    if ( v8 >= v10 )
    {
      if ( v8 <= (*((unsigned int *)v11 + 7) | ((unsigned __int64)(v12 & 0xFFF000) << 20)) )
        break;
      v11 = (__int64 *)v11[1];
    }
    else
    {
      v11 = (__int64 *)*v11;
    }
  }
  if ( v11 != nullptr )
  {
    v13 = (unsigned __int64)(v11 - 60);
    v14 = v11 - 60;
    if ( a3 != 0 )
    {
      v15 = SkeReferenceProcess(v14);
      v10 = 0;
      if ( v15 >= 0 )
        v10 = v13;
      v13 = v10;
    }
    else
    {
      SkobReferenceObject(v14);
    }
  }
  else
  {
    v13 = 0;
  }
  LOBYTE(v10) = CurrentIrql;
  *(_DWORD *)(a2 + 104) = 0;
  SkeLowerIrql(v10);
  if ( v13 == 0 )
    return 3221225632LL;
  *a4 = v13;
  return 0;
}


// ==================== 0x14005819c: IumCopyEnclaveMemory ====================
__int64 __fastcall IumCopyEnclaveMemory(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  _QWORD *StackBase; // rax
  unsigned int v5; // esi
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r9
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 result; // rax
  volatile signed __int32 *v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 *ValidEnclaveContainerPte; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdi
  __int64 *ValidPteAddress; // rax
  char v27; // r9
  __int64 v28; // rbx
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // r8d
  __int64 HyperspacePte; // r12
  __int64 *v33; // rax
  int v34; // r8d
  unsigned __int64 v35; // rdi
  __int64 PteTrace; // rax
  int v37; // r8d
  __int64 v38; // r10
  __int64 v39; // r13
  PVOID *v40; // r15
  ULONG v41; // edx
  ULONG v42; // ecx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r13
  unsigned __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r15
  PVOID *v50; // rdi
  ULONG v51; // edx
  ULONG v52; // ecx
  _QWORD *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  const void *v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  unsigned __int64 v59; // rbx
  __int64 v60; // rax
  int v61; // r8d
  __int64 v62; // r10
  __int64 v63; // r13
  PVOID *v64; // r15
  ULONG v65; // edx
  ULONG v66; // ecx
  _QWORD *v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned __int64 v70; // rdi
  __int64 v71; // rax
  __int64 v72; // r15
  PVOID *v73; // rbx
  ULONG v74; // edx
  ULONG v75; // ecx
  _QWORD *v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  int v79; // r8d
  __int64 v80; // rax
  int v81; // r9d
  __int64 v82; // rdi
  PVOID *v83; // rbx
  ULONG v84; // edx
  ULONG v85; // ecx
  _QWORD *v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  int v89; // r8d
  __int64 v90; // rax
  int v91; // r9d
  __int64 v92; // rdi
  PVOID *v93; // rbx
  ULONG v94; // edx
  ULONG v95; // ecx
  _QWORD *v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rdx
  char v99; // [rsp+30h] [rbp-50h]
  unsigned int Size; // [rsp+34h] [rbp-4Ch]
  volatile signed __int32 *Size_4; // [rsp+38h] [rbp-48h]
  ULONG BackTraceHash; // [rsp+40h] [rbp-40h] BYREF
  ULONG v103; // [rsp+44h] [rbp-3Ch] BYREF
  ULONG v104; // [rsp+48h] [rbp-38h] BYREF
  ULONG v105; // [rsp+4Ch] [rbp-34h] BYREF
  ULONG v106; // [rsp+50h] [rbp-30h] BYREF
  ULONG v107; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v108; // [rsp+58h] [rbp-28h]
  __int64 v109; // [rsp+60h] [rbp-20h]
  __int64 v110; // [rsp+68h] [rbp-18h]
  unsigned __int64 v111; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v113; // [rsp+C8h] [rbp+48h]
  unsigned __int64 v114; // [rsp+D0h] [rbp+50h]

  v114 = a3;
  StackBase = KeGetPcr()->NtTib.StackBase;
  v5 = 0;
  v6 = a3;
  v7 = a2;
  if ( StackBase == nullptr )
    return 3221225500LL;
  v8 = StackBase[10];
  if ( v8 == 0 || (*(_DWORD *)v8 & 0x200) == 0 )
    return 3221225500LL;
  v9 = a1;
  if ( a4 == 0 )
  {
    v9 = a2;
    v7 = a1;
  }
  v111 = v9;
  v113 = v7;
  v10 = a3 + v9;
  if ( a3 + v9 <= v9 )
    return 3221225713LL;
  v11 = v7 + a3;
  if ( v7 + a3 <= v7 )
    return 3221225713LL;
  v12 = *(_DWORD *)(v8 + 512);
  v13 = ((unsigned __int64)(v12 & 0xFFF) << 32) | *(unsigned int *)(v8 + 504);
  if ( v9 >> 12 < v13 )
    return 3221225496LL;
  v14 = ((unsigned __int64)(v12 & 0xFFF000) << 20) | *(unsigned int *)(v8 + 508);
  if ( (v10 - 1) >> 12 >= v14 )
    return 3221225496LL;
  if ( (unsigned __int64)v7 >> 12 >= v13 )
  {
    if ( (unsigned __int64)v7 >> 12 <= v14 || v11 - 1 >= 0x7FFFFFFF0000LL || v7 >> 47 != -1 && v7 >> 47 != 0 )
      return 3221225496LL;
  }
  else if ( (v11 - 1) >> 12 >= v13 )
  {
    return 3221225496LL;
  }
  v16 = (volatile signed __int32 *)(v8 + 176);
LABEL_17:
  Size_4 = v16;
  v99 = SkAcquireSpinLockShared(*(_QWORD *)(v8 + 568) + 176LL);
  v17 = *(_QWORD *)(*(_QWORD *)(v8 + 568) + 192LL);
  if ( *(_QWORD *)(v8 + 192) != v17 )
  {
    SkAcquireSpinLockExclusiveAtDpcLevel(v16);
    if ( *(_QWORD *)(v8 + 192) != v17 )
    {
      LOBYTE(v18) = -1;
      ShvlFlushEntireTb(v18, v8, v19);
      *(_QWORD *)(v8 + 192) = v17;
    }
    *(_DWORD *)(v8 + 176) = 0;
  }
  SkAcquireSpinLockSharedAtDpcLevel(v8 + 8);
  SkAcquireSpinLockSharedAtDpcLevel(v16);
  while ( v6 != 0 )
  {
    ValidEnclaveContainerPte = (__int64 *)SkmiGetValidEnclaveContainerPte(v7);
    if ( ValidEnclaveContainerPte == nullptr )
      goto LABEL_118;
    v25 = *ValidEnclaveContainerPte;
    LOBYTE(v24) = a4;
    if ( (*ValidEnclaveContainerPte & 1) != 0 && (*ValidEnclaveContainerPte & 2) == 0 && a4 == 0 || (v25 & 1) == 0 )
    {
      v6 = v114;
LABEL_118:
      v16 = Size_4;
      LOBYTE(v22) = v99;
      _InterlockedDecrement(Size_4);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
      RtlpReleasePropStoreLockShared(*(_QWORD *)(v8 + 568) + 176LL, v22);
      result = SkmmAccessFault((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 131074, v7, 1);
      if ( (int)result < 0 )
        return result;
      goto LABEL_17;
    }
    ValidPteAddress = (__int64 *)SkmiGetValidPteAddress(v9, 0, v23, v24);
    if ( ValidPteAddress == nullptr )
      goto LABEL_115;
    v28 = *ValidPteAddress;
    if ( (*ValidPteAddress & 1) != 0 && (*ValidPteAddress & 2) == 0 && v27 != 0 )
    {
      v5 = 0xC0000005;
      break;
    }
    if ( (v28 & 1) == 0 )
    {
LABEL_115:
      v16 = Size_4;
      LOBYTE(v20) = v99;
      _InterlockedDecrement(Size_4);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
      RtlpReleasePropStoreLockShared(*(_QWORD *)(v8 + 568) + 176LL, v20);
      result = SkmmAccessFault(a4 != 0 ? 2 : 0, v9, 1);
      if ( (int)result < 0 )
        return result;
      v6 = v114;
      goto LABEL_17;
    }
    v109 = (unsigned int)v9;
    v29 = 4096 - (v9 & 0xFFF);
    v110 = (unsigned int)v7;
    if ( v29 > v114 )
      v29 = v114;
    v30 = v7 & 0xFFF;
    v31 = 4096 - v30;
    if ( v30 + v29 <= 0x1000 )
      v31 = v29;
    Size = v31;
    HyperspacePte = SkmiGetHyperspacePte();
    v33 = (__int64 *)SkmiGetHyperspacePte();
    v108 = (__int64)v33;
    if ( a4 != 0 )
    {
      v35 = v25 & 0xFFFFFFFFFF000LL | 0x8000000000000021uLL;
      PteTrace = SkmiGetPteTrace(0, HyperspacePte, v34, v35, *(_QWORD *)HyperspacePte);
      v39 = PteTrace;
      if ( PteTrace != 0 )
      {
        BackTraceHash = 0;
        v40 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v42, v41, v40, &BackTraceHash) == 0 )
        {
          *(_QWORD *)(v39 + 40) = retaddr;
          *v40 = (PVOID)SkmiGetInstructionPointer();
        }
        v38 = 0xFFFFFFFFFF000LL;
      }
      if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
      {
        v43 = KeGetPcr()->NtTib.StackBase;
        v44 = v43 != nullptr ? v43[10] : 0LL;
        v45 = *(_QWORD *)(v44 + 216);
        if ( v45 != 0 )
          *(_QWORD *)(v45 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = v35;
      }
      v46 = v108;
      *(_QWORD *)HyperspacePte = v35;
      v47 = v38 & v28 | 0x8000000000000063uLL;
      v48 = SkmiGetPteTrace(0, v46, v37, v47, *(_QWORD *)v46);
      v49 = v48;
      if ( v48 != 0 )
      {
        v103 = 0;
        v50 = (PVOID *)(v48 + 32);
        memset_0((void *)(v48 + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v52, v51, v50, &v103) == 0 )
        {
          *(_QWORD *)(v49 + 40) = retaddr;
          *v50 = (PVOID)SkmiGetInstructionPointer();
        }
      }
      if ( (unsigned __int64)v46 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v46 < 0xFFFFF6FB7DBED800uLL )
      {
        v53 = KeGetPcr()->NtTib.StackBase;
        v54 = v53 != nullptr ? v53[10] : 0LL;
        v55 = *(_QWORD *)(v54 + 216);
        if ( v55 != 0 )
          *(_QWORD *)(v55 + 8 * ((v46 >> 3) & 0x1FF)) = v47;
      }
      *(_QWORD *)v46 = v47;
      v56 = (const void *)((v110 & 0xFFF) + (HyperspacePte << 25 >> 16));
      v57 = v46 << 25;
      v58 = v109 & 0xFFF;
    }
    else
    {
      v59 = v28 & 0xFFFFFFFFFF000LL | 0x8000000000000021uLL;
      v60 = SkmiGetPteTrace(0, (_DWORD)v33, v34, v59, *v33);
      v63 = v60;
      if ( v60 != 0 )
      {
        v104 = 0;
        v64 = (PVOID *)(v60 + 32);
        memset_0((void *)(v60 + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v66, v65, v64, &v104) == 0 )
        {
          *(_QWORD *)(v63 + 40) = retaddr;
          *v64 = (PVOID)SkmiGetInstructionPointer();
        }
        v62 = 0xFFFFFFFFFF000LL;
      }
      v46 = v108;
      if ( (unsigned __int64)v108 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v108 < 0xFFFFF6FB7DBED800uLL )
      {
        v67 = KeGetPcr()->NtTib.StackBase;
        v68 = v67 != nullptr ? v67[10] : 0LL;
        v69 = *(_QWORD *)(v68 + 216);
        if ( v69 != 0 )
          *(_QWORD *)(v69 + 8 * ((v108 >> 3) & 0x1FF)) = v59;
      }
      *(_QWORD *)v46 = v59;
      v70 = v62 & v25 | 0x8000000000000063uLL;
      v71 = SkmiGetPteTrace(0, HyperspacePte, v61, v70, *(_QWORD *)HyperspacePte);
      v72 = v71;
      if ( v71 != 0 )
      {
        v105 = 0;
        v73 = (PVOID *)(v71 + 32);
        memset_0((void *)(v71 + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v75, v74, v73, &v105) == 0 )
        {
          *(_QWORD *)(v72 + 40) = retaddr;
          *v73 = (PVOID)SkmiGetInstructionPointer();
        }
      }
      if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
      {
        v76 = KeGetPcr()->NtTib.StackBase;
        v77 = v76 != nullptr ? v76[10] : 0LL;
        v78 = *(_QWORD *)(v77 + 216);
        if ( v78 != 0 )
          *(_QWORD *)(v78 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = v70;
      }
      *(_QWORD *)HyperspacePte = v70;
      v56 = (const void *)((v109 & 0xFFF) + (v46 << 25 >> 16));
      v57 = HyperspacePte << 25;
      v58 = v110 & 0xFFF;
    }
    memmove((void *)(v58 + (v57 >> 16)), v56, Size);
    v80 = SkmiGetPteTrace(0, HyperspacePte, v79, 0, *(_QWORD *)HyperspacePte);
    v82 = v80;
    if ( v80 != 0 )
    {
      v83 = (PVOID *)(v80 + 32);
      v106 = 0;
      memset_0((void *)(v80 + 32), 0, (unsigned int)(v81 + 64));
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v85, v84, v83, &v106) == 0 )
      {
        *(_QWORD *)(v82 + 40) = retaddr;
        *v83 = (PVOID)SkmiGetInstructionPointer();
      }
    }
    if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
    {
      v86 = KeGetPcr()->NtTib.StackBase;
      v87 = v86 != nullptr ? v86[10] : 0LL;
      v88 = *(_QWORD *)(v87 + 216);
      if ( v88 != 0 )
        *(_QWORD *)(v88 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = 0;
    }
    *(_QWORD *)HyperspacePte = 0;
    SkmiReleaseHyperspacePte(HyperspacePte);
    v90 = SkmiGetPteTrace(0, v46, v89, 0, *(_QWORD *)v46);
    v92 = v90;
    if ( v90 != 0 )
    {
      v93 = (PVOID *)(v90 + 32);
      v107 = 0;
      memset_0((void *)(v90 + 32), 0, (unsigned int)(v91 + 64));
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v95, v94, v93, &v107) == 0 )
      {
        *(_QWORD *)(v92 + 40) = retaddr;
        *v93 = (PVOID)SkmiGetInstructionPointer();
      }
    }
    if ( (unsigned __int64)v46 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v46 < 0xFFFFF6FB7DBED800uLL )
    {
      v96 = KeGetPcr()->NtTib.StackBase;
      if ( v96 != nullptr )
        v97 = v96[10];
      else
        v97 = 0;
      v98 = *(_QWORD *)(v97 + 216);
      if ( v98 != 0 )
        *(_QWORD *)(v98 + 8 * ((v46 >> 3) & 0x1FF)) = 0;
    }
    *(_QWORD *)v46 = 0;
    SkmiReleaseHyperspacePte(v46);
    v6 = v114 - Size;
    v9 = Size + v111;
    v114 = v6;
    v7 = Size + v113;
    v111 = v9;
    v113 = v7;
  }
  LOBYTE(v20) = v99;
  _InterlockedDecrement(Size_4);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
  RtlpReleasePropStoreLockShared(*(_QWORD *)(v8 + 568) + 176LL, v20);
  return v5;
}


// ==================== 0x140058ad8: SkmiCalculateEnclaveHash ====================
__int64 __fastcall SkmiCalculateEnclaveHash(__int64 a1, __int64 a2)
{
  UCHAR **v2; // rdi
  UCHAR **v4; // rax
  int v5; // ecx
  __int64 result; // rax
  NTSTATUS v7; // esi
  UCHAR *i; // rbx
  unsigned int v9; // eax
  __int128 phAlgorithm; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]
  int pbInput; // [rsp+50h] [rbp+8h] BYREF

  pbInput = 0;
  v2 = (UCHAR **)(a1 + 552);
  phAlgorithm = 0;
  v11 = 0;
  v4 = *(UCHAR ***)(a1 + 552);
  if ( v4 != (UCHAR **)(a1 + 552) )
  {
    v5 = 0;
    do
    {
      pbInput = ++v5;
      v4 = (UCHAR **)*v4;
    }
    while ( v4 != v2 );
  }
  result = SkpCngPrepareHashObj(L"SHA256", (BCRYPT_ALG_HANDLE *)&phAlgorithm);
  if ( (int)result >= 0 )
  {
    v7 = BCryptHashData(*((BCRYPT_HASH_HANDLE *)&phAlgorithm + 1), (PUCHAR)&pbInput, 4u, 0);
    if ( v7 >= 0 )
    {
      for ( i = *v2; i != (UCHAR *)v2; i = *(UCHAR **)i )
      {
        v7 = BCryptHashData(*((BCRYPT_HASH_HANDLE *)&phAlgorithm + 1), i + 16, 0x20u, 0);
        if ( v7 < 0 )
          break;
      }
    }
    v9 = SkpCngFinalizeHash(&phAlgorithm, a2, 32);
    if ( v7 >= 0 )
      return v9;
    return (unsigned int)v7;
  }
  return result;
}


// ==================== 0x140058bbc: SkmiCaptureEnclaveModuleInformation ====================
__int64 __fastcall SkmiCaptureEnclaveModuleInformation(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int16 *Pool; // rax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rbp
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // esi
  int v13; // edx
  __int64 v14; // r9
  _WORD *v15; // r8
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int16 v20; // ax
  void *v21; // rax

  Pool = (unsigned __int16 *)SkAllocatePool(1, *(unsigned int *)(a2 + 40), 1229802565);
  v7 = 0;
  v8 = Pool;
  if ( Pool == nullptr )
    return 3221225626LL;
  memmove(Pool, *(const void **)(a2 + 24), *(unsigned int *)(a2 + 40));
  v10 = *(_DWORD *)(a2 + 40);
  if ( v10 >= 0x10 )
  {
    v11 = v8[4];
    if ( v11 + 10 > v10 )
      goto LABEL_6;
    v12 = 0;
    if ( v11 >> 1 != 0 )
    {
      v13 = 2;
      v14 = v11 >> 1;
      v15 = v8 + 5;
      do
      {
        v16 = *v15 == 92;
        v17 = v13;
        ++v15;
        if ( !v16 )
          v17 = v12;
        v13 += 2;
        v12 = v17;
        --v14;
      }
      while ( v14 != 0 );
    }
    if ( v12 >= v11 )
    {
LABEL_6:
      v7 = 0xC000000D;
    }
    else
    {
      v18 = SkAllocatePool(512, 160, 1685015877);
      v19 = v18;
      if ( v18 != 0 )
      {
        *(_QWORD *)(v18 + 152) = 0;
        v20 = v8[4] - v12;
        *(_WORD *)(v19 + 144) = v20;
        *(_WORD *)(v19 + 146) = v20;
        v21 = (void *)SkAllocatePool(1, v20, 1399803205);
        *(_QWORD *)(v19 + 152) = v21;
        if ( v21 != nullptr )
        {
          memmove(v21, (char *)v8 + v12 + 10, *(unsigned __int16 *)(v19 + 144));
          *(_QWORD *)(v19 + 16) = a1;
          *(_DWORD *)(v19 + 8) = 0;
          *(_QWORD *)v19 = *(_QWORD *)(a1 + 72);
          *(_QWORD *)(a1 + 72) = v19;
          *a3 = v19;
        }
        else
        {
          v7 = 0xC000009A;
          SkFreePool(512);
        }
      }
      else
      {
        v7 = 0xC000009A;
      }
    }
  }
  else
  {
    v7 = 0xC0000004;
  }
  SkFreePool(1);
  return v7;
}


// ==================== 0x140058d3c: SkmiCleanEnclaveAddressSpace ====================
__int64 __fastcall SkmiCleanEnclaveAddressSpace(__int64 a1)
{
  __int64 v2; // rbp
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v2 = ((__int64 (*)(void))SkiAttachProcess)();
  if ( *(_BYTE *)(a1 + 316) != 0 )
  {
    v5 = *(unsigned int *)(a1 + 504) | ((unsigned __int64)(*(_DWORD *)(a1 + 512) & 0xFFF) << 32);
    v6 = *(unsigned int *)(a1 + 508) | ((unsigned __int64)(*(_DWORD *)(a1 + 512) & 0xFFF000) << 20);
    SkmiInvalidateVirtualPageRange(
      a1,
      0,
      *(_DWORD *)(a1 + 504),
      *(_DWORD *)(a1 + 508) | ((*(_DWORD *)(a1 + 512) & 0xFFF000) << 20),
      1,
      (__int64)&v8);
    SkmiFreeVirtualPageTables(a1, v5, v6, 1);
    if ( v8 != 0 )
      SkmiReturnCommitment(a1);
  }
  else
  {
    v3 = *(_QWORD **)(a1 + 552);
    while ( v3 != (_QWORD *)(a1 + 552) )
    {
      v4 = *(v3 - 1);
      v3 = (_QWORD *)*v3;
      SkmiDereferenceVad(v4);
    }
    SkmmCleanProcessAddressSpace(a1);
  }
  return SkiAttachProcess(v2);
}


// ==================== 0x140058e2c: SkmiCommitBasicEnclavePage ====================
__int64 __fastcall SkmiCommitBasicEnclavePage(__int64 a1, __int64 a2, ULONG a3, __int64 a4, unsigned int a5)
{
  __int64 result; // rax
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rdi
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // r14
  PVOID *v20; // rsi
  ULONG v21; // edx
  ULONG v22; // ecx
  USHORT v23; // ax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // r8d
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // rbx
  __int64 PteTrace; // rax
  __int64 v34; // r10
  __int64 v35; // r13
  PVOID *v36; // r15
  ULONG v37; // edx
  ULONG v38; // ecx
  USHORT v39; // ax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // r8d
  _QWORD *StackBase; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rdx
  unsigned __int64 v50; // rbx
  int v51; // r8d
  __int64 v52; // rax
  __int64 v53; // rcx
  char v54; // r10
  __int64 v55; // r9
  PVOID *v56; // r14
  ULONG v57; // edx
  USHORT v58; // ax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  int v62; // r8d
  _QWORD *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // [rsp+20h] [rbp-B1h]
  char v66; // [rsp+30h] [rbp-A1h]
  ULONG v67; // [rsp+34h] [rbp-9Dh] BYREF
  __int64 v68; // [rsp+38h] [rbp-99h]
  ULONG BackTraceHash[2]; // [rsp+40h] [rbp-91h] BYREF
  ULONG v70; // [rsp+48h] [rbp-89h] BYREF
  __int64 v71; // [rsp+50h] [rbp-81h] BYREF
  __int64 v72; // [rsp+58h] [rbp-79h] BYREF
  __int64 v73; // [rsp+60h] [rbp-71h]
  __int64 v74; // [rsp+68h] [rbp-69h]
  unsigned int v75; // [rsp+70h] [rbp-61h] BYREF
  __int64 v76; // [rsp+78h] [rbp-59h]
  __int64 v77; // [rsp+88h] [rbp-49h]
  __int64 v78; // [rsp+90h] [rbp-41h]
  int v79; // [rsp+98h] [rbp-39h]
  _UNKNOWN *retaddr; // [rsp+128h] [rbp+57h]

  v67 = a3;
  *(_QWORD *)BackTraceHash = a4;
  v73 = 0;
  memset_0(&v75, 0, 0x68u);
  v72 = 8194;
  v68 = a2 << 12;
  SKMI_SWIZZLE_INVALID_PTE(&v72);
  result = SkmiCommitVirtualPageTables(a1, a2, a2, v72);
  if ( (int)result >= 0 )
  {
    if ( v73 == 0 )
      return 3221225505LL;
    v10 = SkmiChargeCommitment(a1, v73);
    if ( v10 < 0 )
      goto LABEL_8;
    if ( a3 != 0 )
    {
      v77 = a2 << 12;
      HIWORD(v75) = 12;
      v11 = *(_QWORD *)(a1 + 48);
      v78 = 4096;
      v79 = 4096;
      v76 = v11;
      SkCallNormalMode(&v75);
      v10 = v76;
      if ( (int)v76 < 0 )
      {
        SkmiReturnCommitment(a1);
LABEL_8:
        SkmiFreeVirtualPageTables(a1, a2, a2, 0);
        return (unsigned int)v10;
      }
    }
    v71 = 12290;
    v12 = ((8 * a2) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    SKMI_SWIZZLE_INVALID_PTE(&v71);
    v65 = *(_QWORD *)v12;
    v14 = 8 * a2;
    if ( a4 != 0 )
    {
      v32 = v71 & 0xFFFFFFFFFFFFFC1FuLL | 0x100;
      PteTrace = SkmiGetPteTrace(0, v14, v13, v71 & 0xFFFFFC1F | 0x100, v65);
      v35 = PteTrace;
      if ( PteTrace != 0 )
      {
        v70 = v34;
        v36 = (PVOID *)(PteTrace + 32);
        memset_0((void *)(PteTrace + 32), 0, 0x40u);
        v34 = 0;
        if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
        {
          v39 = RtlCaptureStackBackTrace(v38, v37, v36, &v70);
          v34 = 0;
          if ( v39 == 0 )
          {
            *(_QWORD *)(v35 + 40) = retaddr;
            *v36 = (PVOID)SkmiGetInstructionPointer(v41, v40, v42, v43);
          }
        }
      }
      v44 = SkiKvaShadowMode;
      if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v12 < 0xFFFFF6FB7DBED800uLL )
      {
        StackBase = KeGetPcr()->NtTib.StackBase;
        v46 = StackBase != nullptr ? StackBase[10] : v34;
        v47 = *(_QWORD *)(v46 + 216);
        if ( v47 != 0 )
        {
          *(_QWORD *)(v47 + 8 * ((v12 >> 3) & 0x1FF)) = v32;
          if ( v44 != 2 && (v32 & 1) != 0 )
            v32 |= 0x8000000000000000uLL;
        }
      }
      v48 = *(_QWORD *)BackTraceHash;
      v49 = v68;
      *(_QWORD *)v12 = v32;
      LODWORD(v68) = SkmiPrepopulatePage(a1, v49, v48);
      if ( (int)v68 < 0 )
      {
        SkmiDecommitBasicEnclavePage(a1, a2, v67);
      }
      else
      {
        v66 = SkAcquireSpinLockExclusive(a1 + 8);
        v50 = (32LL * a5) ^ (*(_QWORD *)v12 ^ (32LL * a5)) & 0xFFFFFFFFFFFFFC1FuLL;
        v52 = SkmiGetPteTrace(
                0,
                8 * (int)a2,
                v51,
                (32 * a5) ^ (*(_DWORD *)(((8 * a2) & 0x7FFFFFFFF8LL) - 0x98000000000LL) ^ (32 * a5)) & 0xFFFFFC1F,
                *(_QWORD *)(((8 * a2) & 0x7FFFFFFFF8LL) - 0x98000000000LL));
        v55 = 0;
        v74 = v52;
        if ( v52 != 0 )
        {
          v56 = (PVOID *)(v52 + 32);
          v67 = 0;
          memset_0((void *)(v52 + 32), 0, 0x40u);
          v55 = 0;
          if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
          {
            v58 = RtlCaptureStackBackTrace(v53, v57, v56, &v67);
            v55 = 0;
            if ( v58 == 0 )
            {
              v61 = v74;
              *(_QWORD *)(v74 + 40) = retaddr;
              *v56 = (PVOID)SkmiGetInstructionPointer(v61, v59, v60, 0);
            }
          }
          v54 = v66;
        }
        v62 = SkiKvaShadowMode;
        if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v12 < 0xFFFFF6FB7DBED800uLL )
        {
          v63 = KeGetPcr()->NtTib.StackBase;
          v53 = v63 != nullptr ? v63[10] : v55;
          v64 = *(_QWORD *)(v53 + 216);
          if ( v64 != 0 )
          {
            *(_QWORD *)(v64 + 8 * ((v12 >> 3) & 0x1FF)) = v50;
            if ( v62 != 2 && (v50 & 1) != 0 )
              v50 |= 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v12 = v50;
        LOBYTE(v53) = v54;
        *(_DWORD *)(a1 + 8) = v55;
        SkeLowerIrql(v53);
      }
      return (unsigned int)v68;
    }
    else
    {
      v15 = 32LL * a5;
      v16 = v15 ^ (v71 ^ v15) & 0xFFFFFFFFFFFFFC1FuLL;
      v17 = SkmiGetPteTrace(0, v14, v13, v15 ^ (v71 ^ (32 * a5)) & 0xFFFFFC1F, v65);
      v19 = v17;
      if ( v17 != 0 )
      {
        v20 = (PVOID *)(v17 + 32);
        BackTraceHash[0] = v18;
        memset_0((void *)(v17 + 32), 0, 0x40u);
        v18 = 0;
        if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
        {
          v23 = RtlCaptureStackBackTrace(v22, v21, v20, BackTraceHash);
          v18 = 0;
          if ( v23 == 0 )
          {
            *(_QWORD *)(v19 + 40) = retaddr;
            *v20 = (PVOID)SkmiGetInstructionPointer(v25, v24, v26, v27);
          }
        }
      }
      v28 = SkiKvaShadowMode;
      if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v12 < 0xFFFFF6FB7DBED800uLL )
      {
        v29 = KeGetPcr()->NtTib.StackBase;
        if ( v29 != nullptr )
          v30 = v29[10];
        else
          v30 = v18;
        v31 = *(_QWORD *)(v30 + 216);
        if ( v31 != 0 )
        {
          *(_QWORD *)(v31 + 8 * ((v12 >> 3) & 0x1FF)) = v16;
          if ( v28 != 2 && (v16 & 1) != 0 )
            v16 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v12 = v16;
      return (unsigned int)v18;
    }
  }
  return result;
}


// ==================== 0x1400592f4: SkmiDecommitBasicEnclavePage ====================
__int64 __fastcall SkmiDecommitBasicEnclavePage(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  __int64 v10; // [rsp+58h] [rbp-70h]
  __int64 v11; // [rsp+60h] [rbp-68h]
  int v12; // [rsp+68h] [rbp-60h]

  v7 = 0;
  SkmiInvalidateVirtualPageRange(a1, 0, a2, a2, 0, (__int64)&v7);
  SkmiFreeVirtualPageTables(a1, a2, a2, 0);
  result = SkmiReturnCommitment(a1);
  if ( a3 != 0 )
  {
    memset_0(&v8, 0, 0x68u);
    HIWORD(v8) = 13;
    v9 = *(_QWORD *)(a1 + 48);
    v10 = a2 << 12;
    v11 = 4096;
    v12 = 0x4000;
    return SkCallNormalMode(&v8);
  }
  return result;
}


// ==================== 0x1400593d8: SkmiDeleteEnclave ====================
__int64 __fastcall SkmiDeleteEnclave(__int64 a1)
{
  if ( (*(_DWORD *)a1 & 2) != 0 )
    SkmmDeleteProcessAddressSpace();
  if ( *(_QWORD *)(a1 + 640) > 1u )
  {
    SkpCngDeleteHashContext();
    SkFreePool(1);
  }
  if ( *(_QWORD *)(a1 + 576) != 0 )
    SkFreePool(1);
  return SkobDereferenceObject(*(_QWORD *)(a1 + 568));
}


// ==================== 0x140059440: SkmiGetValidEnclaveContainerPte ====================
__int64 __fastcall SkmiGetValidEnclaveContainerPte(unsigned __int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = qword_1401418F0 + ((a1 >> 9) & 0x7FFFFFFFF8LL);
  if ( (*(_BYTE *)(((v1 >> 27) & 0x1FFFF8) - 0x90482600000LL) & 1) != 0
    && (*(_BYTE *)(((v1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) & 1) != 0 )
  {
    return v1 & -(__int64)((*(_BYTE *)(((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0);
  }
  else
  {
    return 0;
  }
}


// ==================== 0x1400594c4: SkmiInitializeEnclave ====================
__int64 __fastcall SkmiInitializeEnclave(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 i; // rax
  __int64 v9; // r10
  __int64 VadEntry; // rax
  unsigned __int64 v11; // rcx
  unsigned int v12; // r9d
  __int64 v13; // r10
  int v14; // r11d
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 PebOrTeb; // rax
  int v20; // r9d
  __int64 v21; // rdx
  unsigned int v22; // [rsp+34h] [rbp-34h]
  _BYTE v23[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a2 + 40) != 8 )
    return 3221225476LL;
  v3 = **(_QWORD **)(a2 + 24);
  v22 = HIDWORD(v3);
  if ( (_DWORD)v3 != 8 )
    return 3221225476LL;
  if ( HIDWORD(v3) == 0 )
    return 3221225485LL;
  if ( *(_QWORD *)(a1 + 160) == 0 )
    return 3221225595LL;
  if ( *(_QWORD *)(a1 + 592) == 0 )
    return 3221225781LL;
  v5 = (*(unsigned int *)(a1 + 504) | ((*(_DWORD *)(a1 + 512) & 0xFFFLL) << 32)) << 12;
  v6 = (*(unsigned int *)(a1 + 508) | ((*(_DWORD *)(a1 + 512) & 0xFFF000LL) << 20)) + 1;
  v7 = 0;
  for ( i = *(_QWORD *)(a1 + 88); i != 0; i = *(_QWORD *)(i + 8) )
    v7 = i;
  v9 = a1 + 552;
  while ( v7 != 0 )
  {
    if ( (*(unsigned int *)(v7 + 28) | ((*(_DWORD *)(v7 + 32) & 0xFFF000LL) << 20)) + 1 != v6 )
      return 3221225496LL;
    VadEntry = SkmiFindVadEntry(v7, 0);
    if ( VadEntry == 0 || *(_QWORD *)(VadEntry + 32) != v13 )
      return 3221225496LL;
    v9 = VadEntry + 24;
    v6 = *(unsigned int *)(v7 + 24) | ((unsigned __int64)(v14 & v12) << 32);
    v15 = *(_QWORD *)v7;
    if ( *(_QWORD *)v7 != 0 )
    {
      do
      {
        v7 = v15;
        v15 = *(_QWORD *)(v15 + 8);
      }
      while ( v15 != 0 );
    }
    else
    {
      while ( 1 )
      {
        v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v7 == 0 || *(_QWORD *)(v7 + 8) == v11 )
          break;
        v11 = v7;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 560) != v9 )
    return 3221225496LL;
  result = SkmiCalculateEnclaveHash(a1, (__int64)v23);
  if ( (int)result >= 0 )
  {
    v16 = *(_QWORD *)(a1 + 576);
    if ( (((*(unsigned int *)(a1 + 508) | ((*(_DWORD *)(a1 + 512) & 0xFFF000LL) << 20)) + 1) << 12) - v5 == *(_QWORD *)(v16 + 64) )
    {
      v17 = v22;
      if ( v22 <= *(_DWORD *)(v16 + 72) )
      {
        if ( (*(_DWORD *)(v16 + 8) & 2) != 0 )
          *(_DWORD *)(a1 + 620) |= 1u;
        result = SkpsCaptureEnclaveConfiguration(a1, v16, v23, *(_QWORD *)(a1 + 552) + 16LL);
        if ( (int)result >= 0 )
        {
          result = SkmiMapSharedUserData(v18, v5);
          if ( (int)result >= 0 )
          {
            PebOrTeb = SkmiAllocatePebOrTeb(2008);
            if ( PebOrTeb != 0 )
            {
              *(_QWORD *)(a1 + 144) = PebOrTeb;
              *(_BYTE *)(PebOrTeb + 3) |= 2u;
              if ( v22 != 0 )
              {
                while ( 1 )
                {
                  LOBYTE(v20) = 1;
                  result = SkpsCreateEnclaveThread(a1, 0, 0, v20, 0);
                  if ( (int)result < 0 )
                    break;
                  if ( --v17 == 0 )
                    goto LABEL_36;
                }
              }
              else
              {
LABEL_36:
                v21 = *(_QWORD *)(a1 + 592) - qword_140153050;
                *(_QWORD *)(a1 + 256) = v21 + qword_140153248;
                *(_QWORD *)(a1 + 264) = v21 + qword_140153250;
                *(_QWORD *)(a1 + 272) = v21 + qword_140153258;
                *(_QWORD *)(a1 + 280) = v21 + qword_140153260;
                *(_QWORD *)(a1 + 288) = v21 + qword_140153268;
                *(_QWORD *)(a1 + 296) = v21 + qword_140153270;
                *(_QWORD *)(a1 + 304) = v21 + qword_140153278;
                return 0;
              }
            }
            else
            {
              return 3221225495LL;
            }
          }
        }
        return result;
      }
    }
    return 3221225485LL;
  }
  return result;
}


// ==================== 0x1400597c4: SkmiReferenceEnclaveByHandle ====================
__int64 __fastcall SkmiReferenceEnclaveByHandle(int a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v6 = 0;
  result = SkobReferenceObjectByHandle(a1, 0, 1, (unsigned int)&SkmiEnclaveType, (__int64)&v6, 0);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)SkAcquireRundownProtection(v6 + 80) != 0 )
      *a2 = v5;
    else
      v2 = 0xC0000008;
    SkobDereferenceObject(v5);
    return v2;
  }
  return result;
}


// ==================== 0x140059834: SkmiVerifyBasicEnclaveSignature ====================
__int64 __fastcall SkmiVerifyBasicEnclaveSignature(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  int v5; // edi
  __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // rbx
  int v9; // r14d
  __int64 v10; // rdx
  int EnclaveLaunchToken; // [rsp+30h] [rbp-48h]
  _QWORD v12[8]; // [rsp+38h] [rbp-40h] BYREF

  v3 = a3;
  v12[0] = 0;
  v5 = 0;
  v6 = 0;
  LOBYTE(a3) = 1;
  result = SkobReferenceObjectByHandle(a1, 0, a3, (unsigned int)&SkmiImageType, (__int64)v12, 0);
  if ( (int)result >= 0 )
  {
    v8 = v12[0];
    v9 = SkmiLockImageShared(v12[0]);
    if ( v9 >= 0 )
    {
      if ( (*(_BYTE *)(v8 + 156) & 8) != 0 && (*(_BYTE *)v8 & 0x40) == 0 )
      {
        v6 = SkiAttachProcess(PsIumSystemProcess);
        v12[1] = v6;
        EnclaveLaunchToken = SkmiMapImageInProcess(PsIumSystemProcess, v8, a2, 0, *(_DWORD *)(v8 + 4), 1);
        if ( EnclaveLaunchToken >= 0 )
        {
          v5 = 1;
          EnclaveLaunchToken = RtlGetEnclaveLaunchToken(a2, v10, v3);
          if ( EnclaveLaunchToken >= 0 )
            EnclaveLaunchToken = SkciQueryImageAuthorID(*(_QWORD *)(v8 + 144), v3 + 32);
        }
      }
      else
      {
        EnclaveLaunchToken = -1073740760;
      }
      if ( v5 != 0 )
        SkmiUnmapViewOfSection(a2, 0, 2);
      if ( v6 != 0 )
        SkiAttachProcess(v6);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 136));
      SkobDereferenceObject(v12[0]);
      return (unsigned int)EnclaveLaunchToken;
    }
    else
    {
      SkobDereferenceObject(v8);
      return (unsigned int)v9;
    }
  }
  return result;
}


// ==================== 0x1400599bc: SkmiWaitForEnclaveDeletion ====================
__int64 __fastcall SkmiWaitForEnclaveDeletion(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  PVOID StackBase; // [rsp+28h] [rbp-10h]

  v4 = 0;
  v1 = a1 + 584;
  RtlAcquireSRWLockExclusive(a1 + 584);
  if ( *(_DWORD *)(a1 + 616) == 3 )
  {
    StackBase = KeGetPcr()->NtTib.StackBase;
    v4 = *(_QWORD *)(a1 + 632);
    *(_QWORD *)(a1 + 632) = &v4;
  }
  else
  {
    StackBase = nullptr;
  }
  result = RtlReleaseSRWLockExclusive(v1);
  if ( StackBase != nullptr )
    return SkeWaitForAlertByThreadId(0, 0);
  return result;
}


// ==================== 0x140059a40: SkmmCommitBasicEnclavePages ====================
__int64 __fastcall SkmmCommitBasicEnclavePages(
        unsigned __int64 a1,
        unsigned __int64 a2,
        const void *a3,
        unsigned int a4)
{
  PVOID StackBase; // rdi
  unsigned int *v6; // rdi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r10
  unsigned int v9; // edx
  __int64 v10; // r8
  void *Pool; // rsi
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  unsigned int *v15; // r13
  unsigned int *v16; // r14
  unsigned int v17; // edi
  unsigned int v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // r8
  unsigned int ProtectionMask; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+40h] [rbp-38h]

  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    v6 = *((unsigned int **)StackBase + 10);
  else
    v6 = nullptr;
  if ( (((unsigned __int16)a1 | (unsigned __int16)a2) & 0xFFF) != 0 )
    return 3221225485LL;
  v7 = a1 >> 12;
  v8 = (a1 >> 12) + (a2 >> 12) - 1;
  v23 = v8;
  v9 = v6[128];
  if ( a1 >> 12 < (v6[126] | ((unsigned __int64)(v9 & 0xFFF) << 32))
    || v8 < v7
    || v8 > (v6[127] | ((unsigned __int64)(v9 & 0xFFF000) << 20)) )
  {
    return 3221225496LL;
  }
  ProtectionMask = SkmiMakeProtectionMask(a4);
  if ( ProtectionMask == 0 )
    return 3221225541LL;
  if ( a3 != nullptr )
  {
    if ( v10 == 1 )
    {
      Pool = (void *)SkAllocatePool(512, 4096, 1346651478);
      if ( Pool == nullptr )
        return 3221225626LL;
      memmove(Pool, a3, 0x1000u);
      goto LABEL_16;
    }
    return 3221225485LL;
  }
  Pool = nullptr;
LABEL_16:
  v13 = KeGetPcr()->NtTib.StackBase;
  if ( v13 != nullptr )
  {
    v14 = v13[18];
    if ( v14 != 0 )
      --*(_WORD *)(v14 + qword_140150160);
  }
  v15 = v6 + 60;
  RtlAcquireSRWLockShared(v6 + 60);
  v16 = v6 + 120;
  SkmiLockVad(v6 + 120);
  if ( (unsigned __int8)SkpsBasicEnclaveThreadInRange(v6, a1, a1 + a2 - 1) != 0 )
  {
    v17 = 0xC0000018;
  }
  else
  {
    if ( Pool != nullptr )
      v18 = SkmiCommitBasicEnclavePage((__int64)v6, v7, 1u, (__int64)Pool, ProtectionMask);
    else
      v18 = SkmiCommitVirtualPageRange((_DWORD)v6, (int)v6 + 480, v7, v23, ProtectionMask);
    v17 = v18;
  }
  SkmiUnlockVad(v16);
  SkReleasePushLockShared(v15);
  v19 = KeGetPcr()->NtTib.StackBase;
  if ( v19 != nullptr )
  {
    v20 = v19[18];
    if ( v20 != 0
      && (*(_WORD *)(qword_140150160 + v20))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v20) != qword_140150170 + v19[17]
      && *(_WORD *)(qword_140150168 + v20) == 0 )
    {
      SkiCheckForKernelApcDelivery();
    }
  }
  if ( Pool != nullptr )
    SkFreePool(512);
  return v17;
}


// ==================== 0x140059cd4: SkmmCreateEnclave ====================
__int64 __fastcall SkmmCreateEnclave(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v9; // r12d
  int v10; // esi
  __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // r15
  int Handle; // ebx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  _QWORD *v21; // rdi
  int LockedVad; // eax
  __int64 v23; // rsi
  BCRYPT_ALG_HANDLE *Pool; // rax
  __int64 v25; // rdx
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  void *v28; // [rsp+40h] [rbp-10h] BYREF
  __int64 v29; // [rsp+48h] [rbp-8h] BYREF

  v9 = a3;
  v10 = a2;
  v29 = 0;
  v26 = 0;
  v12 = 0;
  v28 = nullptr;
  v27 = 0;
  if ( SkpspEnclaveInfo == 0 || a7 != 0 )
    return 3221225659LL;
  v13 = a2 >> 12;
  if ( (a2 & 0xFFF) != 0 )
    return 3221225496LL;
  if ( (v13 & 0x1FF) != 0 )
    return 3221225496LL;
  v14 = (a2 + a3 - 1) >> 12;
  if ( (a3 & 0xFFF) != 0 || v14 < v13 || ((v14 + 1) & 0x1FF) != 0 )
    return 3221225496LL;
  result = SkpsReferenceProcessByHandle(a1, 1, &v29);
  if ( (int)result >= 0 )
  {
    v16 = v29;
    Handle = SkmiConfigureEnclavePartition(*(_QWORD *)(v29 + 72));
    if ( Handle >= 0 )
    {
      if ( a5 == 0 || (v18 = SkmmMapDataTransfer(a5, a6, 1, &v26, 0), v12 = v26, Handle = v18, v18 >= 0) )
      {
        v19 = SkobCreateObjectEx(0, &SkmiEnclaveType, 0, &v28);
        v21 = v28;
        Handle = v19;
        if ( v19 >= 0 )
        {
          memset_0(v28, 0, 0x288u);
          v21[71] = v16;
          SkobReferenceObject(v16);
          LockedVad = SkmiCreateLockedVad(v10, v9, (int)v21 + 480, 0, (__int64)&v27);
          v23 = v27;
          Handle = LockedVad;
          if ( LockedVad >= 0 )
          {
            *(_QWORD *)(v27 + 48) = *(_QWORD *)(v27 + 48) & 0xFF838FFFFFFFFFFFuLL | 0x10400000000000LL;
            v21[73] = 0;
            v21[78] = 0;
            v21[70] = v21 + 69;
            v21[69] = v21 + 69;
            v21[28] = a4;
            *((_BYTE *)v21 + 316) = 0;
            *(_QWORD *)(v23 + 48) |= 0x800000000000uLL;
            Handle = SkeInitializeEnclave(v21, v16);
            if ( Handle >= 0 )
            {
              *(_QWORD *)(v23 + 48) &= ~0x800000000000uLL;
              if ( (unsigned int)SkmiTryInsertVad(v16, v23) != 0 )
              {
                Handle = SkpsConfigureEnclave(v21, v12);
                if ( Handle >= 0 )
                {
                  Pool = (BCRYPT_ALG_HANDLE *)SkAllocatePool(1, 32, 1752385605);
                  v21[80] = Pool;
                  if ( Pool != nullptr )
                  {
                    Handle = SkpCngPrepareHashObj(L"SHA256", Pool);
                    if ( Handle >= 0 )
                    {
                      LOBYTE(v25) = 1;
                      Handle = SkobCreateHandle(v21, v25, 0, a8);
                      if ( Handle >= 0 )
                      {
                        SkmiUnlockAndDereferenceVad(v23);
                        SkobDereferenceObject(v21);
                        v23 = 0;
                        v21 = nullptr;
                      }
                    }
                    else
                    {
                      SkFreePool(1);
                      v21[80] = 0;
                    }
                  }
                  else
                  {
                    Handle = -1073741670;
                  }
                }
              }
              else
              {
                *(_QWORD *)(v23 + 48) |= 0x800000000000uLL;
                Handle = -1073741800;
              }
            }
          }
          if ( v23 != 0 )
          {
            if ( (*(_QWORD *)(v23 + 48) & 0x800000000000LL) == 0 )
              SkmiDeleteVad(v16, v23);
            SkmiUnlockAndDereferenceVad(v23);
          }
        }
        if ( v21 != nullptr )
        {
          if ( (*(_DWORD *)v21 & 2) != 0 )
          {
            LOBYTE(v20) = 1;
            SkeTerminateEnclave(v21, v20);
          }
          SkobDereferenceObject(v21);
        }
      }
      if ( v12 != 0 )
        SkmmUnmapDataTransfer(v12);
    }
    SkReleaseRundownProtection(v16 + 80);
    return (unsigned int)Handle;
  }
  return result;
}


// ==================== 0x14005a024: SkmmDecommitBasicEnclavePages ====================
__int64 __fastcall SkmmDecommitBasicEnclavePages(unsigned __int64 a1, unsigned __int64 a2)
{
  _QWORD *StackBase; // rbx
  __int64 v5; // rbx
  int v6; // edx
  unsigned __int64 v7; // r14
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned int v12; // ebx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v17; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B0h]
  unsigned __int64 v20; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v21; // [rsp+60h] [rbp-98h]
  int v22; // [rsp+68h] [rbp-90h]

  v17 = 0;
  memset_0(&v18, 0, 0x68u);
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    v5 = StackBase[10];
  else
    v5 = 0;
  if ( (((unsigned __int16)a2 | (unsigned __int16)a1) & 0xFFF) != 0 || (a1 & 0xFFF) != 0 )
    return 3221225485LL;
  v6 = *(_DWORD *)(v5 + 512);
  v7 = (a1 >> 12) + (a2 >> 12) - 1;
  if ( a1 >> 12 < (*(unsigned int *)(v5 + 504) | ((unsigned __int64)(v6 & 0xFFF) << 32))
    || v7 < a1 >> 12
    || v7 > (*(unsigned int *)(v5 + 508) | ((unsigned __int64)(v6 & 0xFFF000) << 20)) )
  {
    return 3221225496LL;
  }
  v8 = KeGetPcr()->NtTib.StackBase;
  if ( v8 != nullptr )
  {
    v9 = v8[18];
    if ( v9 != 0 )
      --*(_WORD *)(v9 + qword_140150160);
  }
  v10 = v5 + 240;
  RtlAcquireSRWLockShared(v5 + 240);
  v11 = v5 + 480;
  SkmiLockVad(v5 + 480);
  if ( (unsigned __int8)SkpsBasicEnclaveThreadInRange(v5, a1, a1 + a2 - 1) != 0 )
  {
    v12 = 0xC000002C;
  }
  else
  {
    SkmiInvalidateVirtualPageRange(v5, 0, a1 >> 12, (a1 >> 12) + (a2 >> 12) - 1, 1, (__int64)&v17);
    SkmiFreeVirtualPageTables(v5, a1 >> 12, (a1 >> 12) + (a2 >> 12) - 1, 1);
    SkmiReturnCommitment(v5);
    v20 = a1;
    HIWORD(v18) = 13;
    v21 = a2;
    v19 = *(_QWORD *)(v5 + 48);
    v22 = 0x4000;
    SkCallNormalMode(&v18);
    v12 = 0;
  }
  SkmiUnlockVad(v11);
  SkReleasePushLockShared(v10);
  v13 = KeGetPcr()->NtTib.StackBase;
  if ( v13 != nullptr )
  {
    v14 = v13[18];
    if ( v14 != 0
      && (*(_WORD *)(qword_140150160 + v14))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v14) != qword_140150170 + v13[17]
      && *(_WORD *)(qword_140150168 + v14) == 0 )
    {
      SkiCheckForKernelApcDelivery();
    }
  }
  return v12;
}


// ==================== 0x14005a27c: SkmmDeleteAllEnclaves ====================
_UNKNOWN **__fastcall SkmmDeleteAllEnclaves(__int64 a1)
{
  _UNKNOWN **result; // rax
  _QWORD *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *(_QWORD **)(a1 + 88);
  if ( v2 != nullptr )
  {
    do
    {
      while ( 1 )
      {
        v4 = (_QWORD *)*v2;
        if ( *v2 == 0 )
        {
          v4 = (_QWORD *)v2[1];
          if ( v4 == nullptr )
            break;
        }
        v2 = v4;
      }
      v5 = v2 - 60;
      SkobReferenceObject(v2 - 60);
      LOBYTE(v6) = 1;
      SkeTerminateEnclave(v2 - 60, v6);
      SkmiCleanEnclaveAddressSpace((__int64)(v2 - 60));
      v7 = SkAcquireSpinLockExclusive(a1 + 104);
      v9 = (_QWORD *)(v2[2] & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v9 != nullptr )
      {
        if ( (_QWORD *)*v9 == v2 )
          *v9 = 0;
        else
          v9[1] = 0;
      }
      else
      {
        *(_QWORD *)(a1 + 88) = 0;
      }
      LOBYTE(v8) = v7;
      *(_DWORD *)(a1 + 104) = 0;
      SkeLowerIrql(v8);
      v10 = v2;
      v2 = v9;
      SkmiDereferenceVad(v10);
      result = (_UNKNOWN **)SkobDereferenceObject(v5);
    }
    while ( v9 != nullptr );
    *(_QWORD *)(a1 + 88) = 0;
  }
  return result;
}


// ==================== 0x14005a358: SkmmGetEnclaveInformation ====================
__int64 __fastcall SkmmGetEnclaveInformation(unsigned __int64 *a1, _QWORD *a2)
{
  PVOID StackBase; // rax
  unsigned int *v3; // r8
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  StackBase = KeGetPcr()->NtTib.StackBase;
  v3 = nullptr;
  if ( StackBase != nullptr )
    v3 = *((unsigned int **)StackBase + 10);
  v5 = (v3[126] | ((unsigned __int64)(v3[128] & 0xFFF) << 32)) << 12;
  *a1 = v5;
  result = v3[127];
  *a2 = (((result | ((unsigned __int64)(v3[128] & 0xFFF000) << 20)) + 1) << 12) - v5;
  return result;
}


// ==================== 0x14005a3c4: SkmmGetEnclaveModuleList ====================
__int64 __fastcall SkmmGetEnclaveModuleList(unsigned int *a1, _QWORD *a2)
{
  char *StackBase; // rax
  unsigned int v6; // ecx
  _QWORD **v7; // rax
  _QWORD *v8; // rdx

  StackBase = (char *)KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    StackBase = *((char **)StackBase + 10);
  if ( *((_DWORD *)StackBase + 154) == 0 )
    return 3221225485LL;
  v6 = 0;
  v7 = (_QWORD **)(StackBase + 552);
  v8 = *v7;
  while ( v8 != v7 )
  {
    v8 = (_QWORD *)*v8;
    ++v6;
  }
  if ( a2 != nullptr )
  {
    if ( *a1 < v6 )
      return 3221225507LL;
    for ( *a1 = v6; v6 != 0; --v6 )
    {
      v8 = (_QWORD *)*v8;
      *a2++ = v8 + 2;
    }
  }
  else
  {
    *a1 = v6;
  }
  return 0;
}


// ==================== 0x14005a440: SkmmLoadEnclaveData ====================
__int64 __fastcall SkmmLoadEnclaveData(
        int a1,
        unsigned __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  UCHAR *v9; // r14
  UCHAR *v10; // r15
  __int64 v11; // rsi
  __int64 result; // rax
  __int64 v13; // rdi
  int v14; // ebx
  int v15; // edx
  __int64 Pool; // rax
  __int64 v17; // rbx
  unsigned __int64 v18; // r12
  __int64 v19; // rax
  bool v20; // cc
  UCHAR *v21; // rax
  int v22; // r9d
  int EnclaveThread; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v31; // [rsp+50h] [rbp-31h]
  _DWORD *v32; // [rsp+58h] [rbp-29h]
  UCHAR pbInput[16]; // [rsp+60h] [rbp-21h] BYREF

  *a7 = 0;
  v32 = a7;
  v9 = nullptr;
  v29 = 0;
  v10 = nullptr;
  v28 = 0;
  v11 = 0;
  *(_OWORD *)pbInput = 0;
  v30 = 0;
  result = SkmiReferenceEnclaveByHandle(a1, &v28);
  if ( (int)result >= 0 )
  {
    v13 = v28;
    if ( *(_BYTE *)(v28 + 316) == 0 )
    {
      v14 = -1073741637;
LABEL_56:
      SkReleaseRundownProtection(v13 + 80);
      return (unsigned int)v14;
    }
    if ( *(_QWORD *)(v28 + 640) <= 1u )
    {
      v14 = -1073741424;
      goto LABEL_56;
    }
    LODWORD(v28) = SkmiMakeProtectionMask(a4);
    if ( (_DWORD)v28 == 0 )
    {
LABEL_7:
      v14 = -1073741755;
      goto LABEL_56;
    }
    if ( a3 != 1 && a3 != 2 )
    {
      switch ( a3 )
      {
        case 3:
LABEL_15:
          if ( a5 != 0 )
            goto LABEL_13;
LABEL_19:
          if ( (a2 & 0xFFF) != 0 )
          {
            v14 = -1073741800;
            goto LABEL_56;
          }
          v15 = *(_DWORD *)(v13 + 512);
          v31 = a2 >> 12;
          if ( a2 >> 12 < (*(unsigned int *)(v13 + 504) | ((unsigned __int64)(v15 & 0xFFF) << 32))
            || a2 >> 12 > (*(unsigned int *)(v13 + 508) | ((unsigned __int64)(v15 & 0xFFF000) << 20)) )
          {
            v14 = -1073741800;
LABEL_54:
            if ( v11 != 0 )
              SkeDeleteThread(v11);
            goto LABEL_56;
          }
          if ( a5 != 0 || a3 == 5 )
          {
            Pool = SkAllocatePool(512, 4096, 1346651478);
            v10 = (UCHAR *)Pool;
            if ( Pool == 0 )
            {
              v14 = -1073741670;
              goto LABEL_56;
            }
            if ( a5 != 0 )
            {
              v14 = SkmmMapDataTransfer(a5, a6, 131073, &v29, 0);
              if ( v14 < 0 )
              {
LABEL_50:
                SkFreePool(512);
                if ( v9 != nullptr && v9 != v10 )
                  SkFreePool(1);
                goto LABEL_54;
              }
              v17 = v29;
              if ( *(_DWORD *)(v29 + 40) != 4096 )
              {
                v14 = -1073741811;
                goto LABEL_50;
              }
              memmove(v10, *(const void **)(v29 + 24), 0x1000u);
              SkmmUnmapDataTransfer(v17);
              v9 = v10;
            }
            else if ( a3 == 5 )
            {
              SkpsFillBasicEnclaveSystemCallPage(a2, Pool);
            }
          }
          SkmiLockVad(v13 + 480);
          v18 = (*(unsigned int *)(v13 + 504) | ((unsigned __int64)(*(_DWORD *)(v13 + 512) & 0xFFF) << 32)) << 12;
          v19 = SkiAttachProcess(v13);
          v20 = *(_QWORD *)(v13 + 640) <= 1u;
          v29 = v19;
          if ( v20 )
          {
            v14 = -1073741424;
            goto LABEL_47;
          }
          if ( a3 != 4 )
            goto LABEL_40;
          v21 = (UCHAR *)SkAllocatePool(1, 4096, 1346651478);
          v9 = v21;
          if ( v21 == nullptr )
          {
            v14 = -1073741670;
            goto LABEL_47;
          }
          memmove(v21, v10, 0x1000u);
          LOBYTE(v22) = 1;
          EnclaveThread = SkpsCreateEnclaveThread(v13, a2, (_DWORD)v10, v22, (__int64)&v30);
          v11 = v30;
          v14 = EnclaveThread;
          if ( EnclaveThread >= 0 )
          {
LABEL_40:
            v14 = SkmiCommitBasicEnclavePage(v13, v31, 0, (__int64)v10, v28);
            if ( v14 >= 0 )
            {
              *(_DWORD *)&pbInput[8] = a3;
              *(_DWORD *)&pbInput[12] = a4;
              *(_QWORD *)pbInput = a2 - v18;
              v14 = BCryptHashData(*(BCRYPT_HASH_HANDLE *)(*(_QWORD *)(v13 + 640) + 8LL), pbInput, 0x10u, 0);
              if ( v14 < 0
                || v9 != nullptr
                && (v14 = BCryptHashData(*(BCRYPT_HASH_HANDLE *)(*(_QWORD *)(v13 + 640) + 8LL), v9, 0x1000u, 0)) < 0 )
              {
                SkpCngDeleteHashContext(*(_QWORD *)(v13 + 640));
                SkFreePool(1);
                *(_QWORD *)(v13 + 640) = 0;
              }
              else if ( v11 != 0 )
              {
                LOBYTE(v24) = 1;
                SkeReadyEnclaveThread(v11, v24);
                v25 = *(_DWORD *)(v11 + 168);
                v11 = 0;
                *v32 = v25;
              }
            }
          }
LABEL_47:
          if ( v29 != 0 )
          {
            SkiAttachProcess(v29);
            SkmiUnlockVad(v13 + 480);
          }
          if ( v10 == nullptr )
            goto LABEL_54;
          goto LABEL_50;
        case 4:
          if ( (_DWORD)v28 != 4 )
            goto LABEL_7;
          break;
        case 5:
          if ( (unsigned int)(v28 - 2) > 1 )
            goto LABEL_7;
          goto LABEL_15;
        default:
LABEL_13:
          v14 = -1073741811;
          goto LABEL_56;
      }
    }
    if ( a5 == 0 )
      goto LABEL_13;
    goto LABEL_19;
  }
  return result;
}


// ==================== 0x14005a840: SkmmLoadEnclaveModule ====================
__int64 __fastcall SkmmLoadEnclaveModule(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 result; // rax
  __int64 v13; // r14
  int LockedVad; // esi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  int v17; // r8d
  __int64 v18; // rdi
  __int64 v19; // rdi
  int v20; // edx
  __int64 v21; // rbx
  _DWORD *v22; // r14
  int v23; // edx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rbx
  volatile signed __int64 *v27; // rbx
  unsigned int v28; // edi
  __int64 v29; // r9
  volatile signed __int64 *v30; // rdx
  __int64 i; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned int v34; // eax
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rbx
  int v37; // r8d
  __int64 PteTrace; // rax
  unsigned __int64 v39; // r10
  __int64 v40; // r14
  PVOID *v41; // rsi
  ULONG v42; // edx
  ULONG v43; // ecx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // r8d
  unsigned __int64 v49; // rax
  _QWORD *StackBase; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  char v53; // al
  __int64 v54; // rcx
  unsigned __int64 *v55; // rdx
  unsigned __int64 v56; // r14
  __int64 DataTraceEntry; // rcx
  volatile signed __int64 *v58; // r8
  signed __int64 v59; // r9
  signed __int64 v60; // rax
  unsigned __int64 v61; // rsi
  __int64 v62; // rax
  PVOID *v63; // rdi
  ULONG v64; // edx
  ULONG v65; // ecx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 HyperspacePte; // r14
  unsigned __int64 v72; // rbx
  int v73; // r8d
  __int64 v74; // rax
  PVOID *v75; // rsi
  ULONG v76; // edx
  ULONG v77; // ecx
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rcx
  _QWORD *v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rbx
  int v86; // r8d
  __int64 v87; // rax
  __int64 v88; // rsi
  PVOID *v89; // rbx
  ULONG v90; // edx
  ULONG v91; // ecx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rcx
  unsigned __int64 v97; // rbx
  __int64 v98; // rdi
  __int64 v99; // rbx
  __int64 v100; // rbx
  void *Pool; // rax
  __int64 v102; // rdi
  _BYTE *v103; // r8
  _DWORD *v104; // rcx
  _DWORD *v105; // rdx
  char v106; // al
  _QWORD *v107; // rdx
  __int64 v108; // rcx
  _QWORD *v109; // r8
  int v110; // [rsp+30h] [rbp-1D8h]
  char v111; // [rsp+34h] [rbp-1D4h]
  unsigned __int64 v112; // [rsp+38h] [rbp-1D0h]
  unsigned __int64 v113; // [rsp+40h] [rbp-1C8h]
  __int64 v114; // [rsp+48h] [rbp-1C0h] BYREF
  unsigned int v115; // [rsp+50h] [rbp-1B8h]
  __int64 v116; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v117; // [rsp+60h] [rbp-1A8h]
  volatile signed __int64 *v118; // [rsp+68h] [rbp-1A0h]
  __int64 v119; // [rsp+70h] [rbp-198h] BYREF
  __int64 v120; // [rsp+78h] [rbp-190h]
  int v121[2]; // [rsp+80h] [rbp-188h]
  unsigned int v122; // [rsp+88h] [rbp-180h] BYREF
  int v123[2]; // [rsp+90h] [rbp-178h]
  __int64 v124; // [rsp+98h] [rbp-170h]
  __int64 v125; // [rsp+A0h] [rbp-168h]
  _DWORD *v126; // [rsp+A8h] [rbp-160h]
  __int64 v127; // [rsp+B0h] [rbp-158h]
  ULONG v128; // [rsp+B8h] [rbp-150h] BYREF
  ULONG v129; // [rsp+BCh] [rbp-14Ch] BYREF
  ULONG v130; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v131; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v132; // [rsp+D0h] [rbp-138h] BYREF
  ULONG BackTraceHash; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v134; // [rsp+E0h] [rbp-128h]
  _QWORD v135[2]; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v136; // [rsp+F8h] [rbp-110h]
  _QWORD v137[2]; // [rsp+100h] [rbp-108h] BYREF
  __int64 v138; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v139; // [rsp+118h] [rbp-F0h]
  __int64 v140; // [rsp+120h] [rbp-E8h]
  __int64 v141; // [rsp+128h] [rbp-E0h]
  _BYTE *v142; // [rsp+130h] [rbp-D8h]
  _DWORD *v143; // [rsp+138h] [rbp-D0h]
  _DWORD *v144; // [rsp+140h] [rbp-C8h]
  __int64 v145; // [rsp+148h] [rbp-C0h]
  __int64 v146; // [rsp+150h] [rbp-B8h]
  __int64 v147; // [rsp+158h] [rbp-B0h] BYREF
  __int64 Config; // [rsp+160h] [rbp-A8h]
  _DWORD v149[20]; // [rsp+170h] [rbp-98h] BYREF
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+0h]

  v127 = a4;
  v125 = a3;
  *(_QWORD *)v121 = a2;
  v137[1] = a3;
  v142 = a7;
  v143 = a8;
  v145 = (__int64)a8;
  v144 = a9;
  v146 = (__int64)a9;
  v116 = 0;
  memset_0(v149, 0, sizeof(v149));
  v131 = 0;
  v141 = 0;
  v147 = 0;
  v122 = 0;
  v10 = 0;
  v117 = 0;
  v112 = 0;
  v114 = 0;
  *(_QWORD *)v123 = 0;
  v132 = 0;
  v11 = 0;
  v124 = 0;
  v119 = 0;
  result = SkmiReferenceEnclaveByHandle(a1, &v116);
  if ( (int)result < 0 )
    return result;
  v13 = v116;
  if ( *(_BYTE *)(v116 + 316) != 0 )
  {
    SkReleaseRundownProtection(v116 + 80);
    return 3221225659LL;
  }
  SkmiLockVad(v116 + 480);
  RtlAcquireSRWLockShared(v13 + 584);
  if ( *(int *)(v13 + 616) > 0 )
  {
    LockedVad = -1073741791;
    v110 = -1073741791;
LABEL_6:
    v15 = 0;
    LODWORD(v16) = 0;
    goto LABEL_119;
  }
  LockedVad = SkmmMapDataTransfer(a5, a6, 131073, &v132, 0);
  v110 = LockedVad;
  if ( LockedVad < 0 )
    goto LABEL_6;
  LOBYTE(v17) = 1;
  LockedVad = SkobReferenceObjectByHandle(v127, 0, v17, (unsigned int)&SkmiImageType, (__int64)&v114, 0);
  v110 = LockedVad;
  if ( LockedVad < 0 )
  {
LABEL_11:
    v10 = 0;
    goto LABEL_6;
  }
  v18 = v114;
  LockedVad = SkmiLockImageShared(v114);
  v110 = LockedVad;
  if ( LockedVad < 0 )
  {
    SkobDereferenceObject(v18);
    v114 = 0;
    goto LABEL_11;
  }
  if ( v114 == *(_QWORD *)(PsIumSystemProcess + 152) || v114 == SkpspEnclaveInfo && *(_QWORD *)(v13 + 592) != 0 )
  {
    LockedVad = -1073741411;
LABEL_14:
    v110 = LockedVad;
    goto LABEL_11;
  }
  v19 = v114;
  if ( (*(_DWORD *)(v114 + 156) & 8) == 0 || (*(_DWORD *)v114 & 0x40) != 0 )
  {
    LockedVad = -1073741701;
    goto LABEL_14;
  }
  v15 = *(_QWORD *)v121 >> 12;
  v113 = *(_QWORD *)v121 >> 12;
  v126 = (_DWORD *)(v114 + 4);
  v16 = *(unsigned int *)(v114 + 4) + (*(_QWORD *)v121 >> 12) - 1LL;
  v112 = v16;
  v135[1] = v16;
  if ( (v121[0] & 0xFFF) != 0
    || v16 < v15
    || (v20 = *(_DWORD *)(v13 + 512), v16 > (*(unsigned int *)(v13 + 508) | ((unsigned __int64)(v20 & 0xFFF000) << 20)))
    || v15 < (*(unsigned int *)(v13 + 504) | ((unsigned __int64)(v20 & 0xFFF) << 32)) )
  {
    LockedVad = -1073741800;
    v110 = -1073741800;
    v10 = 0;
    goto LABEL_119;
  }
  LockedVad = SkmiLockImageShared(v114);
  v110 = LockedVad;
  if ( LockedVad < 0 )
  {
    v10 = 0;
    goto LABEL_118;
  }
  v21 = SkiAttachProcess(PsIumSystemProcess);
  v22 = v126;
  v110 = SkmiMapImageInProcess(PsIumSystemProcess, v19, v125, 0, *v126, 1);
  SkiAttachProcess(v21);
  v124 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 136));
  LockedVad = v110;
  if ( v110 >= 0 )
  {
    *(_QWORD *)v123 = v125;
    v120 = v125;
    v23 = *v22 << 12;
    v24 = v114;
    v25 = *(_QWORD *)(v114 + 40);
    v140 = *(_QWORD *)v121 - v25;
    v139 = v25 - *(_QWORD *)(v114 + 32);
    LockedVad = SkmiCreateLockedVad(v121[0], v23, 0, 80, (__int64)&v119);
    v110 = LockedVad;
    if ( LockedVad >= 0 )
    {
      v26 = v119;
      *(_QWORD *)(v119 + 72) = 0;
      *(_QWORD *)(v26 + 48) = *(_QWORD *)(v26 + 48) & 0xFF7F8FFFFFFFFFFFuLL | 0x80000000000000LL;
      *(_QWORD *)(v26 + 56) = v24;
      SkobReferenceObject(v24);
      v13 = v116;
      if ( (unsigned int)SkmiTryInsertVad(v116, v26) == 0 )
      {
        LockedVad = -1073741800;
        v110 = -1073741800;
        SkmiUnlockAndDereferenceVad(v26);
        v119 = 0;
LABEL_28:
        v10 = 0;
        goto LABEL_117;
      }
      LockedVad = SkmiCaptureEnclaveModuleInformation(v119, v132, &v131);
      v110 = LockedVad;
      if ( LockedVad < 0 )
        goto LABEL_116;
      v27 = *(volatile signed __int64 **)(v114 + 8);
      v118 = v27;
      v28 = *v126;
      LODWORD(v126) = v28;
      v29 = 0;
      if ( v28 != 0 )
      {
        v30 = v27;
        for ( i = v28; i != 0; --i )
        {
          v32 = v29 + 1;
          if ( *v30 == 0 )
            v32 = v29;
          v29 = v32;
          ++v30;
        }
        v117 = v32;
      }
      if ( (int)SkmiChargeCommitment(v13, v29) < 0 )
      {
        v10 = 0;
        LockedVad = -1073741801;
        v110 = -1073741801;
        goto LABEL_117;
      }
      v124 = SkiAttachProcess(v13);
      v127 = v124;
      v137[0] = 8194;
      SKMI_SWIZZLE_INVALID_PTE(v137);
      LockedVad = SkmiCommitVirtualPageTables(v13, v113, v112, v137[0]);
      v110 = LockedVad;
      if ( LockedVad < 0 )
        goto LABEL_116;
      v33 = *(_QWORD *)v121;
      v11 = ((*(_QWORD *)v121 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v136 = v11;
      v34 = 0;
      v115 = 0;
      if ( v28 != 0 )
      {
        do
        {
          _m_prefetchw((const void *)v27);
          v35 = *v27;
          if ( *v27 != 0 )
          {
            v36 = *(_QWORD *)v11;
            if ( (*(_QWORD *)v11 & 1) == 0 && (v36 & 2) != 0 && (v36 & 0x800) == 0 )
            {
              if ( (*(_QWORD *)v11 & 0x7000LL) == 0x2000 )
              {
                v138 = 12290;
                SKMI_SWIZZLE_INVALID_PTE(&v138);
                v36 = v35 & 0x3E0 | v138 & 0xFFFFFFFFFFFFFC1FuLL;
                PteTrace = SkmiGetPteTrace(0, v11, v37, v35 & 0x3E0 | v138 & 0xFFFFFC1F, *(_QWORD *)v11);
                v40 = PteTrace;
                if ( PteTrace != 0 )
                {
                  BackTraceHash = 0;
                  v41 = (PVOID *)(PteTrace + 32);
                  memset_0((void *)(PteTrace + 32), 0, 0x40u);
                  if ( (SkmiFlags & 0x400000) != 0
                    && KeGetPcr()->NtTib.StackBase != nullptr
                    && RtlCaptureStackBackTrace(v43, v42, v41, &BackTraceHash) == 0 )
                  {
                    *(_QWORD *)(v40 + 40) = retaddr;
                    *v41 = (PVOID)SkmiGetInstructionPointer(v45, v44, v46, v47);
                  }
                  v39 = 0xFFFFF6FB7DBED800uLL;
                }
                v48 = SkiKvaShadowMode;
                v49 = v36;
                if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL && v11 < v39 )
                {
                  StackBase = KeGetPcr()->NtTib.StackBase;
                  v51 = StackBase != nullptr ? StackBase[10] : 0LL;
                  v52 = *(_QWORD *)(v51 + 216);
                  v49 = v36;
                  if ( v52 != 0 )
                  {
                    *(_QWORD *)(v52 + 8 * ((v11 >> 3) & 0x1FF)) = v36;
                    v49 = v36;
                    if ( v48 != 2 && (v36 & 1) != 0 )
                      v49 = v36 | 0x8000000000000000uLL;
                  }
                }
                *(_QWORD *)v11 = v49;
                v33 = *(_QWORD *)v121;
              }
              v34 = v115;
            }
            if ( (v35 & 8) == 0 )
            {
              v13 = v116;
              while ( 1 )
              {
                if ( (v36 & 1) == 0 )
                {
                  LockedVad = SkmmAccessFault(0, v33, 0);
                  v110 = LockedVad;
                  if ( LockedVad < 0 )
                    break;
                }
                v53 = SkAcquireSpinLockExclusive(v13 + 8);
                v111 = v53;
                v36 = *(_QWORD *)v11;
                if ( (*(_QWORD *)v11 & 1) != 0 )
                {
                  SkmiPushDataTraceState(v114, &v122);
                  v55 = (unsigned __int64 *)v118;
                  while ( (v35 & 2) != 0 )
                  {
LABEL_81:
                    _mm_pause();
                    v35 = *v55;
                  }
                  while ( (v35 & 1) != 0 )
                  {
                    v56 = v35;
                    DataTraceEntry = SkmiAllocateDataTraceEntry(0, v118, v118, v35 | 2);
                    v60 = _InterlockedCompareExchange64(v58, v59, v35);
                    v61 = v60;
                    if ( DataTraceEntry != 0 && v60 == v35 )
                    {
                      v62 = SkmiGetPteTrace(DataTraceEntry, (_DWORD)v58, (_DWORD)v58, v59, v35);
                      v134 = v62;
                      if ( v62 != 0 )
                      {
                        v130 = 0;
                        v63 = (PVOID *)(v62 + 32);
                        memset_0((void *)(v62 + 32), 0, 0x40u);
                        if ( (SkmiFlags & 0x400000) != 0
                          && KeGetPcr()->NtTib.StackBase != nullptr
                          && RtlCaptureStackBackTrace(v65, v64, v63, &v130) == 0 )
                        {
                          v69 = v134;
                          *(_QWORD *)(v134 + 40) = retaddr;
                          *v63 = (PVOID)SkmiGetInstructionPointer(v69, v66, v67, v68);
                        }
                      }
                    }
                    v35 = v61;
                    if ( v61 == v56 )
                    {
                      if ( (v61 & 1) != 0 )
                      {
                        HyperspacePte = SkmiGetHyperspacePte();
                        v72 = v36 & 0xFFFFFFFFFF000LL | 0x8000000000000063uLL;
                        v74 = SkmiGetPteTrace(0, HyperspacePte, v73, v72, *(_QWORD *)HyperspacePte);
                        v134 = v74;
                        if ( v74 != 0 )
                        {
                          v128 = 0;
                          v75 = (PVOID *)(v74 + 32);
                          memset_0((void *)(v74 + 32), 0, 0x40u);
                          if ( (SkmiFlags & 0x400000) != 0
                            && KeGetPcr()->NtTib.StackBase != nullptr
                            && RtlCaptureStackBackTrace(v77, v76, v75, &v128) == 0 )
                          {
                            v81 = v134;
                            *(_QWORD *)(v134 + 40) = retaddr;
                            *v75 = (PVOID)SkmiGetInstructionPointer(v81, v78, v79, v80);
                          }
                        }
                        if ( (unsigned __int64)HyperspacePte >= 0xFFFFF6FB7DBED000uLL
                          && (unsigned __int64)HyperspacePte < 0xFFFFF6FB7DBED800uLL )
                        {
                          v82 = KeGetPcr()->NtTib.StackBase;
                          v83 = v82 != nullptr ? v82[10] : 0LL;
                          v84 = *(_QWORD *)(v83 + 216);
                          if ( v84 != 0 )
                            *(_QWORD *)(v84 + 8 * ((HyperspacePte >> 3) & 0x1FF)) = v72;
                        }
                        *(_QWORD *)HyperspacePte = v72;
                        v85 = HyperspacePte << 25 >> 16;
                        v120 = v85;
                        SkmiCopyPage((v35 >> 12) & 0xFFFFFFFFFFLL, v85);
                        v87 = SkmiGetPteTrace(0, (_DWORD)v118, v86, *(_DWORD *)v118 & 0xFFFFFFFD, *v118);
                        v88 = v87;
                        if ( v87 != 0 )
                        {
                          v129 = 0;
                          v89 = (PVOID *)(v87 + 32);
                          memset_0((void *)(v87 + 32), 0, 0x40u);
                          if ( (SkmiFlags & 0x400000) != 0
                            && KeGetPcr()->NtTib.StackBase != nullptr
                            && RtlCaptureStackBackTrace(v91, v90, v89, &v129) == 0 )
                          {
                            *(_QWORD *)(v88 + 40) = retaddr;
                            *v89 = (PVOID)SkmiGetInstructionPointer(v93, v92, v94, v95);
                          }
                          LODWORD(v85) = v120;
                        }
                        _InterlockedAnd64(v118, 0xFFFFFFFFFFFFFFFDuLL);
                        SkmiPopDataTraceState(v122);
                        if ( (v35 & 0x400) != 0 )
                          SkmiApplyRelocations(v114, v115, v85, v140, v139, 2);
                        SkmiReleaseHyperspacePte(HyperspacePte);
                        v13 = v116;
                        *(_DWORD *)(v116 + 8) = 0;
                        LOBYTE(v96) = v111;
                        SkeLowerIrql(v96);
                        v27 = v118;
                        v33 = *(_QWORD *)v121;
                        v34 = v115;
                        goto LABEL_108;
                      }
                      break;
                    }
                    if ( (v61 & 2) != 0 )
                    {
                      v55 = (unsigned __int64 *)v118;
                      goto LABEL_81;
                    }
                  }
                  SkmiPopDataTraceState(v122);
                  v13 = v116;
                  *(_DWORD *)(v116 + 8) = 0;
                  LOBYTE(v70) = v111;
                  SkeLowerIrql(v70);
                  SkiAttachProcess(PsIumSystemProcess);
                  LockedVad = SkmmAccessFault(0, v123[0], 0);
                  v110 = LockedVad;
                  SkiAttachProcess(v13);
                  if ( LockedVad < 0 )
                    break;
                  v27 = v118;
                  v33 = *(_QWORD *)v121;
                  v34 = v115;
                  goto LABEL_109;
                }
                v13 = v116;
                *(_DWORD *)(v116 + 8) = 0;
                LOBYTE(v54) = v53;
                SkeLowerIrql(v54);
                LODWORD(v33) = v121[0];
              }
LABEL_116:
              v10 = v117;
LABEL_117:
              v15 = v113;
LABEL_118:
              LODWORD(v16) = v112;
              goto LABEL_119;
            }
            v27 = v118;
          }
          v13 = v116;
LABEL_108:
          v33 += 4096;
          *(_QWORD *)v121 = v33;
          *(_QWORD *)v123 += 4096LL;
          v120 = *(_QWORD *)v123;
          v118 = ++v27;
          v11 += 8;
          v136 = v11;
          v115 = ++v34;
LABEL_109:
          ;
        }
        while ( v34 < (unsigned int)v126 );
      }
      v97 = v113 << 12;
      v98 = v131;
      LockedVad = SkciQueryImageUniqueID(*(_QWORD *)(v114 + 144), v131 + 40);
      v110 = LockedVad;
      if ( LockedVad < 0 )
        goto LABEL_116;
      LockedVad = SkciQueryImageAuthorID(*(_QWORD *)(v114 + 144), v98 + 72);
      v110 = LockedVad;
      if ( LockedVad < 0 )
        goto LABEL_116;
      LockedVad = RtlGetImageEnclaveConfig(v97, v149);
      v110 = LockedVad;
      if ( LockedVad < 0 )
        goto LABEL_116;
      if ( (v149[19] & 0xFFFFFFFE) != 0 )
        goto LABEL_114;
      *(_OWORD *)(v98 + 104) = *(_OWORD *)&v149[6];
      *(_OWORD *)(v98 + 120) = *(_OWORD *)&v149[10];
      *(_DWORD *)(v98 + 136) = v149[15];
      if ( *(_QWORD *)(v13 + 576) == 0 )
      {
        if ( (v149[19] & 1) == 0 )
        {
          *(_QWORD *)(v13 + 152) = 0;
LABEL_114:
          LockedVad = -1073741701;
LABEL_115:
          v110 = LockedVad;
          goto LABEL_116;
        }
        Pool = (void *)SkAllocatePool(1, 80, 1715692883);
        *(_QWORD *)(v13 + 576) = Pool;
        if ( Pool == nullptr )
        {
          LockedVad = -1073741670;
          goto LABEL_115;
        }
        qmemcpy(Pool, v149, 80);
        *(_QWORD *)(v13 + 152) = v114;
        *(_QWORD *)(v13 + 160) = v97;
      }
      if ( v114 == SkpspEnclaveInfo )
        *(_QWORD *)(v13 + 592) = v97;
      v135[0] = 0;
      RtlImageNtHeaderEx(1, v97, 0, v135);
      v102 = v135[0];
      v141 = v135[0];
      if ( _bittest16((const signed __int16 *)(v135[0] + 94LL), 0xEu) )
      {
        Config = LdrImageDirectoryEntryToLoadConfig(v97);
        if ( (*(_DWORD *)(Config + 144) & 0x100) != 0 )
        {
          v103 = v142;
          *v142 = 0;
          v104 = v143;
          *v143 = 0;
          v105 = v144;
          *v144 = 0;
          if ( (*(_DWORD *)v13 & 0x10) != 0 )
          {
            *v104 = *(_DWORD *)(v102 + 12);
            *v105 = *(_DWORD *)(v102 + 16);
            *v103 = 1;
          }
          v15 = v113;
          if ( _InterlockedIncrement((volatile signed __int32 *)(v119 + 36)) <= 1 )
            __fastfail(0xEu);
          v13 = v116;
          v106 = SkAcquireSpinLockExclusive(v116 + 104);
          v107 = (_QWORD *)(v131 + 24);
          v108 = v13 + 552;
          v109 = *(_QWORD **)(v13 + 560);
          if ( *v109 != v13 + 552 )
            __fastfail(3u);
          *v107 = v108;
          v107[1] = v109;
          *v109 = v107;
          *(_QWORD *)(v13 + 560) = v107;
          *(_DWORD *)(v13 + 104) = 0;
          LOBYTE(v108) = v106;
          SkeLowerIrql(v108);
          SkmiUnlockAndDereferenceVad(v119);
          v119 = 0;
          v11 = 0;
          v10 = 0;
          LockedVad = 0;
          v110 = 0;
          goto LABEL_118;
        }
        LockedVad = -1073741701;
        v110 = -1073741701;
        v10 = v117;
        v15 = v113;
        LODWORD(v16) = v112;
      }
      else
      {
        LockedVad = -1073741701;
        v110 = -1073741701;
        v10 = v117;
        v15 = v113;
        LODWORD(v16) = v112;
      }
LABEL_119:
      if ( v11 != 0 )
      {
        SkmiInvalidateVirtualPageRange(v13, v119, v15, v16, 0, (__int64)&v147);
        SkmiFreeVirtualPageTables(v13, v15, v112, 0);
      }
      if ( v10 != 0 )
        SkmiReturnCommitment(v13);
      v99 = v119;
      if ( v119 != 0 )
      {
        SkmiDeleteVad(v13, v119);
        SkmiUnlockAndDereferenceVad(v99);
      }
      if ( v114 != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v114 + 136));
        SkobDereferenceObject(v114);
        v13 = v116;
        LockedVad = v110;
      }
      if ( v124 != 0 )
        SkiAttachProcess(v124);
      SkReleasePushLockShared(v13 + 584);
      SkmiUnlockVad(v13 + 480);
      SkReleaseRundownProtection(v13 + 80);
      if ( v132 != 0 )
        SkmmUnmapDataTransfer(v132);
      if ( *(_QWORD *)v123 != 0 )
      {
        v100 = SkiAttachProcess(PsIumSystemProcess);
        SkmiUnmapViewOfSection(v125, 0, 2);
        SkiAttachProcess(v100);
      }
      return (unsigned int)LockedVad;
    }
  }
  v13 = v116;
  goto LABEL_28;
}


// ==================== 0x14005b88c: SkmmProtectBasicEnclavePageRange ====================
__int64 __fastcall SkmmProtectBasicEnclavePageRange(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r15
  int v10; // edx
  int ProtectionMask; // eax
  unsigned int v12; // ebx
  int v13; // r13d
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rcx
  _QWORD *ValidPteAddress; // rcx
  __int64 v19; // rsi
  __int64 v20; // r15
  int v21; // r12d
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  _BYTE v28[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+150h] [rbp+50h]
  char v30; // [rsp+154h] [rbp+54h]
  char v31; // [rsp+155h] [rbp+55h]
  char v32; // [rsp+1A0h] [rbp+A0h]

  memset_0(v28, 0, 0x108u);
  if ( (((unsigned __int16)a2 | (unsigned __int16)a3) & 0xFFF) != 0 )
    return 3221225485LL;
  v8 = a2 >> 12;
  v9 = (a3 >> 12) + (a2 >> 12) - 1;
  if ( v9 >= a2 >> 12 )
  {
    v10 = a1[128];
    if ( v8 >= ((unsigned int)a1[126] | ((unsigned __int64)(v10 & 0xFFF) << 32))
      && v9 <= ((unsigned int)a1[127] | ((unsigned __int64)(v10 & 0xFFF000) << 20)) )
    {
      ProtectionMask = SkmiMakeProtectionMask(a4);
      v12 = 0;
      v13 = ProtectionMask;
      if ( ProtectionMask == 0 )
        return 3221225541LL;
      SkmiLockVad(a1 + 120);
      v16 = a2 >> 12;
      v17 = 0;
      while ( v16 <= v9 )
      {
        ValidPteAddress = (_QWORD *)(-(__int64)((v17 & 0xFF8) != 0) & v17);
        if ( ValidPteAddress == nullptr )
          ValidPteAddress = (_QWORD *)SkmiGetValidPteAddress(a2, 0, v15, v16);
        if ( ValidPteAddress == nullptr || *ValidPteAddress == 0 )
        {
          v12 = 0xC000002D;
          goto LABEL_30;
        }
        v17 = (unsigned __int64)(ValidPteAddress + 1);
        ++v16;
      }
      if ( (unsigned __int8)SkpsBasicEnclaveThreadInRange(a1, a2, a2 + a3 - 1) != 0 )
      {
        v12 = 0xC0000018;
LABEL_30:
        SkmiUnlockVad(a1 + 120);
        return v12;
      }
      v19 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v32 = SkAcquireSpinLockExclusive(a1 + 2);
      v20 = v9 - v8 + 1;
      v31 = -1;
      v21 = 0;
      do
      {
        v22 = SkmiChangePageProtection((_DWORD)a1, 0, v19, v13, v21, (__int64)v28);
        LODWORD(v19) = v19 + 8;
        v21 = v22;
        --v20;
      }
      while ( v20 != 0 );
      if ( v30 != 0 )
      {
        LOBYTE(v23) = v31;
        ShvlFlushEntireTb(v23, a1, v24);
      }
      else if ( v29 != 0 )
      {
        v25 = 0;
        v27 = 0;
        v26 = 7;
        if ( v31 != -1 )
        {
          if ( (dword_1401396EC & 0x10000000) == 0 || ShvlpEnteredMinimalDispatchLoop != 0 )
            goto LABEL_27;
          v26 = (1 << (v31 + 8)) | 0x10 | 7LL;
        }
        ShvlpFlushPartialListTb(&v25, v29, v28);
      }
LABEL_27:
      if ( v21 != 0 )
        a1[44] = 0;
      LOBYTE(v23) = v32;
      a1[2] = 0;
      SkeLowerIrql(v23);
      goto LABEL_30;
    }
  }
  return 3221225496LL;
}


// ==================== 0x14005bafc: SkmmQueryEnclavePage ====================
__int64 __fastcall SkmmQueryEnclavePage(unsigned __int64 a1, _DWORD *a2)
{
  _QWORD *StackBase; // r8
  int v6; // edx
  char *v7; // rdi
  char v8; // bp
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 ValidPteAddress; // rax
  __int64 v12; // rdx
  int PageState; // ebx

  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    StackBase = (_QWORD *)StackBase[10];
  if ( (a1 & 0xFFF) != 0 )
    return 3221225485LL;
  v6 = *((_DWORD *)StackBase + 128);
  if ( a1 >> 12 < (*((unsigned int *)StackBase + 126) | ((unsigned __int64)(v6 & 0xFFF) << 32))
    || a1 >> 12 > (*((unsigned int *)StackBase + 127) | ((unsigned __int64)(v6 & 0xFFF000) << 20)) )
  {
    return 3221225496LL;
  }
  v7 = (char *)(StackBase + 1);
  v8 = SkAcquireSpinLockShared(StackBase + 1);
  ValidPteAddress = SkmiGetValidPteAddress(a1, 0, v9, v10);
  if ( ValidPteAddress != 0 )
    PageState = SkmiQueryPageState(ValidPteAddress);
  else
    PageState = 0;
  LOBYTE(v12) = v8;
  RtlpReleasePropStoreLockShared(v7, v12);
  if ( PageState == 0 )
    return 3221225517LL;
  *a2 = SkmiProtectToValue[PageState];
  return 0;
}


// ==================== 0x14005bc60: SkmmRestrictEnclaveAddressSpace ====================
__int64 __fastcall SkmmRestrictEnclaveAddressSpace(_DWORD *a1, char a2)
{
  _QWORD *StackBase; // rcx
  __int64 v5; // rcx
  int v6; // eax
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // r8
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v17; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-D0h]
  _BYTE v20[256]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+148h] [rbp+40h]
  char v22; // [rsp+14Ch] [rbp+44h]
  char v23; // [rsp+14Dh] [rbp+45h]

  memset_0(v20, 0, 0x108u);
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v5 = StackBase[18];
    if ( v5 != 0 )
      --*(_WORD *)(v5 + qword_140150160);
  }
  RtlAcquireSRWLockExclusive(a1 + 156);
  v6 = a1[155];
  if ( a2 == 0 )
  {
    a1[155] = v6 & 0xFFFFFFFE;
    goto LABEL_16;
  }
  if ( (v6 & 1) == 0 )
  {
    v23 = -1;
    v7 = SkAcquireSpinLockExclusive(a1 + 2);
    v8 = (unsigned int)a1[126];
    v9 = a1[128] & 0xFFF;
    a1[155] |= 1u;
    SkmiGetNextPteInRange(0xFFFFF68000000000uLL, 8 * (v8 | (v9 << 32)) - 0x98000000000LL, 1, v20);
    SkmiGetNextPteInRange(
      8 * ((unsigned int)a1[127] | ((unsigned __int64)(a1[128] & 0xFFF000) << 20)) - 0x98000000000LL,
      0xFFFFF6C000000000uLL,
      1,
      v20);
    if ( v22 != 0 )
    {
      LOBYTE(v10) = v23;
      ShvlFlushEntireTb(v10, a1, v11);
    }
    else if ( v21 != 0 )
    {
      v17 = 0;
      v19 = 0;
      v18 = 7;
      if ( v23 != -1 )
      {
        if ( (dword_1401396EC & 0x10000000) == 0 || ShvlpEnteredMinimalDispatchLoop != 0 )
          goto LABEL_14;
        v18 = (1 << (v23 + 8)) | 0x10 | 7LL;
      }
      ShvlpFlushPartialListTb(&v17, v21, v20);
    }
LABEL_14:
    LOBYTE(v10) = v7;
    a1[2] = 0;
    SkeLowerIrql(v10);
  }
LABEL_16:
  result = RtlReleaseSRWLockExclusive(a1 + 156);
  v14 = KeGetPcr()->NtTib.StackBase;
  if ( v14 != nullptr )
  {
    v15 = v14[18];
    if ( v15 != 0 )
    {
      result = qword_140150160;
      if ( (*(_WORD *)(qword_140150160 + v15))++ == 0xFFFF )
      {
        result = qword_140150170 + v14[17];
        if ( *(_QWORD *)(qword_140150170 + v15) != result )
        {
          result = qword_140150168;
          if ( *(_WORD *)(qword_140150168 + v15) == 0 )
            return SkiCheckForKernelApcDelivery(qword_140150170, v15, v13);
        }
      }
    }
  }
  return result;
}


// ==================== 0x14005be8c: SkmmTerminateEnclaveByPointer ====================
__int64 __fastcall SkmmTerminateEnclaveByPointer(__int64 a1)
{
  __int64 v1; // rdi

  v1 = a1 + 584;
  RtlAcquireSRWLockExclusive(a1 + 584);
  if ( *(int *)(a1 + 616) < 2 )
    *(_DWORD *)(a1 + 616) = 2;
  RtlReleaseSRWLockExclusive(v1);
  return SkeTerminateEnclave(a1, 0);
}


// ==================== 0x140062058: SkmiReleaseEnclavePageTable ====================
unsigned __int64 __fastcall SkmiReleaseEnclavePageTable(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int64 i; // rbx
  int v7; // r8d
  __int64 PteTrace; // rax
  int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // r15
  PVOID *v12; // r14
  ULONG v13; // edx
  ULONG v14; // ecx
  USHORT v15; // ax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  _QWORD *StackBase; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  unsigned __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BackTraceHash; // [rsp+78h] [rbp+10h] BYREF
  __int64 v29; // [rsp+80h] [rbp+18h]

  v29 = a3;
  v3 = a3;
  v4 = (*(_QWORD *)a2 >> 12) & 0xFFFFFFFFFFLL;
  v5 = a2;
  for ( i = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL; ; i = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
  {
    SkeCacheInvalidatePage(v5 << 25 >> 16);
    PteTrace = SkmiGetPteTrace(0, v5, v7, 0, *(_QWORD *)v5);
    v10 = 0;
    v11 = PteTrace;
    if ( PteTrace != 0 )
    {
      v12 = (PVOID *)(PteTrace + 32);
      BackTraceHash = 0;
      memset_0((void *)(PteTrace + 32), 0, (unsigned int)(v9 + 64));
      v10 = 0;
      if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
      {
        v15 = RtlCaptureStackBackTrace(v14, v13, v12, &BackTraceHash);
        v10 = 0;
        if ( v15 == 0 )
        {
          *(_QWORD *)(v11 + 40) = retaddr;
          *v12 = (PVOID)SkmiGetInstructionPointer(v17, v16, 0, v18);
        }
      }
      v3 = v29;
    }
    if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v5 < 0xFFFFF6FB7DBED800uLL )
    {
      StackBase = KeGetPcr()->NtTib.StackBase;
      if ( StackBase != nullptr )
        v20 = StackBase[10];
      else
        v20 = v10;
      v21 = *(_QWORD *)(v20 + 216);
      if ( v21 != 0 )
        *(_QWORD *)(v21 + 8 * ((v5 >> 3) & 0x1FF)) = v10;
    }
    *(_QWORD *)v5 = v10;
    SkmiBatchFlushSingleTb(v5 << 25 >> 16, a1);
    SkmiDeferFreePage(v4, v3);
    v5 = i;
    v4 = (*(_QWORD *)i >> 12) & 0xFFFFFFFFFFLL;
    v22 = *(_QWORD *)(8 * v4 - 0x180000000000LL);
    v23 = v22 - 1;
    v24 = (v22 ^ (v22 - 1)) & 0xFFFF000000000000uLL;
    result = 0xFFFFFFFFFFFFLL;
    *(_QWORD *)(8 * v4 - 0x180000000000LL) = v23 ^ v24;
    if ( (v23 & 0xFFFFFFFFFFFFLL) != 0 )
      break;
    result = 0xFFFFF6FB7DBEDF68uLL;
    if ( i == 0xFFFFF6FB7DBEDF68uLL )
      break;
  }
  return result;
}


// ==================== 0x140062850: SkmiConfigureEnclavePartition ====================
__int64 __fastcall SkmiConfigureEnclavePartition(_QWORD *a1)
{
  _QWORD *v2; // r14
  __int64 SystemPtes; // rdi
  __int64 v4; // rcx
  char v5; // r12
  unsigned int v6; // ebx
  __int64 v7; // rdx
  ULONG_PTR v8; // rbx
  unsigned __int64 v9; // rbx
  int v10; // r8d
  __int64 PteTrace; // rax
  __int64 v12; // r13
  PVOID *v13; // r15
  ULONG v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *StackBase; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // r9
  volatile signed __int32 *v23; // r8
  int v24; // r10d
  unsigned __int64 v25; // rcx
  ULONG BackTraceHash[4]; // [rsp+38h] [rbp-99h] BYREF
  _BYTE v28[44]; // [rsp+48h] [rbp-89h] BYREF
  unsigned int v29; // [rsp+74h] [rbp-5Dh]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-59h]
  unsigned int v31; // [rsp+88h] [rbp-49h] BYREF
  __int64 v32; // [rsp+90h] [rbp-41h]
  __int64 v33; // [rsp+98h] [rbp-39h]
  __int64 v34[11]; // [rsp+A0h] [rbp-31h] BYREF
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+5Fh]

  memset_0(v28, 0, 0x40u);
  memset_0(&v31, 0, 0x68u);
  v2 = &SkmiSystemPartition;
  if ( a1 != nullptr )
    v2 = a1;
  SystemPtes = SkmiAllocateSystemPtes(&SkmiSystemPtes, 1);
  v5 = SkAcquireSpinLockExclusive(v2 + 29);
  if ( v2[30] != 0 )
  {
LABEL_22:
    v6 = 0;
    goto LABEL_23;
  }
  if ( SystemPtes == 0 )
  {
    v6 = 0xC000009A;
    goto LABEL_23;
  }
  v33 = v2[3];
  HIWORD(v31) = 38;
  v32 = 1;
  v34[0] = (unsigned int)(12 * SkeNumberProcessors);
  SkCallNormalMode(&v31);
  v6 = v32;
  if ( (int)v32 >= 0 )
  {
    SkmmInitializeShortMdl(v28, v33, 88, v34);
    if ( (unsigned __int64)v29 + 88 > 0x1000 )
    {
      SKMI_SECURITY(44545, v7);
      BYTE1(v31) = 0;
      HIWORD(v31) = 38;
      v32 = 0;
      SkCallNormalMode(&v31);
      goto LABEL_23;
    }
    v8 = BugCheckParameter3;
    SkmiClaimPhysicalPage(BugCheckParameter3);
    v9 = ((word_140141AB8 & 1 | (16 * (v8 & 0xFFFFFFFFFFLL))) << 8) | 0x8000000000000063uLL;
    PteTrace = SkmiGetPteTrace(0, SystemPtes, v10, v9, *(_QWORD *)SystemPtes);
    v12 = PteTrace;
    if ( PteTrace != 0 )
    {
      BackTraceHash[0] = 0;
      v13 = (PVOID *)(PteTrace + 32);
      memset_0((void *)(PteTrace + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v4, v14, v13, BackTraceHash) == 0 )
      {
        *(_QWORD *)(v12 + 40) = retaddr;
        *v13 = (PVOID)SkmiGetInstructionPointer(v4, v15, v16, v17);
      }
    }
    if ( (unsigned __int64)SystemPtes >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)SystemPtes < 0xFFFFF6FB7DBED800uLL )
    {
      StackBase = KeGetPcr()->NtTib.StackBase;
      v4 = StackBase != nullptr ? StackBase[10] : 0LL;
      v19 = *(_QWORD *)(v4 + 216);
      if ( v19 != 0 )
        *(_QWORD *)(v19 + 8 * ((SystemPtes >> 3) & 0x1FF)) = v9;
    }
    *(_QWORD *)SystemPtes = v9;
    v2[31] = v33;
    v2[30] = v29 + (SystemPtes << 25 >> 16);
    SystemPtes = 0;
    goto LABEL_22;
  }
LABEL_23:
  LOBYTE(v4) = v5;
  *((_DWORD *)v2 + 58) = 0;
  SkeLowerIrql(v4);
  if ( SystemPtes != 0 )
  {
    LOBYTE(v20) = 1;
    v21 = (SystemPtes - SkmiSystemPtes) >> 3;
    v22 = v21 & 0x1F;
    v23 = (volatile signed __int32 *)(qword_140141C98 + 4 * ((unsigned __int64)(unsigned int)v21 >> 5));
    if ( (unsigned __int64)(v22 + 1) > 0x20 )
    {
      if ( (v21 & 0x1F) == 0 )
        goto LABEL_31;
      v24 = v21 & 0x1F;
      _InterlockedAnd(v23++, ~(((1 << (32 - v24)) - 1) << v22));
      v20 = 1LL - (unsigned int)(32 - v24);
      if ( v20 >= 0x20 )
      {
        v25 = v20 >> 5;
        v20 += -32LL * (v20 >> 5);
        do
        {
          *v23++ = 0;
          --v25;
        }
        while ( v25 != 0 );
      }
      if ( v20 != 0 )
LABEL_31:
        _InterlockedAnd(v23, -1 << v20);
    }
    else
    {
      _InterlockedAnd(v23, ~(1 << v22));
    }
  }
  return v6;
}


// ==================== 0x140062d08: SkmiObtainEnclaveContainerPage ====================
ULONG_PTR __fastcall SkmiObtainEnclaveContainerPage(__int64 a1)
{
  __int64 v2; // rcx
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter3 = 0;
  if ( *(_BYTE *)(a1 + 184) == 0 || (unsigned int)SkmiAllocateDeferredFreePage(a1, &BugCheckParameter3) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 240);
    BugCheckParameter4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 4));
    if ( (unsigned int)BugCheckParameter4 >= 8 )
      SkeBugCheckEx(0x1Au, 0x56534Du, 0x1749Au, *(_QWORD *)(a1 + 248), BugCheckParameter4);
    BugCheckParameter3 = *(_QWORD *)(v2 + 8 * BugCheckParameter4 + 24);
    SkmiSecurePhysicalPages((ULONG_PTR)&BugCheckParameter3);
    SkmiZeroSinglePage(BugCheckParameter3);
  }
  return BugCheckParameter3;
}


// ==================== 0x14007598c: SkmiCompleteEnclaveContainerFault ====================
__int64 __fastcall SkmiCompleteEnclaveContainerFault(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  __int64 v7; // r13
  __int64 v8; // rax
  bool v9; // cf
  __int64 v10; // rax
  unsigned __int64 v12; // rcx
  int v13; // edx
  unsigned __int64 *v14; // r8
  char v15; // al
  __int64 v16; // rcx
  char v17; // r9
  unsigned int v18; // edx
  __int128 *v19; // r8
  __int64 v20; // rax
  unsigned int v21; // r14d
  ULONG_PTR v22; // r12
  unsigned int v23; // ebx
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned __int64 v26; // rsi
  __int64 v27; // r15
  unsigned __int64 v28; // rbx
  ULONG_PTR v29; // rax
  int v30; // r8d
  __int64 PteTrace; // rax
  unsigned __int64 v32; // r10
  __int64 v33; // r11
  PVOID *v34; // r13
  ULONG v35; // edx
  ULONG v36; // ecx
  USHORT v37; // ax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  int v42; // r9d
  unsigned __int64 v43; // rax
  _QWORD *StackBase; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // r14
  PVOID *v51; // rsi
  ULONG v52; // edx
  ULONG v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  int v58; // r8d
  _QWORD *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  _QWORD *v62; // rax
  ULONG_PTR v63; // rsi
  __int64 v64; // rax
  unsigned __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // r15
  PVOID *v68; // r14
  ULONG v69; // edx
  ULONG v70; // ecx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  int v75; // r8d
  _QWORD *v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r14
  int v80; // r8d
  unsigned int v81; // edx
  __int64 v82; // rdi
  __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // r15
  PVOID *v86; // rsi
  ULONG v87; // edx
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // r9
  int v91; // r8d
  _QWORD *v92; // rax
  __int64 v93; // rdx
  char v94; // [rsp+30h] [rbp-89h]
  ULONG v95; // [rsp+34h] [rbp-85h] BYREF
  ULONG v96[2]; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v97; // [rsp+40h] [rbp-79h]
  ULONG_PTR v98; // [rsp+48h] [rbp-71h]
  ULONG BackTraceHash; // [rsp+50h] [rbp-69h] BYREF
  ULONG v100; // [rsp+54h] [rbp-65h] BYREF
  __int64 v101; // [rsp+58h] [rbp-61h]
  __int64 v102; // [rsp+60h] [rbp-59h]
  __int64 v103; // [rsp+68h] [rbp-51h]
  __int64 v104; // [rsp+70h] [rbp-49h] BYREF
  __int64 v105; // [rsp+78h] [rbp-41h]
  _QWORD v106[3]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v107; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v108; // [rsp+A8h] [rbp-11h]
  _QWORD v109[3]; // [rsp+B0h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  v105 = a1;
  *(_QWORD *)v96 = a2;
  v108 = nullptr;
  v5 = *(_QWORD *)(a1 + 568);
  v7 = a2;
  v8 = *(_QWORD *)(a4 + 48) & 0x20000000000000LL;
  v101 = v5;
  v9 = v8 != 0;
  v10 = *(_QWORD *)(a4 + 24);
  v107 = 0;
  v95 = v9 ? 4 : 1;
  if ( *(_QWORD *)(v5 + 184) != v10 )
    return 3221225494LL;
  v12 = a3;
  v13 = 3;
  v14 = v109;
  do
  {
    --v14;
    v12 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *v14 = v12;
    --v13;
  }
  while ( v13 != 0 );
  v15 = SkAcquireSpinLockExclusive(v5 + 8);
  v16 = *(_QWORD *)(a4 + 24);
  v17 = v15;
  v94 = v15;
  if ( *(_QWORD *)(v5 + 184) != v16 )
  {
LABEL_17:
    v23 = 0xC0000016;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v18 = 0;
    v19 = &v107;
    do
    {
      if ( (**(_BYTE **)v19 & 1) == 0 )
        break;
      ++v18;
      v19 = (__int128 *)((char *)v19 + 8);
    }
    while ( v18 < 3 );
    v20 = *(_QWORD *)(v7 + 240);
    v21 = 3 - v18;
    if ( v18 == 3 )
      break;
    while ( _interlockedbittestandset((volatile signed __int32 *)v20, 0) )
      _mm_pause();
    if ( *(_DWORD *)(v20 + 4) >= v21 )
      break;
    LOBYTE(v16) = v17;
    **(_DWORD **)(v7 + 240) = 0;
    *(_DWORD *)(v5 + 8) = 0;
    SkeLowerIrql(v16);
    SkmiReplenishPartitionPages(v7, v21);
    v17 = SkAcquireSpinLockExclusive(v5 + 8);
    v94 = v17;
    if ( *(_QWORD *)(v5 + 184) != *(_QWORD *)(a4 + 24) )
      goto LABEL_17;
  }
  v22 = *(_QWORD *)(a4 + 48) & 0xFFFFFFFFFFFFFLL;
  if ( (unsigned int)SkmiIncrementSharedPageReferenceCount(v22) != 0 )
  {
    v24 = 0;
    v25 = 0;
    v97 = 0;
    v102 = 0;
    v26 = *(_QWORD *)(v101 + 64) >> 12;
    do
    {
      v27 = *(_QWORD *)((char *)&v107 + v25);
      v28 = *(_QWORD *)v27;
      if ( *(_QWORD *)v27 != 0 )
      {
        v26 = (v28 >> 12) & 0xFFFFFFFFFFLL;
      }
      else
      {
        v29 = SkmiObtainEnclaveContainerPage(v7);
        v98 = v29;
        if ( --v21 == 0 )
          **(_DWORD **)(v7 + 240) = 0;
        v28 = ((v29 & 0xFFFFFFFFFFLL) << 12) | 0x67;
        PteTrace = SkmiGetPteTrace(0, v27, v30, ((_DWORD)v29 << 12) | 0x67u, *(_QWORD *)v27);
        v103 = PteTrace;
        if ( PteTrace != 0 )
        {
          BackTraceHash = v33;
          v34 = (PVOID *)(PteTrace + 32);
          memset_0((void *)(PteTrace + 32), 0, 0x40u);
          v33 = 0;
          if ( (SkmiFlags & 0x400000) != 0 && KeGetPcr()->NtTib.StackBase != nullptr )
          {
            v37 = RtlCaptureStackBackTrace(v36, v35, v34, &BackTraceHash);
            v33 = 0;
            if ( v37 == 0 )
            {
              v41 = v103;
              *(_QWORD *)(v103 + 40) = retaddr;
              *v34 = (PVOID)SkmiGetInstructionPointer(v41, v38, v39, v40);
            }
          }
          v32 = v98;
          v7 = *(_QWORD *)v96;
        }
        v42 = SkiKvaShadowMode;
        v43 = v28;
        if ( (unsigned __int64)v27 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v27 < 0xFFFFF6FB7DBED800uLL )
        {
          StackBase = KeGetPcr()->NtTib.StackBase;
          v45 = StackBase != nullptr ? StackBase[10] : v33;
          v46 = *(_QWORD *)(v45 + 216);
          if ( v46 != 0 )
          {
            *(_QWORD *)(v46 + 8 * ((v27 >> 3) & 0x1FF)) = v28;
            if ( v42 != 2 )
              v43 = v28 | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v27 = v43;
        if ( v26 > 0xFFFFFFFFFFLL )
          __fastfail(0x3Fu);
        v25 = v102;
        *(_QWORD *)(8 * v26 - 0x180000000000LL) = (*(_QWORD *)(8 * v26 - 0x180000000000LL) + 1LL)
                                                ^ ((*(_QWORD *)(8 * v26 - 0x180000000000LL) + 1LL)
                                                 ^ *(_QWORD *)(8 * v26 - 0x180000000000LL))
                                                & 0xFFFF000000000000uLL;
        v26 = v32;
        v24 = v97;
      }
      v97 = ++v24;
      *(_QWORD *)((char *)v109 + v25) = v28 | 0x80000000000000LL;
      v25 += 8;
      v102 = v25;
    }
    while ( v24 < 3 );
    v47 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0 )
    {
      v48 = (v22 << 12) ^ (SkmiProtectionToPte[v95] ^ (v22 << 12)) & 0xFFF0000000000FFFuLL | 4;
      v49 = SkmiGetPteTrace(
              0,
              a3,
              -1,
              ((_DWORD)v22 << 12) ^ (LODWORD(SkmiProtectionToPte[v95]) ^ ((_DWORD)v22 << 12)) & 0xFFF | 4u,
              *(_QWORD *)a3);
      v50 = v49;
      if ( v49 != 0 )
      {
        v51 = (PVOID *)(v49 + 32);
        v95 = 0;
        memset_0((void *)(v49 + 32), 0, 0x40u);
        if ( (SkmiFlags & 0x400000) != 0
          && KeGetPcr()->NtTib.StackBase != nullptr
          && RtlCaptureStackBackTrace(v53, v52, v51, &v95) == 0 )
        {
          *(_QWORD *)(v50 + 40) = retaddr;
          *v51 = (PVOID)SkmiGetInstructionPointer(v55, v54, v56, v57);
        }
      }
      v58 = SkiKvaShadowMode;
      if ( (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a3 < 0xFFFFF6FB7DBED800uLL )
      {
        v59 = KeGetPcr()->NtTib.StackBase;
        v60 = v59 != nullptr ? v59[10] : 0LL;
        v61 = *(_QWORD *)(v60 + 216);
        if ( v61 != 0 )
        {
          *(_QWORD *)(v61 + 8 * ((a3 >> 3) & 0x1FF)) = v48;
          if ( v58 != 2 && (v48 & 1) != 0 )
            v48 |= 0x8000000000000000uLL;
        }
      }
      v62 = v108;
      *(_QWORD *)a3 = v48;
      *(_QWORD *)(8 * ((*v62 >> 12) & 0xFFFFFFFFFFLL) - 0x180000000000LL) = (*(_QWORD *)(8
                                                                                       * ((*v62 >> 12) & 0xFFFFFFFFFFLL)
                                                                                       - 0x180000000000LL)
                                                                           + 1LL)
                                                                          ^ ((*(_QWORD *)(8
                                                                                        * ((*v62 >> 12) & 0xFFFFFFFFFFLL)
                                                                                        - 0x180000000000LL)
                                                                            + 1LL)
                                                                           ^ *(_QWORD *)(8
                                                                                       * ((*v62 >> 12) & 0xFFFFFFFFFFLL)
                                                                                       - 0x180000000000LL))
                                                                          & 0xFFFF000000000000uLL;
      goto LABEL_80;
    }
    v63 = (v47 >> 12) & 0xFFFFFFFFFFLL;
    if ( v22 == v63 )
    {
      if ( (v47 & 2) != 0 || (v64 = v95, (v95 & 4) == 0) )
      {
LABEL_79:
        SkmiDecrementPageReferenceCount(v63);
LABEL_80:
        v79 = v105;
        SkiAttachProcess(v105);
        if ( (*(_DWORD *)(v79 + 620) & 1) == 0 )
        {
          SkAcquireSpinLockSharedAtDpcLevel(v79 + 8);
          v81 = 0;
          v16 = 0;
          while ( 1 )
          {
            v82 = *(_QWORD *)((char *)&v107 + v16);
            if ( *(_QWORD *)v82 == 0 )
              break;
            if ( *(_QWORD *)v82 != *(_QWORD *)((char *)v109 + v16) )
            {
              ++v81;
              v16 += 8;
              if ( v81 < 3 )
                continue;
            }
            goto LABEL_101;
          }
          v83 = v109[v81];
          v84 = SkmiGetPteTrace(0, v82, v80, v83, *(_QWORD *)v82);
          v85 = v84;
          if ( v84 != 0 )
          {
            v96[0] = 0;
            v86 = (PVOID *)(v84 + 32);
            memset_0((void *)(v84 + 32), 0, 0x40u);
            if ( (SkmiFlags & 0x400000) != 0
              && KeGetPcr()->NtTib.StackBase != nullptr
              && RtlCaptureStackBackTrace(v16, v87, v86, v96) == 0 )
            {
              *(_QWORD *)(v85 + 40) = retaddr;
              *v86 = (PVOID)SkmiGetInstructionPointer(v16, v88, v89, v90);
            }
          }
          v91 = SkiKvaShadowMode;
          if ( (unsigned __int64)v82 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v82 < 0xFFFFF6FB7DBED800uLL )
          {
            v92 = KeGetPcr()->NtTib.StackBase;
            if ( v92 != nullptr )
              v16 = v92[10];
            else
              v16 = 0;
            v93 = *(_QWORD *)(v16 + 216);
            if ( v93 != 0 )
            {
              *(_QWORD *)(v93 + 8 * ((v82 >> 3) & 0x1FF)) = v83;
              if ( v91 != 2 && (v83 & 1) != 0 )
                v83 |= 0x8000000000000000uLL;
            }
          }
          *(_QWORD *)v82 = v83;
LABEL_101:
          _InterlockedDecrement((volatile signed __int32 *)(v79 + 8));
        }
        v23 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      v64 = v95;
    }
    v65 = (v22 << 12) ^ (SkmiProtectionToPte[v64] ^ (v22 << 12)) & 0xFFF0000000000FFFuLL | 4;
    v66 = SkmiGetPteTrace(
            0,
            a3,
            -1,
            ((_DWORD)v22 << 12) ^ (LODWORD(SkmiProtectionToPte[v64]) ^ ((_DWORD)v22 << 12)) & 0xFFF | 4u,
            *(_QWORD *)a3);
    v67 = v66;
    if ( v66 != 0 )
    {
      v100 = 0;
      v68 = (PVOID *)(v66 + 32);
      memset_0((void *)(v66 + 32), 0, 0x40u);
      if ( (SkmiFlags & 0x400000) != 0
        && KeGetPcr()->NtTib.StackBase != nullptr
        && RtlCaptureStackBackTrace(v70, v69, v68, &v100) == 0 )
      {
        *(_QWORD *)(v67 + 40) = retaddr;
        *v68 = (PVOID)SkmiGetInstructionPointer(v72, v71, v73, v74);
      }
    }
    v75 = SkiKvaShadowMode;
    if ( (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a3 < 0xFFFFF6FB7DBED800uLL )
    {
      v76 = KeGetPcr()->NtTib.StackBase;
      v77 = v76 != nullptr ? v76[10] : 0LL;
      v78 = *(_QWORD *)(v77 + 216);
      if ( v78 != 0 )
      {
        *(_QWORD *)(v78 + 8 * ((a3 >> 3) & 0x1FF)) = v65;
        if ( v75 != 2 && (v65 & 1) != 0 )
          v65 |= 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)a3 = v65;
    if ( v22 != v63 )
    {
      v106[0] = 0;
      v104 = a3 << 25 >> 16;
      v106[2] = 0;
      v106[1] = 3;
      ShvlpFlushPartialListTb(v106, 1, &v104);
    }
    goto LABEL_79;
  }
  v23 = 0xC0000022;
  **(_DWORD **)(v7 + 240) = 0;
LABEL_12:
  v5 = v101;
LABEL_18:
  LOBYTE(v16) = v94;
  *(_DWORD *)(v5 + 8) = 0;
  SkeLowerIrql(v16);
  return v23;
}


// ==================== 0x14008e720: SkeInitializeEnclave ====================
__int64 __fastcall SkeInitializeEnclave(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_QWORD *)(a1 + 40) = a1 + 32;
  *(_QWORD *)(a1 + 32) = a1 + 32;
  v4 = *(_QWORD *)(a2 + 72);
  if ( v4 != 0 )
    v4 = *(_QWORD *)(v4 + 24);
  result = SkmmCreateProcessAddressSpace(a1, a2, v4);
  if ( (int)result >= 0 )
  {
    SkobReferenceObject(a1);
    *(_QWORD *)(a1 + 80) = 1;
    *(_DWORD *)a1 |= 0x203u;
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    return 0;
  }
  return result;
}


// ==================== 0x14008e794: SkeReferenceEnclaveContainerProcess ====================
__int64 __fastcall SkeReferenceEnclaveContainerProcess(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // si
  unsigned int v4; // edi
  _QWORD *v5; // rdi
  char v6; // al
  void **v7; // r8
  _QWORD *v8; // rcx

  v3 = SkAcquireSpinLockExclusive(a1 + 4);
  if ( (*(_DWORD *)a1 & 0x400) != 0 )
  {
LABEL_9:
    v2 = (unsigned int)-((unsigned __int8)SkAcquireRundownProtection(a1 + 80) == 0);
    v4 = v2 & 0xC0000008;
    goto LABEL_10;
  }
  if ( !_interlockedbittestandset((volatile signed __int32 *)a1, 0) )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0xAu);
    v5 = &SkmiSystemPartition;
    if ( *(_QWORD *)(a1 + 72) != 0 )
      v5 = *(_QWORD **)(a1 + 72);
    v6 = SkAcquireSpinLockExclusive(v5 + 29);
    v7 = (void **)v5[33];
    v8 = (_QWORD *)(a1 + 344);
    if ( *v7 != v5 + 32 )
      __fastfail(3u);
    *v8 = v5 + 32;
    *(_QWORD *)(a1 + 352) = v7;
    *v7 = v8;
    v5[33] = v8;
    LOBYTE(v8) = v6;
    *((_DWORD *)v5 + 58) = 0;
    SkeLowerIrql(v8);
    *(_QWORD *)(a1 + 80) = 1;
    _interlockedbittestandset((volatile signed __int32 *)a1, 1u);
    SkobReferenceObject(a1);
    goto LABEL_9;
  }
  v4 = 0xC0000008;
LABEL_10:
  LOBYTE(v2) = v3;
  *(_DWORD *)(a1 + 4) = 0;
  SkeLowerIrql(v2);
  return v4;
}


// ==================== 0x14008e968: SkeTerminateEnclave ====================
__int64 __fastcall SkeTerminateEnclave(unsigned int *a1, char a2)
{
  __int64 result; // rax

  result = *a1;
  if ( (result & 2) != 0 )
  {
    result = SkiTerminateEnclave();
    if ( a2 != 0 )
    {
      SkWaitForRundownProtectionRelease(a1 + 20);
      if ( *((_QWORD *)a1 + 7) != 0 )
      {
        SkiInvalidateThreadEntry(a1[14]);
        *((_QWORD *)a1 + 7) = 0;
      }
      return SkobDereferenceObject(a1);
    }
  }
  return result;
}


// ==================== 0x14008e9c0: SkiAlertWaitingEnclaveThreads ====================
__int64 __fastcall SkiAlertWaitingEnclaveThreads(__int64 a1)
{
  __int64 **v2; // rsi
  __int64 v3; // rcx
  char v4; // r14
  __int64 *i; // rbx
  char v6; // bp

  v2 = (__int64 **)(a1 + 16);
  v4 = SkAcquireSpinLockExclusive(a1 + 4);
  for ( i = *v2; i != (__int64 *)v2; i = (__int64 *)*i )
  {
    v6 = 0;
    SkAcquireSpinLockExclusiveAtDpcLevel(i + 2);
    v3 = *((unsigned int *)i + 43);
    if ( (v3 & 0x80u) != 0LL && *((_BYTE *)i + 32) == 1 )
      v6 = SkAcquireRundownProtection(i + 27);
    *((_DWORD *)i + 4) = 0;
    if ( v6 != 0 )
    {
      LOBYTE(v3) = v4;
      *(_DWORD *)(a1 + 4) = 0;
      SkeLowerIrql(v3);
      SkeAlertThreadByThreadId(i);
      v4 = SkAcquireSpinLockExclusive(a1 + 4);
      SkReleaseRundownProtection(i + 27);
    }
  }
  LOBYTE(v3) = v4;
  *(_DWORD *)(a1 + 4) = 0;
  return SkeLowerIrql(v3);
}


// ==================== 0x14008ebf8: SkiTerminateEnclave ====================
__int64 __fastcall SkiTerminateEnclave(__int64 a1)
{
  bool v2; // si
  char v3; // al
  char v4; // r15
  __int64 *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 *i; // rbx
  _QWORD *v8; // rax
  unsigned __int64 *v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 result; // rax
  __int64 *v13; // rcx
  signed __int32 v14[64]; // [rsp+20h] [rbp-128h] BYREF

  v2 = false;
  v3 = SkAcquireSpinLockExclusive(a1 + 4);
  _interlockedbittestandset((volatile signed __int32 *)a1, 3u);
  v4 = v3;
  SkeDisableInterrupts();
  SkAcquireSpinLockExclusiveAtDpcLevel(a1 + 200);
  *(_DWORD *)(a1 + 200) = 0;
  _enable();
  _InterlockedOr((volatile signed __int32 *)a1, 0x800u);
  v5 = nullptr;
  memset_0(v14, 0, sizeof(v14));
  for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); i = (__int64 *)*i )
  {
    if ( (*((_DWORD *)i + 43) & 0x400) != 0 )
    {
      v8 = i + 6;
      v6 = i[6];
      if ( v6 != 0 )
      {
        if ( *(_QWORD **)(v6 + 8) != v8 || (_QWORD *)*(v9 = (unsigned __int64 *)i[7]) != v8 )
          __fastfail(3u);
        *v9 = v6;
        *(_QWORD *)(v6 + 8) = v9;
        *v8 = 0;
      }
      i[7] = (__int64)v5;
      v5 = i;
    }
    else if ( !_interlockedbittestandset((volatile signed __int32 *)i + 43, 1u) )
    {
      v10 = i[8];
      if ( v10 != 0 )
      {
        v11 = *(unsigned __int16 *)(v10 + 172);
        v6 = (unsigned __int64)v11 >> 5;
        _interlockedbittestandset(&v14[v6], v11 & 0x1F);
      }
      if ( !v2 )
      {
        SkAcquireSpinLockExclusiveAtDpcLevel(i + 2);
        v2 = *((char *)i + 172) < 0;
        *((_DWORD *)i + 4) = 0;
      }
    }
  }
  LOBYTE(v6) = v4;
  *(_DWORD *)(a1 + 4) = 0;
  SkeLowerIrql(v6);
  result = SkeGenericIpiCall(v14, 0, 0, 0);
  while ( v5 != nullptr )
  {
    v13 = v5;
    v5 = (__int64 *)v5[7];
    result = SkpsDeleteEnclaveThread(v13);
  }
  if ( v2 )
    return SkiAlertWaitingEnclaveThreads(a1);
  return result;
}


// ==================== 0x14008f150: SkeReadyEnclaveThread ====================
signed __int64 __fastcall SkeReadyEnclaveThread(signed __int64 a1, char a2)
{
  signed __int64 result; // rax
  __int64 v4; // rdi
  signed __int64 v5; // rbx
  char v6; // bp
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  signed __int64 v9; // rcx

  result = *(unsigned int *)(a1 + 172);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = a1;
  if ( (result & 2) == 0 )
  {
    v6 = SkAcquireSpinLockExclusive(v4 + 4);
    SkeDisableInterrupts();
    SkAcquireSpinLockExclusiveAtDpcLevel(v4 + 200);
    v7 = (_QWORD *)*(unsigned int *)(v5 + 172);
    if ( ((unsigned __int8)v7 & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 172), 0x400u);
      _InterlockedAnd((volatile signed __int32 *)(v5 + 172), 0xFFFFDFFF);
      if ( a2 != 0 )
      {
        v8 = (_QWORD *)(v5 + 48);
        v7 = *(_QWORD **)(v4 + 40);
        if ( *v7 != v4 + 32 )
          __fastfail(3u);
        *v8 = v4 + 32;
        v8[1] = v7;
        *v7 = v8;
        *(_QWORD *)(v4 + 40) = v8;
      }
      v5 = 0;
    }
    *(_DWORD *)(v4 + 200) = 0;
    _enable();
    LOBYTE(v7) = v6;
    *(_DWORD *)(v4 + 4) = 0;
    result = SkeLowerIrql(v7);
  }
  if ( v5 != 0 )
  {
    result = SkiDeferredEnclaveThreadList;
    do
    {
      v9 = result;
      *(_QWORD *)(v5 + 56) = result;
      result = _InterlockedCompareExchange64(&SkiDeferredEnclaveThreadList, v5, result);
    }
    while ( result != v9 );
    if ( result == 0 )
      return SkQueueWorkItem(&SkiDeferredEnclaveThreadWorker);
  }
  return result;
}


// ==================== 0x14008f250: SkeReadyEnclaveThreads ====================
__int64 __fastcall SkeReadyEnclaveThreads(__int64 a1, char a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v7; // edi
  char v8; // al
  __int64 *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // r10
  _QWORD *v12; // r8
  unsigned int v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0;
  result = SkmmAllocateSparseTableEntry(&SkiThreadTable, &v13);
  if ( (int)result >= 0 )
  {
    v7 = v13;
    *(_QWORD *)(a1 + 56) = v13;
    if ( a2 != 0 )
    {
      v8 = SkAcquireSpinLockExclusive(a1 + 4);
      v9 = *(__int64 **)(a1 + 16);
      if ( v9 != (__int64 *)(a1 + 16) )
      {
        v10 = a1 + 32;
        do
        {
          _InterlockedOr((volatile signed __int32 *)v9 + 43, 0x400u);
          v11 = *(_QWORD **)(a1 + 40);
          v12 = v9 + 6;
          if ( *v11 != v10 )
            __fastfail(3u);
          *v12 = v10;
          v9[7] = (__int64)v11;
          *v11 = v12;
          *(_QWORD *)(a1 + 40) = v12;
          v9 = (__int64 *)*v9;
        }
        while ( v9 != (__int64 *)(a1 + 16) );
        v7 = v13;
      }
      LOBYTE(v9) = v8;
      *(_DWORD *)(a1 + 4) = 0;
      SkeLowerIrql(v9);
    }
    *(_QWORD *)(SkiThreadTable + 8LL * v7) = a1 | 8;
    result = 0;
    *a3 = v7;
  }
  return result;
}


// ==================== 0x14008f360: SkeTerminateEnclaveThread ====================
__int64 __fastcall SkeTerminateEnclaveThread(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  char v4; // r14
  __int128 *v5; // rcx
  __int64 v6; // rdx
  __int128 **v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h]
  signed __int32 v12[64]; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(v12, 0, sizeof(v12));
  v10 = 0;
  v11 = 0;
  result = SkAcquireRundownProtection(a1 + 216);
  if ( (_BYTE)result == 0 )
    goto LABEL_14;
  _InterlockedOr((volatile signed __int32 *)(a1 + 172), 2u);
  v3 = *(_QWORD *)(a1 + 72);
  v4 = SkAcquireSpinLockExclusive(v3 + 200);
  if ( (*(_DWORD *)(a1 + 172) & 0x400) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    if ( v8 != 0 )
    {
      _interlockedbittestandset(
        &v12[(unsigned __int64)*(unsigned __int16 *)(v8 + 172) >> 5],
        *(_WORD *)(v8 + 172) & 0x1F);
      SkeGenericIpiCall(v12, 0, 0, 0);
    }
    *(_QWORD *)&v11 = KeGetPcr()->NtTib.StackBase;
    SkAcquireSpinLockExclusiveAtDpcLevel(a1 + 16);
    v9 = *(_QWORD **)(a1 + 232);
    if ( *v9 == a1 + 224 )
    {
      *((_QWORD *)&v10 + 1) = *(_QWORD *)(a1 + 232);
      *(_QWORD *)&v10 = a1 + 224;
      *v9 = &v10;
      v5 = &v10;
      *(_QWORD *)(a1 + 232) = &v10;
      *(_DWORD *)(a1 + 16) = 0;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 172), 0xFFFFFBFF);
  v5 = (__int128 *)(a1 + 48);
  v6 = *(_QWORD *)(a1 + 48);
  if ( v6 != 0 )
  {
    if ( *(__int128 **)(v6 + 8) == v5 )
    {
      v7 = *(__int128 ***)(a1 + 56);
      if ( *v7 == v5 )
      {
        *v7 = (__int128 *)v6;
        *(_QWORD *)(v6 + 8) = v7;
        *(_QWORD *)v5 = 0;
        goto LABEL_7;
      }
    }
LABEL_11:
    __fastfail(3u);
  }
LABEL_7:
  *(_QWORD *)&v11 = a1;
LABEL_13:
  LOBYTE(v5) = v4;
  *(_DWORD *)(v3 + 200) = 0;
  SkeLowerIrql(v5);
  result = SkReleaseRundownProtection(a1 + 216);
LABEL_14:
  if ( (_QWORD)v10 != 0 )
  {
    while ( BYTE8(v11) == 0 )
      result = SkeWaitForAlertByThreadId(0, 0);
  }
  else if ( (_QWORD)v11 != 0 )
  {
    return SkpsDeleteEnclaveThread(a1);
  }
  return result;
}


// ==================== 0x14008f618: SkiDeferredTerminateEnclaveThreads ====================
__int64 SkiDeferredTerminateEnclaveThreads()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 result; // rax

  v0 = _InterlockedExchange64(&SkiDeferredEnclaveThreadList, 0);
  if ( v0 != 0 )
  {
    do
    {
      v1 = *(_QWORD *)(v0 + 56);
      result = SkpsDeleteEnclaveThread(v0);
      v0 = v1;
    }
    while ( v1 != 0 );
  }
  return result;
}


// ==================== 0x14008fa14: SkiSelectEnclaveThread ====================
__int64 __fastcall SkiSelectEnclaveThread(__int64 a1, __int64 a2, volatile signed __int32 **a3)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned int v9; // esi
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rdx
  volatile signed __int32 **v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx

  v4 = (unsigned int)a2;
  v5 = (unsigned int)a1;
  LOBYTE(a2) = 1;
  v6 = SkiLockThreadEntry(a1, a2, 0);
  v7 = v6;
  if ( v6 == 0 )
    return 3221225480LL;
  v9 = 0xC000000D;
  if ( (_DWORD)v4 != 0 )
  {
    v14 = SkiLockThreadEntry((unsigned int)v4, 0, 0);
    v10 = (volatile signed __int32 *)v14;
    if ( v14 == 0 )
      goto LABEL_18;
    if ( *(_QWORD *)(v14 + 72) == v7 )
    {
      SkAcquireSpinLockExclusiveAtDpcLevel(v7 + 200);
      if ( (*(_DWORD *)v7 & 8) != 0 )
      {
        v10 = nullptr;
        v9 = 0xC0000512;
      }
      else if ( (v10[43] & 0x400) != 0 )
      {
        _InterlockedAnd(v10 + 43, 0xFFFFFBFF);
        v15 = v10 + 12;
        v16 = *((_QWORD *)v10 + 6);
        if ( v16 != 0 )
        {
          if ( *(_QWORD **)(v16 + 8) != v15 )
            goto LABEL_27;
          v17 = *((_QWORD **)v10 + 7);
          if ( (_QWORD *)*v17 != v15 )
            goto LABEL_27;
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
          *v15 = 0;
        }
      }
      else
      {
        v10 = nullptr;
      }
      *(_DWORD *)(v7 + 200) = 0;
    }
    else
    {
      v10 = nullptr;
    }
    _InterlockedDecrement((volatile signed __int32 *)(SkiThreadTable + 8 * v4));
    goto LABEL_18;
  }
  v10 = nullptr;
  SkAcquireSpinLockExclusiveAtDpcLevel(v6 + 200);
  if ( (*(_DWORD *)v7 & 8) == 0 )
  {
    v11 = *(volatile signed __int32 **)(v7 + 32);
    if ( v11 == (volatile signed __int32 *)(v7 + 32) )
      goto LABEL_10;
    v10 = v11 - 12;
    _InterlockedAnd(v11 + 31, 0xFFFFFBFF);
    v12 = *(_QWORD *)v11;
    if ( *(volatile signed __int32 **)(*(_QWORD *)v11 + 8LL) == v11 )
    {
      v13 = *((volatile signed __int32 ***)v11 + 1);
      if ( *v13 == v11 )
      {
        *v13 = (volatile signed __int32 *)v12;
        *(_QWORD *)(v12 + 8) = v13;
        *(_QWORD *)v11 = 0;
        goto LABEL_10;
      }
    }
LABEL_27:
    __fastfail(3u);
  }
  v9 = 0xC0000512;
LABEL_10:
  *(_DWORD *)(v7 + 200) = 0;
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)(SkiThreadTable + 8 * v5));
  if ( v10 != nullptr )
  {
    *a3 = v10;
    return 0;
  }
  return v9;
}


// ==================== 0x1400a628c: SkpspQueryInformationEnclave ====================
__int64 __fastcall SkpspQueryInformationEnclave(
        __int64 a1,
        char a2,
        int a3,
        unsigned __int64 a4,
        unsigned int Length,
        unsigned int *a6)
{
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int *p_Src; // rdx
  _DWORD v15[8]; // [rsp+20h] [rbp-108h] BYREF
  int Src; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v19[152]; // [rsp+58h] [rbp-D0h] BYREF

  memset_0(&Src, 0, 0xB0u);
  v15[0] = 0;
  if ( a3 != 86 )
  {
    if ( a3 != 116 )
      return 3221225475LL;
    v11 = Length;
    if ( Length == 4 )
      goto LABEL_5;
    return 3221225476LL;
  }
  v11 = Length;
  if ( Length != 176 && Length != 24 )
    return 3221225476LL;
LABEL_5:
  if ( a2 == 1 )
  {
    if ( v11 - 1 > 0xFFE )
    {
      ProbeForWrite((volatile void *)a4, v11, 4u);
      v12 = 0x7FFFFFFF0000LL;
    }
    else
    {
      if ( (a4 & 3) != 0 )
        ExRaiseDatatypeMisalignment();
      v12 = 0x7FFFFFFF0000LL;
      v13 = 0x7FFFFFFF0000LL;
      if ( a4 < 0x7FFFFFFF0000LL )
        v13 = a4;
      *(_BYTE *)v13 = *(_BYTE *)v13;
      *(_BYTE *)(v13 + v11 - 1) = *(_BYTE *)(v13 + v11 - 1);
    }
    if ( a6 != nullptr )
    {
      if ( (unsigned __int64)a6 < 0x7FFFFFFF0000LL )
        v12 = (__int64)a6;
      *(_DWORD *)v12 = *(_DWORD *)v12;
    }
  }
  if ( a3 == 86 )
  {
    Src = 16;
    SkmmGetEnclaveInformation(&v17, &v18);
    SkpsGetEnclaveIdentity(a1, v19);
    p_Src = &Src;
  }
  else
  {
    v15[0] = *(_BYTE *)(a1 + 620) & 1;
    p_Src = v15;
  }
  memmove((void *)a4, p_Src, v11);
  if ( a6 != nullptr )
    *a6 = v11;
  v15[2] = 0;
  return 0;
}


// ==================== 0x1400a6444: SkpspSetInformationEnclave ====================
__int64 __fastcall SkpspSetInformationEnclave(_DWORD *a1, char a2, int a3, int *a4, int a5)
{
  unsigned int v5; // ebx
  int v7; // edx

  v5 = 0;
  if ( a3 == 41 )
  {
    return (unsigned int)-1073741802;
  }
  else if ( a3 == 116 )
  {
    if ( a5 != 4 )
      return 3221225476LL;
    if ( a2 != 0 && ((unsigned __int8)a4 & 3) != 0 )
      ExRaiseDatatypeMisalignment();
    v7 = *a4;
    if ( *a4 == 0 || v7 == 1 )
      SkmmRestrictEnclaveAddressSpace(a1, v7);
    else
      return (unsigned int)-1073741811;
  }
  else
  {
    return (unsigned int)-1073741821;
  }
  return v5;
}


// ==================== 0x1400a6984: NtTerminateEnclave ====================
__int64 NtTerminateEnclave()
{
  _QWORD *StackBase; // rax
  __int64 v1; // rbx
  unsigned int v3; // [rsp+20h] [rbp-88h] BYREF
  __int64 v4; // [rsp+28h] [rbp-80h]

  memset_0(&v3, 0, 0x68u);
  StackBase = KeGetPcr()->NtTib.StackBase;
  v1 = 0;
  if ( StackBase != nullptr )
    v1 = StackBase[10];
  if ( (*(_DWORD *)v1 & 0x200) == 0 )
    return 3221225711LL;
  HIWORD(v3) = 40;
  v4 = *(_QWORD *)(v1 + 224);
  SkCallNormalMode(&v3);
  SkmmTerminateEnclaveByPointer(v1);
  return 0;
}


// ==================== 0x1400a6a1c: SkpsBasicEnclaveThreadInRange ====================
char __fastcall SkpsBasicEnclaveThreadInRange(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v6; // al
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  char v9; // di
  char v10; // r15
  int v11; // eax
  _QWORD *v12; // rax
  __int64 i; // rcx

  v6 = SkAcquireSpinLockExclusive(a1 + 4);
  v8 = *(_QWORD **)(a1 + 248);
  v9 = 0;
  v10 = v6;
  if ( v8 == nullptr )
    goto LABEL_16;
  while ( 1 )
  {
    v11 = SkmiCompareNormalPartitions(a2, v8);
    if ( v11 > 0 )
      break;
    if ( v11 >= 0 )
      goto LABEL_15;
    v12 = (_QWORD *)*v8;
    if ( *v8 == 0 )
    {
      v7 = v8;
      goto LABEL_13;
    }
LABEL_7:
    v8 = v12;
  }
  v12 = (_QWORD *)v8[1];
  if ( v12 != nullptr )
    goto LABEL_7;
  for ( i = v8[2]; ; i = v7[2] )
  {
    v7 = (_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v7 == nullptr || (_QWORD *)*v7 == v8 )
      break;
    v8 = v7;
  }
LABEL_13:
  if ( v7 != nullptr && v7[3] < a3 )
LABEL_15:
    v9 = 1;
LABEL_16:
  LOBYTE(v7) = v10;
  *(_DWORD *)(a1 + 4) = 0;
  SkeLowerIrql(v7);
  return v9;
}


// ==================== 0x1400a6adc: SkpsCallEnclave ====================
__int64 __fastcall SkpsCallEnclave(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *StackBase; // rbx
  __int64 v7; // r14
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+60h] [rbp-28h]

  v17 = 0;
  v18 = 0;
  v19 = 0;
  StackBase = KeGetPcr()->NtTib.StackBase;
  v7 = StackBase[10];
  if ( (*(_DWORD *)v7 & 0x200) == 0 || *((_BYTE *)StackBase + 96) != 1 )
    return 3221225711LL;
  if ( a2 != 0 )
    return 3221225712LL;
  if ( a1 != 0 && (a3 & 0xFFFFFFF6) != 0 )
    return 3221225713LL;
  v9 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
    v9 = (__int64)a4;
  *(_QWORD *)v9 = *(_QWORD *)v9;
  *((_QWORD *)&v17 + 1) = *a4;
  v10 = StackBase[14];
  v11 = StackBase[18];
  if ( v11 != 0 )
    --*(_WORD *)(v11 + qword_140150168);
  v12 = RtlPrepareEnclaveCall((int)v10 - 400, (_DWORD)a4, *(_QWORD *)(v7 + 256), *(_QWORD *)(v7 + 272));
  if ( v12 >= 0 )
  {
    if ( (*(_DWORD *)v7 & 0x10) == 0 )
    {
      *((_QWORD *)&v18 + 1) = 0;
      v19 = 0;
    }
    *(_QWORD *)&v17 = a1;
    LODWORD(v18) = a3;
    SkeExitThreadWithReturn((unsigned int)SkpspCompleteEnclaveCall, (unsigned int)&v17, v13, v14);
    return *(unsigned int *)(v10 - 352);
  }
  else
  {
    v15 = StackBase[18];
    if ( v15 != 0
      && (*(_WORD *)(qword_140150168 + v15))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v15) != qword_140150170 + StackBase[17] )
    {
      SkiCheckForKernelApcDelivery(qword_140150170, v15, v13);
    }
    return (unsigned int)v12;
  }
}


// ==================== 0x1400a6c6c: SkpsCaptureEnclaveConfiguration ====================
__int64 __fastcall SkpsCaptureEnclaveConfiguration(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  int v4; // edx

  if ( a2 != 0 )
  {
    v4 = *(_DWORD *)(a2 + 8);
    if ( (v4 & 0xFFFFFFFC) != 0 || (*(_DWORD *)a1 & 0x10) != 0 && (v4 & 1) == 0 )
      return 3221225485LL;
  }
  *(_DWORD *)(a1 + 312) = *(_DWORD *)(a4 + 96);
  *(_OWORD *)(a1 + 445) = *a3;
  *(_OWORD *)(a1 + 461) = a3[1];
  *(_OWORD *)(a1 + 413) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 429) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(a1 + 349) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(a1 + 365) = *(_OWORD *)(a4 + 48);
  *(__m128i *)(a1 + 381) = *(__m128i *)(a4 + 64);
  *(__m128i *)(a1 + 397) = *(__m128i *)(a4 + 80);
  return 0;
}


// ==================== 0x1400a6d04: SkpsConfigureEnclave ====================
__int64 __fastcall SkpsConfigureEnclave(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int128 v5; // xmm1
  _DWORD v6[10]; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)(a1 + 240) = 0;
  memset(v6, 0, 36);
  if ( a2 != 0 )
  {
    v3 = *(unsigned int *)(a2 + 40);
    if ( (unsigned int)v3 > 0x24 )
      return 3221225485LL;
    memmove(v6, *(const void **)(a2 + 24), (unsigned int)v3);
    if ( (unsigned int)v3 < 0x24 )
      memset_0((char *)v6 + v3, 0, 36 - v3);
  }
  if ( (v6[0] & 0xFFFFFFFE) != 0 )
    return 3221225485LL;
  if ( (v6[0] & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)a1, 0x10u);
  v5 = *(_OWORD *)&v6[5];
  *(_OWORD *)(a1 + 317) = *(_OWORD *)&v6[1];
  *(_OWORD *)(a1 + 333) = v5;
  return 0;
}


// ==================== 0x1400a6dd0: SkpsCreateBasicEnclaveThread ====================
__int64 __fastcall SkpsCreateBasicEnclaveThread(unsigned __int64 a1)
{
  _QWORD *StackBase; // rbx
  __int64 v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  int EnclaveThread; // edi
  __int64 v8; // rax
  signed __int64 v9; // rbx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  int v15; // [rsp+38h] [rbp-49h] BYREF
  signed __int64 v16; // [rsp+40h] [rbp-41h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h]
  unsigned __int64 v19; // [rsp+58h] [rbp-29h]
  __int64 v20; // [rsp+60h] [rbp-21h]

  v15 = 0;
  memset_0(&v17, 0, 0x68u);
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    v3 = StackBase[10];
  else
    v3 = 0;
  v4 = KeGetPcr()->NtTib.StackBase;
  v16 = 0;
  if ( v4 != nullptr )
  {
    v5 = v4[18];
    if ( v5 != 0 )
      --*(_WORD *)(v5 + qword_140150160);
  }
  v6 = v3 + 240;
  RtlAcquireSRWLockExclusive(v3 + 240);
  if ( (int)SkmmQueryEnclavePage(a1, &v15) < 0 || v15 != 4 )
  {
    EnclaveThread = -1073741800;
    goto LABEL_13;
  }
  EnclaveThread = SkpsCreateEnclaveThread(v3, a1, a1, 0, (__int64)&v16);
  if ( EnclaveThread < 0 )
  {
LABEL_13:
    v9 = v16;
    goto LABEL_14;
  }
  HIWORD(v17) = 43;
  v8 = *(_QWORD *)(v3 + 224);
  v9 = v16;
  v18 = v8;
  v19 = a1;
  v20 = *(unsigned int *)(v16 + 168);
  SkCallNormalMode(&v17);
  EnclaveThread = v18;
  if ( (int)v18 >= 0 )
  {
    SkeReadyEnclaveThread(v9, 1);
    goto LABEL_16;
  }
LABEL_14:
  if ( v9 != 0 )
    SkpspDeleteEnclaveThread(v9);
LABEL_16:
  RtlReleaseSRWLockExclusive(v6);
  v11 = KeGetPcr()->NtTib.StackBase;
  if ( v11 != nullptr )
  {
    v12 = v11[18];
    if ( v12 != 0
      && (*(_WORD *)(qword_140150160 + v12))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v12) != qword_140150170 + v11[17]
      && *(_WORD *)(qword_140150168 + v12) == 0 )
    {
      SkiCheckForKernelApcDelivery(qword_140150170, v12, v10);
    }
  }
  return (unsigned int)EnclaveThread;
}


// ==================== 0x1400a6f84: SkpsCreateEnclaveThread ====================
__int64 __fastcall SkpsCreateEnclaveThread(__int64 a1, __int64 a2, __m128i *a3, char a4, _QWORD *a5)
{
  __int64 v9; // rdi
  _QWORD *v10; // r15
  __int64 Pool; // rax
  int Teb; // r14d
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __m128i *v15; // rax
  __m128i v16; // xmm2
  __int64 i; // rdx
  __m128i *v18; // rax
  __int64 j; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v26; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-68h] BYREF
  __int64 v29; // [rsp+58h] [rbp-60h]
  _QWORD v30[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v31; // [rsp+70h] [rbp-48h]
  __m128i v32; // [rsp+78h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp+18h] BYREF

  v27 = 0;
  v28 = 0;
  v30[0] = 0;
  v30[1] = 0;
  v32 = 0;
  v31 = 0;
  v26 = 0;
  v9 = 0;
  v33 = 0;
  v10 = nullptr;
  v29 = 0;
  if ( a3 == nullptr )
  {
    Teb = SkpspCreateTeb((unsigned int)&v26, (unsigned int)v30, a1, 0, ~(8 * *(_WORD *)a1) & 0x400, 0, 0);
    if ( Teb < 0 )
      goto LABEL_32;
    goto LABEL_7;
  }
  Pool = SkAllocatePool(512, 64, 1480873029);
  v10 = (_QWORD *)Pool;
  v29 = Pool;
  if ( Pool != 0 )
  {
    *(_QWORD *)(Pool + 32) = 0;
    *(_QWORD *)(Pool + 24) = a2;
    Teb = SkpspInsertEnclaveThreadNode(a1, Pool);
    if ( Teb < 0 )
    {
      SkFreePool(512);
      v10 = nullptr;
      goto LABEL_32;
    }
LABEL_7:
    Teb = SkeCreateThread(a1, &SkpUserThreadReturn, &v33);
    if ( Teb < 0 )
    {
      v9 = v33;
    }
    else
    {
      v13 = SkmmReserveMappingAddress(4096);
      v9 = v33;
      *(_QWORD *)(v33 + 240) = v13;
      if ( v13 == 0 )
        goto LABEL_3;
      if ( a3 != nullptr )
      {
        SkmmGetEnclaveInformation(&v27, &v28);
        v14 = v27;
        v15 = a3;
        if ( a4 != 0 )
        {
          v16.m128i_i64[0] = v27;
          v16.m128i_i64[1] = v27;
          for ( i = 2; i != 0; --i )
          {
            *v15 = _mm_add_epi64(v16, *v15);
            ++v15;
          }
          v18 = a3 + 2;
          for ( j = 4; j != 0; --j )
          {
            v18->m128i_i64[0] += v14;
            v18 = (__m128i *)((char *)v18 + 8);
          }
          v15 = a3;
        }
        v20 = v28;
        if ( v15[2].m128i_i64[0] - v14 >= v28
          || a3[3].m128i_i64[0] - v14 >= v28
          || a3[2].m128i_i64[1] - v14 >= v28
          || a3[3].m128i_i64[1] - v14 >= v28
          || (v10[5] = v15[2].m128i_i64[0],
              v10[6] = a3[3].m128i_i64[0],
              v31 = a3[2].m128i_i64[1],
              v10[7] = a3[3].m128i_i64[1],
              a3->m128i_i64[0] - v14 >= v20)
          || a3->m128i_i64[1] - v14 >= v20 )
        {
          Teb = -1073741503;
          goto LABEL_33;
        }
        *(_QWORD *)(v9 + 176) = a3->m128i_i64[0];
        *(_QWORD *)(v9 + 184) = a3->m128i_i64[1];
        _InterlockedOr((volatile signed __int32 *)(v9 + 172), 0x800u);
        v9 = v33;
        v10[4] = v33;
      }
      else
      {
        *(_QWORD *)(v26 + 72) = 4 * (*(_DWORD *)(v9 + 168) | 0xE0000000);
        v21 = v26;
        *(_QWORD *)(v9 + 160) = v26;
        *(_QWORD *)(v9 + 184) = v21;
      }
      *(_BYTE *)(v9 + 96) = 1;
      SkpspCreateThreadContext(v9, v31, 0, 0);
      v22 = SkAcquireSpinLockExclusive(a1 + 4);
      v23 = a1 + 16;
      v24 = *(_QWORD **)(a1 + 24);
      if ( *v24 != a1 + 16 )
        __fastfail(3u);
      *(_QWORD *)v9 = v23;
      *(_QWORD *)(v9 + 8) = v24;
      *v24 = v9;
      *(_QWORD *)(a1 + 24) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 172));
      _InterlockedOr((volatile signed __int32 *)a1, 0x80u);
      v9 = v33;
      if ( v10 != nullptr )
      {
        *(_QWORD *)(v33 + 280) = v10;
        v10[4] = v9;
      }
      *(_DWORD *)(a1 + 4) = 0;
      LOBYTE(v23) = v22;
      SkeLowerIrql(v23);
      v26 = 0;
      Teb = 0;
      if ( a5 != nullptr )
        *a5 = v9;
    }
LABEL_32:
    if ( Teb >= 0 )
      goto LABEL_41;
    goto LABEL_33;
  }
LABEL_3:
  Teb = -1073741670;
LABEL_33:
  if ( v9 != 0 )
  {
    SkReleaseRundownProtection(v9 + 216);
    SkWaitForRundownProtectionRelease(v9 + 216);
    SkpspDeleteEnclaveThread(v9);
    v9 = 0;
  }
  if ( v26 != 0 )
  {
    SkpspDeleteTeb(a1);
  }
  else if ( v32.m128i_i64[1] != 0 )
  {
    RtlFreeUserStack();
  }
  if ( v10 != nullptr )
    SkFreePool(512);
LABEL_41:
  if ( v9 != 0 )
    SkReleaseRundownProtection(v9 + 216);
  return (unsigned int)Teb;
}


// ==================== 0x1400a7350: SkpsDeleteEnclaveThread ====================
__int64 __fastcall SkpsDeleteEnclaveThread(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int v8; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+28h] [rbp-80h]

  v1 = *(_QWORD *)(a1 + 72);
  SkpspDeleteThread();
  if ( (*(_DWORD *)(a1 + 172) & 0x800) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 280);
    if ( v3 != 0 )
    {
      v4 = SkAcquireSpinLockExclusive(v1 + 4);
      RtlAvlRemoveNode(v1 + 248, v3);
      LOBYTE(v5) = v4;
      *(_DWORD *)(v1 + 4) = 0;
      SkeLowerIrql(v5);
      *(_QWORD *)(a1 + 280) = 0;
    }
  }
  if ( *(_DWORD *)(v1 + 172) == 0 )
  {
    v6 = *(_QWORD *)(v1 + 232);
    if ( v6 != 0 )
    {
      memset_0(&v8, 0, 0x68u);
      v9 = v6;
      HIWORD(v8) = 37;
      SkCallNormalMode(&v8);
    }
  }
  return SkpspDeleteEnclaveThread(a1);
}


// ==================== 0x1400a7444: SkpsGetEnclaveIdentity ====================
char __fastcall SkpsGetEnclaveIdentity(__int64 a1, __int64 a2)
{
  int v2; // eax
  char result; // al

  *(_OWORD *)a2 = *(_OWORD *)(a1 + 317);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 333);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 413);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 429);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 349);
  *(_OWORD *)(a2 + 80) = *(_OWORD *)(a1 + 365);
  *(__m128i *)(a2 + 96) = *(__m128i *)(a1 + 381);
  *(__m128i *)(a2 + 112) = *(__m128i *)(a1 + 397);
  v2 = *(_DWORD *)(a1 + 312);
  *(_DWORD *)(a2 + 140) = 0;
  *(_DWORD *)(a2 + 128) = v2;
  *(_DWORD *)(a2 + 132) = SkSvn;
  *(_DWORD *)(a2 + 136) = 2;
  if ( (*(_DWORD *)a1 & 0x10) != 0 )
    *(_DWORD *)(a2 + 140) = 1;
  *(_DWORD *)(a2 + 144) = 0;
  result = -*(_BYTE *)(a1 + 316);
  *(_DWORD *)(a2 + 148) = (*(_BYTE *)(a1 + 316) != 0) + 16;
  return result;
}


// ==================== 0x1400a74fc: SkpsTerminateEnclaveThread ====================
__int64 __fastcall SkpsTerminateEnclaveThread(_DWORD *a1, int a2, __int64 a3)
{
  memset_0(a1, 0, 0x68u);
  a1[2] = a2;
  return SkpspReturnFromEnclaveCall(a1, a3);
}


// ==================== 0x1400a7544: SkpspCompleteEnclaveCall ====================
__int64 __fastcall SkpspCompleteEnclaveCall(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax

  memset_0((void *)a1, 0, 0x68u);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a3 + 168);
  v6 = *(_DWORD *)(a2 + 16);
  if ( *(_QWORD *)a2 != 0 )
    *(_DWORD *)(a1 + 56) = v6;
  else
    *(_DWORD *)(a1 + 8) = v6;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(a1 + 60) = _interlockedbittestandreset((volatile signed __int32 *)(a3 + 172), 9u);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)a2 != 0 )
    ++*(_DWORD *)(a3 + 272);
  return SkpspReturnFromEnclaveCall(a1, a3);
}


// ==================== 0x1400a75e0: SkpspDeleteEnclaveThread ====================
__int64 __fastcall SkpspDeleteEnclaveThread(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 240);
  if ( v2 != 0 )
  {
    SkmmFreeReservedMapping(v2, 4096);
    *(_QWORD *)(a1 + 240) = 0;
  }
  return SkeDeleteThread(a1);
}


// ==================== 0x1400a761c: SkpspDispatchBasicEnclaveCall ====================
void *__fastcall SkpspDispatchBasicEnclaveCall(_QWORD *a1, unsigned int a2)
{
  unsigned __int64 v3; // rdi
  SIZE_T v4; // r15
  _QWORD *v5; // r13
  int BasicEnclaveThread; // eax
  void *result; // rax
  int Seed; // esi
  volatile signed __int32 *v13; // rcx
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v24; // rax
  const void *v25; // r12
  size_t v26; // r13
  __int64 Pool; // rax
  void *v28; // r15
  __int64 v29; // rcx
  _QWORD *StackBase; // rax
  __int64 v31; // rsi
  _OWORD *v32; // rdi
  __int128 v33; // [rsp+20h] [rbp-168h] BYREF
  __int64 v34; // [rsp+30h] [rbp-158h]
  _QWORD *v35; // [rsp+38h] [rbp-150h]
  _QWORD *v36; // [rsp+40h] [rbp-148h]
  _QWORD *v37; // [rsp+48h] [rbp-140h]
  _QWORD *v38; // [rsp+50h] [rbp-138h]
  SIZE_T Length; // [rsp+60h] [rbp-128h]
  volatile void *Address; // [rsp+68h] [rbp-120h]
  __int64 v41; // [rsp+70h] [rbp-118h]
  _QWORD v42[2]; // [rsp+78h] [rbp-110h] BYREF
  int v43; // [rsp+88h] [rbp-100h]
  int v44; // [rsp+8Ch] [rbp-FCh]
  __int64 v45; // [rsp+90h] [rbp-F8h]
  __int64 v46; // [rsp+98h] [rbp-F0h]
  __int128 v47; // [rsp+A0h] [rbp-E8h] BYREF
  _QWORD v48[26]; // [rsp+B0h] [rbp-D8h] BYREF
  int v49; // [rsp+198h] [rbp+10h] BYREF
  __int64 v50; // [rsp+1A0h] [rbp+18h]
  __int64 v51; // [rsp+1A8h] [rbp+20h] BYREF

  v51 = 0;
  v33 = 0;
  LODWORD(v34) = 0;
  v44 = 0;
  v49 = 0;
  v35 = a1 + 7;
  v3 = a1[7];
  v36 = a1 + 8;
  v4 = a1[8];
  Length = v4;
  v37 = a1 + 9;
  v5 = (_QWORD *)a1[9];
  Address = v5;
  v38 = a1 + 10;
  v41 = a1[10];
  if ( a2 > 6 )
  {
    switch ( a2 )
    {
      case 7u:
        BasicEnclaveThread = SkpsCreateBasicEnclaveThread(v3);
        goto LABEL_58;
      case 8u:
        if ( (v3 & 3) != 0 )
          ExRaiseDatatypeMisalignment();
        v29 = v3;
        if ( v3 >= 0x7FFFFFFF0000LL )
          v29 = 0x7FFFFFFF0000LL;
        *(_BYTE *)v29 = *(_BYTE *)v29;
        *(_BYTE *)(v29 + 175) = *(_BYTE *)(v29 + 175);
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
          v31 = StackBase[10];
        else
          v31 = 0;
        memset_0((char *)&v47 + 4, 0, 0xACu);
        LODWORD(v47) = 17;
        SkmmGetEnclaveInformation((char *)&v47 + 8, v48);
        SkpsGetEnclaveIdentity(v31, &v48[1]);
        *(_OWORD *)v3 = v47;
        *(_OWORD *)(v3 + 16) = *(_OWORD *)v48;
        *(_OWORD *)(v3 + 32) = *(_OWORD *)&v48[2];
        *(_OWORD *)(v3 + 48) = *(_OWORD *)&v48[4];
        *(_OWORD *)(v3 + 64) = *(_OWORD *)&v48[6];
        *(_OWORD *)(v3 + 80) = *(_OWORD *)&v48[8];
        *(_OWORD *)(v3 + 96) = *(_OWORD *)&v48[10];
        v32 = (_OWORD *)(v3 + 128);
        *(v32 - 1) = *(_OWORD *)&v48[12];
        *v32 = *(_OWORD *)&v48[14];
        v32[1] = *(_OWORD *)&v48[16];
        v32[2] = *(_OWORD *)&v48[18];
        Seed = 0;
        v49 = 0;
        goto LABEL_59;
      case 9u:
        if ( (v3 & 3) != 0 )
          ExRaiseDatatypeMisalignment();
        v33 = *(_OWORD *)v3;
        LODWORD(v34) = *(_DWORD *)(v3 + 16);
        v26 = Length;
        ProbeForWrite(Address, Length, 1u);
        if ( (_DWORD)v33 == 20 && Length - 1 <= 0x3F )
        {
          Pool = SkAllocatePool(1, Length, 1718968912);
          v28 = (void *)Pool;
          v50 = Pool;
          if ( Pool != 0 )
          {
            Seed = SkGenerateEnclaveKey(&v33, Pool, (unsigned int)Length);
            if ( Seed >= 0 )
            {
              *(_OWORD *)v3 = v33;
              *(_DWORD *)(v3 + 16) = v34;
              memmove((void *)Address, v28, v26);
            }
            memset(v28, 0, v26);
            goto LABEL_47;
          }
LABEL_43:
          Seed = -1073741670;
          goto LABEL_59;
        }
        break;
      case 0xAu:
        BasicEnclaveThread = SkpspGenerateBasicEnclaveReport(v3, v4, (unsigned int)v5);
        goto LABEL_58;
      case 0xBu:
        BasicEnclaveThread = SkpspVerifyEnclaveReport((void *)v3, (unsigned int)v4);
        goto LABEL_58;
      case 0xCu:
        if ( v4 - 1 <= 0xFFF )
        {
          ProbeForWrite((volatile void *)v3, v4, 1u);
          ProbeForWrite(v5, 8u, 8u);
          v24 = SkAllocatePool(1, v4, 1718968912);
          v25 = (const void *)v24;
          v50 = v24;
          if ( v24 != 0 )
          {
            Seed = SkGetSeed(v24, v4, &v51);
            if ( Seed >= 0 )
            {
              memmove((void *)v3, v25, v4);
              *v5 = v51;
            }
LABEL_47:
            SkFreePool(1);
            goto LABEL_59;
          }
          goto LABEL_43;
        }
        break;
      default:
LABEL_30:
        Seed = -1073741822;
LABEL_59:
        a1[6] = Seed;
        *v35 = 0;
        *v36 = 0;
        *v37 = 0;
        *v38 = 0;
        a1[11] = 0;
        a1[12] = 0;
        return memset_0(a1 + 14, 0, 0x60u);
    }
    Seed = -1073741811;
    goto LABEL_59;
  }
  switch ( a2 )
  {
    case 0u:
      v13 = (volatile signed __int32 *)KeGetPcr()->NtTib.StackBase;
      _InterlockedOr(v13 + 43, 0x2000u);
      if ( (v13[43] & 0x1000) != 0 )
      {
        _InterlockedAnd(v13 + 43, 0xFFFFDFFF);
        a1[45] -= 2LL;
        a1[6] = 0;
        return nullptr;
      }
      else
      {
        v45 = 0;
        v46 = 0;
        v42[0] = 0;
        v43 = 0;
        v42[1] = v3;
        a1[6] = 0;
        *v35 = 0;
        *v36 = 0;
        *v37 = 0;
        *v38 = 0;
        a1[11] = 0;
        a1[12] = 0;
        memset_0(a1 + 14, 0, 0x60u);
        v16 = *((_QWORD *)KeGetPcr()->NtTib.StackBase + 18);
        if ( v16 != 0 )
          --*(_WORD *)(v16 + qword_140150168);
        return (void *)SkeExitThreadWithReturn(
                         (unsigned int)SkpspCompleteEnclaveCall,
                         (unsigned int)v42,
                         v14,
                         v15,
                         v33,
                         v34);
      }
    case 1u:
      result = (void *)SkpspReturnFromBasicEnclaveException(a1, &v49);
      if ( (_BYTE)result != 0 )
        return result;
      Seed = v49;
      goto LABEL_59;
    case 2u:
      BasicEnclaveThread = SkpspTerminateBasicEnclaveThread(v3);
      goto LABEL_58;
    case 3u:
      BasicEnclaveThread = SkpspInterruptBasicEnclaveThread(v3);
      goto LABEL_58;
    case 4u:
      BasicEnclaveThread = SkmmCommitBasicEnclavePages(v3, v4, v5);
      goto LABEL_58;
    case 5u:
      BasicEnclaveThread = SkmmDecommitBasicEnclavePages(v3, v4);
LABEL_58:
      Seed = BasicEnclaveThread;
      goto LABEL_59;
    case 6u:
      v17 = KeGetPcr()->NtTib.StackBase;
      if ( v17 != nullptr )
        v18 = v17[10];
      else
        v18 = 0;
      BasicEnclaveThread = SkmmProtectBasicEnclavePageRange(
                             v18,
                             v3,
                             Length,
                             (unsigned int)Address,
                             v33,
                             *((_QWORD *)&v33 + 1),
                             v34);
      goto LABEL_58;
    default:
      goto LABEL_30;
  }
}


// ==================== 0x1400a7bd8: SkpspFailedEnclaveCall ====================
__int64 __fastcall SkpspFailedEnclaveCall(_DWORD *a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a3 + 128) = a2;
  memset_0(a1, 0, 0x68u);
  a1[2] = *(_DWORD *)(a3 + 268);
  return SkpspReturnFromEnclaveCall(a1, a3);
}


// ==================== 0x1400a7c20: SkpspGenerateBasicEnclaveReport ====================
__int64 __fastcall SkpspGenerateBasicEnclaveReport(_OWORD *a1, volatile void *a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v5; // r14
  const void *v8; // rsi
  _OWORD *Pool; // rdi
  __int64 v10; // rcx
  int v11; // ebx
  size_t v12; // rdx
  size_t v13; // r8
  size_t Size; // [rsp+20h] [rbp-38h] BYREF
  const void *v16; // [rsp+28h] [rbp-30h]
  _OWORD *v17; // [rsp+30h] [rbp-28h]

  v5 = a3;
  Size = 0;
  v8 = nullptr;
  v16 = nullptr;
  Pool = nullptr;
  v17 = nullptr;
  v10 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
    v10 = (__int64)a4;
  *(_DWORD *)v10 = *(_DWORD *)v10;
  if ( a3 != 0 )
    ProbeForWrite(a2, a3, 1u);
  if ( a1 != nullptr )
  {
    Pool = (_OWORD *)SkAllocatePool(1, 64, 1718968912);
    v17 = Pool;
    if ( Pool == nullptr )
    {
LABEL_7:
      v11 = -1073741670;
      goto LABEL_15;
    }
    *Pool = *a1;
    Pool[1] = a1[1];
    Pool[2] = a1[2];
    Pool[3] = a1[3];
  }
  v12 = v5;
  if ( v5 > 0x1000 )
    v12 = 4096;
  Size = v12;
  if ( v12 != 0 )
  {
    v8 = (const void *)SkAllocatePool(1, v12, 1718968912);
    v16 = v8;
    if ( v8 == nullptr )
      goto LABEL_7;
  }
  v11 = SkProduceEnclaveSignedReport(Pool, 64, v8, &Size);
  v13 = Size;
  *a4 = Size;
  if ( v11 >= 0 )
    memmove((void *)a2, v8, v13);
LABEL_15:
  if ( v8 != nullptr )
    SkFreePool(1);
  if ( Pool != nullptr )
    SkFreePool(1);
  return (unsigned int)v11;
}


// ==================== 0x1400a7db8: SkpspInsertEnclaveThreadNode ====================
__int64 __fastcall SkpspInsertEnclaveThreadNode(__int64 a1, __int64 a2)
{
  char v4; // al
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r14
  char v8; // si
  int v9; // eax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned int v12; // ebx

  v4 = SkAcquireSpinLockExclusive(a1 + 4);
  v5 = *(_QWORD **)(a1 + 248);
  LOBYTE(v6) = 0;
  v7 = *(_QWORD *)(a2 + 24);
  v8 = v4;
  if ( v5 != nullptr )
  {
    while ( 1 )
    {
      v9 = SkmiCompareNormalPartitions(v7, v5);
      if ( v9 <= 0 )
      {
        if ( v9 >= 0 )
        {
          v12 = 0xC0000018;
          goto LABEL_6;
        }
        v11 = (_QWORD *)*v5;
        if ( *v5 == 0 )
        {
          LOBYTE(v6) = 0;
          break;
        }
      }
      else
      {
        v11 = (_QWORD *)v5[1];
        if ( v11 == nullptr )
        {
          LOBYTE(v6) = 1;
          break;
        }
      }
      v5 = v11;
    }
  }
  RtlAvlInsertNodeEx(a1 + 248, v5, v6, a2);
  v12 = 0;
LABEL_6:
  LOBYTE(v10) = v8;
  *(_DWORD *)(a1 + 4) = 0;
  SkeLowerIrql(v10);
  return v12;
}


// ==================== 0x1400a7e74: SkpspInterruptBasicEnclaveThread ====================
__int64 __fastcall SkpspInterruptBasicEnclaveThread(__int64 a1)
{
  _QWORD *StackBase; // rsi
  __int64 v3; // rbx
  char v5; // al
  __int64 v6; // rcx
  signed __int8 v7; // dl
  signed int v8; // edi
  __int64 v9; // rax
  signed __int32 v10[64]; // [rsp+20h] [rbp-118h] BYREF

  memset_0(v10, 0, sizeof(v10));
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    StackBase = (_QWORD *)StackBase[10];
  v3 = SkpspReferenceBasicEnclaveThread(StackBase, a1, 0);
  if ( v3 == 0 )
    return 3221225485LL;
  v5 = SkAcquireSpinLockExclusive(StackBase + 25);
  if ( (*(_DWORD *)(v3 + 172) & 0x2400) != 0 )
  {
    v8 = -1073740522;
  }
  else
  {
    v7 = _interlockedbittestandset((volatile signed __int32 *)(v3 + 172), 0xCu);
    v6 = (unsigned __int8)-v7;
    v8 = v7 != 0 ? 0xC0000718 : 0;
  }
  LOBYTE(v6) = v5;
  *((_DWORD *)StackBase + 50) = 0;
  SkeLowerIrql(v6);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(v3 + 64);
    if ( v9 != 0 )
    {
      _interlockedbittestandset(
        &v10[(unsigned __int64)*(unsigned __int16 *)(v9 + 172) >> 5],
        *(_WORD *)(v9 + 172) & 0x1F);
      SkeGenericIpiCall(v10, 0, 0, 0);
    }
  }
  SkobDereferenceObject(v3);
  return (unsigned int)v8;
}


// ==================== 0x1400a7f9c: SkpspReferenceBasicEnclaveThread ====================
__int64 __fastcall SkpspReferenceBasicEnclaveThread(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v6; // al
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  char v9; // bp
  int v10; // eax
  __int64 v11; // rdi

  v6 = SkAcquireSpinLockExclusive(a1 + 4);
  v8 = *(_QWORD **)(a1 + 248);
  v9 = v6;
  while ( v8 != nullptr )
  {
    v10 = SkmiCompareNormalPartitions(a2, v8);
    if ( v10 >= 0 )
    {
      if ( v10 <= 0 )
        break;
      v8 = (_QWORD *)v8[1];
    }
    else
    {
      v8 = (_QWORD *)*v8;
    }
  }
  if ( v8 != nullptr )
  {
    v11 = v8[4];
    if ( v11 != 0 )
    {
      SkobReferenceObject(v8[4]);
      if ( a3 != nullptr )
      {
        v8[4] = 0;
        *(_QWORD *)(v11 + 280) = 0;
        *a3 = v8;
      }
    }
  }
  else
  {
    v11 = 0;
  }
  LOBYTE(v7) = v9;
  *(_DWORD *)(a1 + 4) = 0;
  SkeLowerIrql(v7);
  return v11;
}


// ==================== 0x1400a8058: SkpspReturnFromEnclaveCall ====================
signed __int64 __fastcall SkpspReturnFromEnclaveCall(__int64 a1, signed __int64 a2)
{
  signed __int64 result; // rax

  *(_DWORD *)(qword_140150178 + *(_QWORD *)(a2 + 144)) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  SkmmUnmapNormalThread(a2);
  *(_QWORD *)(a2 + 136) = 0;
  result = SkeReadyEnclaveThread(a2, *(_DWORD *)(a2 + 272) == 0);
  *(_BYTE *)(a1 + 1) = 6;
  return result;
}


// ==================== 0x1400a80b8: SkpspTerminateBasicEnclaveThread ====================
__int64 __fastcall SkpspTerminateBasicEnclaveThread(__int64 a1)
{
  PVOID StackBase; // rdi
  __int64 v3; // rbp
  __int64 v4; // rax
  PVOID v5; // rsi
  __int64 v7; // rax
  char v8; // bl
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h]
  __int64 v16; // [rsp+40h] [rbp-78h]
  __int64 v17; // [rsp+48h] [rbp-70h]

  StackBase = KeGetPcr()->NtTib.StackBase;
  v13 = 0;
  v3 = *((_QWORD *)StackBase + 10);
  v4 = SkpspReferenceBasicEnclaveThread(v3, a1, &v13);
  v5 = (PVOID)v4;
  if ( v4 == 0 )
    return 3221225485LL;
  if ( (PVOID)v4 != StackBase )
    SkeTerminateEnclaveThread(v4);
  SkobDereferenceObject(v5);
  memset_0(&v14, 0, 0x68u);
  HIWORD(v14) = 43;
  v7 = *(_QWORD *)(v3 + 224);
  v17 = 0;
  v15 = v7;
  v16 = a1;
  SkCallNormalMode(&v14);
  v8 = SkAcquireSpinLockExclusive(v3 + 4);
  RtlAvlRemoveNode(v3 + 248, v13);
  LOBYTE(v9) = v8;
  *(_DWORD *)(v3 + 4) = 0;
  SkeLowerIrql(v9);
  if ( v5 == StackBase )
  {
    v12 = *((_QWORD *)StackBase + 18);
    if ( v12 != 0 )
      --*(_WORD *)(v12 + qword_140150168);
    _InterlockedOr((volatile signed __int32 *)StackBase + 43, 2u);
    SkeExitThreadWithReturn((unsigned int)SkpsTerminateEnclaveThread, -1073741749, v10, v11);
  }
  return 0;
}


// ==================== 0x1400a8200: SkpspTerminateProcessFromEnclave ====================
signed __int64 __fastcall SkpspTerminateProcessFromEnclave(__int64 a1, int a2, signed __int64 a3)
{
  memset_0((void *)a1, 0, 0x68u);
  *(_DWORD *)(a1 + 56) = a2;
  *(_BYTE *)(a1 + 61) = 1;
  return SkpspReturnFromEnclaveCall(a1, a3);
}


// ==================== 0x1400a824c: SkpspVerifyEnclaveReport ====================
__int64 __fastcall SkpspVerifyEnclaveReport(void *Src, size_t Size)
{
  size_t v3; // rsi
  void *Pool; // rbx
  unsigned int v6; // edi

  if ( (unsigned int)(Size - 1) > 0xFFFF )
    return 3221225485LL;
  v3 = (unsigned int)Size;
  Pool = (void *)SkAllocatePool(1, (unsigned int)Size, 1718968912);
  if ( Pool == nullptr )
    return 3221225626LL;
  memmove(Pool, Src, v3);
  v6 = SkVerifyEnclaveSignedReport(Pool, v3);
  SkFreePool(1);
  return v6;
}


// ==================== 0x1400a86a8: SkpsDispatchBasicEnclaveException ====================
__int64 __fastcall SkpsDispatchBasicEnclaveException(__int64 a1, _DWORD *a2, __int64 a3)
{
  _QWORD *v5; // r9
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 CurrentIrql; // rcx
  unsigned int v9; // eax
  __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-78h] BYREF
  __m128i v12; // [rsp+40h] [rbp-68h]
  __int128 v13; // [rsp+50h] [rbp-58h]
  __int128 v14; // [rsp+60h] [rbp-48h]
  __int64 v15; // [rsp+70h] [rbp-38h]

  v5 = *(_QWORD **)(a1 + 280);
  v6 = v5[3];
  v7 = v5[7] - 72LL;
  *((_QWORD *)&v11 + 1) = 0;
  v12 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFu);
  v15 = *(_QWORD *)(a3 + 384);
  *((_QWORD *)&v14 + 1) = *(unsigned int *)(a3 + 376);
  *(_QWORD *)&v14 = *(_QWORD *)(a3 + 360);
  v13 = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 360) = v5[6];
  *(_WORD *)(a3 + 368) = 51;
  *(_QWORD *)(a3 + 384) = v7;
  *(_QWORD *)(a3 + 56) = v6;
  SkeLowerIrql(CurrentIrql);
  LODWORD(v11) = *a2;
  v9 = a2[6];
  if ( v9 > 3 )
    v9 = 3;
  DWORD1(v11) = v9;
  memmove((char *)&v11 + 8, a2 + 8, 8LL * v9);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 64), 1, 0) != 0 )
  {
    result = 3221225473LL;
  }
  else
  {
    *(_OWORD *)v7 = v11;
    *(__m128i *)(v7 + 16) = v12;
    *(_OWORD *)(v7 + 32) = v13;
    *(_OWORD *)(v7 + 48) = v14;
    *(_QWORD *)(v7 + 64) = v15;
    result = 0;
  }
  if ( (int)result < 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 172), 2u);
  return result;
}


// ==================== 0x1400a8814: SkpsFillBasicEnclaveSystemCallPage ====================
void *__fastcall SkpsFillBasicEnclaveSystemCallPage(__int64 a1, char *a2)
{
  void *result; // rax
  char *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char *v8; // rcx

  result = memset_0(a2, 0, 0x1000u);
  v5 = a2 + 2048;
  v6 = 0;
  do
  {
    *v5 = -72;
    v5[1] = v6;
    if ( (_DWORD)v6 == 1 )
    {
      *(_WORD *)(v5 + 5) = 11981;
      v7 = 8;
      v5[7] = -61;
    }
    else
    {
      *(_DWORD *)(v5 + 5) = 265390924;
      v7 = 12;
      *(_WORD *)(v5 + 9) = -15611;
      v5[11] = -52;
    }
    v8 = v5;
    v5 += v7;
    *(_QWORD *)&a2[8 * v6] = a1 + v8 - a2;
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < 0xD );
  return result;
}


// ==================== 0x1400a8aa0: SkpspReturnFromBasicEnclaveException ====================
char __fastcall SkpspReturnFromBasicEnclaveException(__int64 a1, int *a2)
{
  __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int8 CurrentIrql; // r8
  __int64 v7; // rax
  int v8; // ebx
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int128 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v3 = *(_QWORD *)(*((_QWORD *)KeGetPcr()->NtTib.StackBase + 35) + 24LL);
  v4 = *(_QWORD *)(a1 + 56);
  v9 = *(_OWORD *)(v4 + 32);
  v10 = *(_OWORD *)(v4 + 48);
  v11 = *(_QWORD *)(v4 + 64);
  if ( *(_DWORD *)(v3 + 64) != 0 )
  {
    *(_DWORD *)(v3 + 64) = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFu);
    if ( ((*(_WORD *)(a1 + 368) - 35) & 0xFFF7) != 0 )
      v7 = (__int64)((_QWORD)v10 << 16) >> 16;
    else
      v7 = (unsigned int)v10;
    if ( (_QWORD)v10 == v7 )
    {
      *(_OWORD *)(a1 + 48) = v9;
      *(_QWORD *)(a1 + 360) = v10;
      *(_QWORD *)(a1 + 384) = v11;
      *(_DWORD *)(a1 + 376) = DWORD2(v10) & 0x210DD5 | 0x200;
      v8 = 0;
    }
    else
    {
      v8 = -1073741819;
    }
    LOBYTE(a1) = CurrentIrql;
    SkeLowerIrql(a1);
    if ( v8 >= 0 )
    {
      return 1;
    }
    else
    {
      *a2 = v8;
      return 0;
    }
  }
  else
  {
    *a2 = -1073741811;
    return 0;
  }
}


// ==================== 0x1400ac768: IumEnclaveUsesAttestedKeys ====================
char IumEnclaveUsesAttestedKeys()
{
  char result; // al
  int v1; // ecx

  result = 1;
  v1 = *(_DWORD *)(SkeLoaderBlock + 1860);
  if ( (v1 & 1) == 0 || (v1 & 0x1A) != 0 || (*(_DWORD *)(SkeLoaderBlock + 1860) & 0xFF00u) < 0x200 || (v1 & 0x40) == 0 )
    return 0;
  return result;
}


// ==================== 0x1400acdd4: SkProduceEnclaveSignedReport ====================
__int64 __fastcall SkProduceEnclaveSignedReport(__int64 a1, __int64 a2, UCHAR *a3, _QWORD *a4)
{
  _QWORD *StackBase; // rax
  _DWORD *v8; // rax
  NTSTATUS inited; // ebx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  ULONG v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // rsi
  __int64 v15; // r15
  ULONG cbOutput; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-15h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+48h] [rbp-11h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+50h] [rbp-9h] BYREF
  _QWORD pPaddingInfo[2]; // [rsp+58h] [rbp-1h] BYREF
  UCHAR pbInput[16]; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v23; // [rsp+78h] [rbp+1Fh]

  hAlgorithm = nullptr;
  hKey = nullptr;
  cbOutput = 0;
  v18 = 0;
  *(_OWORD *)pbInput = 0;
  pPaddingInfo[0] = L"SHA256";
  v23 = 0;
  pPaddingInfo[1] = 32;
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase == nullptr || (v8 = (_DWORD *)StackBase[10]) == nullptr || (*v8 & 0x200) == 0 )
    return (unsigned int)-1073741637;
  if ( a3 != nullptr && a1 != 0 && a2 != 64 || a4 == nullptr )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    inited = SkpInitIdkEncryption(IumIdkSigningHandle, &hAlgorithm, &hKey);
    if ( inited >= 0 )
    {
      inited = BCryptSignHash(hKey, pPaddingInfo, pbInput, 0x20u, nullptr, cbOutput, &cbOutput, 8u);
      if ( inited < 0 )
        goto LABEL_26;
      inited = SkpBuildEnclaveReportForSigning(0, 0, &v18);
      if ( inited < 0 )
        goto LABEL_26;
      v10 = v18;
      if ( (v18 & 7) == 0 )
      {
        v11 = v18 + 24;
        if ( v18 >= 0xFFFFFFE8 || (v12 = cbOutput, v13 = v11 + cbOutput, v11 + cbOutput < v11) )
        {
          inited = -1073741675;
          goto LABEL_26;
        }
        v14 = v13;
        if ( a3 == nullptr || (unsigned __int64)v13 > *a4 )
        {
          *a4 = v13;
          inited = -1073741789;
          goto LABEL_26;
        }
        *((_DWORD *)a3 + 5) = 0;
        *((_DWORD *)a3 + 3) = v10;
        *((_DWORD *)a3 + 4) = v12;
        *(_DWORD *)a3 = v13;
        *((_DWORD *)a3 + 1) = 1;
        *((_DWORD *)a3 + 2) = 1;
        inited = SkpBuildEnclaveReportForSigning(a1, a3 + 24, &v18);
        if ( inited < 0 )
        {
LABEL_26:
          BCryptDestroyKey(hKey);
          BCryptCloseAlgorithmProvider(hAlgorithm, 0);
          return (unsigned int)inited;
        }
        if ( v18 == *((_DWORD *)a3 + 3) )
        {
          v15 = v18;
          inited = SkpCngHashData(L"SHA256", a3 + 24, v18, pbInput, 32);
          if ( inited < 0 )
            goto LABEL_26;
          inited = BCryptSignHash(hKey, pPaddingInfo, pbInput, 0x20u, &a3[v15 + 24], cbOutput, &cbOutput, 8u);
          if ( inited < 0 )
            goto LABEL_26;
          if ( cbOutput == *((_DWORD *)a3 + 4) )
          {
            *a4 = v14;
            goto LABEL_26;
          }
        }
      }
      inited = -1073741595;
      goto LABEL_26;
    }
  }
  return (unsigned int)inited;
}


// ==================== 0x1400ad534: SkVerifyEnclaveSignedReport ====================
__int64 __fastcall SkVerifyEnclaveSignedReport(UCHAR *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // edx
  unsigned int v6; // r9d
  NTSTATUS inited; // ebx
  BCRYPT_KEY_HANDLE hKey; // [rsp+40h] [rbp+7h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD pPaddingInfo[2]; // [rsp+50h] [rbp+17h] BYREF
  UCHAR pbHash[16]; // [rsp+60h] [rbp+27h] BYREF
  __int128 v13; // [rsp+70h] [rbp+37h]

  hAlgorithm = nullptr;
  hKey = nullptr;
  pPaddingInfo[0] = L"SHA256";
  pPaddingInfo[1] = 32;
  *(_OWORD *)pbHash = 0;
  v13 = 0;
  if ( a1 != nullptr && a2 >= 0x18 )
  {
    v3 = *(unsigned int *)a1;
    if ( v3 <= a2 && (unsigned int)v3 >= 0x18 && *((_DWORD *)a1 + 1) == 1 && *((_DWORD *)a1 + 2) == 1 )
    {
      v4 = *((unsigned int *)a1 + 3);
      v5 = v4 + 24;
      if ( (unsigned int)v4 >= 0xFFFFFFE8 || (v6 = v5 + *((_DWORD *)a1 + 4)) < v5 )
        return (unsigned int)-1073741675;
      if ( v6 <= (unsigned int)v3 )
      {
        inited = SkpCngHashData(L"SHA256", a1 + 24, v4, pbHash, 32);
        if ( inited >= 0 )
        {
          inited = SkpInitIdkEncryption(IumIdkSigningHandle, &hAlgorithm, &hKey);
          if ( inited >= 0 )
          {
            inited = BCryptVerifySignature(
                       hKey,
                       pPaddingInfo,
                       pbHash,
                       0x20u,
                       &a1[*((unsigned int *)a1 + 3) + 24],
                       *((_DWORD *)a1 + 4),
                       8u);
            BCryptDestroyKey(hKey);
            BCryptCloseAlgorithmProvider(hAlgorithm, 0);
          }
        }
        return (unsigned int)inited;
      }
    }
  }
  return (unsigned int)-1073741811;
}


// ==================== 0x1400ad7e4: SkpBuildEnclaveReportForSigning ====================
__int64 __fastcall SkpBuildEnclaveReportForSigning(_OWORD *a1, unsigned int *a2, unsigned int *a3)
{
  _QWORD *StackBase; // rax
  __m128i **v7; // r14
  _DWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned int v10; // ebp
  __int64 v11; // r12
  int EnclaveModuleList; // ebx
  int v13; // r10d
  unsigned int v14; // r8d
  __m128i **Pool; // rax
  unsigned int i; // edx
  int v17; // ecx
  unsigned int v18; // r8d
  _DWORD *v19; // rsi
  __m128i **v20; // rdi
  __int64 j; // r15
  int v22; // r12d
  int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // r12d
  __m128i *v26; // rax
  __m128i *v27; // rax
  unsigned int v29; // [rsp+68h] [rbp+20h] BYREF

  v29 = 0;
  StackBase = KeGetPcr()->NtTib.StackBase;
  v7 = nullptr;
  if ( StackBase == nullptr || (v8 = (_DWORD *)StackBase[10]) == nullptr || (*v8 & 0x200) == 0 )
    return (unsigned int)-1073741637;
  v9 = KeGetPcr()->NtTib.StackBase;
  v10 = 224;
  if ( v9 != nullptr )
    v11 = v9[10];
  else
    v11 = 0;
  EnclaveModuleList = SkmmGetEnclaveModuleList(&v29, nullptr);
  if ( EnclaveModuleList < 0 )
    goto LABEL_36;
  v14 = v29;
  if ( v29 != 0 )
  {
    Pool = (__m128i **)SkAllocatePool(1, 8LL * v29, 1464290883);
    v7 = Pool;
    if ( Pool == nullptr )
    {
      EnclaveModuleList = -1073741670;
LABEL_36:
      *a3 = v10;
      return (unsigned int)EnclaveModuleList;
    }
    EnclaveModuleList = SkmmGetEnclaveModuleList(&v29, Pool);
    if ( EnclaveModuleList < 0 )
      goto LABEL_34;
    v14 = v29;
  }
  for ( i = v13; i < v14; ++i )
  {
    v17 = 110;
    if ( (unsigned int)v7[i][6].m128i_u16[4] + 110 >= 0x6E )
      v17 = v7[i][6].m128i_u16[4] + 110;
    if ( v10 + ((v17 + 7) & 0xFFFFFFF8) < v10 )
    {
      v10 = 0xFFFFFFFF;
      EnclaveModuleList = -1073741675;
      goto LABEL_33;
    }
    v10 += (v17 + 7) & 0xFFFFFFF8;
    EnclaveModuleList = v13;
  }
  if ( a2 != nullptr )
  {
    if ( *a3 >= v10 )
    {
      memset(a2, 0, v10);
      *a2 = v10;
      a2[1] = 1;
      if ( a1 != nullptr )
      {
        *(_OWORD *)(a2 + 2) = *a1;
        *(_OWORD *)(a2 + 6) = a1[1];
        *(_OWORD *)(a2 + 10) = a1[2];
        *(_OWORD *)(a2 + 14) = a1[3];
      }
      SkpsGetEnclaveIdentity(v11, (__int64)(a2 + 18));
      v19 = a2 + 56;
      if ( v18 != 0 )
      {
        v20 = v7;
        for ( j = v18; j != 0; --j )
        {
          v22 = 110;
          v23 = (*v20)[6].m128i_u16[4];
          *v19 = 1;
          v24 = v23 + 110;
          if ( v24 >= 0x6E )
            v22 = v24;
          v25 = (v22 + 7) & 0xFFFFFFF8;
          v19[1] = v25;
          v26 = *v20;
          *(__m128i *)(v19 + 2) = **v20;
          *(__m128i *)(v19 + 6) = v26[1];
          v27 = *v20;
          *(__m128i *)(v19 + 10) = (*v20)[2];
          *(__m128i *)(v19 + 14) = v27[3];
          *(__m128i *)(v19 + 18) = (*v20)[4];
          *(__m128i *)(v19 + 22) = (*v20)[5];
          v19[26] = (*v20)[6].m128i_i32[0];
          if ( (*v20)[6].m128i_i16[4] != 0 )
            memmove(v19 + 27, (const void *)(*v20)[7].m128i_i64[0], (*v20)[6].m128i_u16[4]);
          ++v20;
          v19 = (_DWORD *)((char *)v19 + v25);
        }
      }
    }
    else
    {
      EnclaveModuleList = -1073741789;
    }
  }
  else
  {
    EnclaveModuleList = v13;
  }
LABEL_33:
  if ( v7 != nullptr )
LABEL_34:
    SkFreePool(1);
  if ( v10 != 0 )
    goto LABEL_36;
  return (unsigned int)EnclaveModuleList;
}


// ==================== 0x1400ba0a4: SkpDispatchEnclaveCryptoCall ====================
__int64 __fastcall SkpDispatchEnclaveCryptoCall(unsigned __int16 *a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8

  v2 = *a1;
  if ( v2 != 0 )
  {
    v3 = v2 - 1;
    if ( v3 == 0 )
    {
      if ( *((_DWORD *)a1 + 1) == 0 )
      {
        v11 = *((_QWORD *)a1 + 9);
        if ( v11 == 0 || *((_QWORD *)a1 + 5) == 152 )
          return SkDecryptEnclaveData(
                   *((_QWORD *)a1 + 7),
                   *((_QWORD *)a1 + 3),
                   *((_QWORD *)a1 + 8),
                   *((_QWORD *)a1 + 4),
                   a1 + 44,
                   v11,
                   a1 + 52);
      }
      return 3221225485LL;
    }
    v4 = v3 - 2;
    if ( v4 == 0 )
      return SkProduceEnclaveSignedReport(*((_QWORD *)a1 + 7), *((_QWORD *)a1 + 3), *((_QWORD *)a1 + 8), a1 + 44);
    v5 = v4 - 1;
    if ( v5 == 0 )
    {
      v9 = *((_QWORD *)a1 + 8);
      if ( v9 != 0 )
      {
        v10 = *((_QWORD *)a1 + 4);
        if ( v10 != 0 )
          return SkGetSeed(v9, v10, a1 + 56);
      }
      return 3221225485LL;
    }
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 2;
      if ( v7 == 0 )
        return SkVerifyEnclaveSignedReport(*((_QWORD *)a1 + 7), *((_QWORD *)a1 + 3));
      if ( v7 == 2 && *((_DWORD *)a1 + 1) == 0 && *((_QWORD *)a1 + 10) == 0 && *((_QWORD *)a1 + 6) == 0 )
        return SkEncryptDataForTrustlet(
                 *((_QWORD *)a1 + 7),
                 *((_QWORD *)a1 + 3),
                 *((_QWORD *)a1 + 15),
                 *((_QWORD *)a1 + 8),
                 *((_QWORD *)a1 + 4),
                 a1 + 44);
      return 3221225485LL;
    }
    if ( *((_QWORD *)a1 + 8) != 0 && *((_QWORD *)a1 + 4) == 1 )
    {
      SkGetFipsMode();
      return SkProduceEnclaveSignedReport(*((_QWORD *)a1 + 7), *((_QWORD *)a1 + 3), *((_QWORD *)a1 + 8), a1 + 44);
    }
    return 3221225485LL;
  }
  if ( *((_DWORD *)a1 + 1) != 0 || *((_QWORD *)a1 + 10) != 0 || *((_QWORD *)a1 + 6) != 0 )
    return 3221225485LL;
  v12 = *((_QWORD *)a1 + 7);
  if ( v12 != 0 )
    v13 = *((_QWORD *)a1 + 3);
  else
    v13 = *((_QWORD *)a1 + 2);
  return SkEncryptEnclaveData(
           0,
           v12,
           v13,
           *((_DWORD *)a1 + 2),
           *((_DWORD *)a1 + 3),
           *((_QWORD *)a1 + 8),
           *((_QWORD *)a1 + 4),
           (__int64)(a1 + 44));
}


// ==================== 0x1400ba9c0: SkDecryptEnclaveData ====================
__int64 __fastcall SkDecryptEnclaveData(
        unsigned int *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned __int64 v10; // rdx
  _QWORD *StackBase; // rax
  _DWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  int EnclaveIdentityPolicyDigest; // ecx
  size_t Size; // [rsp+28h] [rbp-90h]
  __int64 v18; // [rsp+70h] [rbp-48h] BYREF
  __int64 v19[4]; // [rsp+78h] [rbp-40h] BYREF

  LOBYTE(v18) = 0;
  if ( a1 != nullptr && a2 >= 0xE4 )
  {
    v10 = *a1;
    if ( v10 <= a2 && (unsigned int)v10 >= 0xE4 && a5 != nullptr )
    {
      StackBase = KeGetPcr()->NtTib.StackBase;
      if ( StackBase == nullptr || (v12 = (_DWORD *)StackBase[10]) == nullptr || (*v12 & 0x200) == 0 )
        return (unsigned int)-1073741637;
      if ( a1[54] == 0 )
      {
        if ( a4 > 0xFFFFFFFF || (unsigned int)((v13 = a1[56]) + 228) < 0xE4 )
          return (unsigned int)-1073741675;
        if ( (unsigned int)v10 >= (int)v13 + 228 )
        {
          *a5 = v13;
          if ( a3 != 0 && (unsigned int)v13 <= (unsigned int)a4 )
          {
            if ( a1[1] == 1 && a1[2] == 257 )
            {
              v14 = KeGetPcr()->NtTib.StackBase;
              if ( v14 != nullptr )
                v14 = (_QWORD *)v14[10];
              if ( a1[50] > *((_DWORD *)v14 + 78)
                || a1[51] > SkSvn
                || a1[52] > 2
                || (*(_DWORD *)v14 & 0x10) != 0 && (a1[53] & 1) == 0 )
              {
                return (unsigned int)-1073741790;
              }
              else
              {
                EnclaveIdentityPolicyDigest = SkpGetEnclaveIdentityPolicyDigest(a1[16], v19);
                if ( EnclaveIdentityPolicyDigest >= 0 )
                {
                  LODWORD(Size) = 32;
                  EnclaveIdentityPolicyDigest = SkpDecryptionWorker(
                                                  IumLkArrayHandle,
                                                  a1[3],
                                                  (int)a1 + 16,
                                                  (int)a1 + 228,
                                                  (__int64)v19,
                                                  Size,
                                                  (__int64)(a1 + 57),
                                                  a1[56],
                                                  (__int64)(a1 + 16),
                                                  164,
                                                  (__int64)(a1 + 12),
                                                  a3,
                                                  (__int64)&v18);
                  if ( EnclaveIdentityPolicyDigest >= 0 )
                  {
                    if ( a6 != 0 )
                    {
                      *(_OWORD *)a6 = *(_OWORD *)(a1 + 18);
                      *(_OWORD *)(a6 + 16) = *(_OWORD *)(a1 + 22);
                      *(_OWORD *)(a6 + 32) = *(_OWORD *)(a1 + 26);
                      *(_OWORD *)(a6 + 48) = *(_OWORD *)(a1 + 30);
                      *(_OWORD *)(a6 + 64) = *(_OWORD *)(a1 + 34);
                      *(_OWORD *)(a6 + 80) = *(_OWORD *)(a1 + 38);
                      *(_OWORD *)(a6 + 96) = *(_OWORD *)(a1 + 42);
                      *(_OWORD *)(a6 + 112) = *(_OWORD *)(a1 + 46);
                      *(_OWORD *)(a6 + 128) = *(_OWORD *)(a1 + 50);
                      *(_QWORD *)(a6 + 144) = *((_QWORD *)a1 + 27);
                    }
                    if ( a7 != nullptr )
                    {
                      *a7 = 0;
                      if ( (_BYTE)v18 != 0 )
                        *a7 = 1;
                    }
                  }
                }
              }
            }
            else
            {
              return (unsigned int)-1073741173;
            }
          }
          else
          {
            return (unsigned int)-1073741789;
          }
          return (unsigned int)EnclaveIdentityPolicyDigest;
        }
      }
    }
  }
  return (unsigned int)-1073741811;
}


// ==================== 0x1400bb7fc: SkEncryptEnclaveData ====================
__int64 __fastcall SkEncryptEnclaveData(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 *a8)
{
  int v8; // ebp
  __int64 v10; // r12
  int EnclaveIdentityPolicyDigest; // edx
  _QWORD *StackBase; // rax
  _DWORD *v13; // rax
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  _BYTE *v16; // rcx
  int v17; // edx
  unsigned int v18; // r9d
  _BYTE v20[32]; // [rsp+68h] [rbp-50h] BYREF

  v8 = a3;
  v10 = *(_QWORD *)&IumLkArrayHandle;
  if ( (a2 != 0 || a6 == nullptr) && a8 != nullptr )
  {
    StackBase = KeGetPcr()->NtTib.StackBase;
    if ( StackBase != nullptr && (v13 = (_DWORD *)StackBase[10]) != nullptr && (*v13 & 0x200) != 0 )
    {
      if ( a3 > 0xFFFFFFFF )
        return (unsigned int)-1073741675;
      v14 = (unsigned int)(a3 + 228);
      if ( (unsigned int)a3 >= 0xFFFFFF1C )
      {
        return (unsigned int)-1073741675;
      }
      else
      {
        *a8 = v14;
        if ( a6 != nullptr && a7 >= v14 )
        {
          *a6 = v14;
          a6[16] = a4;
          a6[1] = 1;
          a6[2] = 257;
          v15 = KeGetPcr()->NtTib.StackBase;
          if ( v15 != nullptr )
            v16 = (_BYTE *)v15[10];
          else
            v16 = nullptr;
          v17 = a5 | 1;
          if ( (*v16 & 0x10) == 0 )
            v17 = a5;
          a6[17] = v17;
          SkpsGetEnclaveIdentity((__int64)v16, (__int64)(a6 + 18));
          a6[56] = v8;
          EnclaveIdentityPolicyDigest = SkpGetEnclaveIdentityPolicyDigest(v18, v20);
          if ( EnclaveIdentityPolicyDigest >= 0 )
          {
            EnclaveIdentityPolicyDigest = SkpEncryptionWorker(v10, v20, 32, a2, v8, a6 + 16, 164, a6 + 4);
            if ( EnclaveIdentityPolicyDigest < 0 )
              memset(a6, 0, *a8);
            else
              a6[3] = 0;
          }
        }
        else
        {
          return (unsigned int)-1073741789;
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
    return (unsigned int)-1073741811;
  }
  return (unsigned int)EnclaveIdentityPolicyDigest;
}


// ==================== 0x1400bbc00: SkGenerateEnclaveKey ====================
__int64 __fastcall SkGenerateEnclaveKey(_DWORD *a1, __int64 a2, int a3)
{
  char *StackBase; // rbx
  __int64 result; // rax
  int v8; // eax
  __int128 v9; // xmm1
  int v10; // ebx
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+58h] [rbp-A8h] BYREF
  BCRYPT_ALG_HANDLE v15; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v16[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v17[8]; // [rsp+78h] [rbp-88h] BYREF

  v15 = nullptr;
  hAlgorithm = nullptr;
  v11 = 0;
  v13 = 0;
  hKey = nullptr;
  if ( (a1[1] & 0xFFFFFFF0) != 0 )
    return 3221225485LL;
  StackBase = (char *)KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    StackBase = *((char **)StackBase + 10);
  if ( a1[2] > *((_DWORD *)StackBase + 78) )
    return 3221225485LL;
  result = SkpGetCurrentLkKeyId(a1 + 4);
  if ( (int)result >= 0 )
  {
    result = SkpInitSymmetricEncryption(
               IumLkArrayHandle,
               a1[3],
               (unsigned int)&v11,
               (unsigned int)&v15,
               (__int64)&hAlgorithm,
               (__int64)&hKey,
               (__int64)&v13);
    if ( (int)result >= 0 )
    {
      if ( (*(_DWORD *)StackBase & 0x10) != 0 )
        a1[1] |= 8u;
      memset_0(v17, 0, sizeof(v17));
      v16[0] = a1[2];
      v8 = a1[1];
      qmemcpy(v17, StackBase + 317, 48);
      v9 = *(_OWORD *)(StackBase + 365);
      v16[1] = v8;
      v17[3] = v9;
      if ( (v8 & 1) != 0 )
      {
        v17[4] = *(_OWORD *)(StackBase + 413);
        v17[5] = *(_OWORD *)(StackBase + 429);
      }
      if ( (v8 & 2) != 0 )
        v17[6] = *(_OWORD *)(StackBase + 381);
      if ( (v8 & 4) != 0 )
        v17[7] = *(_OWORD *)(StackBase + 397);
      v10 = SkpDeriveSymmetricKey((_DWORD)hKey, (unsigned int)"IUMDATAPROTECT", 15, (unsigned int)v16, 136, a2, a3);
      BCryptDestroyKey(hKey);
      SkFreePool(512);
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
      BCryptCloseAlgorithmProvider(v15, 0);
      if ( v10 >= 0 )
        a1[3] = v11;
      return (unsigned int)v10;
    }
  }
  return result;
}


// ==================== 0x1400bc838: SkpGetEnclaveIdentityPolicyDigest ====================
__int64 __fastcall SkpGetEnclaveIdentityPolicyDigest(int a1, __int64 a2)
{
  char v2; // r15
  char v3; // r12
  char v4; // si
  _QWORD *StackBase; // rax
  char v6; // r14
  char v7; // r13
  _DWORD *v8; // rax
  NTSTATUS v9; // ebx
  PVOID v10; // rdi
  BCRYPT_HASH_HANDLE hHash[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h]
  int pbInput; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h]

  v15 = a2;
  pbInput = a1;
  v2 = 0;
  *(_OWORD *)hHash = 0;
  v3 = 0;
  v4 = 0;
  v13 = 0;
  StackBase = KeGetPcr()->NtTib.StackBase;
  v6 = 0;
  v7 = 0;
  if ( StackBase == nullptr || (v8 = (_DWORD *)StackBase[10]) == nullptr || (*v8 & 0x200) == 0 )
    return (unsigned int)-1073741637;
  switch ( pbInput )
  {
    case 1:
      v2 = 1;
      break;
    case 2:
      v3 = 1;
      break;
    case 3:
      v4 = 1;
      v6 = 1;
      v7 = 1;
      break;
    case 4:
      v4 = 1;
      v6 = 1;
      break;
    case 5:
      v4 = 1;
      break;
    default:
      return (unsigned int)-1073741811;
  }
  v10 = KeGetPcr()->NtTib.StackBase;
  if ( v10 != nullptr )
    v10 = *((PVOID *)v10 + 10);
  v9 = SkpCngPrepareHashObj(L"SHA256", hHash);
  if ( v9 >= 0 )
  {
    v9 = BCryptHashData(hHash[1], (PUCHAR)&pbInput, 4u, 0);
    if ( v9 < 0
      || (v9 = BCryptHashData(hHash[1], (PUCHAR)v10 + 317, 0x20u, 0)) < 0
      || v2 != 0 && (v9 = BCryptHashData(hHash[1], (PUCHAR)v10 + 445, 0x20u, 0)) < 0
      || v3 != 0 && (v9 = BCryptHashData(hHash[1], (PUCHAR)v10 + 413, 0x20u, 0)) < 0
      || v4 != 0 && (v9 = BCryptHashData(hHash[1], (PUCHAR)v10 + 349, 0x20u, 0)) < 0
      || v6 != 0 && (v9 = BCryptHashData(hHash[1], (PUCHAR)v10 + 381, 0x10u, 0)) < 0
      || v7 != 0 && (v9 = BCryptHashData(hHash[1], (PUCHAR)v10 + 397, 0x10u, 0)) < 0 )
    {
      SkpCngDeleteHashContext(hHash);
    }
    else
    {
      return (unsigned int)SkpCngFinalizeHash(hHash, v15, 32);
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x1400c583c: RtlCreateEnclaveReturnFrame ====================
__int64 __fastcall RtlCreateEnclaveReturnFrame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  _QWORD *v13; // [rsp+48h] [rbp+20h]
  unsigned __int64 v14; // [rsp+48h] [rbp+20h]

  if ( *(_WORD *)(a1 + 368) != 51 || *(_QWORD *)(a1 + 360) != a3 )
  {
    v10 = *(_QWORD *)(a1 + 384) - 80LL;
    v13 = (_QWORD *)v10;
    if ( (v10 & 3) != 0 )
      ExRaiseDatatypeMisalignment();
    if ( v10 >= 0x7FFFFFFF0000LL )
      v10 = 0x7FFFFFFF0000LL;
    *(_BYTE *)v10 = *(_BYTE *)v10;
    *(_BYTE *)(v10 + 79) = *(_BYTE *)(v10 + 79);
    v13[5] = *(_QWORD *)(a1 + 80);
    v13[7] = *(_QWORD *)(a1 + 360);
    v13[8] = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 384) = v13;
  }
  if ( a7 != 0 )
  {
    v11 = *(_QWORD *)(a1 + 384);
    v14 = v11;
    if ( (v11 & 3) != 0 )
      ExRaiseDatatypeMisalignment();
    if ( v11 >= 0x7FFFFFFF0000LL )
      v11 = 0x7FFFFFFF0000LL;
    *(_BYTE *)v11 = *(_BYTE *)v11;
    *(_BYTE *)(v11 + 79) = *(_BYTE *)(v11 + 79);
    *(_QWORD *)(v14 + 64) = a8;
    *(_QWORD *)(v14 + 72) = a7;
  }
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = a5;
  *(_QWORD *)(a1 + 72) = a6;
  *(_QWORD *)(a1 + 80) = a9;
  *(_QWORD *)(a1 + 360) = a2;
  *(_WORD *)(a1 + 368) = 51;
  return 0;
}


// ==================== 0x1400c595c: RtlGetEnclaveLaunchToken ====================
__int64 __fastcall RtlGetEnclaveLaunchToken(__int64 a1, __int64 a2, void *a3)
{
  int v3; // r14d
  __int64 result; // rax
  int v7; // r12d
  int v8; // ecx
  _BYTE *v9; // rbx
  _BYTE *v10; // rdi
  int v11; // r13d
  unsigned int v12; // esi
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  bool v22; // zf
  int v23; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  _BYTE *v26; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v27[3]; // [rsp+48h] [rbp-28h] BYREF

  v3 = 0;
  v27[1] = L"VBS";
  v23 = 0;
  v27[0] = L"ENCLAVE";
  v25 = 0;
  v26 = nullptr;
  v27[2] = 0;
  result = LdrFindResource_U(a1, v27, a3, &v25);
  if ( (int)result < 0 )
    return result;
  result = LdrAccessResource(a1, v25, &v26, &v23);
  if ( (int)result < 0 )
    return result;
  memset_0(a3, 0, 0x70u);
  v7 = v23;
  v8 = 0;
  v9 = v26;
  v10 = nullptr;
  v11 = 0;
  v24 = 0;
  v12 = 0;
  LODWORD(v25) = 0;
  while ( 1 )
  {
    if ( v7 == 0 )
      return 3221225595LL;
    v13 = (char)*v9;
    if ( *v9 == 0 )
      return 3221225595LL;
    if ( ((v8 - 2) & 0xFFFFFFFB) != 0 )
      break;
    if ( (_BYTE)v13 != 34 )
      goto LABEL_44;
    if ( v8 == 6 )
    {
      result = RtlpHandleEnclaveValueString((_DWORD)v10, (int)v9 - (int)v10, (_DWORD)a3, v12, v3);
LABEL_38:
      if ( (int)result < 0 )
        return result;
      v8 = 7;
      goto LABEL_44;
    }
    if ( v8 == 2 )
    {
      result = RtlpHandleEnclaveTokenName(v10, v9 - v10, &v24, &v25);
      if ( (int)result < 0 )
        return result;
      v12 = v24;
      if ( (v11 & (1 << v24)) != 0 )
        return 3221225595LL;
      v3 = v25;
      v11 |= 1 << v24;
      v8 = 3;
    }
LABEL_44:
    ++v9;
    --v7;
  }
  v14 = v13 - 9;
  if ( v14 == 0 || (v15 = v14 - 1) == 0 || (v16 = v15 - 3) == 0 || (v17 = v16 - 19) == 0 )
  {
    if ( v8 != 5 )
      goto LABEL_44;
    result = RtlpHandleEnclaveValueToken(v10, v9 - v10, a3, v12, v3);
    goto LABEL_38;
  }
  v18 = v17 - 2;
  if ( v18 == 0 )
  {
    if ( v8 == 4 )
    {
      v8 = 6;
    }
    else
    {
      if ( v8 != 1 )
        return 3221225595LL;
      v8 = 2;
    }
    v10 = v9 + 1;
    goto LABEL_44;
  }
  v19 = v18 - 10;
  if ( v19 == 0 )
  {
    if ( v8 == 5 )
    {
      result = RtlpHandleEnclaveValueToken(v10, v9 - v10, a3, v12, v3);
      if ( (int)result < 0 )
        return result;
LABEL_21:
      v8 = 1;
      goto LABEL_44;
    }
    v22 = v8 == 7;
LABEL_20:
    if ( !v22 )
      return 3221225595LL;
    goto LABEL_21;
  }
  v20 = v19 - 14;
  if ( v20 == 0 )
  {
    if ( v8 != 3 )
      return 3221225595LL;
    v8 = 4;
    goto LABEL_44;
  }
  v21 = v20 - 65;
  if ( v21 == 0 )
  {
    v22 = v8 == 0;
    goto LABEL_20;
  }
  if ( v21 != 2 )
  {
    if ( v8 != 5 )
    {
      if ( v8 != 4 )
        return 3221225595LL;
      v10 = v9;
      v8 = 5;
    }
    goto LABEL_44;
  }
  if ( v8 == 5 )
  {
    result = RtlpHandleEnclaveValueToken(v10, v9 - v10, a3, v12, v3);
    if ( (int)result < 0 )
      return result;
  }
  else if ( v8 != 7 )
  {
    return 3221225595LL;
  }
  return 0;
}


// ==================== 0x1400c5c00: RtlGetImageEnclaveConfig ====================
__int64 __fastcall RtlGetImageEnclaveConfig(__int64 a1, char *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 Config; // rax
  __int64 v7; // r10
  unsigned int *v8; // r9
  ULONGLONG v9; // rcx
  __int64 v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  ULONGLONG pullResult; // [rsp+68h] [rbp+20h] BYREF

  pullResult = 0;
  v12 = 0;
  result = RtlImageNtHeaderEx(1, a1, 0, &v12);
  if ( (int)result >= 0 )
  {
    v5 = 0xC000007B;
    Config = LdrImageDirectoryEntryToLoadConfigEx(a1);
    if ( Config != 0
      && *(_DWORD *)Config >= 0x100u
      && RtlULongLongSub(*(_QWORD *)(Config + 248), *(_QWORD *)(v12 + 48), &pullResult) >= 0 )
    {
      v8 = (unsigned int *)(pullResult + a1);
      if ( pullResult != 0 )
      {
        v9 = *(unsigned int *)(v7 + 80);
        if ( pullResult < v9 && pullResult + 4 >= pullResult && pullResult + 4 <= v9 )
        {
          v10 = *v8;
          if ( v10 + pullResult >= pullResult && v10 + pullResult < v9 && (unsigned int)v10 >= 4 )
          {
            v11 = 0;
            if ( (unsigned int)v10 >= 8 )
              v11 = v8[1];
            if ( v11 < 4 )
              v11 = 4;
            if ( v11 <= 0x50 )
            {
              if ( (unsigned int)v10 > 0x50 )
                v10 = 80;
              memmove(a2, v8, (unsigned int)v10);
              if ( (unsigned int)v10 < 0x50 )
                memset_0(&a2[v10], 0, 80LL - (unsigned int)v10);
              return 0;
            }
          }
        }
      }
    }
    return v5;
  }
  return result;
}


// ==================== 0x1400c5d28: RtlPrepareEnclaveCall ====================
__int64 __fastcall RtlPrepareEnclaveCall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 *v9; // r10
  __int64 v10; // r9
  __int64 v11; // rdx

  v9 = *(__int64 **)(a1 + 384);
  v10 = (__int64)v9;
  if ( (unsigned __int64)v9 >= 0x7FFFFFFF0000LL )
    v10 = 0x7FFFFFFF0000LL;
  *(_QWORD *)v10 = *(_QWORD *)v10;
  v11 = *v9;
  if ( *(_WORD *)(a1 + 368) != 51 || v11 != a3 && v11 != a4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 384) = v9 + 1;
  *(_QWORD *)(a1 + 360) = v11;
  *(_QWORD *)(a1 + 80) = a2;
  *a6 = v11;
  *a7 = *(_QWORD *)(a1 + 344);
  return 0;
}


// ==================== 0x1400c5dd8: RtlpCheckEnclaveName ====================
bool __fastcall RtlpCheckEnclaveName(const void *a1, __int64 a2, _BYTE *a3)
{
  SIZE_T v3; // rbx

  v3 = -1;
  do
    ++v3;
  while ( a3[v3] != 0 );
  return a2 == v3 && RtlCompareMemory(a1, a3, v3) == v3;
}


// ==================== 0x1400c5e18: RtlpHandleEnclaveTokenName ====================
__int64 __fastcall RtlpHandleEnclaveTokenName(const void *a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  if ( RtlpCheckEnclaveName(a1, a2, "EnclaveMeasurement") )
  {
    *a3 = 0;
LABEL_7:
    *a4 = 0;
    return 0;
  }
  if ( RtlpCheckEnclaveName(a1, a2, "FamilyID") )
  {
    *a3 = 1;
    goto LABEL_7;
  }
  if ( RtlpCheckEnclaveName(a1, a2, "ImageID") )
  {
    *a3 = 2;
    goto LABEL_7;
  }
  if ( RtlpCheckEnclaveName(a1, a2, "EnclaveSize") )
  {
    *a3 = 3;
    *a4 = 3;
    return 0;
  }
  if ( RtlpCheckEnclaveName(a1, a2, "EnclaveSvn") )
  {
    *a3 = 4;
    *a4 = 2;
    return 0;
  }
  if ( RtlpCheckEnclaveName(a1, a2, "AllowDebug") )
  {
    *a3 = 5;
    *a4 = 1;
    return 0;
  }
  return 3221225595LL;
}


// ==================== 0x1400c5f18: RtlpHandleEnclaveValueString ====================
__int64 __fastcall RtlpHandleEnclaveValueString(__int64 a1, unsigned __int64 a2, _BYTE *a3, int a4, int a5)
{
  unsigned __int64 v8; // rdx
  __int64 i; // r9
  int v10; // edx
  char v11; // dl

  if ( a5 != 0 )
    return 3221225595LL;
  if ( a4 == 1 )
  {
    a3 += 64;
    goto LABEL_7;
  }
  if ( a4 == 2 )
  {
    a3 += 80;
LABEL_7:
    v8 = 16;
    goto LABEL_8;
  }
  v8 = 32;
LABEL_8:
  if ( (a2 & 1) != 0 || a2 >> 1 > v8 )
    return 3221225595LL;
LABEL_10:
  if ( a2 != 0 )
  {
    for ( i = 0; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 2 )
      {
        ++a3;
        a1 += 2;
        a2 -= 2LL;
        goto LABEL_10;
      }
      v10 = *(char *)(i + a1);
      if ( v10 > 97 )
        break;
      if ( v10 == 97 )
        goto LABEL_36;
      if ( v10 <= 56 )
      {
        if ( v10 != 56
          && v10 != 48
          && v10 != 49
          && v10 != 50
          && v10 != 51
          && v10 != 52
          && v10 != 53
          && (unsigned int)(v10 - 54) > 1 )
        {
          return 3221225595LL;
        }
LABEL_24:
        v11 = v10 - 48;
        goto LABEL_37;
      }
      if ( v10 == 57 )
        goto LABEL_24;
      if ( v10 != 65 && v10 != 66 && v10 != 67 && v10 != 68 && (unsigned int)(v10 - 69) > 1 )
        return 3221225595LL;
      v11 = v10 - 55;
LABEL_37:
      if ( (_DWORD)i != 0 )
        *a3 |= v11;
      else
        *a3 = 16 * v11;
    }
    if ( v10 != 98 && v10 != 99 && v10 != 100 && (unsigned int)(v10 - 101) > 1 )
      return 3221225595LL;
LABEL_36:
    v11 = v10 - 87;
    goto LABEL_37;
  }
  return 0;
}


// ==================== 0x1400c603c: RtlpHandleEnclaveValueToken ====================
__int64 __fastcall RtlpHandleEnclaveValueToken(char *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char *v7; // r10
  unsigned __int64 v9; // r8
  unsigned int v10; // r11d
  int v11; // r9d
  unsigned int v12; // r9d
  unsigned __int64 v13; // rax

  v7 = a1;
  if ( a2 == 0 )
    return 3221225595LL;
  if ( a5 == 1 )
  {
    if ( a2 == 4 )
    {
      if ( RtlCompareMemory(a1, "true", 4u) == 4 )
      {
        *(_DWORD *)(a3 + 108) |= 1u;
        return 0;
      }
    }
    else if ( a2 == 5 && RtlCompareMemory(a1, "false", 5u) == 5 )
    {
      return 0;
    }
    return 3221225595LL;
  }
  v9 = 0;
  v10 = 10;
  if ( *a1 != 48 )
    goto LABEL_13;
  v7 = a1 + 1;
  v10 = 8;
  --a2;
  if ( a1[1] != 120 )
    goto LABEL_13;
  v10 = 16;
  while ( 1 )
  {
    ++v7;
    --a2;
LABEL_13:
    if ( a2 == 0 )
      break;
    v11 = *v7;
    if ( v11 > 97 )
    {
      if ( v11 != 98 && v11 != 99 && v11 != 100 && (unsigned int)(v11 - 101) > 1 )
        return 3221225595LL;
LABEL_37:
      v12 = v11 - 87;
      goto LABEL_38;
    }
    if ( v11 == 97 )
      goto LABEL_37;
    if ( v11 <= 56 )
    {
      if ( v11 != 56
        && v11 != 48
        && v11 != 49
        && v11 != 50
        && v11 != 51
        && v11 != 52
        && v11 != 53
        && (unsigned int)(v11 - 54) > 1 )
      {
        return 3221225595LL;
      }
LABEL_25:
      v12 = v11 - 48;
      goto LABEL_38;
    }
    if ( v11 == 57 )
      goto LABEL_25;
    if ( v11 != 65 && v11 != 66 && v11 != 67 && v11 != 68 && (unsigned int)(v11 - 69) > 1 )
      return 3221225595LL;
    v12 = v11 - 55;
LABEL_38:
    if ( v12 >= v10 )
      return 3221225595LL;
    v13 = v9 * v10;
    if ( v13 < v9 )
      return 3221225595LL;
    v9 = v13 + v12;
  }
  if ( a5 == 2 && v9 != (unsigned int)v9 )
    return 3221225595LL;
  if ( a4 == 4 )
    *(_DWORD *)(a3 + 104) = v9;
  else
    *(_QWORD *)(a3 + 96) = v9;
  return 0;
}


// ==================== 0x1400ea8e0: ZwCallEnclave ====================
__int64 ZwCallEnclave()
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}


// ==================== 0x1400eac00: ZwTerminateEnclave ====================
__int64 ZwTerminateEnclave()
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}


// ==================== 0x1400eb030: NkCallEnclave ====================
__int64 __fastcall NkCallEnclave(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return IumGenericSyscall(a1, a2, a3, a4);
}


// ==================== 0x1400eb220: NkTerminateEnclave ====================
__int64 __fastcall NkTerminateEnclave(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return IumGenericSyscall(a1, a2, a3, a4);
}


// ==================== 0x1400eeb80: SkpsDispatchBasicEnclaveCall ====================
__int64 __fastcall SkpsDispatchBasicEnclaveCall(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  __int128 v6; // xmm6
  __int128 v7; // xmm7
  __int128 v8; // xmm8
  __int128 v9; // xmm9
  __int128 v10; // xmm10
  __int128 v11; // xmm11
  __int128 v12; // xmm12
  __int128 v13; // xmm13
  __int128 v14; // xmm14
  __int128 v15; // xmm15
  _DWORD *i; // rcx
  _OWORD *v17; // r10
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned __int16 v20; // ax

  SkpspDispatchBasicEnclaveCall(a1, a2);
  _disable();
  if ( (*(_BYTE *)(v5 + 240) & 1) == 0 )
  {
    _mm_setcsr(*(_DWORD *)(v5 - 84));
    __asm { iretq }
    JUMPOUT(0x1400EED76LL);
  }
  for ( i = KeGetPcr()->NtTib.StackBase; (i[43] & 0x5002) != 0; i = KeGetPcr()->NtTib.StackBase )
  {
    _enable();
    SkiHandleThreadAction();
    _disable();
  }
  _mm_setcsr(*(_DWORD *)(v5 - 84));
  if ( BYTE2(KeGetPcr()->KernelReserved[13]) == 0 )
  {
    v17 = *((_OWORD **)i + 14);
    v17[16] = v6;
    v17[17] = v7;
    v17[18] = v8;
    v17[19] = v9;
    v17[20] = v10;
    v17[21] = v11;
    v17[22] = v12;
    v17[23] = v13;
    v17[24] = v14;
    v17[25] = v15;
    _fxrstor(v17);
    __writegsbyte(0xB6u, BYTE2(KeGetPcr()->KernelReserved[13]) | 1);
  }
  if ( (KeGetPcr()->HalReserved[0] & 2) == 0 )
    SkiUpdateXStateForKernelTrap((ULONG_PTR)KeGetPcr()->NtTib.StackBase);
  if ( *(_WORD *)(v5 + 128) != 0 )
    SkiRestoreDebugRegisterState();
  v18 = *(_QWORD *)(v5 - 48);
  v19 = *(_QWORD *)(v5 - 56);
  if ( ((__int64)KeGetPcr()[7].Unused1[0] & 1) != 0 )
  {
    v20 = HIWORD(KeGetPcr()[7].Unused1[0]);
    if ( LOWORD(KeGetPcr()[7].Unused1[1]) != v20 )
    {
      __writegsword(0xAB8u, v20);
      __writemsr(0x48u, v20);
    }
    if ( ((__int64)KeGetPcr()[7].Unused1[0] & 2) != 0 && (KeGetPcr()->HalReserved[0] & 2) == 0 )
      __writemsr(0x49u, 1u);
  }
  if ( (SkiKvaShadow & 1) == 0 )
  {
    __asm
    {
      swapgs
      iretq
    }
  }
  return SkiKernelExit(*(_QWORD *)(v5 - 72), *(_QWORD *)(v5 - 64), v19, v18, a5);
}


// ==================== 0x1400ef300: NtCallEnclave ====================
__int64 __fastcall NtCallEnclave(__int64 a1, __int64 a2, int a3, _QWORD *a4, char a5)
{
  __int64 v5; // rbp
  __int128 v6; // xmm6
  __int128 v7; // xmm7
  __int128 v8; // xmm8
  __int128 v9; // xmm9
  __int128 v10; // xmm10
  __int128 v11; // xmm11
  __int128 v12; // xmm12
  __int128 v13; // xmm13
  __int128 v14; // xmm14
  __int128 v15; // xmm15
  _DWORD *i; // rcx
  _OWORD *v17; // r10
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned __int16 v20; // ax

  *(_DWORD *)(v5 - 72) = 0;
  *(_DWORD *)(v5 - 64) = 0;
  *(_DWORD *)(v5 - 56) = 0;
  *(_DWORD *)(v5 - 48) = 0;
  *(_DWORD *)(v5 - 40) = 0;
  *(_DWORD *)(v5 - 32) = 0;
  *(_OWORD *)(v5 - 16) = 0;
  *(_OWORD *)v5 = 0;
  *(_OWORD *)(v5 + 16) = 0;
  *(_OWORD *)(v5 + 32) = 0;
  *(_OWORD *)(v5 + 48) = 0;
  *(_OWORD *)(v5 + 64) = 0;
  *(_QWORD *)(v5 - 80) = SkpsCallEnclave(a1, a2, a3, a4);
  _disable();
  if ( (*(_BYTE *)(v5 + 240) & 1) == 0 )
  {
    _mm_setcsr(*(_DWORD *)(v5 - 84));
    __asm { iretq }
    JUMPOUT(0x1400EF529LL);
  }
  for ( i = KeGetPcr()->NtTib.StackBase; (i[43] & 0x5002) != 0; i = KeGetPcr()->NtTib.StackBase )
  {
    _enable();
    SkiHandleThreadAction();
    _disable();
  }
  _mm_setcsr(*(_DWORD *)(v5 - 84));
  if ( BYTE2(KeGetPcr()->KernelReserved[13]) == 0 )
  {
    v17 = *((_OWORD **)i + 14);
    v17[16] = v6;
    v17[17] = v7;
    v17[18] = v8;
    v17[19] = v9;
    v17[20] = v10;
    v17[21] = v11;
    v17[22] = v12;
    v17[23] = v13;
    v17[24] = v14;
    v17[25] = v15;
    _fxrstor(v17);
    __writegsbyte(0xB6u, BYTE2(KeGetPcr()->KernelReserved[13]) | 1);
  }
  if ( (KeGetPcr()->HalReserved[0] & 2) == 0 )
    SkiUpdateXStateForKernelTrap((ULONG_PTR)KeGetPcr()->NtTib.StackBase);
  if ( *(_WORD *)(v5 + 128) != 0 )
    SkiRestoreDebugRegisterState();
  v18 = *(_QWORD *)(v5 - 48);
  v19 = *(_QWORD *)(v5 - 56);
  if ( ((__int64)KeGetPcr()[7].Unused1[0] & 1) != 0 )
  {
    v20 = HIWORD(KeGetPcr()[7].Unused1[0]);
    if ( LOWORD(KeGetPcr()[7].Unused1[1]) != v20 )
    {
      __writegsword(0xAB8u, v20);
      __writemsr(0x48u, v20);
    }
    if ( ((__int64)KeGetPcr()[7].Unused1[0] & 2) != 0 && (KeGetPcr()->HalReserved[0] & 2) == 0 )
      __writemsr(0x49u, 1u);
  }
  if ( (SkiKvaShadow & 1) == 0 )
  {
    __asm
    {
      swapgs
      iretq
    }
  }
  return SkiKernelExit(*(_QWORD *)(v5 - 72), *(_QWORD *)(v5 - 64), v19, v18, a5);
}

