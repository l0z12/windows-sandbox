// Binary: vid.sys
// Group:  vid_directmap.c
// Functions: 2

// ==================== 0x1400b5ef0: VsmmVaGpaRangepPrefetchDirectMapRangesWorker ====================
void __fastcall VsmmVaGpaRangepPrefetchDirectMapRangesWorker(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  void *v3; // r12
  __int64 v4; // rbx
  void *v5; // r15
  __int64 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // r8d
  __int64 *v10; // rbx
  int v11; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+34h] [rbp-65h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-29h] BYREF
  int *v17; // [rsp+80h] [rbp-19h]
  int v18; // [rsp+88h] [rbp-11h]
  int v19; // [rsp+8Ch] [rbp-Dh]
  int *v20; // [rsp+90h] [rbp-9h]
  int v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+9Ch] [rbp+3h]
  int v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+ACh] [rbp+13h]
  __int64 *v26; // [rsp+B0h] [rbp+17h]
  int v27; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+BCh] [rbp+23h]

  v2 = *a2;
  v3 = (void *)a2[3];
  v4 = a2[1];
  v5 = (void *)a2[2];
  v6 = (__int64 *)a2[5];
  v7 = *((unsigned int *)a2 + 8);
  if ( (int)VsmmNtSlatPrefetchVaRanges(*a2, v5, v3, v4) < 0
    && (unsigned int)dword_1400520E8 > 2
    && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v15, "VsmmVaGpaRangepPrefetchDirectMapRangesWorker");
    tlgCreate1Sz_char(v16, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v17 = &v11;
    v20 = &v12;
    v26 = &v13;
    v18 = 4;
    v12 = v9;
    v21 = 4;
    v11 = 3424;
    v24 = 16;
    v13 = v4;
    v27 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14004682A, 0, 0, 8, v14);
  }
  if ( (_DWORD)v7 != 0 )
  {
    v10 = v6;
    do
    {
      VsmmGpaRangeRelease(v8, *v10++, 0);
      --v7;
    }
    while ( v7 != 0 );
  }
  ExFreePoolWithTag(v5, 0x6D4D6456u);
  ExFreePoolWithTag(v3, 0x6D4D6456u);
  ExFreePoolWithTag(v6, 0x6D4D6456u);
  *(_OWORD *)(v2 + 12656) = 0;
  *(_OWORD *)(v2 + 12672) = 0;
  *(_OWORD *)(v2 + 12688) = 0;
  *(_DWORD *)(v2 + 12648) = 0;
}

// ==================== 0x1400c83b0: VsmmVaGpaRangeIoctlPrefetchDirectMapRanges ====================
__int64 __fastcall VsmmVaGpaRangeIoctlPrefetchDirectMapRanges(__int64 a1, unsigned int a2, const void *a3)
{
  __int64 v4; // rsi
  void *Pool2; // r15
  void *v6; // r12
  __int64 v7; // r13
  int v8; // edi
  unsigned __int64 v9; // rcx
  __int64 v10; // r12
  size_t v11; // rdi
  __int64 *v12; // r14
  __int64 v13; // rdx
  unsigned __int64 *v14; // r12
  unsigned __int64 *v15; // rdi
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 *v23; // rsi
  __int64 i; // r14
  char v26; // [rsp+30h] [rbp-3A8h]
  PVOID v27; // [rsp+38h] [rbp-3A0h]
  __int64 *v28; // [rsp+40h] [rbp-398h]
  PVOID P; // [rsp+48h] [rbp-390h]
  __int64 v30; // [rsp+58h] [rbp-380h]
  unsigned int v31; // [rsp+60h] [rbp-378h]
  int v34; // [rsp+70h] [rbp-368h] BYREF
  int v35; // [rsp+74h] [rbp-364h] BYREF
  int v36; // [rsp+78h] [rbp-360h] BYREF
  int v37; // [rsp+7Ch] [rbp-35Ch] BYREF
  int v38; // [rsp+80h] [rbp-358h] BYREF
  int v39; // [rsp+84h] [rbp-354h] BYREF
  int v40; // [rsp+88h] [rbp-350h] BYREF
  _DWORD v41[5]; // [rsp+8Ch] [rbp-34Ch] BYREF
  int v42; // [rsp+A0h] [rbp-338h] BYREF
  int v43; // [rsp+A4h] [rbp-334h] BYREF
  unsigned int v44; // [rsp+A8h] [rbp-330h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-328h]
  __int64 v46; // [rsp+B8h] [rbp-320h] BYREF
  unsigned __int64 v47; // [rsp+C0h] [rbp-318h] BYREF
  _QWORD v48[5]; // [rsp+C8h] [rbp-310h] BYREF
  char v49[32]; // [rsp+F0h] [rbp-2E8h] BYREF
  char v50[16]; // [rsp+110h] [rbp-2C8h] BYREF
  char v51[16]; // [rsp+120h] [rbp-2B8h] BYREF
  int *v52; // [rsp+130h] [rbp-2A8h]
  __int64 v53; // [rsp+138h] [rbp-2A0h]
  int *v54; // [rsp+140h] [rbp-298h]
  __int64 v55; // [rsp+148h] [rbp-290h]
  __int64 v57; // [rsp+158h] [rbp-280h]
  unsigned int *v58; // [rsp+160h] [rbp-278h]
  __int64 v59; // [rsp+168h] [rbp-270h]
  char v60[32]; // [rsp+170h] [rbp-268h] BYREF
  char v61[16]; // [rsp+190h] [rbp-248h] BYREF
  char v62[16]; // [rsp+1A0h] [rbp-238h] BYREF
  int *v63; // [rsp+1B0h] [rbp-228h]
  __int64 v64; // [rsp+1B8h] [rbp-220h]
  __int64 *v65; // [rsp+1C0h] [rbp-218h]
  __int64 v66; // [rsp+1C8h] [rbp-210h]
  unsigned __int64 *v67; // [rsp+1D0h] [rbp-208h]
  __int64 v68; // [rsp+1D8h] [rbp-200h]
  char v69[32]; // [rsp+1E0h] [rbp-1F8h] BYREF
  char v70[16]; // [rsp+200h] [rbp-1D8h] BYREF
  char v71[16]; // [rsp+210h] [rbp-1C8h] BYREF
  int *v72; // [rsp+220h] [rbp-1B8h]
  __int64 v73; // [rsp+228h] [rbp-1B0h]
  int *v74; // [rsp+230h] [rbp-1A8h]
  __int64 v75; // [rsp+238h] [rbp-1A0h]
  __int64 v77; // [rsp+248h] [rbp-190h]
  char v78[32]; // [rsp+250h] [rbp-188h] BYREF
  char v79[16]; // [rsp+270h] [rbp-168h] BYREF
  char v80[16]; // [rsp+280h] [rbp-158h] BYREF
  int *v81; // [rsp+290h] [rbp-148h]
  __int64 v82; // [rsp+298h] [rbp-140h]
  int *v83; // [rsp+2A0h] [rbp-138h]
  __int64 v84; // [rsp+2A8h] [rbp-130h]
  __int64 v86; // [rsp+2B8h] [rbp-120h]
  char v87[32]; // [rsp+2C0h] [rbp-118h] BYREF
  char v88[16]; // [rsp+2E0h] [rbp-F8h] BYREF
  char v89[16]; // [rsp+2F0h] [rbp-E8h] BYREF
  int *v90; // [rsp+300h] [rbp-D8h]
  __int64 v91; // [rsp+308h] [rbp-D0h]
  _DWORD *v92; // [rsp+310h] [rbp-C8h]
  __int64 v93; // [rsp+318h] [rbp-C0h]
  __int64 v95; // [rsp+328h] [rbp-B0h]
  char v96[32]; // [rsp+330h] [rbp-A8h] BYREF
  char v97[16]; // [rsp+350h] [rbp-88h] BYREF
  char v98[16]; // [rsp+360h] [rbp-78h] BYREF
  int *v99; // [rsp+370h] [rbp-68h]
  __int64 v100; // [rsp+378h] [rbp-60h]
  _QWORD *v101; // [rsp+380h] [rbp-58h]
  __int64 v102; // [rsp+388h] [rbp-50h]

  v48[3] = a1;
  v41[3] = a2;
  v4 = 0;
  Pool2 = nullptr;
  v28 = nullptr;
  v31 = 0;
  v6 = nullptr;
  v26 = 0;
  v7 = a1 + 12608;
  v30 = a1 + 12608;
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 12648), 1) != 0 )
  {
    v8 = -1073741436;
    VidTraceErrorInternal0(
      "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges",
      "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
      503);
LABEL_45:
    v12 = nullptr;
    goto LABEL_46;
  }
  v26 = 1;
  if ( a2 - 1 > 0xFFFFFFE || a3 == nullptr )
  {
    v8 = -1073741811;
    VidTraceErrorInternal0(
      "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges",
      "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
      515);
    goto LABEL_45;
  }
  v10 = a2;
  v45 = a2;
  v11 = 16LL * a2;
  Pool2 = (void *)ExAllocatePool2(64, v11, 1833788502);
  P = Pool2;
  if ( Pool2 == nullptr )
  {
    v8 = -1073741670;
    VidTraceErrorInternal0(
      "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges",
      "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
      527);
    v6 = nullptr;
    goto LABEL_45;
  }
  v27 = (PVOID)ExAllocatePool2(64, 8 * v10, 1833788502);
  if ( v27 == nullptr )
  {
    v8 = -1073741670;
    VidTraceErrorInternal0(
      "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges",
      "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
      539);
    v6 = nullptr;
    goto LABEL_45;
  }
  v28 = (__int64 *)ExAllocatePool2(64, 8 * v10, 1833788502);
  v48[2] = v28;
  if ( v28 == nullptr )
  {
    v8 = -1073741670;
    VidTraceErrorInternal0(
      "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges",
      "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
      551);
LABEL_11:
    Pool2 = P;
    v6 = v27;
    v12 = v28;
    goto LABEL_46;
  }
  if ( v11 != 0 && ((unsigned __int8)a3 & 7) != 0 )
    ExRaiseDatatypeMisalignment();
  memmove(Pool2, a3, v11);
  if ( a2 != 0 )
  {
    v14 = (unsigned __int64 *)v27;
    v15 = (unsigned __int64 *)Pool2;
    while ( 1 )
    {
      v16 = *v15;
      v17 = v15[1];
      if ( v17 == 0 )
        break;
      v18 = VsmmGpaRangeLookupByPageNumberFast(a1, v13, *v15, 0);
      v4 = v18;
      if ( v18 == 0 )
      {
        v8 = -1073741811;
        if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
        {
          tlgCreate1Sz_char(v97, "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges");
          tlgCreate1Sz_char(v98, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
          v39 = 602;
          v99 = &v39;
          v100 = 4;
          v48[0] = v16;
          v101 = v48;
          v102 = 8;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046C89, 0, 0, 6, v96);
        }
        goto LABEL_41;
      }
      if ( *(_DWORD *)(v18 + 288) != 0 )
      {
        v8 = -1073741811;
        if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
        {
          tlgCreate1Sz_char(v79, "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges");
          tlgCreate1Sz_char(v80, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
          v37 = 609;
          v81 = &v37;
          v82 = 4;
          v38 = -1073741811;
          v83 = &v38;
          v84 = 4;
          v86 = 16;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046C3A, 0, 0, 7, v78);
        }
        goto LABEL_41;
      }
      v13 = *(_QWORD *)(v18 + 384);
      if ( (*(_DWORD *)(v13 + 20) & 0x8000) == 0 )
      {
        v8 = -1073741811;
        if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
        {
          tlgCreate1Sz_char(v70, "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges");
          tlgCreate1Sz_char(v71, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
          v35 = 616;
          v72 = &v35;
          v73 = 4;
          v36 = -1073741811;
          v74 = &v36;
          v75 = 4;
          v77 = 16;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046B41, 0, 0, 7, v69);
        }
        goto LABEL_41;
      }
      v9 = *(_QWORD *)(v18 + 264);
      v19 = *(_QWORD *)(v18 + 256);
      if ( v17 > v9 - v19 + 1 || v17 + v16 - 1 > v9 )
      {
        v8 = -1073741811;
        if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
        {
          tlgCreate1Sz_char(v61, "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges");
          tlgCreate1Sz_char(v62, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
          v34 = 630;
          v63 = &v34;
          v64 = 4;
          v46 = v20;
          v65 = &v46;
          v66 = 8;
          v47 = v17;
          v67 = &v47;
          v68 = 8;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046AEC, 0, 0, 7, v60);
        }
        goto LABEL_41;
      }
      *v14 = (*(_QWORD *)(v13 + 784) + ((v16 + *(_QWORD *)(v18 + 392) - v19) << 12)) >> 12;
      v12 = v28;
      v28[v31] = v18;
      v9 = v31 + 1;
      v31 = v9;
      v15 += 2;
      ++v14;
      if ( (unsigned int)v9 >= a2 )
      {
        Pool2 = P;
        v10 = v45;
        goto LABEL_43;
      }
    }
    v8 = -1073741811;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v88, "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges");
      tlgCreate1Sz_char(v89, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
      v40 = 589;
      v90 = &v40;
      v91 = 4;
      v41[0] = -1073741811;
      v92 = v41;
      v93 = 4;
      v95 = 16;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046BEB, 0, 0, 7, v87);
    }
    v4 = 0;
LABEL_41:
    v7 = v30;
    goto LABEL_11;
  }
  v12 = v28;
  LODWORD(v9) = 0;
LABEL_43:
  v8 = 0;
  v7 = v30;
  *(_DWORD *)(v30 + 84) = 0;
  *(_QWORD *)(v30 + 48) = a1;
  *(_QWORD *)(v30 + 64) = Pool2;
  *(_QWORD *)(v30 + 72) = v27;
  *(_QWORD *)(v30 + 56) = v10;
  *(_QWORD *)(v30 + 88) = v12;
  *(_DWORD *)(v30 + 80) = v9;
  VidThreadPoolWorkItemInitialize((_QWORD *)v30, 0);
  VidThreadPoolWorkItemQueue(v21 + 3024, (_QWORD *)v30, (__int64)VsmmVaGpaRangepPrefetchDirectMapRangesWorker, v22);
  v4 = 0;
  v6 = v27;
LABEL_46:
  if ( v8 < 0 )
  {
    if ( Pool2 != nullptr )
      ExFreePoolWithTag(Pool2, 0x6D4D6456u);
    if ( v6 != nullptr )
      ExFreePoolWithTag(v6, 0x6D4D6456u);
    if ( v4 != 0 )
      VsmmGpaRangeRelease(v9, v4, 0);
    if ( v12 != nullptr )
    {
      if ( v31 != 0 )
      {
        v23 = v12;
        for ( i = v31; i != 0; --i )
          VsmmGpaRangeRelease(v9, *v23++, 0);
        v12 = v28;
      }
      ExFreePoolWithTag(v12, 0x6D4D6456u);
    }
    if ( v26 != 0 )
      *(_DWORD *)(v7 + 40) = 0;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v50, "VsmmVaGpaRangeIoctlPrefetchDirectMapRanges");
      tlgCreate1Sz_char(v51, "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c");
      v42 = 722;
      v52 = &v42;
      v53 = 4;
      v43 = v8;
      v54 = &v43;
      v55 = 4;
      v57 = 16;
      v44 = a2;
      v58 = &v44;
      v59 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046B90, 0, 0, 8, v49);
    }
  }
  return (unsigned int)v8;
}

