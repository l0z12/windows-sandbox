// Binary: vmswitch.sys
// Group:  vmswitch_port_vnic.c
// Functions: 336

// ==================== 0x140003748: SegLibPvtDeferredChecksumTransport ====================
__int64 __fastcall SegLibPvtDeferredChecksumTransport(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        char a4,
        __int16 *a5,
        char *a6)
{
  struct _MDL *v7; // r15
  unsigned int v8; // esi
  unsigned int v9; // edi
  unsigned int ByteCount; // eax
  unsigned int v11; // r13d
  char *MappedSystemVa; // r12
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rax
  unsigned int v16; // edx
  char *v17; // rsi
  char *v18; // r12
  unsigned int v19; // ebp
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // esi
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  bool v35; // zf
  __int64 *v36; // rdx
  __int64 v37; // r8
  __int64 *v38; // rsi
  __int64 v39; // rcx
  unsigned int v40; // eax
  _DWORD *v41; // rdx
  unsigned int v42; // ebp
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  int v51; // eax
  unsigned int v52; // eax
  int v53; // eax
  _DWORD *v55; // rax
  int v56; // ecx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r9
  volatile signed __int32 *v62; // rcx
  __int64 v63; // rdx
  __int64 *v64; // rdx
  __int64 v65; // r8
  __int64 *v66; // rsi
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // rdx
  unsigned int v70; // ebp
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  _DWORD *v78; // rdx
  int v79; // eax
  unsigned int v80; // eax
  int v81; // eax
  _DWORD *v82; // rax
  int v83; // ecx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // r8
  __int64 v88; // r9
  volatile signed __int32 *v89; // rcx
  __int64 v90; // r8
  char v91; // si
  __int16 *v92; // rdx
  unsigned __int16 v93; // ax
  __int16 v94; // ax
  char *v95; // rax
  _DWORD *v96; // rax
  int v97; // ecx
  __int64 v98; // r8
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // r8
  __int64 v102; // r9
  volatile signed __int32 *v103; // rcx
  __int64 v104; // r8
  char v105; // si
  __int16 *v106; // rdx
  unsigned __int16 v107; // ax
  __int16 v108; // ax
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // r8
  __int16 *v112; // r8
  __int16 v113; // cx
  __int16 v114; // cx
  __int16 v115; // cx
  __int16 v116; // cx
  unsigned __int16 v117; // ax
  __int16 v118; // ax
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // r8
  __int16 *v122; // rdx
  __int16 v123; // cx
  __int16 v124; // cx
  __int16 v125; // cx
  __int16 v126; // cx
  unsigned __int16 v127; // ax
  __int16 v128; // ax
  char *v129; // [rsp+30h] [rbp-48h]
  unsigned int v130; // [rsp+88h] [rbp+10h]
  unsigned int v131; // [rsp+90h] [rbp+18h]

  v7 = *(struct _MDL **)(a2 + 8);
  v8 = (unsigned __int16)a3 + *(_DWORD *)(a2 + 16);
  v9 = 0;
  while ( v7 != nullptr )
  {
    ByteCount = v7->ByteCount;
    if ( ByteCount > v8 )
      break;
    v7 = v7->Next;
    v8 -= ByteCount;
  }
  v11 = *(_DWORD *)(a2 + 24) - (unsigned __int16)a3;
  if ( v11 == 0 )
    return v9;
  if ( v7 == nullptr )
  {
    v9 = 0xC000000D;
    goto LABEL_39;
  }
  if ( (v7->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v7->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, nullptr, 0, 0x40000000u);
  if ( MappedSystemVa == nullptr || (v13 = v7->ByteCount) <= v8 )
  {
LABEL_38:
    v9 = 0xC000009A;
LABEL_39:
    LOBYTE(a3) = 1;
    BLFlushBatchOpContextEx(a1, 0, a3);
    return v9;
  }
  v14 = v13 - v8;
  v15 = v8;
  v16 = v11;
  v17 = a6;
  v18 = &MappedSystemVa[v15];
  v129 = a6;
  v131 = v11;
  while ( 1 )
  {
    v19 = v16;
    if ( v14 <= v16 )
      v19 = v14;
    v130 = v19;
    if ( v17 != nullptr )
    {
      if ( a1 == 0 )
        goto LABEL_72;
      v20 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v20 + 1) == 1 && *(_BYTE *)(a1 + 4) == 0 )
      {
        v21 = *(unsigned int *)(a1 + 12);
        v22 = 0;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v21 != -1 )
        {
          v20 = *(_QWORD *)(v20 + 24);
          if ( v20 != 0 )
            v22 = v20 + 20 * v21;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v22 + 16), 1u);
      }
      v23 = *(_QWORD *)(a1 + 80);
      v24 = *(_DWORD *)(v23 + 4);
      if ( v24 != 0 )
      {
        a3 = *(_DWORD **)(a1 + 32);
        v25 = a3[2];
        if ( v25 >= a3[3] )
        {
          v25 = 0;
          if ( *(_DWORD *)(a1 + 16) >= v24 )
          {
            LOBYTE(v20) = 1;
          }
          else
          {
            v55 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v23 + 64));
            a3 = v55;
            if ( v55 != nullptr )
            {
              *(_QWORD *)v55 = 0;
              v55[2] = 0;
              v56 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
              *((_QWORD *)v55 + 2) = v55 + 6;
              v55[3] = v56;
              **(_QWORD **)(a1 + 32) = v55;
              v57 = *(_QWORD *)(a1 + 80);
              ++*(_DWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 32) = v55;
              if ( *(_BYTE *)(v57 + 1) == 1 )
              {
                v58 = *(unsigned int *)(a1 + 12);
                v59 = 0;
                if ( (_DWORD)v58 != -1 )
                {
                  v60 = *(_QWORD *)(v57 + 24);
                  if ( v60 != 0 )
                    v59 = v60 + 20 * v58;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v59 + 12), 1u);
                v61 = *(unsigned int *)(a1 + 12);
                v62 = nullptr;
                if ( (_DWORD)v61 != -1 )
                {
                  v63 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v63 != 0 )
                    v62 = (volatile signed __int32 *)(v63 + 20 * v61);
                }
                _InterlockedAdd(v62, 1u);
              }
              goto LABEL_23;
            }
            v20 = 1;
          }
          BLFlushBatchOpContextEx(a1, v20, 0);
          a3 = (_DWORD *)(a1 + 56);
        }
LABEL_23:
        ++*(_DWORD *)(a1 + 20);
        ++a3[2];
        v26 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v26 + 1) == 1 )
        {
          v27 = *(unsigned int *)(a1 + 12);
          v28 = 0;
          if ( (_DWORD)v27 != -1 )
          {
            v29 = *(_QWORD *)(v26 + 24);
            if ( v29 != 0 )
              v28 = v29 + 20 * v27;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v28 + 14), 1u);
          v30 = *(unsigned int *)(a1 + 12);
          v31 = 0;
          if ( (_DWORD)v30 != -1 )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v32 != 0 )
              v31 = v32 + 20 * v30;
          }
          _InterlockedAdd((volatile signed __int32 *)(v31 + 4), 1u);
        }
        v33 = *((_QWORD *)a3 + 2);
        v34 = 3LL * v25;
        v17 = v129;
        *(_QWORD *)(v33 + 8 * v34) = v129;
        *(_DWORD *)(v33 + 8 * v34 + 16) = (16 * v19) | 1;
        *(_QWORD *)(v33 + 8 * v34 + 8) = v18;
        goto LABEL_32;
      }
      if ( *(_DWORD *)(a1 + 20) != 0 )
      {
        LOBYTE(v20) = 1;
        BLFlushBatchOpContextEx(a1, v20, 0);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        memmove(v17, v18, v19);
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      }
      else
      {
LABEL_72:
        memmove(v17, v18, v19);
      }
LABEL_32:
      v17 += v19;
      v129 = v17;
      goto LABEL_33;
    }
    v64 = (__int64 *)(a1 + 80);
    v65 = *(_QWORD *)(a1 + 80);
    v66 = (__int64 *)(a1 + 80);
    if ( *(_BYTE *)(v65 + 1) == 1 && *(_BYTE *)(a1 + 4) == 0 )
    {
      v109 = *(unsigned int *)(a1 + 12);
      v110 = 0;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v109 != -1 )
      {
        v111 = *(_QWORD *)(v65 + 24);
        if ( v111 != 0 )
          v110 = v111 + 20 * v109;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v110 + 16), 1u);
      v66 = (__int64 *)(a1 + 80);
    }
    v67 = *v64;
    v68 = *(_DWORD *)(*v64 + 4);
    if ( v68 == 0 )
    {
      if ( *(_DWORD *)(a1 + 20) != 0 )
      {
        LOBYTE(v64) = 1;
        BLFlushBatchOpContextEx(a1, v64, 0);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v105 = 0, (*(_DWORD *)(a1 + 8) & 6) == 6) )
        v105 = 1;
      v106 = *(__int16 **)(a1 + 48);
      if ( v106 != nullptr && v106 != a5 )
      {
        if ( v105 != 0 )
        {
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
          v112 = *(__int16 **)(a1 + 48);
          v113 = *v112;
          if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
            v113 = __ROR2__(v113, 8);
          v114 = ~v113;
          if ( *(_BYTE *)(a1 + 40) != 0 && v114 == 0 )
            v114 = -1;
          *v112 = v114;
          *(_QWORD *)(a1 + 48) = 0;
          *(_DWORD *)(a1 + 44) = 0;
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        }
        else
        {
          v115 = *v106;
          if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
            v115 = __ROR2__(v115, 8);
          v116 = ~v115;
          if ( *(_BYTE *)(a1 + 40) != 0 && v116 == 0 )
            v116 = -1;
          *v106 = v116;
          *(_DWORD *)(a1 + 44) = 0;
        }
      }
      *(_QWORD *)(a1 + 48) = a5;
      *(_BYTE *)(a1 + 40) = a4 != 0;
      if ( v105 != 0 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        if ( a5 < (__int16 *)v18 || (v117 = 0, a5 >= (__int16 *)&v18[v19]) )
          v117 = *a5;
        v118 = tcpxsum(v117, v18, v19);
        *a5 = v118;
        if ( (v19 & 1) != 0 )
        {
          *a5 = __ROR2__(v118, 8);
          ++*(_DWORD *)(a1 + 44);
        }
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      }
      else
      {
        if ( a5 < (__int16 *)v18 || (v107 = 0, a5 >= (__int16 *)&v18[v19]) )
          v107 = *a5;
        v108 = tcpxsum(v107, v18, v19);
        *a5 = v108;
        if ( (v19 & 1) != 0 )
        {
          *a5 = __ROR2__(v108, 8);
          ++*(_DWORD *)(a1 + 44);
        }
      }
      goto LABEL_87;
    }
    v69 = *(_QWORD *)(a1 + 32);
    v70 = *(_DWORD *)(v69 + 8);
    if ( v70 >= *(_DWORD *)(v69 + 12) )
    {
      v70 = 0;
      if ( *(_DWORD *)(a1 + 16) >= v68 )
      {
        LOBYTE(v69) = 1;
      }
      else
      {
        v96 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v67 + 64));
        v69 = (__int64)v96;
        if ( v96 != nullptr )
        {
          *(_QWORD *)v96 = 0;
          v96[2] = 0;
          v97 = *(_DWORD *)(*v66 + 8);
          *((_QWORD *)v96 + 2) = v96 + 6;
          v96[3] = v97;
          **(_QWORD **)(a1 + 32) = v96;
          v98 = *v66;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v96;
          if ( *(_BYTE *)(v98 + 1) == 1 )
          {
            v99 = *(unsigned int *)(a1 + 12);
            v100 = 0;
            if ( (_DWORD)v99 != -1 )
            {
              v101 = *(_QWORD *)(v98 + 24);
              if ( v101 != 0 )
                v100 = v101 + 20 * v99;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v100 + 12), 1u);
            v102 = *(unsigned int *)(a1 + 12);
            v103 = nullptr;
            if ( (_DWORD)v102 != -1 )
            {
              v104 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v104 != 0 )
                v103 = (volatile signed __int32 *)(v104 + 20 * v102);
            }
            _InterlockedAdd(v103, 1u);
            v66 = (__int64 *)(a1 + 80);
          }
          goto LABEL_76;
        }
        v69 = 1;
      }
      BLFlushBatchOpContextEx(a1, v69, 0);
      v69 = a1 + 56;
    }
LABEL_76:
    ++*(_DWORD *)(a1 + 20);
    ++*(_DWORD *)(v69 + 8);
    if ( *(_BYTE *)(*v66 + 1) == 1 )
    {
      v71 = *(unsigned int *)(a1 + 12);
      v72 = 0;
      if ( (_DWORD)v71 != -1 )
      {
        v73 = *(_QWORD *)(*v66 + 24);
        if ( v73 != 0 )
          v72 = v73 + 20 * v71;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v72 + 14), 1u);
      v74 = *(unsigned int *)(a1 + 12);
      v75 = 0;
      if ( (_DWORD)v74 != -1 )
      {
        v76 = *(_QWORD *)(*v66 + 24);
        if ( v76 != 0 )
          v75 = v76 + 20 * v74;
      }
      _InterlockedAdd((volatile signed __int32 *)(v75 + 4), 1u);
    }
    a3 = *(_DWORD **)(v69 + 16);
    v77 = 3LL * v70;
    v78 = &a3[6 * v70];
    v79 = v78[4];
    v80 = a4 != 0 ? v79 & 0xFFFFFFF0 | 7 : v79 & 0xFFFFFFF0 | 6;
    v19 = v130;
    v78[4] = v80;
    v81 = v78[4];
    *(_QWORD *)&a3[2 * v77 + 2] = v18;
    *(_QWORD *)&a3[2 * v77] = a5;
    v78[4] = v81 & 0xF | (16 * v130);
LABEL_87:
    v17 = v129;
LABEL_33:
    v35 = v131 == v19;
    v16 = v131 - v19;
    v131 -= v19;
    if ( v35 )
      break;
    v7 = v7->Next;
    if ( v7 != nullptr )
    {
      if ( (v7->MdlFlags & 5) != 0 )
      {
        v18 = (char *)v7->MappedSystemVa;
      }
      else
      {
        v95 = (char *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, nullptr, 0, 0x40000000u);
        v16 = v131;
        v18 = v95;
      }
      v14 = v7->ByteCount;
      if ( v18 != nullptr )
        continue;
    }
    goto LABEL_38;
  }
  if ( v17 != nullptr )
  {
    v36 = (__int64 *)(a1 + 80);
    v37 = *(_QWORD *)(a1 + 80);
    v38 = (__int64 *)(a1 + 80);
    if ( *(_BYTE *)(v37 + 1) == 1 && *(_BYTE *)(a1 + 4) == 0 )
    {
      v119 = *(unsigned int *)(a1 + 12);
      v120 = 0;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v119 != -1 )
      {
        v121 = *(_QWORD *)(v37 + 24);
        if ( v121 != 0 )
          v120 = v121 + 20 * v119;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v120 + 16), 1u);
      v38 = (__int64 *)(a1 + 80);
    }
    v39 = *v36;
    v40 = *(_DWORD *)(*v36 + 4);
    if ( v40 != 0 )
    {
      v41 = *(_DWORD **)(a1 + 32);
      v42 = v41[2];
      if ( v42 >= v41[3] )
      {
        v42 = 0;
        if ( *(_DWORD *)(a1 + 16) < v40
          && (v82 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v39 + 64)), v41 = v82, v82 != nullptr) )
        {
          *(_QWORD *)v82 = 0;
          v82[2] = 0;
          v83 = *(_DWORD *)(*v38 + 8);
          *((_QWORD *)v82 + 2) = v82 + 6;
          v82[3] = v83;
          **(_QWORD **)(a1 + 32) = v82;
          v84 = *v38;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v82;
          if ( *(_BYTE *)(v84 + 1) == 1 )
          {
            v85 = *(unsigned int *)(a1 + 12);
            v86 = 0;
            if ( (_DWORD)v85 != -1 )
            {
              v87 = *(_QWORD *)(v84 + 24);
              if ( v87 != 0 )
                v86 = v87 + 20 * v85;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v86 + 12), 1u);
            v88 = *(unsigned int *)(a1 + 12);
            v89 = nullptr;
            if ( (_DWORD)v88 != -1 )
            {
              v90 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v90 != 0 )
                v89 = (volatile signed __int32 *)(v90 + 20 * v88);
            }
            _InterlockedAdd(v89, 1u);
            v38 = (__int64 *)(a1 + 80);
          }
        }
        else
        {
          LOBYTE(v41) = 1;
          BLFlushBatchOpContextEx(a1, v41, 0);
          v41 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v41[2];
      if ( *(_BYTE *)(*v38 + 1) == 1 )
      {
        v43 = *(unsigned int *)(a1 + 12);
        v44 = 0;
        if ( (_DWORD)v43 != -1 )
        {
          v45 = *(_QWORD *)(*v38 + 24);
          if ( v45 != 0 )
            v44 = v45 + 20 * v43;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v44 + 14), 1u);
        v46 = *(unsigned int *)(a1 + 12);
        v47 = 0;
        if ( (_DWORD)v46 != -1 )
        {
          v48 = *(_QWORD *)(*v38 + 24);
          if ( v48 != 0 )
            v47 = v48 + 20 * v46;
        }
        _InterlockedAdd((volatile signed __int32 *)(v47 + 4), 1u);
      }
      v49 = *((_QWORD *)v41 + 2);
      v50 = v49 + 24LL * v42;
      v51 = *(_DWORD *)(v50 + 16);
      if ( a4 != 0 )
        v52 = v51 & 0xFFFFFFF0 | 7;
      else
        v52 = v51 & 0xFFFFFFF0 | 6;
      *(_DWORD *)(v50 + 16) = v52;
      *(_QWORD *)(v49 + 24LL * v42 + 8) = a6;
      v53 = (16 * v11) | *(_DWORD *)(v50 + 16) & 0xF;
      *(_QWORD *)(v49 + 24LL * v42) = a5;
      *(_DWORD *)(v50 + 16) = v53;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 20) != 0 )
      {
        LOBYTE(v36) = 1;
        BLFlushBatchOpContextEx(a1, v36, 0);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v91 = 0, (*(_DWORD *)(a1 + 8) & 6) == 6) )
        v91 = 1;
      v92 = *(__int16 **)(a1 + 48);
      if ( v92 != nullptr && v92 != a5 )
      {
        if ( v91 != 0 )
        {
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
          v122 = *(__int16 **)(a1 + 48);
          v123 = *v122;
          if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
            v123 = __ROR2__(v123, 8);
          v124 = ~v123;
          if ( *(_BYTE *)(a1 + 40) != 0 && v124 == 0 )
            v124 = -1;
          *v122 = v124;
          *(_QWORD *)(a1 + 48) = 0;
          *(_DWORD *)(a1 + 44) = 0;
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        }
        else
        {
          v125 = *v92;
          if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
            v125 = __ROR2__(v125, 8);
          v126 = ~v125;
          if ( *(_BYTE *)(a1 + 40) != 0 && v126 == 0 )
            v126 = -1;
          *v92 = v126;
          *(_DWORD *)(a1 + 44) = 0;
        }
      }
      *(_QWORD *)(a1 + 48) = a5;
      *(_BYTE *)(a1 + 40) = a4 != 0;
      if ( v91 != 0 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        if ( a5 < (__int16 *)a6 || (v127 = 0, a5 >= (__int16 *)&a6[v11]) )
          v127 = *a5;
        v128 = tcpxsum(v127, a6, v11);
        *a5 = v128;
        if ( (v11 & 1) != 0 )
        {
          *a5 = __ROR2__(v128, 8);
          ++*(_DWORD *)(a1 + 44);
        }
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      }
      else
      {
        if ( a5 < (__int16 *)a6 || (v93 = 0, a5 >= (__int16 *)&a6[v11]) )
          v93 = *a5;
        v94 = tcpxsum(v93, a6, v11);
        *a5 = v94;
        if ( (v11 & 1) != 0 )
        {
          *a5 = __ROR2__(v94, 8);
          ++*(_DWORD *)(a1 + 44);
        }
      }
    }
  }
  return v9;
}

// ==================== 0x140006448: VncVerifyChecksumTransportHeaderNBL ====================
__int64 __fastcall VncVerifyChecksumTransportHeaderNBL(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        int a9,
        bool *a10)
{
  __int64 v10; // r10
  __int64 *v13; // r14
  unsigned int v14; // ebp
  unsigned int v15; // eax
  unsigned __int32 v16; // esi
  unsigned __int16 v17; // di
  unsigned int v18; // edx
  __int64 v19; // r8
  unsigned __int16 v20; // ax
  __int64 result; // rax
  __int64 v22; // r8
  unsigned int v23; // [rsp+88h] [rbp+20h]

  v10 = *(_QWORD *)(a2 + 8);
  v13 = *(__int64 **)(v10 + 8);
  v14 = a4 + *(_DWORD *)(v10 + 16);
  while ( v13 != nullptr )
  {
    v15 = *((_DWORD *)v13 + 10);
    if ( v15 > v14 )
    {
      v16 = _byteswap_ulong(a5);
      v17 = tcpxsum(0, a6, a8);
      v18 = v17 + (unsigned __int16)v16 + HIWORD(v16) + (a9 << 8) + (unsigned __int16)tcpxsum(0, a7, a8);
      v23 = v18;
      if ( (v18 & 0xFFFF0000) != 0 )
      {
        v20 = v18;
        do
        {
          v18 = v20 + HIWORD(v18);
          v20 = v18;
        }
        while ( (v18 & 0x10000) != 0 );
        v23 = v18;
      }
      LOBYTE(v19) = a3;
      result = VncDeferredChecksumMdlChain(a1, 0, v19, v13, v14, a5);
      if ( (int)result >= 0 )
      {
        LOBYTE(v22) = 1;
        BLFlushBatchOpContextEx(a1, 0, v22);
        *a10 = v23 == 0;
        return 0;
      }
      return result;
    }
    v13 = (__int64 *)*v13;
    v14 -= v15;
  }
  if ( v14 != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      28,
      (__int64)&WPP_27addee845b43617bc8f43bbc69d1f8f_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return 3221225507LL;
}

// ==================== 0x14001cd74: VmsOmFindPortInitialized ====================
__int64 __fastcall VmsOmFindPortInitialized(__int64 a1, __int64 a2, char a3, const KIRQL **a4)
{
  int v8; // edx
  const KIRQL *v9; // rbx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v15; // [rsp+0h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+40h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-54h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+48h] [rbp-50h] BYREF
  int PortInListUnsafe; // [rsp+4Ch] [rbp-4Ch]
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  PNDIS_RW_LOCK_EX *v21; // [rsp+58h] [rbp-40h]
  __int64 *v22; // [rsp+60h] [rbp-38h]

  v22 = &v15;
  v20 = 0;
  v18.OldIrql = 0u;
  v18.LockState = 0u;
  v18.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v16.OldIrql = 0u;
  v16.LockState = 0u;
  v16.Flags = 0;
  NdisAcquireRWLockRead(VmsOmObjectListLock, &v18, 0);
  if ( KeGetCurrentIrql() == 2 )
  {
    v9 = &NewIrql;
  }
  else
  {
    v9 = &NewIrql;
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v8,
      19,
      24,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&NewIrql);
    if ( KeGetCurrentIrql() != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v21 = (PNDIS_RW_LOCK_EX *)(a1 + 56);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState, 1u);
  PortInListUnsafe = VmsOmpFindPortInListUnsafe(a1 + 1416, a2, &v20);
  if ( PortInListUnsafe == 0 )
  {
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_7;
    while ( 1 )
    {
      v9 = (const KIRQL *)v20;
      NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v20 + 56), &v16, 1u);
      if ( *((_DWORD *)v9 + 17) != 2 )
        break;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 9096), v12, 20, 46, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids);
      PortInListUnsafe = -1073741738;
      local_unwind_0(v22, &loc_14001CEFC);
LABEL_7:
      WPP_RECORDER_SF_s(VmsIfrLog, v11, 19, 23, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, (__int64)v9);
      if ( KeGetCurrentIrql() != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    LOBYTE(v12) = a3;
    VmsOmpObjectReference(v9, v12);
    *a4 = v9;
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v9 + 7), &v16);
  }
  v13 = PortInListUnsafe;
  if ( PortInListUnsafe < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qZd(
      *(_QWORD *)(a1 + 9096),
      v10,
      20,
      47,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      a1,
      a2,
      PortInListUnsafe);
  }
  NdisReleaseRWLock(*v21, &LockState);
  NdisReleaseRWLock(VmsOmObjectListLock, &v18);
  return v13;
}

// ==================== 0x14001d004: VmsOmpFindPortInListUnsafe ====================
__int64 __fastcall VmsOmpFindPortInListUnsafe(__int64 **a1, const void **a2, _QWORD *a3)
{
  __int64 *v3; // rbx
  unsigned int v7; // edi

  v3 = *a1;
  v7 = 0xC0000034;
  while ( v3 != (__int64 *)a1 )
  {
    if ( *(_WORD *)a2 == *((_WORD *)v3 + 36) && memcmp(a2[1], (const void *)v3[10], *(unsigned __int16 *)a2) == 0 )
    {
      v7 = 0;
      *a3 = v3;
      return v7;
    }
    v3 = (__int64 *)*v3;
  }
  return v7;
}

// ==================== 0x14001d328: VmsMcpIsOidSupported(_VMS_OBJ_NIC *,_VMS_MINIPORT_COMMON *,ulong) ====================
unsigned __int8 __fastcall VmsMcpIsOidSupported(_VMS_OBJ_NIC *a1, struct _VMS_MINIPORT_COMMON *a2, int a3)
{
  unsigned int v3; // ebx
  char v5; // di
  char v6; // bp
  char v7; // r14
  int v8; // eax
  int v9; // edx
  _DWORD *v11; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v11 = nullptr;
  v12 = 0;
  v5 = 0;
  v6 = (char)a2;
  v7 = (char)a1;
  v8 = VmsMcpQuerySupportedOidList(a1, a2, (void **)&v11, &v12);
  if ( v8 != 0 )
  {
    if ( v8 < 0 )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qqdd(
        VmsIfrLog,
        v9,
        20,
        77,
        (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
        v7,
        v6,
        a3,
        v8);
    }
  }
  else
  {
    while ( v3 < v12 >> 2 )
    {
      if ( a3 == v11[v3] )
        return 1;
      ++v3;
    }
  }
  return v5;
}

// ==================== 0x14001d3e0: VmsMcpQuerySupportedOidList(_VMS_OBJ_NIC *,_VMS_MINIPORT_COMMON *,void * *,ulong *) ====================
__int64 __fastcall VmsMcpQuerySupportedOidList(
        _VMS_OBJ_NIC *a1,
        struct _VMS_MINIPORT_COMMON *a2,
        void **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  void *v5; // rax
  unsigned int v7; // ecx

  v4 = 0;
  if ( *((_DWORD *)a2 + 2) == 5 )
  {
    v5 = &VmsMpCommonNdis5VscOids;
    *a4 = 140;
  }
  else
  {
    if ( *((_DWORD *)a2 + 2) != 6 )
    {
      v4 = 0xC0010004;
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)a2,
        19,
        78,
        (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      return v4;
    }
    if ( a1->ConnectState == VmsNicConnectStateConnected )
    {
      *a4 = 248;
      v5 = &VmsMpCommonNdis63VspOids;
    }
    else
    {
      v7 = *(_DWORD *)(*(_QWORD *)&a1->Reserved4[160] + 532LL);
      if ( v7 != 0 )
      {
        if ( v7 < 0x1E )
        {
          *a4 = 192;
          v5 = &unk_1401ECD90;
        }
        else
        {
          *a4 = 216;
          v5 = &unk_1401ECC20;
        }
      }
      else
      {
        *a4 = 180;
        v5 = &unk_1401ECE50;
      }
    }
  }
  *a3 = v5;
  return v4;
}

// ==================== 0x140021ce0: VmsNblHelperVerifySingleSourcePort ====================
char __fastcall VmsNblHelperVerifySingleSourcePort(__int64 **a1)
{
  __int64 *i; // rax
  __int64 *v3; // rax
  __int64 v4; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  if ( (VmsDiagnosticFlags & 1) != 0 && a1 != nullptr )
  {
    v3 = a1[36];
    if ( v3 != nullptr )
    {
      v4 = v3[2];
      if ( v4 != 0 )
      {
        *(_DWORD *)(v4 + 184) = 1659;
        *(_QWORD *)(v4 + 176) = "VmsNblHelperVerifySingleSourcePort";
        *(_QWORD *)(v4 + 168) = retaddr;
      }
    }
  }
  for ( i = *a1; ; i = (__int64 *)*i )
  {
    if ( i == nullptr )
      return 1;
    if ( *((_WORD *)i + 149) != *((_WORD *)a1 + 149) )
      break;
  }
  return 0;
}

// ==================== 0x140022534: VmsPktReportDroppedPacketEx ====================
__int64 __fastcall VmsPktReportDroppedPacketEx(int a1, int a2, __int64 a3, char a4, unsigned int a5, int a6)
{
  unsigned int v6; // ebx
  int v10; // edx
  int v11; // r8d
  int v12; // r11d
  int v17; // [rsp+50h] [rbp+18h] BYREF

  v6 = a5;
  v17 = 0;
  VmsPktGetDropReason(a5, &v17);
  if ( v12 != 1 )
  {
    if ( v12 != 2 )
    {
      if ( v12 != 3 )
      {
        if ( v12 == 4 )
        {
          LOBYTE(v11) = a4;
          return VmsPktReportDroppedPDList(a1, a2, v11, v17, v6);
        }
        else
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v10,
            19,
            11,
            (__int64)&WPP_c30fb73ad0053b9f3cf0c4bfa41a78ec_Traceguids,
            (__int64)&NewIrql);
          return MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
      else
      {
        LOBYTE(v11) = a4;
        return VmsPktReportDropWithReason(a1, 0, v11, v17, 1, v6);
      }
    }
    else
    {
      LOBYTE(v11) = a4;
      return VmsPktReportDroppedNblChain(a1, a2, v11, v17, v6, a6);
    }
  }
  else
  {
    LOBYTE(v11) = a4;
    return VmsPktReportDroppedNbl(a1, a2, v11, v17, v6, a6);
  }
}

// ==================== 0x1400277c4: VmsPktReportDroppedNblChain ====================
void __fastcall VmsPktReportDroppedNblChain(__int64 a1, _QWORD *a2, char a3, int a4, char a5, int a6)
{
  _QWORD *v6; // r14
  __int64 v7; // r13
  _DWORD *v8; // r12
  unsigned int v11; // esi
  __int64 v12; // rbx
  ULONG CurrentProcessorNumber; // eax
  volatile signed __int32 *v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  const EVENT_DESCRIPTOR *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  _WORD v24[8]; // [rsp+50h] [rbp-29h] BYREF
  int v25; // [rsp+60h] [rbp-19h]
  int v26; // [rsp+64h] [rbp-15h]
  int v27; // [rsp+68h] [rbp-11h]
  int v28; // [rsp+6Ch] [rbp-Dh]
  __int64 v29; // [rsp+70h] [rbp-9h]
  _DWORD *v30; // [rsp+78h] [rbp-1h] BYREF
  int v31; // [rsp+80h] [rbp+7h]

  v6 = a2;
  v30 = a2;
  v7 = a4;
  v8 = a2;
  LODWORD(a2) = 1;
  if ( v6 != nullptr )
  {
    do
    {
      v11 = 1;
      if ( a3 != 0 && *((_WORD *)v6 + 160) > 1u )
      {
        v19 = v6[6];
        if ( v19 != 0 )
        {
          a2 = &VmsRscLayerNvspVSwitchCookie;
          if ( *(_UNKNOWN **)(v19 + 64) == &VmsRscLayerNvspVSwitchCookie
            || (a2 = &VmsRscLayerNvspVSwitchVrssCookie, *(_UNKNOWN **)(v19 + 64) == &VmsRscLayerNvspVSwitchVrssCookie) )
          {
            v11 = *((unsigned __int16 *)v6 + 160);
          }
        }
      }
      if ( (unsigned int)v7 > 0x27 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)a2,
          19,
          10,
          (__int64)&WPP_c30fb73ad0053b9f3cf0c4bfa41a78ec_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 1888);
        CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
        if ( a3 != 0 )
        {
          if ( v12 != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(320LL * CurrentProcessorNumber + v12 + 9752), v11);
          v14 = (volatile signed __int32 *)(a1 + 4 * (v7 + 2188 + 160LL * CurrentProcessorNumber));
          v15 = 640LL * CurrentProcessorNumber + 8920;
        }
        else
        {
          if ( v12 != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(320LL * CurrentProcessorNumber + v12 + 9760), v11);
          v14 = (volatile signed __int32 *)(a1 + 4 * (v7 + 2148 + 160LL * CurrentProcessorNumber));
          v15 = 640LL * CurrentProcessorNumber + 8912;
        }
        _InterlockedAdd64((volatile signed __int64 *)(a1 + v15), v11);
        _InterlockedAdd(v14, v11);
        if ( VmsEtwTraceDatapath != 0
          && ((v20 = *(_QWORD *)(a1 + 1984)) != 0 && *(_BYTE *)(v20 + 10608) != 0 || VmsEtwTraceFiltersExist == 0) )
        {
          v21 = &VM_NBL_INCOMING_DROP;
          if ( a3 == 0 )
            v21 = &VM_NBL_OUTGOING_DROP;
          if ( v12 != 0 )
          {
            v22 = v12 + 72;
            v23 = v12 + 616;
          }
          else
          {
            v22 = 0;
            v23 = 0;
          }
          VmsEtwTracePktDrop(v21, a1 + 616, v22, v23, v7, a5);
        }
      }
      v6 = (_QWORD *)*v6;
      LODWORD(a2) = 1;
    }
    while ( v6 != nullptr );
    v8 = v30;
  }
  if ( byte_1401F0A00 != 0 && (*(_DWORD *)(a1 + 8160) & 2) != 0 )
  {
    v16 = *(_DWORD *)(a1 + 8156);
    v28 = 0;
    WORD1(v30) = 0;
    *(_DWORD *)&v24[2] = 0;
    v17 = (v8[32] & 0x8000) == 0;
    *(_DWORD *)&v24[1] = 0;
    if ( v17 && ExAcquireRundownProtectionCacheAware(RunRef) != 0 )
    {
      v29 = 0;
      v18 = *(_QWORD *)(a1 + 8144);
      v24[0] = 40;
      LOWORD(v30) = 12;
      v31 = a6;
      *(_QWORD *)&v24[4] = v8;
      v25 = 1;
      v26 = v16;
      v27 = (a3 != 0) + 1;
      HIDWORD(v30) = v7;
      (*(void (__fastcall **)(_QWORD, __int64, _WORD *, _DWORD **, _QWORD))(*((_QWORD *)&xmmword_1401F0A20 + 1) + 48LL))(
        xmmword_1401F0A20,
        v18,
        v24,
        &v30,
        0);
      ExReleaseRundownProtectionCacheAware(RunRef);
    }
  }
}

// ==================== 0x1400298b0: VmsPktReportDroppedPacket ====================
__int64 __fastcall VmsPktReportDroppedPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char v5; // r10
  int v6; // r8d
  char v7; // r9
  int v8; // r11d
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  VmsPktGetDropReason(a5, &v10);
  LOBYTE(v6) = v5;
  return VmsPktReportDropWithReason(v8, 0, v6, v10, 1, v7);
}

// ==================== 0x14002b73c: VmsEtwTracePortPolicyFailure ====================
__int64 __fastcall VmsEtwTracePortPolicyFailure(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int *v12; // r9
  const EVENT_DESCRIPTOR *v13; // rax
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  VmsUtilNameLengthInChar(a9);
  VmsUtilNameLengthInChar(a10);
  if ( (unsigned __int8)VmsTrcIsDebugStatus(*v12) != 0 && ((a6 - 2) & 0xFFFFFFFC) == 0 )
  {
    v13 = &VM_PORT_POLICY_FAILED_DEBUG;
    if ( a6 == 3 )
      v13 = EventDescriptor;
    EventDescriptor = v13;
  }
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, a4);
  return result;
}

// ==================== 0x14002ea88: VmsExtHelperReportAllPacketsDropped ====================
__int64 __fastcall VmsExtHelperReportAllPacketsDropped(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  __int64 *v6; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  result = (unsigned int)VmsDiagnosticFlags;
  v6 = a2;
  if ( (VmsDiagnosticFlags & 1) == 0 )
  {
LABEL_2:
    if ( a2 == nullptr )
      return result;
    goto LABEL_8;
  }
  if ( a2 == nullptr )
    return result;
  v9 = a2[36];
  if ( v9 != 0 )
  {
    result = *(_QWORD *)(v9 + 16);
    if ( result == 0 )
      goto LABEL_2;
    *(_DWORD *)(result + 184) = 1741;
    *(_QWORD *)(result + 176) = "VmsExtHelperReportAllPacketsDropped";
    *(_QWORD *)(result + 168) = retaddr;
  }
  do
  {
LABEL_8:
    if ( *((_WORD *)v6 + 149) != 0 )
    {
      v11 = v6[36];
      if ( v11 != 0 )
        v12 = *(_QWORD *)(v11 + 16);
      else
        v12 = 0;
      v10 = *(_QWORD *)(v12 + 24);
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 6480);
    }
    result = VmsPktReportDroppedPacketEx(v10, (int)v6, 1, 1, a4, a5);
    v6 = (__int64 *)*v6;
  }
  while ( v6 != nullptr );
  return result;
}

// ==================== 0x14003f430: NvspRoutingObjCountLearnedEntriesForPort ====================
__int64 __fastcall NvspRoutingObjCountLearnedEntriesForPort(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _QWORD *v3; // rbx
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rbp
  unsigned int v10; // ecx

  v2 = 0;
  v3 = nullptr;
LABEL_2:
  v6 = *(_QWORD *)(a1 + 56);
  v7 = v3;
  v3 += 2;
  v8 = *(_QWORD **)v6;
  if ( v7 == nullptr )
    v3 = *(_QWORD **)v6;
  v9 = (unsigned __int64)&v8[2 * *(unsigned int *)(v6 + 8)];
  while ( (unsigned __int64)v3 <= v9 )
  {
    if ( (unsigned __int64)v3 < *(_QWORD *)v6 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v8,
        19,
        10,
        (__int64)&WPP_33d5f0b818b73748a6eb1ce90bef3020_Traceguids,
        (__int64)&NewIrql);
      if ( (unsigned __int64)v3 < *(_QWORD *)v6 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( (unsigned __int64)v3 > *(_QWORD *)v6 + 16 * (unsigned __int64)*(unsigned int *)(v6 + 8) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v8,
        19,
        11,
        (__int64)&WPP_33d5f0b818b73748a6eb1ce90bef3020_Traceguids,
        (__int64)&NewIrql);
      if ( (unsigned __int64)v3 > *(_QWORD *)v6 + 16 * (unsigned __int64)*(unsigned int *)(v6 + 8) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( (((_BYTE)v3 - *(_BYTE *)v6) & 0xF) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v8,
        19,
        12,
        (__int64)&WPP_33d5f0b818b73748a6eb1ce90bef3020_Traceguids,
        (__int64)&NewIrql);
      if ( (((_BYTE)v3 - *(_BYTE *)v6) & 0xF) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *v3 != 0 && (v3[1] & 0xFFFFFFFFFFFFFEF8uLL) != 0 )
    {
      if ( v3 == nullptr )
        return v2;
      v10 = v2 + 1;
      if ( (v3[1] & 0xFFFFFFFFFFFFFFF8uLL) != a2 )
        v10 = v2;
      v2 = v10;
      goto LABEL_2;
    }
    v3 += 2;
  }
  return v2;
}

// ==================== 0x140044f50: VmsCdpCopyPortInfo ====================
void __fastcall VmsCdpCopyPortInfo(__int64 a1, __int64 a2)
{
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  const void *v5; // rdx
  const void *v6; // rdx
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // rcx
  __int64 VmqExt; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // dl
  char v14; // cl
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-E0h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[256]; // [rsp+40h] [rbp-C0h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(v17, 0, 0xFEu);
  v4 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  DestinationString.Buffer = (wchar_t *)v17;
  *(_QWORD *)&DestinationString.Length = 16646144;
  NdisAcquireRWLockRead(v4, &LockState, 0);
  memmove((void *)a2, *(const void **)(a1 + 352), *(unsigned __int16 *)(a1 + 344));
  memmove((void *)(a2 + 256), *(const void **)(a1 + 624), *(unsigned __int16 *)(a1 + 616));
  memmove(
    (void *)(a2 + 768),
    *(const void **)(*(_QWORD *)(a1 + 1240) + 352LL),
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 1240) + 344LL));
  memmove(
    (void *)(a2 + 1024),
    *(const void **)(*(_QWORD *)(a1 + 1240) + 624LL),
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 1240) + 616LL));
  *(_DWORD *)(a2 + 1536) = *(_DWORD *)(a1 + 68);
  *(_DWORD *)(a2 + 9524) = *(_DWORD *)(a1 + 10280);
  *(_DWORD *)(a2 + 4360) = *(_DWORD *)(a1 + 6312);
  *(_DWORD *)(a2 + 4364) = *(_DWORD *)(a1 + 5848);
  *(_DWORD *)(a2 + 4368) = 0;
  *(_BYTE *)(a2 + 4380) = *(_BYTE *)(a1 + 1248);
  *(_BYTE *)(a2 + 4381) = *(_BYTE *)(a1 + 1249);
  *(_DWORD *)(a2 + 4384) = *(_DWORD *)(a1 + 5920);
  *(_BYTE *)(a2 + 4396) = *(_BYTE *)(a1 + 5856);
  *(_BYTE *)(a2 + 9544) = *(_BYTE *)(a1 + 6364);
  *(_DWORD *)(a2 + 4388) = *(_DWORD *)(a1 + 6316);
  *(_DWORD *)(a2 + 4392) = *(_DWORD *)(a1 + 6372);
  *(_WORD *)(a2 + 4398) = *(_WORD *)(a1 + 5858);
  *(_WORD *)(a2 + 4400) = *(_WORD *)(a1 + 5860);
  v5 = *(const void **)(a1 + 5864);
  if ( v5 != nullptr )
    memmove((void *)(a2 + 4404), v5, 4LL * *(unsigned __int16 *)(a1 + 5858));
  v6 = *(const void **)(a1 + 5872);
  if ( v6 != nullptr )
    memmove((void *)(a2 + 5428), v6, 16LL * *(unsigned __int16 *)(a1 + 5860));
  v7 = *(_QWORD *)(a1 + 1256);
  if ( v7 != 0 && (v8 = 1, *(_DWORD *)(v7 + 1880) == 1) )
  {
    *(_BYTE *)(a2 + 1540) = 1;
    memmove(
      (void *)(a2 + 1542),
      *(const void **)(*(_QWORD *)(a1 + 1256) + 352LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 1256) + 344LL));
    if ( (unsigned __int16)*(_DWORD *)(a1 + 10280) == 1
      && (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(*(_QWORD *)(a1 + 1256), *(_QWORD *)(a1 + 1240)) != 0
      && (unsigned int)VmsCdpGetTeamNicName((PCUNICODE_STRING)(*(_QWORD *)(a1 + 1240) + 344LL), &DestinationString) == 0 )
    {
      memmove((void *)(a2 + 1542), DestinationString.Buffer, DestinationString.Length);
    }
    v9 = *(_QWORD *)(a1 + 1256);
    if ( ((*(_DWORD *)(v9 + 1872) - 1) & 0xFFFFFFFD) == 0 )
    {
      VmqExt = VmsMpCommonGetVmqExt(v9);
      if ( VmqExt != 0 )
      {
        v11 = *(_QWORD *)(VmqExt + 16);
        if ( v11 != 0 && (*(_DWORD *)(v11 + 52) & 2) != 0 )
          *(_DWORD *)(a2 + 4368) = 1;
      }
      v12 = *(_QWORD *)(a1 + 1256);
      v13 = *(_BYTE *)(a2 + 9544);
      if ( *(_BYTE *)(v12 + 3954) == 0 || (v14 = 1, v13 == 0) )
        v14 = 0;
      if ( *(_BYTE *)(v12 + 3955) == 0 || v13 == 0 )
        v8 = 0;
      *(_BYTE *)(a2 + 9545) = v14;
      *(_BYTE *)(a2 + 9546) = v8;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 1540) = 0;
    *(_DWORD *)(a2 + 4372) = 0;
  }
  memmove((void *)(a2 + 1798), *(const void **)(a1 + 3248), *(unsigned __int16 *)(a1 + 3240));
  memmove((void *)(a2 + 3846), *(const void **)(a1 + 5312), *(unsigned __int16 *)(a1 + 5304));
  memmove((void *)(a2 + 4102), *(const void **)(a1 + 5584), *(unsigned __int16 *)(a1 + 5576));
  *(_DWORD *)(a2 + 9540) = *(_DWORD *)(a1 + 11712);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
}

// ==================== 0x14004546c: VmsCdpPortPropertyEnum ====================
__int64 __fastcall VmsCdpPortPropertyEnum(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edx
  char v8; // si
  int PortPropertyEnum; // edx
  int Record; // eax
  int v11; // edx
  __int64 v12; // r9
  int v13; // ecx
  int SwitchAndPortInitialized; // eax
  int v15; // edi
  int v16; // eax
  bool v17; // sf
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r9
  int Timeout; // [rsp+20h] [rbp-69h]
  int v31; // [rsp+28h] [rbp-61h]
  int v32; // [rsp+30h] [rbp-59h]
  int v33; // [rsp+40h] [rbp-49h]
  int v34; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v35; // [rsp+74h] [rbp-15h] BYREF
  int v36; // [rsp+78h] [rbp-11h] BYREF
  __int64 v37; // [rsp+80h] [rbp-9h] BYREF
  __int64 v38; // [rsp+88h] [rbp-1h] BYREF
  __int64 v39; // [rsp+90h] [rbp+7h] BYREF
  __int64 v40; // [rsp+98h] [rbp+Fh] BYREF
  _QWORD v41[8]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v42; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v43; // [rsp+F8h] [rbp+6Fh] BYREF
  int v44; // [rsp+108h] [rbp+7Fh] BYREF

  v43 = a2;
  v42 = a1;
  v36 = 0;
  v35 = 0;
  v34 = 0;
  VmsWppTraceApi(
    (unsigned int)&v42,
    (unsigned int)"VmsCdpPortPropertyEnum",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    2336,
    4,
    0,
    0,
    1,
    1);
  v4 = 0;
  v38 = 0;
  v40 = 0;
  v39 = 0;
  v37 = 0;
  v41[0] = 0;
  v5 = 0;
  v44 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v6 = LibIoctlInitializeOperation(a3, &v39);
  LODWORD(v43) = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 68, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v6);
    v8 = 10;
LABEL_3:
    PortPropertyEnum = v43;
    goto LABEL_23;
  }
  Record = LibIoctlGetRecordEx(v39, v7, 25, (unsigned int)&v36, (__int64)&v35, 0, (__int64)&v37);
  LODWORD(v43) = Record;
  if ( Record < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 69, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, Record);
    v8 = 20;
    goto LABEL_3;
  }
  if ( v35 < 0x214 )
  {
    LODWORD(v43) = -1073741811;
    v8 = 30;
    v37 = 0;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v11, 20, 70, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
    goto LABEL_3;
  }
  v12 = v37;
  v13 = *(unsigned __int16 *)(v37 + 528);
  if ( (unsigned __int16)v13 < 0x100u )
  {
    LODWORD(v43) = -1073741637;
    v8 = 40;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v11, 20, 71, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
    goto LABEL_3;
  }
  if ( (v42 & 1) != 0 )
  {
    WPP_RECORDER_SF_sddsSS_guid_D(
      v13,
      v37 + 512,
      v37 + 256,
      v37,
      Timeout,
      v31,
      v32,
      ((unsigned int)v42 >> 2) & 0x7F,
      v33,
      v37,
      v37 + 256,
      v37 + 512,
      *(_WORD *)(v37 + 528));
    v12 = v37;
  }
  SwitchAndPortInitialized = VmsCdpGetSwitchAndPortInitialized(v12, &v38, &v40);
  v4 = v40;
  PortPropertyEnum = SwitchAndPortInitialized;
  LODWORD(v43) = SwitchAndPortInitialized;
  if ( SwitchAndPortInitialized >= 0 )
  {
    LODWORD(v43) = VmsCdpGetPortPropertyEnum(v42, (int)v37 + 512, v40, 0, 0, (__int64)&v34, (__int64)&v44);
    PortPropertyEnum = v43;
    if ( (_DWORD)v43 == -1073741789 )
    {
      v15 = v34;
      v16 = LibIoctlAddRecordEx(v39, 24, 1, 8, v34 - 8, (__int64)v41);
      LODWORD(v43) = v16;
      PortPropertyEnum = v16;
      if ( v16 < 0 )
      {
        if ( v16 != -1073741789 && v16 != -2147483643 )
        {
          LOBYTE(PortPropertyEnum) = 2;
          WPP_RECORDER_SF_d(
            VmsIfrLog,
            PortPropertyEnum,
            20,
            73,
            (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
            v16);
          PortPropertyEnum = v43;
        }
        v8 = 70;
        goto LABEL_22;
      }
      PortPropertyEnum = VmsCdpGetPortPropertyEnum(v42, (int)v37 + 512, v4, v41[0], v15, (__int64)&v34, (__int64)&v44);
      LODWORD(v43) = PortPropertyEnum;
    }
    v8 = v44;
  }
  else
  {
    v8 = 50;
  }
LABEL_22:
  v5 = v38;
LABEL_23:
  v17 = PortPropertyEnum < 0;
  if ( PortPropertyEnum != 0 )
  {
    if ( PortPropertyEnum != -2147483643 )
    {
      if ( PortPropertyEnum != -1073741275 && v37 != 0 )
      {
        if ( PortPropertyEnum == -1073741789 )
        {
          if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            WPP_RECORDER_SF_SS_guid_d(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)WPP_GLOBAL_Control,
              v37,
              -1073741789,
              Timeout,
              v37,
              v37 + 256,
              v37 + 512,
              35);
        }
        else
        {
          WPP_RECORDER_SF_SS_guid_Dd(
            v37 + 256,
            PortPropertyEnum,
            v37,
            -1073741789,
            Timeout,
            v37,
            v37 + 256,
            v37 + 512,
            v8,
            PortPropertyEnum);
        }
      }
      v18 = v5 + 616;
      if ( v5 != 0 )
      {
        v19 = v5 + 72;
      }
      else
      {
        v18 = 0;
        v19 = 0;
      }
      v20 = v4 + 616;
      if ( v4 != 0 )
      {
        v21 = v4 + 72;
      }
      else
      {
        v20 = 0;
        v21 = 0;
      }
      VmsEtwTracePortPolicyFailure(&VM_PORT_POLICY_FAILED_DEBUG, v20, v19, (char)&v43, v8, 4, v21, v20, v19, v18);
      goto LABEL_46;
    }
    v17 = true;
  }
  if ( !v17 )
  {
    v22 = v5 + 616;
    if ( v5 != 0 )
    {
      v23 = v5 + 72;
    }
    else
    {
      v22 = 0;
      v23 = 0;
    }
    v24 = v4 + 616;
    if ( v4 != 0 )
    {
      v25 = v4 + 72;
    }
    else
    {
      v24 = 0;
      v25 = 0;
    }
    VmsEtwTracePortPolicySuccess(
      (unsigned int)&VmsPolicyNullGuid,
      v25,
      v24,
      4,
      v25,
      v24,
      v23,
      v22,
      v37 + 512,
      (__int64)&VmsPolicyNullGuid);
  }
LABEL_46:
  v26 = v5 + 72;
  if ( v5 == 0 )
    v26 = 0;
  v27 = v4 + 616;
  if ( v4 != 0 )
  {
    v28 = v4 + 72;
  }
  else
  {
    v27 = 0;
    v28 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(a3, 1, 3, v28, 4, v27, 5, v26);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v39, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v42,
    (unsigned int)"VmsCdpPortPropertyEnum",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    2559,
    4,
    v43,
    1,
    0,
    0);
  return (unsigned int)v43;
}

// ==================== 0x140045a20: VmsCdpPortGetVlan ====================
__int64 __fastcall VmsCdpPortGetVlan(__int64 a1, __int64 a2, __int64 a3)
{
  const KIRQL *v4; // rsi
  __int64 v5; // r15
  int v6; // eax
  int v7; // edx
  int inited; // ebx
  int v9; // r8d
  char v10; // di
  int Record; // eax
  int v12; // edx
  int SwitchInitialized; // eax
  const KIRQL *v14; // rcx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+28h] [rbp-D8h]
  unsigned int v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  void *v24; // [rsp+80h] [rbp-80h] BYREF
  const KIRQL *v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h] BYREF
  int v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v30[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v31[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v33; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v34[256]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v35[256]; // [rsp+1F0h] [rbp+F0h] BYREF

  v27 = a1;
  v28 = 0;
  v22 = 0;
  v24 = nullptr;
  v32 = 0;
  v33 = 0;
  memset(v34, 0, 0xFEu);
  v31[0] = 16646144;
  v31[1] = v34;
  memset(v35, 0, 0xFEu);
  v30[0] = 16646144;
  v30[1] = v35;
  VmsWppTraceApi(
    (unsigned int)&v27,
    (unsigned int)"VmsCdpPortGetVlan",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    2854,
    4,
    0,
    0,
    1,
    1);
  v25 = nullptr;
  v29 = 0;
  v4 = nullptr;
  v23 = 0;
  v5 = 0;
  v26 = 0;
  v6 = LibIoctlInitializeOperation(a3, &v26);
  inited = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 87, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v6);
    v10 = 10;
    goto LABEL_29;
  }
  Record = LibIoctlGetRecordEx(v26, v7, 17, (unsigned int)&v28, (__int64)&v22, 0, (__int64)&v23);
  inited = Record;
  if ( Record < 0 )
  {
    LOBYTE(v12) = 2;
    v10 = 20;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 88, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    goto LABEL_29;
  }
  if ( v22 < 0x200 )
  {
    inited = -1073741811;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 89, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v22);
    v10 = 30;
LABEL_31:
    if ( v23 != 0 )
      v17 = v23 + 256;
    else
      v17 = 0;
    if ( v5 != 0 )
      v18 = *(_QWORD *)(v5 + 9096);
    else
      LODWORD(v18) = VmsIfrLog;
    WPP_RECORDER_SF_qqSSDd(v18, v17, v9, 93, v20, v5, (char)v4, v23, v17, v10, inited);
    goto LABEL_22;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v32, v23, 256);
  if ( inited != 0 )
  {
    v10 = 40;
    goto LABEL_21;
  }
  inited = VmsUtilUpcaseUnicodeString(v31, &v32);
  if ( inited != 0 )
  {
    v10 = 50;
    goto LABEL_21;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v33, v23 + 256, 256);
  if ( inited != 0 )
  {
    v10 = 60;
    goto LABEL_21;
  }
  inited = VmsUtilUpcaseUnicodeString(v30, &v33);
  if ( inited != 0 )
  {
    v10 = 70;
    goto LABEL_21;
  }
  v10 = 90;
  if ( (v27 & 1) != 0 )
    WPP_RECORDER_SF_sddsSS(
      (unsigned int)"VmsCdpPortGetVlan",
      v23,
      v9,
      90,
      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
      115,
      ((unsigned int)v27 >> 2) & 0x7F,
      (__int64)"VmsCdpPortGetVlan",
      v23,
      v23 + 256);
  SwitchInitialized = VmsOmFindSwitchInitialized(v31, 0, &v29);
  v5 = v29;
  if ( SwitchInitialized != 0 )
  {
    inited = -1073741766;
    v10 = 80;
    goto LABEL_31;
  }
  inited = VmsOmFindPortInitialized(v29, (__int64)v30, 0, &v25);
  if ( inited != 0 )
  {
    v4 = v25;
LABEL_21:
    if ( inited >= 0 )
      goto LABEL_22;
    goto LABEL_29;
  }
  v15 = LibIoctlAddRecordEx(v26, 56, 1, 1048, 0, (__int64)&v24);
  inited = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -1073741789 && v15 != -2147483643 )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v16, 20, 91, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v15);
    }
    v4 = v25;
    v10 = 100;
LABEL_29:
    if ( inited == -1073741789 || inited == -2147483643 )
      goto LABEL_22;
    goto LABEL_31;
  }
  memset(v24, 0, 0x418u);
  v4 = v25;
  VmsOmPortVlanInfoGet(v25, v24);
  if ( *(_DWORD *)v24 == 1 || *(_DWORD *)v24 == 2 )
  {
    if ( (v27 & 1) != 0 )
      WPP_RECORDER_SF_sddsdDDi(
        *((_QWORD *)v24 + 130),
        *((unsigned __int16 *)v24 + 5),
        *((unsigned __int16 *)v24 + 4),
        92,
        v20,
        v21,
        178,
        ((unsigned int)v27 >> 2) & 0x7F,
        (__int64)"VmsCdpPortGetVlan",
        *(_DWORD *)v24,
        *((_WORD *)v24 + 4),
        *((_WORD *)v24 + 5),
        *((_QWORD *)v24 + 130));
  }
  else
  {
    memset(v24, 0, 0x418u);
    *(_DWORD *)v24 = 1;
  }
LABEL_22:
  if ( v4 != nullptr )
    v14 = v4 + 616;
  else
    v14 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    5,
    (unsigned __int64)v31 & -(__int64)(LOWORD(v31[0]) != 0),
    3,
    (unsigned __int64)v30 & -(__int64)(LOWORD(v30[0]) != 0),
    4,
    v14);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v26, 0);
  VmsWppTraceApi(
    (unsigned int)&v27,
    (unsigned int)"VmsCdpPortGetVlan",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    3053,
    4,
    inited,
    1,
    0,
    0);
  return (unsigned int)inited;
}

// ==================== 0x140046150: VmsCdpEnumPorts ====================
__int64 __fastcall VmsCdpEnumPorts(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // edx
  int v7; // edx
  int v8; // r8d
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  int Record; // eax
  int v13; // edx
  int v14; // r14d
  __int64 v15; // rbx
  size_t v16; // r15
  bool v17; // si
  int v18; // edx
  int PortCountUnsafe; // eax
  __int64 v20; // rbx
  unsigned __int64 v21; // r14
  int v22; // eax
  int v23; // edx
  int v24; // eax
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rbx
  int v28; // eax
  int v29; // edx
  unsigned int v30; // eax
  __int16 v31; // r10
  int v32; // r8d
  int v33; // ecx
  __int64 v35; // [rsp+0h] [rbp-2C8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2A8h]
  __int64 v37; // [rsp+28h] [rbp-2A0h]
  __int64 v38; // [rsp+60h] [rbp-268h]
  int v39; // [rsp+68h] [rbp-260h]
  char v40; // [rsp+70h] [rbp-258h]
  __int64 v41; // [rsp+78h] [rbp-250h]
  __int64 v42; // [rsp+80h] [rbp-248h]
  __int64 v43; // [rsp+88h] [rbp-240h]
  char v44; // [rsp+100h] [rbp-1C8h]
  unsigned int v45; // [rsp+104h] [rbp-1C4h] BYREF
  int v46; // [rsp+108h] [rbp-1C0h]
  bool v47; // [rsp+10Ch] [rbp-1BCh]
  struct _LOCK_STATE_EX v48; // [rsp+110h] [rbp-1B8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+114h] [rbp-1B4h] BYREF
  __int64 v50; // [rsp+118h] [rbp-1B0h] BYREF
  unsigned int v51; // [rsp+120h] [rbp-1A8h] BYREF
  __int64 v52; // [rsp+128h] [rbp-1A0h] BYREF
  __int64 v53; // [rsp+130h] [rbp-198h] BYREF
  __int64 v54; // [rsp+138h] [rbp-190h]
  __int64 *v55; // [rsp+140h] [rbp-188h]
  __int64 v56; // [rsp+148h] [rbp-180h] BYREF
  __int64 v57; // [rsp+150h] [rbp-178h] BYREF
  void *Buf1; // [rsp+158h] [rbp-170h]
  int v59; // [rsp+160h] [rbp-168h] BYREF
  __int64 v60; // [rsp+168h] [rbp-160h]
  __int64 v61; // [rsp+170h] [rbp-158h]
  __int64 v62; // [rsp+178h] [rbp-150h]
  __int128 v63; // [rsp+180h] [rbp-148h] BYREF
  _BYTE v64[256]; // [rsp+190h] [rbp-138h] BYREF

  v55 = &v35;
  v53 = a1;
  v62 = a3;
  v63 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v48.OldIrql = 0u;
  v48.LockState = 0u;
  v48.Flags = 0;
  v59 = 0;
  v51 = 0;
  memset(v64, 0, 0xFEu);
  v57 = 16646144;
  Buf1 = v64;
  VmsWppTraceApi(
    (unsigned int)&v53,
    (unsigned int)"VmsCdpEnumPorts",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    933,
    4,
    0,
    0,
    1,
    1);
  v61 = *(_QWORD *)(a3 + 184);
  LODWORD(v54) = *(_DWORD *)(v61 + 24) | 0x2000;
  v4 = 0;
  v60 = 0;
  v50 = 0;
  v52 = 0;
  v56 = 0;
  v46 = 0;
  v44 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v5 = LibIoctlInitializeOperation(a3, &v50);
  v45 = v5;
  if ( v5 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v50, v6, 19, (unsigned int)&v59, (__int64)&v51, 0, (__int64)&v52);
    v45 = Record;
    if ( Record >= 0 )
    {
      if ( v51 >= 0x100 )
      {
        if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v63, v52, 256) != 0 )
        {
          v45 = 0xC000000D;
          v46 = 20;
        }
        else
        {
          v45 = VmsUtilUpcaseUnicodeString(&v57, &v63);
          if ( v45 != 0 )
          {
            v46 = 25;
          }
          else
          {
            v44 = 1;
            if ( (v53 & 1) != 0 )
              WPP_RECORDER_SF_sddsS(
                v52,
                v7,
                v8,
                34,
                (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
                241,
                ((unsigned int)v53 >> 2) & 0x7F,
                (__int64)"VmsCdpEnumPorts",
                v52);
            NdisAcquireRWLockRead(VmsOmObjectListLock, &LockState, 0);
            v14 = -1073741772;
            v15 = VmsOmSwitchList;
            v16 = (unsigned __int16)v57;
            while ( (__int64 *)v15 != &VmsOmSwitchList )
            {
              v17 = false;
              v47 = false;
              if ( (_WORD)v16 == *(_WORD *)(v15 + 72) )
              {
                v17 = memcmp(Buf1, *(const void **)(v15 + 80), v16) == 0;
                v47 = v17;
              }
              if ( v17 )
              {
                v14 = 0;
                v4 = v15;
                v60 = v15;
                break;
              }
              v15 = *(_QWORD *)v15;
              v4 = 0;
            }
            v45 = v14;
            if ( v14 != 0 )
            {
              v45 = 0xC000003A;
              v46 = 30;
              local_unwind_0(v55, &loc_140046306);
            }
            if ( KeGetCurrentIrql() != 2 )
            {
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                v18,
                19,
                24,
                (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
                (__int64)&NewIrql);
              if ( KeGetCurrentIrql() != 2 )
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &v48, 1u);
            PortCountUnsafe = VmsOmSwitchGetPortCountUnsafe(v4);
            if ( (_DWORD)v54 == 2236448 )
            {
              v20 = PortCountUnsafe;
              v21 = *(unsigned int *)(v61 + 8);
              if ( v21 < 9528LL * PortCountUnsafe )
              {
                v45 = 0xC0000023;
                v46 = 40;
                local_unwind_0(v55, &loc_140046306);
              }
              VmsOmAssertIoctlMutexIsHeld();
              v22 = LibIoctlSetOutputFixedSizeIfLegacy(v50, 18, v21 < 9544 * v20 ? 9528 : 9544);
              v45 = v22;
              if ( v22 < 0 )
              {
                LOBYTE(v23) = 2;
                WPP_RECORDER_SF_d(
                  VmsIfrLog,
                  v23,
                  20,
                  35,
                  (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                  v22);
                v46 = 50;
                local_unwind_0(v55, &loc_140046306);
              }
            }
            v24 = LibIoctlAddArrayRecordEx(v50, 18, 4, 9547);
            v45 = v24;
            if ( v24 < 0 )
            {
              LOBYTE(v25) = 2;
              WPP_RECORDER_SF_d(VmsIfrLog, v25, 20, 36, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v24);
              v46 = 60;
              local_unwind_0(v55, &loc_140046306);
            }
            v26 = v4 + 1416;
            v61 = v4 + 1416;
            v27 = *(_QWORD *)(v4 + 1416);
            while ( 1 )
            {
              v54 = v27;
              if ( v27 == v26 )
                break;
              if ( (unsigned __int16)*(_DWORD *)(v27 + 10280) != 6 )
              {
                v28 = LibIoctlAddArrayRecordElement(v50, 0, &v56);
                v45 = v28;
                if ( v28 >= 0 )
                {
                  VmsCdpCopyPortInfo(v27, v56);
                  v30 = v53;
                  if ( (v53 & 1) != 0 )
                  {
                    WPP_RECORDER_SF_sddsSSSSdcSSSSDDDDccDDDcDD(
                      *(_DWORD *)(v56 + 1536),
                      *(unsigned __int16 *)(v56 + 4398),
                      v56 + 4102,
                      38,
                      (__int64)Timeout,
                      v37,
                      106,
                      ((unsigned int)v53 >> 2) & 0x7F,
                      (__int64)"VmsCdpEnumPorts",
                      v56,
                      v56 + 256,
                      v56 + 768,
                      v56 + 1024,
                      *(_DWORD *)(v56 + 1536),
                      *(_BYTE *)(v56 + 1540),
                      v56 + 1542,
                      v56 + 1798,
                      v56 + 3846,
                      v56 + 4102,
                      *(_DWORD *)(v56 + 4360),
                      *(_DWORD *)(v56 + 4368),
                      *(_DWORD *)(v56 + 4372),
                      *(_DWORD *)(v56 + 4376),
                      *(_BYTE *)(v56 + 4380),
                      *(_BYTE *)(v56 + 4381),
                      *(_DWORD *)(v56 + 4384),
                      *(_DWORD *)(v56 + 4388),
                      *(_DWORD *)(v56 + 4392),
                      *(_BYTE *)(v56 + 4396),
                      *(_WORD *)(v56 + 4398),
                      *(_WORD *)(v56 + 4400));
                    v30 = v53;
                    v27 = v54;
                  }
                  if ( (v30 & 1) != 0 )
                  {
                    v31 = *(_WORD *)(v56 + 9526);
                    v32 = (unsigned __int16)*(_DWORD *)(v56 + 9524);
                    LODWORD(v43) = *(_DWORD *)(v56 + 9540);
                    LODWORD(v42) = *(_DWORD *)(v56 + 9536);
                    LODWORD(v41) = *(_DWORD *)(v56 + 9532);
                    v33 = v41;
                    v40 = *(_BYTE *)(v56 + 9531);
                    LOBYTE(v39) = *(_BYTE *)(v56 + 9530);
                    LOBYTE(v38) = *(_BYTE *)(v56 + 9529);
                    LOBYTE(v33) = *(_BYTE *)(v56 + 9528);
                    WPP_RECORDER_SF_sddsDDccccDDd(
                      v33,
                      v56,
                      v32,
                      39,
                      (_DWORD)Timeout,
                      v37,
                      107,
                      (v30 >> 2) & 0x7F,
                      (__int64)"VmsCdpEnumPorts",
                      v32,
                      v31,
                      v33,
                      v38,
                      v39,
                      v40,
                      v41,
                      v42,
                      v43);
                  }
                }
                else if ( v28 != -2147483643 && v28 != -1073741789 )
                {
                  LOBYTE(v29) = 2;
                  WPP_RECORDER_SF_d(
                    VmsIfrLog,
                    v29,
                    20,
                    37,
                    (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                    v28);
                  v46 = 60;
                  local_unwind_0(v55, &loc_140046306);
                }
              }
              v27 = *(_QWORD *)v27;
              v26 = v61;
            }
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v60 + 56), &v48);
            NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
          }
        }
      }
      else
      {
        v45 = 0xC000000D;
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 33, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v51);
        v46 = 10;
      }
    }
    else
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 32, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
      v46 = 5;
    }
  }
  else
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 31, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v5);
    v46 = 1;
  }
  if ( v45 != 0 )
  {
    if ( v45 == -2147483643 || v45 == -1073741789 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_Sd(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          40,
          (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
          v52,
          v45);
    }
    else
    {
      v9 = v46;
      WPP_RECORDER_SF_SDd(v45, v7, v8, 41, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v52, v46, v45);
      VmsEtwTracePortOperationFailure(
        (unsigned __int64)&v57 & -(__int64)(v44 != 0),
        v10,
        v11,
        &v45,
        v9,
        0,
        0,
        0,
        (unsigned __int64)&v57 & -(__int64)(v44 != 0),
        0);
    }
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v50, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  ExecMonitorOperationContextInfoUpdate(v62, 1, 5, (unsigned __int64)&v57 & -(__int64)(v44 != 0), 0, 0, 0, 0);
  VmsWppTraceApi(
    (unsigned int)&v53,
    (unsigned int)"VmsCdpEnumPorts",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1193,
    4,
    v45,
    1,
    0,
    0);
  return v45;
}

// ==================== 0x140047058: VmsCdpEnumPortsCount ====================
__int64 __fastcall VmsCdpEnumPortsCount(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // esi
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdi
  int PortCountUnsafe; // eax
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // [rsp+0h] [rbp-1F8h] BYREF
  int SwitchUnsafe; // [rsp+50h] [rbp-1A8h]
  int v21; // [rsp+54h] [rbp-1A4h]
  struct _LOCK_STATE_EX v22; // [rsp+58h] [rbp-1A0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+5Ch] [rbp-19Ch] BYREF
  __int64 v24; // [rsp+60h] [rbp-198h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-190h] BYREF
  __int64 v26; // [rsp+70h] [rbp-188h] BYREF
  __int64 v27; // [rsp+78h] [rbp-180h] BYREF
  int v28; // [rsp+80h] [rbp-178h] BYREF
  _QWORD v29[2]; // [rsp+88h] [rbp-170h] BYREF
  __int64 v30; // [rsp+98h] [rbp-160h] BYREF
  _DWORD *v31; // [rsp+A0h] [rbp-158h] BYREF
  __int64 *v32; // [rsp+A8h] [rbp-150h]
  __int64 v33; // [rsp+B0h] [rbp-148h]
  __int128 v34; // [rsp+B8h] [rbp-140h] BYREF
  _BYTE v35[256]; // [rsp+D0h] [rbp-128h] BYREF

  v32 = &v19;
  v27 = a1;
  v33 = a3;
  v31 = nullptr;
  v30 = 0;
  v34 = 0;
  v22.OldIrql = 0u;
  v22.LockState = 0u;
  v22.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v28 = 0;
  v25 = 0;
  memset(v35, 0, 0xFEu);
  v29[0] = 16646144;
  v29[1] = v35;
  VmsWppTraceApi(
    (unsigned int)&v27,
    (unsigned int)"VmsCdpEnumPortsCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    728,
    4,
    0,
    0,
    1,
    1);
  v24 = 0;
  v26 = 0;
  v21 = 0;
  v4 = LibIoctlInitializeOperation(a3, &v26);
  SwitchUnsafe = v4;
  if ( v4 < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 24, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v4);
    v21 = 10;
  }
  else
  {
    LibIoctlGetRecordEx(v26, v5, 19, (unsigned int)&v28, (__int64)&v25, 0, (__int64)&v24);
    if ( v25 < 0x100 )
    {
      SwitchUnsafe = -1073741811;
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 25, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v25);
      v24 = 0;
      v21 = 20;
    }
    else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v34, v24, 256) != 0 )
    {
      SwitchUnsafe = -1073741811;
      v21 = 30;
    }
    else
    {
      SwitchUnsafe = VmsUtilUpcaseUnicodeString(v29, &v34);
      if ( SwitchUnsafe != 0 )
      {
        v21 = 40;
      }
      else
      {
        if ( (v27 & 1) != 0 )
          WPP_RECORDER_SF_sddsS(
            v24,
            v7,
            v8,
            26,
            (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
            (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
            17,
            ((unsigned int)v27 >> 2) & 0x7F,
            (__int64)"VmsCdpEnumPortsCount",
            v24);
        VmsUtilLockShared(v11, &v22, 0);
        SwitchUnsafe = VmsOmFindSwitchUnsafe(v29, &v30);
        if ( SwitchUnsafe != 0 )
        {
          SwitchUnsafe = -1073741766;
          v21 = 50;
          local_unwind_0(v32, &loc_1400471D2);
        }
        v12 = LibIoctlAddRecordEx(v26, 20, 1, 4, 0, (__int64)&v31);
        SwitchUnsafe = v12;
        if ( v12 < 0 )
        {
          if ( v12 != -1073741789 && v12 != -2147483643 )
          {
            LOBYTE(v13) = 2;
            WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 27, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v12);
          }
          v21 = 60;
          local_unwind_0(v32, &loc_1400471D2);
        }
        LOBYTE(v14) = 1;
        v15 = v30;
        VmsOmObjectLockShared(v30, &LockState, v14);
        PortCountUnsafe = VmsOmSwitchGetPortCountUnsafe(v15);
        v18 = (int)v31;
        *v31 = PortCountUnsafe;
        if ( (v27 & 1) != 0 )
          WPP_RECORDER_SF_sddsD(
            v18,
            ((unsigned int)v27 >> 2) & 0x7F,
            v17,
            28,
            (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
            (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
            65,
            ((unsigned int)v27 >> 2) & 0x7F,
            (__int64)"VmsCdpEnumPortsCount",
            PortCountUnsafe);
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v15 + 56), &LockState);
        NdisReleaseRWLock(VmsOmObjectListLock, &v22);
      }
    }
  }
  v9 = SwitchUnsafe;
  if ( (int)(SwitchUnsafe + 0x80000000) >= 0 && SwitchUnsafe != -2147483643 )
  {
    if ( SwitchUnsafe == -1073741789 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_Sd(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          29,
          (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
          v24,
          35);
    }
    else
    {
      WPP_RECORDER_SF_SDd(
        v24,
        v7,
        v8,
        30,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        v24,
        v21,
        SwitchUnsafe);
    }
  }
  ExecMonitorOperationContextInfoUpdate(v33, 1, 5, (unsigned __int64)v29 & -(__int64)(LOWORD(v29[0]) != 0), 0, 0, 0, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v26, 0);
  VmsWppTraceApi(
    (unsigned int)&v27,
    (unsigned int)"VmsCdpEnumPortsCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    883,
    4,
    v9,
    1,
    0,
    0);
  return v9;
}

// ==================== 0x14004b048: VmsOmpPortUpdateStatsUnsafe ====================
__int64 __fastcall VmsOmpPortUpdateStatsUnsafe(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v5[80]; // [rsp+60h] [rbp+0h] BYREF

  memset(v5, 0, sizeof(v5));
  VmsOmNicGetStatsUnsafe(a2, v5);
  a1[168] += v5[1] - a1[193];
  a1[169] += v5[0] - a1[192];
  a1[170] += v5[3] - a1[195];
  a1[171] += v5[2] - a1[194];
  a1[172] += v5[5] - a1[197];
  a1[173] += v5[4] - a1[196];
  a1[174] += v5[7] - a1[199];
  a1[175] += v5[6] - a1[198];
  a1[177] += v5[8] - a1[200];
  a1[176] += v5[9] - a1[201];
  a1[179] += v5[51] - a1[243];
  a1[180] += v5[50] - a1[242];
  a1[181] += v5[53] - a1[245];
  result = v5[52] - a1[244];
  a1[182] += result;
  return result;
}

// ==================== 0x14004b1cc: VmsOmPortGetStats ====================
LONG __fastcall VmsOmPortGetStats(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+0h] BYREF
  struct _LOCK_STATE_EX v17; // [rsp+74h] [rbp+4h] BYREF
  __int64 v18; // [rsp+78h] [rbp+8h] BYREF
  _QWORD v19[6]; // [rsp+80h] [rbp+10h] BYREF
  _QWORD v20[80]; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD v21[80]; // [rsp+330h] [rbp+2C0h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v17.OldIrql = 0u;
  v17.LockState = 0u;
  v17.Flags = 0;
  memset(v21, 0, sizeof(v21));
  v18 = 0;
  v19[0] = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  memset(a2, 0, 0xC0u);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState, 0);
  *a2 = *(_QWORD *)(a1 + 1344);
  a2[1] = *(_QWORD *)(a1 + 1352);
  a2[2] = *(_QWORD *)(a1 + 1360);
  a2[3] = *(_QWORD *)(a1 + 1368);
  a2[4] = *(_QWORD *)(a1 + 1376);
  a2[5] = *(_QWORD *)(a1 + 1384);
  a2[6] = *(_QWORD *)(a1 + 1392);
  a2[7] = *(_QWORD *)(a1 + 1400);
  a2[8] = *(_QWORD *)(a1 + 1408);
  a2[9] = *(_QWORD *)(a1 + 1416);
  a2[10] = *(unsigned int *)(a1 + 6368);
  a2[11] = *(_QWORD *)(a1 + 1432);
  a2[12] = *(_QWORD *)(a1 + 1440);
  a2[13] = *(_QWORD *)(a1 + 1448);
  a2[14] = *(_QWORD *)(a1 + 1456);
  v4 = *(_QWORD *)(a1 + 1256);
  if ( v4 != 0 && *(_DWORD *)(v4 + 1880) == 1 )
  {
    v5 = 5;
    v6 = (_OWORD *)(a1 + 1536);
    v7 = v20;
    do
    {
      v8 = v6[1];
      *v7 = *v6;
      v9 = v6[2];
      v7[1] = v8;
      v10 = v6[3];
      v7[2] = v9;
      v11 = v6[4];
      v7[3] = v10;
      v12 = v6[5];
      v7[4] = v11;
      v13 = v6[6];
      v7[5] = v12;
      v14 = v6[7];
      v6 += 8;
      v7[6] = v13;
      v7 += 8;
      *(v7 - 1) = v14;
      --v5;
    }
    while ( v5 != 0 );
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &v17, 0);
    VmsOmNicGetStatsUnsafe(v4, v21);
    VmsOmNicGetUnhashedPacketsStatsUnsafe(v4, &v18, v19);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &v17);
    *a2 += v21[1] - v20[1];
    a2[1] += v21[0] - v20[0];
    a2[2] += v21[3] - v20[3];
    a2[3] += v21[2] - v20[2];
    a2[4] += v21[5] - v20[5];
    a2[5] += v21[4] - v20[4];
    a2[6] += v21[7] - v20[7];
    a2[7] += v21[6] - v20[6];
    a2[9] += v21[8] - v20[8];
    a2[8] += v21[9] - v20[9];
    a2[11] += v21[51] - v20[51];
    a2[12] += v21[50] - v20[50];
    a2[13] += v21[53] - v20[53];
    a2[14] += v21[52] - v20[52];
    a2[15] = v18;
    a2[16] = v19[0];
  }
  else
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  }
  return KeReleaseMutex(&VmsOmIoctlMutex, 0);
}

// ==================== 0x14004cadc: VmsPktReportDroppedNbl ====================
void __fastcall VmsPktReportDroppedNbl(__int64 a1, __int64 *a2, char a3, int a4, char a5, int a6)
{
  __int64 v6; // r12
  unsigned int SegmentCount; // r14d
  __int64 v11; // rbx
  ULONG CurrentProcessorNumber; // eax
  volatile signed __int32 *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r14
  bool v16; // cf
  int v17; // r15d
  int v18; // ebx
  bool v19; // zf
  __int64 v20; // rdx
  __int64 v21; // rax
  const EVENT_DESCRIPTOR *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  _WORD v25[8]; // [rsp+50h] [rbp-29h] BYREF
  int v26; // [rsp+60h] [rbp-19h]
  int v27; // [rsp+64h] [rbp-15h]
  int v28; // [rsp+68h] [rbp-11h]
  int v29; // [rsp+6Ch] [rbp-Dh]
  __int64 v30; // [rsp+70h] [rbp-9h]
  _WORD v31[2]; // [rsp+78h] [rbp-1h] BYREF
  int v32; // [rsp+7Ch] [rbp+3h]
  int v33; // [rsp+80h] [rbp+7h]

  v6 = a4;
  if ( a3 != 0 )
    SegmentCount = VmsPktGetSegmentCount(a2);
  else
    SegmentCount = 1;
  if ( (unsigned int)v6 > 0x27 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      10,
      (__int64)&WPP_c30fb73ad0053b9f3cf0c4bfa41a78ec_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 1888);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    if ( a3 != 0 )
    {
      if ( v11 != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(320LL * CurrentProcessorNumber + v11 + 9752), SegmentCount);
      v13 = (volatile signed __int32 *)(a1 + 4 * (v6 + 2188 + 160LL * CurrentProcessorNumber));
      v14 = 640LL * CurrentProcessorNumber + 8920;
    }
    else
    {
      if ( v11 != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(320LL * CurrentProcessorNumber + v11 + 9760), SegmentCount);
      v13 = (volatile signed __int32 *)(a1 + 4 * (v6 + 2148 + 160LL * CurrentProcessorNumber));
      v14 = 640LL * CurrentProcessorNumber + 8912;
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + v14), SegmentCount);
    _InterlockedAdd(v13, SegmentCount);
    if ( VmsEtwTraceDatapath != 0
      && ((v21 = *(_QWORD *)(a1 + 1984)) != 0 && *(_BYTE *)(v21 + 10608) != 0 || VmsEtwTraceFiltersExist == 0) )
    {
      v22 = &VM_NBL_INCOMING_DROP;
      if ( a3 == 0 )
        v22 = &VM_NBL_OUTGOING_DROP;
      if ( v11 != 0 )
      {
        v23 = v11 + 616;
        v24 = v11 + 72;
      }
      else
      {
        v23 = 0;
        v24 = 0;
      }
      VmsEtwTracePktDrop(v22, a1 + 616, v24, v23, v6, a5);
    }
  }
  if ( byte_1401F0A00 != 0 )
  {
    v15 = *a2;
    *a2 = 0;
    if ( byte_1401F0A00 != 0 && (*(_DWORD *)(a1 + 8160) & 2) != 0 )
    {
      v16 = a3 != 0;
      v29 = 0;
      v17 = *(_DWORD *)(a1 + 8156);
      v31[1] = 0;
      *(_DWORD *)&v25[2] = 0;
      v18 = v16 + 1;
      v19 = (a2[16] & 0x8000) == 0;
      *(_DWORD *)&v25[1] = 0;
      if ( v19 && ExAcquireRundownProtectionCacheAware(RunRef) != 0 )
      {
        v20 = *(_QWORD *)(a1 + 8144);
        v25[0] = 40;
        v30 = 0;
        v31[0] = 12;
        v33 = a6;
        *(_QWORD *)&v25[4] = a2;
        v26 = 1;
        v27 = v17;
        v28 = v18;
        v32 = v6;
        (*(void (__fastcall **)(_QWORD, __int64, _WORD *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_1401F0A20 + 1) + 48LL))(
          xmmword_1401F0A20,
          v20,
          v25,
          v31,
          0);
        ExReleaseRundownProtectionCacheAware(RunRef);
      }
    }
    *a2 = v15;
  }
}

// ==================== 0x1400527c4: VncVerifyChecksumTransportHeaderFlatBuffer ====================
bool *__fastcall VncVerifyChecksumTransportHeaderFlatBuffer(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        bool *a8)
{
  __int64 v8; // rbp
  __int64 v9; // r14
  unsigned __int32 v10; // esi
  unsigned __int16 v11; // di
  unsigned int v12; // r9d
  unsigned int v13; // eax
  bool v14; // zf

  v8 = *a1 + a2;
  v9 = a3;
  v10 = _byteswap_ulong(a3);
  v11 = tcpxsum(0, a4, a6);
  v12 = (unsigned __int16)v10 + HIWORD(v10) + (a7 << 8) + (unsigned __int16)tcpxsum(0, a5, a6);
  v13 = v11;
  while ( 1 )
  {
    v12 += v13;
    v13 = HIWORD(v12);
    if ( HIWORD(v12) == 0 )
      break;
    v12 = (unsigned __int16)v12;
  }
  v14 = (unsigned __int16)tcpxsum((unsigned __int16)v12, v8, v9) == 0xFFFF;
  *a8 = v14;
  return a8;
}

// ==================== 0x140057d6c: lbfoGetVmsPortFromVmsId ====================
PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall lbfoGetVmsPortFromVmsId(__int64 a1, unsigned int a2)
{
  if ( a2 != 0 )
    return RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1608), a2, nullptr);
  else
    return *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1688);
}

// ==================== 0x140057e2c: lbfoLearnMacOnVmsPort ====================
_QWORD *__fastcall lbfoLearnMacOnVmsPort(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned __int64 v7; // rbp
  struct _RTL_DYNAMIC_HASH_TABLE *v8; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  int v10; // r8d
  int v11; // r9d
  _QWORD *p_Flink; // rdi
  unsigned __int64 Signature; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 Pool3; // rax
  char v17; // al
  _QWORD *v18; // rbx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // rsi
  _QWORD *i; // rax
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *Blink; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  int v26; // [rsp+20h] [rbp-98h]
  __int64 v27; // [rsp+40h] [rbp-78h]
  __int64 v28; // [rsp+40h] [rbp-78h]
  _QWORD v29[2]; // [rsp+48h] [rbp-70h] BYREF
  struct _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+58h] [rbp-60h] BYREF

  v7 = (unsigned __int64)a4 << 48;
  LODWORD(v27) = *(_DWORD *)a3;
  HIDWORD(v27) = *(unsigned __int16 *)(a3 + 4);
  v8 = (struct _RTL_DYNAMIC_HASH_TABLE *)(a1 + 1648);
  memset(&Context, 0, sizeof(Context));
  v9 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), v27 | v7 | 0x8000000000000000uLL, &Context);
  p_Flink = &v9->Linkage.Flink;
  if ( v9 != nullptr )
  {
    if ( ((__int64)v9[1].Linkage.Blink & 1) != 0 )
    {
      Signature = v9[2].Signature;
      if ( Signature != 0 && Signature != a2 )
      {
        --*(_BYTE *)(Signature + 46);
        v14 = p_Flink[6];
        if ( *(_QWORD **)(v14 + 8) != p_Flink + 6 )
          goto LABEL_27;
        v15 = (_QWORD *)p_Flink[7];
        if ( (_QWORD *)*v15 != p_Flink + 6 )
          goto LABEL_27;
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
LABEL_10:
        if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF__MAC_dd(WPP_GLOBAL_Control->DeviceExtension, v14, v10, v11, v26, a3, a4, *(_DWORD *)(a2 + 40));
        p_Flink[8] = a2;
        p_Flink[5] = *(_QWORD *)(a2 + 72);
        v17 = *(_BYTE *)(a2 + 46);
        if ( v17 == -1 )
        {
          v18 = (_QWORD *)(a2 + 48);
          v19 = nullptr;
          for ( i = (_QWORD *)*v18; i != v18; i = (_QWORD *)*i )
          {
            if ( v19 == nullptr || i[5] < (signed __int64)v19[3].Signature )
              v19 = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)(i - 6);
          }
          Flink = v19[2].Linkage.Flink;
          if ( (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != &v19[2] )
            goto LABEL_27;
          Blink = v19[2].Linkage.Blink;
          if ( (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != &v19[2] )
            goto LABEL_27;
          Blink->Flink = Flink;
          Flink->Blink = Blink;
          RtlRemoveEntryHashTable(v8, v19, nullptr);
          ExFreePoolWithTag(v19, 0);
        }
        else
        {
          *(_BYTE *)(a2 + 46) = v17 + 1;
          v18 = (_QWORD *)(a2 + 48);
        }
        v23 = (_QWORD *)*v18;
        v24 = p_Flink + 6;
        if ( *(_QWORD **)(*v18 + 8LL) == v18 )
        {
          *v24 = v23;
          p_Flink[7] = v18;
          v23[1] = v24;
          *v18 = v24;
          return p_Flink;
        }
LABEL_27:
        __fastfail(3u);
      }
    }
  }
  else
  {
    v29[1] = 16;
    v29[0] = 1;
    v26 = 1;
    Pool3 = ExAllocatePool3(64, 104, 1415801166, v29);
    p_Flink = (_QWORD *)Pool3;
    if ( Pool3 != 0 )
    {
      *(_BYTE *)(Pool3 + 32) |= 1u;
      *(_DWORD *)(Pool3 + 24) = *(_DWORD *)a3;
      *(_WORD *)(Pool3 + 28) = *(_WORD *)(a3 + 4);
      *(_WORD *)(Pool3 + 30) ^= (a4 ^ *(_WORD *)(Pool3 + 30)) & 0xFFF;
      LODWORD(v28) = *(_DWORD *)a3;
      HIDWORD(v28) = *(unsigned __int16 *)(a3 + 4);
      RtlInsertEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool3, v28 | v7 | 0x8000000000000000uLL, &Context);
      goto LABEL_10;
    }
  }
  return p_Flink;
}

// ==================== 0x14005d010: VmsExtMpNdisSwitchReferenceSwitchPort ====================
__int64 __fastcall VmsExtMpNdisSwitchReferenceSwitchPort(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  __int64 PortById; // rax
  int v7; // edx
  char v8; // di
  int v10; // edx
  int v11; // edx
  int v12; // edx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = a1;
  v4 = (unsigned int)a2;
  v5 = 0;
  PortById = VmsPortMapGetPortById(a1 + 6496, a2, a3, a4);
  v8 = PortById;
  if ( PortById == 0 )
  {
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40964, v4, 0, v13);
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      204,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = 0xC000000D;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 205, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
    goto LABEL_11;
  }
  if ( *(_BYTE *)(PortById + 1268) == 0 )
  {
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40969, PortById, v13, 0);
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      206,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = 0xC000000D;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v12, 20, 207, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v8, 13);
LABEL_11:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qDd(
      VmsIfrLog,
      v11,
      20,
      208,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v13,
      v4,
      13);
    return v5;
  }
  _InterlockedIncrement((volatile signed __int32 *)(PortById + 1232));
  return v5;
}

// ==================== 0x14005d1b0: VmsExtMpNdisSwitchDereferenceSwitchPort ====================
__int64 __fastcall VmsExtMpNdisSwitchDereferenceSwitchPort(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 PortById; // rax
  int v7; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a1;
  v4 = (unsigned int)a2;
  v5 = 0;
  PortById = VmsPortMapGetPortById(a1 + 6496, a2, a3, a4);
  if ( PortById != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(PortById + 1232));
  }
  else
  {
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40964, v4, 0, v11);
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      209,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = 0xC000000D;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 210, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qDd(
      VmsIfrLog,
      v10,
      20,
      211,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v11,
      v4,
      13);
  }
  return v5;
}

// ==================== 0x14005d2ac: VmsPortMapGetPortById ====================
__int64 __fastcall VmsPortMapGetPortById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v5; // edx
  __int64 v6; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  int v12; // [rsp+20h] [rbp-48h]

  v2 = 0;
  if ( a2 > 0xFFFF )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      17,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = (unsigned __int16)a2;
  LOWORD(v5) = (unsigned __int8)a2;
  if ( (unsigned __int16)(a2 >> 8) >= 0x100u )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      18,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    WPP_RECORDER_SF_qDDD(v9, v8, v10, v11, v12, a1, a2, SBYTE1(a2));
  }
  else
  {
    _mm_lfence();
    v6 = *(_QWORD *)(a1 + 8LL * (unsigned __int16)(a2 >> 8));
    if ( v6 != 0 )
      return *(_QWORD *)(v6 + 8LL * (unsigned __int8)a2);
  }
  return v2;
}

// ==================== 0x14005e3e4: VmsPktReportDropWithReason ====================
char __fastcall VmsPktReportDropWithReason(__int64 a1, int a2, char a3, unsigned int a4, unsigned int a5, char a6)
{
  __int64 v7; // rsi
  __int64 v9; // rbx
  ULONG CurrentProcessorNumber; // eax
  __int64 v11; // r8
  volatile signed __int32 *v12; // r9
  __int64 v13; // rcx
  char result; // al
  __int64 v15; // rax
  const EVENT_DESCRIPTOR *v16; // rcx
  __int64 v17; // r10

  v7 = (int)a4;
  if ( a4 > 0x27 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      10,
      (__int64)&WPP_c30fb73ad0053b9f3cf0c4bfa41a78ec_Traceguids,
      (__int64)&NewIrql);
    return MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 1888);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    v11 = 0;
    if ( a3 != 0 )
    {
      if ( v9 != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(320LL * CurrentProcessorNumber + v9 + 9752), a5);
      v12 = (volatile signed __int32 *)(a1 + 4 * (v7 + 2188 + 160LL * CurrentProcessorNumber));
      v13 = 640LL * CurrentProcessorNumber + 8920;
    }
    else
    {
      if ( v9 != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(320LL * CurrentProcessorNumber + v9 + 9760), a5);
      v12 = (volatile signed __int32 *)(a1 + 4 * (v7 + 2148 + 160LL * CurrentProcessorNumber));
      v13 = 640LL * CurrentProcessorNumber + 8912;
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + v13), a5);
    _InterlockedAdd(v12, a5);
    result = VmsEtwTraceDatapath;
    if ( VmsEtwTraceDatapath != 0 )
    {
      if ( (v15 = *(_QWORD *)(a1 + 1984)) != 0 && *(_BYTE *)(v15 + 10608) != 0
        || (result = VmsEtwTraceFiltersExist, VmsEtwTraceFiltersExist == 0) )
      {
        v16 = &VM_NBL_INCOMING_DROP;
        if ( a3 == 0 )
          v16 = &VM_NBL_OUTGOING_DROP;
        if ( v9 != 0 )
        {
          v17 = v9 + 616;
          v11 = v9 + 72;
        }
        else
        {
          v17 = 0;
        }
        return VmsEtwTracePktDrop(v16, a1 + 616, v11, v17, v7, a6);
      }
    }
  }
  return result;
}

// ==================== 0x140061a94: lbfoLBGetMappedNicIdFromVmsPortId ====================
char __fastcall lbfoLBGetMappedNicIdFromVmsPortId(__int64 a1, unsigned int a2, __int64 a3, unsigned __int16 a4)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY VmsPortFromVmsId; // rax
  int v8; // edx
  char Blink; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rsi
  _LIST_ENTRY *Flink; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+20h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a2 < a4 )
    return *(_BYTE *)(a2 + a3);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 1584), &LockState, 0);
  VmsPortFromVmsId = lbfoGetVmsPortFromVmsId(a1, a2);
  Blink = 0;
  v10 = VmsPortFromVmsId;
  if ( VmsPortFromVmsId != nullptr )
  {
    if ( VmsPortFromVmsId == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1688) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v8,
        19,
        26,
        (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
        (__int64)&NewIrql);
      if ( v10 == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1688) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    Flink = v10[3].Linkage.Flink;
    if ( Flink != nullptr )
      Blink = (char)Flink[42].Blink;
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v8,
      19,
      27,
      (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 1584), &LockState);
  return Blink;
}

// ==================== 0x140068190: VmsCdpGetSwitchAndPortInitialized ====================
__int64 __fastcall VmsCdpGetSwitchAndPortInitialized(__int64 a1, __int64 *a2, const KIRQL **a3)
{
  __int64 v6; // rdi
  int v7; // edx
  const KIRQL *v8; // rsi
  int v9; // edx
  unsigned int PortInitialized; // ebx
  char v11; // al
  int SwitchInitialized; // eax
  const KIRQL *v13; // rax
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  const KIRQL *v16; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h] BYREF
  __int128 v20; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v21[256]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[256]; // [rsp+1A0h] [rbp+A0h] BYREF

  v19 = 0;
  v20 = 0;
  memset(v21, 0, 0xFEu);
  v17[0] = 16646144;
  v17[1] = v21;
  v6 = 0;
  memset(v22, 0, 0xFEu);
  v18[0] = 16646144;
  v18[1] = v22;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      12,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      13,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      14,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v16 = nullptr;
  v15 = 0;
  v8 = nullptr;
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v19, a1 + 256, 256) == 0 )
  {
    PortInitialized = VmsUtilUpcaseUnicodeString(v18, &v19);
    if ( PortInitialized != 0 )
    {
      v11 = 20;
    }
    else
    {
      if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v20, a1, 256) != 0 )
      {
        PortInitialized = 0xC000000D;
        v11 = 30;
        goto LABEL_20;
      }
      PortInitialized = VmsUtilUpcaseUnicodeString(v17, &v20);
      if ( PortInitialized != 0 )
      {
        v11 = 40;
      }
      else
      {
        SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v17, 0, &v15);
        v6 = v15;
        if ( SwitchInitialized != 0 )
        {
          PortInitialized = 0xC000003A;
          v11 = 50;
          goto LABEL_20;
        }
        PortInitialized = VmsOmFindPortInitialized(v15, (__int64)v18, 0, &v16);
        if ( PortInitialized == 0 )
        {
          v13 = v16;
          *a2 = v6;
          *a3 = v13;
          return PortInitialized;
        }
        v8 = v16;
        v11 = 60;
      }
    }
    if ( (PortInitialized & 0x80000000) == 0 )
      return PortInitialized;
    goto LABEL_20;
  }
  PortInitialized = 0xC000000D;
  v11 = 10;
LABEL_20:
  LOBYTE(v9) = 2;
  WPP_RECORDER_SF_SSDd(
    VmsIfrLog,
    v9,
    20,
    15,
    (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
    a1,
    a1 + 256,
    v11,
    PortInitialized);
  if ( v6 != 0 )
    VmsOmpObjectDereference(v6, 0);
  if ( v8 != nullptr )
    VmsOmpObjectDereference(v8, 0);
  return PortInitialized;
}

// ==================== 0x14006cbb8: VmsOmPortDelete ====================
__int64 __fastcall VmsOmPortDelete(const void **a1, const void **a2, __int64 a3, __int64 a4)
{
  char v8; // r15
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r8
  char *v12; // rbx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD *v23; // rbx
  char *v24; // rbx
  char **v25; // rdx
  void **v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int64 v33; // rdx
  void *v34; // rcx
  int v35; // r8d
  _QWORD *v36; // rsi
  char *v37; // rbx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rdx
  _BYTE v42[32]; // [rsp+0h] [rbp-C8h] BYREF
  char v43[8]; // [rsp+20h] [rbp-A8h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-68h] BYREF
  struct _LOCK_STATE_EX v45; // [rsp+64h] [rbp-64h] BYREF
  unsigned int SwitchUnsafe; // [rsp+68h] [rbp-60h]
  struct _LOCK_STATE_EX v47; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v48; // [rsp+70h] [rbp-58h]
  void *Src; // [rsp+78h] [rbp-50h] BYREF
  __int64 v50; // [rsp+80h] [rbp-48h] BYREF
  int v51; // [rsp+88h] [rbp-40h]
  _BYTE *v52; // [rsp+90h] [rbp-38h]

  v52 = v42;
  SwitchUnsafe = 0xC0000001;
  v50 = 0;
  v45.OldIrql = 0u;
  v45.LockState = 0u;
  v45.Flags = 0;
  v47.OldIrql = 0u;
  v47.LockState = 0u;
  v47.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  Src = nullptr;
  v8 = 0;
  v48 = 0;
  VmsUtilLockShared(a1, &v45, 0);
  SwitchUnsafe = VmsOmFindSwitchUnsafe(a1, &v50);
  if ( SwitchUnsafe != 0 )
  {
    SwitchUnsafe = 0xC000003A;
    v48 = 5;
    local_unwind_0(v42, &loc_14006D150);
  }
  LOBYTE(v9) = 1;
  v10 = v50;
  VmsOmObjectLockExclusive(v50, &v47, v9);
  SwitchUnsafe = VmsOmpFindPortInListUnsafe((__int64 **)(v10 + 1416), a2, &Src);
  if ( SwitchUnsafe != 0 )
  {
    SwitchUnsafe = 0xC0000034;
    v48 = 10;
    local_unwind_0(v52, &loc_14006D150);
  }
  LOBYTE(v11) = 1;
  v12 = (char *)Src;
  VmsOmObjectLockExclusive(Src, &LockState, v11);
  v14 = *((_DWORD *)v12 + 17);
  if ( v14 == 2 )
  {
    SwitchUnsafe = 0xC0000056;
    v48 = 20;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v10 + 9096), v13, 20, 36, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    v14 = local_unwind_0(v52, &loc_14006D150);
  }
  v51 = v14;
  *((_DWORD *)v12 + 17) = 2;
  if ( (unsigned __int16)*((_DWORD *)v12 + 2570) != 6 )
  {
    memset(*((void **)v12 + 1286), 0, 0x420u);
    VmsOmPortCopyDataUnsafe(v12, *((_QWORD *)v12 + 1286));
  }
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v12 + 7), &LockState);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &v47);
  NdisReleaseRWLock(VmsOmObjectListLock, &v45);
  if ( VmsIsUnloadForServicing == 0 && v12[1228] == 1 )
    VmsOmMarkObjectConfigDeletion(*((_QWORD *)v12 + 155) + 72LL, v12 + 72, 0);
  VmsOmObjectLockExclusive(v12, &LockState, 0);
  v17 = *((_QWORD *)v12 + 157);
  if ( v17 != 0 && *(_DWORD *)(v17 + 1880) == 1 )
  {
    LOBYTE(v16) = 1;
    LOBYTE(v15) = 46;
    VmsOmpObjectReferenceEx(*((_QWORD *)v12 + 157), v15, v16);
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v12 + 7), &LockState);
    VmsOmNicDisconnect(v17 + 72, v12 + 72);
    LOBYTE(v18) = 1;
    LOBYTE(v19) = 46;
    VmsOmpObjectDereferenceEx(v17, v19, v18);
  }
  else
  {
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v12 + 7), &LockState);
  }
  if ( (unsigned __int16)*((_DWORD *)v12 + 2570) != 6 )
  {
    v21 = *(_QWORD *)(*((_QWORD *)v12 + 155) + 4264LL);
    *(_DWORD *)(*((_QWORD *)v12 + 1286) + 1052LL) = 2;
    VmsEptProcessPublicOid(v10, v21, v20, 66175, *((_QWORD *)v12 + 1286), 1056);
    v12[1268] = 0;
  }
  _InterlockedIncrement(&VmsDiagnosticsPortDeletePendingExtensionRefCount);
  v22 = *((unsigned int *)Src + 308);
  if ( (_DWORD)v22 != 0 )
  {
    v23 = Src;
    do
      NdisMSleep(0x3E8u);
    while ( v23[308] != 0 );
  }
  _InterlockedDecrement(&VmsDiagnosticsPortDeletePendingExtensionRefCount);
  v24 = (char *)Src;
  if ( *((_DWORD *)Src + 1569) != 0 )
  {
    VmsUtilLockExclusive(v22, &v45);
    v25 = *((char ***)v24 + 1320);
    v26 = *((void ***)v24 + 1321);
    if ( v25[1] != v24 + 10560 || *v26 != v24 + 10560 )
      __fastfail(3u);
    *v26 = v25;
    v25[1] = (char *)v26;
    v27 = *((_QWORD *)v24 + 155);
    if ( *(_QWORD *)(v27 + 8760) == v27 + 8760 )
      KeCancelTimer((PKTIMER)(v27 + 8840));
    NdisReleaseRWLock(VmsOmObjectListLock, &v45);
  }
  if ( (unsigned __int16)*((_DWORD *)v24 + 2570) != 6 )
  {
    v28 = *(_QWORD *)(*((_QWORD *)v24 + 155) + 4264LL);
    *(_DWORD *)(*((_QWORD *)v24 + 1286) + 1052LL) = 3;
    VmsEptProcessPublicOid(v50, v28, v20, 66169, *((_QWORD *)v24 + 1286), 1056);
  }
  VmsOmObjectLockExclusive(v24, &LockState, 0);
  *((_DWORD *)v24 + 17) = v51;
  v29 = *((void **)v24 + 733);
  if ( v29 != nullptr )
  {
    ExFreePoolWithTag(v29, 0);
    *((_QWORD *)v24 + 733) = 0;
    *((_WORD *)v24 + 2929) = 0;
  }
  v30 = *((void **)v24 + 734);
  if ( v30 != nullptr )
  {
    ExFreePoolWithTag(v30, 0);
    *((_QWORD *)v24 + 734) = 0;
    *((_WORD *)v24 + 2930) = 0;
  }
  if ( *((_QWORD *)v24 + 735) != 0 )
    VmsOmpDestroyIpHashTable();
  if ( *((_QWORD *)v24 + 736) != 0 )
    VmsOmpDestroyIpHashTable();
  VmsOmPortAclUninitialize(v24);
  VmsOmRoutingDomainUninitialize(v24);
  VmsOmPortProfileUninitialize(v24);
  VmsOmpDestroyInMemoryPropertiesHashTable((PRTL_DYNAMIC_HASH_TABLE)(v24 + 10112));
  v31 = *((void **)v24 + 739);
  if ( v31 != nullptr )
  {
    NdisFreeNetBufferListPool(v31);
    *((_QWORD *)v24 + 739) = 0;
  }
  v32 = *((void **)v24 + 1286);
  if ( v32 != nullptr )
  {
    ExFreePoolWithTag(v32, 0);
    *((_QWORD *)v24 + 1286) = 0;
  }
  VmsPlanSettingsCleanup(v24 + 8640);
  VmsScQosDeleteQosPolicy(v24);
  VmsOmPortDeleteIsolationTrunkTable(*((PVOID *)v24 + 1318));
  *((_QWORD *)v24 + 159) = a4;
  *((_QWORD *)v24 + 160) = a3;
  if ( (unsigned __int16)*((_DWORD *)v24 + 2570) != 6 && VmsIsUnloadForServicing == 0 )
  {
    LOBYTE(v33) = 3;
    v8 = VmsOmObjectPrepareForConfigStore(v24, v33, 2);
  }
  v34 = *((void **)v24 + 1288);
  if ( v34 != nullptr )
  {
    ExFreePoolWithTag(v34, 0);
    *((_QWORD *)v24 + 1288) = 0;
    *((_DWORD *)v24 + 2574) = 0;
  }
  VmsOmPortDeleteAllLearnedMacEntries(v24, 0);
  *((_DWORD *)v24 + 17) = 2;
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v24 + 7), &LockState);
  if ( v8 == 1 )
    VmsOmpPortStoreConfig(v24);
  if ( SwitchUnsafe != 0 )
  {
    if ( v50 != 0 )
      v40 = *(_QWORD *)(v50 + 9096);
    else
      LODWORD(v40) = VmsIfrLog;
    WPP_RECORDER_SF_ZZDd(
      v40,
      v40,
      v35,
      38,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)a1,
      (__int64)a2,
      v48,
      SwitchUnsafe);
    VmsEtwTraceVmqAllocationFailure(&VM_DELETE_PORT_FAILED, 0, (__int64)a2, 0, (__int64)a1, 0);
  }
  else
  {
    v36 = Src;
    v37 = (char *)Src + 616;
    WPP_RECORDER_SF_ZZZZqq(
      *(_QWORD *)(v50 + 9096),
      *((_QWORD *)Src + 155),
      v35,
      37,
      *(__int64 *)v43,
      (__int64)Src + 72,
      (__int64)Src + 616,
      *((_QWORD *)Src + 155) + 72LL,
      *((_QWORD *)Src + 155) + 616LL,
      (char)Src,
      *((_QWORD *)Src + 155));
    VmsEtwTracePortSuccess(
      &VM_PORT_SUCCESSFULLY_DELETED,
      (__int64)v37,
      v36[155] + 72LL,
      v36[155] + 616LL,
      0,
      *((_DWORD *)v36 + 2928));
    LOBYTE(v38) = 1;
    LOBYTE(v39) = -1;
    VmsOmpObjectDereferenceEx(v36, v39, v38);
  }
  return SwitchUnsafe;
}

// ==================== 0x14006d2c0: VmsOmSwitchInvokeForEachPort ====================
__int64 __fastcall VmsOmSwitchInvokeForEachPort(__int64 a1, __int64 (__fastcall *a2)(_QWORD *, __int64), __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rbx
  __int64 result; // rax

  v3 = (_QWORD *)(a1 + 1416);
  for ( i = *(_QWORD **)(a1 + 1416); i != v3; i = (_QWORD *)*i )
    result = a2(i, a3);
  return result;
}

// ==================== 0x14006dea0: VmsOmPortAclUninitialize ====================
__int64 __fastcall VmsOmPortAclUninitialize(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 i; // rbp
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 j; // rsi
  __int64 result; // rax

  v1 = 8;
  v2 = a1 + 9152;
  for ( i = 8; i != 0; --i )
  {
    VmsScUninitializePrefixTree(a1, v2);
    v2 += 48;
  }
  v5 = a1 + 9536;
  do
  {
    VmsScUninitializePrefixTree(a1, v5);
    v5 += 48;
    --v1;
  }
  while ( v1 != 0 );
  v6 = a1 + 9920;
  for ( j = 4; j != 0; --j )
  {
    result = VmsScUninitializePrefixTree(a1, v6);
    v6 += 48;
  }
  return result;
}

// ==================== 0x14006df34: VmsOmPortInitializePlanSettings ====================
__int64 __fastcall VmsOmPortInitializePlanSettings(__int64 a1)
{
  int v1; // r8d

  v1 = a1;
  LOBYTE(v1) = *(_BYTE *)(a1 + 6340);
  return VmsPlanSettingsInitialize(
           (int)a1 + 8640,
           (unsigned __int16)*(_DWORD *)(a1 + 10280) == 1,
           v1,
           *(_BYTE *)(a1 + 6341),
           *(_DWORD *)(a1 + 6344),
           *(_DWORD *)(a1 + 6348),
           *(_DWORD *)(a1 + 6312),
           *(_DWORD *)(a1 + 6352),
           *(_BYTE *)(a1 + 6440),
           *(_BYTE *)(a1 + 6357),
           *(_QWORD *)(a1 + 6432),
           *(_DWORD *)(a1 + 6428));
}

// ==================== 0x14006e1b0: VmsPtPvtProcessPortStateChangeWorkItemHelper ====================
__int64 __fastcall VmsPtPvtProcessPortStateChangeWorkItemHelper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  char v6; // si
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  while ( 1 )
  {
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState, 0);
    v5 = *((_DWORD *)a2 + 1132);
    if ( v5 != 0 )
    {
      v6 = 1;
      *((_DWORD *)a2 + 1132) = v5 - 1;
    }
    else
    {
      v6 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
    if ( v6 == 0 )
      break;
    VmsPtPvtProcessPortStateChangeWorkItem(a2);
  }
  return ExecMonitorOperationContextInfoUpdate(a1, 8, 1, v2 + 72, 2, v2 + 616, 0, 0);
}

// ==================== 0x14006e280: VmsPtPvtProcessPortStateChangeWorkItem ====================
LONG __fastcall VmsPtPvtProcessPortStateChangeWorkItem(__int64 *a1)
{
  __int64 v1; // rsi
  char v3; // bl
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rdx
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+68h] [rbp+10h] BYREF

  v1 = *a1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v12.OldIrql = 0u;
  v12.LockState = 0u;
  v12.Flags = 0;
  if ( dword_1401EC8B0 != 0 )
    VmsTraceLogPayloadRoutine("VmsPtPvtProcessPortStateChangeWorkItem");
  v3 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v1 + 56), &LockState, 0);
  v5 = *(_QWORD *)(v1 + 1888);
  if ( *(_DWORD *)(v1 + 1880) == 1 && v5 != 0 )
  {
    LOBYTE(v4) = 1;
    VmsOmObjectLockShared(*(_QWORD *)(v1 + 1888), &v12, v4);
    if ( *(_DWORD *)(v5 + 68) != 2 )
    {
      LOBYTE(v6) = 14;
      VmsOmpObjectReference(v5, v6);
      v3 = 1;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v5 + 56), &v12);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v1 + 56), &LockState);
    if ( v3 == 0 )
    {
      LOBYTE(v8) = 31;
LABEL_16:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_id(
        VmsIfrLog,
        v7,
        20,
        277,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (char)a1,
        v8);
      return KeReleaseMutex(&VmsOmIoctlMutex, 0);
    }
    v8 = VmsPtPvtDetectReservableBandwidth(v1);
    if ( v8 == 0 )
    {
      if ( a1[195] != *(_QWORD *)(v5 + 8664) )
        VmsPtPvtUpdateReservableBandwidth(v1);
      v8 = 0;
    }
    LOBYTE(v9) = 14;
    VmsOmpObjectDereference(v5, v9);
  }
  else
  {
    v8 = -1073676257;
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v1 + 56), &LockState);
  }
  if ( v8 != 0 )
    goto LABEL_16;
  return KeReleaseMutex(&VmsOmIoctlMutex, 0);
}

// ==================== 0x14006e418: NvspRoutingObjPriNotifyPortChange ====================
__int64 __fastcall NvspRoutingObjPriNotifyPortChange(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 (__fastcall *v4)(_QWORD, __int64, __int64); // rbx
  __int64 result; // rax
  __int64 v6; // r10

  v4 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 8);
  result = (__int64)a4;
  v6 = 0;
  if ( v4 != nullptr )
  {
    if ( a4 != nullptr )
      v6 = *a4;
    return v4(*(_QWORD *)(a1 + 16), a2, v6);
  }
  return result;
}

// ==================== 0x14006edbc: VmsRouterPortRemoved ====================
__int64 __fastcall VmsRouterPortRemoved(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 1296) != 0 )
  {
    result = NvspRoutingObjRemovePort(*(_QWORD *)(a1 + 1504));
    *(_QWORD *)(a2 + 1296) = 0;
    *(_QWORD *)(a2 + 1304) = 0;
  }
  return result;
}

// ==================== 0x14006edfc: NvspRoutingObjRemovePort ====================
void __fastcall NvspRoutingObjRemovePort(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 *v5; // rsi
  int v6; // edx
  __int64 v7; // rcx
  _QWORD *v8; // rax

  if ( KeGetCurrentIrql() != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      36,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( KeGetCurrentIrql() != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      37,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = (__int64 *)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) != a2 + 8 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      38,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( *(__int64 **)(*v5 + 8) != v5 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( **(__int64 ***)(a2 + 16) != v5 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      39,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( **(__int64 ***)(a2 + 16) != v5 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NvspRoutingObjClearPort(a1, a2);
  if ( *(_DWORD *)(a2 + 28) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v6,
      19,
      40,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a2 + 28) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v7 = *v5;
  if ( *(__int64 **)(*v5 + 8) != v5 || (__int64 *)*(v8 = *(_QWORD **)(a2 + 16)) != v5 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  if ( *(_DWORD *)(a1 + 40) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v6,
      19,
      41,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 40) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  --*(_DWORD *)(a1 + 40);
  if ( *(_BYTE *)(a2 + 24) != 0 )
  {
    if ( *(_DWORD *)(a1 + 44) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v6,
        19,
        42,
        (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(a1 + 44) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    --*(_DWORD *)(a1 + 44);
  }
  ExFreePoolWithTag((PVOID)a2, 0);
}

// ==================== 0x140070444: VmsExtMpPvtGetValidNicHeaderFromPort ====================
__int64 __fastcall VmsExtMpPvtGetValidNicHeaderFromPort(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1256);
  result = 0;
  if ( v2 != 0 )
    return VmsPtGetNicHeaderAtIndex(v2, a2);
  return result;
}

// ==================== 0x140070ff0: VmsEtwTracePortPolicySuccess ====================
__int64 __fastcall VmsEtwTracePortPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  char v9[4]; // [rsp+D0h] [rbp-38h] BYREF

  *(_DWORD *)v9 = VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_POLICY_SUCCESS, nullptr, nullptr, (char)v9);
  return result;
}

// ==================== 0x140073ed0: VmsScQosUpdatePortNic ====================
__int64 __fastcall VmsScQosUpdatePortNic(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 5984);
  if ( v2 != 0 )
    *(_QWORD *)(v2 + 472) = a2;
  result = *(_QWORD *)(a1 + 5992);
  if ( result != 0 )
    *(_QWORD *)(result + 472) = a2;
  return result;
}

// ==================== 0x140074208: VmsOmPortVlanInfoGet ====================
void __fastcall VmsOmPortVlanInfoGet(__int64 a1, _OWORD *a2)
{
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v4 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  LockState.Flags = 0;
  NdisAcquireRWLockRead(v4, &LockState, 0);
  v5 = 8;
  v6 = (_OWORD *)(a1 + 2176);
  do
  {
    *a2 = *v6;
    a2[1] = v6[1];
    a2[2] = v6[2];
    a2[3] = v6[3];
    a2[4] = v6[4];
    a2[5] = v6[5];
    a2[6] = v6[6];
    a2 += 8;
    v7 = v6[7];
    v6 += 8;
    *(a2 - 1) = v7;
    --v5;
  }
  while ( v5 != 0 );
  *a2 = *v6;
  *((_QWORD *)a2 + 2) = *((_QWORD *)v6 + 2);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
}

// ==================== 0x1400742e8: VmsMpCommonPvtInitializeSupportedOffloadsNdis6 ====================
__int64 __fastcall VmsMpCommonPvtInitializeSupportedOffloadsNdis6(__int64 a1)
{
  _BYTE *v1; // rbx
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 result; // rax

  v1 = (_BYTE *)(a1 + 3364);
  memset((void *)(a1 + 3364), 0, 0x60u);
  v3 = *(_DWORD *)(a1 + 3372);
  *v1 = -89;
  *(_DWORD *)(a1 + 3368) = 2;
  *(_DWORD *)(a1 + 3376) = 2;
  *(_DWORD *)(a1 + 3372) = v3 & 0xFFFFFC00 | 0x155;
  v4 = *(_DWORD *)(a1 + 3380) & 0xFFFFFD55;
  *(_DWORD *)(a1 + 3384) = 2;
  *(_DWORD *)(a1 + 3392) = 2;
  *(_DWORD *)(a1 + 3380) = v4 | 0x155;
  v5 = *(_DWORD *)(a1 + 3388) & 0xFFFFFF55;
  *(_DWORD *)(a1 + 3400) = 2;
  *(_DWORD *)(a1 + 3408) = 2;
  *(_DWORD *)(a1 + 3388) = v5 | 0x55;
  v6 = *(_DWORD *)(a1 + 3396) & 0xFFFFFF55;
  *(_DWORD *)(a1 + 3412) = 2;
  *(_DWORD *)(a1 + 3420) = 2;
  *(_DWORD *)(a1 + 3396) = v6 | 0x55;
  *(_DWORD *)(a1 + 3404) = 62780;
  *(_DWORD *)(a1 + 3416) = 62780;
  v7 = *(_DWORD *)(a1 + 3424) & 0xFFFFFFF5;
  *(_BYTE *)(a1 + 3365) = 1;
  result = v7 | 5;
  *(_WORD *)(a1 + 3366) = 112;
  *(_DWORD *)(a1 + 3424) = result;
  return result;
}

// ==================== 0x140074930: VmsCdpPortPropertyIsolationGet ====================
__int64 __fastcall VmsCdpPortPropertyIsolationGet(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  *a3 = 256;
  *(_BYTE *)(a4 + 4) = *(_BYTE *)(a1 + 10196);
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 10200);
  *(_BYTE *)(a4 + 12) = *(_BYTE *)(a1 + 10204);
  *(_DWORD *)a4 = *(_DWORD *)(a1 + 10192);
  return 0;
}

// ==================== 0x140075204: VmsEtwTracePortSuccess ====================
__int64 __fastcall VmsEtwTracePortSuccess(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v9[4]; // [rsp+C4h] [rbp-24h] BYREF

  *(_DWORD *)v9 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, (char)v9);
  return result;
}

// ==================== 0x14007748c: VmsOmpFindSwitchByExtMiniportAdapterInfo ====================
__int64 __fastcall VmsOmpFindSwitchByExtMiniportAdapterInfo(__int64 a1, _QWORD *a2, _QWORD *a3, int a4)
{
  bool v7; // di
  int v8; // edx
  __int64 v9; // r8
  __int64 i; // rbx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v14; // [rsp+0h] [rbp-68h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 *v17; // [rsp+40h] [rbp-28h]
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+20h] BYREF
  char v19; // [rsp+8Bh] [rbp+23h]

  v19 = HIBYTE(a4);
  v17 = &v14;
  v15.OldIrql = 0u;
  v15.LockState = 0u;
  v15.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v16 = 0;
  v7 = false;
  NdisAcquireRWLockWrite(VmsOmObjectListLock, &v15, 0);
  for ( i = VmsOmSwitchList; (__int64 *)i != &VmsOmSwitchList; i = *(_QWORD *)i )
  {
    if ( a1 != 0 )
    {
      v11 = (unsigned __int8)VmsUtilStrMatch(a1, i + 4600) == 1;
LABEL_12:
      v7 = v11;
      goto LABEL_14;
    }
    if ( a2 != nullptr )
    {
      v12 = *(_QWORD *)(i + 4312) - *a2;
      if ( v12 == 0 )
        v12 = *(_QWORD *)(i + 4320) - a2[1];
      if ( v12 == 0 )
      {
LABEL_15:
        LOBYTE(v9) = 1;
        VmsOmObjectLockExclusive(i, &LockState, v9);
        if ( *(_DWORD *)(i + 68) == 2 )
          local_unwind_0(v17, &loc_1400775E9);
        VmsOmpObjectReference(i, 0);
        v16 = i;
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(i + 56), &LockState);
        break;
      }
      v7 = false;
    }
    else
    {
      if ( a3 != nullptr )
      {
        v11 = *(_QWORD *)(i + 5128) == *a3;
        goto LABEL_12;
      }
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v8,
        19,
        48,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
LABEL_14:
    if ( v7 )
      goto LABEL_15;
  }
  NdisReleaseRWLock(VmsOmObjectListLock, &v15);
  return v16;
}

// ==================== 0x14007c8cc: VmsOmPortCreate ====================
__int64 __fastcall VmsOmPortCreate(
        const void **a1,
        UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        char **a11)
{
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // r8
  __int64 v22; // r15
  int v23; // edx
  char *v24; // rsi
  int v25; // edx
  int v26; // ecx
  int v27; // r8d
  NDIS_HANDLE v28; // rax
  int v29; // edx
  int v30; // edx
  __int64 Pool2; // rax
  int v32; // edx
  __int64 v33; // r8
  char **v34; // rcx
  int v35; // r8d
  int v36; // edx
  int v37; // edx
  _QWORD *v38; // rcx
  PVOID *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  char **v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  _QWORD *v45; // rbx
  union _LARGE_INTEGER *v46; // r15
  char *v47; // r12
  __int64 v48; // r8
  __int64 v49; // rax
  const EVENT_DESCRIPTOR *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r14
  __int64 v55; // r15
  __int64 v56; // rax
  int v57; // edx
  char *v58; // rbx
  int v59; // eax
  int v60; // r8d
  void *v61; // rcx
  void *v62; // rcx
  void *v63; // rcx
  PVOID *v64; // rax
  __int64 v66; // [rsp+0h] [rbp-178h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-158h]
  PCUNICODE_STRING v68; // [rsp+28h] [rbp-150h]
  PCUNICODE_STRING v69; // [rsp+30h] [rbp-148h]
  char v70[8]; // [rsp+38h] [rbp-140h]
  char v71[8]; // [rsp+40h] [rbp-138h]
  int SwitchUnsafe; // [rsp+80h] [rbp-F8h]
  char v73; // [rsp+84h] [rbp-F4h]
  char v74[4]; // [rsp+88h] [rbp-F0h]
  char v75; // [rsp+8Ch] [rbp-ECh]
  struct _LOCK_STATE_EX v76; // [rsp+90h] [rbp-E8h] BYREF
  char v77; // [rsp+94h] [rbp-E4h]
  char v78; // [rsp+95h] [rbp-E3h]
  char v79; // [rsp+96h] [rbp-E2h]
  char v80; // [rsp+97h] [rbp-E1h]
  char v81; // [rsp+98h] [rbp-E0h]
  char v82; // [rsp+99h] [rbp-DFh]
  char v83; // [rsp+9Ah] [rbp-DEh]
  struct _LOCK_STATE_EX LockState; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 *v85; // [rsp+A0h] [rbp-D8h]
  __int64 v86; // [rsp+A8h] [rbp-D0h] BYREF
  int v87; // [rsp+B0h] [rbp-C8h]
  PVOID DeferredContext; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-B8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-A0h]
  __int64 v93; // [rsp+E0h] [rbp-98h]
  __int64 v94; // [rsp+E8h] [rbp-90h]
  char **v95; // [rsp+F0h] [rbp-88h]
  __int64 v96; // [rsp+F8h] [rbp-80h]
  const UNICODE_STRING *v97; // [rsp+100h] [rbp-78h]
  __int64 v98; // [rsp+108h] [rbp-70h]
  __int64 v99; // [rsp+110h] [rbp-68h]
  char **v100; // [rsp+118h] [rbp-60h]
  struct _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+120h] [rbp-58h] BYREF
  int v102; // [rsp+130h] [rbp-48h]

  v85 = &v66;
  v93 = (__int64)a4;
  v94 = (__int64)a2;
  v92 = (__int64)a1;
  v99 = (__int64)a1;
  v98 = (__int64)a2;
  v97 = a3;
  v96 = (__int64)a4;
  v95 = a11;
  v100 = a11;
  v86 = 0;
  DeferredContext = nullptr;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v76.OldIrql = 0u;
  v76.LockState = 0u;
  v76.Flags = 0;
  Parameters = 0;
  v102 = 0;
  v79 = 0;
  v75 = 0;
  v83 = 0;
  HashTable = nullptr;
  v80 = 0;
  v81 = 0;
  v89 = 0;
  v82 = 0;
  *(_DWORD *)v74 = 0;
  v73 = 0;
  v78 = 0;
  v77 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  if ( (unsigned __int8)VmsOmIsObjectMarkedForDeletion(a1, a2, 0) != 0 )
  {
    VmsOmDeleteObjectRegistryKey(a1, a2, 0);
    SwitchUnsafe = -1073741738;
    *(_DWORD *)v74 = 5;
    goto LABEL_3;
  }
  LOBYTE(v15) = 9;
  SwitchUnsafe = VmsOmpObjectAllocate(
                   20672,
                   0,
                   2,
                   v15,
                   a2,
                   a3,
                   a4,
                   (__int64)VmsOmpPortDeleted,
                   (__int64)&DeferredContext);
  if ( SwitchUnsafe < 0 )
  {
    *(_DWORD *)v74 = 10;
    goto LABEL_3;
  }
  VmsUtilLockShared(v19, &LockState, 0);
  v75 = 1;
  SwitchUnsafe = VmsOmFindSwitchUnsafe(a1, &v86);
  if ( SwitchUnsafe != 0 )
  {
    SwitchUnsafe = -1073741766;
    *(_DWORD *)v74 = 15;
    goto LABEL_3;
  }
  v87 = (unsigned __int16)a5;
  if ( (a5 & 0x20000) != 0 && (unsigned __int16)a5 != 2 )
  {
    *(_DWORD *)v74 = 20;
    SwitchUnsafe = -1073741811;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v86 + 9096), v20, 20, 27, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    goto LABEL_3;
  }
  LOBYTE(v21) = 1;
  v22 = v86;
  VmsOmObjectLockExclusive(v86, &v76, v21);
  if ( *(_DWORD *)(v22 + 68) != 1 )
  {
    SwitchUnsafe = -1073741766;
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v22 + 9096),
      v23,
      20,
      28,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      *(_DWORD *)(v22 + 68));
    *(_DWORD *)v74 = 25;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  SwitchUnsafe = VmsOmpFindPortInListUnsafe((__int64 **)(v22 + 1416), (const void **)a2, &v91);
  if ( SwitchUnsafe == 0 )
  {
    SwitchUnsafe = -1073741771;
    *(_DWORD *)v74 = 30;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  SwitchUnsafe = VmsOmpFindPortInListUnsafe((__int64 **)(v22 + 8552), (const void **)a2, &v91);
  if ( SwitchUnsafe == 0 )
  {
    SwitchUnsafe = -1073741771;
    *(_DWORD *)v74 = 35;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  v24 = (char *)DeferredContext;
  KeInitializeMutex((PRKMUTEX)((char *)DeferredContext + 1144), 0xFFFFu);
  *((_DWORD *)v24 + 544) = 1;
  *((_WORD *)v24 + 1092) = 0;
  *((_QWORD *)v24 + 402) = 10;
  *((_QWORD *)v24 + 155) = v22;
  *((_DWORD *)v24 + 2570) = a5;
  *((_QWORD *)v24 + 406) = v24 + 3256;
  *((_DWORD *)v24 + 810) = 0x8000000;
  *((_QWORD *)v24 + 664) = v24 + 5320;
  *((_DWORD *)v24 + 1326) = 0x1000000;
  *((_QWORD *)v24 + 698) = v24 + 5592;
  *((_DWORD *)v24 + 1394) = 0x1000000;
  v24[11744] = VmsEnableHwTimestampOverVmbus;
  *(_DWORD *)(v24 + 11745) = 0;
  *((_DWORD *)v24 + 1578) = a6;
  if ( (unsigned __int16)a5 == 1 )
  {
    VmsOmSwitchCopyDefaultQueueOffloadInfo(v22, v24);
  }
  else
  {
    *((_WORD *)v24 + 3170) = 257;
    *((_DWORD *)v24 + 1586) = 16;
    *((_DWORD *)v24 + 1587) = VmsMinNumberOfQueuesPerVPort;
    *((_DWORD *)v24 + 1588) = VmsQsUserConfig;
    *((_WORD *)v24 + 3178) = 0;
    *((_DWORD *)v24 + 1590) = 3;
    v24[6364] = 1;
    if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
      McTemplateK0zzqqq_EtwWriteTransfer(v26, v25, v27, *((_QWORD *)v24 + 10), *((_QWORD *)v24 + 78), 0, 1, 0);
  }
  v24[6440] = 0;
  *((_QWORD *)v24 + 804) = 0;
  *((_DWORD *)v24 + 1607) = (unsigned __int16)VmsNumberOfIndirectionTableEntries;
  *((_DWORD *)v24 + 1611) = -1;
  *((_DWORD *)v24 + 1742) = -1;
  v24[6972] = VmsDefaultHostNicRecvUseL2RssTable;
  memset(v24 + 6448, 255, 0x200u);
  *((_DWORD *)v24 + 2257) = 0;
  VmsPlanClearParameters();
  VmsOmPortInitializePlanSettings((__int64)v24);
  *((_DWORD *)v24 + 1462) = a7;
  *((_DWORD *)v24 + 1500) = 0;
  *((_WORD *)v24 + 3002) = 0;
  *((_DWORD *)v24 + 1502) = 0;
  v24[6012] = 0;
  *((_WORD *)v24 + 3142) = 0;
  *((_DWORD *)v24 + 2928) = a10;
  SwitchUnsafe = VmsOmPortAclInitialize(v24);
  if ( SwitchUnsafe != 0 )
  {
    *(_DWORD *)v74 = 40;
    SwitchUnsafe = -1073741670;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  v79 = 1;
  *((_QWORD *)v24 + 1273) = v24 + 10176;
  *((_QWORD *)v24 + 1272) = v24 + 10176;
  *((_QWORD *)v24 + 1280) = v24 + 10232;
  *((_QWORD *)v24 + 1279) = v24 + 10232;
  *((_QWORD *)v24 + 1291) = v24 + 10320;
  *((_QWORD *)v24 + 1290) = v24 + 10320;
  *((_QWORD *)v24 + 1293) = v24 + 10336;
  *((_QWORD *)v24 + 1292) = v24 + 10336;
  KeInitializeSpinLock((PKSPIN_LOCK)v24 + 1471);
  *((_QWORD *)v24 + 1470) = v24 + 11752;
  *((_QWORD *)v24 + 1469) = v24 + 11752;
  *((_DWORD *)v24 + 2944) = 0;
  memset(v24 + 11784, 0, 0x200u);
  memset(v24 + 12296, 0, 0x1FFCu);
  *((_QWORD *)v24 + 1467) = 0;
  *((_QWORD *)v24 + 1466) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)v24 + 738);
  Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
  Parameters.ProtocolId = 0u;
  Parameters.fAllocateNetBuffer = 1u;
  Parameters.ContextSize = 0xE8u;
  Parameters.PoolTag = 0x434E7356u;
  Parameters.DataSize = 0u;
  *((_DWORD *)v24 + 1579) = a9;
  v28 = NdisAllocateNetBufferListPool(VmsProtocolHandle, &Parameters);
  *((_QWORD *)v24 + 739) = v28;
  if ( v28 == nullptr )
  {
    SwitchUnsafe = -1073741670;
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_id(
      *(_QWORD *)(v22 + 9096),
      v29,
      20,
      29,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (char)VmsProtocolHandle,
      154);
    *(_DWORD *)v74 = 45;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  SwitchUnsafe = VmsOmpPortInitializeFlowTable(v24);
  if ( SwitchUnsafe != 0 )
  {
    *(_DWORD *)v74 = 50;
    SwitchUnsafe = -1073741670;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  v81 = 1;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v24 + 10112);
  if ( RtlCreateHashTable(&HashTable, 0, 0) == 0 )
  {
    SwitchUnsafe = -1073741823;
    LOBYTE(v30) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(v22 + 9096), v30, 20, 30, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, 1);
    *(_DWORD *)v74 = 55;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  v80 = 1;
  Pool2 = ExAllocatePool2(64, 1056, 1649374038);
  *((_QWORD *)v24 + 1286) = Pool2;
  if ( Pool2 == 0 )
  {
    SwitchUnsafe = -1073741670;
    LOBYTE(v32) = 2;
    WPP_RECORDER_SF_ld(
      *(_QWORD *)(v22 + 9096),
      v32,
      20,
      31,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      32,
      154);
    *(_DWORD *)v74 = 60;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  SwitchUnsafe = VmsPortMapAssignIdUnsafe(v22 + 6496, v24);
  if ( SwitchUnsafe < 0 )
  {
    *(_DWORD *)v74 = 65;
    local_unwind_0(v85, &loc_14007CA4B);
  }
  v82 = 1;
  v34 = *(char ***)(v22 + 8560);
  if ( *v34 != (char *)(v22 + 8552) )
    __fastfail(3u);
  *(_QWORD *)v24 = v22 + 8552;
  *((_QWORD *)v24 + 1) = v34;
  *v34 = v24;
  *(_QWORD *)(v22 + 8560) = v24;
  v73 = 1;
  LOBYTE(v33) = 1;
  VmsOmpObjectReferenceEx(v22, 0, v33);
  v83 = 1;
  if ( v87 != 6 )
    VmsOmPortCopyDataUnsafe(v24, *((_QWORD *)v24 + 1286));
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v22 + 56), &v76);
  NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
  v75 = 0;
  if ( v87 != 6 )
  {
    v89 = *(_QWORD *)(*((_QWORD *)v24 + 155) + 4264LL);
    v36 = v89;
    *(_DWORD *)(*((_QWORD *)v24 + 1286) + 1052LL) = 1;
    v24[1268] = 1;
    SwitchUnsafe = VmsEptProcessPublicOid(v22, v36, v35, 66168, *((_QWORD *)v24 + 1286), 1056);
    if ( SwitchUnsafe < 0 )
    {
      VmsEtwTraceVmqAllocationFailure(&VM_CREATE_PORT_FAILED_EXTENSIBILITY, 0, v94, v93, v92, v22 + 616);
      *(_DWORD *)v74 = 70;
      goto LABEL_3;
    }
    v78 = 1;
  }
  VmsOmObjectLockExclusive(v22, &v76, 0);
  v38 = *(_QWORD **)v24;
  v39 = *((PVOID **)v24 + 1);
  if ( *(char **)(*(_QWORD *)v24 + 8LL) != v24 || *v39 != v24 )
    __fastfail(3u);
  *v39 = v38;
  v38[1] = v39;
  v73 = 0;
  if ( *(_DWORD *)(v22 + 68) != 1 )
  {
    *(_DWORD *)v74 = 75;
    SwitchUnsafe = -1073741766;
    LOBYTE(v37) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v22 + 9096),
      v37,
      20,
      32,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      *(_DWORD *)(v22 + 68));
    local_unwind_0(v85, &loc_14007CA4B);
  }
  v24[10608] = VmsTrcEvaluatePortFilter(*((unsigned int *)v24 + 1480), v22 + 616);
  v42 = *(char ***)(v22 + 1424);
  if ( *v42 != (char *)(v22 + 1416) )
    __fastfail(3u);
  *(_QWORD *)v24 = v22 + 1416;
  *((_QWORD *)v24 + 1) = v42;
  *v42 = v24;
  *(_QWORD *)(v22 + 1424) = v24;
  ++*(_DWORD *)(v22 + 1412);
  v73 = 1;
  LOBYTE(v41) = 1;
  LOBYTE(v40) = 4;
  VmsOmpObjectReferenceEx(v22, v40, v41);
  *((_DWORD *)v24 + 17) = 1;
  if ( (a8 & 1) != 0 )
  {
    LOBYTE(v43) = 2;
    VmsOmObjectPrepareForConfigStore(v24, v43, 1);
  }
  else
  {
    v24[1228] = 0;
  }
  if ( v95 != nullptr )
  {
    *v95 = v24;
    LOBYTE(v44) = 1;
    VmsOmpObjectReferenceEx(v24, 0, v44);
    v77 = 1;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v22 + 56), &v76);
  SwitchUnsafe = VmsOmPortSetSecurity(v24);
  if ( SwitchUnsafe != 0 )
  {
    *(_DWORD *)v74 = 80;
  }
  else if ( (a8 & 1) != 0 )
  {
    SwitchUnsafe = VmsOmpPortStoreConfig(v24);
    if ( SwitchUnsafe != 0 )
      *(_DWORD *)v74 = 85;
  }
LABEL_3:
  if ( v75 != 0 )
    NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
  if ( SwitchUnsafe != 0 )
  {
    v17 = v86;
    if ( v86 != 0 )
      v52 = *(_QWORD *)(v86 + 9096);
    else
      LODWORD(v52) = VmsIfrLog;
    v53 = v96;
    v54 = v98;
    v55 = v99;
    WPP_RECORDER_SF_ZZZZDDDDDDd(
      v52,
      (unsigned __int16)a5,
      HIWORD(a5),
      v16,
      (__int64)Timeout,
      v99,
      v98,
      (__int64)v97,
      v96,
      a5,
      SBYTE2(a5),
      a6,
      a7,
      a8,
      a9,
      SwitchUnsafe);
    v56 = 0;
    if ( v17 != 0 )
      v56 = v17 + 616;
    VmsEtwTraceVmqAllocationFailure(&VM_PORT_CREATE_FAILED, v74[0], v54, v53, v55, v56);
    v58 = (char *)DeferredContext;
    if ( DeferredContext != nullptr )
    {
      v59 = *((_DWORD *)DeferredContext + 17);
      if ( v59 == 1 )
      {
        if ( v100 != nullptr )
          *v100 = nullptr;
        if ( v77 != 0 )
        {
          LOBYTE(v51) = 1;
          VmsOmpObjectDereferenceEx(v58, 0, v51);
        }
        VmsOmPortDelete((const void **)(v17 + 72), (const void **)v58 + 9, 0, 0);
      }
      else
      {
        if ( v59 != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v57,
            19,
            35,
            (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
            (__int64)&NewIrql);
          if ( *((_DWORD *)v58 + 17) != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( v78 != 0 )
        {
          *(_DWORD *)(*((_QWORD *)v58 + 1286) + 1052LL) = 2;
          VmsEptProcessPublicOid(v17, v89, v51, 66175, *((_QWORD *)v58 + 1286), 1056);
          v58[1268] = 0;
          *(_DWORD *)(*((_QWORD *)v58 + 1286) + 1052LL) = 3;
          VmsEptProcessPublicOid(v17, v89, v60, 66169, *((_QWORD *)v58 + 1286), 1056);
        }
        if ( v79 != 0 )
          VmsOmPortAclUninitialize((__int64)v58);
        v61 = *((void **)v58 + 739);
        if ( v61 != nullptr )
        {
          NdisFreeNetBufferListPool(v61);
          *((_QWORD *)v58 + 739) = 0;
        }
        if ( v80 != 0 )
          RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v58 + 10112));
        if ( v81 != 0 )
          VmsOmpPortUninitializeFlowTable(v58);
        v62 = *((void **)v58 + 1286);
        if ( v62 != nullptr )
          ExFreePoolWithTag(v62, 0);
        VmsPlanSettingsCleanup(v58 + 8640);
        if ( v17 != 0 )
        {
          VmsOmObjectLockExclusive(v17, &v76, 0);
          if ( v73 != 0 )
          {
            v63 = *(void **)v58;
            v64 = *((PVOID **)v58 + 1);
            if ( *(char **)(*(_QWORD *)v58 + 8LL) != v58 || *v64 != v58 )
              __fastfail(3u);
            *v64 = v63;
            *((_QWORD *)v63 + 1) = v64;
          }
          if ( v82 != 0 )
            VmsPortMapRevokeIdUnsafe(v17 + 6496, v58);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v17 + 56), &v76);
        }
        VmsOmpObjectCleanup(v58);
      }
    }
  }
  else
  {
    v17 = v86;
    if ( v86 != 0 )
      v18 = *(_QWORD *)(v86 + 9096);
    else
      LODWORD(v18) = VmsIfrLog;
    v45 = DeferredContext;
    v46 = (union _LARGE_INTEGER *)((char *)DeferredContext + 616);
    v47 = (char *)DeferredContext + 72;
    WPP_RECORDER_SF_ZZZZqq(
      v18,
      *((_QWORD *)DeferredContext + 155) + 72,
      *((_QWORD *)DeferredContext + 155),
      33,
      (__int64)Timeout,
      (__int64)DeferredContext + 72,
      (__int64)DeferredContext + 616,
      *((_QWORD *)DeferredContext + 155) + 72LL,
      *((_QWORD *)DeferredContext + 155) + 616LL,
      (char)DeferredContext,
      *((_QWORD *)DeferredContext + 155));
    v49 = v45[155];
    *(_DWORD *)v71 = a10;
    *(_DWORD *)v70 = a8;
    v69 = (PCUNICODE_STRING)(v49 + 616);
    v68 = (PCUNICODE_STRING)(v49 + 72);
    Timeout = v46;
    v50 = (const EVENT_DESCRIPTOR *)&VM_PORT_CREATED;
    if ( (unsigned int)(unsigned __int16)a5 - 1 <= 1 )
      v50 = &VM_PORT_CREATED_INT_EXT;
    VmsEtwTracePortSuccess(v50, v49 + 72, v48, (__int64)v47, (__int64)Timeout, (__int64)v68, (__int64)v69);
  }
  if ( v83 != 0 )
  {
    LOBYTE(v51) = 1;
    VmsOmpObjectDereferenceEx(v17, 0, v51);
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return (unsigned int)SwitchUnsafe;
}

// ==================== 0x140080abc: VmsPtIpsecPortCapDisable ====================
void __fastcall VmsPtIpsecPortCapDisable(__int64 a1)
{
  struct _NDIS_RW_LOCK_EX *v2; // rcx
  struct _NDIS_RW_LOCK_EX *v3; // rcx
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, __int64); // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v2 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v2, &LockState, 0);
  v3 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  *(_BYTE *)(a1 + 9104) = 0;
  NdisReleaseRWLock(v3, &LockState);
  v4 = *(_QWORD *)(a1 + 1256);
  if ( v4 != 0 && *(_DWORD *)(v4 + 1880) == 1 && ((*(_DWORD *)(v4 + 1872) - 1) & 0xFFFFFFFD) == 0 )
  {
    *(_OWORD *)(v4 + 3992) = 0;
    *(_OWORD *)(v4 + 4008) = 0;
    v5 = *(void (__fastcall **)(__int64, __int64))(v4 + 3208);
    if ( v5 != nullptr )
      v5(v4, 16);
    VmsScPortIpsecStateCleanup(a1);
  }
}

// ==================== 0x140080ec4: VmsPtGetVmmqSupportApproximation ====================
char __fastcall VmsPtGetVmmqSupportApproximation(__int64 a1)
{
  __int64 v1; // rdi
  struct _NDIS_RW_LOCK_EX *v3; // rcx
  char v4; // bl
  __int64 v5; // r8
  __int64 v6; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 3312);
  v3 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  v4 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v9 = 0;
  NdisAcquireRWLockRead(v3, &LockState, 0);
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(a1, 0) != 0 )
  {
    LOBYTE(v5) = 1;
    VmsPtGetNextMemberAdapterInternal(v1, &v9, v5);
    v6 = v9;
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 3392);
  }
  if ( v6 != 0 )
    v4 = *(_BYTE *)(v6 + 4029);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v4;
}

// ==================== 0x140080fd8: NvspRoutingObjClearPort ====================
__int64 __fastcall NvspRoutingObjClearPort(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      43,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      44,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v4 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    result = NvspRoutingObjPriIterate(a1, &v7);
    if ( (_BYTE)result == 0 )
      break;
    if ( (v9 & 0xFFFFFFFFFFFFFFF8uLL) == a2
      && (unsigned __int8)AddressTableReplace(*(_QWORD *)(a1 + 56), v7, v9, 256, v6) != 0 )
    {
      v6 = 0;
      ++v4;
      NvspRoutingObjPriNotifyPortChange(a1, 4, v8, (__int64 *)a2);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(a2 + 28), -v4);
  return result;
}

// ==================== 0x140081e10: VmsNblHelperIsPortInDestinations ====================
char __fastcall VmsNblHelperIsPortInDestinations(__int64 a1, int a2)
{
  unsigned __int16 i; // r8

  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 28); ++i )
  {
    if ( *(_DWORD *)(*(_DWORD *)(a1 + 20) * (unsigned int)i + *(_QWORD *)(a1 + 32)) == a2 )
      return 1;
  }
  return 0;
}

// ==================== 0x140083290: VmsOmPortDeleteIsolationTrunkTable ====================
void __fastcall VmsOmPortDeleteIsolationTrunkTable(PVOID *P)
{
  PVOID *v2; // rdi
  __int64 i; // rsi

  if ( P != nullptr )
  {
    if ( *(_BYTE *)P != 0 )
    {
      v2 = P + 1;
      for ( i = 32; i != 0; --i )
      {
        if ( *v2 != nullptr )
          ExFreePoolWithTag(*v2, 0);
        ++v2;
      }
    }
    ExFreePoolWithTag(P, 0);
  }
}

// ==================== 0x14008338c: VmsPktReportDroppedPacketOnSwitch ====================
char __fastcall VmsPktReportDroppedPacketOnSwitch(__int64 a1)
{
  char result; // al
  char v3; // r9
  int v4; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  _InterlockedIncrement64((volatile signed __int64 *)(320LL * KeGetCurrentProcessorNumberEx(nullptr) + a1 + 9752));
  result = VmsEtwTraceDatapath;
  if ( VmsEtwTraceDatapath != 0 )
  {
    VmsPktGetDropReason(3221291025LL, &v4);
    return VmsEtwTracePktDrop(&VM_NBL_INCOMING_DROP, 0, a1 + 72, a1 + 616, v4, v3);
  }
  return result;
}

// ==================== 0x1400839d8: VmsOmPortProfileUninitialize ====================
void __fastcall VmsOmPortProfileUninitialize(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  v1 = (_QWORD *)(a1 + 10176);
  while ( (_QWORD *)*v1 != v1 )
  {
    v2 = (_QWORD *)v1[1];
    if ( (_QWORD *)*v2 != v1 || (_QWORD *)*(v3 = (_QWORD *)v2[1]) != v2 )
      __fastfail(3u);
    v1[1] = v3;
    *v3 = v1;
    ExFreePoolWithTag(v2, 0);
  }
}

// ==================== 0x140084100: VmsOmSwitchGetPortCountUnsafe ====================
__int64 __fastcall VmsOmSwitchGetPortCountUnsafe(__int64 a1, int a2)
{
  if ( *(_QWORD *)(a1 + 6488) == 0 )
    return *(unsigned int *)(a1 + 1412);
  if ( *(_DWORD *)(a1 + 1412) == 0 )
  {
    WPP_RECORDER_SF_s(
      *(_QWORD *)(a1 + 9096),
      a2,
      19,
      45,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1412) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return (unsigned int)(*(_DWORD *)(a1 + 1412) - 1);
}

// ==================== 0x140086760: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x1400874dc: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // ebx
  unsigned int v8; // eax
  char v9; // r10
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 5;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x400000) != 0) != v7 )
    {
      if ( ((v8 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v8 >> 15) & 0x7F;
        v10 = 5;
        if ( a2 != 1 )
          v10 = 1;
        v8 = v4 & 0xFFC07FFE | 1;
        a4[2] = v10;
      }
      v11 = 0;
      if ( a2 == 5 )
        v11 = 0x400000;
      v8 = v8 & 0xFFBFFFFF | v11;
    }
    v12 = (v8 >> 15) & 0x7F;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x7F || v13 < v12 )
    {
      v13 = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, v8 ^ (v8 ^ (v13 << 15)) & 0x3F8000, v4);
    v14 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v14 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}

// ==================== 0x1400875b4: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // edi
  unsigned int v8; // eax
  char v9; // r10
  int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  bool v13; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 4;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x4000) != 0) != v7 )
    {
      if ( ((v8 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v8 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v8 = v4 & 0xFFFFC01E | 1;
      }
      v10 = 0;
      if ( a2 == 4 )
        v10 = 0x4000;
      v8 = v8 & 0xFFFFBFFF | v10;
    }
    v11 = (v8 >> 5) & 0x1FF;
    v12 = v11 + 1;
    if ( v11 + 1 > 0x1FF || v12 < v11 )
    {
      LOWORD(v12) = 1;
      a4[2] = a2;
      a4[1] = v11;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v12)) & 0x3FE0,
                             v4);
    v13 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v13 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}

// ==================== 0x140087698: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  _DWORD *v6; // r9
  int v7; // ebx
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  signed __int32 v15; // eax
  int v16; // r10d
  char v17; // bl
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v6 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return v6;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          v6[4] = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( v6[4] == 0 )
        {
LABEL_16:
          v6[2] = a3;
          v6[1] = 1;
          v6[3] = a4;
        }
        return v6;
      }
LABEL_17:
      v11 = 0;
      v12 = a3 - 2;
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v13 != 0 )
        {
          v14 = v13 - 3;
          if ( v14 != 0 )
          {
            if ( v14 == 1 )
              v11 = 16;
          }
          else
          {
            v11 = 4;
          }
        }
        else
        {
          v11 = 8;
        }
      }
      else
      {
        v11 = 2;
      }
      v15 = *a2;
      v16 = 1;
      do
      {
        v17 = v15;
        *(_DWORD *)(a1 + 16) = (v15 | v11) == v15;
        v18 = v15 | v11 | 1;
        if ( (v15 | v11) == v15 )
          v18 = v15 | v11;
        v19 = v15;
        v15 = _InterlockedCompareExchange(a2, v18, v15);
      }
      while ( v19 != v15 );
      if ( (v18 & 1) == 0 || (v17 & 1) != 0 )
        v16 = 0;
      *(_DWORD *)a1 = v16;
      return v6;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return v6;
}

// ==================== 0x140087818: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v4, &v9, 0, v8, 1);
    }
  }
  return result;
}

// ==================== 0x14008789c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  _DWORD *v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *((_QWORD *)v6 + 2);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)v5;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}

// ==================== 0x140087cb0: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}

// ==================== 0x14008c460: VmsCdPortCustomPropertyEnumNdis ====================
__int64 __fastcall VmsCdPortCustomPropertyEnumNdis(__int64 a1, __int64 a2, char **a3, unsigned int *a4)
{
  __int64 v4; // r13
  char *v6; // rbx
  int v7; // r15d
  int v8; // edx
  int v9; // r8d
  int v10; // edi
  __int64 *v11; // rcx
  unsigned int v12; // esi
  int v13; // eax
  __int64 Pool2; // rax
  int v15; // edx
  char *v16; // r15
  __int64 *v17; // r12
  __int16 v18; // cx
  int v19; // eax
  __int128 v20; // xmm0
  int PropertiesFromInMemory; // [rsp+40h] [rbp-28h]
  _QWORD v23[4]; // [rsp+48h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+50h]
  char **v26; // [rsp+C0h] [rbp+58h]
  unsigned int *v27; // [rsp+C8h] [rbp+60h]

  v27 = a4;
  v26 = a3;
  v25 = a2;
  v4 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  *(_OWORD *)v23 = 0;
  v6 = nullptr;
  v7 = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  PropertiesFromInMemory = VmsOmGetPropertiesFromInMemory((PRTL_DYNAMIC_HASH_TABLE)(a1 + 10112));
  v10 = PropertiesFromInMemory;
  if ( PropertiesFromInMemory >= 0 )
  {
    v11 = (__int64 *)v23[0];
    v12 = 46;
    while ( v11 != v23 )
    {
      v13 = *((_DWORD *)v11 + 13);
      ++v7;
      v11 = (__int64 *)*v11;
      v12 += ((v13 + 23) & 0xFFFFFFF8) + 40;
    }
    Pool2 = ExAllocatePool2(64, v12, 1666216790);
    v6 = (char *)Pool2;
    if ( Pool2 == 0 )
    {
      v10 = -1073741670;
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, v15, 20, 141, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v12);
LABEL_13:
      WPP_RECORDER_SF_q_guid_d(
        VmsIfrPortLog,
        v8,
        v9,
        142,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        a1,
        v4,
        v10);
      goto LABEL_14;
    }
    VmsCdpBuildNdisEnumPropertyParametersObject(a1, 1, v4, Pool2);
    *((_DWORD *)v6 + 10) = v7;
    *((_DWORD *)v6 + 9) = 46;
    v16 = v6 + 46;
    v17 = (__int64 *)v23[0];
    if ( (_QWORD *)v23[0] != v23 )
    {
      do
      {
        v18 = *((_WORD *)v17 + 24);
        v19 = *((_DWORD *)v17 + 13) + 16;
        *((_DWORD *)v16 + 8) = v19;
        *(_DWORD *)v16 = 2621824;
        *((_DWORD *)v16 + 7) = (v19 + 7) & 0xFFFFFFF8;
        v20 = *((_OWORD *)v17 + 2);
        *((_WORD *)v16 + 4) = v18;
        *((_DWORD *)v16 + 9) = 40;
        *(__int128 *)(v16 + 12) = v20;
        *((_DWORD *)v16 + 10) = 1048960;
        *((_DWORD *)v16 + 12) = *((_DWORD *)v17 + 13);
        *((_DWORD *)v16 + 13) = 16;
        memmove(v16 + 56, (const void *)v17[7], *((unsigned int *)v17 + 13));
        v17 = (__int64 *)*v17;
        v16 += *((unsigned int *)v16 + 7) + 40;
      }
      while ( v17 != v23 );
      v10 = PropertiesFromInMemory;
      v4 = v25;
    }
    *v26 = v6;
    if ( v27 != nullptr )
      *v27 = v12;
  }
  if ( v10 != 0 )
    goto LABEL_13;
LABEL_14:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v10 < 0 && v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v10;
}

// ==================== 0x14008c690: VmsCdPortPropertyAddOnRestore ====================
__int64 __fastcall VmsCdPortPropertyAddOnRestore(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        const void *a4,
        __int64 a5,
        int a6)
{
  int v10; // edx
  int PortPolicyHandler; // ebx
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rbp
  int v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+68h] [rbp-20h] BYREF

  v19 = 0;
  PortPolicyHandler = VmsCdpGetPortPolicyHandler(a2, &v19);
  if ( PortPolicyHandler < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      153,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_8:
    WPP_RECORDER_SF_q_guid__guid_HDd(v13, v12, v14, v15, v18, a1, a2, (__int64)a4, a3, a6, PortPolicyHandler);
    return (unsigned int)PortPolicyHandler;
  }
  v16 = v19;
  v18 = a6;
  PortPolicyHandler = (*(__int64 (__fastcall **)(__int64, _QWORD, const void *, __int64))(v19 + 80))(a1, a3, a4, a5);
  if ( PortPolicyHandler >= 0 )
  {
    v18 = a6;
    PortPolicyHandler = (*(__int64 (__fastcall **)(__int64, _QWORD, const void *, __int64))(v16 + 88))(a1, a3, a4, a5);
    if ( PortPolicyHandler >= 0 && (*(_BYTE *)(v16 + 16) & 1) != 0 )
      memmove((void *)(a1 + *(unsigned int *)(v16 + 32)), a4, 0x10u);
  }
  if ( PortPolicyHandler != 0 )
    goto LABEL_8;
  return (unsigned int)PortPolicyHandler;
}

// ==================== 0x14008e96c: VmsCdpGetPortPolicyHandler ====================
__int64 __fastcall VmsCdpGetPortPolicyHandler(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned int i; // edx
  _UNKNOWN **v6; // r8
  __int64 v7; // rcx

  v2 = 0;
  if ( a1 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      10,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      11,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  for ( i = 0; i < 0xC; ++i )
  {
    v6 = &VmsPolicyHandlerData + 17 * i;
    v7 = *a1 - *(_QWORD *)*v6;
    if ( *a1 == *(_QWORD *)*v6 )
      v7 = a1[1] - *((_QWORD *)*v6 + 1);
    if ( v7 == 0 )
    {
      *a2 = v6;
      return v2;
    }
  }
  return (unsigned int)-1073741275;
}

// ==================== 0x14008ea50: VmsCdpGetPortPropertyEnum ====================
__int64 __fastcall VmsCdpGetPortPropertyEnum(
        unsigned int a1,
        _QWORD *a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int v11; // edi
  int PortPolicyHandler; // eax
  int v13; // edx
  __int64 v14; // rbx
  int v15; // edx
  int v16; // r15d
  int v17; // eax
  unsigned int *v18; // r14
  __int64 v19; // rsi
  char *v20; // rdx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // r12
  char *v24; // r13
  __int64 v25; // r14
  __int32 v26; // esi
  __int128 v27; // xmm0
  __int64 v28; // rcx
  int v29; // r8d
  int v30; // r9d
  unsigned int v31; // eax
  int v32; // ecx
  int v34; // [rsp+28h] [rbp-71h]
  int v35; // [rsp+30h] [rbp-69h]
  int v36; // [rsp+38h] [rbp-61h]
  int v37; // [rsp+48h] [rbp-51h]
  int v38; // [rsp+60h] [rbp-39h]
  int v39; // [rsp+68h] [rbp-31h]
  __m128i v40; // [rsp+78h] [rbp-21h] BYREF
  int v41; // [rsp+88h] [rbp-11h] BYREF
  __int64 v42; // [rsp+90h] [rbp-9h] BYREF
  PVOID P; // [rsp+98h] [rbp-1h] BYREF
  __m128i v44; // [rsp+A8h] [rbp+Fh]

  v42 = 0;
  v41 = 0;
  v40.m128i_i32[0] = 0;
  P = nullptr;
  v11 = 0;
  PortPolicyHandler = VmsCdpGetPortPolicyHandler(a2, &v42);
  if ( PortPolicyHandler < 0 )
  {
    if ( PortPolicyHandler != -1073741275 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v13,
        19,
        65,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v17 = VmsCdPortCustomPropertyEnumNdis(a3, (__int64)a2, (char **)&P, nullptr);
    v18 = (unsigned int *)P;
    v16 = v17;
    LODWORD(v42) = v17;
    if ( v17 >= 0 )
    {
      v19 = *((unsigned int *)P + 10);
      if ( (_DWORD)v19 != 0 )
      {
        v20 = (char *)P + *((unsigned int *)P + 9);
        v21 = 8;
        v22 = *((unsigned int *)P + 10);
        do
        {
          v11 = ((*(_DWORD *)&v20[*((unsigned int *)v20 + 9) + 8] + 7) & 0xFFFFFFF8) + v21 + 32;
          v20 += *((unsigned int *)v20 + 7) + 40;
          v21 = v11;
          --v22;
        }
        while ( v22 != 0 );
        if ( a5 >= v11 )
        {
          *a4 = v19;
          v40.m128i_i32[0] = a1 & 1;
          if ( (a1 & 1) != 0 )
            WPP_RECORDER_SF_sddsD(
              (unsigned int)"VmsCdpGetPortPropertyEnum",
              (_DWORD)v20,
              v11,
              66,
              (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
              (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
              188,
              (a1 >> 2) & 0x7F,
              (__int64)"VmsCdpGetPortPropertyEnum",
              v19);
          v23 = (__int64)(a4 + 2);
          v24 = (char *)v18 + v18[9];
          v25 = v19;
          v26 = v40.m128i_i32[0];
          do
          {
            v27 = *(_OWORD *)(v24 + 12);
            v40.m128i_i64[0] = (__int64)&v24[*((unsigned int *)v24 + 9)];
            v28 = v40.m128i_i64[0];
            *(__int128 *)v23 = v27;
            *(_DWORD *)(v23 + 24) = *(_DWORD *)(v28 + 8);
            *(_DWORD *)(v23 + 20) = (*(_DWORD *)(v28 + 8) + 7) & 0xFFFFFFF8;
            *(_WORD *)(v23 + 16) = *((_WORD *)v24 + 4);
            memmove((void *)(v23 + 32), (const void *)(v28 + *(unsigned int *)(v28 + 12)), *(unsigned int *)(v28 + 8));
            if ( v26 != 0 )
            {
              v31 = *(_DWORD *)(v40.m128i_i64[0] + 8);
              if ( v31 > 0x80 )
                LOWORD(v31) = 128;
              v44.m128i_i16[4] = 0;
              v44.m128i_i64[0] = 0;
              v32 = *(unsigned __int16 *)(v23 + 16);
              v44.m128i_i16[0] = v31;
              v44.m128i_i64[1] = v23 + 32;
              v39 = *(_DWORD *)(v23 + 24);
              v38 = *(_DWORD *)(v23 + 20);
              v40 = v44;
              WPP_RECORDER_SF_sdds_guid_DDD_HEX_(
                v32,
                (a1 >> 2) & 0x7F,
                v29,
                v30,
                v34,
                v35,
                v36,
                (a1 >> 2) & 0x7F,
                v37,
                v23,
                v32,
                v38,
                v39,
                (__int64)&v40);
            }
            v24 += *((unsigned int *)v24 + 7) + 40;
            v23 += *(unsigned int *)(v23 + 20) + 32LL;
            --v25;
          }
          while ( v25 != 0 );
          v18 = (unsigned int *)P;
          v16 = v42;
        }
        else
        {
          v16 = -1073741789;
          *a7 = 230;
        }
      }
      else
      {
        v16 = -1073741275;
        *a7 = 220;
      }
    }
    else
    {
      *a7 = 210;
    }
    if ( v18 != nullptr )
      ExFreePoolWithTag(v18, 0);
  }
  else
  {
    v14 = v42;
    v16 = VmsCdpBuiltinPropertyEnum(v42, a3, (_DWORD)a4, a5, (__int64)&v40, (__int64)&v41);
    if ( v16 >= 0 )
    {
      if ( *(_DWORD *)(v14 + 28) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v15,
          19,
          64,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)(v14 + 28) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
    else
    {
      *a7 = 200;
    }
    v11 = v40.m128i_i32[0];
  }
  *a6 = v11;
  return (unsigned int)v16;
}

// ==================== 0x14008ed9c: VmsCdpPortFeatureStatusGet ====================
__int64 __fastcall VmsCdpPortFeatureStatusGet(__int64 a1, __int64 a2, _QWORD *a3)
{
  const KIRQL *v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edx
  char v8; // r14
  int Record; // eax
  int v10; // edx
  int v11; // edx
  __int64 v12; // r11
  int v13; // ecx
  int PortPolicyHandler; // eax
  int v15; // edx
  int v16; // r13d
  int v17; // eax
  int v18; // r13d
  int v19; // eax
  int v20; // edx
  int v21; // eax
  int v22; // edx
  int v23; // r13d
  unsigned int v24; // r8d
  __int64 v25; // r10
  unsigned __int16 v26; // cx
  int v27; // r9d
  int v28; // ecx
  unsigned __int16 v29; // cx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r10
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  const KIRQL *v39; // rax
  const KIRQL *v40; // r9
  int Timeout; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+28h] [rbp-D8h]
  char v44; // [rsp+30h] [rbp-D0h]
  unsigned int v45; // [rsp+38h] [rbp-C8h]
  char v46; // [rsp+48h] [rbp-B8h]
  __int16 v47; // [rsp+50h] [rbp-B0h]
  int SwitchAndPortInitialized; // [rsp+70h] [rbp-90h] BYREF
  char v49; // [rsp+74h] [rbp-8Ch]
  int v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53; // [rsp+98h] [rbp-68h]
  unsigned int v54; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  const KIRQL *v57; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v60; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v61; // [rsp+D8h] [rbp-28h]
  __int128 v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  int v64; // [rsp+F8h] [rbp-8h] BYREF

  v61 = a3;
  v56 = a1;
  v60 = 0;
  v54 = 0;
  VmsWppTraceApi(
    (unsigned int)&v56,
    (unsigned int)"VmsCdpPortFeatureStatusGet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    2608,
    4,
    0,
    0,
    1,
    1);
  v58 = 0;
  v63 = 0;
  v4 = nullptr;
  v64 = 0;
  v57 = nullptr;
  v52 = 0;
  v59 = 0;
  v50 = 0;
  v62 = 0;
  v5 = 0;
  v49 = 0;
  v51 = 0;
  v55 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v6 = LibIoctlInitializeOperation(a3, &v59);
  SwitchAndPortInitialized = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 76, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v6);
    v8 = 10;
    goto LABEL_46;
  }
  Record = LibIoctlGetRecordEx(v59, v7, 0x35u, &v60, &v54, nullptr, (__int64)&v51);
  SwitchAndPortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 77, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, Record);
    v8 = 20;
    goto LABEL_46;
  }
  v11 = 548;
  if ( v54 < 0x224 )
  {
    v8 = 30;
    SwitchAndPortInitialized = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_ddd(VmsIfrLog, v11, 20, 78, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v54, 36, 13);
    goto LABEL_46;
  }
  v12 = v51;
  v13 = *(unsigned __int16 *)(v51 + 544);
  if ( (unsigned __int16)v13 < 0x100u )
  {
    SwitchAndPortInitialized = -1073741637;
    v8 = 40;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v11, 20, 79, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
    goto LABEL_46;
  }
  v8 = 80;
  if ( (v56 & 1) != 0 )
  {
    WPP_RECORDER_SF_sddsSS_guid__guid_D(
      v13,
      v51 + 528,
      v51 + 512,
      80,
      Timeout,
      v43,
      116,
      ((unsigned int)v56 >> 2) & 0x7F,
      (__int64)"VmsCdpPortFeatureStatusGet",
      v51,
      v51 + 256,
      v51 + 512,
      v51 + 528,
      *(_WORD *)(v51 + 544));
    v12 = v51;
  }
  SwitchAndPortInitialized = VmsCdpGetSwitchAndPortInitialized(v12, &v52, &v57);
  if ( SwitchAndPortInitialized < 0 )
  {
    v4 = v57;
    v8 = 50;
    v5 = v52;
    goto LABEL_46;
  }
  PortPolicyHandler = VmsCdpGetPortPolicyHandler((_QWORD *)(v51 + 512), &v58);
  v5 = v52;
  SwitchAndPortInitialized = PortPolicyHandler;
  if ( PortPolicyHandler != 0 )
  {
    if ( PortPolicyHandler != -1073741275 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v15,
        19,
        82,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      if ( SwitchAndPortInitialized != -1073741275 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v4 = v57;
    v17 = VmsCdpCustomFeatureStatusGet(v5, (_DWORD)v57, (int)v51 + 512, (int)v51 + 528, 0, 0, (__int64)&v50);
  }
  else
  {
    v16 = v58;
    if ( v58 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v15,
        19,
        81,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v4 = v57;
    v17 = VmsCdpBuiltinFeatureStatusGet(v16, (_DWORD)v57, (int)v51 + 528, 0, 0, (__int64)&v50, (__int64)&v64);
  }
  SwitchAndPortInitialized = v17;
  if ( v17 != -1073741789 )
  {
    v8 = 60;
    goto LABEL_46;
  }
  v18 = v50;
  v19 = LibIoctlAddRecordEx(v59, 0x36u, 1u, 8, v50 - 8, &v55);
  SwitchAndPortInitialized = v19;
  if ( v19 < 0 )
  {
    if ( v19 != -1073741789 && v19 != -2147483643 )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v20, 20, 83, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v19);
    }
    v8 = 70;
    goto LABEL_46;
  }
  v21 = VmsCdpGetPortPolicyHandler((_QWORD *)(v51 + 512), &v58);
  SwitchAndPortInitialized = v21;
  if ( v21 != 0 )
  {
    if ( v21 != -1073741275 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v22,
        19,
        86,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      if ( SwitchAndPortInitialized != -1073741275 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    SwitchAndPortInitialized = VmsCdpCustomFeatureStatusGet(
                                 v5,
                                 (_DWORD)v4,
                                 (int)v51 + 512,
                                 (int)v51 + 528,
                                 v55,
                                 v18,
                                 (__int64)&v50);
    if ( SwitchAndPortInitialized >= 0 )
    {
      v24 = *(_DWORD *)v55;
      v25 = v55 + 8;
      if ( (v56 & 1) != 0 )
      {
        v29 = *(_DWORD *)v55;
        if ( v24 > 0x80 )
          v29 = 128;
        LOWORD(v53) = 0;
        v27 = 87;
        v52 = v29;
        v28 = *(unsigned __int16 *)(v55 + 4);
        v47 = *(_WORD *)(v55 + 4);
        v46 = v24;
        v45 = ((unsigned int)v56 >> 2) & 0x7F;
        v44 = -24;
        goto LABEL_36;
      }
    }
  }
  else
  {
    v23 = v58;
    if ( v58 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v22,
        19,
        84,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    SwitchAndPortInitialized = VmsCdpBuiltinFeatureStatusGet(
                                 v23,
                                 (_DWORD)v4,
                                 (int)v51 + 528,
                                 v55,
                                 v50,
                                 (__int64)&v50,
                                 (__int64)&v64);
    if ( SwitchAndPortInitialized >= 0 )
    {
      v24 = *(_DWORD *)v55;
      v25 = v55 + 8;
      if ( (v56 & 1) != 0 )
      {
        v26 = *(_DWORD *)v55;
        if ( v24 > 0x80 )
          v26 = 128;
        LOWORD(v53) = 0;
        v27 = 85;
        v52 = v26;
        v28 = *(unsigned __int16 *)(v55 + 4);
        v47 = *(_WORD *)(v55 + 4);
        v46 = v24;
        v45 = ((unsigned int)v56 >> 2) & 0x7F;
        v44 = -46;
LABEL_36:
        v53 = v25;
        WPP_RECORDER_SF_sddsDD_HEX_(
          v28,
          (unsigned int)&v52,
          v24,
          v27,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
          v44,
          v45,
          (__int64)"VmsCdpPortFeatureStatusGet",
          v46,
          v47,
          (__int64)&v52);
      }
    }
  }
  if ( SwitchAndPortInitialized >= 0 )
  {
LABEL_61:
    v34 = v5 + 616;
    if ( v5 != 0 )
    {
      v35 = v5 + 72;
    }
    else
    {
      v34 = 0;
      v35 = 0;
    }
    v36 = (__int64)(v4 + 616);
    if ( v4 != nullptr )
    {
      v37 = (__int64)(v4 + 72);
    }
    else
    {
      v36 = 0;
      v37 = 0;
    }
    VmsEtwTracePortPolicySuccess(v51 + 528, v37, v36, 5, v37, v36, v35, v34);
    goto LABEL_66;
  }
LABEL_46:
  if ( SwitchAndPortInitialized >= 0 )
    goto LABEL_61;
  if ( SwitchAndPortInitialized != -2147483643 )
  {
    if ( v51 != 0 )
    {
      if ( SwitchAndPortInitialized == -1073741789 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_SS_guid__guid_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v51 + 512,
            v51 + 256,
            88,
            Timeout,
            v51,
            v51 + 256,
            v51 + 512,
            v51 + 528,
            35);
      }
      else
      {
        WPP_RECORDER_SF_SS_guid__guid_Dd(
          v51 + 528,
          v51 + 512,
          v51 + 256,
          89,
          Timeout,
          v51,
          v51 + 256,
          v51 + 512,
          v51 + 528,
          v8,
          SwitchAndPortInitialized);
      }
    }
    v30 = v5 + 616;
    if ( v5 != 0 )
    {
      v31 = v5 + 72;
    }
    else
    {
      v30 = 0;
      v31 = 0;
    }
    v32 = (__int64)(v4 + 616);
    if ( v4 != nullptr )
    {
      v33 = (__int64)(v4 + 72);
    }
    else
    {
      v32 = 0;
      v33 = 0;
    }
    VmsEtwTracePortPolicyFailure(
      &VM_PORT_POLICY_FAILED_DEBUG,
      v31,
      v30,
      (char)&SwitchAndPortInitialized,
      v8,
      5,
      v33,
      v32,
      v31,
      v30);
  }
LABEL_66:
  v38 = v5 + 72;
  if ( v5 == 0 )
    v38 = 0;
  v39 = v4 + 616;
  if ( v4 != nullptr )
  {
    v40 = v4 + 72;
  }
  else
  {
    v39 = nullptr;
    v40 = nullptr;
  }
  ExecMonitorOperationContextInfoUpdate(v61, 1, 3, v40, 4, v39, 5, v38);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v59);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v56,
    (unsigned int)"VmsCdpPortFeatureStatusGet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    2898,
    4,
    SwitchAndPortInitialized,
    1,
    0,
    0);
  return (unsigned int)SwitchAndPortInitialized;
}

// ==================== 0x14008f6bc: VmsCdpPortPropertyAdd ====================
__int64 __fastcall VmsCdpPortPropertyAdd(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r13
  char v7; // r14
  int v8; // eax
  int v9; // edx
  char v10; // si
  __int64 *v11; // r12
  int Record; // eax
  int v13; // edx
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // rsi
  int v20; // r12d
  int PortPolicyHandler; // eax
  int v22; // edx
  int v23; // eax
  __int64 v24; // r9
  int v25; // eax
  int *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r9
  int v31; // eax
  __int64 *v32; // r9
  __int64 *v33; // r10
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 *v42; // r14
  __int64 v43; // r11
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 *v47; // r14
  __int64 v48; // r11
  __int64 v49; // r10
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r10
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 *v57; // r14
  __int64 *v58; // rsi
  __int64 v59; // r11
  __int64 v60; // r10
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  int Timeout; // [rsp+28h] [rbp-99h]
  int Timeouta; // [rsp+28h] [rbp-99h]
  PLARGE_INTEGER Timeoutb; // [rsp+28h] [rbp-99h]
  PLARGE_INTEGER Timeoutc; // [rsp+28h] [rbp-99h]
  int v68; // [rsp+30h] [rbp-91h]
  __int64 v69; // [rsp+38h] [rbp-89h]
  int v70; // [rsp+48h] [rbp-79h]
  __int64 v71; // [rsp+88h] [rbp-39h] BYREF
  __int64 v72; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v73; // [rsp+98h] [rbp-29h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-21h] BYREF
  int v75[2]; // [rsp+A8h] [rbp-19h] BYREF
  int v76[2]; // [rsp+B0h] [rbp-11h] BYREF
  unsigned int v77; // [rsp+B8h] [rbp-9h] BYREF
  int v78[2]; // [rsp+C0h] [rbp-1h] BYREF
  int *v79; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v80; // [rsp+128h] [rbp+67h] BYREF
  __int64 v81; // [rsp+130h] [rbp+6Fh]
  _QWORD *v82; // [rsp+138h] [rbp+77h]
  int SwitchAndPortInitialized; // [rsp+140h] [rbp+7Fh] BYREF

  v82 = a3;
  v81 = a2;
  v80 = a1;
  v77 = 0;
  v73 = 0;
  VmsWppTraceApi(
    (unsigned int)&v80,
    (unsigned int)"VmsCdpPortPropertyAdd",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    631,
    4,
    0,
    0,
    1,
    1);
  v4 = 0;
  *(_QWORD *)v75 = 0;
  *(_QWORD *)v76 = 0;
  *(_QWORD *)v78 = 0;
  v79 = nullptr;
  v71 = 0;
  v5 = 0;
  v72 = 0;
  v6 = 0;
  v74 = 0;
  v7 = 0;
  LOBYTE(v81) = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v8 = LibIoctlInitializeOperation(a3, &v74);
  SwitchAndPortInitialized = v8;
  v10 = 20;
  v11 = &VmsPolicyNullGuid;
  if ( v8 < 0 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 17, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v8);
    v10 = 10;
    goto LABEL_52;
  }
  Record = LibIoctlGetRecordEx(v74, v9, 9u, &v77, &v73, (int *)&v72 + 1, (__int64)&v71);
  SwitchAndPortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 18, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, Record);
    goto LABEL_52;
  }
  if ( v73 < 0x228 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 19, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v73);
    SwitchAndPortInitialized = -1073741811;
    v71 = 0;
    v10 = 30;
    goto LABEL_67;
  }
  if ( !LibIoctlIsOutputRequested(v74)
    || (v16 = LibIoctlAddRecordEx(v15, 0xAu, 1u, 28, 0, &v79), SwitchAndPortInitialized = v16, v16 >= 0) )
  {
    v17 = *(_DWORD *)(v71 + 548);
    if ( v17 == 0 )
    {
      SwitchAndPortInitialized = -1073741811;
      v10 = 50;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v14, 20, 21, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
      goto LABEL_52;
    }
    v18 = 256;
    if ( *(_WORD *)(v71 + 546) < 0x100u )
    {
      SwitchAndPortInitialized = -1073741637;
      v10 = 60;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v18, 20, 22, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
      goto LABEL_52;
    }
    if ( HIDWORD(v72) < v17 )
    {
      SwitchAndPortInitialized = -1073741811;
      v10 = 70;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v18, 20, 23, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
      goto LABEL_52;
    }
    SwitchAndPortInitialized = VmsCdpGetSwitchAndPortInitialized(v71, (__int64 *)v76, (const KIRQL **)v75);
    if ( SwitchAndPortInitialized < 0 )
    {
      v5 = *(_QWORD *)v75;
      v10 = 80;
      v4 = *(_QWORD *)v76;
      goto LABEL_52;
    }
    if ( (v80 & 1) != 0 )
      WPP_RECORDER_SF_sddsSS_guid__guid_DDD(
        (unsigned int)"VmsCdpPortPropertyAdd",
        *(unsigned __int16 *)(v71 + 546),
        *(unsigned __int16 *)(v71 + 544),
        24,
        Timeout,
        v68,
        242,
        ((unsigned int)v80 >> 2) & 0x7F,
        (__int64)"VmsCdpPortPropertyAdd",
        v71,
        v71 + 256,
        v71 + 512,
        v71 + 528,
        *(_WORD *)(v71 + 544),
        *(_WORD *)(v71 + 546),
        *(_DWORD *)(v71 + 548));
    v19 = v71 + v73;
    v20 = *(_DWORD *)(v71 + 548);
    PortPolicyHandler = VmsCdpGetPortPolicyHandler((_QWORD *)(v71 + 512), v78);
    v6 = *(_QWORD *)v78;
    SwitchAndPortInitialized = PortPolicyHandler;
    if ( PortPolicyHandler != 0 )
    {
      if ( PortPolicyHandler != -1073741275 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v22,
          19,
          26,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        if ( SwitchAndPortInitialized != -1073741275 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = *(_QWORD *)v75;
      v4 = *(_QWORD *)v76;
      v24 = *(unsigned __int16 *)(v71 + 544);
      HIDWORD(v72) = v20;
      v25 = VmsCdpCustomPropertyAdd(*(_QWORD *)v76, *(_QWORD *)v75, v71 + 512, v24, v71 + 528, v19, (char *)&v72 + 4);
      SwitchAndPortInitialized = v25;
      if ( v25 == -1073741789 )
      {
        SwitchAndPortInitialized = -2147483643;
        goto LABEL_35;
      }
      if ( v25 < 0 )
      {
        v6 = *(_QWORD *)v78;
        v10 = 110;
LABEL_51:
        v11 = &VmsPolicyNullGuid;
        goto LABEL_52;
      }
    }
    else
    {
      if ( *(_QWORD *)v78 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v22,
          19,
          25,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = *(_QWORD *)v75;
      v7 = 1;
      v4 = *(_QWORD *)v76;
      v23 = VmsCdpBuiltinPropertyAdd(
              v6,
              v76[0],
              v75[0],
              *(unsigned __int16 *)(v71 + 544),
              (void *)(v71 + 528),
              v19,
              v20,
              (__int64)&v72);
      SwitchAndPortInitialized = v23;
      if ( v23 == -1073741789 )
      {
        SwitchAndPortInitialized = -2147483643;
LABEL_29:
        v10 = 90;
LABEL_50:
        v7 = v81;
        goto LABEL_51;
      }
      if ( v23 < 0 )
        goto LABEL_29;
    }
    LOBYTE(v70) = v7;
    LOWORD(Timeouta) = *(_WORD *)(v71 + 546);
    v31 = VmsOmPortPropertyStoreConfig(
            v4,
            v5,
            v71 + 512,
            *(unsigned __int16 *)(v71 + 544),
            Timeouta,
            v71 + 528,
            v19,
            v20,
            v70);
    v10 = 0;
    SwitchAndPortInitialized = v31;
    if ( v31 < 0 )
      v10 = 120;
    goto LABEL_50;
  }
  if ( v16 != -1073741789 && v16 != -2147483643 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 20, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v16);
  }
  v79 = nullptr;
  v10 = 40;
  v7 = 1;
LABEL_52:
  if ( SwitchAndPortInitialized >= 0 )
  {
    v53 = v4 + 616;
    if ( v4 != 0 )
    {
      v54 = v4 + 72;
    }
    else
    {
      v53 = 0;
      v54 = 0;
    }
    v55 = v5 + 616;
    if ( v5 != 0 )
    {
      v56 = v5 + 72;
    }
    else
    {
      v55 = 0;
      v56 = 0;
    }
    VmsEtwTracePortPolicySuccess(v71 + 528, v56, v55, 0, v56, v55, v54, v53);
    v57 = &VmsPolicyNullGuid;
    v58 = (__int64 *)(v71 + 528);
    if ( v71 != 0 )
      v57 = (__int64 *)(v71 + 512);
    else
      v58 = &VmsPolicyNullGuid;
    v59 = v4 + 616;
    if ( v4 != 0 )
    {
      v60 = v4 + 72;
    }
    else
    {
      v59 = 0;
      v60 = 0;
    }
    v61 = v5 + 616;
    if ( v5 != 0 )
    {
      v62 = v5 + 72;
    }
    else
    {
      v61 = 0;
      v62 = 0;
    }
    if ( v4 != 0 )
      v63 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v63) = VmsIfrLog;
    WPP_RECORDER_SF_qZZqZZ_guid__guid_d(
      v63,
      v62,
      v61,
      29,
      (__int64)Timeoutc,
      v5,
      v62,
      v61,
      v4,
      v60,
      v59,
      (__int64)v57,
      (__int64)v58,
      SwitchAndPortInitialized);
    goto LABEL_35;
  }
  if ( SwitchAndPortInitialized == -2147483643 )
    goto LABEL_35;
  if ( (v6 == 0 || (*(_BYTE *)(v6 + 16) & 0x10) != 0) && SwitchAndPortInitialized == -1073741285 )
  {
    v11 = &VmsPolicyNullGuid;
    if ( v7 != 0 )
    {
      v32 = &VmsPolicyNullGuid;
      v33 = &VmsPolicyNullGuid;
    }
    else
    {
      v33 = (__int64 *)(v71 + 528);
      v32 = (__int64 *)(v71 + 512);
    }
    v34 = v4 + 616;
    if ( v4 != 0 )
    {
      v35 = v4 + 72;
    }
    else
    {
      v34 = 0;
      v35 = 0;
    }
    v36 = v5 + 616;
    if ( v5 != 0 )
    {
      v37 = v5 + 72;
    }
    else
    {
      v36 = 0;
      v37 = 0;
    }
    VmsEtwTracePortPolicyExtensionBlock(v36, v35, v34, 0, v37, v36, v35, v34, (__int64)v32, (__int64)v33);
    goto LABEL_72;
  }
LABEL_67:
  v38 = v4 + 616;
  if ( v4 != 0 )
  {
    v39 = v4 + 72;
  }
  else
  {
    v38 = 0;
    v39 = 0;
  }
  v40 = v5 + 616;
  if ( v5 != 0 )
  {
    v41 = v5 + 72;
  }
  else
  {
    v40 = 0;
    v41 = 0;
  }
  VmsEtwTracePortPolicyFailure(
    &VM_PORT_POLICY_FAILED_SYSTEM,
    v39,
    v38,
    (char)&SwitchAndPortInitialized,
    v10,
    0,
    v41,
    v40,
    v39,
    v38);
LABEL_72:
  if ( SwitchAndPortInitialized == -1073741789 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v42 = (__int64 *)(v71 + 528);
      if ( v71 != 0 )
        v11 = (__int64 *)(v71 + 512);
      else
        v42 = &VmsPolicyNullGuid;
      v43 = v4 + 616;
      if ( v4 != 0 )
      {
        v44 = v4 + 72;
      }
      else
      {
        v43 = 0;
        v44 = 0;
      }
      v45 = v5 + 616;
      if ( v5 != 0 )
      {
        v46 = v5 + 72;
      }
      else
      {
        v45 = 0;
        v46 = 0;
      }
      WPP_RECORDER_SF_qZZqZZ_guid__guid_DDd(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        27,
        (__int64)Timeoutb,
        v5,
        v46,
        v45,
        v4,
        v44,
        v43,
        (__int64)v11,
        (__int64)v42,
        v10,
        v72,
        35);
    }
  }
  else
  {
    v47 = (__int64 *)(v71 + 528);
    if ( v71 != 0 )
      v11 = (__int64 *)(v71 + 512);
    else
      v47 = &VmsPolicyNullGuid;
    v48 = v4 + 616;
    if ( v4 != 0 )
    {
      v49 = v4 + 72;
    }
    else
    {
      v48 = 0;
      v49 = 0;
    }
    v50 = v5 + 616;
    if ( v5 != 0 )
    {
      v51 = v5 + 72;
    }
    else
    {
      v50 = 0;
      v51 = 0;
    }
    if ( v4 != 0 )
      v52 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v52) = VmsIfrLog;
    v69 = v51;
    LOBYTE(v51) = 2;
    WPP_RECORDER_SF_qZZqZZ_guid__guid_DDd(
      v52,
      v51,
      20,
      28,
      (__int64)Timeoutb,
      v5,
      v69,
      v50,
      v4,
      v49,
      v48,
      (__int64)v11,
      (__int64)v47,
      v10,
      v72,
      SwitchAndPortInitialized);
  }
LABEL_35:
  v26 = v79;
  if ( v79 != nullptr )
  {
    *v79 = SwitchAndPortInitialized;
    *((_WORD *)v26 + 10) = 145;
    *(GUID *)(v26 + 1) = MICROSOFT_VMSWITCH_PROVIDER;
    v26[6] = v72;
    SwitchAndPortInitialized = 0;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v74);
  v27 = v4 + 72;
  if ( v4 == 0 )
    v27 = 0;
  v28 = v5 + 616;
  if ( v5 != 0 )
  {
    v29 = v5 + 72;
  }
  else
  {
    v28 = 0;
    v29 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(v82, 1, 3, v29, 4, v28, 5, v27);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v80,
    (unsigned int)"VmsCdpPortPropertyAdd",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    1015,
    4,
    SwitchAndPortInitialized,
    1,
    0,
    0);
  return (unsigned int)SwitchAndPortInitialized;
}

// ==================== 0x1400900f4: VmsCdpPortPropertyDelete ====================
__int64 __fastcall VmsCdpPortPropertyDelete(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  const KIRQL *v5; // rdi
  int v6; // eax
  int v7; // edx
  char v8; // r14
  int Record; // eax
  int v10; // edx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rcx
  int SwitchAndPortInitialized; // eax
  int PortPolicyHandler; // eax
  int v17; // edx
  int v18; // esi
  int v19; // eax
  __int64 *v20; // rsi
  __int64 *v21; // r15
  __int64 v22; // r11
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rsi
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v31; // r15
  __int64 v32; // r11
  __int64 v33; // r10
  __int64 v34; // r8
  const KIRQL *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r10
  __int64 v38; // r9
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 *v41; // rsi
  __int64 *v42; // r14
  __int64 v43; // r11
  __int64 v44; // r10
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  _DWORD *v48; // rdx
  __int64 v49; // rcx
  const KIRQL *v50; // rax
  const KIRQL *v51; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-79h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-79h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-79h]
  int v56; // [rsp+28h] [rbp-71h]
  int v57; // [rsp+30h] [rbp-69h]
  __int64 v58; // [rsp+30h] [rbp-69h]
  int v59; // [rsp+40h] [rbp-59h]
  unsigned int v60; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v61; // [rsp+84h] [rbp-15h] BYREF
  __int64 v62; // [rsp+88h] [rbp-11h] BYREF
  __int64 v63; // [rsp+90h] [rbp-9h] BYREF
  const KIRQL *v64; // [rsp+98h] [rbp-1h] BYREF
  __int64 v65; // [rsp+A0h] [rbp+7h] BYREF
  _DWORD *v66; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v67[8]; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v68; // [rsp+100h] [rbp+67h] BYREF
  __int64 v69; // [rsp+108h] [rbp+6Fh] BYREF
  int v70; // [rsp+118h] [rbp+7Fh] BYREF

  v69 = a2;
  v68 = a1;
  v67[0] = 0;
  VmsWppTraceApi(
    (unsigned int)&v68,
    (unsigned int)"VmsCdpPortPropertyDelete",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    1816,
    4,
    0,
    0,
    1,
    1);
  v4 = 0;
  v60 = 0;
  v65 = 0;
  v61 = 0;
  v64 = nullptr;
  v62 = 0;
  v5 = nullptr;
  v66 = nullptr;
  v63 = 0;
  v70 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v6 = LibIoctlInitializeOperation(a3, &v63);
  LODWORD(v69) = v6;
  v8 = 20;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 54, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v6);
    v8 = 10;
LABEL_28:
    v14 = v62;
    goto LABEL_29;
  }
  Record = LibIoctlGetRecordEx(v63, v7, 0xFu, &v61, &v60, nullptr, (__int64)&v62);
  LODWORD(v69) = Record;
  if ( Record < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 55, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, Record);
    goto LABEL_28;
  }
  if ( v60 < 0x220 )
  {
    LODWORD(v69) = -1073741811;
    v8 = 30;
    v62 = 0;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v10, 20, 56, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
    goto LABEL_28;
  }
  if ( (v68 & 1) != 0 )
    WPP_RECORDER_SF_sddsSS_guid__guid_(
      v62 + 528,
      v62 + 512,
      v62 + 256,
      v62,
      (_DWORD)Timeout,
      v56,
      v57,
      ((unsigned int)v68 >> 2) & 0x7F,
      v59,
      v62,
      v62 + 256,
      v62 + 512,
      v62 + 528);
  if ( !LibIoctlIsOutputRequested(v63)
    || (v12 = LibIoctlAddRecordEx(v11, 0xAu, 1u, 28, 0, &v66), LODWORD(v69) = v12, v12 >= 0) )
  {
    SwitchAndPortInitialized = VmsCdpGetSwitchAndPortInitialized(v62, &v65, &v64);
    v14 = v62;
    LODWORD(v69) = SwitchAndPortInitialized;
    if ( SwitchAndPortInitialized < 0 )
    {
      v5 = v64;
      v8 = 50;
      v4 = v65;
      goto LABEL_29;
    }
    PortPolicyHandler = VmsCdpGetPortPolicyHandler((_QWORD *)(v62 + 512), v67);
    LODWORD(v69) = PortPolicyHandler;
    v8 = 60;
    if ( PortPolicyHandler != 0 )
    {
      if ( PortPolicyHandler != -1073741275 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v17,
          19,
          60,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        if ( (_DWORD)v69 != -1073741275 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = v64;
      v4 = v65;
      v19 = VmsCdpCustomPropertyDelete(v65, v64, v62 + 512, v62 + 528);
    }
    else
    {
      v18 = v67[0];
      if ( v67[0] == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v17,
          19,
          59,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = v64;
      v4 = v65;
      v19 = VmsCdpBuiltinPropertyDelete(v18, v65, (_DWORD)v64, (int)v62 + 528, (__int64)&v70);
    }
    LODWORD(v69) = v19;
    if ( v19 >= 0 )
    {
      LODWORD(v69) = VmsOmPortPropertyDeleteConfig(v4, v5, v62 + 512, v62 + 528);
      v8 = 0;
      if ( (int)v69 < 0 )
        v8 = 70;
    }
    goto LABEL_28;
  }
  if ( v12 != -1073741789 && v12 != -2147483643 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 58, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v12);
  }
  v14 = 0;
  v66 = nullptr;
  v62 = 0;
  v8 = 40;
LABEL_29:
  if ( (_DWORD)v69 != 0 )
  {
    if ( (_DWORD)v69 != -2147483643 )
    {
      if ( (_DWORD)v69 == -1073741789 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        {
          v20 = &VmsPolicyNullGuid;
          v21 = (__int64 *)(v14 + 528);
          if ( v14 != 0 )
            v20 = (__int64 *)(v14 + 512);
          else
            v21 = &VmsPolicyNullGuid;
          v22 = v4 + 616;
          if ( v4 != 0 )
          {
            v23 = v4 + 72;
          }
          else
          {
            v22 = 0;
            v23 = 0;
          }
          v24 = (__int64)(v5 + 616);
          if ( v5 != nullptr )
          {
            v25 = (__int64)(v5 + 72);
          }
          else
          {
            v24 = 0;
            v25 = 0;
          }
          WPP_RECORDER_SF_qZZqZZ_guid__guid_DDd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            4,
            61,
            (__int64)Timeout,
            (char)v5,
            v25,
            v24,
            v4,
            v23,
            v22,
            (__int64)v20,
            (__int64)v21,
            v8,
            v70,
            35);
        }
      }
      else
      {
        v26 = 0;
        v27 = &VmsPolicyNullGuid;
        v28 = v4 + 616;
        if ( v4 != 0 )
        {
          v29 = v4 + 72;
        }
        else
        {
          v28 = 0;
          v29 = 0;
        }
        v30 = (__int64)(v5 + 616);
        if ( v5 != nullptr )
          v26 = (__int64)(v5 + 72);
        else
          v30 = 0;
        VmsEtwTracePortPolicyFailure(&VM_PORT_POLICY_FAILED_SYSTEM, v29, v28, (char)&v69, v8, 3, v26, v30, v29, v28);
        v31 = (__int64 *)(v62 + 528);
        if ( v62 != 0 )
          v27 = (__int64 *)(v62 + 512);
        else
          v31 = &VmsPolicyNullGuid;
        v32 = v4 + 616;
        if ( v4 != 0 )
        {
          v33 = v4 + 72;
        }
        else
        {
          v32 = 0;
          v33 = 0;
        }
        v34 = (__int64)(v5 + 616);
        if ( v5 != nullptr )
        {
          v35 = v5 + 72;
        }
        else
        {
          v34 = 0;
          v35 = nullptr;
        }
        if ( v4 != 0 )
          v36 = *(_QWORD *)(v4 + 9096);
        else
          LODWORD(v36) = VmsIfrLog;
        v58 = (__int64)v35;
        LOBYTE(v35) = 2;
        WPP_RECORDER_SF_qZZqZZ_guid__guid_DDd(
          v36,
          (_DWORD)v35,
          20,
          62,
          (__int64)Timeouta,
          (char)v5,
          v58,
          v34,
          v4,
          v33,
          v32,
          (__int64)v27,
          (__int64)v31,
          v8,
          v70,
          v69);
      }
    }
  }
  else
  {
    v37 = v4 + 616;
    if ( v4 != 0 )
    {
      v38 = v4 + 72;
    }
    else
    {
      v37 = 0;
      v38 = 0;
    }
    v39 = (__int64)(v5 + 616);
    if ( v5 != nullptr )
    {
      v40 = (__int64)(v5 + 72);
    }
    else
    {
      v39 = 0;
      v40 = 0;
    }
    VmsEtwTracePortPolicySuccess(v14 + 512, v40, v39, 3, v40, v39, v38, v37);
    v41 = &VmsPolicyNullGuid;
    v42 = (__int64 *)(v62 + 528);
    if ( v62 != 0 )
      v41 = (__int64 *)(v62 + 512);
    else
      v42 = &VmsPolicyNullGuid;
    v43 = v4 + 616;
    if ( v4 != 0 )
    {
      v44 = v4 + 72;
    }
    else
    {
      v43 = 0;
      v44 = 0;
    }
    v45 = (__int64)(v5 + 616);
    if ( v5 != nullptr )
    {
      v46 = (__int64)(v5 + 72);
    }
    else
    {
      v45 = 0;
      v46 = 0;
    }
    if ( v4 != 0 )
      v47 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v47) = VmsIfrLog;
    WPP_RECORDER_SF_qZZqZZ_guid__guid_d(
      v47,
      v46,
      v45,
      63,
      (__int64)Timeoutb,
      (char)v5,
      v46,
      v45,
      v4,
      v44,
      v43,
      (__int64)v41,
      (__int64)v42,
      v69);
  }
  v48 = v66;
  if ( v66 != nullptr )
  {
    *v66 = v69;
    *((_WORD *)v48 + 10) = 145;
    *(GUID *)(v48 + 1) = MICROSOFT_VMSWITCH_PROVIDER;
    v48[6] = v70;
    LODWORD(v69) = 0;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v63);
  v49 = v4 + 72;
  if ( v4 == 0 )
    v49 = 0;
  v50 = v5 + 616;
  if ( v5 != nullptr )
  {
    v51 = v5 + 72;
  }
  else
  {
    v50 = nullptr;
    v51 = nullptr;
  }
  ExecMonitorOperationContextInfoUpdate(a3, 1, 3, v51, 4, v50, 5, v49);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v5 != nullptr )
    VmsOmpObjectDereference(v5, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v68,
    (unsigned int)"VmsCdpPortPropertyDelete",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    2102,
    4,
    v69,
    1,
    0,
    0);
  return (unsigned int)v69;
}

// ==================== 0x1400908c8: VmsCdpPortPropertyGet ====================
__int64 __fastcall VmsCdpPortPropertyGet(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r14
  int v7; // eax
  int v8; // edx
  int v9; // r8d
  int Record; // eax
  int v11; // edx
  __int64 v12; // r11
  int v13; // ecx
  int PortPolicyHandler; // eax
  int v15; // edx
  __int64 v16; // r15
  int v17; // eax
  int v18; // r13d
  int v19; // eax
  int v20; // edx
  int v21; // eax
  bool v22; // sf
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r10
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r9
  int Timeout; // [rsp+20h] [rbp-B9h]
  int v36; // [rsp+28h] [rbp-B1h]
  int SwitchAndPortInitialized; // [rsp+70h] [rbp-69h] BYREF
  __int64 v38; // [rsp+78h] [rbp-61h] BYREF
  int v39; // [rsp+80h] [rbp-59h] BYREF
  _QWORD *v40; // [rsp+88h] [rbp-51h]
  unsigned int v41; // [rsp+90h] [rbp-49h] BYREF
  int v42[2]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-29h] BYREF
  unsigned int v46; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-11h] BYREF
  __int128 v49; // [rsp+D0h] [rbp-9h]
  __int64 v50; // [rsp+E0h] [rbp+7h]
  int v51; // [rsp+E8h] [rbp+Fh] BYREF

  v3 = a3;
  v40 = a3;
  v45 = a1;
  VmsWppTraceApi(
    (unsigned int)&v45,
    (unsigned int)"VmsCdpPortPropertyGet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    1497,
    4,
    0,
    0,
    1,
    1);
  v41 = 0;
  v50 = 0;
  v4 = 0;
  v51 = 0;
  v46 = 0;
  *(_QWORD *)v42 = 0;
  v48 = 0;
  v47 = 0;
  v49 = 0;
  v5 = 0;
  v39 = 0;
  v44 = 0;
  v6 = 0;
  v38 = 0;
  v43 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v7 = LibIoctlInitializeOperation(v3, &v44);
  SwitchAndPortInitialized = v7;
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 43, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v7);
    v6 = 10;
LABEL_3:
    v9 = SwitchAndPortInitialized;
    goto LABEL_36;
  }
  Record = LibIoctlGetRecordEx(v44, v8, 0xDu, &v46, &v41, nullptr, (__int64)&v38);
  SwitchAndPortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 44, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, Record);
    v6 = 20;
    goto LABEL_3;
  }
  if ( v41 < 0x224 )
  {
    v38 = 0;
    v6 = 30;
    SwitchAndPortInitialized = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v11, 20, 45, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
    goto LABEL_3;
  }
  v12 = v38;
  v13 = *(unsigned __int16 *)(v38 + 544);
  if ( (unsigned __int16)v13 < 0x100u )
  {
    SwitchAndPortInitialized = -1073741637;
    v6 = 40;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v11, 20, 46, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
    goto LABEL_3;
  }
  if ( (v45 & 1) != 0 )
  {
    WPP_RECORDER_SF_sddsSS_guid__guid_D(
      v13,
      v38 + 528,
      v38 + 512,
      47,
      Timeout,
      v36,
      34,
      ((unsigned int)v45 >> 2) & 0x7F,
      (__int64)"VmsCdpPortPropertyGet",
      v38,
      v38 + 256,
      v38 + 512,
      v38 + 528,
      *(_WORD *)(v38 + 544));
    v12 = v38;
  }
  SwitchAndPortInitialized = VmsCdpGetSwitchAndPortInitialized(v12, &v47, (const KIRQL **)v42);
  v9 = SwitchAndPortInitialized;
  if ( SwitchAndPortInitialized < 0 )
  {
    v4 = *(_QWORD *)v42;
    v6 = 50;
    v5 = v47;
    goto LABEL_37;
  }
  PortPolicyHandler = VmsCdpGetPortPolicyHandler((_QWORD *)(v38 + 512), &v48);
  v5 = v47;
  SwitchAndPortInitialized = PortPolicyHandler;
  if ( PortPolicyHandler != 0 )
  {
    v16 = 0;
    if ( PortPolicyHandler != -1073741275 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v15,
        19,
        49,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      if ( SwitchAndPortInitialized != -1073741275 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v4 = *(_QWORD *)v42;
    Timeout = 0;
    v17 = VmsCdpCustomPropertyGet(v5, v42[0], (struct _LOCK_STATE_EX *)(v38 + 512));
  }
  else
  {
    v16 = v48;
    if ( v48 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v15,
        19,
        48,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v4 = *(_QWORD *)v42;
    v17 = VmsCdpBuiltinPropertyGet(v16, v42[0], (int)v38 + 528, 0, 0, (__int64)&v39, (__int64)&v51);
  }
  SwitchAndPortInitialized = v17;
  v9 = v17;
  if ( v17 != -1073741789 )
  {
    v6 = 60;
    goto LABEL_36;
  }
  v18 = v39;
  v19 = LibIoctlAddRecordEx(v44, 0xEu, 1u, 8, v39 - 8, &v43);
  SwitchAndPortInitialized = v19;
  v9 = v19;
  if ( v19 < 0 )
  {
    if ( v19 != -1073741789 && v19 != -2147483643 )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v20, 20, 50, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v19);
      v9 = SwitchAndPortInitialized;
    }
    v6 = 70;
    goto LABEL_36;
  }
  if ( v16 != 0 )
  {
    v21 = VmsCdpBuiltinPropertyGet(v16, v4, (int)v38 + 528, v43, v18, (__int64)&v39, (__int64)&v51);
  }
  else
  {
    Timeout = v43;
    v21 = VmsCdpCustomPropertyGet(v5, v4, (struct _LOCK_STATE_EX *)(v38 + 512));
  }
  SwitchAndPortInitialized = v21;
  v9 = v21;
  if ( v21 < 0 )
  {
    v6 = 80;
    goto LABEL_36;
  }
  if ( (v45 & 1) != 0 )
  {
    WPP_RECORDER_SF_sddsDD(
      *(_DWORD *)v43,
      v43,
      v21,
      51,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
      130,
      ((unsigned int)v45 >> 2) & 0x7F,
      (__int64)"VmsCdpPortPropertyGet",
      *(_DWORD *)v43,
      *(_WORD *)(v43 + 4));
    goto LABEL_3;
  }
LABEL_36:
  v3 = v40;
LABEL_37:
  v22 = v9 < 0;
  if ( v9 != 0 )
  {
    if ( v9 != -2147483643 )
    {
      if ( v38 != 0 )
      {
        if ( v9 == -1073741789 )
        {
          if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            WPP_RECORDER_SF_SS_guid__guid_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v38 + 512,
              v38 + 256,
              52,
              Timeout,
              v38,
              v38 + 256,
              v38 + 512,
              v38 + 528,
              35);
        }
        else
        {
          WPP_RECORDER_SF_SS_guid__guid_Dd(
            v38 + 512,
            v38 + 256,
            v9,
            53,
            Timeout,
            v38,
            v38 + 256,
            v38 + 512,
            v38 + 528,
            v6,
            v9);
        }
      }
      v23 = v5 + 616;
      if ( v5 != 0 )
      {
        v24 = v5 + 72;
      }
      else
      {
        v23 = 0;
        v24 = 0;
      }
      v25 = v4 + 616;
      if ( v4 != 0 )
      {
        v26 = v4 + 72;
      }
      else
      {
        v25 = 0;
        v26 = 0;
      }
      VmsEtwTracePortPolicyFailure(
        &VM_PORT_POLICY_FAILED_DEBUG,
        v24,
        v23,
        (char)&SwitchAndPortInitialized,
        v6,
        2,
        v26,
        v25,
        v24,
        v23);
      goto LABEL_59;
    }
    v22 = true;
  }
  if ( !v22 )
  {
    v27 = v5 + 616;
    if ( v5 != 0 )
    {
      v28 = v5 + 72;
    }
    else
    {
      v27 = 0;
      v28 = 0;
    }
    v29 = v4 + 616;
    if ( v4 != 0 )
    {
      v30 = v4 + 72;
    }
    else
    {
      v29 = 0;
      v30 = 0;
    }
    VmsEtwTracePortPolicySuccess(v30, v38 + 528, v29, 2, v30, v29, v28, v27);
  }
LABEL_59:
  LibIoctlFinalizeAndDeinitializeOperationEx(v44);
  v31 = v5 + 72;
  if ( v5 == 0 )
    v31 = 0;
  v32 = v4 + 616;
  if ( v4 != 0 )
  {
    v33 = v4 + 72;
  }
  else
  {
    v32 = 0;
    v33 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(v3, 1, 3, v33, 4, v32, 5, v31);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v45,
    (unsigned int)"VmsCdpPortPropertyGet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    1769,
    4,
    SwitchAndPortInitialized,
    1,
    0,
    0);
  return (unsigned int)SwitchAndPortInitialized;
}

// ==================== 0x140091088: VmsCdpPortPropertyGetSize ====================
__int64 __fastcall VmsCdpPortPropertyGetSize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v6; // edx

  v3 = *(_QWORD *)(a1 + 16);
  if ( (v3 & 1) != 0 || a3 != 0 )
  {
    if ( (v3 & 4) != 0 )
      return *(unsigned int *)(a1 + 28);
    else
      return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 96))(a2, a3);
  }
  else
  {
    if ( (v3 & 2) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        16,
        (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
        (__int64)&NewIrql);
      if ( (*(_BYTE *)(a1 + 16) & 2) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 104))(a2);
    if ( (*(_BYTE *)(a1 + 16) & 4) != 0 )
      return v6 * ((*(_DWORD *)(a1 + 28) + 7) & 0xFFFFFFF8);
    else
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 96))(a2, 0);
  }
}

// ==================== 0x140091134: VmsCdpPortPropertySet ====================
__int64 __fastcall VmsCdpPortPropertySet(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  const KIRQL *v5; // rdi
  __int64 v6; // r15
  char v7; // si
  char v8; // r14
  int v9; // eax
  int v10; // edx
  __int64 *v11; // r13
  int Record; // eax
  int v13; // edx
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // r14
  unsigned int v20; // r13d
  int PortPolicyHandler; // eax
  int v22; // edx
  int v23; // r9d
  int v24; // eax
  int *v25; // rdx
  __int64 v26; // rcx
  const KIRQL *v27; // rax
  const KIRQL *v28; // r9
  __int64 v30; // r9
  __int64 *v31; // r9
  __int64 *v32; // r10
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 *v41; // r14
  __int64 v42; // r11
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 *v46; // r14
  __int64 v47; // r11
  __int64 v48; // r10
  __int64 v49; // r8
  const KIRQL *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r10
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 *v56; // r14
  __int64 *v57; // rsi
  __int64 v58; // r11
  __int64 v59; // r10
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  int Timeout; // [rsp+28h] [rbp-99h]
  int Timeouta; // [rsp+28h] [rbp-99h]
  PLARGE_INTEGER Timeoutb; // [rsp+28h] [rbp-99h]
  PLARGE_INTEGER Timeoutc; // [rsp+28h] [rbp-99h]
  int v67; // [rsp+30h] [rbp-91h]
  __int64 v68; // [rsp+38h] [rbp-89h]
  int v69; // [rsp+48h] [rbp-79h]
  int SwitchAndPortInitialized; // [rsp+88h] [rbp-39h] BYREF
  __int64 v71; // [rsp+90h] [rbp-31h] BYREF
  int v72; // [rsp+98h] [rbp-29h] BYREF
  unsigned int v73; // [rsp+9Ch] [rbp-25h] BYREF
  unsigned int v74; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-19h] BYREF
  const KIRQL *v76; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-9h] BYREF
  unsigned int v78; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v79; // [rsp+C8h] [rbp+7h] BYREF
  int *v80; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v81; // [rsp+128h] [rbp+67h] BYREF
  __int64 v82; // [rsp+130h] [rbp+6Fh]
  _QWORD *v83; // [rsp+138h] [rbp+77h]
  char v84; // [rsp+140h] [rbp+7Fh]

  v83 = a3;
  v82 = a2;
  v81 = a1;
  v78 = 0;
  v74 = 0;
  v73 = 0;
  VmsWppTraceApi(
    (unsigned int)&v81,
    (unsigned int)"VmsCdpPortPropertySet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    1068,
    4,
    0,
    0,
    1,
    1);
  v4 = 0;
  v76 = nullptr;
  v77 = 0;
  v79 = 0;
  v80 = nullptr;
  v75 = 0;
  v5 = nullptr;
  v71 = 0;
  v6 = 0;
  v72 = 0;
  v7 = 0;
  v84 = 0;
  v8 = 0;
  LOBYTE(v82) = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v9 = LibIoctlInitializeOperation(a3, &v75);
  SwitchAndPortInitialized = v9;
  v11 = &VmsPolicyNullGuid;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 30, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v9);
    v7 = 10;
    goto LABEL_52;
  }
  Record = LibIoctlGetRecordEx(v75, v10, 0xCu, &v78, &v74, (int *)&v73, (__int64)&v71);
  SwitchAndPortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v13) = 2;
    v7 = 20;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 31, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, Record);
    goto LABEL_52;
  }
  if ( v74 < 0x228 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 32, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v74);
    SwitchAndPortInitialized = -1073741811;
    v71 = 0;
    v7 = 30;
    goto LABEL_67;
  }
  if ( !LibIoctlIsOutputRequested(v75)
    || (v16 = LibIoctlAddRecordEx(v15, 0xAu, 1u, 28, 0, &v80), SwitchAndPortInitialized = v16, v16 >= 0) )
  {
    v17 = *(_DWORD *)(v71 + 548);
    if ( v17 == 0 )
    {
      SwitchAndPortInitialized = -1073741811;
      v7 = 50;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v14, 20, 34, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
      goto LABEL_52;
    }
    v18 = 256;
    if ( *(_WORD *)(v71 + 546) < 0x100u )
    {
      SwitchAndPortInitialized = -1073741637;
      v7 = 60;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v18, 20, 35, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
      goto LABEL_52;
    }
    if ( v73 < v17 )
    {
      SwitchAndPortInitialized = -1073741811;
      v7 = 70;
      v8 = 1;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v18, 20, 36, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids);
      goto LABEL_52;
    }
    SwitchAndPortInitialized = VmsCdpGetSwitchAndPortInitialized(v71, &v77, &v76);
    if ( SwitchAndPortInitialized < 0 )
    {
      v5 = v76;
      v7 = 80;
      v4 = v77;
      goto LABEL_52;
    }
    if ( (v81 & 1) != 0 )
      WPP_RECORDER_SF_sddsSS_guid__guid_DDD(
        (unsigned int)"VmsCdpPortPropertySet",
        *(unsigned __int16 *)(v71 + 546),
        *(unsigned __int16 *)(v71 + 544),
        37,
        Timeout,
        v67,
        168,
        ((unsigned int)v81 >> 2) & 0x7F,
        (__int64)"VmsCdpPortPropertySet",
        v71,
        v71 + 256,
        v71 + 512,
        v71 + 528,
        *(_WORD *)(v71 + 544),
        *(_WORD *)(v71 + 546),
        *(_DWORD *)(v71 + 548));
    v19 = v71 + v74;
    v20 = *(_DWORD *)(v71 + 548);
    PortPolicyHandler = VmsCdpGetPortPolicyHandler((_QWORD *)(v71 + 512), &v79);
    v6 = v79;
    SwitchAndPortInitialized = PortPolicyHandler;
    if ( PortPolicyHandler != 0 )
    {
      if ( PortPolicyHandler != -1073741275 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v22,
          19,
          39,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        if ( SwitchAndPortInitialized != -1073741275 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = v76;
      v4 = v77;
      v30 = *(unsigned __int16 *)(v71 + 544);
      v73 = v20;
      v24 = VmsCdpCustomPropertySet(v77, v76, v71 + 512, v30, v71 + 528, v19, &v73);
      SwitchAndPortInitialized = v24;
      if ( v24 == -1073676268 || v24 == -1073676266 )
      {
        v6 = v79;
        v7 = 100;
        SwitchAndPortInitialized = -2147483643;
        goto LABEL_50;
      }
    }
    else
    {
      if ( v79 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v22,
          19,
          38,
          (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = v76;
      v4 = v77;
      v23 = *(unsigned __int16 *)(v71 + 544);
      v84 = 1;
      v24 = VmsCdpBuiltinPropertySet(v6, v77, (_DWORD)v76, v23, v71 + 528, v19, v20, (__int64)&v72);
      SwitchAndPortInitialized = v24;
      if ( v24 == -1073741789 )
      {
        SwitchAndPortInitialized = -2147483643;
        goto LABEL_28;
      }
    }
    if ( v24 >= 0 )
    {
      LOBYTE(v69) = v84;
      LOWORD(Timeouta) = *(_WORD *)(v71 + 546);
      SwitchAndPortInitialized = VmsOmPortPropertyStoreConfig(
                                   v4,
                                   v5,
                                   v71 + 512,
                                   *(unsigned __int16 *)(v71 + 544),
                                   Timeouta,
                                   v71 + 528,
                                   v19,
                                   v20,
                                   v69);
      v11 = &VmsPolicyNullGuid;
      if ( SwitchAndPortInitialized >= 0 )
      {
        v8 = 0;
        goto LABEL_52;
      }
      v7 = 120;
      goto LABEL_51;
    }
    v7 = 110;
LABEL_50:
    v11 = &VmsPolicyNullGuid;
LABEL_51:
    v8 = v82;
    goto LABEL_52;
  }
  if ( v16 != -1073741789 && v16 != -2147483643 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 33, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v16);
  }
  v80 = nullptr;
  v7 = 40;
  v8 = 1;
LABEL_52:
  if ( SwitchAndPortInitialized >= 0 )
  {
    v52 = v4 + 616;
    if ( v4 != 0 )
    {
      v53 = v4 + 72;
    }
    else
    {
      v52 = 0;
      v53 = 0;
    }
    v54 = (__int64)(v5 + 616);
    if ( v5 != nullptr )
    {
      v55 = (__int64)(v5 + 72);
    }
    else
    {
      v54 = 0;
      v55 = 0;
    }
    VmsEtwTracePortPolicySuccess(v71 + 528, v55, v54, 1, v55, v54, v53, v52);
    v56 = &VmsPolicyNullGuid;
    v57 = (__int64 *)(v71 + 528);
    if ( v71 != 0 )
      v56 = (__int64 *)(v71 + 512);
    else
      v57 = &VmsPolicyNullGuid;
    v58 = v4 + 616;
    if ( v4 != 0 )
    {
      v59 = v4 + 72;
    }
    else
    {
      v58 = 0;
      v59 = 0;
    }
    v60 = (__int64)(v5 + 616);
    if ( v5 != nullptr )
    {
      v61 = (__int64)(v5 + 72);
    }
    else
    {
      v60 = 0;
      v61 = 0;
    }
    if ( v4 != 0 )
      v62 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v62) = VmsIfrLog;
    WPP_RECORDER_SF_qZZqZZ_guid__guid_d(
      v62,
      v61,
      v60,
      42,
      (__int64)Timeoutc,
      (char)v5,
      v61,
      v60,
      v4,
      v59,
      v58,
      (__int64)v56,
      (__int64)v57,
      SwitchAndPortInitialized);
    goto LABEL_28;
  }
  if ( SwitchAndPortInitialized == -2147483643 )
    goto LABEL_28;
  if ( (v6 == 0 || (*(_BYTE *)(v6 + 16) & 0x10) != 0) && SwitchAndPortInitialized == -1073741285 )
  {
    v11 = &VmsPolicyNullGuid;
    if ( v8 != 0 )
    {
      v31 = &VmsPolicyNullGuid;
      v32 = &VmsPolicyNullGuid;
    }
    else
    {
      v32 = (__int64 *)(v71 + 528);
      v31 = (__int64 *)(v71 + 512);
    }
    v33 = v4 + 616;
    if ( v4 != 0 )
    {
      v34 = v4 + 72;
    }
    else
    {
      v33 = 0;
      v34 = 0;
    }
    v35 = (__int64)(v5 + 616);
    if ( v5 != nullptr )
    {
      v36 = (__int64)(v5 + 72);
    }
    else
    {
      v35 = 0;
      v36 = 0;
    }
    VmsEtwTracePortPolicyExtensionBlock(v35, v34, v33, 1, v36, v35, v34, v33, (__int64)v31, (__int64)v32);
    goto LABEL_72;
  }
LABEL_67:
  v37 = v4 + 616;
  if ( v4 != 0 )
  {
    v38 = v4 + 72;
  }
  else
  {
    v37 = 0;
    v38 = 0;
  }
  v39 = (__int64)(v5 + 616);
  if ( v5 != nullptr )
  {
    v40 = (__int64)(v5 + 72);
  }
  else
  {
    v39 = 0;
    v40 = 0;
  }
  VmsEtwTracePortPolicyFailure(
    &VM_PORT_POLICY_FAILED_SYSTEM,
    v38,
    v37,
    (char)&SwitchAndPortInitialized,
    v7,
    1,
    v40,
    v39,
    v38,
    v37);
LABEL_72:
  if ( SwitchAndPortInitialized == -1073741789 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v41 = (__int64 *)(v71 + 528);
      if ( v71 != 0 )
        v11 = (__int64 *)(v71 + 512);
      else
        v41 = &VmsPolicyNullGuid;
      v42 = v4 + 616;
      if ( v4 != 0 )
      {
        v43 = v4 + 72;
      }
      else
      {
        v42 = 0;
        v43 = 0;
      }
      v44 = (__int64)(v5 + 616);
      if ( v5 != nullptr )
      {
        v45 = (__int64)(v5 + 72);
      }
      else
      {
        v44 = 0;
        v45 = 0;
      }
      WPP_RECORDER_SF_qZZqZZ_guid__guid_DDd(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        40,
        (__int64)Timeoutb,
        (char)v5,
        v45,
        v44,
        v4,
        v43,
        v42,
        (__int64)v11,
        (__int64)v41,
        v7,
        v72,
        35);
    }
  }
  else
  {
    v46 = (__int64 *)(v71 + 528);
    if ( v71 != 0 )
      v11 = (__int64 *)(v71 + 512);
    else
      v46 = &VmsPolicyNullGuid;
    v47 = v4 + 616;
    if ( v4 != 0 )
    {
      v48 = v4 + 72;
    }
    else
    {
      v47 = 0;
      v48 = 0;
    }
    v49 = (__int64)(v5 + 616);
    if ( v5 != nullptr )
    {
      v50 = v5 + 72;
    }
    else
    {
      v49 = 0;
      v50 = nullptr;
    }
    if ( v4 != 0 )
      v51 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v51) = VmsIfrLog;
    v68 = (__int64)v50;
    LOBYTE(v50) = 2;
    WPP_RECORDER_SF_qZZqZZ_guid__guid_DDd(
      v51,
      (_DWORD)v50,
      20,
      41,
      (__int64)Timeoutb,
      (char)v5,
      v68,
      v49,
      v4,
      v48,
      v47,
      (__int64)v11,
      (__int64)v46,
      v7,
      v72,
      SwitchAndPortInitialized);
  }
LABEL_28:
  v25 = v80;
  if ( v80 != nullptr )
  {
    *v80 = SwitchAndPortInitialized;
    *((_WORD *)v25 + 10) = 145;
    *(GUID *)(v25 + 1) = MICROSOFT_VMSWITCH_PROVIDER;
    v25[6] = v72;
    SwitchAndPortInitialized = 0;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v75);
  v26 = v4 + 72;
  if ( v4 == 0 )
    v26 = 0;
  v27 = v5 + 616;
  if ( v5 != nullptr )
  {
    v28 = v5 + 72;
  }
  else
  {
    v27 = nullptr;
    v28 = nullptr;
  }
  ExecMonitorOperationContextInfoUpdate(v83, 1, 3, v28, 4, v27, 5, v26);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v5 != nullptr )
    VmsOmpObjectDereference(v5, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v81,
    (unsigned int)"VmsCdpPortPropertySet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlportpolicy.c",
    1444,
    4,
    SwitchAndPortInitialized,
    1,
    0,
    0);
  return (unsigned int)SwitchAndPortInitialized;
}

// ==================== 0x14009a20c: VmsCdpDeleteMiniportNic ====================
__int64 __fastcall VmsCdpDeleteMiniportNic(__int64 a1, __int64 a2, IRP *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edi
  char v6; // r15
  int v7; // r12d
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  int Record; // eax
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int128 v28; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[256]; // [rsp+A0h] [rbp-60h] BYREF

  v27 = a1;
  v25 = 0;
  v22 = 0;
  v23 = 0;
  v28 = 0;
  memset(v29, 0, 0xFEu);
  v24[0] = 16646144;
  v24[1] = v29;
  VmsWppTraceApi(
    (unsigned int)&v27,
    (unsigned int)"VmsCdpDeleteMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5544,
    4,
    0,
    0,
    1,
    1);
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v26 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart | 0x2000;
  v8 = LibIoctlInitializeOperation(a3, &v26);
  v21 = v8;
  if ( v8 < 0 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 203, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v8);
    v5 = 1;
LABEL_3:
    v11 = v21;
    goto LABEL_17;
  }
  Record = LibIoctlGetRecordEx(v26, v9, 0x51u, &v25, &v22, nullptr, (__int64)&v23);
  v21 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 204, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, Record);
    v5 = 5;
    goto LABEL_3;
  }
  if ( v22 < 0x100 )
  {
    v21 = 0xC000000D;
    WPP_RECORDER_SF_DDd(VmsIfrLog, v13, 20, 205, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v22, 0, 13);
    v5 = 10;
    v23 = 0;
    goto LABEL_3;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v28, v23, 256) != 0 )
  {
    v11 = -1073741811;
    v5 = 20;
    v21 = 0xC000000D;
    goto LABEL_20;
  }
  v21 = VmsUtilUpcaseUnicodeString(v24, &v28);
  v11 = v21;
  if ( v21 != 0 )
  {
    v5 = 25;
  }
  else
  {
    v6 = 1;
    if ( (v27 & 1) != 0 )
      WPP_RECORDER_SF_sddsS(
        (unsigned int)"VmsCdpDeleteMiniportNic",
        v10,
        v14,
        206,
        (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
        241,
        ((unsigned int)v27 >> 2) & 0x7F,
        (__int64)"VmsCdpDeleteMiniportNic",
        v23);
    a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v15 = VmsMpNicDelete(v24, &VmsCdpObjectDeleted, a3);
    v21 = v15;
    if ( v15 != 0 )
    {
      a3->IoStatus.Information = 0;
      a3->IoStatus.Status = v15;
      IofCompleteRequest(a3, 0);
      v5 = 30;
    }
    v11 = 259;
    v21 = 259;
  }
LABEL_17:
  if ( v11 == 0 || v11 == 259 || v5 == 30 )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_ZDDd(v11, v10, 4, 207, v20, (__int64)v24, v5, v7, v11);
    goto LABEL_22;
  }
LABEL_20:
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_ZDDd(v11, v10, 20, 208, v20, (unsigned __int64)v24 & -(__int64)(v6 != 0), v5, v7, v11);
  VmsEtwTraceNicOperationFailure(
    v17,
    v16,
    v18,
    &v21,
    v5,
    8,
    (unsigned __int64)v24 & -(__int64)(v6 != 0),
    0,
    &VmsPolicyNullGuid);
LABEL_22:
  ExecMonitorOperationContextInfoUpdate(a3, 1, 1, (unsigned __int64)v24 & -(__int64)(v6 != 0), 0, 0, 0, 0);
  LibIoctlDeinitializeOperation(v26);
  VmsWppTraceApi(
    (unsigned int)&v27,
    (unsigned int)"VmsCdpDeleteMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5692,
    4,
    v21,
    1,
    0,
    0);
  return v21;
}

// ==================== 0x14009a610: VmsCdpDisableLWMiniportNic ====================
__int64 __fastcall VmsCdpDisableLWMiniportNic(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v5; // edi
  char v6; // si
  int v7; // r14d
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  int Record; // eax
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // r8d
  int v19; // [rsp+20h] [rbp-E0h]
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v27; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[256]; // [rsp+A0h] [rbp-60h] BYREF

  v25 = a1;
  v23 = 0;
  v21 = 0;
  v22 = 0;
  v27 = 0;
  memset(v28, 0, 0xFEu);
  v26[0] = 16646144;
  v26[1] = v28;
  VmsWppTraceApi(
    (unsigned int)&v25,
    (unsigned int)"VmsCdpDisableLWMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5905,
    4,
    0,
    0,
    1,
    1);
  v4 = a3[23];
  v24 = 0;
  v5 = 0;
  v6 = 0;
  v7 = *(_DWORD *)(v4 + 24) | 0x2000;
  v8 = LibIoctlInitializeOperation(a3, &v24);
  v20 = v8;
  if ( v8 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v24, v9, 0x51u, &v23, &v21, nullptr, (__int64)&v22);
    v20 = Record;
    if ( Record >= 0 )
    {
      if ( v21 >= 0x100 )
      {
        if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v27, v22, 256) != 0 )
        {
          v20 = 0xC000000D;
          v5 = 40;
          goto LABEL_9;
        }
        v20 = VmsUtilUpcaseUnicodeString(v26, &v27);
        if ( v20 != 0 )
        {
          v5 = 50;
        }
        else
        {
          v6 = 1;
          if ( (v25 & 1) != 0 )
            WPP_RECORDER_SF_sddsS(
              (unsigned int)"VmsCdpDisableLWMiniportNic",
              v10,
              v18,
              218,
              (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
              (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
              90,
              ((unsigned int)v25 >> 2) & 0x7F,
              (__int64)"VmsCdpDisableLWMiniportNic",
              v22);
          v20 = VmsMpNicDisableLW(&v27);
        }
      }
      else
      {
        v20 = 0xC000000D;
        WPP_RECORDER_SF_DDd(
          VmsIfrLog,
          v13,
          20,
          217,
          (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
          v21,
          0,
          13);
        v5 = 30;
        v22 = 0;
      }
    }
    else
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 216, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, Record);
      v5 = 20;
    }
  }
  else
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 215, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v8);
    v5 = 10;
  }
  if ( v20 == 0 )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_ZDDd(v11, v10, 4, 219, v19, (__int64)v26, v5, v7, 0);
    goto LABEL_10;
  }
LABEL_9:
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_ZDDd(v11, v10, 20, 220, v19, (unsigned __int64)v26 & -(__int64)(v6 != 0), v5, v7, v20);
  VmsEtwTraceNicOperationFailure(
    v15,
    v14,
    v16,
    &v20,
    v5,
    24,
    (unsigned __int64)v26 & -(__int64)(v6 != 0),
    0,
    &VmsPolicyNullGuid);
LABEL_10:
  ExecMonitorOperationContextInfoUpdate(a3, 1, 1, (unsigned __int64)v26 & -(__int64)(v6 != 0), 0, 0, 0, 0);
  LibIoctlDeinitializeOperation(v24);
  VmsWppTraceApi(
    (unsigned int)&v25,
    (unsigned int)"VmsCdpDisableLWMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    6031,
    4,
    v20,
    1,
    0,
    0);
  return v20;
}

// ==================== 0x14009a9cc: VmsCdpEnableLWMiniportNic ====================
__int64 __fastcall VmsCdpEnableLWMiniportNic(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v5; // edi
  char v6; // si
  int v7; // r14d
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  int Record; // eax
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // r8d
  int v19; // [rsp+20h] [rbp-E0h]
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v27; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[256]; // [rsp+A0h] [rbp-60h] BYREF

  v25 = a1;
  v23 = 0;
  v21 = 0;
  v22 = 0;
  v27 = 0;
  memset(v28, 0, 0xFEu);
  v26[0] = 16646144;
  v26[1] = v28;
  VmsWppTraceApi(
    (unsigned int)&v25,
    (unsigned int)"VmsCdpEnableLWMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5737,
    4,
    0,
    0,
    1,
    1);
  v4 = a3[23];
  v24 = 0;
  v5 = 0;
  v6 = 0;
  v7 = *(_DWORD *)(v4 + 24) | 0x2000;
  v8 = LibIoctlInitializeOperation(a3, &v24);
  v20 = v8;
  if ( v8 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v24, v9, 0x51u, &v23, &v21, nullptr, (__int64)&v22);
    v20 = Record;
    if ( Record >= 0 )
    {
      if ( v21 >= 0x100 )
      {
        if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v27, v22, 256) != 0 )
        {
          v20 = 0xC000000D;
          v5 = 40;
          goto LABEL_9;
        }
        v20 = VmsUtilUpcaseUnicodeString(v26, &v27);
        if ( v20 != 0 )
        {
          v5 = 50;
        }
        else
        {
          v6 = 1;
          if ( (v25 & 1) != 0 )
            WPP_RECORDER_SF_sddsS(
              (unsigned int)"VmsCdpEnableLWMiniportNic",
              v10,
              v18,
              212,
              (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
              (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
              178,
              ((unsigned int)v25 >> 2) & 0x7F,
              (__int64)"VmsCdpEnableLWMiniportNic",
              v22);
          v20 = VmsMpNicEnableLW(&v27);
        }
      }
      else
      {
        v20 = 0xC000000D;
        WPP_RECORDER_SF_DDd(
          VmsIfrLog,
          v13,
          20,
          211,
          (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
          v21,
          0,
          13);
        v5 = 30;
        v22 = 0;
      }
    }
    else
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 210, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, Record);
      v5 = 20;
    }
  }
  else
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 209, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v8);
    v5 = 10;
  }
  if ( v20 == 0 )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_ZDd(VmsIfrLog, v10, 4, 213, v19, (__int64)v26, v7, 0);
    goto LABEL_10;
  }
LABEL_9:
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_ZDDd(v11, v10, 20, 214, v19, (unsigned __int64)v26 & -(__int64)(v6 != 0), v5, v7, v20);
  VmsEtwTraceNicOperationFailure(
    v15,
    v14,
    v16,
    &v20,
    v5,
    23,
    (unsigned __int64)v26 & -(__int64)(v6 != 0),
    0,
    &VmsPolicyNullGuid);
LABEL_10:
  ExecMonitorOperationContextInfoUpdate(a3, 1, 1, (unsigned __int64)v26 & -(__int64)(v6 != 0), 0, 0, 0, 0);
  LibIoctlDeinitializeOperation(v24);
  VmsWppTraceApi(
    (unsigned int)&v25,
    (unsigned int)"VmsCdpEnableLWMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5861,
    4,
    v20,
    1,
    0,
    0);
  return v20;
}

// ==================== 0x14009b71c: VmsCdpInitMiniportNic ====================
__int64 __fastcall VmsCdpInitMiniportNic(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  char v5; // si
  char v6; // r14
  int v7; // edi
  int v8; // eax
  int v9; // edx
  __int64 v10; // r8
  int v11; // ebx
  int v12; // r10d
  int Record; // eax
  int v14; // edx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // edx
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+30h] [rbp-D0h]
  int v22; // [rsp+40h] [rbp-C0h]
  unsigned int inited; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v30[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v33[256]; // [rsp+E0h] [rbp-20h] BYREF

  v28 = a1;
  v26 = 0;
  v25 = 0;
  v29 = 0;
  v31 = 0;
  v32 = 0;
  memset(v33, 0, 0xFEu);
  v30[0] = 16646144;
  v30[1] = v33;
  VmsWppTraceApi(
    (unsigned int)&v28,
    (unsigned int)"VmsCdpInitMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5292,
    4,
    0,
    0,
    1,
    1);
  v4 = a3[23];
  v27 = 0;
  v5 = 0;
  v6 = 0;
  v7 = *(_DWORD *)(v4 + 24) | 0x2000;
  v24 = 0;
  v8 = LibIoctlInitializeOperation(a3, &v27);
  inited = v8;
  if ( v8 < 0 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 196, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v8);
    v11 = 1;
LABEL_3:
    v12 = inited;
LABEL_29:
    v15 = v24;
    goto LABEL_30;
  }
  Record = LibIoctlGetRecordEx(v27, v9, 0x50u, &v26, &v25, nullptr, (__int64)&v24);
  inited = Record;
  if ( Record < 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 197, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, Record);
    v11 = 5;
    goto LABEL_3;
  }
  if ( v25 >= 0x408 )
  {
    if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v29, v24, 256) != 0 )
    {
      v11 = 20;
    }
    else
    {
      v5 = 1;
      inited = VmsUtilUpcaseUnicodeString(v30, &v29);
      v12 = inited;
      if ( inited != 0 )
      {
        v11 = 25;
        goto LABEL_29;
      }
      if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v31, v24 + 256, 512) != 0 )
      {
        v11 = 30;
      }
      else
      {
        v6 = 1;
        inited = VmsUtilInitUnicodeStringSafe(&v32, v24 + 768, 256);
        if ( inited == 0 )
        {
          v17 = (unsigned __int16)v29;
          v16 = 0;
          LOWORD(v17) = (unsigned __int16)v29 >> 1;
          while ( (unsigned __int16)v16 < (unsigned __int16)v17 )
          {
            if ( *(_WORD *)(*((_QWORD *)&v29 + 1) + 2LL * (unsigned __int16)v16) == 92 )
            {
              inited = 0xC000000D;
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_Zd(
                VmsIfrLog,
                v17,
                20,
                199,
                (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
                (__int64)&v29,
                13);
              v11 = 45;
              goto LABEL_3;
            }
            LOWORD(v16) = v16 + 1;
          }
          if ( (v28 & 1) != 0 )
          {
            LOBYTE(v16) = *(_BYTE *)(v24 + 1030);
            WPP_RECORDER_SF_sddsSSS_MAC_c(
              v16,
              v24 + 1024,
              v24 + 768,
              v24 + 256,
              v19,
              v20,
              v21,
              ((unsigned int)v28 >> 2) & 0x7F,
              v22,
              v24,
              v24 + 256,
              v24 + 768,
              v24 + 1024,
              v16);
          }
          if ( v7 == 2236572 || (LOBYTE(v16) = 0, v7 == 2241820) )
            LOBYTE(v16) = 1;
          v19 = v24 + 1024;
          v12 = VmsMpNicCreate(v16, v30, &v29, &v31);
          inited = v12;
          v11 = 0;
          if ( v12 != 0 )
            v11 = 50;
          goto LABEL_29;
        }
        v11 = 40;
      }
    }
    v15 = v24;
    LOBYTE(v12) = 13;
    inited = 0xC000000D;
    goto LABEL_32;
  }
  inited = 0xC000000D;
  WPP_RECORDER_SF_DDd(VmsIfrLog, v14, 20, 198, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v25, 8, 13);
  v12 = -1073741811;
  v15 = 0;
  v11 = 10;
  v24 = 0;
LABEL_30:
  if ( (int)(v12 + 0x80000000) < 0 || v12 == -1073741800 )
  {
    WPP_RECORDER_SF_ZZ_MAC_lZDDd(
      v15 + 1024,
      (unsigned int)&v32,
      v10,
      v15,
      v19,
      (__int64)&v29,
      (__int64)&v31,
      v15 + 1024,
      *(_BYTE *)(v15 + 1030),
      (__int64)&v32,
      v7,
      v11,
      v12);
    goto LABEL_36;
  }
LABEL_32:
  if ( v15 != 0 )
    WPP_RECORDER_SF_SSS_MAC_lDDd(
      v15 + 1024,
      v15 + 768,
      v15 + 256,
      v15,
      v19,
      v15,
      v15 + 256,
      v15 + 768,
      v15 + 1024,
      *(_BYTE *)(v15 + 1030),
      v11,
      v7,
      v12);
  VmsEtwTraceNicOperationFailure(
    (unsigned __int64)v30 & -(__int64)(v5 != 0),
    (unsigned __int64)&v31 & -(__int64)(v6 != 0),
    v10,
    &inited,
    v11,
    6,
    (unsigned __int64)v30 & -(__int64)(v5 != 0),
    (unsigned __int64)&v31 & -(__int64)(v6 != 0),
    &VmsPolicyNullGuid);
LABEL_36:
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    1,
    (unsigned __int64)v30 & -(__int64)(v5 != 0),
    2,
    (unsigned __int64)&v31 & -(__int64)(v6 != 0),
    0,
    0);
  LibIoctlDeinitializeOperation(v27);
  VmsWppTraceApi(
    (unsigned int)&v28,
    (unsigned int)"VmsCdpInitMiniportNic",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
    5500,
    4,
    inited,
    1,
    0,
    0);
  return inited;
}

// ==================== 0x1400af9a0: VmsCdpFindPortBySwitchName ====================
__int64 __fastcall VmsCdpFindPortBySwitchName(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rbx
  const KIRQL *v7; // rsi
  __int64 result; // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // edi
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  const KIRQL *v18; // rsi
  unsigned int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  const KIRQL *v21; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v24[256]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[256]; // [rsp+190h] [rbp+90h] BYREF

  v21 = nullptr;
  v6 = 0;
  v20 = 0;
  v7 = nullptr;
  memset(v24, 0, 0xFEu);
  v22[0] = 16646144;
  v22[1] = v24;
  memset(v25, 0, 0xFEu);
  v23[0] = 16646144;
  v23[1] = v25;
  result = VmsUtilUpcaseUnicodeString(v22, a1);
  v19 = result;
  if ( (_DWORD)result != 0 )
  {
    v12 = 5;
LABEL_9:
    v13 = result;
    if ( (int)result >= 0 )
      goto LABEL_17;
    goto LABEL_10;
  }
  if ( (unsigned int)VmsOmFindSwitchInitialized((__int64)v22, 0, &v20) == 0 )
  {
    result = VmsUtilUpcaseUnicodeString(v23, a2);
    v6 = v20;
    v19 = result;
    if ( (_DWORD)result != 0 )
    {
      v12 = 15;
    }
    else
    {
      result = VmsOmFindPortInitialized(v20, (__int64)v23, 6, &v21);
      v19 = result;
      if ( (_DWORD)result == 0 )
      {
        *a3 = v21;
        result = 0;
        v19 = 0;
        goto LABEL_17;
      }
      v7 = v21;
      v12 = 20;
    }
    goto LABEL_9;
  }
  v6 = v20;
  v19 = 0xC000003A;
  v12 = 10;
LABEL_10:
  WPP_RECORDER_SF_ZZqDd(v13, v9, v10, v11);
  v17 = v6 + 616;
  if ( v6 == 0 )
    v17 = 0;
  if ( v7 != nullptr )
    v18 = v7 + 616;
  else
    v18 = nullptr;
  VmsEtwTracePortOperationFailure(v15, v14, v16, &v19, v12, 19, v23, v18, v22, v17);
  result = v19;
LABEL_17:
  if ( v6 != 0 )
  {
    VmsOmpObjectDereference(v6, 0);
    return v19;
  }
  return result;
}

// ==================== 0x1400afba0: VmsCdpPortCreate ====================
__int64 __fastcall VmsCdpPortCreate(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v4; // r12
  __int64 v5; // r13
  int v6; // esi
  char v7; // di
  int v8; // edx
  int v9; // ebx
  int Record; // eax
  int v11; // edx
  __int64 v12; // r11
  __int16 v13; // r14
  __int64 v14; // rdx
  PNDIS_RW_LOCK_EX *v15; // rcx
  PNDIS_RW_LOCK_EX *v16; // r14
  char v17; // r15
  int v18; // edx
  int v19; // r9d
  PNDIS_RW_LOCK_EX *v20; // rax
  int v22; // [rsp+20h] [rbp-120h]
  int v23; // [rsp+20h] [rbp-120h]
  int v24; // [rsp+28h] [rbp-118h]
  int v25; // [rsp+30h] [rbp-110h]
  int v26; // [rsp+40h] [rbp-100h]
  int v27; // [rsp+60h] [rbp-E0h]
  PNDIS_RW_LOCK_EX *v28; // [rsp+C0h] [rbp-80h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-78h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+D0h] [rbp-70h] BYREF
  struct _LOCK_STATE_EX v31; // [rsp+D4h] [rbp-6Ch] BYREF
  unsigned int v32; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v33; // [rsp+DCh] [rbp-64h] BYREF
  const void *v34[2]; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-48h] BYREF
  UNICODE_STRING v37; // [rsp+100h] [rbp-40h] BYREF
  UNICODE_STRING v38; // [rsp+110h] [rbp-30h] BYREF
  UNICODE_STRING v39; // [rsp+120h] [rbp-20h] BYREF
  _QWORD *v40; // [rsp+130h] [rbp-10h]
  __int128 v41; // [rsp+138h] [rbp-8h] BYREF
  _BYTE v42[256]; // [rsp+150h] [rbp+10h] BYREF
  _BYTE v43[256]; // [rsp+250h] [rbp+110h] BYREF

  v36 = a1;
  v40 = a3;
  v31.OldIrql = 0u;
  v31.LockState = 0u;
  v31.Flags = 0;
  v4 = 0;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  memset(v42, 0, 0xFEu);
  v34[0] = (const void *)16646144;
  v34[1] = v42;
  memset(v43, 0, 0xFEu);
  *(_QWORD *)&v37.Length = 16646144;
  v37.Buffer = (wchar_t *)v43;
  VmsWppTraceApi(
    (unsigned int)&v36,
    (unsigned int)"VmsCdpPortCreate",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    83,
    4,
    0,
    0,
    1,
    1);
  v5 = a3[23];
  v33 = 0;
  v28 = nullptr;
  v6 = 0;
  v32 = 0;
  v7 = 0;
  v35 = 0;
  v29 = 0;
  v9 = LibIoctlInitializeOperation(a3, &v35);
  if ( v9 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v35, v8, 3u, &v32, &v33, nullptr, (__int64)&v29);
    v9 = Record;
    if ( Record >= 0 )
    {
      if ( v33 < 0x41C || (v11 = v29, (unsigned __int16)*(_DWORD *)(v29 + 1024) == 6) || v32 >= 2 && v33 < 0x41D )
      {
        v9 = -1073741811;
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 11, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, 13);
        v29 = 0;
        v7 = 20;
      }
      else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v38, v29 + 256, 256) != 0 )
      {
        v9 = -1073741811;
        v7 = 30;
      }
      else
      {
        v9 = VmsUtilUpcaseUnicodeString(&v37, &v38);
        if ( v9 != 0 )
        {
          v7 = 40;
        }
        else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v41, v29, 256) != 0 )
        {
          v9 = -1073741811;
          v7 = 50;
        }
        else
        {
          v9 = VmsUtilUpcaseUnicodeString(v34, &v41);
          if ( v9 != 0 )
          {
            v7 = 60;
          }
          else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v39, v29 + 512, 512) != 0 )
          {
            v9 = -1073741811;
            v7 = 70;
          }
          else
          {
            v12 = v29;
            v4 = 1;
            if ( *(_BYTE *)(v29 + 1040) != 0 )
            {
              *(_WORD *)(v29 + 1026) |= 4u;
              v12 = v29;
            }
            v13 = *(_WORD *)(*(_QWORD *)(v5 + 48) + 88LL);
            if ( (v32 == 1 || v32 >= 2 && *(_BYTE *)(v12 + 1052) == 0) && (*(_DWORD *)(v12 + 1024) & 0x10000) == 0 )
              v6 = 1;
            if ( (v36 & 1) != 0 )
            {
              WPP_RECORDER_SF_sddsSSSDDDDDcccDdc(
                *(_DWORD *)(v12 + 1028),
                (unsigned __int16)*(_DWORD *)(v12 + 1024),
                v12 + 512,
                v12 + 256,
                v22,
                v24,
                v25,
                ((unsigned int)v36 >> 2) & 0x7F,
                v26,
                v12,
                v12 + 256,
                v12 + 512,
                *(_DWORD *)(v12 + 1024),
                *(_WORD *)(v12 + 1026),
                *(_DWORD *)(v12 + 1028),
                *(_DWORD *)(v12 + 1032),
                *(_DWORD *)(v12 + 1036),
                *(_BYTE *)(v12 + 1040),
                *(_BYTE *)(v12 + 1041),
                *(_BYTE *)(v12 + 1042),
                *(_DWORD *)(v12 + 1044),
                *(_DWORD *)(v12 + 1048),
                *(_BYTE *)(v12 + 1052));
              v12 = v29;
            }
            v9 = VmsOmPortCreate(
                   v34,
                   &v37,
                   &v38,
                   &v39,
                   *(_DWORD *)(v12 + 1024),
                   *(_DWORD *)(v12 + 1028),
                   *(_DWORD *)(v12 + 1032),
                   v6,
                   *(_DWORD *)(v12 + 1036),
                   *(_DWORD *)(v12 + 1048),
                   (char **)&v28);
            if ( v9 != 0 )
            {
              v7 = 80;
            }
            else if ( v13 != 0 )
            {
              VmsOmObjectLockExclusive(v28, &v31, 0);
              v15 = v28;
              if ( *((_BYTE *)v28 + 1228) != 0 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v14,
                  19,
                  13,
                  (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                  (__int64)&NewIrql);
                v15 = v28;
                if ( *((_BYTE *)v28 + 1228) != 0 )
                {
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
                  v15 = v28;
                }
              }
              LOBYTE(v14) = 6;
              VmsOmpObjectReference(v15, v14);
              v16 = v28;
              LockState.OldIrql = 0u;
              LockState.LockState = 0u;
              LockState.Flags = 0;
              v17 = 1;
              VmsOmObjectLockShared(v28, &LockState, 0);
              if ( *((_DWORD *)v16 + 17) == 2 )
                v17 = 0;
              else
                _InterlockedIncrement((volatile signed __int32 *)v16 + 306);
              NdisReleaseRWLock(v16[7], &LockState);
              NdisReleaseRWLock(v28[7], &v31);
              if ( v17 != 0 )
              {
                *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL) = v28;
              }
              else
              {
                v9 = -1073741738;
                LOBYTE(v18) = 2;
                WPP_RECORDER_SF_d(VmsIfrLog, v18, 20, 14, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, 86);
                v7 = 90;
              }
            }
          }
        }
      }
    }
    else
    {
      v7 = 10;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 10, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    }
  }
  ExecMonitorOperationContextInfoUpdate(
    v40,
    1,
    5,
    (unsigned __int64)v34 & -(__int64)(LOWORD(v34[0]) != 0),
    3,
    (unsigned __int64)&v37 & -(__int64)(v37.Length != 0),
    4,
    (unsigned __int64)&v39 & -(__int64)(v4 != 0));
  v20 = v28;
  if ( v28 != nullptr )
  {
    VmsOmpObjectDereference(v28, 0);
    v20 = v28;
  }
  if ( v9 < 0 )
  {
    if ( v29 != 0 )
    {
      WPP_RECORDER_SF_SSSDDDDDDDDd(
        (unsigned __int16)*(_DWORD *)(v29 + 1024),
        *(unsigned __int16 *)(v29 + 1026),
        v29 + 512,
        v29 + 256,
        v23,
        v29 + 256,
        v29 + 512,
        v29,
        *(_DWORD *)(v29 + 1024),
        *(_WORD *)(v29 + 1026),
        *(_DWORD *)(v29 + 1028),
        *(_DWORD *)(v29 + 1032),
        v27,
        *(_DWORD *)(v29 + 1036),
        *(_DWORD *)(v29 + 1048),
        v7,
        v9);
      v20 = v28;
    }
    if ( v20 != nullptr )
    {
      VmsOmPortDelete(v34, (const void **)&v38, 0, 0);
      v28 = nullptr;
    }
  }
  else
  {
    WPP_RECORDER_SF_ZZZDDDDDDDd(
      v29,
      (unsigned __int16)*(_DWORD *)(v29 + 1024),
      *(unsigned __int16 *)(v29 + 1026),
      v19,
      v23,
      (__int64)v34,
      (__int64)&v38,
      (__int64)&v39,
      *(_DWORD *)(v29 + 1024),
      *(_WORD *)(v29 + 1026),
      *(_DWORD *)(v29 + 1028),
      *(_DWORD *)(v29 + 1032),
      v27,
      *(_DWORD *)(v29 + 1036),
      *(_DWORD *)(v29 + 1048),
      v9);
  }
  LibIoctlDeinitializeOperation(v35);
  VmsWppTraceApi(
    (unsigned int)&v36,
    (unsigned int)"VmsCdpPortCreate",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    343,
    4,
    v9,
    1,
    0,
    0);
  return (unsigned int)v9;
}

// ==================== 0x1400b02b0: VmsCdpPortDelete ====================
__int64 __fastcall VmsCdpPortDelete(__int64 a1, __int64 a2, IRP *a3)
{
  int v4; // eax
  int v5; // edx
  int v6; // ebx
  char v7; // al
  int Record; // eax
  int v9; // edx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rdx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-98h] BYREF
  const void *v19[2]; // [rsp+70h] [rbp-90h] BYREF
  const void *v20[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[256]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v27[256]; // [rsp+1D0h] [rbp+D0h] BYREF

  v23 = a1;
  v21 = 0;
  v18 = 0;
  v24 = 0;
  v25 = 0;
  memset(v26, 0, 0xFEu);
  v20[0] = (const void *)16646144;
  v20[1] = v26;
  memset(v27, 0, 0xFEu);
  v19[0] = (const void *)16646144;
  v19[1] = v27;
  VmsWppTraceApi(
    (unsigned int)&v23,
    (unsigned int)"VmsCdpPortDelete",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    386,
    4,
    0,
    0,
    1,
    1);
  v22 = 0;
  v17 = 0;
  v4 = LibIoctlInitializeOperation(a3, &v22);
  v6 = v4;
  if ( v4 < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 17, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v4);
    v7 = 10;
    goto LABEL_16;
  }
  Record = LibIoctlGetRecordEx(v22, v5, 6u, &v21, &v18, nullptr, (__int64)&v17);
  v6 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 18, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v7 = 20;
    goto LABEL_16;
  }
  if ( v18 < 0x200 )
  {
    v6 = -1073741811;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 19, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, 13);
    v10 = 0;
    v7 = 30;
    v17 = 0;
LABEL_17:
    v13 = 0;
    goto LABEL_18;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v24, v17 + 256, 256) != 0 )
  {
    v6 = -1073741811;
    v7 = 40;
    goto LABEL_16;
  }
  v6 = VmsUtilUpcaseUnicodeString(v19, &v24);
  if ( v6 != 0 )
  {
    v7 = 50;
  }
  else
  {
    if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v25, v17, 256) != 0 )
    {
      v6 = -1073741811;
      v7 = 60;
      goto LABEL_16;
    }
    v6 = VmsUtilUpcaseUnicodeString(v20, &v25);
    if ( v6 == 0 )
    {
      if ( (v23 & 1) != 0 )
        WPP_RECORDER_SF_sddsSS(
          v17 + 256,
          v17,
          v12,
          20,
          (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
          (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
          213,
          ((unsigned int)v23 >> 2) & 0x7F,
          (__int64)"VmsCdpPortDelete",
          v17,
          v17 + 256);
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v14 = VmsOmPortDelete(v20, v19, (__int64)&VmsCdpObjectDeleted, (__int64)a3);
      if ( v14 != 0 )
      {
        a3->IoStatus.Information = 0;
        a3->IoStatus.Status = v14;
        IofCompleteRequest(a3, 0);
      }
      v6 = 259;
      goto LABEL_24;
    }
    v7 = 70;
  }
  if ( v6 >= 0 )
  {
LABEL_24:
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_ZZd(
      VmsIfrLog,
      v11,
      4,
      21,
      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
      (__int64)v20,
      (__int64)v19,
      v6);
    goto LABEL_25;
  }
LABEL_16:
  v10 = v17;
  v13 = v17 + 256;
  if ( v17 == 0 )
    goto LABEL_17;
LABEL_18:
  v16 = v13;
  LOBYTE(v13) = 2;
  WPP_RECORDER_SF_SSDd(
    VmsIfrLog,
    v13,
    20,
    22,
    (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
    v10,
    v16,
    v7,
    v6);
LABEL_25:
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    5,
    (unsigned __int64)v20 & -(__int64)(LOWORD(v20[0]) != 0),
    3,
    (unsigned __int64)v19 & -(__int64)(LOWORD(v19[0]) != 0),
    0,
    0);
  LibIoctlDeinitializeOperation(v22);
  VmsWppTraceApi(
    (unsigned int)&v23,
    (unsigned int)"VmsCdpPortDelete",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    521,
    4,
    v6,
    1,
    0,
    0);
  return (unsigned int)v6;
}

// ==================== 0x1400b06e0: VmsCdpPortEnumLearnedMac ====================
__int64 __fastcall VmsCdpPortEnumLearnedMac(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // edx
  int Record; // eax
  int v10; // edx
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // r15
  int v15; // eax
  int v16; // edx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // r13
  int i; // eax
  int v21; // eax
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // [rsp+0h] [rbp-368h] BYREF
  int SwitchUnsafe; // [rsp+70h] [rbp-2F8h]
  int v26; // [rsp+74h] [rbp-2F4h]
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp-2F0h] BYREF
  struct _LOCK_STATE_EX v28; // [rsp+7Ch] [rbp-2ECh] BYREF
  struct _LOCK_STATE_EX v29; // [rsp+80h] [rbp-2E8h] BYREF
  __int64 v30; // [rsp+88h] [rbp-2E0h] BYREF
  unsigned int v31; // [rsp+90h] [rbp-2D8h] BYREF
  __int64 v32; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-2C0h] BYREF
  __int16 v35; // [rsp+B0h] [rbp-2B8h]
  unsigned int v36; // [rsp+B8h] [rbp-2B0h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-2A8h] BYREF
  __int64 *v38; // [rsp+C8h] [rbp-2A0h]
  __int64 v39; // [rsp+D0h] [rbp-298h] BYREF
  const void *v40[2]; // [rsp+D8h] [rbp-290h] BYREF
  const void *v41[2]; // [rsp+E8h] [rbp-280h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-270h] BYREF
  __int128 v43; // [rsp+100h] [rbp-268h] BYREF
  __int64 v44; // [rsp+110h] [rbp-258h]
  _QWORD *v45; // [rsp+118h] [rbp-250h]
  __int128 v46; // [rsp+120h] [rbp-248h] BYREF
  __int128 v47; // [rsp+130h] [rbp-238h] BYREF
  _BYTE v48[256]; // [rsp+140h] [rbp-228h] BYREF
  _BYTE v49[256]; // [rsp+240h] [rbp-128h] BYREF

  v38 = &v24;
  v33 = a1;
  v45 = a3;
  v36 = 0;
  v31 = 0;
  v42 = 0;
  v29.OldIrql = 0u;
  v29.LockState = 0u;
  v29.Flags = 0;
  v28.OldIrql = 0u;
  v28.LockState = 0u;
  v28.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v46 = 0;
  v47 = 0;
  v39 = 0;
  v34 = 0;
  v35 = 0;
  v37 = 0;
  memset(v48, 0, 0xFEu);
  v41[0] = (const void *)16646144;
  v41[1] = v48;
  memset(v49, 0, 0xFEu);
  v40[0] = (const void *)16646144;
  v40[1] = v49;
  v30 = 0;
  v32 = 0;
  v26 = 0;
  v43 = 0;
  v44 = 0;
  VmsWppTraceApi(
    (unsigned int)&v33,
    (unsigned int)"VmsCdpPortEnumLearnedMac",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1482,
    4,
    0,
    0,
    1,
    1);
  v4 = LibIoctlInitializeOperation(a3, &v32);
  SwitchUnsafe = v4;
  if ( v4 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v32, v5, 0x11u, &v36, &v31, nullptr, (__int64)&v30);
    SwitchUnsafe = Record;
    if ( Record >= 0 )
    {
      if ( v31 >= 0x200 )
      {
        if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v46, v30 + 256, 256) != 0 )
        {
          SwitchUnsafe = -1073741811;
          v26 = 20;
        }
        else
        {
          SwitchUnsafe = VmsUtilUpcaseUnicodeString(v40, &v46);
          if ( SwitchUnsafe != 0 )
          {
            v26 = 25;
          }
          else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v47, v30, 256) != 0 )
          {
            SwitchUnsafe = -1073741811;
            v26 = 30;
          }
          else
          {
            SwitchUnsafe = VmsUtilUpcaseUnicodeString(v41, &v47);
            if ( SwitchUnsafe != 0 )
            {
              v26 = 35;
            }
            else
            {
              if ( (v33 & 1) != 0 )
                WPP_RECORDER_SF_sddsSS(
                  v30 + 256,
                  v30,
                  v12,
                  52,
                  (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                  (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
                  26,
                  ((unsigned int)v33 >> 2) & 0x7F,
                  (__int64)"VmsCdpPortEnumLearnedMac",
                  v30,
                  v30 + 256);
              VmsUtilLockShared(v11, &v29, 0);
              SwitchUnsafe = VmsOmFindSwitchUnsafe(v41, &v39);
              if ( SwitchUnsafe != 0 )
              {
                SwitchUnsafe = -1073741766;
                v26 = 40;
                local_unwind_0(v38, &loc_1400B08A2);
              }
              LOBYTE(v13) = 1;
              v14 = v39;
              VmsOmObjectLockShared(v39, &v28, v13);
              SwitchUnsafe = VmsOmpFindPortInListUnsafe((__int64 **)(v14 + 1416), v40, &v42);
              if ( SwitchUnsafe != 0 )
              {
                SwitchUnsafe = -1073741772;
                v26 = 50;
                local_unwind_0(v38, &loc_1400B08A2);
              }
              v15 = LibIoctlAddArrayRecordEx(v32, 0x3Du, 1u, 10);
              v18 = v15;
              SwitchUnsafe = v15;
              if ( v15 < 0 )
              {
                if ( v15 != -1073741789 && v15 != -2147483643 )
                {
                  v26 = 60;
                  LOBYTE(v16) = 2;
                  WPP_RECORDER_SF_d(
                    VmsIfrLog,
                    v16,
                    20,
                    53,
                    (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                    v15);
                }
                local_unwind_0(v38, &loc_1400B08A2);
              }
              LOBYTE(v17) = 1;
              v19 = v42;
              VmsOmObjectLockShared(v42, &LockState, v17);
              v43 = 0u;
              v44 = 0;
              for ( i = NvspRoutingObjGetNextLearnedEntriesForPort(
                          *(_QWORD *)(v14 + 1504),
                          *(_QWORD *)(v19 + 1296),
                          &v43,
                          &v34);
                    i >= 0;
                    i = NvspRoutingObjGetNextLearnedEntriesForPort(
                          *(_QWORD *)(v14 + 1504),
                          *(_QWORD *)(v19 + 1296),
                          &v43,
                          &v34) )
              {
                v21 = LibIoctlAddArrayRecordElement(v32, 0, &v37);
                v18 = v21;
                SwitchUnsafe = v21;
                if ( v21 < 0 )
                {
                  if ( v21 != -2147483643 )
                  {
                    v26 = 70;
                    LOBYTE(v22) = 2;
                    WPP_RECORDER_SF_d(
                      VmsIfrLog,
                      v22,
                      20,
                      55,
                      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                      v21);
                    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v19 + 56), &LockState);
                    local_unwind_0(v38, &loc_1400B08A2);
                  }
                }
                else
                {
                  v23 = v37;
                  *(_QWORD *)v37 = v34;
                  *(_WORD *)(v23 + 8) = v35;
                  if ( (v33 & 1) != 0 )
                    WPP_RECORDER_SF_sdds_MAC_ddd(
                      (unsigned int)"VmsCdpPortEnumLearnedMac",
                      *(unsigned __int8 *)(v37 + 8),
                      *(unsigned __int16 *)(v37 + 6),
                      54,
                      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
                      102,
                      ((unsigned int)v33 >> 2) & 0x7F,
                      (__int64)"VmsCdpPortEnumLearnedMac",
                      v37,
                      *(_WORD *)(v37 + 6),
                      *(_BYTE *)(v37 + 8),
                      *(_BYTE *)(v37 + 9));
                }
              }
              if ( i != -2147483622 )
                v18 = i;
              SwitchUnsafe = v18;
              NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v19 + 56), &LockState);
              NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v14 + 56), &v28);
              NdisReleaseRWLock(VmsOmObjectListLock, &v29);
            }
          }
        }
      }
      else
      {
        v30 = 0;
        SwitchUnsafe = -1073741811;
        v26 = 10;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 51, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v31);
      }
    }
    else
    {
      v26 = 5;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 50, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    }
  }
  else
  {
    v26 = 1;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 49, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v4);
  }
  v6 = SwitchUnsafe;
  if ( SwitchUnsafe != 0 && SwitchUnsafe != -2147483643 )
  {
    v7 = v30;
    if ( v30 != 0 )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_SSDd(
        VmsIfrLog,
        v7,
        20,
        56,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        v30,
        v30 + 256,
        v26,
        SwitchUnsafe);
    }
  }
  ExecMonitorOperationContextInfoUpdate(
    v45,
    1,
    5,
    (unsigned __int64)v41 & -(__int64)(LOWORD(v41[0]) != 0),
    3,
    (unsigned __int64)v40 & -(__int64)(LOWORD(v40[0]) != 0),
    0,
    0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v32);
  VmsWppTraceApi(
    (unsigned int)&v33,
    (unsigned int)"VmsCdpPortEnumLearnedMac",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1715,
    4,
    v6,
    1,
    0,
    0);
  return v6;
}

// ==================== 0x1400b0ed4: VmsCdpPortEnumLearnedMacCount ====================
__int64 __fastcall VmsCdpPortEnumLearnedMacCount(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // edx
  int Record; // eax
  int v10; // edx
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rbx
  int v17; // r15d
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  __int64 v22; // [rsp+0h] [rbp-348h] BYREF
  int SwitchUnsafe; // [rsp+60h] [rbp-2E8h]
  int v24; // [rsp+64h] [rbp-2E4h]
  struct _LOCK_STATE_EX v25; // [rsp+68h] [rbp-2E0h] BYREF
  struct _LOCK_STATE_EX v26; // [rsp+6Ch] [rbp-2DCh] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp-2D8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-2D0h] BYREF
  unsigned int v29; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v30; // [rsp+88h] [rbp-2C0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-2B8h] BYREF
  unsigned int v32; // [rsp+98h] [rbp-2B0h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-2A8h] BYREF
  const void *v34[2]; // [rsp+A8h] [rbp-2A0h] BYREF
  const void *v35[2]; // [rsp+B8h] [rbp-290h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-280h] BYREF
  _DWORD *v37; // [rsp+D0h] [rbp-278h] BYREF
  __int64 *v38; // [rsp+D8h] [rbp-270h]
  _QWORD *v39; // [rsp+E0h] [rbp-268h]
  __int128 v40; // [rsp+E8h] [rbp-260h] BYREF
  __int128 v41; // [rsp+F8h] [rbp-250h] BYREF
  _BYTE v42[256]; // [rsp+110h] [rbp-238h] BYREF
  _BYTE v43[256]; // [rsp+210h] [rbp-138h] BYREF

  v38 = &v22;
  v31 = a1;
  v39 = a3;
  v32 = 0;
  v29 = 0;
  v36 = 0;
  v26.OldIrql = 0u;
  v26.LockState = 0u;
  v26.Flags = 0;
  v25.OldIrql = 0u;
  v25.LockState = 0u;
  v25.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v40 = 0;
  v41 = 0;
  v33 = 0;
  v37 = nullptr;
  memset(v42, 0, 0xFEu);
  v35[0] = (const void *)16646144;
  v35[1] = v42;
  memset(v43, 0, 0xFEu);
  v34[0] = (const void *)16646144;
  v34[1] = v43;
  VmsWppTraceApi(
    (unsigned int)&v31,
    (unsigned int)"VmsCdpPortEnumLearnedMacCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1243,
    4,
    0,
    0,
    1,
    1);
  v28 = 0;
  v30 = 0;
  v24 = 0;
  v4 = LibIoctlInitializeOperation(a3, &v30);
  SwitchUnsafe = v4;
  if ( v4 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v30, v5, 0x11u, &v32, &v29, nullptr, (__int64)&v28);
    SwitchUnsafe = Record;
    if ( Record >= 0 )
    {
      if ( v29 >= 0x200 )
      {
        if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v40, v28 + 256, 256) != 0 )
        {
          SwitchUnsafe = -1073741811;
          v24 = 40;
        }
        else
        {
          SwitchUnsafe = VmsUtilUpcaseUnicodeString(v34, &v40);
          if ( SwitchUnsafe != 0 )
          {
            v24 = 50;
          }
          else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v41, v28, 256) != 0 )
          {
            SwitchUnsafe = -1073741811;
            v24 = 60;
          }
          else
          {
            SwitchUnsafe = VmsUtilUpcaseUnicodeString(v35, &v41);
            if ( SwitchUnsafe != 0 )
            {
              v24 = 70;
            }
            else
            {
              if ( (v31 & 1) != 0 )
                WPP_RECORDER_SF_sddsSS(
                  v28 + 256,
                  v28,
                  v12,
                  45,
                  (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                  (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
                  50,
                  ((unsigned int)v31 >> 2) & 0x7F,
                  (__int64)"VmsCdpPortEnumLearnedMacCount",
                  v28,
                  v28 + 256);
              VmsUtilLockShared(v11, &v26, 0);
              SwitchUnsafe = VmsOmFindSwitchUnsafe(v35, &v33);
              if ( SwitchUnsafe != 0 )
              {
                SwitchUnsafe = -1073741766;
                v24 = 80;
                local_unwind_0(v38, &loc_1400B106D);
              }
              LOBYTE(v13) = 1;
              v14 = v33;
              VmsOmObjectLockShared(v33, &v25, v13);
              SwitchUnsafe = VmsOmpFindPortInListUnsafe((__int64 **)(v14 + 1416), v34, &v36);
              if ( SwitchUnsafe != 0 )
              {
                SwitchUnsafe = -1073741772;
                v24 = 90;
                local_unwind_0(v38, &loc_1400B106D);
              }
              LOBYTE(v15) = 1;
              v16 = v36;
              VmsOmObjectLockShared(v36, &LockState, v15);
              v17 = NvspRoutingObjCountLearnedEntriesForPort(*(_QWORD *)(v14 + 1504), *(_QWORD *)(v16 + 1296));
              NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v16 + 56), &LockState);
              NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v14 + 56), &v25);
              NdisReleaseRWLock(VmsOmObjectListLock, &v26);
              v18 = LibIoctlAddRecordEx(v30, 0x3Cu, 1u, 4, 0, &v37);
              SwitchUnsafe = v18;
              if ( v18 >= 0 )
              {
                *v37 = v17;
                if ( (v31 & 1) != 0 )
                  WPP_RECORDER_SF_sddsD(
                    v20,
                    v19,
                    v21,
                    47,
                    (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                    (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
                    114,
                    ((unsigned int)v31 >> 2) & 0x7F,
                    (__int64)"VmsCdpPortEnumLearnedMacCount",
                    v17);
              }
              else
              {
                if ( v18 != -1073741789 && v18 != -2147483643 )
                {
                  LOBYTE(v19) = 2;
                  WPP_RECORDER_SF_d(
                    VmsIfrLog,
                    v19,
                    20,
                    46,
                    (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                    v18);
                }
                v24 = 100;
              }
            }
          }
        }
      }
      else
      {
        SwitchUnsafe = -1073741811;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 44, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v29);
        v28 = 0;
        v24 = 30;
      }
    }
    else
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 43, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
      v24 = 20;
    }
  }
  else
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 42, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v4);
    v24 = 10;
  }
  v6 = SwitchUnsafe;
  if ( SwitchUnsafe != 0 && SwitchUnsafe != -1073741789 && SwitchUnsafe != -2147483643 )
  {
    v7 = v28;
    if ( v28 != 0 )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_SSDd(
        VmsIfrLog,
        v7,
        20,
        48,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        v28,
        v28 + 256,
        v24,
        SwitchUnsafe);
    }
  }
  ExecMonitorOperationContextInfoUpdate(
    v39,
    1,
    5,
    (unsigned __int64)v35 & -(__int64)(LOWORD(v35[0]) != 0),
    3,
    (unsigned __int64)v34 & -(__int64)(LOWORD(v34[0]) != 0),
    0,
    0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v30);
  VmsWppTraceApi(
    (unsigned int)&v31,
    (unsigned int)"VmsCdpPortEnumLearnedMacCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1424,
    4,
    v6,
    1,
    0,
    0);
  return v6;
}

// ==================== 0x1400b1568: VmsCdpPortGetEncapInfo ====================
__int64 __fastcall VmsCdpPortGetEncapInfo(__int64 a1, _QWORD *a2)
{
  char v2; // di
  __int64 v4; // r14
  const KIRQL *v5; // rsi
  int v6; // eax
  int v7; // edx
  unsigned int PortInitialized; // ebx
  int v9; // r9d
  int Record; // eax
  int v11; // edx
  int SwitchInitialized; // eax
  int v13; // eax
  int v14; // edx
  int v15; // r15d
  unsigned int v16; // eax
  _WORD *v17; // rcx
  const KIRQL *v18; // rcx
  int v20; // [rsp+20h] [rbp-E0h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD Size[3]; // [rsp+64h] [rbp-9Ch] BYREF
  const KIRQL *v23; // [rsp+70h] [rbp-90h] BYREF
  void *v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v28[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v32[256]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = 0;
  v24 = nullptr;
  v27 = 0;
  v23 = nullptr;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v26 = 0;
  v30 = 0;
  v4 = 0;
  v5 = nullptr;
  v31 = 0;
  memset(Size, 0, sizeof(Size));
  memset(v32, 0, 0xFEu);
  v29[0] = 16646144;
  v29[1] = v32;
  memset(v33, 0, 0xFEu);
  v28[0] = 16646144;
  v28[1] = v33;
  v25 = 0;
  v6 = LibIoctlInitializeOperation(a2, &v25);
  PortInitialized = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 136, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v6);
    v2 = 10;
    goto LABEL_30;
  }
  Record = LibIoctlGetRecordEx(v25, v7, 0x3Fu, &v26, Size, nullptr, (__int64)&Size[1]);
  PortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v11) = 2;
    v2 = 20;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 137, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    goto LABEL_30;
  }
  if ( Size[0] < 0x20Au )
  {
    *(_QWORD *)&Size[1] = 0;
    PortInitialized = 0xC0000023;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 138, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Size[0]);
    v2 = 30;
LABEL_31:
    if ( *(_QWORD *)&Size[1] != 0 )
    {
      if ( PortInitialized == -1073741789 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_SS_MAC_dd(
            WPP_GLOBAL_Control->DeviceExtension,
            Size[1] + 256,
            Size[1],
            (_DWORD)WPP_GLOBAL_Control,
            v20,
            *(__int64 *)&Size[1],
            *(_QWORD *)&Size[1] + 256LL,
            *(_QWORD *)&Size[1] + 512LL,
            *(_WORD *)(*(_QWORD *)&Size[1] + 518LL),
            35);
      }
      else
      {
        WPP_RECORDER_SF_SS_MAC_dDd(
          Size[1] + 512,
          Size[1] + 256,
          Size[1],
          v9,
          v20,
          *(__int64 *)&Size[1],
          *(_QWORD *)&Size[1] + 256LL,
          *(_QWORD *)&Size[1] + 512LL,
          *(_WORD *)(*(_QWORD *)&Size[1] + 518LL),
          v2,
          PortInitialized);
      }
    }
    goto LABEL_37;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v30, *(_QWORD *)&Size[1] + 256LL, 256) != 0 )
  {
    PortInitialized = 0xC000000D;
    v2 = 40;
    goto LABEL_31;
  }
  PortInitialized = VmsUtilUpcaseUnicodeString(v28, &v30);
  if ( PortInitialized != 0 )
  {
    v2 = 50;
    goto LABEL_30;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v31, *(_QWORD *)&Size[1], 256) != 0 )
  {
    PortInitialized = 0xC000000D;
    v2 = 60;
    goto LABEL_31;
  }
  PortInitialized = VmsUtilUpcaseUnicodeString(v29, &v31);
  if ( PortInitialized != 0 )
  {
    v2 = 70;
    goto LABEL_30;
  }
  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v29, 0, &v27);
  v4 = v27;
  if ( SwitchInitialized != 0 )
  {
    PortInitialized = 0xC000003A;
    v2 = 80;
    goto LABEL_31;
  }
  PortInitialized = VmsOmFindPortInitialized(v27, (__int64)v28, 0, &v23);
  if ( PortInitialized != 0 )
  {
    v2 = 90;
LABEL_21:
    v5 = v23;
    goto LABEL_30;
  }
  v13 = LibIoctlAddRecordEx(v25, 0x3Fu, 1u, 522, 0, &v24);
  PortInitialized = v13;
  v15 = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -1073741789 && v13 != -2147483643 )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 139, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v13);
    }
    v2 = 100;
    goto LABEL_21;
  }
  v5 = v23;
  VmsOmObjectLockExclusive(v23, &LockState, 0);
  v16 = Size[0];
  if ( Size[0] >= 0x20Au )
  {
    v16 = 522;
    Size[0] = 522;
  }
  memmove(v24, *(const void **)&Size[1], v16);
  v17 = v24;
  *((_DWORD *)v24 + 128) = *(_DWORD *)(v5 + 10609);
  v17[258] = *(_WORD *)(v5 + 10613);
  *((_WORD *)v24 + 259) = *((_WORD *)v5 + 5308);
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v5 + 7), &LockState);
  if ( v15 != 0 )
  {
LABEL_30:
    if ( PortInitialized == -2147483643 )
      goto LABEL_37;
    goto LABEL_31;
  }
LABEL_37:
  v18 = v5 + 616;
  if ( v5 == nullptr )
    v18 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a2,
    1,
    5,
    (unsigned __int64)v29 & -(__int64)(LOWORD(v29[0]) != 0),
    3,
    (unsigned __int64)v28 & -(__int64)(LOWORD(v28[0]) != 0),
    4,
    v18);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v5 != nullptr )
    VmsOmpObjectDereference(v5, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v25);
  return PortInitialized;
}

// ==================== 0x1400b1a40: VmsCdpPortGetHandleCount ====================
__int64 __fastcall VmsCdpPortGetHandleCount(__int64 a1, __int64 a2, _QWORD *a3)
{
  const KIRQL *v4; // rbx
  __int64 v5; // rdi
  int v6; // esi
  char v7; // r15
  char v8; // r12
  int v9; // eax
  int v10; // edx
  int Record; // eax
  int v12; // edx
  int v13; // r8d
  int SwitchInitialized; // eax
  int v15; // eax
  int v16; // edx
  const KIRQL *v17; // rbx
  int v18; // ecx
  int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  const KIRQL *v23; // r8
  const KIRQL *v24; // rcx
  int v26; // [rsp+20h] [rbp-E0h]
  unsigned int inited; // [rsp+60h] [rbp-A0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+64h] [rbp-9Ch] BYREF
  const KIRQL *v29; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v38[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v40; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v41[256]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v42[256]; // [rsp+1F0h] [rbp+F0h] BYREF

  v35 = a1;
  v36 = 0;
  v30 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v33 = nullptr;
  v39 = 0;
  v40 = 0;
  memset(v41, 0, 0xFEu);
  v38[0] = 16646144;
  v38[1] = v41;
  memset(v42, 0, 0xFEu);
  v37[0] = 16646144;
  v37[1] = v42;
  VmsWppTraceApi(
    (unsigned int)&v35,
    (unsigned int)"VmsCdpPortGetHandleCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1996,
    4,
    0,
    0,
    1,
    1);
  v4 = nullptr;
  v31 = 0;
  v29 = nullptr;
  v32 = 0;
  v5 = 0;
  v34 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = LibIoctlInitializeOperation(a3, &v34);
  inited = v9;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 63, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v9);
    v6 = 5;
    goto LABEL_28;
  }
  Record = LibIoctlGetRecordEx(v34, v10, 0x11u, &v36, &v30, nullptr, (__int64)&v32);
  inited = Record;
  if ( Record < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 64, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v6 = 10;
    goto LABEL_28;
  }
  if ( v30 < 0x200 )
  {
    inited = 0xC000000D;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v12, 20, 65, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, 0, v30);
    v6 = 15;
    goto LABEL_28;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v39, v32, 256);
  if ( inited != 0 )
  {
    v6 = 20;
    goto LABEL_28;
  }
  inited = VmsUtilUpcaseUnicodeString(v38, &v39);
  if ( inited != 0 )
  {
    v6 = 22;
    goto LABEL_28;
  }
  v8 = 1;
  inited = VmsUtilInitUnicodeStringSafe(&v40, v32 + 256, 256);
  if ( inited != 0 )
  {
    v6 = 25;
    goto LABEL_28;
  }
  inited = VmsUtilUpcaseUnicodeString(v37, &v40);
  if ( inited != 0 )
  {
    v6 = 27;
    goto LABEL_28;
  }
  v7 = 1;
  if ( (v35 & 1) != 0 )
    WPP_RECORDER_SF_sddsSS(
      (unsigned int)"VmsCdpPortGetHandleCount",
      v32,
      v13,
      66,
      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
      33,
      ((unsigned int)v35 >> 2) & 0x7F,
      (__int64)"VmsCdpPortGetHandleCount",
      v32,
      v32 + 256);
  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v38, 0, &v31);
  v5 = v31;
  if ( SwitchInitialized != 0 )
  {
    inited = 0xC000003A;
    v6 = 30;
    goto LABEL_28;
  }
  inited = VmsOmFindPortInitialized(v31, (__int64)v37, 0, &v29);
  if ( inited != 0 )
  {
    v6 = 35;
LABEL_21:
    v4 = v29;
    goto LABEL_28;
  }
  v15 = LibIoctlAddRecordEx(v34, 0x5Bu, 1u, 4, 0, &v33);
  inited = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -2147483643 )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v16, 20, 67, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v15);
    }
    goto LABEL_21;
  }
  v17 = v29;
  *v33 = 0;
  VmsOmObjectLockShared(v17, &LockState, 0);
  v18 = *((_DWORD *)v17 + 306);
  v4 = v29;
  *v33 = v18;
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v4 + 7), &LockState);
  if ( (v35 & 1) != 0 )
    WPP_RECORDER_SF_sddsD(
      (unsigned int)"VmsCdpPortGetHandleCount",
      *v33,
      v19,
      68,
      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
      76,
      ((unsigned int)v35 >> 2) & 0x7F,
      (__int64)"VmsCdpPortGetHandleCount",
      *v33);
  v5 = v31;
LABEL_28:
  if ( (int)(inited + 0x80000000) >= 0 && inited != -2147483643 )
  {
    v20 = v32 + 256;
    if ( v32 == 0 )
      v20 = 0;
    if ( v5 != 0 )
      v21 = *(_QWORD *)(v5 + 9096);
    else
      LODWORD(v21) = VmsIfrLog;
    WPP_RECORDER_SF_qqSSDd(v21, v21, v20, 69, v26, v5, (char)v4, v32, v20, v6, inited);
    v22 = v5 + 616;
    if ( v5 == 0 )
      v22 = 0;
    v23 = v4 + 616;
    if ( v4 == nullptr )
      v23 = nullptr;
    VmsEtwTracePortOperationFailure(
      (unsigned __int64)v37 & -(__int64)(v7 != 0),
      (unsigned __int64)v38 & -(__int64)(v8 != 0),
      v23,
      &inited,
      v6,
      20,
      (unsigned __int64)v37 & -(__int64)(v7 != 0),
      v23,
      (unsigned __int64)v38 & -(__int64)(v8 != 0),
      v22);
  }
  v24 = v4 + 616;
  if ( v4 == nullptr )
    v24 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    5,
    (unsigned __int64)v38 & -(__int64)(v8 != 0),
    3,
    (unsigned __int64)v37 & -(__int64)(v7 != 0),
    4,
    v24);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v34);
  VmsWppTraceApi(
    (unsigned int)&v35,
    (unsigned int)"VmsCdpPortGetHandleCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    2186,
    4,
    inited,
    1,
    0,
    0);
  return inited;
}

// ==================== 0x1400b202c: VmsCdpPortGetHwTimestampOverVmbus ====================
__int64 __fastcall VmsCdpPortGetHwTimestampOverVmbus(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  const KIRQL *v4; // rdi
  int v5; // eax
  int v6; // edx
  unsigned int PortInitialized; // ebx
  int v8; // edx
  char v9; // cl
  int Record; // eax
  int v11; // edx
  int SwitchInitialized; // eax
  int v13; // eax
  int v14; // r14d
  unsigned int v15; // eax
  struct _LOCK_STATE_EX Size; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-ACh] BYREF
  void *Src; // [rsp+60h] [rbp-A8h] BYREF
  const KIRQL *v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h] BYREF
  void *v24; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v25[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v26[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v28; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v29[256]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v30[256]; // [rsp+1D8h] [rbp+D0h] BYREF

  Src = nullptr;
  v24 = nullptr;
  v23 = 0;
  v20 = nullptr;
  Size.OldIrql = 0u;
  Size.LockState = 0u;
  Size.Flags = 0;
  LODWORD(v22) = 0;
  v27 = 0;
  v3 = 0;
  v4 = nullptr;
  v28 = 0;
  Size_4 = 0;
  memset(v29, 0, 0xFEu);
  v25[0] = 16646144;
  v25[1] = v29;
  memset(v30, 0, 0xFEu);
  v26[0] = 16646144;
  v26[1] = v30;
  v21 = 0;
  v5 = LibIoctlInitializeOperation(a2, &v21);
  PortInitialized = v5;
  if ( v5 < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 142, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v5);
    v9 = 10;
    goto LABEL_28;
  }
  Record = LibIoctlGetRecordEx(v21, v6, 0x68u, (unsigned int *)&v22, &Size_4, nullptr, (__int64)&Src);
  PortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 143, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v9 = 20;
    goto LABEL_28;
  }
  if ( Size_4 < 0x202 )
  {
    Src = nullptr;
    PortInitialized = 0xC0000023;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 144, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Size_4);
    v9 = 30;
    goto LABEL_29;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v27, (char *)Src + 256, 256) != 0 )
  {
    PortInitialized = 0xC000000D;
    v9 = 40;
    goto LABEL_29;
  }
  PortInitialized = VmsUtilUpcaseUnicodeString(v26, &v27);
  if ( PortInitialized != 0 )
  {
    v9 = 50;
    goto LABEL_28;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v28, Src, 256) != 0 )
  {
    PortInitialized = 0xC000000D;
    v9 = 60;
    goto LABEL_29;
  }
  PortInitialized = VmsUtilUpcaseUnicodeString(v25, &v28);
  if ( PortInitialized != 0 )
  {
    v9 = 70;
    goto LABEL_28;
  }
  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v25, 0, &v23);
  v3 = v23;
  if ( SwitchInitialized != 0 )
  {
    PortInitialized = 0xC000003A;
    v9 = 80;
LABEL_29:
    if ( Src != nullptr )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_SSDd(
        VmsIfrLog,
        v8,
        20,
        146,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        (__int64)Src,
        (__int64)Src + 256,
        v9,
        PortInitialized);
    }
    goto LABEL_31;
  }
  PortInitialized = VmsOmFindPortInitialized(v23, (__int64)v26, 0, &v20);
  if ( PortInitialized != 0 )
  {
    v9 = 90;
LABEL_19:
    v4 = v20;
    goto LABEL_28;
  }
  v13 = LibIoctlAddRecordEx(v21, 0x68u, 1u, 514, 0, &v24);
  PortInitialized = v13;
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -1073741789 && v13 != -2147483643 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 145, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v13);
    }
    v9 = 100;
    goto LABEL_19;
  }
  v4 = v20;
  VmsOmObjectLockExclusive(v20, &Size, 0);
  v15 = Size_4;
  if ( Size_4 >= 0x202 )
  {
    v15 = 514;
    Size_4 = 514;
  }
  memmove(v24, Src, v15);
  *((_BYTE *)v24 + 512) = v4[11744];
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v4 + 7), &Size);
  v9 = 0;
  if ( v14 != 0 )
  {
LABEL_28:
    if ( PortInitialized == -2147483643 )
      goto LABEL_31;
    goto LABEL_29;
  }
LABEL_31:
  if ( v3 != 0 )
    VmsOmpObjectDereference(v3, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v21);
  return PortInitialized;
}

// ==================== 0x1400b243c: VmsCdpPortGetInfo ====================
__int64 __fastcall VmsCdpPortGetInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v4; // rbx
  const KIRQL *v5; // r13
  int v6; // r12d
  char v7; // di
  char v8; // si
  int v9; // eax
  int v10; // edx
  int Record; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // eax
  int v15; // edx
  int SwitchInitialized; // eax
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // r9
  const KIRQL *v20; // r8
  const KIRQL *v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-160h]
  __int64 v24; // [rsp+28h] [rbp-158h]
  unsigned int inited; // [rsp+100h] [rbp-80h] BYREF
  char v26; // [rsp+104h] [rbp-7Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+108h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+10Ch] [rbp-74h] BYREF
  void *v29; // [rsp+110h] [rbp-70h] BYREF
  __int64 v30; // [rsp+118h] [rbp-68h] BYREF
  __int64 v31; // [rsp+120h] [rbp-60h] BYREF
  __int64 v32; // [rsp+128h] [rbp-58h] BYREF
  __int64 v33; // [rsp+130h] [rbp-50h] BYREF
  unsigned int v34; // [rsp+138h] [rbp-48h] BYREF
  const KIRQL *v35; // [rsp+140h] [rbp-40h] BYREF
  _QWORD v36[2]; // [rsp+148h] [rbp-38h] BYREF
  _QWORD v37[2]; // [rsp+158h] [rbp-28h] BYREF
  _QWORD *v38; // [rsp+168h] [rbp-18h]
  __int128 v39; // [rsp+170h] [rbp-10h] BYREF
  __int128 v40; // [rsp+180h] [rbp+0h] BYREF
  _BYTE v41[256]; // [rsp+190h] [rbp+10h] BYREF
  _BYTE v42[256]; // [rsp+290h] [rbp+110h] BYREF

  v38 = a3;
  v31 = a1;
  v3 = a3;
  v34 = 0;
  v28 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v29 = nullptr;
  v39 = 0;
  v40 = 0;
  memset(v41, 0, 0xFEu);
  v37[0] = 16646144;
  v37[1] = v41;
  memset(v42, 0, 0xFEu);
  v36[0] = 16646144;
  v36[1] = v42;
  VmsWppTraceApi(
    (unsigned int)&v31,
    (unsigned int)"VmsCdpPortGetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    2235,
    4,
    0,
    0,
    1,
    1);
  v4 = 0;
  v35 = nullptr;
  v32 = 0;
  v30 = 0;
  v5 = nullptr;
  v33 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = LibIoctlInitializeOperation(v3, &v33);
  inited = v9;
  if ( v9 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v33, v10, 0x11u, &v34, &v28, nullptr, (__int64)&v30);
    inited = Record;
    if ( Record >= 0 )
    {
      if ( v28 >= 0x200 )
      {
        inited = VmsUtilInitUnicodeStringSafe(&v39, v30, 256);
        if ( inited != 0 )
        {
          v6 = 40;
        }
        else
        {
          inited = VmsUtilUpcaseUnicodeString(v37, &v39);
          if ( inited != 0 )
          {
            v6 = 50;
          }
          else
          {
            v8 = 1;
            inited = VmsUtilInitUnicodeStringSafe(&v40, v30 + 256, 256);
            if ( inited != 0 )
            {
              v6 = 60;
            }
            else
            {
              inited = VmsUtilUpcaseUnicodeString(v36, &v40);
              if ( inited != 0 )
              {
                v6 = 70;
              }
              else
              {
                v7 = 1;
                v26 = 1;
                if ( (v31 & 1) != 0 )
                  WPP_RECORDER_SF_sddsSS(
                    (unsigned int)"VmsCdpPortGetInfo",
                    v30,
                    v13,
                    73,
                    (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                    (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
                    17,
                    ((unsigned int)v31 >> 2) & 0x7F,
                    (__int64)"VmsCdpPortGetInfo",
                    v30,
                    v30 + 256);
                v14 = LibIoctlAddRecordEx(v33, 0x12u, 4u, 9547, 0, &v29);
                inited = v14;
                if ( v14 >= 0 )
                {
                  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v37, 0, &v32);
                  v4 = v32;
                  if ( SwitchInitialized != 0 )
                  {
                    inited = 0xC000003A;
                    v6 = 90;
                  }
                  else
                  {
                    inited = VmsOmFindPortInitialized(v32, (__int64)v36, 0, &v35);
                    if ( inited != 0 )
                    {
                      v5 = v35;
                      v6 = 100;
                    }
                    else
                    {
                      memset(v29, 0, 0x254Cu);
                      VmsOmObjectLockShared(v4, &LockState, 0);
                      v5 = v35;
                      VmsCdpCopyPortInfo((__int64)v35, (__int64)v29);
                      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState);
                      v17 = v31;
                      if ( (v31 & 1) != 0 )
                      {
                        WPP_RECORDER_SF_sddsSSSSdcSSSSDDDDccDDDcDD(
                          (unsigned int)"VmsCdpPortGetInfo",
                          *((unsigned __int16 *)v29 + 2199),
                          (_DWORD)v29 + 4102,
                          75,
                          v23,
                          v24,
                          71,
                          ((unsigned int)v31 >> 2) & 0x7F,
                          (__int64)"VmsCdpPortGetInfo",
                          (__int64)v29,
                          (__int64)v29 + 256,
                          (__int64)v29 + 768,
                          (__int64)v29 + 1024,
                          *((_DWORD *)v29 + 384),
                          *((_BYTE *)v29 + 1540),
                          (__int64)v29 + 1542,
                          (__int64)v29 + 1798,
                          (__int64)v29 + 3846,
                          (__int64)v29 + 4102,
                          *((_DWORD *)v29 + 1090),
                          *((_DWORD *)v29 + 1092),
                          *((_DWORD *)v29 + 1093),
                          *((_DWORD *)v29 + 1094),
                          *((_BYTE *)v29 + 4380),
                          *((_BYTE *)v29 + 4381),
                          *((_DWORD *)v29 + 1096),
                          *((_DWORD *)v29 + 1097),
                          *((_DWORD *)v29 + 1098),
                          *((_BYTE *)v29 + 4396),
                          *((_WORD *)v29 + 2199),
                          *((_WORD *)v29 + 2200));
                        v7 = v26;
                        v17 = v31;
                        v8 = v26;
                        v4 = v32;
                        v3 = v38;
                      }
                      if ( (v17 & 1) != 0 )
                        WPP_RECORDER_SF_sddsDDccccDDd(
                          (unsigned int)"VmsCdpPortGetInfo",
                          (_DWORD)v29,
                          (unsigned __int16)*((_DWORD *)v29 + 2381),
                          76,
                          v23,
                          v24,
                          72,
                          (v17 >> 2) & 0x7F,
                          (__int64)"VmsCdpPortGetInfo",
                          *((_DWORD *)v29 + 2381),
                          *((_WORD *)v29 + 4763),
                          *((_BYTE *)v29 + 9528),
                          *((_BYTE *)v29 + 9529),
                          *((_BYTE *)v29 + 9530),
                          *((_BYTE *)v29 + 9531),
                          *((_DWORD *)v29 + 2383),
                          *((_DWORD *)v29 + 2384),
                          *((_DWORD *)v29 + 2385));
                    }
                  }
                }
                else
                {
                  if ( v14 != -1073741789 && v14 != -2147483643 )
                  {
                    LOBYTE(v15) = 2;
                    WPP_RECORDER_SF_d(
                      VmsIfrLog,
                      v15,
                      20,
                      74,
                      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                      v14);
                  }
                  v6 = 80;
                }
              }
            }
          }
        }
      }
      else
      {
        inited = 0xC000000D;
        v6 = 30;
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_ld(VmsIfrLog, v12, 20, 72, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, 0, v28);
      }
    }
    else
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 71, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
      v6 = 20;
    }
  }
  else
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 70, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v9);
    v6 = 10;
  }
  if ( inited != 0 && inited != -1073741789 && inited != -2147483643 )
  {
    v18 = v30;
    if ( v30 != 0 )
    {
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_SSDd(
        VmsIfrLog,
        v18,
        20,
        77,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        v30,
        v30 + 256,
        v6,
        inited);
    }
    v19 = v4 + 616;
    if ( v4 == 0 )
      v19 = 0;
    v20 = v5 + 616;
    if ( v5 == nullptr )
      v20 = nullptr;
    VmsEtwTracePortOperationFailure(
      (unsigned __int64)v37 & -(__int64)(v8 != 0),
      (unsigned __int64)v36 & -(__int64)(v7 != 0),
      v20,
      &inited,
      v6,
      2,
      (unsigned __int64)v36 & -(__int64)(v7 != 0),
      v20,
      (unsigned __int64)v37 & -(__int64)(v8 != 0),
      v19);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v33);
  v21 = v5 + 616;
  if ( v5 == nullptr )
    v21 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    v3,
    1,
    5,
    (unsigned __int64)v37 & -(__int64)(v8 != 0),
    3,
    (unsigned __int64)v36 & -(__int64)(v7 != 0),
    4,
    v21);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v5 != nullptr )
    VmsOmpObjectDereference(v5, 0);
  VmsWppTraceApi(
    (unsigned int)&v31,
    (unsigned int)"VmsCdpPortGetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    2444,
    4,
    inited,
    1,
    0,
    0);
  return inited;
}

// ==================== 0x1400b2bec: VmsCdpPortGetRequiredExtensions ====================
__int64 __fastcall VmsCdpPortGetRequiredExtensions(__int64 a1, _QWORD *a2)
{
  const KIRQL *v3; // rbx
  __int64 v4; // rsi
  int v5; // edi
  char v6; // r14
  char v7; // r15
  int v8; // eax
  __int64 v9; // r12
  void *v10; // rdx
  int v11; // r9d
  int Record; // eax
  int v13; // edx
  int v14; // ecx
  int SwitchInitialized; // eax
  int PortInitialized; // eax
  unsigned int v17; // edx
  int v18; // edx
  __int64 v19; // r9
  const KIRQL *v20; // r8
  const KIRQL *v21; // rcx
  int v23; // [rsp+28h] [rbp-E0h]
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  const KIRQL *v29; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v30[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v31[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v35[256]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v36[256]; // [rsp+1D8h] [rbp+D0h] BYREF

  LODWORD(v27) = 0;
  v33 = 0;
  v34 = 0;
  memset(v35, 0, 0xFEu);
  v31[0] = 16646144;
  v31[1] = v35;
  memset(v36, 0, 0xFEu);
  v30[0] = 16646144;
  v3 = nullptr;
  v30[1] = v36;
  v25 = 0;
  v28 = 0;
  v4 = 0;
  v29 = nullptr;
  v5 = 0;
  v26 = 0;
  v6 = 0;
  v32 = 0;
  v7 = 0;
  v8 = LibIoctlInitializeOperation(a2, &v32);
  v9 = v32;
  v10 = &WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids;
  v24 = (unsigned int)v8;
  if ( v8 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, (_DWORD)v10, 20, 120, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v8);
    v5 = 10;
LABEL_27:
    v14 = v24;
    goto LABEL_28;
  }
  Record = LibIoctlGetRecordEx(
             v32,
             (int)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
             0x11u,
             (unsigned int *)&v27,
             (_DWORD *)&v24 + 1,
             nullptr,
             (__int64)&v26);
  LODWORD(v24) = Record;
  if ( Record < 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 121, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v5 = 20;
    goto LABEL_27;
  }
  if ( HIDWORD(v24) < 0x200 )
  {
    v5 = 30;
    LODWORD(v24) = -1073741811;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 122, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, SBYTE4(v24));
    goto LABEL_27;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v33, v26 + 256, 256) != 0 )
  {
    v14 = -1073741811;
    v5 = 40;
    LODWORD(v24) = -1073741811;
  }
  else
  {
    v14 = VmsUtilUpcaseUnicodeString(v30, &v33);
    LODWORD(v24) = v14;
    if ( v14 != 0 )
    {
      v5 = 50;
    }
    else
    {
      v7 = 1;
      if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v34, v26, 256) != 0 )
      {
        v14 = -1073741811;
        v5 = 60;
        LODWORD(v24) = -1073741811;
      }
      else
      {
        v14 = VmsUtilUpcaseUnicodeString(v31, &v34);
        LODWORD(v24) = v14;
        if ( v14 != 0 )
        {
          v5 = 70;
        }
        else
        {
          v6 = 1;
          SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v31, 0, &v28);
          v4 = v28;
          if ( SwitchInitialized != 0 )
          {
            v14 = -1073741766;
            v5 = 80;
            LODWORD(v24) = -1073741766;
          }
          else
          {
            PortInitialized = VmsOmFindPortInitialized(v28, (__int64)v30, 0, &v29);
            v3 = v29;
            v14 = PortInitialized;
            LODWORD(v24) = PortInitialized;
            if ( PortInitialized != 0 )
            {
              v5 = 90;
            }
            else
            {
              v17 = 16;
              if ( *((_DWORD *)v29 + 2574) != 0 )
                v17 = 16 * *((_DWORD *)v29 + 2574);
              v14 = LibIoctlAddRecordEx(v9, 0x40u, 1u, 8, v17, &v25);
              LODWORD(v24) = v14;
              if ( v14 >= 0 )
              {
                *(_DWORD *)(v25 + 4) = *((_DWORD *)v3 + 2574);
                *(_BYTE *)v25 = v3[10312];
                memmove((void *)(v25 + 8), *((const void **)v3 + 1288), 16LL * *((unsigned int *)v3 + 2574));
                goto LABEL_27;
              }
              if ( v14 != -1073741789 && v14 != -2147483643 )
              {
                LOBYTE(v18) = 2;
                WPP_RECORDER_SF_d(
                  VmsIfrLog,
                  v18,
                  20,
                  123,
                  (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                  v14);
                v14 = v24;
              }
              v5 = 100;
            }
          }
        }
      }
    }
  }
LABEL_28:
  if ( v14 != 0 && v14 != -2147483643 )
  {
    if ( v26 != 0 )
    {
      if ( v14 == -1073741789 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_SSDd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            4,
            124,
            (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
            v26,
            v26 + 256,
            v5,
            35);
      }
      else
      {
        WPP_RECORDER_SF_SSd(v14, v26, -1073741789, v11, v23, v26, v26 + 256, v14);
      }
    }
    v19 = v4 + 616;
    if ( v4 == 0 )
      v19 = 0;
    v20 = v3 + 616;
    if ( v3 == nullptr )
      v20 = nullptr;
    VmsEtwTracePortOperationFailure(
      (unsigned __int64)v30 & -(__int64)(v7 != 0),
      (unsigned __int64)v31 & -(__int64)(v6 != 0),
      v20,
      &v24,
      v5,
      18,
      (unsigned __int64)v30 & -(__int64)(v7 != 0),
      v20,
      (unsigned __int64)v31 & -(__int64)(v6 != 0),
      v19);
  }
  v21 = v3 + 616;
  if ( v3 == nullptr )
    v21 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a2,
    1,
    5,
    (unsigned __int64)v31 & -(__int64)(v6 != 0),
    3,
    (unsigned __int64)v30 & -(__int64)(v7 != 0),
    4,
    v21);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v3 != nullptr )
    VmsOmpObjectDereference(v3, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v9);
  return (unsigned int)v24;
}

// ==================== 0x1400b3118: VmsCdpPortGetStats ====================
__int64 __fastcall VmsCdpPortGetStats(__int64 a1, __int64 a2, _QWORD *a3)
{
  const KIRQL *v4; // rbx
  __int64 v5; // rsi
  int v6; // edi
  char v7; // r15
  char v8; // r14
  int v9; // eax
  int v10; // edx
  __int64 v11; // r12
  int v12; // edx
  int Record; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int SwitchInitialized; // eax
  int v18; // eax
  __int64 v19; // r9
  const KIRQL *v20; // r8
  const KIRQL *v21; // rcx
  unsigned int inited; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-9Ch] BYREF
  const KIRQL *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v30[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v31[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v33; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v36[256]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v37[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v29 = a1;
  v27 = 0;
  v24 = 0;
  v33 = nullptr;
  v34 = 0;
  v35 = 0;
  memset(v36, 0, 0xFEu);
  v31[0] = 16646144;
  v31[1] = v36;
  memset(v37, 0, 0xFEu);
  v4 = nullptr;
  v30[0] = 16646144;
  v30[1] = v37;
  v5 = 0;
  v25 = nullptr;
  v6 = 0;
  v26 = 0;
  v7 = 0;
  v28 = 0;
  v8 = 0;
  v32 = 0;
  VmsWppTraceApi(
    (unsigned int)&v29,
    (unsigned int)"VmsCdpPortGetStats",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1770,
    4,
    0,
    0,
    1,
    1);
  v9 = LibIoctlInitializeOperation(a3, &v32);
  v11 = v32;
  inited = v9;
  if ( v9 < 0 )
  {
    v6 = 1;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 57, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v9);
LABEL_27:
    v15 = inited;
    goto LABEL_28;
  }
  Record = LibIoctlGetRecordEx(v32, v10, 0x11u, &v27, &v24, nullptr, (__int64)&v26);
  inited = Record;
  if ( Record < 0 )
  {
    v6 = 5;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 58, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    goto LABEL_27;
  }
  if ( v24 < 0x200 )
  {
    inited = 0xC000000D;
    v6 = 10;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 59, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v24);
    goto LABEL_27;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v34, v26, 256);
  v15 = inited;
  if ( inited != 0 )
  {
    v6 = 20;
  }
  else
  {
    v8 = 1;
    inited = VmsUtilUpcaseUnicodeString(v31, &v34);
    v15 = inited;
    if ( inited != 0 )
    {
      v6 = 25;
    }
    else
    {
      inited = VmsUtilInitUnicodeStringSafe(&v35, v26 + 256, 256);
      v15 = inited;
      if ( inited != 0 )
      {
        v6 = 30;
      }
      else
      {
        v7 = 1;
        inited = VmsUtilUpcaseUnicodeString(v30, &v35);
        v15 = inited;
        if ( inited != 0 )
        {
          v6 = 35;
        }
        else
        {
          if ( (v29 & 1) != 0 )
            WPP_RECORDER_SF_sddsSS(
              (unsigned int)"VmsCdpPortGetStats",
              v26,
              v16,
              60,
              (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
              (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
              52,
              ((unsigned int)v29 >> 2) & 0x7F,
              (__int64)"VmsCdpPortGetStats",
              v26,
              v26 + 256);
          SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v31, 0, &v28);
          v5 = v28;
          if ( SwitchInitialized != 0 )
          {
            v15 = -1073741766;
            v6 = 40;
            inited = 0xC000003A;
          }
          else
          {
            inited = VmsOmFindPortInitialized(v28, (__int64)v30, 0, &v25);
            v15 = inited;
            if ( inited != 0 )
            {
              v6 = 50;
            }
            else
            {
              v18 = LibIoctlAddRecordEx(v11, 0x1Du, 2u, 192, 0, &v33);
              inited = v18;
              v15 = v18;
              if ( v18 >= 0 )
              {
                v4 = v25;
                VmsOmPortGetStats((__int64)v25, v33);
                goto LABEL_27;
              }
              if ( v18 != -1073741789 && v18 != -2147483643 )
              {
                v6 = 60;
                LOBYTE(v12) = 2;
                WPP_RECORDER_SF_d(
                  VmsIfrLog,
                  v12,
                  20,
                  61,
                  (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
                  v18);
                v4 = v25;
                goto LABEL_27;
              }
            }
            v4 = v25;
          }
        }
      }
    }
  }
LABEL_28:
  if ( v15 != 0 && v15 != -1073741789 && v15 != -2147483643 )
  {
    if ( v26 != 0 )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_SSDd(
        VmsIfrLog,
        v12,
        20,
        62,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        v26,
        v26 + 256,
        v6,
        v15);
    }
    if ( v5 != 0 )
      v19 = v5 + 616;
    else
      v19 = 0;
    if ( v4 != nullptr )
      v20 = v4 + 616;
    else
      v20 = nullptr;
    VmsEtwTracePortOperationFailure(
      (unsigned __int64)v31 & -(__int64)(v8 != 0),
      (unsigned __int64)v30 & -(__int64)(v7 != 0),
      v20,
      &inited,
      v6,
      1,
      (unsigned __int64)v30 & -(__int64)(v7 != 0),
      v20,
      (unsigned __int64)v31 & -(__int64)(v8 != 0),
      v19);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v11);
  if ( v4 != nullptr )
    v21 = v4 + 616;
  else
    v21 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    5,
    (unsigned __int64)v31 & -(__int64)(v8 != 0),
    3,
    (unsigned __int64)v30 & -(__int64)(v7 != 0),
    4,
    v21);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  VmsWppTraceApi(
    (unsigned int)&v29,
    (unsigned int)"VmsCdpPortGetStats",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    1950,
    4,
    inited,
    1,
    0,
    0);
  return inited;
}

// ==================== 0x1400b368c: VmsCdpPortLookupFromMac ====================
__int64 __fastcall VmsCdpPortLookupFromMac(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rsi
  char v5; // di
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int Record; // eax
  int v13; // edx
  int v14; // r9d
  unsigned int SwitchInitialized; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  int v19; // edx
  int v20; // edx
  int v21; // r8d
  __int64 v22; // rcx
  int v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+28h] [rbp-D8h]
  int v26; // [rsp+30h] [rbp-D0h]
  int v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-98h] BYREF
  void *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-48h]
  __int128 LockState; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v40; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v41[256]; // [rsp+F0h] [rbp-10h] BYREF

  v32 = a1;
  v33 = 0;
  v29 = 0;
  v36 = 0;
  v30 = nullptr;
  v40 = 0;
  memset(v41, 0, 0xFEu);
  v37[0] = 16646144;
  v37[1] = v41;
  VmsWppTraceApi(
    (unsigned int)&v32,
    (unsigned int)"VmsCdpPortLookupFromMac",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    3400,
    4,
    0,
    0,
    1,
    1);
  v34 = 0;
  v31 = 0;
  v28 = 0;
  v38 = 0;
  v4 = 0;
  v5 = 0;
  LockState = 0;
  v6 = LibIoctlInitializeOperation(a3, &v31);
  v8 = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 105, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v6);
    v5 = 10;
    goto LABEL_29;
  }
  Record = LibIoctlGetRecordEx(v31, v7, 0x42u, &v33, &v29, nullptr, (__int64)&v28);
  v8 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 106, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v5 = 20;
    goto LABEL_29;
  }
  if ( v29 < 0x400 )
  {
    v28 = 0;
    v8 = 0xC000000D;
    v5 = 30;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 107, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v29);
    goto LABEL_31;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v40, v28, 256) != 0 )
  {
    v8 = 0xC000000D;
    v5 = 40;
LABEL_31:
    if ( v28 != 0 )
      WPP_RECORDER_SF_SDd(v10, v9, v11, 112, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v28, v5, v8);
    goto LABEL_33;
  }
  v8 = VmsUtilUpcaseUnicodeString(v37, &v40);
  if ( v8 != 0 )
  {
    v5 = 50;
    goto LABEL_29;
  }
  if ( (v32 & 1) != 0 )
    WPP_RECORDER_SF_sddsS_MAC_(
      v28 + 256,
      v28,
      v11,
      v14,
      v24,
      v25,
      v26,
      ((unsigned int)v32 >> 2) & 0x7F,
      v27,
      v28,
      v28 + 256);
  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v37, 0, &v34);
  v4 = v34;
  v8 = SwitchInitialized;
  if ( SwitchInitialized != 0 )
  {
    v5 = 60;
    goto LABEL_29;
  }
  HIWORD(v35) = 0;
  v16 = *(_DWORD *)(v28 + 256);
  WORD2(v35) = *(_WORD *)(v28 + 260);
  LODWORD(v35) = v16;
  *((_QWORD *)&v38 + 1) = v34;
  VmsOmObjectLockShared(v34, (char *)&LockState + 8, 0);
  if ( *(_DWORD *)(*((_QWORD *)&v38 + 1) + 68LL) == 1 )
  {
    v8 = VmsRouterLookupPortFromMac(v4, v35, &v36);
    if ( v8 != 0 )
    {
      if ( v36 != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v17,
          19,
          109,
          (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = 80;
    }
    else
    {
      v18 = LibIoctlAddRecordEx(v31, 0x43u, 1u, 256, 0, &v30);
      v8 = v18;
      if ( v18 >= 0 )
      {
        memset(v30, 0, 0x100u);
        memmove(v30, *(const void **)(v36 + 80), *(unsigned __int16 *)(v36 + 72));
        if ( (v32 & 1) != 0 )
          WPP_RECORDER_SF_sddsS(
            (unsigned int)"VmsCdpPortLookupFromMac",
            v20,
            v21,
            111,
            (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
            (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
            209,
            ((unsigned int)v32 >> 2) & 0x7F,
            (__int64)"VmsCdpPortLookupFromMac",
            (__int64)v30);
      }
      else
      {
        if ( v18 != -1073741789 && v18 != -2147483643 )
        {
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_d(VmsIfrLog, v19, 20, 110, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v18);
        }
        v5 = 90;
      }
    }
  }
  else
  {
    v8 = 0xC0000001;
    v5 = 70;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*((_QWORD *)&v38 + 1) + 56LL), (PLOCK_STATE_EX)((char *)&LockState + 8));
  if ( v8 != 0 )
  {
LABEL_29:
    if ( v8 == -1073741789 || v8 == -2147483643 )
      goto LABEL_33;
    goto LABEL_31;
  }
LABEL_33:
  v22 = v4 + 616;
  if ( v4 == 0 )
    v22 = 0;
  ExecMonitorOperationContextInfoUpdate(a3, 1, 5, (unsigned __int64)v37 & -(__int64)(LOWORD(v37[0]) != 0), 6, v22, 0, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v31);
  VmsWppTraceApi(
    (unsigned int)&v32,
    (unsigned int)"VmsCdpPortLookupFromMac",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    3587,
    4,
    v8,
    1,
    0,
    0);
  return v8;
}

// ==================== 0x1400b3b60: VmsCdpPortPvtEncapUpdateNeeded ====================
char __fastcall VmsCdpPortPvtEncapUpdateNeeded(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int16 v5; // r8
  char v6; // bl
  char v7; // bp
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rcx
  char v11; // si
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a2, &LockState, 0);
  v5 = *(_WORD *)(a2 + 10609);
  v6 = 0;
  if ( v5 != *(_WORD *)(a1 + 512)
    || *(_DWORD *)(a2 + 10611) != *(_DWORD *)(a1 + 514)
    || (v7 = 0, *(_WORD *)(a2 + 10616) != *(_WORD *)(a1 + 518)) )
  {
    v7 = 1;
  }
  v8 = *(_QWORD *)(a2 + 10576);
  if ( v8 == 0 || (LOBYTE(v4) = 1, *(_QWORD *)(v8 + 64) == 0) )
    LOBYTE(v4) = 0;
  if ( v5 != 0 || (v9 = 0, *(_DWORD *)(a2 + 10611) != 0) )
    v9 = 1;
  if ( (_BYTE)v4 == 0
    || v9 == 0
    || *(_WORD *)((v10 = *(_QWORD *)(v8 + 64)) + 24) == v5
    && *(_DWORD *)(v10 + 26) == *(_DWORD *)(a2 + 10611)
    && (*(_WORD *)(v10 + 30) & 0xFFF) == *(_WORD *)(a2 + 10616) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      126,
      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState);
  if ( v7 != 0 || v11 != 0 )
    return 1;
  return v6;
}

// ==================== 0x1400b3ca4: VmsCdpPortPvtUpdateTeamEncap ====================
__int64 __fastcall VmsCdpPortPvtUpdateTeamEncap(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rdx
  int v11; // r9d
  __int64 v12; // rcx
  int v13; // r13d
  struct _NDIS_RW_LOCK_EX *v14; // rcx
  int *v15; // r8
  __int64 v16; // r9
  unsigned int updated; // edi
  __int16 v18; // ax
  struct _NDIS_RW_LOCK_EX *v19; // rcx
  int Timeout; // [rsp+20h] [rbp-60h]
  struct _LOCK_STATE_EX v22; // [rsp+60h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+64h] [rbp-1Ch] BYREF
  __int16 v24; // [rsp+68h] [rbp-18h]
  __int16 v25; // [rsp+6Ah] [rbp-16h]
  int v26; // [rsp+6Ch] [rbp-14h] BYREF
  __int16 v27; // [rsp+70h] [rbp-10h]

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v22.OldIrql = 0u;
  v22.LockState = 0u;
  v22.Flags = 0;
  if ( a1 != 0 )
    v7 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v7) = VmsIfrLog;
  v8 = a2 + 10609;
  v9 = a3 + 512;
  WPP_RECORDER_SF_q_MAC_d_MAC_d(v7, *(unsigned __int16 *)(a2 + 10616), a3, a4);
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v10 = *(_QWORD *)(a2 + 1256);
  if ( v10 != 0 )
  {
    v26 = *(_DWORD *)(v10 + 3342);
    v27 = *(_WORD *)(v10 + 3346);
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  v12 = *(_QWORD *)(a1 + 9000);
  if ( v12 == 0 || *(_DWORD *)(v12 + 256) == 5 )
  {
    updated = 0xC0000184;
LABEL_17:
    WPP_RECORDER_SF_q_MAC_d_MAC_dd(
      *(_QWORD *)(a1 + 9096),
      *(unsigned __int16 *)(a3 + 518),
      *(unsigned __int16 *)(a2 + 10616),
      v11,
      Timeout,
      a2,
      v8,
      *(_WORD *)(a2 + 10616),
      v9,
      *(_WORD *)(a3 + 518),
      updated);
    return updated;
  }
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v12 + 16) + 1584LL), &LockState, 0);
  VmsOmObjectLockExclusive(a2, &v22, 0);
  v13 = *(_DWORD *)v8;
  v14 = *(struct _NDIS_RW_LOCK_EX **)(a2 + 56);
  v24 = *(_WORD *)(v8 + 4);
  v25 = *(_WORD *)(a2 + 10616);
  *(_DWORD *)v8 = *(_DWORD *)v9;
  *(_WORD *)(v8 + 4) = *(_WORD *)(v9 + 4);
  *(_WORD *)(a2 + 10616) = *(_WORD *)(a3 + 518);
  NdisReleaseRWLock(v14, &v22);
  if ( *(_DWORD *)v8 != 0 || *(_WORD *)(a2 + 10613) != 0 )
  {
    v16 = *(unsigned __int16 *)(a2 + 10616);
    v15 = (int *)v8;
  }
  else
  {
    v15 = &v26;
    v16 = 0;
  }
  updated = VmsTmUpdateVmsPortCfgMacVlan(*(_QWORD *)(a1 + 9000), *(unsigned int *)(a2 + 5920), v15, v16);
  if ( updated != 0 )
  {
    VmsOmObjectLockExclusive(a2, &v22, 0);
    v18 = v24;
    v19 = *(struct _NDIS_RW_LOCK_EX **)(a2 + 56);
    *(_DWORD *)v8 = v13;
    *(_WORD *)(v8 + 4) = v18;
    *(_WORD *)(a2 + 10616) = v25;
    NdisReleaseRWLock(v19, &v22);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(*(_QWORD *)(a1 + 9000) + 16LL) + 1584LL), &LockState);
  if ( updated != 0 )
    goto LABEL_17;
  return updated;
}

// ==================== 0x1400b3f2c: VmsCdpPortSetEncapInfo ====================
__int64 __fastcall VmsCdpPortSetEncapInfo(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  const KIRQL *v4; // rdi
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  char v8; // si
  int Record; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  int SwitchInitialized; // eax
  int PortInitialized; // eax
  char v15; // si
  int v16; // r8d
  __int64 v17; // rcx
  unsigned int updated; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  const KIRQL *v21; // rcx
  int v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  const KIRQL *v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v32[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[256]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v36[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v24 = 0;
  v28 = 0;
  v29 = nullptr;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v27 = 0;
  v26 = 0;
  v34 = 0;
  v3 = 0;
  v4 = nullptr;
  v33 = 0;
  memset(v35, 0, 0xFEu);
  v32[0] = 16646144;
  v32[1] = v35;
  memset(v36, 0, 0xFEu);
  v31[0] = 16646144;
  v31[1] = v36;
  v30 = 0;
  v5 = LibIoctlInitializeOperation(a2, &v30);
  v7 = v5;
  if ( v5 < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 129, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v5);
    v8 = 10;
    goto LABEL_34;
  }
  Record = LibIoctlGetRecordEx(v30, v6, 0x3Fu, &v27, &v26, nullptr, (__int64)&v24);
  v7 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v10) = 2;
    v8 = 20;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 130, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    goto LABEL_34;
  }
  if ( v26 >= 0x20A )
  {
    if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v34, v24 + 256, 256) != 0 )
    {
      v7 = -1073741811;
      v8 = 40;
      goto LABEL_34;
    }
    v7 = VmsUtilUpcaseUnicodeString(v31, &v34);
    if ( v7 != 0 )
    {
      v8 = 50;
    }
    else
    {
      if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v33, v24, 256) != 0 )
      {
        v7 = -1073741811;
        v8 = 60;
        goto LABEL_34;
      }
      v7 = VmsUtilUpcaseUnicodeString(v32, &v33);
      if ( v7 != 0 )
      {
        v8 = 70;
      }
      else
      {
        SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v32, 0, &v28);
        v3 = v28;
        if ( SwitchInitialized != 0 )
        {
          v7 = -1073741766;
          v8 = 80;
          goto LABEL_34;
        }
        PortInitialized = VmsOmFindPortInitialized(v28, (__int64)v31, 0, &v29);
        v4 = v29;
        v7 = PortInitialized;
        if ( PortInitialized != 0 )
        {
          v8 = 90;
        }
        else
        {
          VmsOmObjectLockExclusive(v29, &LockState, 0);
          v15 = 0;
          if ( VmsCdpPortPvtEncapUpdateNeeded(v24, (__int64)v4) != 0 )
          {
            if ( *(_DWORD *)(v3 + 8968) != 0 && (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, v3) != 0 )
            {
              v15 = 1;
            }
            else
            {
              if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
                || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
              {
                WPP_RECORDER_SF_d_MAC_d_MAC_d(
                  WPP_GLOBAL_Control->DeviceExtension,
                  *((unsigned __int16 *)v4 + 5308),
                  (_DWORD)v4 + 10609,
                  (_DWORD)WPP_GLOBAL_Control,
                  v23,
                  *((_DWORD *)v4 + 1480),
                  (__int64)(v4 + 10609),
                  *((_WORD *)v4 + 5308),
                  v24 + 512,
                  *(_WORD *)(v24 + 518));
              }
              v17 = v24;
              *(_DWORD *)(v4 + 10609) = *(_DWORD *)(v24 + 512);
              *(_WORD *)(v4 + 10613) = *(_WORD *)(v17 + 516);
              *((_WORD *)v4 + 5308) = *(_WORD *)(v24 + 518);
            }
          }
          else if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
                 || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          {
            WPP_RECORDER_SF_d_MAC_d(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)WPP_GLOBAL_Control,
              v16,
              133,
              (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
              *((_DWORD *)v4 + 1480),
              (__int64)(v4 + 10609),
              *((_WORD *)v4 + 5308));
          }
          NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v4 + 7), &LockState);
          if ( v15 == 0 )
            goto LABEL_39;
          updated = VmsCdpPortPvtUpdateTeamEncap(v3, (__int64)v4, v24, v12);
          if ( updated == 0 )
            goto LABEL_39;
          v8 = 100;
          v7 = NdisConvertNdisStatusToNtStatus(updated);
        }
      }
    }
    if ( v7 < 0 )
    {
LABEL_34:
      if ( v24 != 0 )
      {
        if ( v3 != 0 )
          v19 = *(_QWORD *)(v3 + 9096);
        else
          LODWORD(v19) = VmsIfrLog;
        WPP_RECORDER_SF_qqSS_MAC_DDd(
          v19,
          v24 + 256,
          v24,
          v19,
          v23,
          (char)v4,
          v3,
          v24 + 256,
          v24,
          v24 + 512,
          *(_WORD *)(v24 + 518),
          v8,
          v7);
      }
LABEL_43:
      v21 = v4 + 616;
      if ( v4 != nullptr )
        goto LABEL_45;
      goto LABEL_44;
    }
LABEL_39:
    if ( v3 != 0 )
      v20 = *(_QWORD *)(v3 + 9096);
    else
      LODWORD(v20) = VmsIfrLog;
    WPP_RECORDER_SF_qqZZ_MAC_Dd(
      v20,
      v20,
      v11,
      v12,
      v23,
      (char)v4,
      v3,
      (__int64)&v34,
      (__int64)&v33,
      v24 + 512,
      *(_WORD *)(v24 + 518),
      v7);
    goto LABEL_43;
  }
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 131, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v26);
  v7 = -1073741811;
  v24 = 0;
LABEL_44:
  v21 = nullptr;
LABEL_45:
  ExecMonitorOperationContextInfoUpdate(
    a2,
    1,
    5,
    (unsigned __int64)v32 & -(__int64)(LOWORD(v32[0]) != 0),
    3,
    (unsigned __int64)v31 & -(__int64)(LOWORD(v31[0]) != 0),
    4,
    v21);
  if ( v3 != 0 )
    VmsOmpObjectDereference(v3, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlDeinitializeOperation(v30);
  return (unsigned int)v7;
}

// ==================== 0x1400b4498: VmsCdpPortSetHwTimestampOverVmbus ====================
__int64 __fastcall VmsCdpPortSetHwTimestampOverVmbus(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  const KIRQL *v4; // r14
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  int v8; // r9d
  char v9; // di
  int Record; // eax
  int v11; // edx
  int v12; // r8d
  int SwitchInitialized; // eax
  int PortInitialized; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v18; // [rsp+28h] [rbp-E0h]
  struct _LOCK_STATE_EX LockState[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h] BYREF
  const KIRQL *v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v25[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v26[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v29[256]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v30[256]; // [rsp+1D8h] [rbp+D0h] BYREF

  v20 = 0;
  v22 = 0;
  v23 = nullptr;
  LockState[0].OldIrql = 0u;
  LockState[0].LockState = 0u;
  LockState[0].Flags = 0;
  v21 = 0;
  v28 = 0;
  v3 = 0;
  v4 = nullptr;
  v27 = 0;
  memset(v29, 0, 0xFEu);
  v25[0] = 16646144;
  v25[1] = v29;
  memset(v30, 0, 0xFEu);
  v26[0] = 16646144;
  v26[1] = v30;
  v24 = 0;
  v5 = LibIoctlInitializeOperation(a2, &v24);
  v7 = v5;
  if ( v5 < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 147, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v5);
    v9 = 10;
    goto LABEL_20;
  }
  Record = LibIoctlGetRecordEx(v24, v6, 0x68u, (unsigned int *)&v21 + 1, &v21, nullptr, (__int64)&v20);
  v7 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v11) = 2;
    v9 = 20;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 148, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    goto LABEL_20;
  }
  if ( (unsigned int)v21 < 0x202 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 149, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v21);
    v7 = -1073741811;
    v20 = 0;
    goto LABEL_37;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v28, v20 + 256, 256) != 0 )
  {
    v7 = -1073741811;
    v9 = 40;
    goto LABEL_20;
  }
  v7 = VmsUtilUpcaseUnicodeString(v26, &v28);
  if ( v7 != 0 )
  {
    v9 = 50;
  }
  else
  {
    if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v27, v20, 256) != 0 )
    {
      v7 = -1073741811;
      v9 = 60;
      goto LABEL_20;
    }
    v7 = VmsUtilUpcaseUnicodeString(v25, &v27);
    if ( v7 != 0 )
    {
      v9 = 70;
    }
    else
    {
      SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v25, 0, &v22);
      v3 = v22;
      if ( SwitchInitialized != 0 )
      {
        v7 = -1073741766;
        v9 = 80;
        goto LABEL_20;
      }
      PortInitialized = VmsOmFindPortInitialized(v22, (__int64)v26, 0, &v23);
      v4 = v23;
      v7 = PortInitialized;
      if ( PortInitialized == 0 )
      {
        if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_ddd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            2,
            150,
            (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
            *((_DWORD *)v23 + 1480),
            v23[11744],
            *(_BYTE *)(v20 + 512));
        VmsOmObjectLockExclusive(v4, LockState, 0);
        *((_BYTE *)v4 + 11744) = *(_BYTE *)(v20 + 512);
        NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v4 + 7), LockState);
        goto LABEL_29;
      }
      v9 = 90;
    }
  }
  if ( v7 < 0 )
  {
LABEL_20:
    if ( v20 != 0 )
    {
      if ( v3 != 0 )
        v15 = *(_QWORD *)(v3 + 9096);
      else
        LODWORD(v15) = VmsIfrLog;
      WPP_RECORDER_SF_qqSSlDd(v15, v20 + 256, v15, v8, v18, (char)v4, v3, v20 + 256, v20, *(_BYTE *)(v20 + 512), v9, v7);
    }
    goto LABEL_33;
  }
LABEL_29:
  if ( v3 != 0 )
    v16 = *(_QWORD *)(v3 + 9096);
  else
    LODWORD(v16) = VmsIfrLog;
  WPP_RECORDER_SF_qqZZld(
    v16,
    *(unsigned __int8 *)(v20 + 512),
    v12,
    v8,
    v18,
    (char)v4,
    v3,
    (__int64)&v28,
    (__int64)&v27,
    *(_BYTE *)(v20 + 512),
    v7);
LABEL_33:
  if ( v3 != 0 )
    VmsOmpObjectDereference(v3, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
LABEL_37:
  LibIoctlDeinitializeOperation(v24);
  return (unsigned int)v7;
}

// ==================== 0x1400b48a8: VmsCdpPortSetInfo ====================
__int64 __fastcall VmsCdpPortSetInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v4; // rsi
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r14
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // r8d
  int v12; // ebx
  int PortInitialized; // eax
  int Record; // eax
  int v15; // edx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  char *v21; // r8
  char *v22; // rcx
  int v24; // [rsp+20h] [rbp-E0h]
  unsigned int v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v34[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v37[256]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v38[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v32 = a1;
  v28 = 0;
  v27 = 0;
  v35 = 0;
  v36 = 0;
  memset(v37, 0, 0xFEu);
  v34[0] = 16646144;
  v34[1] = v37;
  memset(v38, 0, 0xFEu);
  v33[0] = 16646144;
  v33[1] = v38;
  VmsWppTraceApi(
    (unsigned int)&v32,
    (unsigned int)"VmsCdpPortSetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    3152,
    4,
    0,
    0,
    1,
    1);
  Src = nullptr;
  v29 = 0;
  v4 = nullptr;
  v26 = 0;
  v5 = 0;
  v31 = 0;
  v6 = 0;
  v7 = 0;
  v8 = LibIoctlInitializeOperation(a3, &v31);
  v25 = v8;
  if ( v8 < 0 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 100, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v8);
    v12 = 10;
LABEL_3:
    PortInitialized = v25;
    goto LABEL_23;
  }
  Record = LibIoctlGetRecordEx(v31, v9, 0x10u, &v28, &v27, nullptr, (__int64)&v26);
  v25 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v15, 20, 101, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v12 = 20;
    goto LABEL_3;
  }
  v16 = 8740;
  if ( v27 < 0x2224 )
  {
    v26 = 0;
    v25 = 0xC000000D;
    v12 = 30;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v16, 20, 102, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, 36, v27);
    goto LABEL_3;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v35, v26 + 256, 256) != 0 )
  {
    PortInitialized = -1073741811;
    v12 = 40;
  }
  else
  {
    PortInitialized = VmsUtilUpcaseUnicodeString(v33, &v35);
    v25 = PortInitialized;
    if ( PortInitialized != 0 )
    {
      v12 = 50;
      goto LABEL_23;
    }
    v6 = 1;
    if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v36, v26, 256) != 0 )
    {
      PortInitialized = -1073741811;
      v12 = 60;
    }
    else
    {
      PortInitialized = VmsUtilUpcaseUnicodeString(v34, &v36);
      v25 = PortInitialized;
      if ( PortInitialized != 0 )
      {
        v12 = 70;
        goto LABEL_23;
      }
      v7 = 1;
      if ( (unsigned int)VmsOmFindSwitchInitialized((__int64)v34, 0, &v29) != 0 )
      {
        v5 = v29;
        PortInitialized = -1073741766;
        v12 = 80;
      }
      else
      {
        VmsCdpPortSetInfoTraceInput(v32, v26);
        v5 = v29;
        PortInitialized = VmsOmFindPortInitialized(v29, (__int64)v33, 0, (const KIRQL **)&Src);
        v4 = (char *)Src;
        v25 = PortInitialized;
        if ( PortInitialized != 0 )
        {
          v12 = 90;
          goto LABEL_23;
        }
        PortInitialized = VmsOmPortInfoSet(Src);
        v12 = 0;
        if ( PortInitialized != 0 )
          v12 = 100;
      }
    }
  }
  v25 = PortInitialized;
LABEL_23:
  if ( PortInitialized < 0 )
  {
    v18 = v26 + 256;
    if ( v26 == 0 )
      v18 = 0;
    if ( v5 != 0 )
      v19 = *(_QWORD *)(v5 + 9096);
    else
      LODWORD(v19) = VmsIfrLog;
    WPP_RECORDER_SF_qqSSDd(v19, v19, v18, 104, v24, v5, (char)v4, v26, v18, v12, PortInitialized);
    v20 = v5 + 616;
    if ( v5 == 0 )
      v20 = 0;
    v21 = v4 + 616;
    if ( v4 == nullptr )
      v21 = nullptr;
    VmsEtwTracePortOperationFailure(
      (unsigned __int64)v34 & -(__int64)(v7 != 0),
      (unsigned __int64)v33 & -(__int64)(v6 != 0),
      v21,
      &v25,
      v12,
      3,
      (unsigned __int64)v33 & -(__int64)(v6 != 0),
      v21,
      (unsigned __int64)v34 & -(__int64)(v7 != 0),
      v20);
  }
  else
  {
    if ( v5 != 0 )
      v17 = *(_QWORD *)(v5 + 9096);
    else
      LODWORD(v17) = VmsIfrLog;
    WPP_RECORDER_SF_qqZZd(v17, v10, v11, 103, v24, v5, (char)v4, (__int64)&v36, (__int64)&v35, PortInitialized);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v31);
  v22 = v4 + 616;
  if ( v4 == nullptr )
    v22 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    5,
    (unsigned __int64)v34 & -(__int64)(v7 != 0),
    3,
    (unsigned __int64)v33 & -(__int64)(v6 != 0),
    4,
    v22);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  VmsWppTraceApi(
    (unsigned int)&v32,
    (unsigned int)"VmsCdpPortSetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    3353,
    4,
    v25,
    1,
    0,
    0);
  return v25;
}

// ==================== 0x1400b4d8c: VmsCdpPortSetInfoTraceInput ====================
__int64 __fastcall VmsCdpPortSetInfoTraceInput(unsigned int a1, __int64 a2, int a3, int a4)
{
  _WORD *v4; // rsi
  int v7; // ebp
  __int64 result; // rax
  int v9; // edi
  int v10; // edi
  int v11; // ebx
  int v12; // r12d
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  int v17; // [rsp+20h] [rbp-B8h]
  int v18; // [rsp+20h] [rbp-B8h]
  int v19; // [rsp+20h] [rbp-B8h]
  int v20; // [rsp+28h] [rbp-B0h]
  int v21; // [rsp+28h] [rbp-B0h]
  int v22; // [rsp+28h] [rbp-B0h]
  int v23; // [rsp+30h] [rbp-A8h]
  int v24; // [rsp+30h] [rbp-A8h]
  int v25; // [rsp+30h] [rbp-A8h]
  int v26; // [rsp+40h] [rbp-98h]
  int v27; // [rsp+40h] [rbp-98h]
  int v28; // [rsp+40h] [rbp-98h]

  v4 = (_WORD *)(a2 + 3594);
  v7 = a1 & 1;
  if ( (a1 & 1) != 0 )
    result = WPP_RECORDER_SF_sddsSSSSSScDD((unsigned __int16)*v4, (int)a2 + 3072, (int)a2 + 3328, (int)a2 + 1024);
  v9 = 0;
  if ( *v4 != 0 )
  {
    do
    {
      if ( v7 != 0 )
        WPP_RECORDER_SF_sddsD_IPV4_(
          a2 + 3600 + 4 * v9,
          a2,
          a3,
          a4,
          v17,
          v20,
          v23,
          (a1 >> 2) & 0x7F,
          v26,
          v9,
          a2 + 3600 + 4LL * v9);
      result = (unsigned __int16)*v4;
      ++v9;
    }
    while ( v9 < (int)result );
  }
  v10 = 0;
  if ( *(_WORD *)(a2 + 3596) != 0 )
  {
    do
    {
      if ( v7 != 0 )
        WPP_RECORDER_SF_sddsD_IPV6_(
          a2 + 16 * (v10 + 289),
          a2,
          a3,
          a4,
          v17,
          v20,
          v23,
          (a1 >> 2) & 0x7F,
          v26,
          v10,
          a2 + 16 * (v10 + 289LL));
      result = *(unsigned __int16 *)(a2 + 3596);
      ++v10;
    }
    while ( v10 < (int)result );
  }
  if ( v7 != 0 )
  {
    v11 = (a1 >> 2) & 0x7F;
    WPP_RECORDER_SF_sddsDDDDDDDDDD(
      (*(_DWORD *)(a2 + 8720) & 4) != 0,
      (*(_DWORD *)(a2 + 8720) & 8) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x10) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x20) != 0,
      v17,
      v20,
      v23,
      v11,
      v26,
      *(_DWORD *)(a2 + 8720) & 1,
      (*(_DWORD *)(a2 + 8720) & 2) != 0,
      (*(_DWORD *)(a2 + 8720) & 4) != 0,
      (*(_DWORD *)(a2 + 8720) & 8) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x10) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x20) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x40) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x80) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x100) != 0,
      (*(_DWORD *)(a2 + 8720) & 0x200) != 0);
    v12 = *(_DWORD *)(a2 + 8720);
    WPP_RECORDER_SF_sddsDDDDDDDDDDDDD(
      (v12 & 0x1000) != 0,
      (v12 & 0x2000) != 0,
      (v12 & 0x4000) != 0,
      (v12 & 0x8000) != 0,
      v18,
      v21,
      v24,
      v11,
      v27,
      (v12 & 0x400) != 0,
      (v12 & 0x800) != 0,
      (v12 & 0x1000) != 0,
      (v12 & 0x2000) != 0,
      (v12 & 0x4000) != 0,
      (v12 & 0x8000) != 0,
      (v12 & 0x10000) != 0,
      (v12 & 0x20000) != 0,
      (v12 & 0x40000) != 0,
      (v12 & 0x80000) != 0,
      (v12 & 0x100000) != 0,
      (v12 & 0x200000) != 0,
      (v12 & 0x400000) != 0);
    return WPP_RECORDER_SF_sddsDccD(
             v14,
             v13,
             v15,
             v16,
             v19,
             v22,
             v25,
             v11,
             v28,
             *(_DWORD *)(a2 + 8724),
             *(_BYTE *)(a2 + 8728),
             *(_BYTE *)(a2 + 8729),
             *(_DWORD *)(a2 + 8732));
  }
  return result;
}

// ==================== 0x1400b50a0: VmsCdpPortSetRequiredExtensions ====================
__int64 __fastcall VmsCdpPortSetRequiredExtensions(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  const KIRQL *v4; // rdi
  int v5; // esi
  char v6; // r14
  char v7; // r15
  int v8; // eax
  int v9; // edx
  __int64 v10; // r12
  int Record; // eax
  int v12; // edx
  int v13; // eax
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int SwitchInitialized; // eax
  unsigned int PortInitialized; // eax
  __int64 v19; // r9
  const KIRQL *v20; // r8
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  const KIRQL *v31; // rcx
  __int64 v33; // [rsp+28h] [rbp-E0h]
  __int64 v34; // [rsp+28h] [rbp-E0h]
  unsigned int v35; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v37; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v38; // [rsp+84h] [rbp-84h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v41; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v42; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v43; // [rsp+A0h] [rbp-68h] BYREF
  const KIRQL *v44; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v45[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v46[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v48; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v49; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v50[256]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v51[256]; // [rsp+1F8h] [rbp+F0h] BYREF

  v39 = 0;
  v41 = 0;
  v37 = 0;
  v42 = 0;
  v36 = 0;
  v38 = 0;
  v48 = 0;
  v49 = 0;
  memset(v50, 0, 0xFEu);
  v46[0] = 16646144;
  v46[1] = v50;
  memset(v51, 0, 0xFEu);
  v45[0] = 16646144;
  v3 = 0;
  v45[1] = v51;
  v40 = 0;
  v43 = 0;
  v4 = nullptr;
  v44 = nullptr;
  v5 = 0;
  v47 = 0;
  v6 = 0;
  v7 = 0;
  v8 = LibIoctlInitializeOperation(a2, &v47);
  v10 = v47;
  v35 = v8;
  if ( v8 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v47, v9, 0x11u, &v41, &v37, nullptr, (__int64)&v39);
    v35 = Record;
    if ( Record >= 0 )
    {
      v13 = LibIoctlGetRecordEx(v10, v12, 0x40u, &v42, &v36, (int *)&v38, (__int64)&v40);
      v35 = v13;
      if ( v13 >= 0 )
      {
        v15 = 512;
        if ( v37 < 0x200 || v36 < 8 )
        {
          v39 = 0;
          v5 = 40;
          v40 = 0;
          v35 = 0xC000000D;
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_LLdd(
            VmsIfrLog,
            v15,
            20,
            116,
            (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
            v37,
            0,
            v36,
            8);
        }
        else
        {
          v16 = v40;
          if ( v38 >= 16 * (unsigned __int64)*(unsigned int *)(v40 + 4) )
          {
            if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v48, v39 + 256, 256) != 0 )
            {
              v35 = 0xC000000D;
              v5 = 60;
            }
            else
            {
              v7 = 1;
              v35 = VmsUtilUpcaseUnicodeString(v45, &v48);
              if ( v35 != 0 )
              {
                v5 = 70;
              }
              else if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v49, v39, 256) != 0 )
              {
                v35 = 0xC000000D;
                v5 = 80;
              }
              else
              {
                v6 = 1;
                v35 = VmsUtilUpcaseUnicodeString(v46, &v49);
                if ( v35 != 0 )
                {
                  v5 = 90;
                }
                else
                {
                  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v46, 0, &v43);
                  v3 = v43;
                  if ( SwitchInitialized != 0 )
                  {
                    v35 = 0xC000003A;
                    v5 = 100;
                  }
                  else
                  {
                    PortInitialized = VmsOmFindPortInitialized(v43, (__int64)v45, 0, &v44);
                    v4 = v44;
                    v35 = PortInitialized;
                    if ( PortInitialized != 0 )
                    {
                      v5 = 110;
                    }
                    else
                    {
                      v35 = VmsOmPortSetRequiredExtensions(v44, v40);
                      if ( v35 != 0 )
                        v5 = 120;
                    }
                  }
                }
              }
            }
          }
          else
          {
            v35 = 0xC000000D;
            v5 = 50;
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_ld(
              VmsIfrLog,
              v16,
              20,
              117,
              (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
              v38,
              *(_DWORD *)(v40 + 4));
          }
        }
      }
      else
      {
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 115, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v13);
        v5 = 30;
      }
    }
    else
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 114, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
      v5 = 20;
    }
  }
  else
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 113, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v8);
    v5 = 10;
  }
  if ( v35 != 0 )
  {
    if ( v3 != 0 )
      v19 = v3 + 616;
    else
      v19 = 0;
    if ( v4 != nullptr )
      v20 = v4 + 616;
    else
      v20 = nullptr;
    VmsEtwTracePortOperationFailure(
      (unsigned __int64)v45 & -(__int64)(v7 != 0),
      (unsigned __int64)v46 & -(__int64)(v6 != 0),
      v20,
      &v35,
      v5,
      17,
      (unsigned __int64)v45 & -(__int64)(v7 != 0),
      v20,
      (unsigned __int64)v46 & -(__int64)(v6 != 0),
      v19);
    if ( v3 != 0 )
      v21 = v3 + 616;
    else
      v21 = 0;
    if ( v3 != 0 )
      v22 = v3 + 72;
    else
      v22 = 0;
    if ( v4 != nullptr )
      v23 = (__int64)(v4 + 616);
    else
      v23 = 0;
    if ( v4 != nullptr )
      v24 = (__int64)(v4 + 72);
    else
      v24 = 0;
    if ( v3 != 0 )
      v25 = *(_QWORD *)(v3 + 9096);
    else
      LODWORD(v25) = VmsIfrLog;
    WPP_RECORDER_SF_qZZqZZDd(v25, v24, v23, v22, v34, (char)v4, v24, v23, v3, v22, v21, v5, v35);
  }
  else
  {
    if ( v3 != 0 )
      v26 = v3 + 616;
    else
      v26 = 0;
    if ( v3 != 0 )
      v27 = v3 + 72;
    else
      v27 = 0;
    if ( v4 != nullptr )
      v28 = (__int64)(v4 + 616);
    else
      v28 = 0;
    if ( v4 != nullptr )
      v29 = (__int64)(v4 + 72);
    else
      v29 = 0;
    if ( v3 != 0 )
      v30 = *(_QWORD *)(v3 + 9096);
    else
      LODWORD(v30) = VmsIfrLog;
    WPP_RECORDER_SF_qZZqZZd(v30, v28, v27, v26, v33, (char)v4, v29, v28, v3, v27, v26, 0);
  }
  if ( v4 != nullptr )
    v31 = v4 + 616;
  else
    v31 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    a2,
    1,
    5,
    (unsigned __int64)v46 & -(__int64)(v6 != 0),
    3,
    (unsigned __int64)v45 & -(__int64)(v7 != 0),
    4,
    v31);
  if ( v3 != 0 )
    VmsOmpObjectDereference(v3, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  LibIoctlDeinitializeOperation(v10);
  return v35;
}

// ==================== 0x1400b5668: VmsCdpPortSetVlan ====================
__int64 __fastcall VmsCdpPortSetVlan(__int64 a1, __int64 a2, _QWORD *a3)
{
  int VlanIdArraySize; // r13d
  _QWORD *v4; // r15
  const KIRQL *v5; // rdi
  void *v6; // r12
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // edx
  int v12; // r8d
  int Record; // eax
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // eax
  int SwitchInitialized; // eax
  __int64 v19; // rdi
  int v20; // r15d
  int v21; // eax
  __int64 v22; // r15
  __int64 Pool2; // rax
  int v24; // edx
  int v25; // r13d
  int v26; // edx
  KIRQL *v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  const KIRQL *v31; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  int v34; // [rsp+28h] [rbp-D8h]
  int v35; // [rsp+40h] [rbp-C0h]
  int PortInitialized; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v38; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+84h] [rbp-7Ch] BYREF
  const KIRQL *v40; // [rsp+88h] [rbp-78h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v45[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v46[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v48; // [rsp+D8h] [rbp-28h]
  __int64 v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v50[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v51[256]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v52[256]; // [rsp+200h] [rbp+100h] BYREF

  VlanIdArraySize = 0;
  v48 = a3;
  v4 = a3;
  v41 = a1;
  v39 = 0;
  v42 = 0;
  v38 = 0;
  v47 = 0;
  memset(v51, 0, 0xFEu);
  v46[0] = 16646144;
  v46[1] = v51;
  memset(v52, 0, 0xFEu);
  v45[0] = 16646144;
  v45[1] = v52;
  VmsWppTraceApi(
    (unsigned int)&v41,
    (unsigned int)"VmsCdpPortSetVlan",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    2494,
    4,
    0,
    0,
    1,
    1);
  v40 = nullptr;
  v37 = 0;
  v43 = 0;
  v44 = 0;
  *(_OWORD *)v50 = 0;
  v5 = nullptr;
  v6 = nullptr;
  *(_OWORD *)v49 = 0;
  v7 = 0;
  v8 = 0;
  v9 = LibIoctlInitializeOperation(v4, &v44);
  PortInitialized = v9;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 78, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v9);
    v8 = 1;
    goto LABEL_54;
  }
  Record = LibIoctlGetRecordEx(v44, v10, 0x37u, &v42, &v38, nullptr, (__int64)&v37);
  PortInitialized = Record;
  if ( Record < 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 79, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, Record);
    v8 = 3;
    goto LABEL_54;
  }
  if ( v38 < 0x618 )
  {
    v8 = 5;
    PortInitialized = -1073741811;
    v37 = 0;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 80, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v38);
    goto LABEL_54;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(v50, v37 + 256, 256) != 0 )
  {
    v8 = 10;
LABEL_9:
    PortInitialized = -1073741811;
    goto LABEL_10;
  }
  PortInitialized = VmsUtilUpcaseUnicodeString(v45, v50);
  if ( PortInitialized != 0 )
  {
    v8 = 12;
    goto LABEL_54;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(v49, v37, 256) != 0 )
  {
    v8 = 15;
    goto LABEL_9;
  }
  PortInitialized = VmsUtilUpcaseUnicodeString(v46, v49);
  if ( PortInitialized != 0 )
  {
    v8 = 17;
    goto LABEL_54;
  }
  v17 = v41;
  if ( (v41 & 1) != 0 )
  {
    WPP_RECORDER_SF_sddsSS(
      v37 + 256,
      v37,
      v12,
      81,
      (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
      37,
      ((unsigned int)v41 >> 2) & 0x7F,
      (__int64)"VmsCdpPortSetVlan",
      v37,
      v37 + 256);
    v17 = v41;
  }
  if ( (v17 & 1) != 0 )
    WPP_RECORDER_SF_sddsdDDi(
      *(_DWORD *)(v37 + 512),
      *(unsigned __int16 *)(v37 + 522),
      *(unsigned __int16 *)(v37 + 520),
      82,
      Timeout,
      v34,
      42,
      (v17 >> 2) & 0x7F,
      (__int64)"VmsCdpPortSetVlan",
      *(_DWORD *)(v37 + 512),
      *(_WORD *)(v37 + 520),
      *(_WORD *)(v37 + 522),
      *(_QWORD *)(v37 + 1552));
  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v46, 0, &v43);
  v7 = v43;
  if ( SwitchInitialized != 0 )
  {
    v8 = 20;
    PortInitialized = -1073741766;
    goto LABEL_10;
  }
  PortInitialized = VmsOmFindPortInitialized(v43, (__int64)v45, 0, &v40);
  if ( PortInitialized != 0 )
  {
    v5 = v40;
    v8 = 25;
    goto LABEL_54;
  }
  v19 = v37;
  v20 = 0;
  v21 = *(_DWORD *)(v37 + 512);
  if ( v21 == 2 )
  {
    VlanIdArraySize = VmsCdpPortPropertyVlanGetVlanIdArraySize(v37 + 528);
    LODWORD(v6) = VmsCdpPortPropertyVlanGetVlanIdArraySize(v19 + 1040);
  }
  else if ( v21 == 3 )
  {
    v20 = VmsCdpPortPropertyVlanGetVlanIdArraySize(v37 + 528);
  }
  v22 = (unsigned int)(2 * ((_DWORD)v6 + v20 + VlanIdArraySize) + 40);
  Pool2 = ExAllocatePool2(64, v22, 1666216790);
  v25 = 0;
  v6 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    if ( (unsigned int)VmsCdpPortPropertyVlanConvertToProperty(v37 + 512, Pool2) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v26,
        19,
        84,
        (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    v5 = v40;
    v27 = (KIRQL *)(v40 + 3224);
    v28 = VmsPolicyNullGuid - *((_QWORD *)v40 + 403);
    if ( VmsPolicyNullGuid == *((_QWORD *)v40 + 403) )
      v28 = qword_1401EFDB8 - *((_QWORD *)v40 + 404);
    if ( v28 != 0 )
      v25 = 1;
    else
      *(_OWORD *)v27 = VmsInstanceGuidVlanSettings;
    if ( (unsigned __int16)*((_DWORD *)v5 + 2570) != 1 )
    {
      v29 = *((_QWORD *)v5 + 157);
      if ( v29 == 0 || *(_DWORD *)(v29 + 1880) != 1 || *(_DWORD *)(v29 + 1872) != 2 )
      {
        PortInitialized = VmsCdpPortPropertyVlanBuildNdisObject(
                            (_DWORD)v5,
                            256,
                            (_DWORD)v27,
                            (_DWORD)v6,
                            v22,
                            (__int64)&v47,
                            (__int64)&v39);
        if ( PortInitialized < 0 )
        {
          v8 = 35;
LABEL_52:
          KeReleaseMutex(&VmsOmIoctlMutex, 0);
          goto LABEL_53;
        }
        PortInitialized = VmsEptProcessPrivateOid(*((_QWORD *)v5 + 155), 1, v25 + 66161, 0, v47, v39, 0, 0);
        if ( PortInitialized < 0 )
        {
          v8 = 40;
          goto LABEL_52;
        }
      }
    }
    PortInitialized = VmsOmPortVlanInfoSet(v5, v37 + 512);
    if ( PortInitialized == 0 )
    {
      LOBYTE(v35) = 1;
      LOWORD(Timeout) = 256;
      PortInitialized = VmsOmPortPropertyStoreConfig(
                          *((_QWORD *)v5 + 155),
                          v5,
                          &VMS_PORT_POLICY_VLAN_SETTINGS_GUID,
                          256,
                          Timeout,
                          v27,
                          v6,
                          v22,
                          v35);
      if ( PortInitialized != 0 )
        v8 = 50;
    }
    goto LABEL_52;
  }
  v8 = 30;
  PortInitialized = -1073741670;
  LOBYTE(v24) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, v24, 20, 83, (__int64)&WPP_4b390eb0755c34634c364eab1a4020fd_Traceguids, v22);
  v5 = v40;
LABEL_53:
  v4 = v48;
LABEL_54:
  if ( PortInitialized >= 0 )
  {
    if ( v7 != 0 )
      v30 = *(_QWORD *)(v7 + 9096);
    else
      LODWORD(v30) = VmsIfrLog;
    WPP_RECORDER_SF_qqZZd(v30, v11, v12, 85, Timeout, v7, (char)v5, (__int64)v49, (__int64)v50, PortInitialized);
    goto LABEL_62;
  }
LABEL_10:
  v15 = v37 + 256;
  if ( v37 == 0 )
    v15 = 0;
  if ( v7 != 0 )
    v16 = *(_QWORD *)(v7 + 9096);
  else
    LODWORD(v16) = VmsIfrLog;
  WPP_RECORDER_SF_qqSSDd(v16, v16, v15, 86, Timeout, v7, (char)v5, v37, v15, v8, PortInitialized);
  if ( v8 != 0 )
    VmsEtwTraceVmqAllocationFailure(&VM_PORT_SET_VLAN_INFO_FAILED, v8, (__int64)v50, 0, (__int64)v49, 0);
LABEL_62:
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  v31 = v5 + 616;
  if ( v5 == nullptr )
    v31 = nullptr;
  ExecMonitorOperationContextInfoUpdate(
    v4,
    1,
    5,
    (unsigned __int64)v46 & -(__int64)(LOWORD(v46[0]) != 0),
    3,
    (unsigned __int64)v45 & -(__int64)(LOWORD(v45[0]) != 0),
    4,
    v31);
  if ( v7 != 0 )
    VmsOmpObjectDereference(v7, 0);
  if ( v5 != nullptr )
    VmsOmpObjectDereference(v5, 0);
  LibIoctlDeinitializeOperation(v44);
  VmsWppTraceApi(
    (unsigned int)&v41,
    (unsigned int)"VmsCdpPortSetVlan",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlport.c",
    2809,
    4,
    PortInitialized,
    1,
    0,
    0);
  return (unsigned int)PortInitialized;
}

// ==================== 0x1400c10f0: VmsCdpPortPropertyBandwidthAdd ====================
__int64 __fastcall VmsCdpPortPropertyBandwidthAdd(int a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  return VmsCdpPortPropertyBandwidthSet(a1, a2, a3, a4, a5, a6);
}

// ==================== 0x1400c1120: VmsCdpPortPropertyBandwidthDelete ====================
__int64 __fastcall VmsCdpPortPropertyBandwidthDelete(__int64 a1)
{
  __int64 v2; // rbx
  __int128 v3; // xmm1
  __int64 v5; // [rsp+20h] [rbp-78h]
  __int64 v6; // [rsp+28h] [rbp-70h]
  __int64 v7; // [rsp+30h] [rbp-68h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-48h] BYREF
  __int128 v9; // [rsp+58h] [rbp-40h] BYREF
  __int128 v10; // [rsp+68h] [rbp-30h]
  __int64 v11; // [rsp+78h] [rbp-20h]

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v9 = 0;
  v11 = 0;
  v10 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v2 = *(_QWORD *)(a1 + 1240);
  v3 = *(_OWORD *)(a1 + 5960);
  v9 = *(_OWORD *)(a1 + 5944);
  v11 = *(_QWORD *)(a1 + 5976);
  v10 = v3;
  VmsScQosDeleteQosPolicy(a1);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  v7 = (v2 + 72) & -(__int64)(v2 != 0);
  v6 = (a1 + 616) & -(__int64)(a1 != 0);
  v5 = (a1 + 72) & -(__int64)(a1 != 0);
  VmsEtwTracePortBandwidthPolicySuccess(v5, v6, v7, 3, v5, v6, v7, (v2 + 616) & -(__int64)(v2 != 0), (__int64)&v9);
  return 0;
}

// ==================== 0x1400c1250: VmsCdpPortPropertyBandwidthGet ====================
__int64 __fastcall VmsCdpPortPropertyBandwidthGet(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  *(_OWORD *)a4 = *(_OWORD *)(a1 + 5944);
  *(_OWORD *)(a4 + 16) = *(_OWORD *)(a1 + 5960);
  *(_QWORD *)(a4 + 32) = *(_QWORD *)(a1 + 5976);
  *a3 = 256;
  return 0;
}

// ==================== 0x1400c1290: VmsCdpPortPropertyBandwidthGetFeatureStatus ====================
__int64 __fastcall VmsCdpPortPropertyBandwidthGetFeatureStatus(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rsi
  int v10; // edx
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v6 = 0;
  LockState.Flags = 0;
  LODWORD(v7) = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *a4 = 82;
    v6 = 0xC0000056;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v10, 20, 31, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids);
    WPP_RECORDER_SF_q_guid_Ld(
      VmsIfrPortLog,
      v11,
      v12,
      32,
      (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      a1,
      a2,
      *a4,
      86);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 1240);
    if ( v13 != 0 )
    {
      v14 = *(_QWORD *)(v13 + 8680);
      if ( v14 != 0 && *(_QWORD *)(a1 + 5992) != 0 )
      {
        v15 = *(_DWORD *)(v13 + 8720);
        if ( v15 == 2 )
        {
          v16 = *(_QWORD *)(v13 + 8664);
          if ( v16 != 0 )
            v7 = 100LL * *(_QWORD *)(a1 + 5944) / v16;
        }
        else if ( v15 == 1 )
        {
          v17 = *(_QWORD *)(v14 + 264);
          if ( v17 != 0 )
            LODWORD(v7) = 100LL * *(_QWORD *)(a1 + 5952) / v17;
        }
      }
    }
    *a3 = v7;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v6;
}

// ==================== 0x1400c13e0: VmsCdpPortPropertyBandwidthSet ====================
__int64 __fastcall VmsCdpPortPropertyBandwidthSet(
        unsigned __int64 a1,
        unsigned __int16 a2,
        __m128i *a3,
        _QWORD *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  __m128i *v7; // rbx
  unsigned __int16 v8; // r15
  __m128i *v11; // r14
  __int64 v12; // r13
  int v13; // r8d
  void *v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // r9d
  __int64 *v22; // rbx
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rsi
  __int64 v27; // [rsp+20h] [rbp-48h]
  __int64 v28; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+28h] [rbp-40h]
  int v30; // [rsp+28h] [rbp-40h]
  __int64 v31; // [rsp+30h] [rbp-38h]
  struct _LOCK_STATE_EX LockState; // [rsp+B0h] [rbp+48h] BYREF
  unsigned __int16 v33; // [rsp+B8h] [rbp+50h]
  __m128i *v34; // [rsp+C0h] [rbp+58h]
  int updated; // [rsp+C8h] [rbp+60h] BYREF

  v34 = a3;
  v33 = a2;
  v6 = a6;
  updated = 0;
  v7 = a3;
  v8 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  *a6 = 0;
  v11 = nullptr;
  v12 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v14 = &WPP_8b3160aa830034526ff7294a0219fee6_Traceguids;
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    updated = -1073741738;
    *v6 = 3;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, (_DWORD)v14, 20, 10, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids);
    goto LABEL_45;
  }
  v12 = *(_QWORD *)(a1 + 1240);
  v11 = (__m128i *)(a1 + 5928);
  v15 = *(_QWORD *)(v12 + 8680);
  if ( *(_QWORD *)(a1 + 5992) == 0 )
  {
    v22 = a4 + 1;
    if ( *a4 == 0 && *v22 == 0 )
    {
LABEL_38:
      v23 = a4[2];
      v24 = *(void **)(a1 + 5984);
      if ( v24 != nullptr )
      {
        if ( v23 != 0 )
        {
          updated = VmsScQosUpdateFlow(a4, WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, *(_QWORD *)(a1 + 5984));
          if ( updated < 0 )
          {
            *v6 = 56;
            goto LABEL_18;
          }
        }
        else
        {
          VmsScQosDeleteFlow(v24);
          *(_QWORD *)(a1 + 5984) = 0;
        }
      }
      else if ( v23 != 0 )
      {
        updated = VmsScQosCreateFlow((_DWORD)a4, a1, WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, 0, a1 + 5984);
        if ( updated < 0 )
        {
          *v6 = 57;
          goto LABEL_18;
        }
      }
      v7 = v34;
      *(_OWORD *)(a1 + 5944) = *(_OWORD *)a4;
      *(_OWORD *)(a1 + 5960) = *((_OWORD *)a4 + 1);
      *(_QWORD *)(a1 + 5976) = a4[4];
      *v11 = *v7;
      goto LABEL_44;
    }
    if ( v15 == 0 )
    {
      updated = -1073741637;
      *v6 = 48;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_(VmsIfrPortLog, (_DWORD)v14, 20, 14, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids);
      goto LABEL_18;
    }
    if ( *a4 > *(_QWORD *)(v15 + 240) )
    {
      updated = -1073741670;
      *v6 = 50;
      v20 = 15;
      v31 = *(_QWORD *)(v15 + 240);
      v28 = *a4;
      goto LABEL_17;
    }
    if ( (unsigned __int64)(*v22 + *(_QWORD *)(v15 + 264)) <= 0xF4240 )
    {
      updated = VmsScQosCreateFlow((_DWORD)a4, a1, *(_QWORD *)(v12 + 8680), 1, a1 + 5992);
      if ( updated >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1240) + 8672LL));
        v18 = *(_QWORD *)(a1 + 1240);
        if ( *(_DWORD *)(v18 + 8720) == 2 )
          v22 = a4;
        v19 = *v22;
        goto LABEL_37;
      }
      *v6 = 55;
      goto LABEL_18;
    }
    updated = -1073741670;
    *v6 = 50;
    v21 = 16;
    v29 = *(_QWORD *)(v15 + 264) + *v22;
LABEL_21:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_I(
      VmsIfrPortLog,
      (_DWORD)v14,
      20,
      v21,
      (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      v29);
    goto LABEL_18;
  }
  if ( v15 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      19,
      11,
      (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v14 = &WPP_8b3160aa830034526ff7294a0219fee6_Traceguids;
  }
  if ( *a4 == 0 && a4[1] == 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1240) + 8720LL) == 2 )
      v16 = *(_QWORD *)(a1 + 5944);
    else
      v16 = *(_QWORD *)(a1 + 5952);
    VmsScQosDeleteFlow(*(PVOID *)(a1 + 5992));
    *(_QWORD *)(a1 + 5992) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1240) + 8672LL));
    v17 = -v16;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 1240) + 8720LL) == 2 )
  {
    v17 = *a4 - *(_QWORD *)(a1 + 5944);
    if ( v17 > 0 && v17 > *(_QWORD *)(v15 + 240) )
    {
      updated = -1073741670;
      *v6 = 50;
      v20 = 12;
      v31 = *(_QWORD *)(v15 + 240);
      LOBYTE(v28) = v17;
LABEL_17:
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qq(
        VmsIfrPortLog,
        (_DWORD)v14,
        20,
        v20,
        (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
        v28,
        v31);
      goto LABEL_18;
    }
    goto LABEL_22;
  }
  v17 = a4[1] - *(_QWORD *)(a1 + 5952);
  if ( v17 + *(_QWORD *)(v15 + 264) > 1000000 )
  {
    updated = -1073741670;
    *v6 = 50;
    v21 = 13;
    v29 = v17 + *(_QWORD *)(v15 + 264);
    goto LABEL_21;
  }
LABEL_22:
  updated = VmsScQosUpdateFlow(a4, v15, *(_QWORD *)(a1 + 5992));
  if ( updated >= 0 )
  {
LABEL_12:
    v18 = *(_QWORD *)(a1 + 1240);
    v19 = v17;
LABEL_37:
    VmsScQosUpdateReservation(v19, v18);
    goto LABEL_38;
  }
  *v6 = 54;
LABEL_18:
  v7 = v34;
LABEL_44:
  v8 = v33;
LABEL_45:
  v25 = v12 + 616;
  if ( updated != 0 )
  {
    WPP_RECORDER_SF_qD_guid_Ld(
      v8,
      (_DWORD)v14,
      v13,
      17,
      (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      a1,
      v8,
      (__int64)v7,
      *v6,
      updated);
    VmsEtwTracePortBandwidthPolicyFailure(
      a1 + 72,
      a1 != 0 ? a1 + 72 : 0,
      a1 != 0 ? a1 + 616 : 0,
      (unsigned int)&updated,
      *v6,
      v30,
      (a1 + 72) & -(__int64)(a1 != 0),
      (a1 + 616) & -(__int64)(a1 != 0),
      (v12 + 72) & -(__int64)(v12 != 0),
      v25 & -(__int64)(v12 != 0),
      (__int64)v11[1].m128i_i64);
  }
  else
  {
    v27 = (a1 + 72) & ((unsigned __int128)-(__int128)a1 >> 64);
    VmsEtwTracePortBandwidthPolicySuccess(
      a1 + 72,
      v27,
      a1 != 0 ? a1 + 616 : 0,
      1,
      v27,
      (a1 + 616) & -(__int64)(a1 != 0),
      (v12 + 72) & -(__int64)(v12 != 0),
      v25 & -(__int64)(v12 != 0),
      (__int64)v11[1].m128i_i64);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return (unsigned int)updated;
}

// ==================== 0x1400c1920: VmsCdpPortPropertyBandwidthValidate ====================
__int64 __fastcall VmsCdpPortPropertyBandwidthValidate(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int64 *a4,
        int a5,
        _BYTE *a6,
        _DWORD *a7)
{
  _DWORD *v7; // rdi
  __int64 v9; // rbx
  char v11; // r12
  unsigned __int64 v13; // rdx
  char v14; // al
  __int64 v15; // r15
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  int v18; // r9d
  unsigned __int64 v19; // rax
  int v20; // r9d
  int v21; // r9d
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  char v26; // r12
  __int64 v27; // r9
  int v29; // [rsp+28h] [rbp-38h]
  int v30; // [rsp+28h] [rbp-38h]
  unsigned __int64 v31; // [rsp+30h] [rbp-30h]
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v33; // [rsp+A8h] [rbp+48h]
  unsigned int v34; // [rsp+B8h] [rbp+58h] BYREF

  v33 = a2;
  v7 = a7;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v9 = 0;
  LockState.Flags = 0;
  v34 = 0;
  v11 = 1;
  *a6 = 1;
  *v7 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v14 = a5;
  v15 = *(_QWORD *)(a1 + 1240);
  if ( a5 != 40 )
  {
    *v7 = 1;
    v11 = 0;
    v34 = 0xC000000D;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v13, 20, 18, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids, v14);
    goto LABEL_34;
  }
  v16 = *(_QWORD *)(a1 + 1256);
  if ( v16 != 0 && *(_DWORD *)(v16 + 1872) == 2 )
  {
    v34 = 0xC00000BB;
    *v7 = 47;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v13, 20, 19, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids);
    goto LABEL_34;
  }
  v17 = *a4;
  if ( *a4 != 0 )
  {
    if ( *(_DWORD *)(v15 + 8720) != 2 )
    {
      v34 = 0xC00000BB;
      *v7 = 48;
      v18 = 20;
      v29 = *(_DWORD *)(v15 + 8720);
LABEL_9:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, v13, 20, v18, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids, v29);
      goto LABEL_34;
    }
    if ( v17 < 0x989680 )
    {
      v34 = 0xC000000D;
      *v7 = 49;
      v19 = *a4;
      v20 = 21;
LABEL_12:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_I(VmsIfrPortLog, v13, 20, v20, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids, v19);
      goto LABEL_34;
    }
    if ( v17 > *(_QWORD *)(v15 + 8664) )
    {
      v34 = 0xC000000D;
      *v7 = 50;
      v21 = 22;
      v31 = *(_QWORD *)(v15 + 8664);
      v22 = *a4;
LABEL_33:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qq(
        VmsIfrPortLog,
        v13,
        20,
        v21,
        (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
        v22,
        v31);
      goto LABEL_34;
    }
  }
  v23 = a4[1];
  if ( v23 != 0 )
  {
    if ( *(_DWORD *)(v15 + 8720) != 1 )
    {
      v34 = 0xC00000BB;
      *v7 = 48;
      v18 = 23;
      v29 = *(_DWORD *)(v15 + 8720);
      goto LABEL_9;
    }
    if ( v23 > 0x64 )
    {
      v34 = 0xC000000D;
      *v7 = 51;
      v19 = a4[1];
      v20 = 24;
      goto LABEL_12;
    }
  }
  v24 = a4[2];
  if ( v24 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v34 = 0xC000000D;
    *v7 = 52;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v13, 20, 25, (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids);
    goto LABEL_34;
  }
  if ( v24 != 0 && v24 < 8 )
  {
    v34 = 0xC000000D;
    *v7 = 102;
    v19 = a4[2];
    v20 = 26;
    goto LABEL_12;
  }
  v13 = a4[3];
  if ( v13 - 1 <= 6 )
  {
    v34 = 0xC000000D;
    *v7 = 103;
    v19 = a4[3];
    v20 = 27;
    goto LABEL_12;
  }
  v25 = a4[4];
  if ( v25 != 0 && v25 < 8 )
  {
    v34 = 0xC000000D;
    *v7 = 104;
    v19 = a4[4];
    v20 = 28;
    goto LABEL_12;
  }
  if ( v13 != 0 && v13 < v24 )
  {
    v34 = 0xC000000D;
    *v7 = 53;
    v21 = 29;
    v31 = a4[2];
    v22 = a4[3];
    goto LABEL_33;
  }
LABEL_34:
  if ( v34 != 0 )
  {
    WPP_RECORDER_SF_qD_guid_Ld(
      v33,
      v13,
      (unsigned int)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      30,
      (__int64)&WPP_8b3160aa830034526ff7294a0219fee6_Traceguids,
      a1,
      v33,
      a3,
      *v7,
      v34);
    v26 = -v11;
    if ( v15 != 0 )
    {
      v27 = v15 + 616;
      v9 = v15 + 72;
    }
    else
    {
      v27 = 0;
    }
    VmsEtwTracePortBandwidthPolicyFailure(
      a1 + 72,
      a1 != 0 ? a1 + 72 : 0,
      a1 != 0 ? a1 + 616 : 0,
      (unsigned int)&v34,
      *v7,
      v30,
      (a1 + 72) & -(__int64)(a1 != 0),
      (a1 + 616) & -(__int64)(a1 != 0),
      v9,
      v27,
      (unsigned __int64)a4 & -(__int64)(v26 != 0));
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v34;
}

// ==================== 0x1400c20f0: VmsCdPortPropertySecurityEnumNdis ====================
__int64 __fastcall VmsCdPortPropertySecurityEnumNdis(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int NdisObject; // eax
  int v5; // edx
  char *v6; // rdi
  unsigned int v7; // ebx
  char *v8; // rbp
  char v9; // al
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  __int64 Pool2; // rax
  int v13; // edx
  __int64 v14; // rsi
  __int16 v15; // ax
  __int128 v16; // xmm0
  __int64 v18; // [rsp+90h] [rbp+8h] BYREF
  __int64 *v19; // [rsp+98h] [rbp+10h]
  _DWORD *v20; // [rsp+A0h] [rbp+18h]
  PVOID P; // [rsp+A8h] [rbp+20h] BYREF

  v20 = a3;
  v19 = a2;
  P = nullptr;
  NdisObject = VmsCdpPortPropertySecurityCreateNdisObject(
                 a1,
                 (int)a1 + 6288,
                 (int)a1 + 6000,
                 (unsigned int)&P,
                 (__int64)&v18);
  v6 = (char *)P;
  v7 = NdisObject;
  if ( NdisObject != 0 )
  {
    if ( NdisObject >= 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v8 = (char *)P + *((unsigned int *)P + 14);
  v9 = v8[1];
  if ( v9 == 1 )
  {
    v10 = 17;
  }
  else
  {
    if ( v9 != 2 )
    {
      v7 = 0xC000000D;
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, v5, 20, 30, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, v8[1]);
      goto LABEL_12;
    }
    v10 = 24;
  }
  v11 = (v10 + 7) & 0xFFFFFFF8;
  Pool2 = ExAllocatePool2(64, v11 + 86, 1666216790);
  v14 = Pool2;
  if ( Pool2 == 0 )
  {
    v7 = 0xC000009A;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v13, 20, 31, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, v11 + 86);
LABEL_12:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v5, 20, 32, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, a1, v7);
    goto LABEL_13;
  }
  VmsCdpBuildNdisEnumPropertyParametersObject(a1, 2, &VMS_PORT_POLICY_SECURITY_SETTINGS_GUID, Pool2);
  *(_DWORD *)(v14 + 40) = 1;
  *(_DWORD *)(v14 + 36) = 46;
  v15 = (unsigned __int8)v8[1];
  *(_DWORD *)(v14 + 46) = 2621824;
  *(_DWORD *)(v14 + 78) = v10;
  *(_DWORD *)(v14 + 74) = v11;
  v16 = *(_OWORD *)(v6 + 36);
  *(_DWORD *)(v14 + 82) = 40;
  *(__int128 *)(v14 + 58) = v16;
  *(_WORD *)(v14 + 54) = v15;
  memmove((void *)(v14 + 86), v8, v10);
  *v19 = v14;
  if ( v20 != nullptr )
    *v20 = v11 + 86;
LABEL_13:
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  return v7;
}

// ==================== 0x1400c22d0: VmsCdpPortPropertySecurityAdd ====================
__int64 __fastcall VmsCdpPortPropertySecurityAdd(int a1, unsigned __int16 a2, int a3, int a4, int a5, __int64 a6)
{
  VmsOmAssertIoctlMutexIsHeld();
  return VmsCdpPortPropertySecuritySet(a1, a2, a3, a4, a5, a6);
}

// ==================== 0x1400c2340: VmsCdpPortPropertySecurityBuildNdisObject ====================
__int64 __fastcall VmsCdpPortPropertySecurityBuildNdisObject(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  return VmsCdpPortPropertySecurityCreateNdisObject(a1, a3, a4, a6, a7);
}

// ==================== 0x1400c2370: VmsCdpPortPropertySecurityCreateNdisObject ====================
__int64 __fastcall VmsCdpPortPropertySecurityCreateNdisObject(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  __int64 Pool2; // rax
  int v11; // edx
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rdx

  v5 = 0;
  Pool2 = ExAllocatePool2(64, 88, 1666216790);
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 4194688;
    *(_DWORD *)(Pool2 + 12) = 2;
    *(_DWORD *)(Pool2 + 56) = 64;
    *(_WORD *)(Pool2 + 34) = 1;
    *(_DWORD *)(Pool2 + 52) = 17;
    *(_OWORD *)(Pool2 + 16) = VMS_PORT_POLICY_SECURITY_SETTINGS_GUID;
    *(_DWORD *)(Pool2 + 64) = 1114496;
    v14 = Pool2 + *(unsigned int *)(Pool2 + 56);
    *(__m128i *)(Pool2 + 36) = *a2;
    *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
    *(_BYTE *)(v14 + 8) = *(_BYTE *)a3;
    *(_BYTE *)(v14 + 9) = *(_BYTE *)(a3 + 5);
    *(_DWORD *)(v14 + 12) = *(_DWORD *)(a3 + 8);
    *(_BYTE *)(v14 + 16) = *(_BYTE *)(a3 + 12);
    *a4 = Pool2;
    *a5 = 88;
  }
  else
  {
    v5 = 0xC000009A;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v11, 20, 28, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, 88);
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v12,
      v13,
      29,
      (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
      a1,
      (__int64)a2,
      154);
  }
  return v5;
}

// ==================== 0x1400c24c0: VmsCdpPortPropertySecurityDelete ====================
__int64 __fastcall VmsCdpPortPropertySecurityDelete(int a1, __int64 a2, __int64 a3)
{
  VmsOmAssertIoctlMutexIsHeld();
  return VmsCdpPortPropertySecurityUpdate(a1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a3);
}

// ==================== 0x1400c2530: VmsCdpPortPropertySecurityGet ====================
__int64 __fastcall VmsCdpPortPropertySecurityGet(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  _OWORD *v7; // rdx
  _OWORD *v8; // rax
  __int64 i; // rcx
  __int128 v10; // xmm1
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 256;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  v7 = (_OWORD *)(a1 + 6000);
  *a3 = *(_WORD *)(a1 + 6304);
  v8 = (_OWORD *)a4;
  for ( i = 2; i != 0; --i )
  {
    *v8 = *v7;
    v8[1] = v7[1];
    v8[2] = v7[2];
    v8[3] = v7[3];
    v8[4] = v7[4];
    v8[5] = v7[5];
    v8[6] = v7[6];
    v8 += 8;
    v10 = v7[7];
    v7 += 8;
    *(v8 - 1) = v10;
  }
  *v8 = *v7;
  v8[1] = v7[1];
  *(_WORD *)(a4 + 14) = 2;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return 0;
}

// ==================== 0x1400c2620: VmsCdpPortPropertySecuritySet ====================
__int64 __fastcall VmsCdpPortPropertySecuritySet(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v9; // edx
  int v10; // r9d
  int v11; // r8d
  int v12; // ecx
  int v14; // [rsp+50h] [rbp-28h]
  char v15; // [rsp+58h] [rbp-20h]

  VmsOmAssertIoctlMutexIsHeld();
  *(_WORD *)(a1 + 6304) = a2;
  if ( a2 < 0x300u )
  {
    v9 = 0;
    if ( a2 < 0x200u )
    {
      v11 = 0;
      v12 = 0;
      goto LABEL_6;
    }
  }
  else
  {
    LOBYTE(v9) = *(_BYTE *)(a4 + 285);
  }
  v11 = *(_DWORD *)(a4 + 280);
  v12 = *(_DWORD *)(a4 + 276);
LABEL_6:
  LOBYTE(v10) = *(_BYTE *)(a4 + 2);
  v15 = v9;
  LOBYTE(v9) = *(_BYTE *)a4;
  v14 = v11;
  LOBYTE(v11) = *(_BYTE *)(a4 + 1);
  return VmsCdpPortPropertySecurityUpdate(
           a1,
           v9,
           v11,
           v10,
           *(_BYTE *)(a4 + 3),
           *(_BYTE *)(a4 + 4),
           *(_BYTE *)(a4 + 5),
           *(_DWORD *)(a4 + 8),
           *(_BYTE *)(a4 + 12),
           v12,
           v14,
           v15,
           a6);
}

// ==================== 0x1400c26e0: VmsCdpPortPropertySecurityUpdate ====================
__int64 __fastcall VmsCdpPortPropertySecurityUpdate(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        char a6,
        char a7,
        int a8,
        unsigned __int8 a9,
        int a10,
        int a11,
        unsigned __int8 a12,
        _DWORD *a13)
{
  BOOL v13; // edi
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r15
  PNDIS_RW_LOCK_EX *v19; // rsi
  int updated; // r12d
  int v21; // edx
  int v22; // r8d
  char v23; // bl
  int v24; // r9d
  __int64 v25; // r8
  struct _NDIS_RW_LOCK_EX *v26; // rcx
  __int64 v27; // r8
  int v28; // edx
  int v29; // r9d
  char *v30; // r8
  __int64 v31; // rsi
  _OWORD *v32; // rcx
  __int64 v33; // rdx
  _OWORD *v34; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  int v43; // eax
  PNDIS_RW_LOCK_EX *v44; // rcx
  __int64 v45; // rcx
  int v46; // edx
  _QWORD *v47; // rdi
  _QWORD *v48; // rcx
  _QWORD *v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  void *v52; // rdi
  __int64 v53; // rdi
  __int64 v54; // rax
  __int64 v55; // rcx
  bool v56; // di
  int v57; // edx
  _QWORD *v58; // rdi
  _QWORD *v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // rdx
  _QWORD *v62; // rcx
  char v63; // bl
  PNDIS_RW_LOCK_EX *v64; // rdi
  __int64 v65; // rdx
  __int64 v66; // rcx
  _OWORD *v67; // rax
  _OWORD *v68; // r14
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  int Src; // [rsp+28h] [rbp-100h]
  void *Srca; // [rsp+28h] [rbp-100h]
  void *Srcb; // [rsp+28h] [rbp-100h]
  bool v81; // [rsp+A8h] [rbp-80h]
  char v82; // [rsp+A9h] [rbp-7Fh]
  struct _LOCK_STATE_EX LockState; // [rsp+ACh] [rbp-7Ch] BYREF
  char v84; // [rsp+B0h] [rbp-78h]
  char v85; // [rsp+B1h] [rbp-77h]
  struct _LOCK_STATE_EX v86; // [rsp+B4h] [rbp-74h] BYREF
  struct _LOCK_STATE_EX v87; // [rsp+B8h] [rbp-70h] BYREF
  struct _LOCK_STATE_EX v88; // [rsp+BCh] [rbp-6Ch] BYREF
  _WORD v89[3]; // [rsp+C0h] [rbp-68h]
  BOOL v90; // [rsp+C8h] [rbp-60h]
  int v91[2]; // [rsp+D0h] [rbp-58h]
  char *v92; // [rsp+D8h] [rbp-50h]
  PNDIS_RW_LOCK_EX *v93; // [rsp+E0h] [rbp-48h]
  _DWORD v94[72]; // [rsp+E8h] [rbp-40h] BYREF
  _BYTE v95[352]; // [rsp+208h] [rbp+E0h] BYREF
  char v96; // [rsp+378h] [rbp+250h]
  char v100; // [rsp+3D8h] [rbp+2B0h]

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v87.OldIrql = 0u;
  v87.LockState = 0u;
  v87.Flags = 0;
  v88.OldIrql = 0u;
  v88.LockState = 0u;
  v88.Flags = 0;
  memset(v94, 0, sizeof(v94));
  v86.OldIrql = 0u;
  v86.LockState = 0u;
  v86.Flags = 0;
  *(_DWORD *)v89 = 0;
  v85 = 0;
  VmsOmAssertIoctlMutexIsHeld();
  LOBYTE(v13) = 0;
  v96 = 0;
  v82 = 0;
  v84 = 0;
  *a13 = 0;
  v81 = false;
  v90 = v13;
  v100 = 0;
  memset(v95, 0, 0x120u);
  VmsOmObjectLockShared(a1, &LockState, 0);
  v18 = *(_QWORD *)(a1 + 1240);
  v19 = (PNDIS_RW_LOCK_EX *)(a1 + 56);
  v93 = (PNDIS_RW_LOCK_EX *)(a1 + 56);
  if ( v18 != 0 )
  {
    if ( *(_DWORD *)(v18 + 68) == 2 )
    {
      updated = -1073741275;
      *a13 = 2;
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(VmsIfrPortLog, v16, 20, 21, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids);
      goto LABEL_3;
    }
    LOBYTE(v17) = 1;
    VmsOmpObjectReferenceEx(v18, 0, v17);
    v26 = *v19;
    v85 = 1;
    NdisReleaseRWLock(v26, &LockState);
    VmsOmObjectLockExclusive(v18, &v87, 0);
    LOBYTE(v27) = 1;
    VmsOmObjectLockExclusive(a1, &LockState, v27);
    v29 = 1;
    v96 = 1;
    if ( *(_DWORD *)(a1 + 68) == 2 )
    {
      updated = -1073741738;
      *a13 = 3;
      LOBYTE(v28) = 2;
      WPP_RECORDER_SF_(VmsIfrPortLog, v28, 20, 22, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids);
      v23 = a2;
      goto LABEL_4;
    }
    v30 = (char *)(a1 + 6000);
    v31 = *(_QWORD *)(a1 + 1256);
    v32 = v95;
    *(_QWORD *)v91 = *(_QWORD *)(v18 + 4264);
    v33 = 2;
    v34 = (_OWORD *)(a1 + 6000);
    v92 = (char *)(a1 + 6000);
    do
    {
      v35 = v34[1];
      *v32 = *v34;
      v36 = v34[2];
      v32[1] = v35;
      v37 = v34[3];
      v32[2] = v36;
      v38 = v34[4];
      v32[3] = v37;
      v39 = v34[5];
      v32[4] = v38;
      v40 = v34[6];
      v32[5] = v39;
      v41 = v34[7];
      v34 += 8;
      v32[6] = v40;
      v32 += 8;
      *(v32 - 1) = v41;
      --v33;
    }
    while ( v33 != 0 );
    v23 = a2;
    v42 = v34[1];
    *v32 = *v34;
    v32[1] = v42;
    if ( *v30 != a2 )
    {
      if ( v31 != 0 && *(_DWORD *)(v31 + 1880) == 1 )
      {
        LOBYTE(v29) = a2;
        *(_DWORD *)v89 = *(_DWORD *)(v31 + 3336);
        v89[2] = *(_WORD *)(v31 + 3340);
        updated = VmsOmNicUpdateMacSpoofing(v18, v31, a1, v29, (__int64)a13);
        if ( updated < 0 )
          goto LABEL_4;
        *(_DWORD *)v89 = *(_DWORD *)&v89[1] != *(_DWORD *)(v31 + 3338) || v89[0] != *(_WORD *)(v31 + 3336);
        v30 = v92;
        v82 = 1;
      }
      *v30 = a2;
    }
    updated = VmsOmPortMonitorModeSet(a1, a5, a13);
    if ( updated < 0 )
      goto LABEL_4;
    *(_BYTE *)(a1 + 6001) = a3;
    *(_BYTE *)(a1 + 6002) = a4;
    *(_BYTE *)(a1 + 6005) = a7;
    v100 = 1;
    if ( *(_DWORD *)(a1 + 6008) != a8 )
    {
      *(_DWORD *)(a1 + 6008) = a8;
      v84 = 1;
    }
    *(_BYTE *)(a1 + 6012) = a9;
    v43 = *(_DWORD *)(a1 + 6276);
    if ( a10 != 0 )
    {
      v81 = v43 == 0;
    }
    else
    {
      LOBYTE(v13) = v43 != 0;
      v90 = v43 != 0;
    }
    *(_DWORD *)(a1 + 6276) = a10;
    if ( *(_DWORD *)(a1 + 6280) != a11 )
      *(_DWORD *)(a1 + 6280) = a11;
    v44 = v93;
    *(_BYTE *)(a1 + 6285) = a12;
    NdisReleaseRWLock(*v44, &LockState);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v18 + 56), &v87);
    v96 = 0;
    if ( (unsigned int)Feature_3630826810__private_IsEnabledDeviceUsageNoInline() == 0 && (v81 || v13) )
    {
      VmsUtilLockExclusive(v45, &v86);
      if ( v81 )
      {
        v47 = (_QWORD *)(v18 + 8760);
        if ( (_QWORD *)*v47 == v47 )
          KeSetTimerEx((PKTIMER)(v18 + 8840), (LARGE_INTEGER)-10000000LL, 1000, (PKDPC)(v18 + 8776));
        v48 = *(_QWORD **)(v18 + 8768);
        v49 = (_QWORD *)(a1 + 10560);
        if ( (_QWORD *)*v48 != v47 )
          goto LABEL_81;
        *v49 = v47;
        *(_QWORD *)(a1 + 10568) = v48;
        *v48 = v49;
        *(_QWORD *)(v18 + 8768) = v49;
      }
      else
      {
        if ( !v13 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v46,
            19,
            23,
            (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v50 = *(_QWORD *)(a1 + 10560);
        if ( *(_QWORD *)(v50 + 8) != a1 + 10560 )
          goto LABEL_81;
        v51 = *(_QWORD **)(a1 + 10568);
        if ( *v51 != a1 + 10560 )
          goto LABEL_81;
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
        if ( *(_QWORD *)(v18 + 8760) == v18 + 8760 )
          KeCancelTimer((PKTIMER)(v18 + 8840));
      }
      NdisReleaseRWLock(VmsOmObjectListLock, &v86);
    }
    if ( *(_DWORD *)v89 != 0 )
    {
      VmsOmObjectLockShared(v31, &v88, 0);
      v52 = *(void **)(v31 + 4040);
      memset(v52, 0, 0x8B0u);
      VmsOmNicCopyDataUnsafe(v31, a1, v52);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v31 + 56), &v88);
      Srca = v52;
      v53 = *(_QWORD *)v91;
      VmsOmNicSendMultipleOids(v31, v18, v91[0], 66196, Srca, 1, 0);
    }
    else
    {
      v53 = *(_QWORD *)v91;
    }
    if ( v82 != 0 && *(_DWORD *)(v31 + 1872) == 3 )
    {
      if ( v53 == 0 )
        goto LABEL_65;
      if ( *(_DWORD *)(v18 + 8572) == 0 )
      {
        updated = VmsVmqDoVmqOperation(v31, v53, (unsigned int)(a2 != 0) + 1);
        if ( updated < 0 )
        {
          v23 = a2;
          *a13 = 11 - (a2 != 0);
          goto LABEL_4;
        }
      }
    }
    else if ( v53 == 0 )
    {
      goto LABEL_65;
    }
    if ( v84 != 0 )
    {
      v54 = *(_QWORD *)(a1 + 1256);
      if ( v54 != 0 && *(_DWORD *)(v54 + 1880) == 1 && ((*(_DWORD *)(v31 + 1872) - 1) & 0xFFFFFFFD) == 0 )
        VmsVmqRecreate(a1, v53);
    }
LABEL_65:
    if ( (unsigned int)Feature_3630826810__private_IsEnabledDeviceUsageNoInline() == 0 )
      goto LABEL_80;
    v56 = v90;
    if ( !v81 && !v90 )
      goto LABEL_80;
    VmsUtilLockExclusive(v55, &v86);
    if ( v81 )
    {
      v58 = (_QWORD *)(v18 + 8760);
      if ( (_QWORD *)*v58 == v58 )
        KeSetTimerEx((PKTIMER)(v18 + 8840), (LARGE_INTEGER)-10000000LL, 1000, (PKDPC)(v18 + 8776));
      v59 = *(_QWORD **)(v18 + 8768);
      v60 = (_QWORD *)(a1 + 10560);
      if ( (_QWORD *)*v59 == v58 )
      {
        *v60 = v58;
        *(_QWORD *)(a1 + 10568) = v59;
        *v59 = v60;
        *(_QWORD *)(v18 + 8768) = v60;
LABEL_79:
        NdisReleaseRWLock(VmsOmObjectListLock, &v86);
LABEL_80:
        Srcb = (void *)((a1 + 616) & -(__int64)(a1 != 0));
        VmsEtwTracePortSecurityPolicySuccess(
          a1 + 616,
          (_DWORD)Srcb,
          v18 + 616,
          a1 != 0 ? a1 + 72 : 0,
          (__int64)Srcb,
          v18 + 72,
          v18 + 616,
          (__int64)v92);
        v63 = 0;
        v64 = (PNDIS_RW_LOCK_EX *)(v18 + 56);
LABEL_92:
        VmsOmpObjectDereferenceEx(v18, 0, 1);
        goto LABEL_93;
      }
    }
    else
    {
      if ( !v56 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v57,
          19,
          25,
          (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v61 = *(_QWORD *)(a1 + 10560);
      if ( *(_QWORD *)(v61 + 8) == a1 + 10560 )
      {
        v62 = *(_QWORD **)(a1 + 10568);
        if ( *v62 == a1 + 10560 )
        {
          *v62 = v61;
          *(_QWORD *)(v61 + 8) = v62;
          if ( *(_QWORD *)(v18 + 8760) == v18 + 8760 )
            KeCancelTimer((PKTIMER)(v18 + 8840));
          goto LABEL_79;
        }
      }
    }
LABEL_81:
    __fastfail(3u);
  }
  updated = -1073741275;
  *a13 = 2;
  LOBYTE(v16) = 2;
  WPP_RECORDER_SF_(VmsIfrPortLog, v16, 20, 20, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids);
LABEL_3:
  NdisReleaseRWLock(*v19, &LockState);
  v23 = a2;
LABEL_4:
  if ( *a13 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v21,
      19,
      26,
      (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
      (__int64)&NewIrql);
    if ( *a13 == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  WPP_RECORDER_SF_qlllLHlDlDDlLd(
    a12,
    a9,
    v22,
    a5,
    Src,
    a1,
    v23,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10,
    a11,
    a12,
    *a13,
    updated);
  BYTE1(v94[0]) = a3;
  BYTE2(v94[0]) = a4;
  HIBYTE(v94[0]) = a5;
  BYTE1(v94[1]) = a7;
  v94[2] = a8;
  LOBYTE(v94[3]) = a9;
  v94[69] = a10;
  v94[70] = a11;
  BYTE1(v94[71]) = a12;
  LOBYTE(v94[0]) = a2;
  LOBYTE(v94[1]) = a6;
  VmsEtwTracePortSecurityPolicyFailure(
    a1 + 72,
    a1 != 0 ? a1 + 616 : 0,
    v18 != 0 ? v18 + 72 : 0,
    a1 != 0 ? a1 + 72 : 0,
    (a1 + 616) & -(__int64)(a1 != 0),
    (v18 + 72) & -(__int64)(v18 != 0),
    (v18 + 616) & -(__int64)(v18 != 0),
    (__int64)v94,
    *a13);
  if ( v82 != 0 || v100 != 0 )
  {
    if ( v96 == 0 )
    {
      VmsOmObjectLockExclusive(v18, &v87, 0);
      LOBYTE(v25) = 1;
      VmsOmObjectLockExclusive(a1, &LockState, v25);
      v96 = 1;
    }
    if ( v82 != 0 )
    {
      v65 = *(_QWORD *)(a1 + 1256);
      if ( v65 != 0 && *(_DWORD *)(v65 + 1880) == 1 )
      {
        LOBYTE(v24) = v95[0];
        VmsOmNicUpdateMacSpoofing(v18, v65, a1, v24, (__int64)a13);
      }
    }
    if ( v100 != 0 )
      VmsOmPortMonitorModeSet(a1, v95[3], a13);
    v66 = 2;
    v67 = v95;
    v68 = (_OWORD *)(a1 + 6000);
    do
    {
      v69 = v67[1];
      *v68 = *v67;
      v70 = v67[2];
      v68[1] = v69;
      v71 = v67[3];
      v68[2] = v70;
      v72 = v67[4];
      v68[3] = v71;
      v73 = v67[5];
      v68[4] = v72;
      v74 = v67[6];
      v68[5] = v73;
      v75 = v67[7];
      v67 += 8;
      v68[6] = v74;
      v68 += 8;
      *(v68 - 1) = v75;
      --v66;
    }
    while ( v66 != 0 );
    v76 = v67[1];
    *v68 = *v67;
    v68[1] = v76;
  }
  v64 = (PNDIS_RW_LOCK_EX *)(v18 + 56);
  v63 = v96;
  if ( v85 != 0 )
    goto LABEL_92;
LABEL_93:
  if ( v63 != 0 )
  {
    NdisReleaseRWLock(*v93, &LockState);
    NdisReleaseRWLock(*v64, &v87);
  }
  return (unsigned int)updated;
}

// ==================== 0x1400c31b0: VmsCdpPortPropertySecurityValidate ====================
__int64 __fastcall VmsCdpPortPropertySecurityValidate(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const void *a4,
        unsigned int a5,
        _BYTE *a6,
        _DWORD *a7)
{
  int v7; // ebx
  size_t v9; // rsi
  __int64 v11; // r13
  int v12; // edx
  bool v13; // cc
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // edx
  int v18; // edx
  char v19; // al
  char v20; // r10
  char v21; // cl
  int v22; // eax
  int v23; // eax
  int v24; // r9d
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h]
  _DWORD v30[72]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v9 = 288;
  *a6 = 0;
  *a7 = 0;
  v11 = *(_QWORD *)(a1 + 1240);
  memset(v30, 0, sizeof(v30));
  v12 = 768;
  if ( a2 == 768 )
  {
    v13 = a5 <= 0x120;
    if ( a5 < 0x120 )
    {
      *a7 = 1;
      v7 = -1073741811;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, v12, 20, 10, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, a5);
      goto LABEL_41;
    }
  }
  else
  {
    v17 = 512;
    if ( a2 == 512 )
    {
      if ( a5 < 0x11C )
      {
        *a7 = 1;
        v7 = -1073741811;
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_d(VmsIfrPortLog, v17, 20, 11, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, a5);
        goto LABEL_41;
      }
    }
    else
    {
      v18 = 256;
      if ( a2 == 256 && a5 < 0x114 )
      {
        *a7 = 1;
        v7 = -1073741811;
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_d(VmsIfrPortLog, v18, 20, 12, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, a5);
        goto LABEL_41;
      }
    }
    v13 = a5 <= 0x120;
  }
  if ( v13 )
    v9 = a5;
  memmove(v30, a4, v9);
  v19 = v30[1];
  if ( LOBYTE(v30[1]) != 0 )
  {
    *a7 = 7;
    v7 = -1073741811;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v14, 20, 13, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, v19);
    goto LABEL_41;
  }
  if ( LOBYTE(v30[0]) != 0 )
  {
    v20 = 1;
  }
  else if ( HIBYTE(v30[0]) != 0 )
  {
    v20 = 2;
  }
  else if ( BYTE1(v30[0]) != 0 )
  {
    v20 = 3;
  }
  else if ( BYTE2(v30[0]) != 0 )
  {
    v20 = 4;
  }
  else
  {
    if ( v30[69] == 0 )
      goto LABEL_28;
    v20 = 5;
  }
  *a6 = 1;
  if ( *(_DWORD *)(v11 + 8568) != 0 && (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 4) != 0 )
    McTemplateK0qzr0qzr2qzr4qzq_EtwWriteTransfer(
      *(unsigned __int16 *)(v11 + 616) >> 1,
      *(unsigned __int16 *)(v11 + 72) >> 1,
      *(unsigned __int16 *)(a1 + 616) >> 1,
      *(unsigned __int16 *)(a1 + 72) >> 1,
      *(_QWORD *)(a1 + 80),
      *(unsigned __int16 *)(a1 + 616) >> 1,
      *(_QWORD *)(a1 + 624),
      *(unsigned __int16 *)(v11 + 72) >> 1,
      *(_QWORD *)(v11 + 80),
      *(unsigned __int16 *)(v11 + 616) >> 1,
      *(_QWORD *)(v11 + 624),
      v20);
LABEL_28:
  v21 = v30[2];
  if ( v30[2] != 0 )
  {
    if ( (unsigned int)(v30[2] - 4096) > 0xFFEFFE )
    {
      *a7 = 27;
      v7 = -1073741811;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, v14, 20, 14, (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids, v21);
      goto LABEL_41;
    }
    v22 = *(_DWORD *)(a1 + 2176);
    if ( v22 != 0 && (v22 != 1 || *(_WORD *)(a1 + 2184) != 0) )
    {
      *a7 = 31;
      v7 = -1073741811;
      v23 = *(_DWORD *)(a1 + 2176);
      v24 = 15;
LABEL_35:
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrPortLog,
        v14,
        20,
        v24,
        (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
        v21,
        v23);
      goto LABEL_41;
    }
    if ( *(_DWORD *)(a1 + 10192) != 0 )
    {
      *a7 = 63;
      v7 = -1073741811;
      v23 = *(_DWORD *)(a1 + 10192);
      v24 = 16;
      goto LABEL_35;
    }
  }
  v15 = v30[68];
  if ( (v30[3] & 0xFFFD0000) != 0 || v30[68] != 0 )
  {
    *a7 = 58;
    v7 = -1073741811;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      v14,
      20,
      17,
      (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
      SBYTE2(v30[3]),
      v15);
  }
LABEL_41:
  *(_BYTE *)(a1 + 11746) = *a6;
  if ( v7 < 0 )
  {
    if ( *a7 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v14,
        19,
        18,
        (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
        (__int64)&NewIrql);
      if ( *a7 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    WPP_RECORDER_SF_qD_guid_Ld(
      v15,
      a2,
      v16,
      19,
      (__int64)&WPP_a5de07c1cd3a31de3a3eda9bb37c2509_Traceguids,
      a1,
      a2,
      a3,
      *a7,
      v7);
    v27 = (v11 + 72) & -(__int64)(v11 != 0);
    v26 = (a1 + 616) & -(__int64)(a1 != 0);
    VmsEtwTracePortSecurityPolicyFailure(
      *a7,
      v26,
      v27,
      a1 != 0 ? a1 + 72 : 0,
      v26,
      v27,
      (v11 + 616) & -(__int64)(v11 != 0),
      (__int64)v30,
      *a7);
  }
  return (unsigned int)v7;
}

// ==================== 0x1400c46c0: VmsCtlPortOffloadGetFeatureStatus ====================
__int64 __fastcall VmsCtlPortOffloadGetFeatureStatus(__int64 a1, __int64 a2, void *a3, _DWORD *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  VmsOmAssertIoctlMutexIsHeld();
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *a4 = 82;
    return (unsigned int)-1073741738;
  }
  else
  {
    VmsVmmqUpdateOffloadFeatureStatus(a1);
    LockState.OldIrql = 0u;
    LockState.LockState = 0u;
    LockState.Flags = 0;
    VmsOmAssertIoctlMutexIsHeld();
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    v8 = *(_QWORD *)(a1 + 1256);
    if ( v8 != 0 && *(_DWORD *)(v8 + 1880) == 1 && ((*(_DWORD *)(v8 + 1872) - 1) & 0xFFFFFFFD) == 0 )
      *(_BYTE *)(a1 + 6416) = *(_BYTE *)(a1 + 6364);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    memmove(a3, (const void *)(a1 + 6368), 0x34u);
  }
  return v7;
}

// ==================== 0x1400c491c: VmsCdPortPropertyVlanEnumNdis ====================
__int64 __fastcall VmsCdPortPropertyVlanEnumNdis(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int v6; // eax
  int v7; // edx
  char *v8; // rdi
  unsigned int v9; // ebx
  char *v10; // r14
  __int64 Pool2; // rax
  int v12; // edx
  __int64 v13; // rsi
  __int128 v14; // xmm0
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  P = nullptr;
  v6 = VmsCdpPortPropertyVlanCreateNdisObject(a1, a1 + 3224, a1 + 2176, &P, &v16);
  v8 = (char *)P;
  v9 = v6;
  if ( v6 != 0 )
  {
    if ( v6 >= 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  v10 = (char *)P + *((unsigned int *)P + 14);
  Pool2 = ExAllocatePool2(64, 1134, 1666216790);
  v13 = Pool2;
  if ( Pool2 == 0 )
  {
    v9 = 0xC000009A;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v12, 20, 51, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, 110);
LABEL_7:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v7, 20, 52, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, a1, v9);
    goto LABEL_8;
  }
  VmsCdpBuildNdisEnumPropertyParametersObject(a1, 3, &VMS_PORT_POLICY_VLAN_SETTINGS_GUID, Pool2);
  *(_DWORD *)(v13 + 36) = 46;
  *(_DWORD *)(v13 + 40) = 1;
  *(_DWORD *)(v13 + 46) = 2621824;
  *(_DWORD *)(v13 + 78) = 1048;
  *(_DWORD *)(v13 + 74) = 1048;
  v14 = *(_OWORD *)(v8 + 36);
  *(_WORD *)(v13 + 54) = 1;
  *(_DWORD *)(v13 + 82) = 40;
  *(__int128 *)(v13 + 58) = v14;
  memmove((void *)(v13 + 86), v10, 0x418u);
  *a2 = v13;
  if ( a3 != nullptr )
    *a3 = 1134;
LABEL_8:
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  return v9;
}

// ==================== 0x1400c4ab0: VmsCdpPortPropertyVlanAdd ====================
__int64 __fastcall VmsCdpPortPropertyVlanAdd(__int64 a1, char a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v9; // edx
  int v10; // ebx
  int v11; // edx
  int v12; // r8d
  _DWORD v14[264]; // [rsp+60h] [rbp-468h] BYREF

  memset(v14, 0, 0x414u);
  VmsOmAssertIoctlMutexIsHeld();
  if ( a5 < 0x28 )
  {
    v10 = -1073741811;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v9, 20, 39, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, a5);
LABEL_5:
    WPP_RECORDER_SF_qH_guid_qDd(
      VmsIfrPortLog,
      v11,
      v12,
      40,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      a2,
      a3,
      a4,
      a5,
      v10);
    return (unsigned int)v10;
  }
  v10 = VmsCdpPortPropertyVlanConvertToInfo(a4, v14);
  if ( v10 < 0 )
    goto LABEL_5;
  v10 = VmsOmPortPropertyVlanSet(a1, v14);
  if ( v10 < 0 )
    goto LABEL_5;
  return (unsigned int)v10;
}

// ==================== 0x1400c4bc0: VmsCdpPortPropertyVlanBuildNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyVlanBuildNdisObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v10; // edx
  int NdisObject; // ebx
  int v12; // r8d
  _DWORD v14[264]; // [rsp+40h] [rbp-458h] BYREF

  memset(v14, 0, 0x414u);
  NdisObject = VmsCdpPortPropertyVlanConvertToInfo(a4, v14);
  if ( NdisObject < 0 || (NdisObject = VmsCdpPortPropertyVlanCreateNdisObject(a1, a3, v14, a6, a7)) < 0 )
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v10,
      v12,
      50,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      a3,
      NdisObject);
  return (unsigned int)NdisObject;
}

// ==================== 0x1400c4c98: VmsCdpPortPropertyVlanConvertToBitmap ====================
__int64 __fastcall VmsCdpPortPropertyVlanConvertToBitmap(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v5; // r9
  unsigned int v6; // esi
  char v7; // r14
  unsigned __int16 v8; // r8
  __int64 v9; // rax
  int v10; // edx

  v3 = 0;
  v5 = 0;
  v6 = a2;
  v7 = a1;
  while ( v5 < v6 )
  {
    v8 = *(_WORD *)(a1 + 2LL * v5);
    if ( v8 > 0xFFEu )
    {
      v3 = 0xC000000D;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 10, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, v8);
      goto LABEL_8;
    }
    v9 = v8 >> 6;
    if ( (unsigned int)v9 >= 0x40 )
    {
      v3 = 0xC000000D;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 11, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, v9);
LABEL_8:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qDd(VmsIfrLog, v10, 20, 12, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, v7, v6, 13);
      return v3;
    }
    a2 = v8 >> 6;
    ++v5;
    *(_QWORD *)(a3 + 8LL * (unsigned int)v9) = *(_QWORD *)(a3 + 8 * v9) | (1LL << (v8 & 0x3F));
  }
  return v3;
}

// ==================== 0x1400c4dac: VmsCdpPortPropertyVlanConvertToInfo ====================
__int64 __fastcall VmsCdpPortPropertyVlanConvertToInfo(int *a1, _WORD *a2)
{
  int v4; // edi
  int v5; // edx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  _WORD *v11; // r8
  __int64 v12; // rcx
  int v13; // edx

  v4 = 0;
  memset(a2, 0, 0x418u);
  v6 = *a1;
  *(_DWORD *)a2 = *a1;
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    a2[4] = *((_WORD *)a1 + 2);
    return (unsigned int)v4;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    a2[5] = *((_WORD *)a1 + 3);
    v4 = VmsCdpPortPropertyVlanConvertToBitmap((__int64)a1 + (unsigned int)a1[5], a1[4], (__int64)(a2 + 8));
    if ( v4 < 0 )
      goto LABEL_5;
    v12 = (unsigned int)a1[7];
    v11 = a2 + 264;
    v13 = a1[6];
LABEL_9:
    v4 = VmsCdpPortPropertyVlanConvertToBitmap((__int64)a1 + v12, v13, (__int64)v11);
    if ( v4 >= 0 )
      return (unsigned int)v4;
    goto LABEL_5;
  }
  if ( v8 == 1 )
  {
    v10 = a1[2];
    v11 = a2 + 8;
    *((_DWORD *)a2 + 2) = v10;
    a2[6] = *((_WORD *)a1 + 6);
    if ( v10 != 3 )
    {
      *v11 = *((_WORD *)a1 + 7);
      return (unsigned int)v4;
    }
    v12 = (unsigned int)a1[9];
    v13 = a1[8];
    goto LABEL_9;
  }
  WPP_RECORDER_SF_s(VmsIfrLog, v5, 19, 16, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v4 = -1073741811;
LABEL_5:
  LOBYTE(v9) = 2;
  WPP_RECORDER_SF_id(VmsIfrLog, v9, 20, 17, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, (char)a1, v4);
  return (unsigned int)v4;
}

// ==================== 0x1400c4ee0: VmsCdpPortPropertyVlanConvertToProperty ====================
__int64 __fastcall VmsCdpPortPropertyVlanConvertToProperty(unsigned int *a1, _OWORD *a2)
{
  int v2; // eax
  unsigned int v4; // edx
  unsigned int v6; // r12d
  unsigned int VlanIdArraySize; // edi
  unsigned int v8; // r14d
  unsigned int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v14; // [rsp+20h] [rbp-40h]
  __int128 v15; // [rsp+30h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  v2 = *a1;
  v4 = 0;
  v14 = 0;
  v6 = 0;
  VlanIdArraySize = 0;
  v15 = *a1;
  v8 = 0xFFFFFFFF;
  if ( *a1 == 1 )
  {
    WORD2(v15) = *((_WORD *)a1 + 4);
LABEL_10:
    LODWORD(v16) = 0;
    goto LABEL_6;
  }
  if ( v2 == 2 )
  {
    WORD3(v15) = *((_WORD *)a1 + 5);
    VlanIdArraySize = VmsCdpPortPropertyVlanGetVlanIdArraySize(a1 + 4);
    v6 = VmsCdpPortPropertyVlanGetVlanIdArraySize(a1 + 132);
    v4 = 0;
  }
  else if ( v2 == 3 )
  {
    WORD6(v15) = *((_WORD *)a1 + 6);
    DWORD2(v15) = a1[2];
    if ( DWORD2(v15) == 3 )
    {
      v4 = VmsCdpPortPropertyVlanGetVlanIdArraySize(a1 + 4);
      v14 = v4;
    }
    else
    {
      HIWORD(v15) = *((_WORD *)a1 + 8);
    }
    goto LABEL_10;
  }
  LODWORD(v16) = VlanIdArraySize;
  if ( VlanIdArraySize == 0 )
  {
LABEL_6:
    DWORD1(v16) = -1;
    goto LABEL_13;
  }
  DWORD1(v16) = 40;
LABEL_13:
  DWORD2(v16) = v6;
  if ( v6 != 0 )
  {
    v9 = 2 * VlanIdArraySize + 40;
    HIDWORD(v16) = v9;
  }
  else
  {
    *((_QWORD *)&v16 + 1) = 0xFFFFFFFF00000000uLL;
    v9 = 0xFFFFFFFF;
  }
  LODWORD(v17) = v4;
  if ( v4 != 0 )
    v8 = 2 * (VlanIdArraySize + v6) + 40;
  HIDWORD(v17) = v8;
  memset(a2, 0, 2LL * (v6 + v4 + VlanIdArraySize) + 40);
  *a2 = v15;
  a2[1] = v16;
  *((_QWORD *)a2 + 4) = v17;
  VmsCdpPortPropertyVlanConvertToVlanIdArray(
    a1 + 4,
    v10,
    VlanIdArraySize,
    (char *)a2 + (-(__int64)(VlanIdArraySize != 0) & 0xFFFFFFFF00000029uLL) + 0xFFFFFFFF);
  VmsCdpPortPropertyVlanConvertToVlanIdArray(a1 + 132, v11, v6, (char *)a2 + v9);
  VmsCdpPortPropertyVlanConvertToVlanIdArray(a1 + 4, v12, v14, (char *)a2 + v8);
  return 0;
}

// ==================== 0x1400c509c: VmsCdpPortPropertyVlanConvertToVlanIdArray ====================
__int64 __fastcall VmsCdpPortPropertyVlanConvertToVlanIdArray(
        unsigned __int64 *a1,
        int a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // rbx
  unsigned __int64 *v7; // r15
  unsigned int i; // esi
  unsigned __int64 v9; // rdi
  unsigned int j; // ebp
  unsigned __int64 *v12; // [rsp+60h] [rbp+8h]

  v12 = a1;
  v4 = 0;
  v7 = a1;
  if ( a3 != 0 )
  {
    for ( i = 0; i < 0x40; ++i )
    {
      v9 = *v7;
      if ( *v7 != 0 )
      {
        for ( j = 0; j < 0x40; ++j )
        {
          if ( (v9 & 1) != 0 )
          {
            if ( (unsigned int)v4 >= a3 )
            {
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                a2,
                19,
                14,
                (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
                (__int64)&NewIrql);
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            *(_WORD *)(a4 + 2 * v4) = j + ((_WORD)i << 6);
            v4 = (unsigned int)(v4 + 1);
          }
          v9 >>= 1;
        }
        v7 = v12;
      }
      v12 = ++v7;
    }
    if ( a3 != (_DWORD)v4 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        15,
        (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  return 0;
}

// ==================== 0x1400c51a0: VmsCdpPortPropertyVlanCreateNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyVlanCreateNdisObject(
        __int64 a1,
        __m128i *a2,
        const void *a3,
        __int64 *a4,
        _DWORD *a5)
{
  unsigned int v8; // edi
  __int64 Pool2; // rax
  int v11; // edx
  __int64 v12; // rbx
  int v13; // edx

  v8 = 0;
  Pool2 = ExAllocatePool2(64, 1112, 1666216790);
  v12 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 4194688;
    *(_WORD *)(Pool2 + 34) = 1;
    *(_DWORD *)(Pool2 + 12) = 3;
    *(_DWORD *)(Pool2 + 56) = 64;
    *(_DWORD *)(Pool2 + 52) = 1048;
    *(_OWORD *)(Pool2 + 16) = VMS_PORT_POLICY_VLAN_SETTINGS_GUID;
    *(_DWORD *)(Pool2 + 64) = 68682112;
    *(__m128i *)(Pool2 + 36) = *a2;
    *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
    memmove((void *)(Pool2 + *(unsigned int *)(Pool2 + 56) + 8LL), a3, 0x410u);
    *a4 = v12;
    *a5 = 1112;
  }
  else
  {
    v8 = 0xC000009A;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v11, 20, 48, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, 88);
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qq_guid_d(
      VmsIfrPortLog,
      v13,
      20,
      49,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      (char)a3,
      (__int64)a2,
      154);
  }
  return v8;
}

// ==================== 0x1400c52f0: VmsCdpPortPropertyVlanDelete ====================
__int64 __fastcall VmsCdpPortPropertyVlanDelete(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rax
  int v6; // edx
  int v7; // ebx
  int v8; // r8d
  _DWORD v10[264]; // [rsp+50h] [rbp-448h] BYREF

  memset(v10, 0, 0x414u);
  VmsOmAssertIoctlMutexIsHeld();
  if ( (unsigned __int16)*(_DWORD *)(a1 + 10280) == 1
    || (v5 = *(_QWORD *)(a1 + 1256)) != 0 && *(_DWORD *)(v5 + 1880) == 1 && *(_DWORD *)(v5 + 1872) == 2 )
  {
    v7 = -1073741637;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v4, 20, 44, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids);
LABEL_8:
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v6,
      v8,
      45,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      a2,
      v7);
    return (unsigned int)v7;
  }
  memset(v10, 0, 0x418u);
  v10[0] = 1;
  LOWORD(v10[2]) = 0;
  v7 = VmsOmPortPropertyVlanSet(a1, v10);
  if ( v7 < 0 )
    goto LABEL_8;
  return (unsigned int)v7;
}

// ==================== 0x1400c5420: VmsCdpPortPropertyVlanGet ====================
__int64 __fastcall VmsCdpPortPropertyVlanGet(__int64 a1, __int64 a2, _WORD *a3, _OWORD *a4)
{
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rax
  int v11; // ebx
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  if ( (unsigned __int16)*(_DWORD *)(a1 + 10280) == 1
    || (v10 = *(_QWORD *)(a1 + 1256)) != 0 && *(_DWORD *)(v10 + 1880) == 1 && *(_DWORD *)(v10 + 1872) == 2 )
  {
    v11 = -1073741275;
LABEL_8:
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v8,
      v9,
      43,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      a2,
      v11);
    return (unsigned int)v11;
  }
  *a3 = 256;
  VmsOmObjectLockShared(a1, &LockState, 0);
  v11 = VmsCdpPortPropertyVlanConvertToProperty((unsigned int *)(a1 + 2176), a4);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v11 < 0 )
    goto LABEL_8;
  return (unsigned int)v11;
}

// ==================== 0x1400c5510: VmsCdpPortPropertyVlanGetSize ====================
__int64 __fastcall VmsCdpPortPropertyVlanGetSize(__int64 a1)
{
  int v1; // eax
  int v2; // ebx
  int VlanIdArraySize; // ebp
  int v5; // esi

  v1 = *(_DWORD *)(a1 + 2176);
  v2 = 0;
  VlanIdArraySize = 0;
  v5 = 0;
  if ( v1 == 2 )
  {
    VlanIdArraySize = VmsCdpPortPropertyVlanGetVlanIdArraySize(a1 + 2192);
    v2 = VmsCdpPortPropertyVlanGetVlanIdArraySize(a1 + 2704);
  }
  else if ( v1 == 3 )
  {
    v5 = VmsCdpPortPropertyVlanGetVlanIdArraySize(a1 + 2192);
  }
  return (unsigned int)(2 * (v2 + v5 + VlanIdArraySize) + 40);
}

// ==================== 0x1400c5594: VmsCdpPortPropertyVlanGetVlanIdArraySize ====================
__int64 __fastcall VmsCdpPortPropertyVlanGetVlanIdArraySize(unsigned __int64 *a1)
{
  unsigned int v1; // ebx
  __int64 i; // r8
  unsigned __int64 v3; // rdx
  __int64 v5; // rax

  v1 = 0;
  for ( i = 64; i != 0; --i )
  {
    v3 = *a1;
    if ( *a1 != 0 )
    {
      while ( _BitScanForward64((unsigned __int64 *)&v5, v3) )
      {
        v3 ^= 1LL << v5;
        ++v1;
      }
    }
    ++a1;
  }
  if ( v1 > 0x1000 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v3,
      19,
      13,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return v1;
}

// ==================== 0x1400c5610: VmsCdpPortPropertyVlanRestore ====================
__int64 __fastcall VmsCdpPortPropertyVlanRestore(__int64 a1, __int64 a2, __int64 a3, int *a4, unsigned int a5)
{
  int v8; // edx
  int v9; // ebx
  int v10; // edx
  int v11; // r8d
  _DWORD v13[264]; // [rsp+40h] [rbp-448h] BYREF

  memset(v13, 0, 0x414u);
  VmsOmAssertIoctlMutexIsHeld();
  if ( a5 < 0x28 )
  {
    v9 = -1073741811;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v8, 20, 46, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids);
LABEL_5:
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v10,
      v11,
      47,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      a3,
      v9);
    return (unsigned int)v9;
  }
  v9 = VmsCdpPortPropertyVlanConvertToInfo(a4, v13);
  if ( v9 < 0 )
    goto LABEL_5;
  v9 = VmsOmPortPropertyVlanSet(a1, v13);
  if ( v9 < 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}

// ==================== 0x1400c5710: VmsCdpPortPropertyVlanSet ====================
__int64 __fastcall VmsCdpPortPropertyVlanSet(__int64 a1, __int64 a2, __int64 a3, int *a4, unsigned int a5)
{
  int v8; // edx
  int v9; // ebx
  int v10; // edx
  int v11; // r8d
  _DWORD v13[264]; // [rsp+40h] [rbp-448h] BYREF

  memset(v13, 0, 0x414u);
  VmsOmAssertIoctlMutexIsHeld();
  if ( a5 < 0x28 )
  {
    v9 = -1073741811;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v8, 20, 41, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids);
LABEL_5:
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v10,
      v11,
      42,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      a1,
      a3,
      v9);
    return (unsigned int)v9;
  }
  v9 = VmsCdpPortPropertyVlanConvertToInfo(a4, v13);
  if ( v9 < 0 )
    goto LABEL_5;
  v9 = VmsOmPortPropertyVlanSet(a1, v13);
  if ( v9 < 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}

// ==================== 0x1400c5810: VmsCdpPortPropertyVlanValidate ====================
__int64 __fastcall VmsCdpPortPropertyVlanValidate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  unsigned int v17; // edx
  int v18; // eax
  int v19; // r9d
  int v20; // eax
  int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned int v27; // r8d
  __int64 v28; // rcx
  int v29; // edx
  char v31; // [rsp+30h] [rbp-498h]
  _DWORD v32[264]; // [rsp+60h] [rbp-468h] BYREF

  memset(v32, 0, 0x414u);
  v10 = (__int64 *)(a1 + 1256);
  *a7 = 0;
  if ( (unsigned __int16)*(_DWORD *)(a1 + 10280) == 1
    || (v11 = *v10, *v10 != 0) && *(_DWORD *)(v11 + 1880) == 1 && *(_DWORD *)(v11 + 1872) == 2 )
  {
    *a7 = 32;
    v12 = -1073741637;
    v28 = *v10;
    v29 = (unsigned __int16)*(_DWORD *)(a1 + 10280);
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      v29,
      20,
      18,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      *(_DWORD *)(a1 + 10280),
      *(_DWORD *)(v28 + 1872));
    goto LABEL_67;
  }
  if ( a5 < 0x28 )
  {
    *a7 = 1;
    v12 = -1073741811;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, (_DWORD)v10, 20, 19, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, a5);
    goto LABEL_67;
  }
  v15 = *(_DWORD *)(a4 + 24);
  v16 = *(_DWORD *)(a4 + 16);
  v17 = *(_DWORD *)(a4 + 32);
  if ( a5 < 2 * (v17 + v16 + v15) + 40 )
  {
    *a7 = 1;
    v12 = -1073741811;
    v31 = 2 * (v17 + v16 + v15) + 40;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, v17, 20, 20, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, a5, v31);
    goto LABEL_67;
  }
  v18 = *(_DWORD *)a4;
  if ( *(_DWORD *)a4 != 1 )
  {
    if ( v18 == 2 )
    {
      if ( *(_DWORD *)(a4 + 8) != 0 || *(_WORD *)(a4 + 12) != 0 || *(_WORD *)(a4 + 14) != 0 || v17 != 0 )
      {
        v19 = 23;
        goto LABEL_19;
      }
      if ( *(_WORD *)(a4 + 4) != 0 )
      {
        *a7 = 38;
        v12 = -1073741811;
        LOWORD(v20) = *(_WORD *)(a4 + 4);
        v21 = 24;
        goto LABEL_27;
      }
      if ( v15 > 0xFFE || v16 > 0xFFE )
      {
        *a7 = 1;
        v12 = -1073741811;
        v20 = *(_DWORD *)(a4 + 16);
        v21 = 25;
        goto LABEL_27;
      }
      v22 = *(_DWORD *)(a4 + 28);
      v23 = v22 + 2 * v15;
      if ( v23 < v22 )
      {
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_d(VmsIfrPortLog, v23, 20, 26, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, 149);
      }
      else
      {
        if ( v23 > a5 )
        {
          *a7 = 1;
          v12 = -1073741811;
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_ld(
            VmsIfrPortLog,
            v23,
            20,
            27,
            (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
            v22 + 2 * v15,
            a5);
          goto LABEL_67;
        }
        v24 = *(_DWORD *)(a4 + 20);
        v25 = v24 + 2 * v16;
        if ( v25 >= v24 )
        {
          if ( v25 > a5 )
          {
            *a7 = 1;
            v12 = -1073741811;
            LOBYTE(v25) = 2;
            WPP_RECORDER_SF_ld(
              VmsIfrPortLog,
              v25,
              20,
              29,
              (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
              v24 + 2 * v16,
              a5);
            goto LABEL_67;
          }
          goto LABEL_59;
        }
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF_d(VmsIfrPortLog, v25, 20, 28, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, 149);
      }
    }
    else
    {
      if ( v18 != 3 )
      {
        *a7 = 46;
        v12 = -1073741811;
        v20 = *(_DWORD *)a4;
        v21 = 37;
        goto LABEL_27;
      }
      if ( *(_WORD *)(a4 + 4) != 0 || *(_WORD *)(a4 + 6) != 0 || v16 != 0 || v15 != 0 )
      {
        *a7 = 34;
        v12 = -1073741811;
        WPP_RECORDER_SF_DDDD(*(unsigned __int16 *)(a4 + 6), *(unsigned __int16 *)(a4 + 4), v15, v16);
        goto LABEL_67;
      }
      if ( v17 > 0xFFE )
      {
        *a7 = 1;
        v12 = -1073741811;
        v20 = *(_DWORD *)(a4 + 32);
        v21 = 31;
        goto LABEL_27;
      }
      v26 = *(_DWORD *)(a4 + 36);
      v27 = v26 + 2 * v17;
      if ( v27 >= v26 )
      {
        if ( v27 > a5 )
        {
          *a7 = 1;
          v12 = -1073741811;
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_ld(
            VmsIfrPortLog,
            v17,
            20,
            33,
            (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
            v27,
            a5);
          goto LABEL_67;
        }
        if ( *(_DWORD *)(a4 + 8) == 1 || *(_DWORD *)(a4 + 8) == 2 )
        {
          if ( v17 != 0 )
          {
            *a7 = 42;
            v12 = -1073741811;
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(VmsIfrPortLog, v17, 20, 34, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids);
            goto LABEL_67;
          }
          goto LABEL_59;
        }
        if ( *(_DWORD *)(a4 + 8) == 3 )
        {
          if ( *(_WORD *)(a4 + 14) != 0 )
          {
            *a7 = 44;
            v12 = -1073741811;
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(VmsIfrPortLog, v17, 20, 35, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids);
            goto LABEL_67;
          }
          goto LABEL_59;
        }
        *a7 = 45;
        v12 = -1073741811;
        v20 = *(_DWORD *)(a4 + 8);
        v21 = 36;
LABEL_27:
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_d(VmsIfrPortLog, v17, 20, v21, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, v20);
        goto LABEL_67;
      }
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, v17, 20, 32, (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids, 149);
    }
    *a7 = 1;
    v12 = -1073741811;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(a4 + 8) != 0 || *(_WORD *)(a4 + 12) != 0 || *(_WORD *)(a4 + 14) != 0 || v17 != 0 )
  {
    v19 = 21;
LABEL_19:
    *a7 = 33;
    v12 = -1073741811;
    WPP_RECORDER_SF_LDDD(*(unsigned __int16 *)(a4 + 14), *(unsigned __int16 *)(a4 + 12), v15, v19);
    goto LABEL_67;
  }
  if ( *(_WORD *)(a4 + 6) != 0 || v15 != 0 || v16 != 0 )
  {
    *a7 = 37;
    v12 = -1073741811;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrPortLog,
      v17,
      20,
      22,
      (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
      *(_WORD *)(a4 + 6),
      *(_DWORD *)(a4 + 24),
      *(_DWORD *)(a4 + 16));
    goto LABEL_67;
  }
LABEL_59:
  v12 = VmsCdpPortPropertyVlanConvertToInfo((int *)a4, v32);
  if ( v12 >= 0 )
  {
    v12 = VmsOmPortPropertyVlanValidate(a1, v32, 0, a6);
    if ( v12 >= 0 )
      return (unsigned int)v12;
  }
  else
  {
    *a7 = 35;
  }
LABEL_67:
  WPP_RECORDER_SF_q_guid_Ld(
    VmsIfrPortLog,
    v13,
    v14,
    38,
    (__int64)&WPP_ea62dd112f3135e53d969306a7fca45f_Traceguids,
    a1,
    a3,
    *a7,
    v12);
  if ( *a7 != 0 )
    VmsEtwTracePortVlanValidationFailure(
      *(_QWORD *)(a1 + 1240) + 616,
      a1 + 616,
      *a7,
      a1 + 72,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL,
      *a7);
  return (unsigned int)v12;
}

// ==================== 0x1400c623c: VmsCdPortPropertyProfileEnumNdis ====================
__int64 __fastcall VmsCdPortPropertyProfileEnumNdis(__int64 a1, char **a2, unsigned int *a3)
{
  int v3; // r15d
  int v5; // esi
  PVOID v6; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  __int64 Pool2; // rax
  int v10; // edx
  char *v11; // rdi
  __int64 v12; // rdx
  char *v13; // r13
  _QWORD *i; // rcx
  unsigned int v15; // eax
  __int128 v16; // xmm0
  int v17; // eax
  PVOID P[11]; // [rsp+40h] [rbp-58h] BYREF
  char v20; // [rsp+A0h] [rbp+8h] BYREF
  char **v21; // [rsp+A8h] [rbp+10h]
  unsigned int *v22; // [rsp+B0h] [rbp+18h]
  _QWORD *v23; // [rsp+B8h] [rbp+20h]

  v22 = a3;
  v21 = a2;
  v3 = 1656 * *(_DWORD *)(a1 + 10168);
  v5 = 0;
  v6 = nullptr;
  P[0] = nullptr;
  v7 = 0;
  v8 = v3 + 46;
  Pool2 = ExAllocatePool2(64, v8, 1666216790);
  v11 = (char *)Pool2;
  if ( Pool2 != 0 )
  {
    VmsCdpBuildNdisEnumPropertyParametersObject(a1, 4, &VMS_PORT_POLICY_PROFILE_SETTINGS_GUID, Pool2);
    v12 = a1 + 10176;
    *((_DWORD *)v11 + 10) = *(_DWORD *)(a1 + 10168);
    v13 = v11 + 46;
    *((_DWORD *)v11 + 9) = 46;
    for ( i = *(_QWORD **)(a1 + 10176); ; i = (_QWORD *)*v23 )
    {
      v15 = *(_DWORD *)(a1 + 10168);
      v23 = i;
      if ( i == (_QWORD *)v12 )
        break;
      if ( v7 >= v15 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v12,
          19,
          52,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          (__int64)&NewIrql);
        if ( v7 >= *(_DWORD *)(a1 + 10168) )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        i = v23;
      }
      *(_DWORD *)v13 = 2621824;
      *((_DWORD *)v13 + 8) = 1616;
      *((_DWORD *)v13 + 7) = 1616;
      v16 = *((_OWORD *)i + 1);
      *((_WORD *)v13 + 4) = 1;
      *((_DWORD *)v13 + 9) = 40;
      ++v7;
      *(__int128 *)(v13 + 12) = v16;
      v17 = VmsCdpPortPropertyProfileCreateNdisObject(a1, i, P, &v20);
      v6 = P[0];
      v5 = v17;
      if ( v17 != 0 )
        goto LABEL_16;
      memmove(&v13[*((unsigned int *)v13 + 9)], (char *)P[0] + *((unsigned int *)P[0] + 14), 0x650u);
      v13 += *((unsigned int *)v13 + 7) + 40;
      ExFreePoolWithTag(v6, 0);
      v12 = a1 + 10176;
      v6 = nullptr;
      P[0] = nullptr;
    }
    if ( v7 != v15 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v12,
        19,
        53,
        (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
        (__int64)&NewIrql);
      if ( v7 != *(_DWORD *)(a1 + 10168) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    *v21 = v11;
    if ( v22 == nullptr )
      goto LABEL_19;
    *v22 = v8;
LABEL_16:
    if ( v5 >= 0 )
      goto LABEL_19;
  }
  else
  {
    v5 = -1073741670;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v10, 20, 51, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, v8);
  }
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_id(VmsIfrPortLog, v12, 20, 54, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, a1, v5);
  if ( v11 != nullptr )
    ExFreePoolWithTag(v11, 0);
LABEL_19:
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v5;
}

// ==================== 0x1400c64d0: VmsCdpPortPropertyProfileAdd ====================
__int64 __fastcall VmsCdpPortPropertyProfileAdd(__int64 a1, __int16 a2, __m128i *a3, __int64 a4, int a5, _DWORD *a6)
{
  int v9; // edx
  char v10; // r14
  __m128i *Pool2; // rax
  int v12; // edx
  __int64 *v13; // rsi
  unsigned int v14; // edi
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  __int64 v19; // rdx
  _OWORD *v20; // rax
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // r15
  __int64 v29; // rcx
  __int64 NicHeaderByNetCfgId; // r13
  __int64 **v31; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v33; // [rsp+54h] [rbp-ACh]
  __m128i v34; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v35[212]; // [rsp+70h] [rbp-90h] BYREF

  v33 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(v35, 0, 0x346u);
  VmsOmAssertIoctlMutexIsHeld();
  if ( a5 != 1040 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      28,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v10 = 0;
  Pool2 = (__m128i *)ExAllocatePool2(64, 872, 1666216790);
  v13 = (__int64 *)Pool2;
  if ( Pool2 == nullptr )
  {
    *a6 = 12;
    v14 = 0xC000009A;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v12, 20, 29, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, 104);
    goto LABEL_5;
  }
  Pool2[1] = *a3;
  v14 = VmsCdpPortPropertyProfileConvertToEntry(a4, Pool2, a6);
  if ( v14 == 0 )
  {
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    v10 = 1;
    if ( VmsCdpPortPropertyProfileGetEntry(a1, a3) != 0 )
    {
      *a6 = 87;
      v14 = 0xC0000035;
      goto LABEL_5;
    }
    v19 = 6;
    v20 = v13 + 4;
    v21 = v35;
    do
    {
      *v21 = *v20;
      v21[1] = v20[1];
      v21[2] = v20[2];
      v21[3] = v20[3];
      v21[4] = v20[4];
      v21[5] = v20[5];
      v21[6] = v20[6];
      v21 += 8;
      v22 = v20[7];
      v20 += 8;
      *(v21 - 1) = v22;
      --v19;
    }
    while ( v19 != 0 );
    *v21 = *v20;
    v21[1] = v20[1];
    v21[2] = v20[2];
    v21[3] = v20[3];
    *((_QWORD *)v21 + 8) = *((_QWORD *)v20 + 8);
    v23 = *(_QWORD *)&v35[134] - 0x40B91C9C202547FELL;
    if ( *(_QWORD *)&v35[134] == 0x40B91C9C202547FELL )
      v23 = *(_QWORD *)&v35[136] - 0x3C8BF9A1AD08A1BBLL;
    if ( v23 == 0 )
    {
      v24 = *(_QWORD *)&v35[65] - 0x470A0A0C0B347846LL;
      if ( *(_QWORD *)&v35[65] == 0x470A0A0C0B347846LL )
        v24 = *(_QWORD *)&v35[67] + 0x7096AFA769F28565LL;
      if ( v24 != 0 )
      {
        *a6 = 84;
        v14 = 0xC000000D;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF__guid_(
          VmsIfrPortLog,
          v19,
          20,
          30,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          (__int64)&v35[65]);
        goto LABEL_5;
      }
      if ( (unsigned __int16)*(_DWORD *)(a1 + 10280) != 1 )
      {
        *a6 = 88;
        v14 = 0xC000000D;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_d(
          VmsIfrPortLog,
          v19,
          20,
          31,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          *(_DWORD *)(a1 + 10280));
        goto LABEL_5;
      }
      v25 = VmsPolicyNullGuid - *(_QWORD *)(a1 + 10264);
      if ( VmsPolicyNullGuid == *(_QWORD *)(a1 + 10264) )
        v25 = qword_1401EFDB8 - *(_QWORD *)(a1 + 10272);
      if ( v25 != 0 )
      {
        *a6 = 89;
        v14 = 0xC000000D;
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF__guid_(
          VmsIfrPortLog,
          v25,
          20,
          32,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          a1 + 10264);
        goto LABEL_5;
      }
      v26 = VmsPolicyNullGuid - *(_QWORD *)&v35[139];
      if ( VmsPolicyNullGuid == *(_QWORD *)&v35[139] )
        v26 = qword_1401EFDB8 - *(_QWORD *)&v35[141];
      if ( v26 == 0 )
      {
        *a6 = 85;
        v14 = 0xC000000D;
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF__guid_(
          VmsIfrPortLog,
          v25,
          20,
          33,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          (__int64)&v35[139]);
        goto LABEL_5;
      }
      v27 = *(_QWORD *)(a1 + 1256);
      if ( v27 != 0 && *(_DWORD *)(v27 + 1880) == 1 )
      {
        v28 = *(_QWORD **)(v27 + 3312);
        if ( *((_BYTE *)v28 + 2400) != 0 )
        {
          v29 = *(_QWORD *)(v27 + 3312);
          v34 = *(__m128i *)&v35[139];
          NicHeaderByNetCfgId = VmsPtNicFindNicHeaderByNetCfgId(v29, &v34, 128);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
          VmsVmqDoVmqOperation(*v28, 0, 2);
          VmsOmObjectLockExclusive(a1, &LockState, 0);
          if ( NicHeaderByNetCfgId != 0 )
            *(_DWORD *)(*(_QWORD *)(a1 + 1256) + 1244LL) = *(_DWORD *)(NicHeaderByNetCfgId + 12);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
          VmsVmqDoVmqOperation(*v28, 0, 1);
          VmsIovUpdateMacFilters(a1);
          VmsOmObjectLockExclusive(a1, &LockState, 0);
        }
      }
      *(_OWORD *)(a1 + 10248) = *(_OWORD *)&v35[139];
      memmove((void *)(a1 + 10264), v13 + 2, 0x10u);
    }
    v31 = *(__int64 ***)(a1 + 10184);
    if ( *v31 != (__int64 *)(a1 + 10176) )
      __fastfail(3u);
    *v13 = a1 + 10176;
    v13[1] = (__int64)v31;
    *v31 = v13;
    *(_QWORD *)(a1 + 10184) = v13;
    ++*(_DWORD *)(a1 + 10168);
    goto LABEL_8;
  }
LABEL_5:
  WPP_RECORDER_SF_qD_guid_d(
    v16,
    v15,
    v17,
    34,
    (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
    a1,
    v33,
    (__int64)a3,
    v14);
  if ( v13 != nullptr )
    ExFreePoolWithTag(v13, 0);
  if ( v10 != 0 )
LABEL_8:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v14;
}

// ==================== 0x1400c69e0: VmsCdpPortPropertyProfileBuildNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyProfileBuildNdisObject(
        __int64 a1,
        char a2,
        __m128i *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v11; // edx
  int v12; // ecx
  unsigned int NdisObject; // ebx
  int v14; // r8d
  _DWORD v16[4]; // [rsp+50h] [rbp-3B8h] BYREF
  __m128i v17[55]; // [rsp+60h] [rbp-3A8h] BYREF

  memset(v17, 0, 0x368u);
  v16[0] = 0;
  NdisObject = VmsCdpPortPropertyProfileConvertToEntry(a4, v17, v16);
  if ( NdisObject != 0 || (v17[1] = *a3, (NdisObject = VmsCdpPortPropertyProfileCreateNdisObject(a1, v17, a6, a7)) != 0) )
    WPP_RECORDER_SF_qD_guid_d(
      v12,
      v11,
      v14,
      50,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      a1,
      a2,
      (__int64)a3,
      NdisObject);
  return NdisObject;
}

// ==================== 0x1400c6acc: VmsCdpPortPropertyProfileConvertToEntry ====================
__int64 __fastcall VmsCdpPortPropertyProfileConvertToEntry(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edx
  int inited; // ebx
  __int64 v8; // rdi
  NTSTATUS v9; // eax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // eax
  int v14; // edx
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int64 i; // rdx
  __int128 v18; // xmm1
  __int64 v19; // rdx
  GUID v20; // xmm0
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  GUID v24; // xmm0
  GUID v25; // xmm0
  int v26; // ecx
  int v27; // eax
  _OWORD *v28; // rcx
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING v33; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING v34; // [rsp+60h] [rbp-29h] BYREF
  GUID Guid; // [rsp+70h] [rbp-19h] BYREF
  GUID v36; // [rsp+80h] [rbp-9h] BYREF
  GUID v37; // [rsp+90h] [rbp+7h] BYREF

  GuidString = 0;
  Guid = 0;
  v33 = 0;
  v37 = 0;
  v34 = 0;
  v36 = 0;
  inited = VmsUtilInitUnicodeStringSafe(&GuidString, a1 + 260, 78);
  v8 = 2;
  if ( inited < 0 )
    goto LABEL_2;
  v9 = RtlGUIDFromString(&GuidString, &Guid);
  inited = v9;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v10,
      20,
      10,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&GuidString,
      v9);
LABEL_2:
    *a3 = 84;
LABEL_13:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v6, 20, 13, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, a1, inited);
    return (unsigned int)inited;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v33, a1 + 682, 78);
  if ( inited < 0 )
  {
LABEL_6:
    *a3 = 85;
    goto LABEL_13;
  }
  v11 = RtlGUIDFromString(&v33, &v37);
  inited = v11;
  if ( v11 < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v12,
      20,
      11,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&v33,
      v11);
    goto LABEL_6;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v34, a1 + 598, 78);
  if ( inited < 0 )
  {
LABEL_12:
    *a3 = 86;
    goto LABEL_13;
  }
  v13 = RtlGUIDFromString(&v34, &v36);
  inited = v13;
  if ( v13 < 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v14,
      20,
      12,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&v34,
      v13);
    goto LABEL_12;
  }
  v15 = (_OWORD *)(a2 + 32);
  v16 = (_OWORD *)a1;
  for ( i = 2; i != 0; --i )
  {
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v15[4] = v16[4];
    v15[5] = v16[5];
    v15[6] = v16[6];
    v15 += 8;
    v18 = v16[7];
    v16 += 8;
    *(v15 - 1) = v18;
  }
  v19 = 2;
  v20 = Guid;
  *(_WORD *)v15 = *(_WORD *)v16;
  v21 = (_OWORD *)(a2 + 308);
  v22 = (_OWORD *)(a1 + 338);
  *(GUID *)(a2 + 292) = v20;
  do
  {
    *v21 = *v22;
    v21[1] = v22[1];
    v21[2] = v22[2];
    v21[3] = v22[3];
    v21[4] = v22[4];
    v21[5] = v22[5];
    v21[6] = v22[6];
    v21 += 8;
    v23 = v22[7];
    v22 += 8;
    *(v21 - 1) = v23;
    --v19;
  }
  while ( v19 != 0 );
  v24 = v36;
  *(_WORD *)v21 = *(_WORD *)v22;
  *(GUID *)(a2 + 568) = v24;
  v25 = v37;
  *(_DWORD *)(a2 + 584) = *(_DWORD *)(a1 + 676);
  *(GUID *)(a2 + 588) = v25;
  *(_WORD *)(a2 + 604) = *(_WORD *)(a1 + 760);
  *(_BYTE *)(a2 + 606) = *(_BYTE *)(a1 + 764);
  v26 = *(_DWORD *)(a2 + 604) ^ (*(_DWORD *)(a2 + 604) ^ (*(_DWORD *)(a1 + 768) << 24)) & 0x1F000000;
  *(_DWORD *)(a2 + 604) = v26;
  v27 = v26 & 0x1FFFFFFF | (*(_DWORD *)(a1 + 772) << 29);
  v28 = (_OWORD *)(a2 + 612);
  *(_DWORD *)(a2 + 604) = v27;
  *(_DWORD *)(a2 + 608) = *(_DWORD *)(a1 + 776);
  v29 = (_OWORD *)(a1 + 780);
  do
  {
    *v28 = *v29;
    v28[1] = v29[1];
    v28[2] = v29[2];
    v28[3] = v29[3];
    v28[4] = v29[4];
    v28[5] = v29[5];
    v28[6] = v29[6];
    v28 += 8;
    v30 = v29[7];
    v29 += 8;
    *(v28 - 1) = v30;
    --v8;
  }
  while ( v8 != 0 );
  *(_WORD *)v28 = *(_WORD *)v29;
  return (unsigned int)inited;
}

// ==================== 0x1400c6e78: VmsCdpPortPropertyProfileCreateNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyProfileCreateNdisObject(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  unsigned int v7; // edi
  __int64 Pool2; // rax
  int v10; // edx
  __int64 v11; // rbx
  int v12; // edx
  size_t v13; // r8
  size_t v14; // r8
  size_t v15; // r8

  v7 = 0;
  Pool2 = ExAllocatePool2(64, 1680, 1666216790);
  v11 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 4194688;
    *(_DWORD *)(Pool2 + 12) = 4;
    *(_WORD *)(Pool2 + 34) = 1;
    *(_DWORD *)(Pool2 + 52) = 1616;
    *(_DWORD *)(Pool2 + 56) = 64;
    *(_OWORD *)(Pool2 + 16) = VMS_PORT_POLICY_PROFILE_SETTINGS_GUID;
    *(_DWORD *)(Pool2 + 64) = 105906560;
    *(__m128i *)(Pool2 + 36) = *(__m128i *)(a2 + 16);
    *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
    v13 = (unsigned __int8)(*(_BYTE *)(a2 + 32) - 2);
    *(_WORD *)(Pool2 + 72) = v13;
    memmove((void *)(Pool2 + 74), (const void *)(a2 + 34), v13);
    *(__m128i *)(v11 + 588) = *(__m128i *)(a2 + 292);
    v14 = (unsigned __int8)(*(_BYTE *)(a2 + 308) - 2);
    *(_WORD *)(v11 + 604) = v14;
    memmove((void *)(v11 + 606), (const void *)(a2 + 310), v14);
    *(__m128i *)(v11 + 1120) = *(__m128i *)(a2 + 568);
    *(_DWORD *)(v11 + 1136) = *(_DWORD *)(a2 + 584);
    *(__m128i *)(v11 + 1140) = *(__m128i *)(a2 + 588);
    *(_DWORD *)(v11 + 1156) = *(_DWORD *)(a2 + 604);
    *(_DWORD *)(v11 + 1160) = *(_DWORD *)(a2 + 608);
    v15 = (unsigned __int8)(*(_BYTE *)(a2 + 612) - 2);
    *(_WORD *)(v11 + 1164) = v15;
    memmove((void *)(v11 + 1166), (const void *)(a2 + 614), v15);
    *a3 = v11;
    *a4 = 1680;
  }
  else
  {
    v7 = 0xC000009A;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v10, 20, 48, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, 144);
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v12,
      20,
      49,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      a1,
      a2,
      154);
  }
  return v7;
}

// ==================== 0x1400c7060: VmsCdpPortPropertyProfileDelete ====================
__int64 __fastcall VmsCdpPortPropertyProfileDelete(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  int v7; // edx
  int v8; // edx
  int v9; // r8d
  _QWORD *Entry; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      35,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *a3 = 82;
    v3 = 0xC0000056;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v7, 20, 36, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids);
LABEL_7:
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v8,
      v9,
      37,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      a1,
      (__int64)a2,
      v3);
    goto LABEL_17;
  }
  Entry = (_QWORD *)VmsCdpPortPropertyProfileGetEntry(a1, a2);
  if ( Entry == nullptr )
  {
    *a3 = 83;
    v3 = 0xC0000225;
    goto LABEL_7;
  }
  v11 = *a2 - *(_QWORD *)(a1 + 10264);
  if ( *a2 == *(_QWORD *)(a1 + 10264) )
    v11 = a2[1] - *(_QWORD *)(a1 + 10272);
  if ( v11 == 0 )
  {
    *(_OWORD *)(a1 + 10248) = 0;
    *(_OWORD *)(a1 + 10264) = 0;
    v12 = *(_QWORD *)(a1 + 1256);
    if ( v12 != 0 && *(_DWORD *)(v12 + 1880) == 1 )
      *(_DWORD *)(v12 + 1244) = 0;
  }
  v13 = *Entry;
  if ( *(_QWORD **)(*Entry + 8LL) != Entry || (_QWORD *)*(v14 = (_QWORD *)Entry[1]) != Entry )
    __fastfail(3u);
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  --*(_DWORD *)(a1 + 10168);
  ExFreePoolWithTag(Entry, 0);
LABEL_17:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v3;
}

// ==================== 0x1400c7200: VmsCdpPortPropertyProfileEnum ====================
__int64 __fastcall VmsCdpPortPropertyProfileEnum(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v7; // edi
  int v8; // edx
  int v9; // edx
  __m128i *v10; // rdx
  __m128i *i; // rcx
  __int64 v12; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v7 = 0;
  if ( a3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      22,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockShared(a1, &LockState, 0);
  if ( a2 == *(_DWORD *)(a1 + 10168) )
  {
    v10 = (__m128i *)(a1 + 10176);
    for ( i = *(__m128i **)(a1 + 10176); i != v10; i = (__m128i *)i->m128i_i64[0] )
    {
      v12 = 2LL * v7++;
      *(__m128i *)(a3 + 8 * v12) = i[1];
    }
    if ( v7 != a2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v10,
        19,
        24,
        (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else
  {
    v3 = 0xC000000D;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      v8,
      20,
      23,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      a2,
      *(_DWORD *)(a1 + 10168));
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qDd(
      VmsIfrPortLog,
      v9,
      20,
      25,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      a1,
      a2,
      13);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v3;
}

// ==================== 0x1400c7360: VmsCdpPortPropertyProfileGet ====================
__int64 __fastcall VmsCdpPortPropertyProfileGet(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, _DWORD *a5)
{
  char v9; // r14
  int v10; // edx
  char v11; // r12
  unsigned int v12; // ebx
  int v13; // edx
  int v14; // r8d
  __int64 Entry; // rbx
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int64 i; // rdx
  __int128 v19; // xmm1
  __int64 v20; // rdx
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int64 v24; // rdx
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  struct _NDIS_RW_LOCK_EX *v28; // rcx
  NTSTATUS v29; // eax
  int v30; // edx
  int v31; // r8d
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  int v34; // edx
  int v35; // r8d
  NTSTATUS v36; // eax
  NTSTATUS v37; // eax
  int v38; // edx
  int v39; // r8d
  NTSTATUS v40; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-51h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+48h] [rbp-49h] BYREF
  __int64 v44; // [rsp+58h] [rbp-39h]
  GUID Guid; // [rsp+60h] [rbp-31h] BYREF
  GUID v46; // [rsp+70h] [rbp-21h] BYREF
  GUID v47; // [rsp+80h] [rbp-11h] BYREF

  v44 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  Guid = 0;
  v9 = 0;
  v47 = 0;
  v46 = 0;
  GuidString = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  v11 = 1;
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *a5 = 82;
    v12 = 0xC0000056;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v10, 20, 14, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids);
  }
  else
  {
    Entry = VmsCdpPortPropertyProfileGetEntry(a1, a2);
    if ( Entry == 0 )
    {
      *a5 = 83;
      v12 = 0xC0000225;
      goto LABEL_25;
    }
    memset((void *)a4, 0, 0x410u);
    v16 = (_OWORD *)(Entry + 32);
    v17 = (_OWORD *)a4;
    for ( i = 2; i != 0; --i )
    {
      *v17 = *v16;
      v17[1] = v16[1];
      v17[2] = v16[2];
      v17[3] = v16[3];
      v17[4] = v16[4];
      v17[5] = v16[5];
      v17[6] = v16[6];
      v17 += 8;
      v19 = v16[7];
      v16 += 8;
      *(v17 - 1) = v19;
    }
    v20 = 2;
    *(_WORD *)v17 = *(_WORD *)v16;
    v21 = (_OWORD *)(a4 + 338);
    v22 = (_OWORD *)(Entry + 308);
    do
    {
      *v21 = *v22;
      v21[1] = v22[1];
      v21[2] = v22[2];
      v21[3] = v22[3];
      v21[4] = v22[4];
      v21[5] = v22[5];
      v21[6] = v22[6];
      v21 += 8;
      v23 = v22[7];
      v22 += 8;
      *(v21 - 1) = v23;
      --v20;
    }
    while ( v20 != 0 );
    v24 = 2;
    *(_WORD *)v21 = *(_WORD *)v22;
    v25 = (_OWORD *)(a4 + 780);
    *(_DWORD *)(a4 + 676) = *(_DWORD *)(Entry + 584);
    *(_DWORD *)(a4 + 760) = *(unsigned __int16 *)(Entry + 604);
    *(_DWORD *)(a4 + 764) = *(unsigned __int8 *)(Entry + 606);
    *(_DWORD *)(a4 + 768) = *(_BYTE *)(Entry + 607) & 0x1F;
    *(_DWORD *)(a4 + 772) = *(_DWORD *)(Entry + 604) >> 29;
    *(_DWORD *)(a4 + 776) = *(_DWORD *)(Entry + 608);
    v26 = (_OWORD *)(Entry + 612);
    do
    {
      *v25 = *v26;
      v25[1] = v26[1];
      v25[2] = v26[2];
      v25[3] = v26[3];
      v25[4] = v26[4];
      v25[5] = v26[5];
      v25[6] = v26[6];
      v25 += 8;
      v27 = v26[7];
      v26 += 8;
      *(v25 - 1) = v27;
      --v24;
    }
    while ( v24 != 0 );
    *(_WORD *)v25 = *(_WORD *)v26;
    v28 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
    Guid = *(GUID *)(Entry + 292);
    v47 = *(GUID *)(Entry + 568);
    v46 = *(GUID *)(Entry + 588);
    NdisReleaseRWLock(v28, &LockState);
    v11 = 0;
    v29 = RtlStringFromGUID(&Guid, &GuidString);
    v12 = v29;
    if ( v29 < 0 )
    {
      WPP_RECORDER_SF__guid_d(
        VmsIfrPortLog,
        v30,
        v31,
        15,
        (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
        (__int64)&Guid,
        v29);
      *a5 = 84;
      goto LABEL_25;
    }
    v9 = 1;
    v32 = RtlStringCchCopyW((NTSTRSAFE_PWSTR)(a4 + 260), 0x27u, GuidString.Buffer);
    if ( v32 >= 0 )
    {
      *(_WORD *)(a4 + 258) = GuidString.Length + 2;
      RtlFreeUnicodeString(&GuidString);
      v9 = 0;
      v33 = RtlStringFromGUID(&v46, &GuidString);
      v12 = v33;
      if ( v33 < 0 )
      {
        WPP_RECORDER_SF__guid_d(
          VmsIfrPortLog,
          v34,
          v35,
          17,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          (__int64)&v46,
          v33);
        *a5 = 85;
        goto LABEL_25;
      }
      v9 = 1;
      v36 = RtlStringCchCopyW((NTSTRSAFE_PWSTR)(a4 + 682), 0x27u, GuidString.Buffer);
      if ( v36 >= 0 )
      {
        *(_WORD *)(a4 + 680) = GuidString.Length + 2;
        RtlFreeUnicodeString(&GuidString);
        v9 = 0;
        v37 = RtlStringFromGUID(&v47, &GuidString);
        v12 = v37;
        if ( v37 < 0 )
        {
          WPP_RECORDER_SF__guid_d(
            VmsIfrPortLog,
            v38,
            v39,
            19,
            (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
            (__int64)&v47,
            v37);
          *a5 = 86;
          goto LABEL_25;
        }
        v9 = 1;
        v40 = RtlStringCchCopyW((NTSTRSAFE_PWSTR)(a4 + 598), 0x27u, GuidString.Buffer);
        v12 = v40;
        if ( v40 >= 0 )
        {
          *(_WORD *)(a4 + 596) = GuidString.Length + 2;
          *a3 = 256;
LABEL_30:
          RtlFreeUnicodeString(&GuidString);
          return v12;
        }
        WPP_RECORDER_SF_Zd(
          VmsIfrPortLog,
          2,
          20,
          20,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          (__int64)&GuidString,
          v40);
        *a5 = 86;
      }
      else
      {
        WPP_RECORDER_SF_Zd(
          VmsIfrPortLog,
          2,
          20,
          18,
          (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
          (__int64)&GuidString,
          v36);
        *a5 = 85;
      }
    }
    else
    {
      WPP_RECORDER_SF_Zd(
        VmsIfrPortLog,
        2,
        20,
        16,
        (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
        (__int64)&GuidString,
        v32);
      *a5 = 84;
    }
    v12 = 0xC000000D;
  }
LABEL_25:
  WPP_RECORDER_SF_q_guid_d(
    VmsIfrPortLog,
    v13,
    v14,
    21,
    (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
    a1,
    v44,
    v12);
  if ( v11 != 0 )
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v9 != 0 )
    goto LABEL_30;
  return v12;
}

// ==================== 0x1400c78d0: VmsCdpPortPropertyProfileGetCount ====================
__int64 __fastcall VmsCdpPortPropertyProfileGetCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 10168);
}

// ==================== 0x1400c78e0: VmsCdpPortPropertyProfileGetEntry ====================
_QWORD *__fastcall VmsCdpPortPropertyProfileGetEntry(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r9
  _QWORD *i; // rcx
  __int64 v4; // r8

  v2 = (_QWORD *)(a1 + 10176);
  for ( i = *(_QWORD **)(a1 + 10176); i != v2; i = (_QWORD *)*i )
  {
    v4 = i[2] - *a2;
    if ( v4 == 0 )
      v4 = i[3] - a2[1];
    if ( v4 == 0 )
      return i;
  }
  return nullptr;
}

// ==================== 0x1400c7920: VmsCdpPortPropertyProfileSet ====================
__int64 __fastcall VmsCdpPortPropertyProfileSet(__int64 a1, char a2, _QWORD *a3, __int64 a4, int a5, _DWORD *a6)
{
  int v10; // edx
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  unsigned int v15; // edi
  char v16; // r14
  _QWORD *Entry; // r13
  __int64 v18; // rcx
  __m128i v19; // xmm0
  __int64 v20; // rax
  _QWORD *v21; // rsi
  __int64 v22; // rcx
  __int64 NicHeaderByNetCfgId; // r15
  __int64 v24; // rdx
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v40; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v41[220]; // [rsp+70h] [rbp-90h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  if ( a5 != 1040 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      26,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  memset(v41, 0, 0x368u);
  v11 = VmsCdpPortPropertyProfileConvertToEntry(a4, (__int64)v41, a6);
  v15 = v11;
  if ( v11 != 0 )
  {
    v16 = 0;
    if ( v11 >= 0 )
      return v15;
  }
  else
  {
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    v16 = 1;
    Entry = VmsCdpPortPropertyProfileGetEntry(a1, a3);
    if ( Entry != nullptr )
    {
      v18 = *a3 - *(_QWORD *)(a1 + 10264);
      if ( *a3 == *(_QWORD *)(a1 + 10264) )
        v18 = a3[1] - *(_QWORD *)(a1 + 10272);
      if ( v18 == 0 )
      {
        v19 = *(__m128i *)&v41[147];
        *(_OWORD *)(a1 + 10248) = *(_OWORD *)&v41[147];
        v20 = *(_QWORD *)(a1 + 1256);
        if ( v20 != 0 && *(_DWORD *)(v20 + 1880) == 1 )
        {
          v21 = *(_QWORD **)(v20 + 3312);
          if ( *((_BYTE *)v21 + 2400) != 0 )
          {
            v22 = *(_QWORD *)(v20 + 3312);
            v40 = v19;
            NicHeaderByNetCfgId = VmsPtNicFindNicHeaderByNetCfgId(v22, &v40, v14);
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
            VmsVmqDoVmqOperation(*v21, 0, 2);
            VmsOmObjectLockExclusive(a1, &LockState, 0);
            if ( NicHeaderByNetCfgId != 0 )
              *(_DWORD *)(*(_QWORD *)(a1 + 1256) + 1244LL) = *(_DWORD *)(NicHeaderByNetCfgId + 12);
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
            VmsVmqDoVmqOperation(*v21, 0, 1);
            VmsIovUpdateMacFilters(a1);
            VmsOmObjectLockExclusive(a1, &LockState, 0);
          }
        }
      }
      v24 = 6;
      v25 = Entry + 4;
      v26 = &v41[8];
      do
      {
        v27 = v26[1];
        *v25 = *v26;
        v28 = v26[2];
        v25[1] = v27;
        v29 = v26[3];
        v25[2] = v28;
        v30 = v26[4];
        v25[3] = v29;
        v31 = v26[5];
        v25[4] = v30;
        v32 = v26[6];
        v25[5] = v31;
        v33 = v26[7];
        v26 += 8;
        v25[6] = v32;
        v25 += 8;
        *(v25 - 1) = v33;
        --v24;
      }
      while ( v24 != 0 );
      v34 = v26[1];
      *v25 = *v26;
      v35 = v26[2];
      v25[1] = v34;
      v36 = v26[3];
      v37 = *((_QWORD *)v26 + 8);
      v25[2] = v35;
      v25[3] = v36;
      *((_QWORD *)v25 + 8) = v37;
      goto LABEL_20;
    }
    *a6 = 83;
    v15 = 0xC0000225;
  }
  WPP_RECORDER_SF_qD_guid_d(
    v13,
    v12,
    v14,
    27,
    (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
    a1,
    a2,
    (__int64)a3,
    v15);
  if ( v16 != 0 )
LABEL_20:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v15;
}

// ==================== 0x1400c7c10: VmsCdpPortPropertyProfileValidate ====================
__int64 __fastcall VmsCdpPortPropertyProfileValidate(
        char a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // eax
  int v15; // r9d

  v7 = 0;
  *a6 = 0;
  if ( a5 != 1040 )
  {
    v7 = 0xC000000D;
    *a7 = 1;
    WPP_RECORDER_SF_d(VmsIfrPortLog, 2, 20, 38, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, a5);
LABEL_20:
    WPP_RECORDER_SF_qD_guid_d(
      v12,
      v11,
      v13,
      47,
      (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids,
      a1,
      a2,
      a3,
      13);
    return v7;
  }
  if ( *(_WORD *)a4 > 0x100u )
  {
    v7 = 0xC000000D;
    *a7 = 90;
    LOWORD(v14) = *(_WORD *)a4;
    v15 = 39;
LABEL_19:
    WPP_RECORDER_SF_d(VmsIfrPortLog, 2, 20, v15, (__int64)&WPP_8dbd074256a831ebcff8c45c2702f530_Traceguids, v14);
    goto LABEL_20;
  }
  if ( *(_WORD *)(a4 + 258) != 78 )
  {
    v7 = 0xC000000D;
    *a7 = 84;
    LOWORD(v14) = *(_WORD *)(a4 + 258);
    v15 = 40;
    goto LABEL_19;
  }
  if ( *(_WORD *)(a4 + 338) > 0x100u )
  {
    v7 = 0xC000000D;
    *a7 = 91;
    LOWORD(v14) = *(_WORD *)(a4 + 338);
    v15 = 41;
    goto LABEL_19;
  }
  if ( *(_WORD *)(a4 + 596) != 78 )
  {
    v7 = 0xC000000D;
    *a7 = 86;
    LOWORD(v14) = *(_WORD *)(a4 + 596);
    v15 = 42;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a4 + 760) > 0xFFFFu )
  {
    v7 = 0xC000000D;
    *a7 = 92;
    v14 = *(_DWORD *)(a4 + 760);
    v15 = 43;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a4 + 764) > 0xFFu )
  {
    v7 = 0xC000000D;
    *a7 = 93;
    v14 = *(_DWORD *)(a4 + 764);
    v15 = 44;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a4 + 768) > 0x1Fu )
  {
    v7 = 0xC000000D;
    *a7 = 94;
    v14 = *(_DWORD *)(a4 + 768);
    v15 = 45;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a4 + 772) > 7u )
  {
    v7 = 0xC000000D;
    *a7 = 95;
    v14 = *(_DWORD *)(a4 + 772);
    v15 = 46;
    goto LABEL_19;
  }
  return v7;
}

// ==================== 0x1400c7fa4: VmsCdPortPropertyIsolationEnumNdis ====================
__int64 __fastcall VmsCdPortPropertyIsolationEnumNdis(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int NdisObject; // eax
  int v7; // edx
  char *v8; // rdi
  unsigned int v9; // ebx
  char *v10; // r14
  __int64 Pool2; // rax
  int v12; // edx
  __int64 v13; // rsi
  __int128 v14; // xmm0
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  P = nullptr;
  NdisObject = VmsCdpPortPropertyIsolationCreateNdisObject(
                 a1,
                 (int)a1 + 10208,
                 (int)a1 + 10192,
                 (unsigned int)&P,
                 (__int64)&v16);
  v8 = (char *)P;
  v9 = NdisObject;
  if ( NdisObject != 0 )
  {
    if ( NdisObject >= 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  v10 = (char *)P + *((unsigned int *)P + 14);
  Pool2 = ExAllocatePool2(64, 110, 1666216790);
  v13 = Pool2;
  if ( Pool2 == 0 )
  {
    v9 = 0xC000009A;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v12, 20, 30, (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids, 110, 154);
LABEL_7:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v7, 20, 31, (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids, a1, v9);
    goto LABEL_8;
  }
  VmsCdpBuildNdisEnumPropertyParametersObject(a1, 5, &VMS_PORT_POLICY_ISOLATION_SETTINGS_GUID, Pool2);
  *(_DWORD *)(v13 + 36) = 46;
  *(_DWORD *)(v13 + 40) = 1;
  *(_DWORD *)(v13 + 46) = 2621824;
  *(_DWORD *)(v13 + 78) = 20;
  *(_DWORD *)(v13 + 74) = 24;
  v14 = *(_OWORD *)(v8 + 36);
  *(_WORD *)(v13 + 54) = 1;
  *(_DWORD *)(v13 + 82) = 40;
  *(__int128 *)(v13 + 58) = v14;
  memmove((void *)(v13 + 86), v10, 0x14u);
  *a2 = v13;
  if ( a3 != nullptr )
    *a3 = 110;
LABEL_8:
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  return v9;
}

// ==================== 0x1400c8140: VmsCdpPortPropertyIsolationAdd ====================
__int64 __fastcall VmsCdpPortPropertyIsolationAdd(int a1, unsigned __int16 a2, int a3, int a4, int a5)
{
  VmsOmAssertIoctlMutexIsHeld();
  return VmsCdpPortPropertyIsolationSet(a1, a2, a3, a4, a5);
}

// ==================== 0x1400c81b0: VmsCdpPortPropertyIsolationBuildNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyIsolationBuildNdisObject(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  return VmsCdpPortPropertyIsolationCreateNdisObject(a1, a3, a4, a6, a7);
}

// ==================== 0x1400c81e0: VmsCdpPortPropertyIsolationCreateNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyIsolationCreateNdisObject(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  __int64 Pool2; // rax
  int v11; // edx
  int v12; // edx
  int v13; // r8d

  v5 = 0;
  Pool2 = ExAllocatePool2(64, 84, 1666216790);
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 4194688;
    *(_DWORD *)(Pool2 + 12) = 5;
    *(_DWORD *)(Pool2 + 56) = 64;
    *(_WORD *)(Pool2 + 34) = 1;
    *(_DWORD *)(Pool2 + 52) = 20;
    *(_OWORD *)(Pool2 + 16) = VMS_PORT_POLICY_ISOLATION_SETTINGS_GUID;
    *(_DWORD *)(Pool2 + 64) = 1311104;
    *(__m128i *)(Pool2 + 36) = *a2;
    *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
    *(_BYTE *)(Pool2 + 76) = *(_BYTE *)(a3 + 4);
    *(_DWORD *)(Pool2 + 80) = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(Pool2 + 72) = *(_DWORD *)a3;
    *a4 = Pool2;
    *a5 = 84;
  }
  else
  {
    v5 = 0xC000009A;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v11, 20, 28, (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids, 84, 154);
    WPP_RECORDER_SF_q_guid_qd(
      VmsIfrPortLog,
      v12,
      v13,
      29,
      (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
      a1,
      (unsigned __int64)a2 & -(__int64)(a2 != nullptr),
      a3,
      154);
  }
  return v5;
}

// ==================== 0x1400c8330: VmsCdpPortPropertyIsolationDelete ====================
__int64 __fastcall VmsCdpPortPropertyIsolationDelete(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v6; // bl
  int v7; // edx
  __int128 v8; // xmm6
  int updated; // ebp
  __int64 v10; // rdx
  int v11; // r9d
  __int64 v13; // [rsp+20h] [rbp-78h]
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  *a3 = 0;
  v6 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v8 = *(_OWORD *)(a1 + 10192);
  if ( *(_DWORD *)(a1 + 10224) != 0 )
  {
    updated = -1073741637;
    *a3 = 59;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrLog,
      v7,
      20,
      12,
      (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
      *(_DWORD *)(a1 + 10224),
      59,
      187);
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 10204);
    *(_OWORD *)(a1 + 10192) = 0;
    updated = VmsOmPortUpdateIsolationTrunk(a1, 0, 0);
    if ( updated < 0 )
      *(__int128 *)(a1 + 10192) = v8;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( updated >= 0 )
  {
    LOBYTE(v10) = v6;
    VmsCdpPortPropertyIsolationHandleConfigChange(a1, v10);
  }
  else
  {
    WPP_RECORDER_SF_q_guid_ZZZZLd(
      *(_QWORD *)(a1 + 1240) + 616,
      *(_QWORD *)(a1 + 1240) + 72,
      a2 != 0 ? a2 : 0,
      v11,
      v13,
      a1,
      a2 & -(__int64)(a2 != 0),
      a1 + 72,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL,
      *a3,
      updated);
    VmsEtwTracePortIsolationPropertyFailure(
      &VM_PORT_DELETE_ISOLATION_FAILED,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL,
      *a3,
      0,
      0);
  }
  return (unsigned int)updated;
}

// ==================== 0x1400c84f0: VmsCdpPortPropertyIsolationHandleConfigChange ====================
__int64 __fastcall VmsCdpPortPropertyIsolationHandleConfigChange(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 1240);
  VmsOmAssertIoctlMutexIsHeld();
  v5 = *(_QWORD *)(a1 + 1256);
  if ( v5 != 0 && *(_DWORD *)(v5 + 1880) == 1 )
  {
    v6 = *(_QWORD *)(v2 + 4264);
    if ( v6 != 0 && ((*(_DWORD *)(v5 + 1872) - 1) & 0xFFFFFFFD) == 0 )
      VmsVmqRecreate(a1, v6);
  }
  VmsCdpPortPropertyIsolationRelearn(a1);
  LOBYTE(v7) = a2;
  return VmsOmNicIsolationStateChanged(a1, v7);
}

// ==================== 0x1400c8574: VmsCdpPortPropertyIsolationRelearn ====================
void __fastcall VmsCdpPortPropertyIsolationRelearn(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // edx
  int v6; // r9d
  __int64 v7; // rax
  int v8; // ecx
  int v9; // r8d
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+48h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v2 = *(_QWORD *)(a1 + 1240);
  LockState.Flags = 0;
  v11.OldIrql = 0u;
  v11.LockState = 0u;
  v11.Flags = 0;
  VmsOmObjectLockExclusive(v2, &v11, 0);
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v3 = *(_QWORD *)(a1 + 1296);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 1256);
    if ( v4 != 0 && *(_DWORD *)(v4 + 1880) == 1 )
    {
      NvspRoutingObjClearPort(*(_QWORD *)(*(_QWORD *)(a1 + 1240) + 1504LL), v3);
      v7 = *(_QWORD *)(a1 + 1256);
      v8 = *(_DWORD *)(v7 + 1872);
      if ( v8 == 1 )
      {
        v9 = v7 + 3336;
LABEL_11:
        LOBYTE(v6) = 1;
        VmsRouterForceRelearn(*(_QWORD *)(a1 + 1240), a1, v9, v6, 1);
        goto LABEL_12;
      }
      if ( *(_BYTE *)(v7 + 3956) == 0 )
      {
        if ( v8 == 2 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v5,
            19,
            11,
            (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
            (__int64)&NewIrql);
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 1256) + 1872LL) == 2 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v9 = *(_QWORD *)(a1 + 1256) + 2104;
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(a1 + 1240) + 56LL), &v11);
}

// ==================== 0x1400c86d0: VmsCdpPortPropertyIsolationSet ====================
__int64 __fastcall VmsCdpPortPropertyIsolationSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v7; // xmm6
  _BYTE *v8; // rax
  char v9; // cl
  char v10; // si
  int updated; // edi
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v7 = *(_OWORD *)(a1 + 10192);
  *(_DWORD *)(a1 + 10192) = *(_DWORD *)a4;
  *(_BYTE *)(a1 + 10196) = *(_BYTE *)(a4 + 4);
  *(_DWORD *)(a1 + 10200) = *(_DWORD *)(a4 + 8);
  v8 = (_BYTE *)(a1 + 10204);
  v9 = *(_BYTE *)(a4 + 12);
  v10 = v9 != 0 || *v8 != 0;
  *v8 = v9;
  updated = VmsOmPortUpdateIsolationTrunk(a1, 0, 0);
  if ( updated < 0 )
    *(__int128 *)(a1 + 10192) = v7;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( updated < 0 )
    WPP_RECORDER_SF_qD_guid_qDd(v12, a3 != 0 ? a3 : 0, v13, v14);
  else
    VmsCdpPortPropertyIsolationHandleConfigChange(a1, v10);
  return (unsigned int)updated;
}

// ==================== 0x1400c8800: VmsCdpPortPropertyIsolationValidate ====================
__int64 __fastcall VmsCdpPortPropertyIsolationValidate(
        __int64 a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        char *a6,
        _DWORD *a7)
{
  _DWORD *v7; // r15
  int v9; // r9d
  __int64 v10; // r11
  char v11; // r10
  int v13; // ebp
  int v14; // r12d
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  int v18; // r9d
  int v19; // r9d
  int v20; // eax
  int *v21; // rbx
  int v22; // eax
  int v23; // edi
  int v24; // r9d
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-A8h]
  char v28; // [rsp+30h] [rbp-98h]
  char v29; // [rsp+D8h] [rbp+10h]
  __int64 v30; // [rsp+E0h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v7 = a7;
  v9 = a5;
  v10 = a3;
  LOBYTE(a7) = 0;
  v11 = a2;
  *v7 = 0;
  v13 = 0;
  LOBYTE(v14) = 0;
  if ( a5 == 16 )
  {
    *a6 = 0;
    v15 = (unsigned __int16)*(_DWORD *)(a1 + 10280);
    if ( v15 == 1 )
    {
      v13 = -1073741811;
      *v7 = 60;
      WPP_RECORDER_SF_Ld(
        VmsIfrLog,
        (_BYTE)a2,
        a3,
        15,
        (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
        60,
        13);
LABEL_42:
      v9 = 16;
      goto LABEL_43;
    }
    if ( (unsigned int)(v15 - 2) > 1 && *((_BYTE *)a4 + 12) != 0 )
    {
      v13 = -1073741811;
      *v7 = 61;
      WPP_RECORDER_SF_Ld(
        VmsIfrLog,
        (_BYTE)a2,
        a3,
        16,
        (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
        61,
        13);
      goto LABEL_42;
    }
    v16 = *(_DWORD *)(a1 + 2176);
    if ( v16 != 0 && (v16 != 1 || *(_WORD *)(a1 + 2184) != 0) )
    {
      v17 = 62;
      v13 = -1073741811;
      *v7 = 62;
      v18 = 17;
LABEL_12:
      WPP_RECORDER_SF_LDLd(v17, a2, a3, v18);
      goto LABEL_42;
    }
    if ( *(_DWORD *)(a1 + 6008) != 0 )
    {
      v13 = -1073741811;
      *v7 = 63;
      v19 = 18;
      v28 = 63;
      v20 = *(_DWORD *)(a1 + 6008);
LABEL_15:
      WPP_RECORDER_SF_ddd(
        VmsIfrLog,
        2,
        20,
        v19,
        (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
        v20,
        v28,
        13);
      goto LABEL_42;
    }
    v17 = *a4;
    if ( *a4 == 0 )
    {
      if ( a4[2] != 0 || *((_BYTE *)a4 + 12) != 0 )
      {
        v13 = -1073741811;
        *v7 = 64;
        WPP_RECORDER_SF_LDlLd(64, a2, a3, 16);
        goto LABEL_42;
      }
      if ( *(_DWORD *)(a1 + 10224) == 0 )
        goto LABEL_44;
      v13 = -1073741811;
      *v7 = 65;
      v19 = 20;
      v28 = 65;
      v20 = *(_DWORD *)(a1 + 10224);
      goto LABEL_15;
    }
    if ( v17 == 3 )
    {
      a2 = 4094;
      if ( a4[2] > 0xFFEu )
      {
        v13 = -1073741811;
        *v7 = 67;
        v14 = a4[2];
        LODWORD(a7) = *a4;
        v18 = 21;
        goto LABEL_12;
      }
      v21 = (int *)(a1 + 10192);
      v22 = *(_DWORD *)(a1 + 10192);
      if ( v22 != 3 && *(_DWORD *)(a1 + 10224) != 0 )
      {
        if ( v22 == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            4094,
            19,
            22,
            (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
            (__int64)&NewIrql);
          if ( *v21 == 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
            v21 = (int *)(a1 + 10192);
          }
        }
        v23 = *a4;
        v14 = *v21;
        v13 = -1073741811;
        *v7 = 105;
        LOBYTE(a7) = v23;
        v24 = 23;
        goto LABEL_31;
      }
    }
    else
    {
      if ( v17 >= 4 )
      {
        v13 = -1073741811;
        *v7 = 66;
        v14 = *a4;
        WPP_RECORDER_SF_LLLd(
          VmsIfrLog,
          (_BYTE)a2,
          20,
          24,
          (__int64)&WPP_d330b49c69fa3dcaf1d0aec3f8dfcb15_Traceguids,
          *a4,
          4,
          66,
          13);
        goto LABEL_42;
      }
      LODWORD(a3) = a4[2];
      a2 = 4094;
      if ( (unsigned int)(a3 - 1) <= 0xFFE || (unsigned int)a3 >= 0xFFFFFF )
      {
        v13 = -1073741811;
        *v7 = 67;
        v14 = a4[2];
        LODWORD(a7) = *a4;
        WPP_RECORDER_SF_DDDLd(*a4, 4094, a3, 16);
        goto LABEL_42;
      }
      v25 = *(_DWORD *)(a1 + 10192);
      if ( v17 != v25 && *(_DWORD *)(a1 + 10224) != 0 && v25 == 3 )
      {
        LOBYTE(v14) = 3;
        LOBYTE(a7) = *a4;
        v13 = -1073741811;
        *v7 = 105;
        v24 = 26;
LABEL_31:
        WPP_RECORDER_SF_LLDLd(v17, a2, a3, v24);
        goto LABEL_42;
      }
    }
    *a6 = 1;
    goto LABEL_44;
  }
  *v7 = 1;
  LOBYTE(v14) = a5;
  v13 = -1073741811;
  WPP_RECORDER_SF_DDLd(a1, a2, a3, a5);
  v9 = a5;
LABEL_43:
  v11 = v29;
  v10 = v30;
LABEL_44:
  *(_BYTE *)(a1 + 11745) = *a6;
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_qD_guid_qDZZZZlLd(
      (unsigned __int8)*a6,
      *(_QWORD *)(a1 + 1240) + 616,
      *(_QWORD *)(a1 + 1240) + 72,
      v9,
      v27,
      a1,
      v11,
      v10,
      (char)a4,
      v9,
      a1 + 72,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL,
      *a6,
      *v7,
      v13);
    VmsEtwTracePortIsolationPropertyFailure(
      &VM_PORT_VALIDATE_ISOLATION_FAILED,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL,
      *v7,
      v14,
      (char)a7);
  }
  return (unsigned int)v13;
}

// ==================== 0x1400c9eb4: VmsCdPortPropertyRoutingDomainEnumNdis ====================
__int64 __fastcall VmsCdPortPropertyRoutingDomainEnumNdis(__int64 a1, char **a2, unsigned int *a3)
{
  __int64 **v3; // r14
  __int64 **v4; // r9
  int v5; // esi
  unsigned int *v6; // rbx
  unsigned int v9; // ebp
  __int64 *v10; // rax
  int v11; // edx
  char *Pool2; // rdi
  int v13; // edx
  __int64 *v14; // r12
  int NdisObject; // eax
  unsigned int v16; // edx
  __int128 v17; // xmm0
  char *v19; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+90h] [rbp+8h] BYREF
  char **v21; // [rsp+98h] [rbp+10h]
  PVOID P; // [rsp+A8h] [rbp+20h] BYREF

  v21 = a2;
  v20 = 0;
  v3 = (__int64 **)(a1 + 10232);
  v4 = *(__int64 ***)(a1 + 10232);
  v5 = 0;
  v6 = nullptr;
  P = nullptr;
  v9 = 46;
  while ( v4 != v3 )
  {
    v10 = v4[5];
    v4 = (__int64 **)*v4;
    v9 += ((272 * *((_DWORD *)v10 + 85) + 297) & 0xFFFFFFF8) + 40;
  }
  Pool2 = (char *)ExAllocatePool2(64, v9, 1666216790);
  if ( Pool2 == nullptr )
  {
    v5 = -1073741670;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v11, 20, 36, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, v9);
LABEL_13:
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v13, 20, 37, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, a1, v5);
    if ( Pool2 != nullptr )
      ExFreePoolWithTag(Pool2, 0);
    goto LABEL_15;
  }
  VmsCdpBuildNdisEnumPropertyParametersObject(a1, 6, &VMS_PORT_POLICY_ROUTING_DOMAIN_SETTINGS_GUID, (__int64)Pool2);
  *((_DWORD *)Pool2 + 10) = *(_DWORD *)(a1 + 10224);
  *((_DWORD *)Pool2 + 9) = 46;
  v14 = *v3;
  v19 = Pool2 + 46;
  while ( v14 != (__int64 *)v3 )
  {
    NdisObject = VmsCdpPortPropertyRoutingDomainCreateNdisObject(
                   a1,
                   (int)v14 + 16,
                   v14[5],
                   (unsigned int)&P,
                   (__int64)&v20);
    v6 = (unsigned int *)P;
    v5 = NdisObject;
    if ( NdisObject != 0 )
      goto LABEL_12;
    v16 = v20 - 64;
    v20 = v16;
    *((_DWORD *)v19 + 8) = v16;
    *((_DWORD *)v19 + 7) = (v16 + 7) & 0xFFFFFFF8;
    *(_DWORD *)v19 = 2621824;
    v17 = *((_OWORD *)v14 + 1);
    *((_DWORD *)v19 + 9) = 40;
    *((_WORD *)v19 + 4) = 1;
    *(__int128 *)(v19 + 12) = v17;
    memmove(v19 + 40, (char *)v6 + v6[14], v16);
    v19 += *((unsigned int *)v19 + 7) + 40;
    ExFreePoolWithTag(v6, 0);
    v14 = (__int64 *)*v14;
    v6 = nullptr;
    P = nullptr;
  }
  *v21 = Pool2;
  if ( a3 == nullptr )
    return (unsigned int)v5;
  *a3 = v9;
LABEL_12:
  if ( v5 < 0 )
    goto LABEL_13;
LABEL_15:
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v5;
}

// ==================== 0x1400ca100: VmsCdpPortPropertyRoutingDomainAdd ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  int v9; // edx
  _QWORD *Entry; // rbx
  int v11; // r8d
  _DWORD *v12; // r14
  int updated; // esi
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-18h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  Entry = (_QWORD *)VmsCdpPortPropertyRoutingDomainCreateEntry(a3, a4, a5);
  if ( Entry == nullptr )
  {
    v12 = a6;
    updated = -1073741670;
    *a6 = 12;
    goto LABEL_11;
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v12 = a6;
  if ( VmsCdpPortPropertyRoutingDomainGetEntry(a1, a3) != 0 )
  {
    *a6 = 74;
    updated = -1073741771;
    goto LABEL_10;
  }
  v14 = *(_QWORD **)(a1 + 10240);
  if ( *v14 == a1 + 10232 )
  {
    Entry[1] = v14;
    *Entry = a1 + 10232;
    *v14 = Entry;
    *(_QWORD *)(a1 + 10240) = Entry;
    ++*(_DWORD *)(a1 + 10224);
    updated = VmsOmPortUpdateIsolationTrunk(a1, Entry[5], 0);
    if ( updated >= 0 )
      goto LABEL_10;
    v15 = *Entry;
    if ( *(_QWORD **)(*Entry + 8LL) == Entry )
    {
      v16 = (_QWORD *)Entry[1];
      if ( (_QWORD *)*v16 == Entry )
      {
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        --*(_DWORD *)(a1 + 10224);
LABEL_10:
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
        if ( updated == 0 )
        {
          VmsCdpPortPropertyIsolationHandleConfigChange(a1, 0);
          return (unsigned int)updated;
        }
LABEL_11:
        WPP_RECORDER_SF_q_guid_Ld(
          VmsIfrPortLog,
          v9,
          v11,
          17,
          (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
          a1,
          a3,
          *v12,
          updated);
        if ( Entry != nullptr )
          ExFreePoolWithTag(Entry, 0);
        return (unsigned int)updated;
      }
    }
  }
  __fastfail(3u);
}

// ==================== 0x1400ca2a0: VmsCdpPortPropertyRoutingDomainBuildNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainBuildNdisObject(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  return VmsCdpPortPropertyRoutingDomainCreateNdisObject(a1, a3, a4, a6, a7);
}

// ==================== 0x1400ca2d0: VmsCdpPortPropertyRoutingDomainCreateEntry ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainCreateEntry(__int128 *a1, const void *a2, unsigned int a3)
{
  size_t v3; // rdi
  __int64 Pool2; // rax
  int v7; // edx
  __int64 v8; // rbx
  __int128 v9; // xmm0

  v3 = a3;
  Pool2 = ExAllocatePool2(64, a3 + 48, 1666216790);
  v8 = Pool2;
  if ( Pool2 != 0 )
  {
    v9 = *a1;
    *(_DWORD *)(Pool2 + 32) = v3;
    *(_QWORD *)(Pool2 + 40) = Pool2 + 48;
    *(__int128 *)(Pool2 + 16) = v9;
    memmove((void *)(Pool2 + 48), a2, v3);
  }
  else
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 15, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, v3 + 48);
  }
  return v8;
}

// ==================== 0x1400ca384: VmsCdpPortPropertyRoutingDomainCreateNdisObject ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainCreateNdisObject(
        __int64 a1,
        __m128i *a2,
        unsigned __int16 *a3,
        __int64 *a4,
        unsigned int *a5)
{
  __m128i *v6; // r13
  int v8; // edi
  unsigned int v9; // r14d
  __int64 Pool2; // rax
  int v11; // edx
  __int64 v12; // rbx
  int v13; // edi
  int v14; // edx
  int v15; // r8d
  int v16; // edx
  __int64 v17; // r15
  _BYTE *v18; // r12
  unsigned int v19; // r14d
  char *v20; // r13
  unsigned int v22; // [rsp+40h] [rbp-58h]
  char v23; // [rsp+A0h] [rbp+8h]

  v23 = a1;
  v6 = a2;
  v8 = 272 * *((_DWORD *)a3 + 85) + 290;
  v9 = 272 * *((_DWORD *)a3 + 85) + 354;
  v22 = v9;
  Pool2 = ExAllocatePool2(64, v9, 1666216790);
  v12 = Pool2;
  if ( Pool2 == 0 )
  {
    v13 = -1073741670;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v11, 20, 33, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, v9);
LABEL_10:
    WPP_RECORDER_SF_q_guid_d(
      VmsIfrPortLog,
      v14,
      v15,
      35,
      (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
      v23,
      (__int64)v6,
      v13);
    if ( v12 != 0 )
      ExFreePoolWithTag((PVOID)v12, 0);
    return (unsigned int)v13;
  }
  *(_BYTE *)Pool2 = 0x80;
  *(_WORD *)(Pool2 + 2) = 64;
  *(_DWORD *)(Pool2 + 12) = 6;
  *(_BYTE *)(Pool2 + 1) = 1;
  *(_WORD *)(Pool2 + 34) = 1;
  *(_DWORD *)(Pool2 + 52) = v8;
  *(_DWORD *)(Pool2 + 56) = 64;
  *(_OWORD *)(Pool2 + 16) = VMS_PORT_POLICY_ROUTING_DOMAIN_SETTINGS_GUID;
  *(_DWORD *)(Pool2 + 64) = 19005824;
  *(__m128i *)(Pool2 + 36) = *v6;
  *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
  v13 = VmsRtlGUIDFromWcharString(a3 + 1, *a3, Pool2 + 72);
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v16,
      19,
      34,
      (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  memmove((void *)(v12 + 90), a3 + 41, a3[40]);
  v17 = v12 + 354;
  *(_WORD *)(v12 + 88) = (unsigned __int8)(*((_BYTE *)a3 + 80) - 2);
  *(_DWORD *)(v12 + 348) = *((_DWORD *)a3 + 85);
  *(_WORD *)(v12 + 352) = 290;
  v18 = (char *)a3 + *((unsigned int *)a3 + 88);
  if ( *((_DWORD *)a3 + 85) != 0 )
  {
    v19 = 0;
    v20 = (char *)a3 + *((unsigned int *)a3 + 86);
    do
    {
      memset((void *)(v17 + 4), 0, 0x10Cu);
      *(_DWORD *)v17 = 17826176;
      *(_DWORD *)(v17 + 268) = *(_DWORD *)&v20[4 * v19];
      *(_WORD *)(v17 + 8) = (unsigned __int8)(*v18 - 2);
      memmove((void *)(v17 + 10), v18 + 2, *(unsigned __int16 *)v18);
      ++v19;
      v18 += *(unsigned __int16 *)v18 + 2;
      v17 += *(unsigned __int16 *)(v17 + 2);
    }
    while ( v19 < *((_DWORD *)a3 + 85) );
    v9 = v22;
    v6 = a2;
  }
  *a4 = v12;
  *a5 = v9;
  if ( v13 < 0 )
    goto LABEL_10;
  return (unsigned int)v13;
}

// ==================== 0x1400ca610: VmsCdpPortPropertyRoutingDomainDelete ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainDelete(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *Entry; // rax
  _QWORD *v7; // rbx
  int updated; // esi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  int v12; // edx
  int v13; // r8d
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  Entry = (_QWORD *)VmsCdpPortPropertyRoutingDomainGetEntry(a1, a2);
  v7 = Entry;
  if ( Entry == nullptr )
  {
    *a3 = 96;
    updated = -1073741275;
    goto LABEL_8;
  }
  v9 = *Entry;
  if ( *(_QWORD **)(v9 + 8) == v7 )
  {
    v10 = (_QWORD *)v7[1];
    if ( (_QWORD *)*v10 == v7 )
    {
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      --*(_DWORD *)(a1 + 10224);
      updated = VmsOmPortUpdateIsolationTrunk(a1, 0, v7[5]);
      if ( updated >= 0 )
        goto LABEL_8;
      v11 = *(_QWORD **)(a1 + 10240);
      if ( *v11 == a1 + 10232 )
      {
        *v7 = a1 + 10232;
        v7[1] = v11;
        *v11 = v7;
        *(_QWORD *)(a1 + 10240) = v7;
        ++*(_DWORD *)(a1 + 10224);
LABEL_8:
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
        if ( updated < 0 )
        {
          WPP_RECORDER_SF_q_guid_Ld(
            VmsIfrPortLog,
            v12,
            v13,
            18,
            (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
            a1,
            a2,
            *a3,
            updated);
        }
        else
        {
          ExFreePoolWithTag(v7, 0);
          VmsCdpPortPropertyIsolationHandleConfigChange(a1, 0);
        }
        return (unsigned int)updated;
      }
    }
  }
  __fastfail(3u);
}

// ==================== 0x1400ca760: VmsCdpPortPropertyRoutingDomainEnum ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainEnum(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v6; // ecx
  unsigned int v8; // edi
  unsigned int v9; // eax
  int v10; // edx
  int v11; // r8d
  __m128i *i; // rdx
  __int64 v13; // rcx
  char v15; // [rsp+28h] [rbp-30h]

  v4 = 0;
  v6 = *(_DWORD *)(a1 + 10224);
  v8 = a2;
  v9 = 0;
  if ( a2 == v6 )
  {
    for ( i = *(__m128i **)(a1 + 10232); i != (__m128i *)(a1 + 10232); i = (__m128i *)i->m128i_i64[0] )
    {
      if ( v9 >= v8 )
        break;
      v13 = v9++;
      *(__m128i *)(a3 + 16 * v13) = i[1];
    }
  }
  else
  {
    v4 = 0xC000000D;
    v15 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, a2, 20, 12, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, v15, v6);
    WPP_RECORDER_SF_qLdd(
      VmsIfrPortLog,
      v10,
      v11,
      14,
      (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
      a1,
      v8,
      *a4,
      13);
  }
  return v4;
}

// ==================== 0x1400ca840: VmsCdpPortPropertyRoutingDomainGet ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainGet(__int64 a1, __int64 a2, _WORD *a3, void *a4, _DWORD *a5)
{
  char v7; // di
  unsigned int v8; // ebx
  __int64 Entry; // rax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // r11

  v7 = a1;
  v8 = 0;
  Entry = VmsCdpPortPropertyRoutingDomainGetEntry(a1, a2);
  if ( Entry != 0 )
  {
    memmove(a4, *(const void **)(Entry + 40), *(unsigned int *)(Entry + 32));
    *a3 = 256;
  }
  else
  {
    *a5 = 96;
    v8 = 0xC0000225;
    WPP_RECORDER_SF_q_guid_Ld(
      VmsIfrPortLog,
      v10,
      v11,
      11,
      (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
      v7,
      v12,
      96,
      37);
  }
  return v8;
}

// ==================== 0x1400ca8f0: VmsCdpPortPropertyRoutingDomainGetCount ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainGetCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 10224);
}

// ==================== 0x1400ca900: VmsCdpPortPropertyRoutingDomainGetEntry ====================
_QWORD *__fastcall VmsCdpPortPropertyRoutingDomainGetEntry(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r9
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx

  v2 = (_QWORD *)(a1 + 10232);
  v4 = *(_QWORD **)(a1 + 10232);
  v5 = 0;
  while ( v4 != v2 )
  {
    v6 = v4[2] - *a2;
    if ( v6 == 0 )
      v6 = v4[3] - a2[1];
    if ( v6 == 0 )
      return v4;
    v4 = (_QWORD *)*v4;
  }
  return (_QWORD *)v5;
}

// ==================== 0x1400ca940: VmsCdpPortPropertyRoutingDomainGetSize ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainGetSize(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *Entry; // rax
  __int64 v4; // r14
  __int64 *v5; // rdi
  int v6; // ecx

  v2 = 0;
  if ( a2 != nullptr )
  {
    Entry = VmsCdpPortPropertyRoutingDomainGetEntry(a1, a2);
    if ( Entry != nullptr )
      return (*((_DWORD *)Entry + 8) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v4 = a1 + 10232;
    v5 = *(__int64 **)(a1 + 10232);
    while ( v5 != (__int64 *)v4 )
    {
      if ( v2 >= v2 + ((*((_DWORD *)v5 + 8) + 7) & 0xFFFFFFF8) )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)a2,
          19,
          10,
          (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
          (__int64)&NewIrql);
        if ( v2 >= v2 + ((*((_DWORD *)v5 + 8) + 7) & 0xFFFFFFF8) )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v6 = *((_DWORD *)v5 + 8);
      v5 = (__int64 *)*v5;
      v2 += (v6 + 7) & 0xFFFFFFF8;
    }
  }
  return v2;
}

// ==================== 0x1400caa00: VmsCdpPortPropertyRoutingDomainSet ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainSet(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        const void *a4,
        unsigned int a5,
        _DWORD *a6)
{
  int v9; // edx
  __int64 *Entry; // rdi
  int v11; // r8d
  _DWORD *v12; // r15
  int updated; // esi
  __int64 *v14; // rax
  __int64 *v15; // rbx
  __int64 *v16; // rax
  __int64 **v17; // rcx
  __int64 v18; // r14
  __int64 **v19; // rax
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int64 **v22; // rax
  __int64 *v23; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-28h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  Entry = (__int64 *)VmsCdpPortPropertyRoutingDomainCreateEntry(a3, a4, a5);
  if ( Entry == nullptr )
  {
    v12 = a6;
    updated = -1073741670;
    *a6 = 12;
    goto LABEL_14;
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v14 = VmsCdpPortPropertyRoutingDomainGetEntry(a1, a3);
  v12 = a6;
  v15 = v14;
  if ( v14 == nullptr )
  {
    *a6 = 96;
    updated = -1073741275;
    goto LABEL_13;
  }
  v16 = (__int64 *)*v14;
  if ( (__int64 *)v16[1] == v15 )
  {
    v17 = (__int64 **)v15[1];
    if ( *v17 == v15 )
    {
      *v17 = v16;
      v18 = a1 + 10232;
      v16[1] = (__int64)v17;
      v19 = *(__int64 ***)(a1 + 10240);
      if ( *v19 == (__int64 *)(a1 + 10232) )
      {
        *Entry = v18;
        Entry[1] = (__int64)v19;
        *v19 = Entry;
        *(_QWORD *)(a1 + 10240) = Entry;
        updated = VmsOmPortUpdateIsolationTrunk(a1, Entry[5], v15[5]);
        if ( updated >= 0 )
          goto LABEL_13;
        v20 = (__int64 *)*Entry;
        if ( *(__int64 **)(*Entry + 8) == Entry )
        {
          v21 = (__int64 **)Entry[1];
          if ( *v21 == Entry )
          {
            *v21 = v20;
            v20[1] = (__int64)v21;
            v22 = *(__int64 ***)(a1 + 10240);
            if ( *v22 == (__int64 *)v18 )
            {
              *v15 = v18;
              v15[1] = (__int64)v22;
              *v22 = v15;
              *(_QWORD *)(a1 + 10240) = v15;
LABEL_13:
              NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
              if ( updated >= 0 )
              {
                VmsCdpPortPropertyIsolationHandleConfigChange(a1, 0);
                v23 = v15;
                goto LABEL_17;
              }
LABEL_14:
              WPP_RECORDER_SF_q_guid_Ld(
                VmsIfrPortLog,
                v9,
                v11,
                16,
                (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
                a1,
                (__int64)a3,
                *v12,
                updated);
              if ( Entry != nullptr )
              {
                v23 = Entry;
LABEL_17:
                ExFreePoolWithTag(v23, 0);
              }
              return (unsigned int)updated;
            }
          }
        }
      }
    }
  }
  __fastfail(3u);
}

// ==================== 0x1400cabe0: VmsCdpPortPropertyRoutingDomainValidate ====================
__int64 __fastcall VmsCdpPortPropertyRoutingDomainValidate(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        _BYTE *a6,
        _DWORD *a7)
{
  int v7; // edi
  __int64 v10; // r15
  unsigned int v11; // ebp
  unsigned int v12; // ebx
  int v13; // edx
  int v14; // r8d
  int v15; // eax
  int v16; // r9d
  int inited; // eax
  NTSTATUS v18; // eax
  int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // edx
  _WORD *v23; // rcx
  __int64 v24; // rax
  int v25; // r8d
  unsigned int v26; // ecx
  char *v27; // r12
  unsigned int v28; // eax
  __int64 *v29; // rax
  __int64 *v30; // r15
  _DWORD *v31; // rbp
  __int64 v32; // rcx
  int v33; // edx
  int v34; // ecx
  int v35; // r8d
  int v36; // r9d
  unsigned int v37; // edx
  unsigned int i; // r8d
  int v40; // [rsp+60h] [rbp-88h]
  unsigned int v41; // [rsp+70h] [rbp-78h]
  unsigned int v42; // [rsp+74h] [rbp-74h]
  UNICODE_STRING GuidString; // [rsp+88h] [rbp-60h] BYREF
  GUID Guid; // [rsp+98h] [rbp-50h] BYREF

  LOBYTE(v7) = 0;
  *a7 = 0;
  v41 = 0;
  LOBYTE(v40) = 0;
  v10 = 0;
  v11 = 0;
  GuidString = 0;
  Guid = 0;
  if ( a5 >= 0x164 )
  {
    *a6 = 1;
    if ( *a4 == 78 )
    {
      inited = VmsUtilInitUnicodeStringSafe(&GuidString, a4 + 1, 78);
      v12 = inited;
      if ( inited < 0 )
      {
        *a7 = 68;
        LOWORD(v7) = *a4;
        LOBYTE(v40) = inited;
        goto LABEL_51;
      }
      v18 = RtlGUIDFromString(&GuidString, &Guid);
      v12 = v18;
      if ( v18 < 0 )
      {
        LOWORD(v7) = *a4;
        *a7 = 68;
        LOBYTE(v40) = v18;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_Zd(
          VmsIfrPortLog,
          v19,
          20,
          21,
          (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
          (__int64)&GuidString,
          v18);
        goto LABEL_51;
      }
      if ( a4[40] <= 0x100u )
      {
        v20 = *((_DWORD *)a4 + 85);
        v42 = v20;
        if ( v20 != 0 )
        {
          v21 = *((_DWORD *)a4 + 87);
          if ( v20 == v21 )
          {
            v22 = 0;
            v23 = (unsigned __int16 *)((char *)a4 + *((unsigned int *)a4 + 88));
            while ( v22 < v21 )
            {
              v24 = (unsigned __int16)*v23;
              if ( (unsigned __int16)v24 > 0x100u )
              {
                *a7 = 73;
                v12 = 0xC000000D;
                LOWORD(v15) = *v23;
                LOWORD(v7) = *v23;
                v16 = 25;
                goto LABEL_5;
              }
              v23 = (_WORD *)((char *)v23 + v24 + 2);
              ++v22;
            }
            v25 = *(_DWORD *)(a1 + 10192);
            if ( v25 != 0 )
            {
              v26 = 0;
              v27 = (char *)a4 + *((unsigned int *)a4 + 86);
              while ( v26 < v42 )
              {
                v28 = *(_DWORD *)&v27[4 * v26];
                if ( v25 == 3 )
                {
                  if ( v28 > 0xFFE )
                  {
                    *a7 = 67;
                    v12 = 0xC000000D;
                    v15 = *(_DWORD *)&v27[4 * v26];
                    LOBYTE(v7) = v15;
                    v40 = *(_DWORD *)(a1 + 10192);
                    v16 = 27;
                    goto LABEL_5;
                  }
                }
                else if ( v28 - 4096 > 0xFFEFFE )
                {
                  *a7 = 67;
                  v12 = 0xC000000D;
                  v15 = *(_DWORD *)&v27[4 * v26];
                  LOBYTE(v7) = v15;
                  v40 = *(_DWORD *)(a1 + 10192);
                  v16 = 28;
                  goto LABEL_5;
                }
                ++v26;
              }
              v29 = (__int64 *)(a1 + 10232);
              v30 = *(__int64 **)(a1 + 10232);
              while ( v30 != v29 )
              {
                v31 = (_DWORD *)v30[5];
                v32 = v30[2] - *a3;
                if ( v32 == 0 )
                  v32 = v30[3] - a3[1];
                if ( v32 != 0 )
                {
                  if ( memcmp(a4 + 1, (char *)v31 + 2, *a4) == 0 )
                  {
                    *a7 = 74;
                    v12 = 0xC000000D;
                    WPP_RECORDER_SF_S(v34, v33, v35, v36);
                    goto LABEL_51;
                  }
                  v37 = 0;
LABEL_38:
                  if ( v37 < v42 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      if ( i >= v31[85] )
                      {
                        ++v37;
                        goto LABEL_38;
                      }
                      if ( *(_DWORD *)&v27[4 * v37] == *(_DWORD *)((char *)&v31[i] + (unsigned int)v31[86]) )
                        break;
                    }
                    *a7 = 75;
                    v12 = 0xC000000D;
                    v15 = *(_DWORD *)&v27[4 * v37];
                    LOBYTE(v7) = v15;
                    v16 = 30;
                    goto LABEL_5;
                  }
                  v11 = ((*((_DWORD *)v30 + 8) + 7) & 0xFFFFFFF8) + v41;
                  v41 = v11;
                }
                else
                {
                  v11 = v41;
                }
                v30 = (__int64 *)*v30;
                v29 = (__int64 *)(a1 + 10232);
              }
              if ( v11 <= v11 + ((a5 + 7) & 0xFFFFFFF8) )
                return v12;
              *a7 = 76;
              v12 = 0xC000000D;
              WPP_RECORDER_SF_d(
                VmsIfrPortLog,
                2,
                20,
                31,
                (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
                v11);
            }
            else
            {
              *a7 = 72;
              v12 = 0xC000000D;
              LOBYTE(v22) = 2;
              WPP_RECORDER_SF_(VmsIfrPortLog, v22, 20, 26, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids);
            }
          }
          else
          {
            *a7 = 71;
            v12 = 0xC000000D;
            v7 = *((_DWORD *)a4 + 85);
            v40 = *((_DWORD *)a4 + 87);
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_ld(
              VmsIfrPortLog,
              v19,
              20,
              24,
              (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
              v7,
              v40);
          }
        }
        else
        {
          *a7 = 70;
          v12 = 0xC000000D;
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_(VmsIfrPortLog, v19, 20, 23, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids);
        }
        goto LABEL_51;
      }
      *a7 = 69;
      v12 = 0xC000000D;
      LOWORD(v15) = a4[40];
      LOBYTE(v7) = v15;
      v16 = 22;
    }
    else
    {
      *a7 = 68;
      v12 = 0xC000000D;
      LOWORD(v15) = *a4;
      LOWORD(v7) = *a4;
      v16 = 20;
    }
LABEL_5:
    WPP_RECORDER_SF_d(VmsIfrPortLog, 2, 20, v16, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, v15);
LABEL_51:
    v10 = (__int64)a4;
    goto LABEL_52;
  }
  *a7 = 1;
  LOBYTE(v7) = a5;
  v12 = 0xC000000D;
  WPP_RECORDER_SF_d(VmsIfrPortLog, 2, 20, 19, (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids, a5);
LABEL_52:
  WPP_RECORDER_SF_q_guid_Ld(
    VmsIfrPortLog,
    v13,
    v14,
    32,
    (__int64)&WPP_92e0af101d0e35a05e45c66902e22c40_Traceguids,
    a1,
    (__int64)a3,
    *a7,
    v12);
  VmsEtwTracePortRoutingDomainPropertyFailure(
    *(_QWORD *)(a1 + 1240) + 616,
    *(_QWORD *)(a1 + 1240) + 72,
    a1 + 616,
    a1 + 72,
    a1 + 616,
    *(_QWORD *)(a1 + 1240) + 72LL,
    *(_QWORD *)(a1 + 1240) + 616LL,
    *a7,
    v10,
    v7,
    v40);
  return v12;
}

// ==================== 0x1400d2ae4: VmsExtIoSetPortState ====================
__int64 __fastcall VmsExtIoSetPortState(__int64 a1, int a2, __int64 a3)
{
  char v4; // r14
  char v5; // bp
  unsigned int v6; // esi
  __int64 PortById; // rax
  int v8; // edx
  int v9; // edx

  v4 = a1;
  v5 = a3;
  v6 = 0;
  PortById = VmsPortMapGetPortById(a1 + 6496, *(_DWORD *)(a3 + 8));
  if ( PortById != 0 )
  {
    if ( a2 != 66168 )
    {
      if ( a2 != 66169 )
      {
        if ( a2 == 66175 )
        {
          *(_DWORD *)(PortById + 1264) = 2;
        }
        else
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v8,
            19,
            76,
            (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
      else
      {
        *(_DWORD *)(PortById + 1264) = 3;
      }
    }
    else
    {
      *(_DWORD *)(PortById + 1264) = 1;
    }
  }
  else
  {
    v6 = 0xC000000D;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 74, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
    WPP_RECORDER_SF_qdqd(
      VmsIfrLog,
      v9,
      20,
      77,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      v4,
      a2,
      v5,
      13);
  }
  return v6;
}

// ==================== 0x1400d4680: VmsExtMpNdisSwitchReportFilteredNbls ====================
char __fastcall VmsExtMpNdisSwitchReportFilteredNbls(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        _QWORD *a7,
        __int64 a8)
{
  _QWORD *v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  ULONG CurrentProcessorNumber; // eax
  int v15; // edx
  __int64 v16; // r15
  char v17; // r12
  __int64 PortById; // rax
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // rbp
  __int64 v22; // rbx
  _QWORD *v23; // r14
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  char result; // al
  __int64 v28; // rbp
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int64 v31; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v10 = a7;
  if ( (VmsDiagnosticFlags & 1) != 0 && a7 != nullptr )
  {
    v12 = a7[36];
    if ( v12 != 0 )
    {
      v13 = *(_QWORD *)(v12 + 16);
      if ( v13 != 0 )
      {
        *(_DWORD *)(v13 + 184) = 7420;
        *(_QWORD *)(v13 + 176) = "VmsExtMpNdisSwitchReportFilteredNbls";
        *(_QWORD *)(v13 + 168) = retaddr;
      }
    }
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
  v16 = CurrentProcessorNumber;
  if ( CurrentProcessorNumber >= VmsMaximumProcCount )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v15,
      19,
      161,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    if ( (unsigned int)v16 >= VmsMaximumProcCount )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v17 = a5 & 1;
  PortById = VmsPortMapGetPortById(a1 + 6496, a4);
  v21 = PortById;
  if ( PortById != 0 && *(_QWORD *)(PortById + 1256) != 0 )
  {
    v22 = *(_QWORD *)(PortById + 1256);
    if ( VmsVerifierEnabled != 0 )
    {
      v23 = a7;
      if ( a7 != nullptr )
      {
        while ( 1 )
        {
          v24 = v23[36];
          if ( v24 != 0 )
            v24 = *(_QWORD *)(v24 + 16);
          v25 = *(_QWORD *)(v24 + 24);
          if ( v17 != 0 )
            break;
          if ( v22 == v25 )
            goto LABEL_19;
LABEL_20:
          v23 = (_QWORD *)*v23;
          if ( v23 == nullptr )
            goto LABEL_21;
        }
        if ( v22 == v25 )
          goto LABEL_20;
LABEL_19:
        VmsTrcVerifierFailure(40971, v23, a5, a1);
        goto LABEL_20;
      }
    }
LABEL_21:
    v20 = a6;
    v26 = 320 * v16;
    v19 = 640 * v16;
    if ( v17 != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v26 + a1 + 9768), a6);
      _InterlockedAdd64((volatile signed __int64 *)(v19 + v22 + 8936), a6);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v26 + a1 + 9776), a6);
      _InterlockedAdd64((volatile signed __int64 *)(v19 + v22 + 8928), a6);
    }
  }
  result = VmsEtwTraceDatapath;
  if ( VmsEtwTraceDatapath != 0 )
  {
    if ( v21 != 0 && *(_BYTE *)(v21 + 10608) != 0 || (result = VmsEtwTraceFiltersExist, VmsEtwTraceFiltersExist == 0) )
    {
      if ( a7 != nullptr )
      {
        v28 = a1 + 616;
        v29 = a1 + 72;
        do
        {
          v30 = v10[36];
          if ( v30 == 0 || (v30 = *(_QWORD *)(v30 + 16)) == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrLog,
              v19,
              19,
              162,
              (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
              (__int64)&NewIrql);
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          v31 = *(_QWORD *)(v30 + 24);
          if ( v31 == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrLog,
              v19,
              19,
              163,
              (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
              (__int64)&NewIrql);
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          result = VmsEtwTraceNblExtensionDrop(-1, v10[31], v20, (int)v31 + 72, v31 + 616, v29, v28, a2, a3, a8);
          v10 = (_QWORD *)*v10;
        }
        while ( v10 != nullptr );
      }
    }
  }
  return result;
}

// ==================== 0x1400d5f68: VmsExtMpSwitchPortPropertiesEnumerate ====================
__int64 __fastcall VmsExtMpSwitchPortPropertiesEnumerate(
        __int64 a1,
        unsigned int a2,
        int a3,
        __m128i *a4,
        __int64 *a5,
        unsigned int *a6)
{
  char v6; // bp
  char v8; // r14
  __int64 PortById; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // ebx
  unsigned int v17; // eax
  int v19; // [rsp+20h] [rbp-78h]
  __m128i v20; // [rsp+50h] [rbp-48h] BYREF

  v6 = a1;
  v20 = *a4;
  v8 = a2;
  PortById = VmsPortMapGetPortById(a1 + 6496, a2);
  if ( PortById == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      15,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v16 = 0xC000000D;
LABEL_17:
    WPP_RECORDER_SF_qDL_guid_d(v13, v12, v14, v15, v19, v6, v8, a3, (__int64)&v20, v16);
    return v16;
  }
  switch ( a3 )
  {
    case 2:
      v17 = VmsCdPortPropertySecurityEnumNdis(PortById, a5, a6);
      break;
    case 3:
      v17 = VmsCdPortPropertyVlanEnumNdis(PortById, a5, a6);
      break;
    case 4:
      v17 = VmsCdPortPropertyProfileEnumNdis(PortById, (char **)a5, a6);
      break;
    case 5:
      v17 = VmsCdPortPropertyIsolationEnumNdis(PortById, a5, a6);
      break;
    case 6:
      v17 = VmsCdPortPropertyRoutingDomainEnumNdis(PortById, (char **)a5, a6);
      break;
    case 1:
      v17 = VmsCdPortCustomPropertyEnumNdis(PortById, (__int64)&v20, (char **)a5, a6);
      break;
    default:
      v16 = 0xC000000D;
      WPP_RECORDER_SF_Ld(VmsIfrLog, v10, v11, 16, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a3, 13);
      goto LABEL_17;
  }
  v16 = v17;
  if ( v17 != 0 )
    goto LABEL_17;
  return v16;
}

// ==================== 0x1400d6d00: VmsExtMppOidSwitchPortArrayHandler ====================
__int64 __fastcall VmsExtMppOidSwitchPortArrayHandler(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  char v4; // si
  int v5; // edx
  unsigned int v6; // edi
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a2 + 40);
  v4 = a1;
  v8 = *(_DWORD *)(a2 + 48);
  v6 = VmsOmSwitchCopyPortArrayDataSafe(a1, v3, &v8);
  if ( v6 == -1073676268 )
  {
    *(_DWORD *)(a2 + 56) = v8;
  }
  else if ( v6 == 0 )
  {
    *(_DWORD *)(a2 + 52) = v8;
    return v6;
  }
  LOBYTE(v5) = 2;
  WPP_RECORDER_SF_qqd(VmsIfrLog, v5, 20, 72, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v4, a2, v6);
  return v6;
}

// ==================== 0x1400d6da0: VmsExtMppOidSwitchPortPropertiesEnumHandler ====================
__int64 __fastcall VmsExtMppOidSwitchPortPropertiesEnumHandler(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 *v3; // rbx
  unsigned int *v4; // rdi
  char v5; // r15
  unsigned int v6; // eax
  unsigned int v8; // esi
  int v9; // edx
  int v10; // eax
  unsigned int v11; // edx
  int v12; // r8d
  unsigned int v13; // eax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __m128i v17[3]; // [rsp+70h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+B8h] [rbp+10h] BYREF
  PVOID P; // [rsp+C0h] [rbp+18h] BYREF

  v3 = *(unsigned __int8 **)(a2 + 40);
  v4 = nullptr;
  v18 = 0;
  v5 = a1;
  P = nullptr;
  v6 = *(_DWORD *)(a2 + 48);
  if ( v6 < 0x2E )
  {
    v8 = 0xC000000D;
    WPP_RECORDER_SF_DDd(VmsIfrLog, a2, 20, 18, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v6, 46, 13);
    *(_DWORD *)(a2 + 64) = 0;
LABEL_14:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v9, 20, 21, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v5, a2, v8);
    goto LABEL_15;
  }
  *(_DWORD *)(a2 + 64) = 46;
  v10 = v3[1];
  if ( (_BYTE)v10 != 1 || *v3 != 0x80 || *((_WORD *)v3 + 16) != 1 || (v11 = *((_DWORD *)v3 + 2)) == 0 )
  {
    v8 = 0xC000000D;
    WPP_RECORDER_SF_DDDDDDDd(*((unsigned __int16 *)v3 + 16), *v3, a3, v10);
    goto LABEL_14;
  }
  v12 = *((_DWORD *)v3 + 3);
  v17[0] = *((__m128i *)v3 + 1);
  v8 = VmsExtMpSwitchPortPropertiesEnumerate(a1, v11, v12, v17, (__int64 *)&P, &v18);
  if ( v8 != 0 )
  {
    v4 = (unsigned int *)P;
    goto LABEL_14;
  }
  v13 = *(_DWORD *)(a2 + 52);
  v14 = v18;
  if ( v13 < v18 )
  {
    v8 = 0xC0010014;
    WPP_RECORDER_SF_DDd(VmsIfrLog, v9, 20, 20, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v13, v18, 20);
    v4 = (unsigned int *)P;
    *(_DWORD *)(a2 + 68) = v14;
    goto LABEL_14;
  }
  v4 = (unsigned int *)P;
  *(_DWORD *)(a2 + 60) = v18;
  v15 = v4[10];
  *((_DWORD *)v3 + 10) = v15;
  if ( v15 != 0 )
  {
    *((_DWORD *)v3 + 9) = 46;
    memmove(v3 + 46, (char *)v4 + v4[9], v14 - 46);
  }
LABEL_15:
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  return v8;
}

// ==================== 0x1400d6fa0: VmsExtMppOidSwitchPortStateChange ====================
__int64 __fastcall VmsExtMppOidSwitchPortStateChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  char v4; // di
  __int64 v5; // rcx
  int v6; // edx
  unsigned int v7; // ebx

  v2 = *(_QWORD *)(a1 + 4288);
  v4 = a2;
  v5 = *(_QWORD *)(a2 + 24);
  if ( v2 != v5 )
  {
    v7 = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, a2, 20, 90, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v5, v2, 13);
LABEL_5:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v6, 20, 91, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, v4, v7);
    return v7;
  }
  v7 = VmsExtIoSetPortState(a1, *(_DWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
  if ( v7 != 0 )
    goto LABEL_5;
  return v7;
}

// ==================== 0x1400deed4: VmsMpCommonPvtInitializeSupportedOffloadsNdis61 ====================
__int64 __fastcall VmsMpCommonPvtInitializeSupportedOffloadsNdis61(__int64 a1)
{
  *(_OWORD *)(a1 + 3960) = 0;
  *(_OWORD *)(a1 + 3976) = 0;
  VmsMpCommonPvtInitializeSupportedOffloadsNdis6(a1);
  *(_DWORD *)(a1 + 3988) = 0;
  *(_DWORD *)(a1 + 3960) = 15;
  *(_DWORD *)(a1 + 3976) = 15;
  *(_DWORD *)(a1 + 3964) = 16843009;
  *(_DWORD *)(a1 + 3968) = 16843009;
  *(_WORD *)(a1 + 3972) = 257;
  *(_BYTE *)(a1 + 3974) = 1;
  *(_DWORD *)(a1 + 3980) = 63;
  *(_DWORD *)(a1 + 3984) = 510;
  *(_DWORD *)(a1 + 3364) = 9437863;
  return 15;
}

// ==================== 0x1400e5ed0: VmsMpNicPvtSetPortInfo ====================
__int64 __fastcall VmsMpNicPvtSetPortInfo(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 8720) & 0x10) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 3312) + 460LL) = *(_DWORD *)(a2 + 3584);
  return VmsMcNicUpdateRscState();
}

// ==================== 0x1400f21b8: VmsOmNicSetPortInfo ====================
__int64 __fastcall VmsOmNicSetPortInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 ProtocolNicObject; // rsi
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, __int64); // rax
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  __int64 result; // rax
  _BYTE v15[32]; // [rsp+0h] [rbp-88h] BYREF
  int NicInitialized; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-40h] BYREF
  _BYTE *v18; // [rsp+50h] [rbp-38h]
  char v20; // [rsp+98h] [rbp+10h]
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+20h] BYREF

  v20 = a2;
  v18 = v15;
  v17 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  ProtocolNicObject = 0;
  v6 = 0;
  NicInitialized = VmsOmFindNicInitialized(a1, 11, &v17);
  if ( NicInitialized != 0 )
    goto LABEL_30;
  v9 = v17;
  VmsOmObjectLockExclusive(v17, &LockState, 0);
  if ( *(_DWORD *)(v9 + 68) == 2 )
    local_unwind_0(v15, &loc_1400F2365);
  if ( *(_DWORD *)(v9 + 1880) == 2 )
    local_unwind_0(v18, &loc_1400F2365);
  if ( *(_QWORD *)(v9 + 1984) != a2 )
    local_unwind_0(v18, &loc_1400F2365);
  v10 = *(void (__fastcall **)(__int64, __int64))(v9 + 3248);
  if ( v10 != nullptr )
    v10(v9, a3);
  if ( (unsigned int)(*(_DWORD *)(v9 + 1872) - 1) <= 2 )
  {
    VmsOmNicTranslatePortInfoToDisposition(v9, a3);
    v12 = *(_DWORD *)(a3 + 3584);
    if ( v12 != 0 && *(_DWORD *)(v9 + 1880) == 1 )
    {
      v6 = 1;
      ProtocolNicObject = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 1984) + 1240LL) + 4264LL);
      goto LABEL_26;
    }
    v13 = *(_DWORD *)(a3 + 8720);
    if ( (v13 & 0x10) != 0 && v12 == 0 )
    {
      v6 = 2;
LABEL_25:
      ProtocolNicObject = VmsVmqFindProtocolNicObject(v9);
      goto LABEL_26;
    }
    if ( (v13 & 0xFFFF10) != 0 && *(_DWORD *)(v9 + 1880) == 1 )
    {
      if ( (v13 & 0x20000) != 0 && *(_BYTE *)(v9 + 4930) == 0 )
      {
        if ( *(_BYTE *)(a2 + 6357) != 0 )
        {
          LOBYTE(v11) = 1;
          VmsVrssSetDefaultHostRssConfig(v9, v11);
        }
        else
        {
          *(_BYTE *)(v9 + 5496) = 0;
        }
      }
      v6 = 4;
      goto LABEL_25;
    }
  }
LABEL_26:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v9 + 56), &LockState);
  if ( v6 == 4 || v6 - 1 <= 1 && ProtocolNicObject != 0 )
    NicInitialized = VmsVmqDoVmqOperation(v9, ProtocolNicObject, v6);
LABEL_30:
  result = (unsigned int)NicInitialized;
  if ( NicInitialized < 0 )
    result = WPP_RECORDER_SF_Zqd(
               VmsIfrNicLog,
               v7,
               v8,
               35,
               (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
               a1,
               v20,
               NicInitialized);
  if ( v17 != 0 )
  {
    LOBYTE(v7) = 11;
    return VmsOmpObjectDereference(v17, v7);
  }
  return result;
}

// ==================== 0x1400f23d0: VmsOmNicTranslatePortInfoToDisposition ====================
__int64 __fastcall VmsOmNicTranslatePortInfoToDisposition(__int64 a1, __int64 a2)
{
  int v4; // edx
  int *v5; // rdx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  __int64 result; // rax

  VmsOmAssertIoctlMutexIsHeld();
  if ( (unsigned int)(*(_DWORD *)(a1 + 1872) - 1) > 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v4,
      19,
      34,
      (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
      (__int64)&NewIrql);
    if ( (unsigned int)(*(_DWORD *)(a1 + 1872) - 1) > 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(a1 + 1872) != 2 && *(_DWORD *)(a1 + 1880) != 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      196,
      (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1872) != 2 && *(_DWORD *)(a1 + 1880) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(a1 + 1984) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      197,
      (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(a1 + 1984) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = (int *)(*(_QWORD *)(a1 + 1984) + 9028LL);
  v6 = *v5 ^ ((unsigned __int8)*v5 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 8720))) & 0x20;
  *v5 = v6;
  v7 = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 8720))) & 1;
  *v5 = v7;
  v8 = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 8720))) & 2;
  *v5 = v8;
  v9 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(*(_DWORD *)(a2 + 8720) >> 6)) & 0x10;
  *v5 = v9;
  v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(*(_DWORD *)(a2 + 8720) >> 4)) & 0x80;
  *v5 = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(*(_DWORD *)(a2 + 8720) >> 7)) & 0x40;
  *v5 = v11;
  v12 = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(*(_DWORD *)(a2 + 8720) >> 12)) & 4;
  *v5 = v12;
  v13 = v12 ^ ((unsigned __int16)v12 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 11)) & 0x400;
  *v5 = v13;
  v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(*(_DWORD *)(a2 + 8720) >> 9)) & 8;
  *v5 = v14;
  v15 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 7)) & 0x100;
  *v5 = v15;
  v16 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 7)) & 0x200;
  *v5 = v16;
  v17 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 6)) & 0x800;
  *v5 = v17;
  v18 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 7)) & 0x1000;
  *v5 = v18;
  v19 = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 5)) & 0x2000;
  *v5 = v19;
  v20 = v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(*(_DWORD *)(a2 + 8720) >> 7)) & 0x8000;
  *v5 = v20;
  result = v20 ^ (v20 ^ (*(_DWORD *)(a2 + 8720) >> 7)) & 0x10000u;
  *v5 = result;
  return result;
}

// ==================== 0x1400f3980: VmsPktMonRegisterHostVnic ====================
__int64 __fastcall VmsPktMonRegisterHostVnic(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v4; // rbp
  unsigned int v5; // eax
  int v6; // edx
  unsigned int v7; // ebx
  int v8; // edx
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edx
  int v14; // [rsp+20h] [rbp-78h]
  _QWORD v15[2]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 1872) == 1;
  wcscpy((wchar_t *)v16, L"vmswitch.sys");
  v15[0] = 1703960;
  v15[1] = v16;
  if ( !v2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      202,
      (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1872) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v4 = *(_QWORD *)(a1 + 3312);
  v5 = PktMonClientComponentRegister((int)a1 + 8104, (unsigned int)v15, (int)a1 + 616, 6, v14, 6, 5);
  v7 = v5;
  if ( v5 != 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v6, 20, 203, (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids, a1, v5);
LABEL_10:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_id(VmsIfrNicLog, v8, 20, 206, (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids, a1, v7);
    PktMonClientComponentUnregister((void *)(a1 + 8104));
    return v7;
  }
  v9 = PktMonClientSetCompProperty(a1 + 8104, 1, v4 + 936);
  v7 = v9;
  if ( v9 != 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v10, 20, 204, (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids, a1, v9);
    goto LABEL_10;
  }
  v11 = PktMonClientSetCompProperty(a1 + 8104, 6, a1 + 2104);
  v7 = v11;
  if ( v11 != 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v12, 20, 205, (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids, a1, v11);
    goto LABEL_10;
  }
  return v7;
}

// ==================== 0x1400f7370: VmsOmpPortRestoreConfig ====================
void __fastcall VmsOmpPortRestoreConfig(__int64 a1, const void **a2, UNICODE_STRING *a3)
{
  _WORD *v3; // rbx
  char v7; // di
  UNICODE_STRING *v8; // r14
  __int64 v9; // rsi
  NTSTATUS v10; // eax
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  int BinaryConfig; // eax
  __int64 Pool2; // rax
  int v16; // edx
  int v17; // r12d
  __int64 v18; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // r8d
  int v24; // [rsp+60h] [rbp-A0h]
  _BYTE v25[4]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v26; // [rsp+68h] [rbp-98h] BYREF
  _WORD *v27; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v28; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v31[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[1048]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[256]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v3 = nullptr;
  Src = nullptr;
  P = nullptr;
  v7 = 0;
  v8 = nullptr;
  memset(v33, 0, sizeof(v33));
  v27 = nullptr;
  v26 = 0;
  v28 = 0;
  v25[0] = 0;
  v9 = 0;
  memset(v34, 0, 0xFEu);
  v31[0] = 16646144;
  v31[1] = v34;
  GuidString = 0;
  v10 = RtlStringFromGUID(&VmsPortPropertyId, &GuidString);
  v24 = v10;
  if ( v10 < 0 )
  {
    WPP_RECORDER_SF__guid_d(
      VmsIfrLog,
      (unsigned int)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      v11,
      91,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&VmsPortPropertyId,
      v10);
    v7 = 5;
    goto LABEL_43;
  }
  BinaryConfig = VmsOmpReadBinaryConfig(
                   a1,
                   (unsigned int)&GuidString,
                   (unsigned int)&v26,
                   (unsigned int)&v27,
                   (__int64)&v28,
                   (__int64)v25);
  v24 = BinaryConfig;
  if ( BinaryConfig < 0 )
  {
    v3 = v27;
    if ( BinaryConfig == -1073741772 )
    {
      v7 = 45;
      WPP_RECORDER_SF_ZZDd(
        VmsIfrLog,
        v12,
        v13,
        95,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)a2,
        (__int64)a3,
        45,
        52);
      goto LABEL_45;
    }
    v7 = 10;
    goto LABEL_43;
  }
  if ( v26 > 0x200u || v26 == 512 && v28 < 0xB24 || v26 == 256 && v28 < 0xB20 )
  {
    v7 = 15;
    v24 = -1073741811;
    WPP_RECORDER_SF_HDd(VmsIfrLog, v28, 20, 92, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, v26, v28, 13);
    goto LABEL_42;
  }
  v24 = VmsCsAttrValueReadString(a1, &VmsOmFriendlyNameStr, &P);
  if ( v24 != 0 )
  {
    v7 = 20;
LABEL_42:
    v3 = v27;
    goto LABEL_43;
  }
  Pool2 = ExAllocatePool2(64, 16, 1649374038);
  v8 = (UNICODE_STRING *)Pool2;
  if ( Pool2 == 0 )
  {
    v24 = -1073741670;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v16, 20, 93, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, 16, 154);
    v7 = 25;
    goto LABEL_42;
  }
  v3 = v27;
  *(_WORD *)Pool2 = *v27;
  *(_QWORD *)(Pool2 + 8) = v3 + 1;
  *(_WORD *)(Pool2 + 2) = 256;
  v17 = *((_DWORD *)v3 + 706);
  if ( *((_BYTE *)v3 + 2828) != 0 )
  {
    v18 = ExAllocatePool2(64, 8740, 1649374038);
    v9 = v18;
    if ( v18 == 0 )
    {
      v24 = -1073741670;
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, v19, 20, 94, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, 36, 154);
      v7 = 30;
      goto LABEL_43;
    }
    *(_BYTE *)(v18 + 3592) = 1;
    v21 = (unsigned __int16)v3[1415];
    *(_WORD *)(v18 + 3594) = v21;
    *(_WORD *)(v18 + 3596) = v3[1416];
    if ( (_WORD)v21 != 0 )
    {
      if ( (unsigned __int16)v21 > 0x100u )
      {
        v7 = 35;
LABEL_22:
        WPP_RECORDER_SF_ZZDd(
          VmsIfrLog,
          v19,
          v20,
          95,
          (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
          (__int64)a2,
          (__int64)a3,
          v7,
          68);
        goto LABEL_45;
      }
      memmove((void *)(v18 + 3600), (char *)v3 + *((unsigned int *)v3 + 709), 4 * v21);
    }
    v22 = *(unsigned __int16 *)(v9 + 3596);
    if ( (_WORD)v22 != 0 )
    {
      if ( (unsigned __int16)v22 > 0x100u )
      {
        v7 = 40;
        goto LABEL_22;
      }
      memmove((void *)(v9 + 4624), (char *)v3 + *((unsigned int *)v3 + 710), 16 * v22);
    }
  }
  v24 = VmsUtilUpcaseUnicodeString(v31, v8);
  if ( v24 != 0 )
  {
    v7 = 50;
  }
  else
  {
    if ( (unsigned __int8)VmsUtilStrMatch(a3, v31) == 0 )
    {
      v7 = 55;
      WPP_RECORDER_SF_ZZDd(
        VmsIfrLog,
        0,
        v23,
        95,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)a2,
        (__int64)a3,
        55,
        51);
      goto LABEL_45;
    }
    if ( (unsigned __int16)*((_DWORD *)v3 + 711) == 5 )
      *((_DWORD *)v3 + 711) = 0x10000;
    v24 = VmsOmPortCreate(
            a2,
            a3,
            v8,
            (const UNICODE_STRING *)P,
            *((_DWORD *)v3 + 711),
            0,
            v17,
            (v3[1423] & 1) == 0,
            0,
            *((_DWORD *)v3 + 712),
            (char **)&Src);
    if ( v24 != 0 )
    {
      v7 = 60;
    }
    else
    {
      KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
      if ( v9 != 0 && (*(_DWORD *)(v9 + 8720) |= 0x40u, (v24 = VmsOmPortInfoSet(Src)) != 0) )
        v7 = 70;
      else
        v24 = VmsOmpPortPropertiesRestoreConfig(Src);
      KeReleaseMutex(&VmsOmIoctlMutex, 0);
    }
  }
LABEL_43:
  if ( v24 != 0 )
  {
    WPP_RECORDER_SF_ZZDd(
      VmsIfrLog,
      v12,
      v13,
      95,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)a2,
      (__int64)a3,
      v7,
      v24);
LABEL_45:
    VmsEtwTraceVmqAllocationFailure(
      &VM_FAILED_TO_RESTORE_CONFIG_FOR_SWITCHPORT,
      v7,
      (__int64)a3,
      (__int64)P,
      (__int64)a2,
      0);
    if ( Src != nullptr )
      VmsOmPortDelete(a2, (const void **)a3, 0, 0);
  }
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  if ( v9 != 0 )
    ExFreePoolWithTag((PVOID)v9, 0);
  if ( Src != nullptr )
    VmsOmpObjectDereference(Src, 0);
  if ( GuidString.Length != 0 )
    RtlFreeUnicodeString(&GuidString);
  if ( v3 != nullptr )
    VmsOmpFreeBinaryConfig(v3);
}

// ==================== 0x1400f7958: VmsOmpPortStoreConfig ====================
__int64 __fastcall VmsOmpPortStoreConfig(char *Src, int a2)
{
  char v2; // bl
  char v4; // r12
  char *v5; // rdi
  __int64 v6; // r15
  _WORD *v7; // r14
  __int64 v8; // r13
  char *Pool2; // rax
  int v10; // edx
  int v11; // edx
  struct _NDIS_RW_LOCK_EX *v12; // rcx
  int v13; // eax
  int v14; // ecx
  unsigned int ObjectRegistryKey; // eax
  unsigned int v16; // ebx
  int v17; // edx
  int v18; // r9d
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rdx
  size_t Size; // [rsp+30h] [rbp-D0h]
  unsigned int v25; // [rsp+50h] [rbp-B0h]
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  int v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v29; // [rsp+68h] [rbp-98h] BYREF
  char v30; // [rsp+80h] [rbp-80h] BYREF

  v2 = 0;
  v27 = a2;
  *(_QWORD *)v28 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v29.m128i_i64[0] = 0x1000000;
  v29.m128i_i64[1] = (__int64)&v30;
  v4 = 0;
  v5 = nullptr;
  v6 = 0;
  v7 = nullptr;
  v8 = 0;
  if ( (unsigned __int16)*((_DWORD *)Src + 2570) == 6 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      19,
      60,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&NewIrql);
    if ( (unsigned __int16)*((_DWORD *)Src + 2570) == 6 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  KeWaitForSingleObject(Src + 1144, Executive, 0, 0, nullptr);
  VmsOmObjectLockExclusive(Src, &LockState, 0);
  if ( (*((_DWORD *)Src + 300) & 2) != 0 )
  {
    v8 = *((_QWORD *)Src + 155);
    v2 = 1;
    v29 = *(__m128i *)(Src + 72);
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(64, 20672, 1649374038);
    v5 = Pool2;
    if ( Pool2 == nullptr )
    {
      v25 = 0xC000009A;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrPortLog,
        v10,
        20,
        61,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        192,
        154);
      NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Src + 7), &LockState);
      goto LABEL_20;
    }
    memmove(Pool2, Src, 0x50C0u);
    *((_QWORD *)v5 + 10) = v5 + 88;
    *((_QWORD *)v5 + 44) = v5 + 360;
    *((_QWORD *)v5 + 78) = v5 + 632;
    *((_QWORD *)v5 + 406) = v5 + 3256;
    *((_QWORD *)v5 + 664) = v5 + 5320;
    *((_QWORD *)v5 + 698) = v5 + 5592;
  }
  v12 = *((struct _NDIS_RW_LOCK_EX **)Src + 7);
  *((_DWORD *)Src + 300) = 0;
  Src[1204] = 0;
  NdisReleaseRWLock(v12, &LockState);
  if ( v2 == 0 )
  {
    ObjectRegistryKey = VmsOmCreateObjectRegistryKey(*((_QWORD *)v5 + 155) + 72LL, v5 + 72, 0, v28);
    v6 = *(_QWORD *)v28;
    v14 = ObjectRegistryKey;
    v25 = ObjectRegistryKey;
    if ( ObjectRegistryKey != 0 )
    {
      v4 = 2;
      goto LABEL_27;
    }
    v25 = VmsCsAttrValueWriteString(*(_QWORD *)v28, &VmsOmFriendlyNameStr, v5 + 616);
    v14 = v25;
    if ( v25 != 0 )
    {
      v4 = 3;
      goto LABEL_27;
    }
    v16 = 4 * (*((unsigned __int16 *)v5 + 2929) + 4 * *((unsigned __int16 *)v5 + 2930)) + 2852;
    v7 = (_WORD *)ExAllocatePool2(64, v16, 1649374038);
    if ( v7 != nullptr )
    {
      *v7 = *((_WORD *)v5 + 172);
      memmove(v7 + 1, *((const void **)v5 + 44), *((unsigned __int16 *)v5 + 172));
      v7[129] = *((_WORD *)v5 + 1620);
      v7[130] = **((_WORD **)v5 + 406);
      v7[1154] = *((_WORD *)v5 + 2652);
      v7[1155] = **((_WORD **)v5 + 664);
      v7[1283] = *((_WORD *)v5 + 2788);
      v7[1284] = **((_WORD **)v5 + 698);
      *((_DWORD *)v7 + 706) = *((_DWORD *)v5 + 1462);
      *((_BYTE *)v7 + 2828) = v5[5856];
      v19 = *((unsigned __int16 *)v5 + 2929);
      v7[1415] = v19;
      v7[1416] = *((_WORD *)v5 + 2930);
      *((_DWORD *)v7 + 711) = *((_DWORD *)v5 + 2570);
      if ( (_WORD)v19 != 0 )
      {
        *((_DWORD *)v7 + 709) = 2852;
        memmove(v7 + 1426, *((const void **)v5 + 733), 4LL * v19);
      }
      v20 = (unsigned __int16)v7[1416];
      if ( (_WORD)v20 != 0 )
      {
        v21 = 4 * (unsigned __int16)v7[1415] + 2852;
        *((_DWORD *)v7 + 710) = v21;
        memmove((char *)v7 + v21, *((const void **)v5 + 734), 16LL * v20);
      }
      *((_DWORD *)v7 + 712) = *((_DWORD *)v5 + 2928);
      LODWORD(Size) = v16;
      LOBYTE(v18) = 1;
      v25 = VmsOmpWriteBinaryConfig(v6, 512, 256, v18, &VmsPortPropertyId, v7, Size);
      v14 = v25;
      if ( v25 != 0 )
        v4 = 5;
      goto LABEL_27;
    }
    v4 = 4;
    v25 = 0xC000009A;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, v17, 20, 62, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, v16, 154);
LABEL_20:
    v14 = -1073741670;
    goto LABEL_27;
  }
  v13 = VmsOmDeleteObjectRegistryKey(v8 + 72, &v29, 0);
  v25 = v13;
  v14 = v13;
  if ( v13 == -1073741772 )
  {
    v14 = 0;
    v25 = 0;
  }
  else if ( v13 < 0 )
  {
    goto LABEL_27;
  }
  v4 = 1;
LABEL_27:
  if ( v14 != 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qZZd(
      VmsIfrPortLog,
      v11,
      20,
      63,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (char)Src,
      (__int64)(Src + 616),
      *((_QWORD *)Src + 155) + 616LL,
      v14);
    VmsEtwTraceVmqAllocationFailure(
      &VM_FAILED_TO_STORE_CONFIG_FOR_SWITCHPORT,
      v4,
      (__int64)(Src + 72),
      (__int64)(Src + 616),
      *((_QWORD *)Src + 155) + 72LL,
      *((_QWORD *)Src + 155) + 616LL);
  }
  if ( v6 != 0 )
    VmsCsKeyClose(v6);
  KeReleaseMutex((PRKMUTEX)(Src + 1144), 0);
  LOBYTE(v22) = v27;
  VmsOmpObjectDereference(Src, v22);
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0);
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0);
  return v25;
}

// ==================== 0x1400fac8c: VmsOmPortAclInitialize ====================
__int64 __fastcall VmsOmPortAclInitialize(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int8 v3; // bl
  __int64 v4; // r14
  int v5; // edx
  int v6; // ebp
  unsigned __int8 i; // bl
  unsigned __int8 v8; // bl
  PVOID *v9; // rbx
  __int64 j; // r15
  PVOID *v11; // rbx
  PVOID *v12; // rbx

  v1 = 8;
  *(_QWORD *)(a1 + 9144) = a1 + 9136;
  *(_QWORD *)(a1 + 9136) = a1 + 9136;
  v3 = 0;
  v4 = 4;
  while ( v3 < 8u )
  {
    v6 = VmsScInitializePrefixTree(a1 + 48LL * v3 + 9152, 32, v3 < 4u ? 1 : 3);
    if ( v6 < 0 )
      goto LABEL_13;
    ++v3;
  }
  for ( i = 0; i < 8u; ++i )
  {
    v6 = VmsScInitializePrefixTree(a1 + 48LL * i + 9536, 128, i < 4u ? 1 : 3);
    if ( v6 < 0 )
      goto LABEL_13;
  }
  v8 = 0;
  while ( 1 )
  {
    v6 = VmsScInitializePrefixTree(a1 + 48LL * v8 + 9920, 48, 1);
    if ( v6 < 0 )
      break;
    if ( ++v8 >= 4u )
      return (unsigned int)v6;
  }
LABEL_13:
  LOBYTE(v5) = 2;
  WPP_RECORDER_SF_id(VmsIfrLog, v5, 20, 24, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1, v6);
  v9 = (PVOID *)(a1 + 9168);
  for ( j = 8; j != 0; --j )
  {
    if ( *(v9 - 1) != nullptr )
      PtDestroyTable();
    if ( *v9 != nullptr )
    {
      ExFreePoolWithTag(*v9, 0);
      *v9 = nullptr;
    }
    v9 += 6;
  }
  v11 = (PVOID *)(a1 + 9552);
  do
  {
    if ( *(v11 - 1) != nullptr )
      PtDestroyTable();
    if ( *v11 != nullptr )
    {
      ExFreePoolWithTag(*v11, 0);
      *v11 = nullptr;
    }
    v11 += 6;
    --v1;
  }
  while ( v1 != 0 );
  v12 = (PVOID *)(a1 + 9936);
  do
  {
    if ( *(v12 - 1) != nullptr )
      PtDestroyTable();
    if ( *v12 != nullptr )
    {
      ExFreePoolWithTag(*v12, 0);
      *v12 = nullptr;
    }
    v12 += 6;
    --v4;
  }
  while ( v4 != 0 );
  return (unsigned int)v6;
}

// ==================== 0x1400fae88: VmsOmPortAddLearnedMacEntry ====================
__int64 __fastcall VmsOmPortAddLearnedMacEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // r14
  __int64 v6; // rax
  __int64 result; // rax
  int v9; // edx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 Pool2; // rax
  int v14; // edx
  _QWORD *v15; // r15
  KIRQL v16; // al
  _QWORD *v17; // r8
  __int64 v18; // rax
  __int64 v19; // [rsp+30h] [rbp-38h]

  v3 = (unsigned __int16)a3;
  v4 = a2;
  if ( a1 == 0
    || *(_BYTE *)(a1 + 1249) == 0
    || (v6 = *(_QWORD *)(a1 + 1256)) == 0
    || *(_DWORD *)(v6 + 1880) != 1
    || *(_DWORD *)(v6 + 1872) != 3
    || *(_BYTE *)(v6 + 3956) == 0 )
  {
    v19 = a2;
    LOBYTE(a2) = 2;
    return WPP_RECORDER_SF_q_MAC_d(
             VmsIfrPortLog,
             a2,
             20,
             108,
             (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
             a1,
             v19,
             a3);
  }
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  VmsOmpObjectReferenceEx(*(_QWORD *)(a1 + 1256), a2, a3);
  v10 = (unsigned int)v3 >> 6;
  if ( (unsigned int)v10 >= 0x40 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_q_MAC_dd(
      VmsIfrPortLog,
      v9,
      20,
      109,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      a1,
      v4,
      v3,
      (unsigned int)v3 >> 6);
LABEL_20:
    LOBYTE(v12) = 1;
    LOBYTE(v11) = 1;
    return VmsOmpObjectDereferenceEx(*(_QWORD *)(a1 + 1256), v11, v12);
  }
  Pool2 = ExAllocatePool2(64, 24, 1414689622);
  v15 = (_QWORD *)Pool2;
  if ( Pool2 == 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_q_MAC_d(
      VmsIfrPortLog,
      v14,
      20,
      110,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      a1,
      v4,
      v3);
    goto LABEL_20;
  }
  *(_DWORD *)(Pool2 + 16) = *(_DWORD *)v4;
  *(_WORD *)(Pool2 + 20) = *(_WORD *)(v4 + 4);
  *(_WORD *)(Pool2 + 22) = v3;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 11768));
  v17 = *(_QWORD **)(a1 + 11760);
  if ( *v17 != a1 + 11752 )
    __fastfail(3u);
  *v15 = a1 + 11752;
  v15[1] = v17;
  *v17 = v15;
  *(_QWORD *)(a1 + 11760) = v15;
  *(_QWORD *)(a1 + 8 * v10 + 11784) |= 1LL << (v3 & 0x3F);
  ++*(_WORD *)(a1 + 2 * v3 + 12296);
  ++*(_DWORD *)(a1 + 11776);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 11768), v16);
  v18 = *(_QWORD *)(a1 + 1240);
  if ( *(_QWORD *)(v18 + 4264) == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v18 + 8572) == 0 )
    goto LABEL_20;
  result = VmsOmPortQueueVmqIovUpdateMacFiltersWorkItem(a1);
  if ( (_BYTE)result == 0 )
    goto LABEL_20;
  return result;
}

// ==================== 0x1400fb0c8: VmsOmPortCheckUserPermission ====================
__int64 __fastcall VmsOmPortCheckUserPermission(__int64 a1, int a2, __int64 a3)
{
  void *v3; // rdi
  __int64 result; // rax
  struct _GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v7; // di
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // [rsp+20h] [rbp-58h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+50h] [rbp-28h] BYREF
  int AccessStatus; // [rsp+88h] [rbp+10h] BYREF
  __int64 GrantedAccess; // [rsp+90h] [rbp+18h] BYREF

  GrantedAccess = a3;
  AccessStatus = a2;
  v3 = *(void **)(a1 + 11720);
  result = 0;
  LODWORD(GrantedAccess) = 0;
  AccessStatus = 0;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  if ( v3 != nullptr )
  {
    SeCaptureSubjectContext(&SubjectSecurityContext);
    GenericMapping = IoGetFileObjectGenericMapping();
    v7 = SeAccessCheck(
           v3,
           &SubjectSecurityContext,
           0,
           0x2000000u,
           0,
           nullptr,
           GenericMapping,
           1,
           (PACCESS_MASK)&GrantedAccess,
           &AccessStatus);
    SeReleaseSubjectContext(&SubjectSecurityContext);
    if ( v7 == 0 || (result = (unsigned int)AccessStatus, AccessStatus < 0) )
    {
      WPP_RECORDER_SF_Zdq(a1 + 72, v8, v9, v10, v11, a1 + 72, v7);
      return (unsigned int)AccessStatus;
    }
  }
  return result;
}

// ==================== 0x1400fb1c0: VmsOmPortCleanupFlowEntries ====================
void __fastcall VmsOmPortCleanupFlowEntries(PRTL_DYNAMIC_HASH_TABLE HashTable, __int64 a2, char a3, __int64 a4)
{
  struct _NDIS_RW_LOCK_EX *v6; // rcx
  unsigned __int64 v8; // rbp
  int v9; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  struct _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v6 = *(struct _NDIS_RW_LOCK_EX **)&HashTable[4].DivisorMask;
  memset(&Enumerator, 0, sizeof(Enumerator));
  NdisAcquireRWLockWrite(v6, &LockState, 1u);
  v8 = MEMORY[0xFFFFF78000000008] / 0x989680uLL;
  if ( RtlInitEnumerationHashTable(HashTable, &Enumerator) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      104,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  while ( 1 )
  {
    v10 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
    v11 = v10;
    if ( v10 == nullptr )
      break;
    if ( (_LIST_ENTRY *)v8 >= v10[4].Linkage.Blink
      || a4 != 0 && v10[3].Signature == a4
      || a3 != 0 && (unsigned int)(LODWORD(v10[3].Linkage.Blink) - 2) > 1 )
    {
      RtlRemoveEntryHashTable(HashTable, v10, nullptr);
      ExFreePoolWithTag(v11, 0);
    }
  }
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&HashTable[4].DivisorMask, &LockState);
}

// ==================== 0x1400fb334: VmsOmPortCopyDataUnsafe ====================
__int64 __fastcall VmsOmPortCopyDataUnsafe(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // eax
  __int64 result; // rax

  *(_DWORD *)a2 = 69206400;
  memmove((void *)(a2 + 14), *(const void **)(a1 + 352), *(unsigned __int16 *)(a1 + 344));
  *(_WORD *)(a2 + 12) = *(unsigned __int8 *)(a1 + 344);
  memmove((void *)(a2 + 530), *(const void **)(a1 + 624), *(unsigned __int16 *)(a1 + 616));
  *(_WORD *)(a2 + 528) = *(unsigned __int8 *)(a1 + 616);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 5920);
  v5 = *(_DWORD *)(a1 + 10280);
  if ( (_WORD)v5 != 0 )
  {
    switch ( (unsigned __int16)v5 )
    {
      case 1u:
        *(_DWORD *)(a2 + 1044) = 1;
        break;
      case 2u:
        *(_DWORD *)(a2 + 1044) = 4;
        if ( (*(_DWORD *)(a1 + 10280) & 0x20000) != 0 )
          *(_DWORD *)(a2 + 4) |= 1u;
        break;
      case 3u:
        *(_DWORD *)(a2 + 1044) = 2;
        break;
      case 4u:
        *(_DWORD *)(a2 + 1044) = 3;
        break;
      default:
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v4,
          19,
          80,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        break;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 1044) = 0;
  }
  if ( (*(_DWORD *)(a1 + 10280) & 0x40000) != 0 )
    *(_DWORD *)(a2 + 4) |= 2u;
  *(_BYTE *)(a2 + 1048) = *(_BYTE *)(a1 + 10282) & 1;
  result = *(unsigned int *)(a1 + 1264);
  *(_DWORD *)(a2 + 1052) = result;
  return result;
}

// ==================== 0x1400fb47c: VmsOmPortDeleteAllLearnedMacEntries ====================
__int64 __fastcall VmsOmPortDeleteAllLearnedMacEntries(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp
  _QWORD **v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax
  char v15; // cl
  __int64 v16; // rdx
  __int64 v17; // r8

  v2 = (KSPIN_LOCK *)(a1 + 11768);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 11768));
  v6 = (_QWORD **)(a1 + 11752);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    ExFreePoolWithTag(v7, 0);
  }
  *(_DWORD *)(a1 + 11776) = 0;
  memset((void *)(a1 + 11784), 0, 0x200u);
  memset((void *)(a1 + 12296), 0, 0x1FFCu);
  KeReleaseSpinLock(v2, v5);
  if ( *(_BYTE *)(a1 + 1249) == 0
    || (v11 = (_QWORD *)(a1 + 1256), (v12 = *(_QWORD *)(a1 + 1256)) == 0)
    || *(_DWORD *)(v12 + 1880) != 1
    || *(_DWORD *)(v12 + 1872) != 3
    || *(_BYTE *)(v12 + 3956) == 0 )
  {
    result = a1 + 1256;
LABEL_16:
    v15 = 0;
    v11 = (_QWORD *)result;
    goto LABEL_17;
  }
  v13 = *(_QWORD *)(a1 + 1240);
  result = a1 + 1256;
  if ( *(_QWORD *)(v13 + 4264) == 0 || *(_DWORD *)(v13 + 8572) == 0 )
    goto LABEL_16;
  v15 = 1;
LABEL_17:
  if ( a2 != 0 && v15 != 0 )
  {
    LOBYTE(v10) = 1;
    LOBYTE(v9) = 1;
    VmsOmpObjectReferenceEx(*v11, v9, v10);
    result = VmsOmPortQueueVmqIovUpdateMacFiltersWorkItem(a1);
    if ( (_BYTE)result == 0 )
    {
      LOBYTE(v17) = 1;
      LOBYTE(v16) = 1;
      return VmsOmpObjectDereferenceEx(*v11, v16, v17);
    }
  }
  return result;
}

// ==================== 0x1400fb5e4: VmsOmPortDeleteLearnedMacEntry ====================
__int64 __fastcall VmsOmPortDeleteLearnedMacEntry(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbp
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  KIRQL v9; // r12
  _QWORD *i; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 result; // rax
  __int64 v19; // [rsp+30h] [rbp-28h]

  v3 = 0;
  v4 = (unsigned __int16)a3;
  v5 = a2;
  if ( a1 == 0
    || *(_BYTE *)(a1 + 1249) == 0
    || (v7 = (_QWORD *)(a1 + 1256), (v8 = *(_QWORD *)(a1 + 1256)) == 0)
    || *(_DWORD *)(v8 + 1880) != 1
    || *(_DWORD *)(v8 + 1872) != 3
    || *(_BYTE *)(v8 + 3956) == 0 )
  {
    v19 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_q_MAC_d(
      VmsIfrPortLog,
      a2,
      20,
      111,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      a1,
      v19,
      a3);
    v7 = (_QWORD *)(a1 + 1256);
    goto LABEL_27;
  }
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  VmsOmpObjectReferenceEx(v8, a2, a3);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 11768));
  for ( i = *(_QWORD **)(a1 + 11752); i != (_QWORD *)(a1 + 11752); i = (_QWORD *)*i )
  {
    if ( *((_WORD *)i + 11) == (_WORD)v4
      && *(_DWORD *)(v5 + 2) == *(_DWORD *)((char *)i + 18)
      && *(_WORD *)v5 == *((_WORD *)i + 8) )
    {
      v13 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*(v14 = (_QWORD *)i[1]) != i )
        __fastfail(3u);
      *v14 = v13;
      v3 = 1;
      v13[1] = v14;
      --*(_DWORD *)(a1 + 11776);
      if ( (*(_WORD *)(a1 + 2 * v4 + 12296))-- == 1 )
      {
        v16 = (unsigned int)v4 >> 6;
        if ( (unsigned int)v16 < 0x40 )
          *(_QWORD *)(a1 + 8LL * (unsigned int)v16 + 11784) = *(_QWORD *)(a1 + 8 * v16 + 11784) & ~(1LL << (v4 & 0x3F));
      }
      ExFreePoolWithTag(i, 0);
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 11768), v9);
  if ( v3 == 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_q_MAC_d(
      VmsIfrPortLog,
      v11,
      20,
      112,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      a1,
      v5,
      v4);
LABEL_27:
    LOBYTE(v12) = 1;
    LOBYTE(v11) = 1;
    return VmsOmpObjectDereferenceEx(*v7, v11, v12);
  }
  v17 = *(_QWORD *)(a1 + 1240);
  if ( *(_QWORD *)(v17 + 4264) == 0 )
    goto LABEL_27;
  if ( *(_DWORD *)(v17 + 8572) == 0 )
    goto LABEL_27;
  result = VmsOmPortQueueVmqIovUpdateMacFiltersWorkItem(a1);
  if ( (_BYTE)result == 0 )
    goto LABEL_27;
  return result;
}

// ==================== 0x1400fb814: VmsOmPortEmptyFlowHashTable ====================
__int64 __fastcall VmsOmPortEmptyFlowHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rsi
  struct _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( HashTable == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      101,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( RtlInitEnumerationHashTable(HashTable, &Enumerator) != 0 )
  {
    while ( 1 )
    {
      v6 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
      v7 = v6;
      if ( v6 == nullptr )
        break;
      RtlRemoveEntryHashTable(HashTable, v6, nullptr);
      ExFreePoolWithTag(v7, 0);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
  }
  else
  {
    v2 = 0xC0000001;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v4, 20, 102, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, 1);
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      v5,
      20,
      103,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (char)HashTable,
      1);
  }
  return v2;
}

// ==================== 0x1400fb950: VmsOmPortInfoSet ====================
__int64 __fastcall VmsOmPortInfoSet(char *Src, __int64 a2)
{
  char v4; // r13
  char v5; // r12
  int v6; // edx
  int v7; // r8d
  unsigned int v8; // ebx
  int v10; // ebx
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // [rsp+0h] [rbp-1E8h] BYREF
  int inited; // [rsp+40h] [rbp-1A8h]
  char v20; // [rsp+44h] [rbp-1A4h]
  char v21; // [rsp+45h] [rbp-1A3h]
  char v22; // [rsp+46h] [rbp-1A2h]
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-1A0h] BYREF
  char *v24; // [rsp+50h] [rbp-198h]
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-190h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-180h]
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-178h] BYREF
  UNICODE_STRING v28; // [rsp+80h] [rbp-168h] BYREF
  UNICODE_STRING v29; // [rsp+90h] [rbp-158h] BYREF
  UNICODE_STRING v30; // [rsp+A0h] [rbp-148h] BYREF
  _BYTE v31[256]; // [rsp+B0h] [rbp-138h] BYREF

  v26 = &v18;
  v24 = Src;
  inited = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v4 = 0;
  v5 = 0;
  v21 = 0;
  v22 = Src[6364];
  v20 = 0;
  SourceString = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  memset(v31, 0, 0xFEu);
  *(_QWORD *)&DestinationString.Length = 16646144;
  DestinationString.Buffer = (wchar_t *)v31;
  if ( (*(_DWORD *)(a2 + 8720) & 2) != 0 )
  {
    inited = VmsUtilInitUnicodeStringSafe(&v28, a2 + 1024, 2048);
    if ( inited != 0 )
      goto LABEL_3;
  }
  if ( (*(_DWORD *)(a2 + 8720) & 4) != 0 )
  {
    inited = VmsUtilInitUnicodeStringSafe(&v29, a2 + 3072, 256);
    if ( inited != 0 )
      goto LABEL_3;
  }
  if ( (*(_DWORD *)(a2 + 8720) & 8) != 0 )
  {
    inited = VmsUtilInitUnicodeStringSafe(&v30, a2 + 3328, 256);
    if ( inited != 0 )
      goto LABEL_3;
  }
  if ( (*(_DWORD *)(a2 + 8720) & 0x40) != 0
    && *(_BYTE *)(a2 + 3592) != 0
    && (*(_WORD *)(a2 + 3594) != 0 || *(_WORD *)(a2 + 3596) != 0) )
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    v10 = VmsIovRevokeVFIfAssigned(Src, 10);
    inited = v10;
    Src[11747] = 1;
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
    if ( v10 < 0 )
      goto LABEL_4;
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v21 = 1;
  if ( (*(_DWORD *)(a2 + 8720) & 1) != 0 )
  {
    inited = VmsUtilInitUnicodeStringSafe(&SourceString, a2 + 512, 512);
    if ( inited == 0 )
    {
      v5 = 1;
      goto LABEL_24;
    }
LABEL_3:
    inited = -1073741811;
    goto LABEL_4;
  }
LABEL_24:
  VmsOmObjectLockExclusive(Src, &LockState, 0);
  if ( *((_DWORD *)Src + 17) == 2 )
  {
    inited = -1073741738;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v11, 20, 76, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    local_unwind_0(v26, &loc_1400FBA43);
  }
  v12 = *((_DWORD *)Src + 544);
  if ( v12 != 1 && (*(_DWORD *)(a2 + 8720) & 0x10) != 0 && *(_DWORD *)(a2 + 3584) != 0 )
  {
    inited = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v11, 20, 77, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, v12);
    local_unwind_0(v26, &loc_1400FBA43);
  }
  v13 = *(_DWORD *)(a2 + 8720);
  if ( (v13 & 0x80u) != 0 && *(_DWORD *)(a2 + 8724) == 0 && *((_DWORD *)Src + 1593) != 0 )
  {
    inited = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v11, 20, 78, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    LOBYTE(v13) = local_unwind_0(v26, &loc_1400FBA43);
  }
  if ( (v13 & 1) != 0 )
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 616), &SourceString);
  if ( (*(_DWORD *)(a2 + 8720) & 2) != 0 )
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 3240), &v28);
  if ( (*(_DWORD *)(a2 + 8720) & 4) != 0 )
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 5304), &v29);
  if ( (*(_DWORD *)(a2 + 8720) & 8) != 0 )
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 5576), &v30);
  if ( (*(_DWORD *)(a2 + 8720) & 0x10) != 0 )
    *((_DWORD *)Src + 1578) = *(_DWORD *)(a2 + 3584);
  if ( (*(_DWORD *)(a2 + 8720) & 0x20) != 0 )
    *((_DWORD *)Src + 1462) = *(_DWORD *)(a2 + 3588);
  if ( (*(_DWORD *)(a2 + 8720) & 0x80u) != 0 )
    *((_DWORD *)Src + 1579) = *(_DWORD *)(a2 + 8724);
  if ( (*(_DWORD *)(a2 + 8720) & 0x40) != 0 )
    VmsOmpPortIPSpoofingInfoSet(Src, a2);
  if ( (*(_DWORD *)(a2 + 8720) & 0x100) != 0 )
    Src[6340] = *(_BYTE *)(a2 + 8728);
  if ( (*(_DWORD *)(a2 + 8720) & 0x200) != 0 )
    Src[6341] = *(_BYTE *)(a2 + 8729);
  if ( (*(_DWORD *)(a2 + 8720) & 0x400) != 0 )
    *((_DWORD *)Src + 1586) = *(_DWORD *)(a2 + 8732);
  if ( (*(_DWORD *)(a2 + 8720) & 0x1000000) != 0 )
  {
    Src[6364] = *(_BYTE *)(a2 + 8736);
    v20 = 1;
  }
  v14 = *((_QWORD *)Src + 157);
  if ( v14 != 0 )
    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v14 + 72));
  memset(*((void **)Src + 1286), 0, 0x420u);
  VmsOmPortCopyDataUnsafe((__int64)Src, *((_QWORD *)Src + 1286));
  v16 = *((_QWORD *)Src + 155);
  v17 = *(_QWORD *)(v16 + 4264);
  if ( Src[1228] != 0 )
  {
    LOBYTE(v15) = 4;
    v4 = VmsOmObjectPrepareForConfigStore(Src, v15, 1);
  }
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Src + 7), &LockState);
  if ( v5 != 0 )
    VmsEptProcessPublicOid(v16, v17, v7, 66197, *((_QWORD *)Src + 1286), 1056);
  if ( DestinationString.Length != 0 )
    VmsOmNicSetPortInfo((__int64)&DestinationString, (__int64)Src, a2);
  if ( v4 == 1 )
    VmsOmpPortStoreConfig(Src, 4);
LABEL_4:
  if ( v20 != 0 && (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
    McTemplateK0zzqqq_EtwWriteTransfer(
      (unsigned __int8)v24[6364],
      v6,
      v7,
      *((_QWORD *)v24 + 10),
      *((_QWORD *)v24 + 78),
      v22,
      v24[6364],
      1);
  v8 = inited;
  if ( inited < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrPortLog,
      v6,
      20,
      79,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (char)v24,
      inited);
  }
  if ( v21 != 0 )
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v8;
}

// ==================== 0x1400fbf80: VmsOmPortIsIovConflictingPoliciesPresent ====================
char __fastcall VmsOmPortIsIovConflictingPoliciesPresent(__int64 a1, int a2)
{
  char v2; // bl
  int v4; // edx
  int v5; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      83,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockShared(a1, &LockState, 0);
  if ( *(_QWORD *)(a1 + 5984) != 0 || *(_QWORD *)(a1 + 5992) != 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v4, 20, 84, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a1 + 9132) != 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v4, 20, 85, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
LABEL_17:
    v2 = 1;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v5, 20, 89, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1, 1);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 2176) == 3 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v4, 20, 86, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, 3);
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a1 + 6000) != 0
    || *(_BYTE *)(a1 + 6001) != 0
    || *(_BYTE *)(a1 + 6002) != 0
    || *(_BYTE *)(a1 + 6003) != 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v4, 20, 87, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a1 + 5856) != 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(VmsIfrPortLog, v4, 20, 88, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
    goto LABEL_17;
  }
LABEL_18:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v2;
}

// ==================== 0x1400fc13c: VmsOmPortMonitorModeSet ====================
__int64 __fastcall VmsOmPortMonitorModeSet(__int64 a1, unsigned int a2, int *a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned int v6; // esi
  int v8; // ecx
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  char v18; // [rsp+28h] [rbp-30h]

  v3 = *(_QWORD *)(a1 + 1240);
  v4 = 0;
  v6 = a2;
  if ( a2 > 2 )
  {
    v4 = 0xC000000D;
    v18 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(v3 + 9096), a2, 20, 40, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, v18);
    v12 = 8;
    goto LABEL_18;
  }
  v8 = *(unsigned __int8 *)(a1 + 6003);
  if ( v8 != a2 )
  {
    v9 = *(_QWORD *)(a1 + 1256);
    if ( v9 == 0 || *(_DWORD *)(v9 + 1880) != 1 )
      goto LABEL_11;
    if ( *(_DWORD *)(v9 + 1872) == 2 )
    {
      if ( a2 == 1 )
      {
        v4 = 0xC00000BB;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(v3 + 9096), a2, 20, 41, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
        v12 = v6 + 8;
LABEL_18:
        *a3 = v12;
        WPP_RECORDER_SF_qLd(
          *(_QWORD *)(v3 + 9096),
          v10,
          v11,
          42,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          a1,
          v6,
          v4);
        return v4;
      }
    }
    else if ( a2 == 1 )
    {
      v13 = *(_QWORD **)(v3 + 1448);
      v14 = (_QWORD *)(a1 + 10152);
      if ( *v13 != v3 + 1440 )
        goto LABEL_16;
      *v14 = v3 + 1440;
      *(_QWORD *)(a1 + 10160) = v13;
      *v13 = v14;
      *(_QWORD *)(v3 + 1448) = v14;
      ++*(_DWORD *)(v3 + 1432);
      goto LABEL_11;
    }
    if ( (_BYTE)v8 == 1 )
    {
      v15 = *(_QWORD *)(a1 + 10152);
      if ( *(_QWORD *)(v15 + 8) == a1 + 10152 )
      {
        v16 = *(_QWORD **)(a1 + 10160);
        if ( *v16 == a1 + 10152 )
        {
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          --*(_DWORD *)(v3 + 1432);
          goto LABEL_11;
        }
      }
LABEL_16:
      __fastfail(3u);
    }
LABEL_11:
    *(_BYTE *)(a1 + 6003) = v6;
  }
  return v4;
}

// ==================== 0x1400fc2bc: VmsOmPortPropertyVlanSet ====================
__int64 __fastcall VmsOmPortPropertyVlanSet(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rbx
  __int64 ProtocolNicObject; // r15
  char v7; // r12
  __int64 v8; // rax
  int v9; // r8d
  __int64 VmqExt; // rax
  int v11; // edx
  char v12; // r9
  __int64 v13; // r14
  __int64 v14; // r12
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  int *v17; // rdx
  __int64 i; // r8
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  _OWORD *v27; // rcx
  __int64 j; // rdx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  struct _NDIS_RW_LOCK_EX *v31; // rcx
  int v32; // edx
  int v33; // r8d
  int v34; // r9d
  __int64 v35; // r14
  __int64 v36; // rdx
  int updated; // eax
  __int64 v38; // r8
  int v39; // ecx
  int v40; // edx
  int v41; // r9d
  int v42; // eax
  int v43; // r8d
  _OWORD *v44; // rax
  int *v45; // rcx
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  struct _NDIS_RW_LOCK_EX *v54; // rcx
  int v55; // edx
  int v57; // [rsp+20h] [rbp-E0h]
  unsigned int v58; // [rsp+70h] [rbp-90h]
  struct _LOCK_STATE_EX LockState; // [rsp+74h] [rbp-8Ch] BYREF
  struct _LOCK_STATE_EX v60; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+80h] [rbp-80h] BYREF
  char v62; // [rsp+88h] [rbp-78h]
  char v63; // [rsp+8Ah] [rbp-76h]
  __int16 v64; // [rsp+8Ch] [rbp-74h]
  __int16 v65; // [rsp+90h] [rbp-70h]
  char v66; // [rsp+4F0h] [rbp+3F0h]
  __int64 v67; // [rsp+4F8h] [rbp+3F8h]
  char v68; // [rsp+500h] [rbp+400h]
  char v69; // [rsp+508h] [rbp+408h]

  v58 = 0;
  v2 = *(_QWORD *)(a1 + 1240);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v5 = 0;
  v60.OldIrql = 0u;
  v60.LockState = 0u;
  ProtocolNicObject = 0;
  v60.Flags = 0;
  v7 = 0;
  v66 = 0;
  v68 = 0;
  v69 = 0;
  VmsOmAssertIoctlMutexIsHeld();
  if ( (unsigned int)(*a2 - 1) > 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      (unsigned int)&NewIrql,
      19,
      62,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    if ( (unsigned int)(*a2 - 1) > 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v8 = *(_QWORD *)(a1 + 1256);
  if ( v8 != 0 && *(_DWORD *)(v8 + 1880) == 1 )
  {
    v5 = *(_QWORD *)(a1 + 1256);
    VmsOmObjectLockExclusive(v5, &v60, 0);
    v66 = 1;
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  if ( v5 != 0 && *(_DWORD *)(v5 + 1872) != 2 )
  {
    if ( *(_DWORD *)(a1 + 11776) != 0 )
      VmsOmPortDeleteAllLearnedMacEntries(a1, *(_DWORD *)(v2 + 8572) == 1);
    if ( *(_DWORD *)(v5 + 1872) == 3 && *(_BYTE *)(v5 + 3956) != 0 && *(_DWORD *)(v2 + 8572) == 0
      || *a2 == 2 && *(_DWORD *)(v2 + 8572) == 0
      || *a2 == 3 && a2[2] == 3 )
    {
      v7 = 1;
    }
    VmqExt = VmsMpCommonGetVmqExt(v5);
    if ( VmqExt != 0 )
      v13 = *(_QWORD *)(VmqExt + 16);
    else
      v13 = 0;
    if ( v12 != 0 )
    {
      if ( v7 == 0 && v13 == 0 && *(_DWORD *)(a1 + 6312) != 0 )
        v69 = 1;
    }
    else if ( v7 != 0 && v13 != 0 )
    {
      if ( *(_DWORD *)(a1 + 6312) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v11,
          19,
          63,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)(a1 + 6312) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v68 = 1;
    }
    if ( ((*(_DWORD *)(v5 + 1872) - 1) & 0xFFFFFFFD) == 0 )
    {
      if ( v13 != 0 )
        ProtocolNicObject = VmsVmqFindProtocolNicObject(v5);
      else
        ProtocolNicObject = *(_QWORD *)(v2 + 4264);
    }
  }
  v67 = *(_QWORD *)(a1 + 1296);
  if ( *a2 == 2 && v5 != 0 && *(_BYTE *)(v5 + 3556) == 0 )
    VmsEtwTraceVlanTrunkNotSupported(v2 + 72, a1 + 616, v9, a1 + 72, a1 + 616, v2 + 72, v2 + 616);
  v14 = 8;
  v15 = (_OWORD *)(a1 + 2176);
  v16 = (_OWORD *)(a1 + 2176);
  v17 = &v61;
  for ( i = 8; i != 0; --i )
  {
    v19 = v16[1];
    *(_OWORD *)v17 = *v16;
    v20 = v16[2];
    *((_OWORD *)v17 + 1) = v19;
    v21 = v16[3];
    *((_OWORD *)v17 + 2) = v20;
    v22 = v16[4];
    *((_OWORD *)v17 + 3) = v21;
    v23 = v16[5];
    *((_OWORD *)v17 + 4) = v22;
    v24 = v16[6];
    *((_OWORD *)v17 + 5) = v23;
    v25 = v16[7];
    v16 += 8;
    *((_OWORD *)v17 + 6) = v24;
    v17 += 32;
    *((_OWORD *)v17 - 1) = v25;
  }
  v26 = *v16;
  v27 = a2;
  *(_OWORD *)v17 = v26;
  for ( j = 8; j != 0; --j )
  {
    *v15 = *v27;
    v15[1] = v27[1];
    v15[2] = v27[2];
    v15[3] = v27[3];
    v15[4] = v27[4];
    v15[5] = v27[5];
    v15[6] = v27[6];
    v15 += 8;
    v29 = v27[7];
    v27 += 8;
    *(v15 - 1) = v29;
  }
  v30 = *v27;
  v31 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  *v15 = v30;
  NdisReleaseRWLock(v31, &LockState);
  if ( v66 != 0 )
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v5 + 56), &v60);
    v66 = 0;
  }
  if ( ProtocolNicObject == 0 )
  {
    updated = 0;
    goto LABEL_82;
  }
  v35 = *(_QWORD *)(ProtocolNicObject + 3312);
  if ( *(_BYTE *)(ProtocolNicObject + 3556) == 0 )
    VmsEtwTraceVlanPtNicNotSupported(&VM_PORT_VLAN_EXTNIC_NOT_ENABLED, a1 + 616, v2 + 72, v2 + 616);
  if ( v68 != 0 )
  {
    v36 = ProtocolNicObject;
    if ( *(_DWORD *)(v2 + 8916) == 1 )
    {
      updated = VmsPDSwitchDataPathMode(v2, ProtocolNicObject, 0);
LABEL_71:
      v58 = updated;
      v39 = updated;
      goto LABEL_72;
    }
    v38 = 2;
LABEL_70:
    updated = VmsVmqDoVmqOperation(v5, v36, v38);
    goto LABEL_71;
  }
  if ( v69 != 0 )
  {
    if ( *(_DWORD *)(v2 + 8916) == 1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v32,
        19,
        64,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v2 + 8916) == 1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *(_BYTE *)(v2 + 8904) != 0 && (unsigned __int8)VmsPDIsPDSupported(v35, 0) != 0 )
    {
      updated = VmsPDSwitchDataPathMode(v2, ProtocolNicObject, 1);
      v58 = updated;
      if ( updated >= 0 )
        goto LABEL_82;
    }
    v38 = 1;
    goto LABEL_69;
  }
  if ( *(_BYTE *)(v5 + 4760) != 0 && *(_BYTE *)(v5 + 4072) != 0 && *(_DWORD *)(v5 + 4188) != 0 )
  {
    updated = VmsOmUpdateVlanOnRdmaNic(v5);
    v58 = updated;
    if ( updated < 0 )
      goto LABEL_94;
  }
  if ( *(_DWORD *)(v2 + 8572) == 0 && *(_BYTE *)(v35 + 1513) == 0 )
  {
    v38 = 3;
LABEL_69:
    v36 = ProtocolNicObject;
    goto LABEL_70;
  }
  updated = VmsIovUpdateMacFilters(a1);
  v58 = updated;
  v39 = updated;
  if ( updated >= 0 )
  {
LABEL_72:
    if ( v39 < 0 )
    {
LABEL_94:
      LOBYTE(v32) = 2;
      WPP_RECORDER_SF_id(
        VmsIfrPortLog,
        v32,
        20,
        67,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        a1,
        updated);
      if ( v66 != 0 )
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v5 + 56), &v60);
      VmsEtwTraceVmqAllocationFailure(&VM_PORT_SET_VLAN_INFO_FAILED, 0, a1 + 72, a1 + 616, v2 + 72, v2 + 616);
      VmsOmObjectLockExclusive(a1, &LockState, 0);
      v44 = (_OWORD *)(a1 + 2176);
      v45 = &v61;
      do
      {
        v46 = *((_OWORD *)v45 + 1);
        *v44 = *(_OWORD *)v45;
        v47 = *((_OWORD *)v45 + 2);
        v44[1] = v46;
        v48 = *((_OWORD *)v45 + 3);
        v44[2] = v47;
        v49 = *((_OWORD *)v45 + 4);
        v44[3] = v48;
        v50 = *((_OWORD *)v45 + 5);
        v44[4] = v49;
        v51 = *((_OWORD *)v45 + 6);
        v44[5] = v50;
        v52 = *((_OWORD *)v45 + 7);
        v45 += 32;
        v44[6] = v51;
        v44 += 8;
        *(v44 - 1) = v52;
        --v14;
      }
      while ( v14 != 0 );
      v53 = *(_OWORD *)v45;
      v54 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
      *v44 = v53;
      NdisReleaseRWLock(v54, &LockState);
      return v58;
    }
LABEL_82:
    if ( v67 == 0 )
      goto LABEL_93;
    VmsOmObjectLockExclusive(v2, &LockState, 0);
    NvspRoutingObjClearPort(*(_QWORD *)(v2 + 1504), *(_QWORD *)(a1 + 1296));
    if ( v5 == 0 )
      goto LABEL_92;
    v42 = *(_DWORD *)(v5 + 1872);
    if ( v42 == 1 )
    {
      v43 = v5 + 3336;
    }
    else
    {
      if ( *(_BYTE *)(v5 + 3956) != 0 )
      {
LABEL_92:
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
        updated = v58;
        goto LABEL_93;
      }
      if ( v42 == 2 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v40,
          19,
          66,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)(v5 + 1872) == 2 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v43 = v5 + 2104;
    }
    LOBYTE(v41) = 1;
    VmsRouterForceRelearn(v2, a1, v43, v41, 1);
    goto LABEL_92;
  }
  if ( g_NVBugFixes2608Enabled == 0 || *(_DWORD *)(v2 + 8572) == 0 )
  {
    if ( *(_DWORD *)(v2 + 8916) == 1 )
      VmsPDSwitchDataPathMode(v2, ProtocolNicObject, 0);
    else
      VmsVmqDoVmqOperation(v5, ProtocolNicObject, 2);
    updated = 0;
    v58 = 0;
    goto LABEL_82;
  }
LABEL_93:
  if ( updated < 0 )
    goto LABEL_94;
  if ( *a2 == 3 )
    WPP_RECORDER_SF_LLLLHHHHq(
      3,
      v32,
      v33,
      v34,
      v57,
      v61,
      3,
      v62,
      a2[2],
      v64,
      *((_WORD *)a2 + 6),
      v65,
      *((_WORD *)a2 + 8),
      a1);
  else
    WPP_RECORDER_SF_LLHHHHq(*a2, v32, v33, v34, v57, v61, *a2, v62, *((_WORD *)a2 + 4), v63, *((_WORD *)a2 + 5), a1);
  if ( v66 != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v55,
      19,
      70,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return v58;
}

// ==================== 0x1400fcaf0: VmsOmPortPropertyVlanValidate ====================
__int64 __fastcall VmsOmPortPropertyVlanValidate(__int64 a1, int *a2, char a3, _BYTE *a4)
{
  _BYTE *v5; // r14
  int *v6; // r10
  int v8; // ebx
  char v9; // si
  int v10; // eax
  unsigned __int16 *v11; // r8
  unsigned __int16 v12; // ax
  int v13; // r9d
  __int64 v14; // r10
  _WORD *v15; // r8
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rax
  int v20; // [rsp+28h] [rbp-40h]
  int v21; // [rsp+28h] [rbp-40h]

  v5 = a4;
  v6 = a2;
  v8 = 0;
  v9 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  v10 = *a2;
  if ( *a2 == 1 )
  {
    v11 = (unsigned __int16 *)(a2 + 2);
    LODWORD(a2) = 4094;
    v12 = *v11;
    if ( *v11 > 0xFFEu )
    {
      v9 = 36;
      v8 = -1073741811;
      v13 = 44;
LABEL_6:
      LOBYTE(v20) = v12;
LABEL_7:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrPortLog,
        (_DWORD)a2,
        20,
        v13,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        v20);
      goto LABEL_46;
    }
    if ( *((_WORD *)v6 + 5) != 0
      || (unsigned __int8)VmsOmpPortPropertyVlanIsZeroBitmap(v6 + 4) == 0
      || (unsigned __int8)VmsOmpPortPropertyVlanIsZeroBitmap(v14 + 528) == 0 )
    {
      v9 = 37;
      v8 = -1073741811;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(VmsIfrPortLog, (_DWORD)a2, 20, 45, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
      goto LABEL_46;
    }
  }
  else if ( v10 == 2 )
  {
    v15 = a2 + 2;
    v12 = *((_WORD *)a2 + 4);
    if ( v12 != 0 )
    {
      v9 = 38;
      v8 = -1073741811;
      v13 = 46;
      goto LABEL_6;
    }
    v12 = *((_WORD *)a2 + 5);
    LODWORD(a2) = 4094;
    if ( v12 > 0xFFEu )
    {
      v9 = 39;
      v8 = -1073741811;
      v13 = 47;
      goto LABEL_6;
    }
  }
  else
  {
    if ( v10 != 3 )
    {
      v9 = 46;
      v8 = -1073741811;
      v21 = *a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrPortLog,
        (_DWORD)a2,
        20,
        52,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        v21);
      goto LABEL_46;
    }
    if ( a4 != nullptr )
      *a4 = 1;
    LODWORD(a4) = *((unsigned __int16 *)a2 + 6);
    LODWORD(a2) = 4094;
    if ( (unsigned __int16)a4 > 0xFFEu )
    {
      v9 = 40;
      v8 = -1073741811;
      LOBYTE(v12) = (_BYTE)a4;
      v13 = 48;
      goto LABEL_6;
    }
    v15 = v6 + 2;
    if ( v6[2] == 1 || v6[2] == 2 )
    {
      v12 = *((_WORD *)v6 + 8);
      if ( v12 > 0xFFEu )
      {
        v9 = 41;
        v8 = -1073741811;
        v13 = 49;
        goto LABEL_6;
      }
      if ( (_WORD)a4 == v12 )
      {
        v9 = 43;
        v8 = -1073741811;
        LOBYTE(v12) = (_BYTE)a4;
        v13 = 50;
        goto LABEL_6;
      }
    }
    else if ( v6[2] != 3 )
    {
      v9 = 45;
      v8 = -1073741811;
      v13 = 51;
      v20 = v6[2];
      goto LABEL_7;
    }
  }
  v16 = *(_DWORD *)(a1 + 6008);
  if ( v16 != 0 && (*v6 != 1 || *v15 != 0) )
  {
    v9 = 31;
    v8 = -1073741811;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      (_DWORD)a2,
      20,
      53,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      v16,
      *v6);
  }
  else
  {
    v17 = *(_DWORD *)(a1 + 10192);
    if ( v17 != 0 && ((LODWORD(a2) = *v6, *v6 != 1) || *v15 != 0) )
    {
      v9 = 62;
      v8 = -1073741811;
      WPP_RECORDER_SF_LLD(v17, (_DWORD)a2, (_DWORD)v15, (_DWORD)a4);
    }
    else if ( (unsigned __int16)*(_DWORD *)(a1 + 10280) == 1
           || (v18 = *(_QWORD *)(a1 + 1256)) != 0 && *(_DWORD *)(v18 + 1880) == 1 && *(_DWORD *)(v18 + 1872) == 2 )
    {
      if ( a3 != 0 )
      {
        VmsEtwTraceVlanPtNicNotSupported(
          &VM_PORT_VLAN_PTNIC_NOT_SUPPORTED,
          a1 + 616,
          *(_QWORD *)(a1 + 1240) + 72LL,
          *(_QWORD *)(a1 + 1240) + 616LL);
      }
      else
      {
        v9 = 32;
        v8 = -1073741637;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_(VmsIfrPortLog, (_DWORD)a2, 20, 55, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
      }
    }
  }
LABEL_46:
  if ( v5 != nullptr )
    *(_BYTE *)(a1 + 11748) = *v5;
  if ( v8 < 0 )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdd(
      VmsIfrPortLog,
      (_DWORD)a2,
      20,
      56,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      a1,
      a3,
      v8);
    VmsEtwTracePortVlanValidationFailure(
      *(_QWORD *)(a1 + 1240) + 72,
      *(_QWORD *)(a1 + 1240) + 616,
      a1 + 616,
      a1 + 72,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL,
      v9);
  }
  return (unsigned int)v8;
}

// ==================== 0x1400fcea0: VmsOmPortQueueVmqIovUpdateMacFiltersWorkItem ====================
char __fastcall VmsOmPortQueueVmqIovUpdateMacFiltersWorkItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  char v4; // bl
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // si
  int v10; // edx

  v3 = *(_QWORD *)(a1 + 1256);
  v4 = 0;
  if ( v3 == 0 || *(_DWORD *)(v3 + 1880) != 1 )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_I(VmsIfrPortLog, a2, 20, 105, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1);
    return 0;
  }
  if ( *(_DWORD *)(v3 + 8476) != 0 && *(_BYTE *)(v3 + 8473) == 0 )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_I(VmsIfrPortLog, a2, 18, 106, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1);
    return 0;
  }
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  VmsOmpObjectReferenceEx(*(_QWORD *)(*(_QWORD *)(a1 + 1240) + 4264LL), a2, a3);
  v6 = NvIoQueueWorkItem(*(_QWORD *)(a1 + 1256) + 8480LL, 0);
  v9 = v6;
  if ( v6 != 0 )
  {
    LOBYTE(v8) = 1;
    LOBYTE(v7) = 1;
    VmsOmpObjectDereferenceEx(*(_QWORD *)(*(_QWORD *)(a1 + 1240) + 4264LL), v7, v8);
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v10, 20, 107, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1, v9);
  }
  else
  {
    v4 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1256) + 8476LL));
  }
  return v4;
}

// ==================== 0x1400fcfe0: VmsOmPortSetRequiredExtensions ====================
__int64 __fastcall VmsOmPortSetRequiredExtensions(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // r15d
  void *v6; // r14
  unsigned int v7; // r15d
  void *Pool2; // rax
  int v9; // edx
  int v10; // edx
  void *v11; // rcx
  __int64 v12; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  if ( v5 != 0 )
  {
    v7 = 16 * v5;
    Pool2 = (void *)ExAllocatePool2(64, v7, 1649374038);
    v6 = Pool2;
    if ( Pool2 == nullptr )
    {
      v4 = -1073741670;
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_ld(VmsIfrPortLog, v9, 20, 90, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, v7, 154);
      goto LABEL_12;
    }
    memmove(Pool2, (const void *)(a2 + 8), v7);
  }
  else
  {
    v6 = nullptr;
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v11 = *(void **)(a1 + 10304);
  if ( v11 != nullptr )
    ExFreePoolWithTag(v11, 0);
  *(_QWORD *)(a1 + 10304) = v6;
  *(_DWORD *)(a1 + 10296) = *(_DWORD *)(a2 + 4);
  *(_BYTE *)(a1 + 10312) = *(_BYTE *)a2;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v12 = *(_QWORD *)(a1 + 1256);
  if ( v12 != 0 && *(_DWORD *)(v12 + 1880) == 1 )
    VmsOmNicValidateExtensionRequirements();
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
LABEL_12:
  if ( v4 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v10, 20, 91, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1, v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x1400fd17c: VmsOmPortSetSecurity ====================
__int64 __fastcall VmsOmPortSetSecurity(__int64 a1, int a2)
{
  bool v3; // zf
  int v4; // edi
  int v5; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  PSECURITY_DESCRIPTOR v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = nullptr;
  v3 = *(_BYTE *)(a1 + 1228) == 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v4 = VmsOmNonGenericSecurityDescriptorFromSddlString(a1, a2, v3, v3, &v8);
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  *(_QWORD *)(a1 + 11720) = v8;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v4 < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_Z(VmsIfrLog, v5, 20, 26, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1 + 72);
  }
  return (unsigned int)v4;
}

// ==================== 0x1400fd22c: VmsOmPortUpdateIsolationTrunk ====================
__int64 __fastcall VmsOmPortUpdateIsolationTrunk(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  int updated; // ebp
  PVOID *v6; // rsi
  __int64 v8; // r13
  bool *v10; // rbx
  unsigned int v11; // eax
  char v12; // r12
  bool *Pool2; // rax

  v4 = *(_DWORD *)(a1 + 10192);
  updated = 0;
  v6 = nullptr;
  v8 = a2;
  if ( v4 == 0 )
  {
    v6 = *(PVOID **)(a1 + 10544);
    *(_QWORD *)(a1 + 10544) = 0;
    goto LABEL_25;
  }
  v10 = *(bool **)(a1 + 10544);
  if ( v10 == nullptr || !*v10 != (v4 == 3) )
  {
    v11 = 520;
    if ( v4 != 3 )
      v11 = 264;
    v12 = v11;
    Pool2 = (bool *)ExAllocatePool2(64, v11, 1649374038);
    v10 = Pool2;
    if ( Pool2 == nullptr )
    {
      updated = -1073741670;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrPortLog, a2, 20, 97, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, v12, 154);
LABEL_24:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_id(
        VmsIfrPortLog,
        a2,
        20,
        100,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        a1,
        updated);
      goto LABEL_25;
    }
    v6 = (PVOID *)Pool2;
    *Pool2 = v4 != 3;
  }
  if ( a3 != 0 )
  {
    LOBYTE(a4) = 1;
    if ( (int)VmsOmpPortUpdateIsolationTrunkTableEntries(v4, v10, a3, a4) < 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        a2,
        19,
        98,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  if ( v8 != 0 )
  {
    updated = VmsOmpPortUpdateIsolationTrunkTableEntries(v4, v10, v8, 0);
    if ( updated < 0 && a3 != 0 )
    {
      if ( (int)VmsOmpPortUpdateIsolationTrunkTableEntries(v4, v10, a3, 0) < 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrPortLog,
          a2,
          19,
          99,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      goto LABEL_24;
    }
  }
  if ( *v10 && a3 != 0 )
    VmsOmpPortDeleteUnusedIsolationTrunkTableEntries(v10);
  if ( v10 != *(bool **)(a1 + 10544) )
  {
    v6 = *(PVOID **)(a1 + 10544);
    *(_QWORD *)(a1 + 10544) = v10;
  }
  if ( updated < 0 )
    goto LABEL_24;
LABEL_25:
  if ( v6 != nullptr )
    VmsOmPortDeleteIsolationTrunkTable(v6);
  return (unsigned int)updated;
}

// ==================== 0x1400fd444: VmsOmPortVlanInfoSet ====================
__int64 __fastcall VmsOmPortVlanInfoSet(__int64 a1, int *a2)
{
  int v4; // edx
  int v5; // ebx

  VmsOmAssertIoctlMutexIsHeld();
  if ( (int)VmsOmPortPropertyVlanValidate(a1, a2, 1, nullptr) < 0 )
  {
    v5 = -1073741811;
LABEL_4:
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_id(VmsIfrPortLog, v4, 20, 43, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, a1, v5);
    return (unsigned int)v5;
  }
  v5 = VmsOmPortPropertyVlanSet(a1, a2);
  if ( v5 < 0 )
    goto LABEL_4;
  return (unsigned int)v5;
}

// ==================== 0x1400fd4c8: VmsOmSwitchCopyPortArrayDataSafe ====================
__int64 __fastcall VmsOmSwitchCopyPortArrayDataSafe(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // r12
  int v6; // edx
  unsigned int v7; // r15d
  int v8; // edx
  unsigned int PortCountUnsafe; // ebp
  __int64 v10; // r8
  __int64 *i; // rbx
  unsigned int v12; // esi
  char v13; // cl
  __int64 v14; // rdi
  unsigned int v15; // r12d
  void *v16; // rbx
  int v17; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF
  unsigned int *v20; // [rsp+90h] [rbp+18h]
  struct _LOCK_STATE_EX v21; // [rsp+98h] [rbp+20h] BYREF

  v20 = a3;
  v3 = a3;
  v21.OldIrql = 0u;
  v21.LockState = 0u;
  v21.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a1, &v21, 0);
  v7 = 0;
  PortCountUnsafe = VmsOmSwitchGetPortCountUnsafe(a1, v6);
  if ( PortCountUnsafe != 0 )
  {
    for ( i = *(__int64 **)(a1 + 1416); i != (__int64 *)(a1 + 1416); i = (__int64 *)*i )
    {
      if ( (unsigned __int16)*((_DWORD *)i + 2570) != 6 )
      {
        LOBYTE(v10) = 1;
        VmsOmObjectLockShared(i, &LockState, v10);
        if ( (unsigned int)(*((_DWORD *)i + 316) - 1) > 1 )
          --PortCountUnsafe;
        NdisReleaseRWLock((PNDIS_RW_LOCK_EX)i[7], &LockState);
      }
    }
  }
  v12 = 1056 * PortCountUnsafe + 20;
  if ( *v3 >= v12 )
  {
    v13 = *(_BYTE *)(a2 + 1);
    if ( v13 != 1 || *(_BYTE *)a2 != 0x80 )
    {
      v7 = 0xC000000D;
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_ld(
        *(_QWORD *)(a1 + 9096),
        v8,
        20,
        81,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        v13,
        *(_BYTE *)a2);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 9096),
        v17,
        20,
        82,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        a1,
        *v3,
        13);
      goto LABEL_24;
    }
    *(_DWORD *)(a2 + 12) = PortCountUnsafe;
    *(_DWORD *)(a2 + 16) = 1056;
    *(_WORD *)(a2 + 8) = 20;
    if ( PortCountUnsafe != 0 )
    {
      v14 = *(_QWORD *)(a1 + 1416);
      if ( v14 != a1 + 1416 )
      {
        v15 = 0;
        do
        {
          if ( v15 >= PortCountUnsafe )
            break;
          LOBYTE(v10) = 1;
          VmsOmObjectLockShared(v14, &LockState, v10);
          if ( (unsigned __int16)*(_DWORD *)(v14 + 10280) != 6 && (unsigned int)(*(_DWORD *)(v14 + 1264) - 1) <= 1 )
          {
            v16 = (void *)(a2 + v15 * *(_DWORD *)(a2 + 16) + *(unsigned __int16 *)(a2 + 8));
            memset(v16, 0, *(unsigned int *)(a2 + 16));
            VmsOmPortCopyDataUnsafe(v14, (__int64)v16);
            ++v15;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v14 + 56), &LockState);
          v14 = *(_QWORD *)v14;
        }
        while ( v14 != a1 + 1416 );
        v3 = v20;
      }
    }
  }
  else
  {
    v7 = 0xC0010014;
  }
  *v3 = v12;
LABEL_24:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v21);
  return v7;
}

// ==================== 0x1400fdd90: VmsOmpPortCleanupFlowEntriesAtDpc ====================
void __fastcall VmsOmpPortCleanupFlowEntriesAtDpc(
        struct _KDPC *Dpc,
        struct _RTL_DYNAMIC_HASH_TABLE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  VmsOmPortCleanupFlowEntries(DeferredContext + 259, (__int64)DeferredContext, 0, 0);
}

// ==================== 0x1400fddb4: VmsOmpPortDeleteUnusedIsolationTrunkTableEntries ====================
void __fastcall VmsOmpPortDeleteUnusedIsolationTrunkTableEntries(_BYTE *a1, int a2)
{
  __int64 v3; // rdi
  PVOID *v4; // rbx
  unsigned __int16 i; // cx

  if ( *a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      92,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    if ( *a1 == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v3 = 32;
  v4 = (PVOID *)(a1 + 8);
  do
  {
    if ( *v4 != nullptr )
    {
      for ( i = 0; i < 0x2000u; ++i )
      {
        if ( *((_QWORD *)*v4 + i) != 0 )
          goto LABEL_11;
      }
      ExFreePoolWithTag(*v4, 0);
      *v4 = nullptr;
    }
LABEL_11:
    ++v4;
    --v3;
  }
  while ( v3 != 0 );
}

// ==================== 0x1400fde70: VmsOmpPortDeleted ====================
LONG __fastcall VmsOmpPortDeleted(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  void *v4; // rax
  __int64 v5; // rcx
  int v6; // r8d
  void (__fastcall *v7)(_QWORD *, _QWORD); // rax
  void (__fastcall *v8)(_QWORD *, _QWORD); // rax
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-48h]
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  VmsOmObjectLockExclusive(a1[155], &LockState, 0);
  --*(_DWORD *)(a1[155] + 1412LL);
  v2 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (_QWORD *)*(v3 = (_QWORD *)a1[1]) != a1 )
    __fastfail(3u);
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  VmsPortMapRevokeIdUnsafe(a1[155] + 6496LL, a1);
  v4 = (void *)a1[1465];
  v5 = a1[155];
  a1[1465] = 0;
  SecurityDescriptor = v4;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v5 + 56), &LockState);
  VmsOmpPortUninitializeFlowTable(a1);
  if ( SecurityDescriptor != nullptr )
    SeDeassignSecurity(&SecurityDescriptor);
  v7 = (void (__fastcall *)(_QWORD *, _QWORD))a1[163];
  if ( v7 != nullptr )
    v7(a1, a1[162]);
  v8 = (void (__fastcall *)(_QWORD *, _QWORD))a1[160];
  if ( v8 != nullptr )
    v8(a1, a1[159]);
  WPP_RECORDER_SF_ZZZZqq(
    *(_QWORD *)(a1[155] + 9096LL),
    a1[155] + 72,
    v6,
    39,
    v11,
    (__int64)(a1 + 9),
    (__int64)(a1 + 77),
    a1[155] + 72LL,
    a1[155] + 616LL,
    (char)a1,
    a1[155]);
  VmsEtwTracePortSuccess(
    &VM_PORT_DELETE_COMPLETE,
    a1[155] + 616LL,
    a1[155] + 72LL,
    (__int64)(a1 + 9),
    (__int64)(a1 + 77),
    a1[155] + 72LL,
    a1[155] + 616LL);
  LOBYTE(v9) = 4;
  VmsOmpObjectDereference(a1[155], v9);
  return KeReleaseMutex(&VmsOmIoctlMutex, 0);
}

// ==================== 0x1400fe05c: VmsOmpPortDestroyFlowHashTable ====================
__int64 __fastcall VmsOmpPortDestroyFlowHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable, int a2)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // edi

  if ( HashTable == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      20,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v3 = VmsOmPortEmptyFlowHashTable(HashTable, a2);
  v5 = v3;
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      v4,
      20,
      21,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (char)HashTable,
      v3);
  }
  else
  {
    RtlDeleteHashTable(HashTable);
  }
  return v5;
}

// ==================== 0x1400fe104: VmsOmpPortIPSpoofingInfoSet ====================
__int64 __fastcall VmsOmpPortIPSpoofingInfoSet(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _WORD *v3; // rax
  int v6; // edx
  char v7; // r14
  void *v8; // r15
  void *v9; // r12
  __int64 v10; // rdi
  void *Pool2; // rax
  int v12; // edx
  int v13; // r9d
  char v14; // cl
  void *v15; // rax
  _QWORD *v16; // rcx
  _QWORD v18[2]; // [rsp+50h] [rbp-10h] BYREF
  int IpHashTable; // [rsp+B0h] [rbp+50h]
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  v2 = *(unsigned __int16 *)(a2 + 3594);
  v3 = (_WORD *)(a2 + 3596);
  v6 = 256;
  IpHashTable = 0;
  v20 = 0;
  v7 = 0;
  v18[0] = 0;
  v8 = nullptr;
  v9 = nullptr;
  if ( (unsigned __int16)v2 > 0x100u || (unsigned __int16)(v10 = (unsigned __int16)*v3) > 0x100u )
  {
    IpHashTable = -1073741811;
    v7 = 1;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, v6, 20, 71, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, v2, *v3);
    goto LABEL_24;
  }
  if ( *(_BYTE *)(a2 + 3592) != 0 )
  {
    if ( (_WORD)v2 == 0 )
    {
      if ( (_WORD)v10 == 0 )
      {
        IpHashTable = -1073741811;
        v7 = 2;
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_(VmsIfrPortLog, v6, 20, 72, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids);
        goto LABEL_24;
      }
      goto LABEL_13;
    }
    Pool2 = (void *)ExAllocatePool2(64, 4 * v2, 1649374038);
    v8 = Pool2;
    if ( Pool2 == nullptr )
    {
      v12 = -1073741670;
      v7 = 3;
      IpHashTable = -1073741670;
      v13 = 73;
      v14 = 4 * v2;
LABEL_9:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrPortLog,
        v12,
        20,
        v13,
        (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
        v14,
        154);
      goto LABEL_24;
    }
    memmove(Pool2, (const void *)(a2 + 3600), 4 * v2);
    IpHashTable = VmsOmpCreateIpHashTable(&v20, v8, (unsigned __int16)v2, 4);
    if ( IpHashTable < 0 )
    {
      v7 = 4;
      goto LABEL_24;
    }
    if ( (_WORD)v10 != 0 )
    {
LABEL_13:
      v15 = (void *)ExAllocatePool2(64, 16 * v10, 1649374038);
      v9 = v15;
      if ( v15 == nullptr )
      {
        v12 = -1073741670;
        v7 = 5;
        IpHashTable = -1073741670;
        v13 = 74;
        v14 = 16 * v10;
        goto LABEL_9;
      }
      memmove(v15, (const void *)(a2 + 4624), 16 * v10);
      IpHashTable = VmsOmpCreateIpHashTable(v18, v9, (unsigned __int16)v10, 16);
      if ( IpHashTable < 0 )
      {
        v7 = 6;
        goto LABEL_24;
      }
    }
  }
  else
  {
    LOWORD(v2) = 0;
    LOWORD(v10) = 0;
  }
  if ( *(_QWORD *)(a1 + 5864) != 0 )
  {
    VmsOmpDestroyIpHashTable(a1 + 5880);
    ExFreePoolWithTag(*(PVOID *)(a1 + 5864), 0);
  }
  v16 = (_QWORD *)(a1 + 5888);
  if ( *(_QWORD *)(a1 + 5872) != 0 )
  {
    VmsOmpDestroyIpHashTable(v16);
    ExFreePoolWithTag(*(PVOID *)(a1 + 5872), 0);
    v16 = (_QWORD *)(a1 + 5888);
  }
  *(_BYTE *)(a1 + 5856) = *(_BYTE *)(a2 + 3592);
  *(_QWORD *)(a1 + 5880) = v20;
  *v16 = v18[0];
  *(_QWORD *)(a1 + 5864) = v8;
  *(_QWORD *)(a1 + 5872) = v9;
  *(_WORD *)(a1 + 5858) = v2;
  *(_WORD *)(a1 + 5860) = v10;
LABEL_24:
  if ( IpHashTable != 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(
      VmsIfrPortLog,
      v6,
      20,
      75,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      a1,
      *(_BYTE *)(a2 + 3592),
      IpHashTable);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    if ( v9 != nullptr )
      ExFreePoolWithTag(v9, 0);
    if ( v20 != 0 )
      VmsOmpDestroyIpHashTable(&v20);
    if ( v18[0] != 0 )
      VmsOmpDestroyIpHashTable(v18);
    VmsEtwTraceVmqAllocationFailure(
      &VM_PORT_SET_IP_SPOOFING_INFO_FAILED,
      v7,
      a1 + 72,
      a1 + 616,
      *(_QWORD *)(a1 + 1240) + 72LL,
      *(_QWORD *)(a1 + 1240) + 616LL);
  }
  return (unsigned int)IpHashTable;
}

// ==================== 0x1400fe4a8: VmsOmpPortInitializeFlowTable ====================
__int64 __fastcall VmsOmpPortInitializeFlowTable(char *DeferredContext)
{
  struct _RTL_DYNAMIC_HASH_TABLE *v1; // rsi
  unsigned int v3; // edi
  int v4; // edx
  PNDIS_RW_LOCK_EX RWLock; // rax
  int v6; // edx
  int v7; // edx
  PRTL_DYNAMIC_HASH_TABLE v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = (struct _RTL_DYNAMIC_HASH_TABLE *)(DeferredContext + 10360);
  v9 = (PRTL_DYNAMIC_HASH_TABLE)(DeferredContext + 10360);
  v3 = 0;
  if ( RtlCreateHashTable(&v9, 0, 0) != 0 )
  {
    RWLock = NdisAllocateRWLock(VmsMiniportHandle);
    *((_QWORD *)DeferredContext + 1317) = RWLock;
    if ( RWLock != nullptr )
    {
      *((_WORD *)DeferredContext + 5264) = 1;
      KeInitializeDpc(
        (PRKDPC)(DeferredContext + 10400),
        (PKDEFERRED_ROUTINE)VmsOmpPortCleanupFlowEntriesAtDpc,
        DeferredContext);
      KeInitializeTimerEx((PKTIMER)(DeferredContext + 10464), NotificationTimer);
      return v3;
    }
    VmsOmpPortDestroyFlowHashTable(v1, v6);
    v3 = 0xC000009A;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      v7,
      20,
      22,
      (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
      (char)VmsMiniportHandle,
      154);
  }
  else
  {
    v3 = 0xC0000001;
  }
  LOBYTE(v4) = 2;
  WPP_RECORDER_SF_id(
    VmsIfrLog,
    v4,
    20,
    23,
    (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
    (char)DeferredContext,
    v3);
  return v3;
}

// ==================== 0x1400fe5d4: VmsOmpPortPropertyVlanIsZeroBitmap ====================
char __fastcall VmsOmpPortPropertyVlanIsZeroBitmap(__int64 a1)
{
  __int64 i; // rdx

  for ( i = 0; (unsigned int)i < 0x40; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(a1 + 8 * i) != 0 )
      return 0;
  }
  return 1;
}

// ==================== 0x1400fe5f4: VmsOmpPortUninitializeFlowTable ====================
__int64 __fastcall VmsOmpPortUninitializeFlowTable(__int64 a1)
{
  int v2; // edx
  struct _NDIS_RW_LOCK_EX *v3; // rcx

  KeCancelTimer((PKTIMER)(a1 + 10464));
  KeFlushQueuedDpcs();
  v3 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 10536);
  if ( v3 != nullptr )
  {
    NdisFreeRWLock(v3);
    *(_QWORD *)(a1 + 10536) = 0;
  }
  return VmsOmpPortDestroyFlowHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 10360), v2);
}

// ==================== 0x1400fe658: VmsOmpPortUpdateIsolationTrunkTableEntries ====================
__int64 __fastcall VmsOmpPortUpdateIsolationTrunkTableEntries(int a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 Pool2; // rax
  int v12; // edx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // r14d
  __int64 i; // r13
  unsigned __int64 v19; // rsi
  __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int64 v24; // rsi
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rax
  int v29; // [rsp+20h] [rbp-58h]

  v4 = 0;
  v7 = a1;
  if ( a1 != 3 && a4 == 0 )
  {
    v8 = 0;
    v9 = a3 + *(unsigned int *)(a3 + 344);
    while ( v8 < *(_DWORD *)(a3 + 340) )
    {
      v10 = *(_DWORD *)(v9 + 4LL * v8) >> 19;
      if ( (unsigned int)v10 >= 0x20 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (unsigned int)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          19,
          93,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *(_QWORD *)(a2 + 8 * v10 + 8) == 0 )
      {
        Pool2 = ExAllocatePool2(64, 0x10000, 1649374038);
        *(_QWORD *)(a2 + 8 * v10 + 8) = Pool2;
        if ( Pool2 == 0 )
        {
          v4 = 0xC000009A;
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_ld(VmsIfrLog, v12, 20, 94, (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids, 0, 154);
          WPP_RECORDER_SF_LSd(v14, v13, v15, v16, v29, v7, a3 + 82, 154);
          return v4;
        }
      }
      ++v8;
    }
  }
  v17 = 0;
  for ( i = a3 + *(unsigned int *)(a3 + 344); v17 < *(_DWORD *)(a3 + 340); ++v17 )
  {
    v19 = *(unsigned int *)(i + 4LL * v17);
    v20 = 1LL << (*(_BYTE *)(i + 4LL * v17) & 0x3F);
    if ( v7 == 3 )
    {
      v21 = v19 >> 6;
      v22 = *(_QWORD *)(a2 + 8 * v21 + 8);
      if ( a4 != 0 )
        v23 = v22 & ~v20;
      else
        v23 = v22 | v20;
      *(_QWORD *)(a2 + 8 * v21 + 8) = v23;
    }
    else
    {
      v24 = v19 >> 19;
      v25 = (*(_DWORD *)(i + 4LL * v17) >> 6) & 0x1FFF;
      if ( *(_QWORD *)(a2 + 8 * v24 + 8) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (unsigned int)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          19,
          95,
          (__int64)WPP_4bcfa863307e30c8e3f97a03233de078_Traceguids,
          (__int64)&NewIrql);
        if ( *(_QWORD *)(a2 + 8 * v24 + 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v26 = *(_QWORD *)(a2 + 8 * v24 + 8);
      v27 = *(_QWORD *)(v26 + 8 * v25);
      if ( a4 != 0 )
        *(_QWORD *)(v26 + 8 * v25) = v27 & ~v20;
      else
        *(_QWORD *)(v26 + 8 * v25) = v20 | v27;
      v7 = a1;
    }
  }
  return v4;
}

// ==================== 0x1400ff5e4: VmsOmPortPropertyDeleteConfig ====================
__int64 __fastcall VmsOmPortPropertyDeleteConfig(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  unsigned int v13; // esi
  NTSTATUS v15; // eax
  int v16; // edx
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // [rsp+0h] [rbp-618h] BYREF
  char v20; // [rsp+50h] [rbp-5C8h]
  int v21; // [rsp+54h] [rbp-5C4h]
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-5C0h] BYREF
  void *KeyHandle; // [rsp+60h] [rbp-5B8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-5B0h]
  __int64 v25; // [rsp+70h] [rbp-5A8h]
  struct _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-5A0h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+88h] [rbp-590h] BYREF
  const GUID *v28; // [rsp+98h] [rbp-580h]
  const GUID *v29; // [rsp+A0h] [rbp-578h]
  __int64 v30; // [rsp+A8h] [rbp-570h]
  PRKMUTEX Mutex; // [rsp+B0h] [rbp-568h]
  struct _UNICODE_STRING UnicodeString; // [rsp+B8h] [rbp-560h] BYREF
  __int64 *v33; // [rsp+C8h] [rbp-550h]
  char v34; // [rsp+D0h] [rbp-548h] BYREF

  v33 = &v19;
  v24 = a1;
  v30 = a1;
  v25 = a2;
  v29 = a3;
  v28 = a4;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  *(_QWORD *)&DestinationString.Length = 83886080;
  DestinationString.Buffer = (wchar_t *)&v34;
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      14,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a4 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      15,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( v24 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      16,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      17,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v21 = 0;
  KeyHandle = nullptr;
  v20 = 0;
  UnicodeString = 0;
  GuidString = 0;
  Mutex = (PRKMUTEX)(a2 + 1144);
  KeWaitForSingleObject((PVOID)(a2 + 1144), Executive, 0, 0, nullptr);
  VmsOmObjectLockShared(a2, &LockState, 0);
  if ( *(_DWORD *)(a2 + 68) == 2 )
    local_unwind_0(v33, &loc_1400FF7F3);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState);
  v7 = RtlStringFromGUID(a3, &GuidString);
  v21 = v7;
  if ( v7 >= 0 )
  {
    v15 = RtlStringFromGUID(a4, &UnicodeString);
    v21 = v15;
    if ( v15 >= 0 )
    {
      v20 = 1;
      RtlUnicodeStringPrintf(
        &DestinationString,
        L"%wZ\\%wZ\\%wZ\\%wZ\\%wZ",
        &VmsOmSwitchesConfigKeyStr,
        v24 + 72,
        a2 + 72,
        &VmsOmPropertiesKeyStr,
        &GuidString);
      v21 = VmsCsKeyCreateEx(0, (int)&DestinationString, v18, 0, &KeyHandle);
      if ( v21 >= 0 )
      {
        v21 = VmsCsAttrValueDelete(KeyHandle, &UnicodeString);
        if ( v21 >= 0 )
          v21 = VmsOmpPortInMemoryPropertyDelete(a2, a3, a4);
      }
    }
    else
    {
      WPP_RECORDER_SF__guid_d(
        VmsIfrPortLog,
        v16,
        v17,
        19,
        (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
        (__int64)a4,
        v15);
      RtlFreeUnicodeString(&GuidString);
    }
  }
  else
  {
    WPP_RECORDER_SF__guid_d(
      VmsIfrPortLog,
      v8,
      v9,
      18,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)a3,
      v7);
  }
  v13 = v21;
  if ( v21 < 0 )
    WPP_RECORDER_SF_qq_guid__guid_d(
      v11,
      v10,
      v12,
      20,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      v30,
      v25,
      (__int64)v29,
      (__int64)v28,
      v21);
  if ( KeyHandle != nullptr )
    VmsCsKeyClose(KeyHandle);
  KeReleaseMutex(Mutex, 0);
  if ( v20 != 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&GuidString);
  }
  return v13;
}

// ==================== 0x1400ff9c0: VmsOmPortPropertyStoreConfig ====================
__int64 __fastcall VmsOmPortPropertyStoreConfig(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        const GUID *Guid,
        void *a7,
        int a8,
        char a9)
{
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  unsigned int v19; // edi
  int v21; // r9d
  int v22; // r8d
  void *v23; // r14
  __int64 v24; // [rsp+0h] [rbp-648h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-628h]
  void *Src; // [rsp+28h] [rbp-620h]
  size_t Size; // [rsp+30h] [rbp-618h]
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp-5C8h] BYREF
  int v29; // [rsp+84h] [rbp-5C4h]
  void *KeyHandle; // [rsp+88h] [rbp-5C0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-5B8h]
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-5B0h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+A8h] [rbp-5A0h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-590h]
  void *v35; // [rsp+C0h] [rbp-588h]
  void *v36; // [rsp+C8h] [rbp-580h]
  const GUID *v37; // [rsp+D0h] [rbp-578h]
  const GUID *v38; // [rsp+D8h] [rbp-570h]
  __int64 v39; // [rsp+E0h] [rbp-568h]
  PRKMUTEX Mutex; // [rsp+E8h] [rbp-560h]
  __int64 *v41; // [rsp+F0h] [rbp-558h]
  __int64 v42; // [rsp+100h] [rbp-548h] BYREF
  char v43; // [rsp+668h] [rbp+20h]

  v43 = a4;
  v41 = &v24;
  v34 = a1;
  v39 = a1;
  v31 = a2;
  v38 = a3;
  v37 = Guid;
  v35 = a7;
  v36 = a7;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  *(_QWORD *)&DestinationString.Length = 83886080;
  DestinationString.Buffer = (wchar_t *)&v42;
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      37,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( Guid == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      38,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v29 = 0;
  KeyHandle = nullptr;
  GuidString = 0;
  Mutex = (PRKMUTEX)(a2 + 1144);
  KeWaitForSingleObject((PVOID)(a2 + 1144), Executive, 0, 0, nullptr);
  VmsOmObjectLockShared(a2, &LockState, 0);
  if ( *(_DWORD *)(a2 + 68) == 2 )
    local_unwind_0(v41, &loc_1400FFBB0);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState);
  v12 = RtlStringFromGUID(a3, &GuidString);
  v29 = v12;
  if ( v12 >= 0 )
  {
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"%wZ\\%wZ\\%wZ\\%wZ\\%wZ",
      &VmsOmSwitchesConfigKeyStr,
      v34 + 72,
      a2 + 72,
      &VmsOmPropertiesKeyStr,
      &GuidString);
    LOBYTE(v21) = 1;
    v29 = VmsCsKeyCreateEx(0, (int)&DestinationString, v22, v21, &KeyHandle);
    if ( v29 >= 0 )
    {
      LODWORD(Size) = a8;
      v23 = v35;
      LOBYTE(v18) = a9;
      v29 = VmsOmpWriteBinaryConfig((int)KeyHandle, a4, a5, v18, Guid, v35, Size);
      if ( v29 >= 0 && a9 == 0 )
      {
        Src = v23;
        LODWORD(Timeout) = a8;
        v29 = VmsOmpPortInMemoryPropertyStore(a2, a3, a4, Guid);
      }
    }
  }
  else
  {
    WPP_RECORDER_SF__guid_d(
      VmsIfrPortLog,
      v13,
      v14,
      39,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)a3,
      v12);
  }
  v19 = v29;
  if ( v29 < 0 )
    WPP_RECORDER_SF_qq_guid_HH_guid_qDld(
      v16,
      v15,
      v17,
      v18,
      (_DWORD)Timeout,
      v39,
      v31,
      (__int64)v38,
      v43,
      a5,
      (__int64)v37,
      (char)v36,
      a8,
      a9,
      v29);
  if ( KeyHandle != nullptr )
    VmsCsKeyClose(KeyHandle);
  KeReleaseMutex(Mutex, 0);
  if ( GuidString.Length != 0 )
    RtlFreeUnicodeString(&GuidString);
  return v19;
}

// ==================== 0x1400ffda4: VmsOmpPortInMemoryPropertyDelete ====================
__int64 __fastcall VmsOmpPortInMemoryPropertyDelete(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  int v7; // edx
  int v8; // r8d
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      10,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      11,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      12,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v6 = VmsOmpInMemoryPropertyDelete((PRTL_DYNAMIC_HASH_TABLE)(a1 + 10112));
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v6 < 0 )
    WPP_RECORDER_SF_q_guid__guid_d(
      VmsIfrPortLog,
      v7,
      v8,
      13,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      a1,
      a2,
      a3,
      v6);
  return (unsigned int)v6;
}

// ==================== 0x1400ffeec: VmsOmpPortInMemoryPropertyStore ====================
__int64 __fastcall VmsOmpPortInMemoryPropertyStore(__int64 a1, void *a2, __int16 a3, __int64 a4, size_t a5, void *a6)
{
  void *v9; // r15
  char v10; // r14
  int v11; // esi
  int v12; // edx
  int v13; // r8d
  size_t Size; // [rsp+20h] [rbp-78h]
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+10h] BYREF
  __int16 v17; // [rsp+B0h] [rbp+18h]

  v17 = a3;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      32,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      33,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a4 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      34,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = a6;
  if ( a6 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      35,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v10 = a5;
  LODWORD(Size) = a5;
  v11 = VmsOmpInMemoryPropertyStore((PRTL_DYNAMIC_HASH_TABLE)(a1 + 10112), a2, Size, v9);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v11 < 0 )
    WPP_RECORDER_SF_q_guid_H_guid_Dqd(
      VmsIfrPortLog,
      v12,
      v13,
      36,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      a1,
      (__int64)a2,
      v17,
      a4,
      v10,
      (char)v9,
      v11);
  return (unsigned int)v11;
}

// ==================== 0x1401000a0: VmsOmpPortPropertiesRestoreConfig ====================
__int64 __fastcall VmsOmpPortPropertiesRestoreConfig(__int64 a1, int a2)
{
  void *v2; // rsi
  PVOID v4; // rdi
  ULONG v5; // r12d
  int v6; // edx
  void *Pool2; // r15
  int inited; // ebx
  int v9; // r9d
  int v10; // edx
  int v12; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF
  PVOID P; // [rsp+A8h] [rbp+48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+50h] BYREF

  v2 = nullptr;
  v14 = 0;
  DestinationString = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      28,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v15 = 0;
  v4 = nullptr;
  KeyHandle = nullptr;
  v5 = 0;
  Pool2 = (void *)ExAllocatePool2(64, 1280, 1666216790);
  if ( Pool2 == nullptr )
  {
    inited = -1073741670;
    v9 = 29;
LABEL_5:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, v6, 20, v9, (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids, 0, 154);
    goto LABEL_6;
  }
  v2 = (void *)ExAllocatePool2(64, 1024, 1666216790);
  if ( v2 == nullptr )
  {
    inited = -1073741670;
    v9 = 30;
    goto LABEL_5;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v14, Pool2, 1280);
  if ( inited >= 0 )
  {
    inited = VmsUtilInitUnicodeStringSafe(&DestinationString, v2, 1024);
    if ( inited >= 0 )
    {
      RtlUnicodeStringPrintf(
        &DestinationString,
        L"%wZ\\%wZ\\%wZ\\%wZ",
        &VmsOmSwitchesConfigKeyStr,
        *(_QWORD *)(a1 + 1240) + 72LL,
        a1 + 72,
        &VmsOmPropertiesKeyStr);
      if ( (int)VmsCsKeyOpenEx(0, &DestinationString, 983103, &KeyHandle) < 0 )
      {
        inited = 0;
        goto LABEL_9;
      }
      while ( 1 )
      {
        P = nullptr;
        v15 = 0;
        v12 = VmsCsKeyEnumerate(KeyHandle, v5);
        v4 = P;
        inited = v12;
        if ( v12 == -2147483622 )
        {
          inited = 0;
          goto LABEL_7;
        }
        if ( v12 < 0 )
          goto LABEL_6;
        RtlUnicodeStringPrintf(
          &v14,
          L"%wZ\\%wZ\\%wZ\\%wZ\\%wZ",
          &VmsOmSwitchesConfigKeyStr,
          *(_QWORD *)(a1 + 1240) + 72LL,
          a1 + 72,
          &VmsOmPropertiesKeyStr,
          P);
        inited = VmsCsKeyOpenEx(0, &v14, 983103, &v15);
        if ( inited != 0 )
          break;
        inited = VmsOmpPropertyRestoreConfig(a1, v15, v4);
        if ( inited != 0 )
          break;
        VmsCsKeyClose(v15);
        v15 = 0;
        ExFreePoolWithTag(v4, 0);
        ++v5;
      }
      if ( inited >= 0 )
        goto LABEL_7;
    }
  }
LABEL_6:
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_id(VmsIfrPortLog, v10, 20, 31, (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids, a1, inited);
LABEL_7:
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
LABEL_9:
  if ( v15 != 0 )
    VmsCsKeyClose(v15);
  if ( KeyHandle != nullptr )
    VmsCsKeyClose(KeyHandle);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  return (unsigned int)inited;
}

// ==================== 0x1401003b4: VmsOmpSetPortPropertyOnRestore ====================
__int64 __fastcall VmsOmpSetPortPropertyOnRestore(
        __int64 a1,
        void *a2,
        const void *a3,
        __int16 a4,
        void *a5,
        int a6,
        int a7)
{
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  size_t v18; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+20h] [rbp-78h]

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      21,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      22,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      23,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a5 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      24,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a6 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      25,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(a1 + 64) != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      26,
      (__int64)&WPP_9f8d3628e2733521a58cfcf2951a70f1_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 64) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v11 = 0;
  if ( a7 != 0 )
  {
    VmsCdPortPropertyAddOnRestore(a1, (__int64)a2, a4, a3, (__int64)a5, a6);
  }
  else
  {
    LODWORD(v18) = a6;
    v12 = VmsOmpPortInMemoryPropertyStore(a1, a2, a4, (__int64)a3, v18, a5);
    v11 = v12;
    if ( v12 < 0 )
      WPP_RECORDER_SF_q_guid__guid_HqDDd(
        v14,
        v13,
        v15,
        v16,
        v19,
        a1,
        (__int64)a2,
        (__int64)a3,
        a4,
        (char)a5,
        a6,
        0,
        v12);
  }
  return v11;
}

// ==================== 0x14010252c: VmsPortMapAssignIdUnsafe ====================
__int64 __fastcall VmsPortMapAssignIdUnsafe(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // edi
  unsigned int v6; // edx
  unsigned int v7; // r8d
  __int64 v8; // rdx

  v5 = VmsPortMappAssignIdUnsafe();
  if ( v5 < 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v4, 20, 20, (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids, a1, a2, v5);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 2048);
    v7 = v6 + 1;
    if ( v6 <= 0xFFFF )
    {
      while ( (unsigned __int16)(v7 >> 8) < 0x100u )
      {
        _mm_lfence();
        v8 = *(_QWORD *)(a1 + 8LL * (unsigned __int16)(v7 >> 8));
        if ( v8 == 0 || *(_QWORD *)(v8 + 8LL * (unsigned __int8)v7) == 0 )
          break;
        ++v7;
      }
    }
    *(_DWORD *)(a1 + 2048) = v7;
  }
  return (unsigned int)v5;
}

// ==================== 0x1401025e4: VmsPortMapDeInitialize ====================
__int64 __fastcall VmsPortMapDeInitialize(__int64 a1)
{
  unsigned __int16 i; // bx
  void *v3; // rcx
  __int64 result; // rax

  for ( i = 0; i < 0x100u; ++i )
  {
    v3 = *(void **)(a1 + 8LL * i);
    if ( v3 == nullptr )
      break;
    ExFreePoolWithTag(v3, 0);
    result = 256;
    *(_QWORD *)(a1 + 8LL * i) = 0;
  }
  return result;
}

// ==================== 0x140102648: VmsPortMapRevokeIdUnsafe ====================
__int64 __fastcall VmsPortMapRevokeIdUnsafe(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 1256) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      21,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(a2 + 1256) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return VmsPortMappRevokeIdUnsafe(a1, a2);
}

// ==================== 0x1401026bc: VmsPortMappAssignIdUnsafe ====================
__int64 __fastcall VmsPortMappAssignIdUnsafe(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rsi
  unsigned int v5; // ebp
  int v6; // edx
  unsigned __int16 v7; // di
  __int64 v8; // r15
  __int64 Pool2; // rax

  v2 = 0;
  v4 = a2;
  if ( *(_DWORD *)(a2 + 5920) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      10,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(v4 + 5920) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = *(_DWORD *)(a1 + 2048);
  if ( v5 >= 0xFFFF )
  {
    v2 = 0xC000009A;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 11, (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids, v5, 154);
LABEL_11:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrLog,
      v6,
      20,
      15,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      a1,
      v4,
      -1073741670);
    return v2;
  }
  v7 = (unsigned __int8)*(_DWORD *)(a1 + 2048);
  v8 = (unsigned __int16)(v5 >> 8);
  Pool2 = *(_QWORD *)(a1 + 8 * v8);
  if ( Pool2 == 0 )
  {
    if ( (unsigned __int8)*(_DWORD *)(a1 + 2048) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        12,
        (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    Pool2 = ExAllocatePool2(64, 2048, 1836086102);
    *(_QWORD *)(a1 + 8 * v8) = Pool2;
    if ( Pool2 == 0 )
    {
      v2 = 0xC000009A;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 13, (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids, 0, 154);
      goto LABEL_11;
    }
  }
  if ( *(_QWORD *)(Pool2 + 8LL * v7) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      14,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8 * v8) + 8LL * v7) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8 * v8) + 8LL * v7) = v4;
  *(_DWORD *)(v4 + 5920) = v5;
  return v2;
}

// ==================== 0x1401028a8: VmsPortMappRevokeIdUnsafe ====================
__int64 __fastcall VmsPortMappRevokeIdUnsafe(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v5; // rsi
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 5920);
  v5 = (unsigned __int16)(v2 >> 8);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 8 * v5) + 8LL * (unsigned __int8)v2) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      16,
      (__int64)&WPP_f48fc685d2ef3e5984d96b92253f2b20_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8 * v5) + 8LL * (unsigned __int8)v2) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  result = *(_QWORD *)(a1 + 8 * v5);
  *(_QWORD *)(result + 8LL * (unsigned __int8)v2) = 0;
  *(_DWORD *)(a2 + 5920) = 0;
  if ( v2 < *(_DWORD *)(a1 + 2048) )
    *(_DWORD *)(a1 + 2048) = v2;
  return result;
}

// ==================== 0x140104d40: VmsPktReportDroppedPDList ====================
char __fastcall VmsPktReportDroppedPDList(__int64 a1, _QWORD *a2, char a3, unsigned int a4, char a5)
{
  _QWORD *i; // rbx
  char result; // al

  if ( a2 != nullptr )
  {
    for ( i = a2; i != nullptr; i = (_QWORD *)*i )
      result = VmsPktReportDropWithReason(a1, 0, a3, a4, 1u, a5);
  }
  return result;
}

// ==================== 0x140112594: VmsPtNicPvtUpdateVportBasedVmqParameters ====================
void __fastcall VmsPtNicPvtUpdateVportBasedVmqParameters(__int64 *a1, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax

  if ( a1 != nullptr )
  {
    v4 = *a1;
    if ( v4 != 0 && (*((_BYTE *)a1 + 305) != 0 || *((_BYTE *)a1 + 1513) != 0) )
    {
      if ( *((_BYTE *)a1 + 306) != 0 )
      {
        if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v4, 0) != 0 )
        {
          v5 = 516096;
        }
        else
        {
          v6 = *((_DWORD *)a1 + 339);
          if ( a2 == 0 )
            v6 -= *((_DWORD *)a1 + 337);
          v5 = v6 - 1;
        }
        *((_DWORD *)a1 + 358) = v5;
      }
      else
      {
        if ( *((_BYTE *)a1 + 1513) != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            a2,
            19,
            295,
            (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
            (__int64)&NewIrql);
          if ( *((_BYTE *)a1 + 1513) != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        *((_BYTE *)a1 + 304) = 0;
        *((_BYTE *)a1 + 1496) = 0;
      }
    }
  }
}

// ==================== 0x1401148a0: VmsPtPvtProcessPortStateChange ====================
void __fastcall VmsPtPvtProcessPortStateChange(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // edx
  int v8; // [rsp+38h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v4 = *a1;
  LockState.Flags = 0;
  VmsOmObjectLockExclusive(v4, &LockState, 0);
  v5 = *(_QWORD *)(a2 + 8);
  if ( v5 != -1 && a1[195] != v5 )
  {
    v6 = NvIoQueueWorkItem(a1 + 565, 0);
    if ( v6 == 0 || v6 == -1073740682 )
    {
      ++*((_DWORD *)a1 + 1132);
    }
    else if ( v6 < 0 )
    {
      v8 = v6;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qqd(
        VmsIfrLog,
        v7,
        20,
        276,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (char)a1,
        a2,
        v8);
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56), &LockState);
}

// ==================== 0x140116774: VmsPtSwitchUpdateHostVNicLinkSpeed ====================
void __fastcall VmsPtSwitchUpdateHostVNicLinkSpeed(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 *v3; // rsi
  __int64 *i; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v1 = *(_QWORD *)(a1 + 4264);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 3312);
    if ( v2 != 0 )
    {
      v3 = (__int64 *)(a1 + 1416);
      for ( i = *(__int64 **)(a1 + 1416); i != v3; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 17) == 1 )
        {
          v5 = i[157];
          if ( v5 != 0 && *(_DWORD *)(v5 + 1872) == 1 && *(_DWORD *)(v5 + 68) == 1 )
          {
            VmsOmObjectLockExclusive(i[157], &LockState, 0);
            v6 = *(_QWORD *)(v5 + 3312);
            if ( *(_QWORD *)(v6 + 928) != *(_QWORD *)(v2 + 1544) && *(_DWORD *)(v6 + 32) == 1 )
              VmsMpNicLinkStateChanged(v5);
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v5 + 56), &LockState);
          }
        }
      }
    }
  }
}

// ==================== 0x14011a968: VmsPDIsPDSupported ====================
char __fastcall VmsPDIsPDSupported(__int64 a1, int *a2)
{
  char v2; // bl
  int *v3; // rdi
  int v4; // r8d
  unsigned __int8 v5; // al

  v2 = 0;
  v3 = a2;
  if ( *(_BYTE *)(a1 + 2444) == 0 )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(VmsIfrLog, (_DWORD)a2, 18, 67, (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids);
    v4 = 1;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 1514) == 0 )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(VmsIfrLog, (_DWORD)a2, 18, 68, (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids);
    v4 = 2;
    goto LABEL_12;
  }
  v5 = *(_BYTE *)(a1 + 505);
  if ( v5 >= 3u )
  {
    LODWORD(a2) = 3840;
    LOBYTE(a2) = (*(_DWORD *)(a1 + 536) & 0x80u) != 0 && (*(_DWORD *)(a1 + 536) & 0xF00) == 3840;
    goto LABEL_9;
  }
  if ( v5 >= 2u )
  {
    LODWORD(a2) = *(_DWORD *)(a1 + 536) >> 5;
    LOBYTE(a2) = (*(_DWORD *)(a1 + 536) & 0x20) != 0;
LABEL_9:
    if ( (_BYTE)a2 != 0 )
      return 1;
  }
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(VmsIfrLog, (_DWORD)a2, 18, 69, (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids);
  v4 = 3;
LABEL_12:
  if ( v3 != nullptr )
    *v3 = v4;
  return v2;
}

// ==================== 0x14011bf1c: VmsPDPvtGetNicSwitchVPortFromNicIndex ====================
__int64 __fastcall VmsPDPvtGetNicSwitchVPortFromNicIndex(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  bool v4; // zf
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 1872) == 2;
  v11 = 0;
  if ( !v4 || (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(a1, 0) == 0 )
    return a1 + 4072;
  v6 = VmsPtNicMuxReferenceMemberAdapterByIndex(a1, a2, 33, &v11);
  if ( v6 != 0 )
  {
    WPP_RECORDER_SF_qHd(VmsIfrLog, v7, v8, 11, (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids, a1, a2, v6);
  }
  else
  {
    v9 = v11;
    if ( v11 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v7,
        19,
        12,
        (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
        (__int64)&NewIrql);
      v9 = v11;
      if ( v11 == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v9 = v11;
      }
    }
    v2 = v9 + 2984;
    VmsOmNicDecrementControlCount(a1, a2, 33);
  }
  return v2;
}

// ==================== 0x14011f8e8: VmsIovActivateVPort ====================
__int64 __fastcall VmsIovActivateVPort(__int64 a1)
{
  int v2; // edx
  __int64 VmqExt; // rax
  int v4; // edx
  _DWORD *v5; // rbx
  _DWORD *v6; // rsi
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int MappedNicIndexByObjNic; // ebx
  int v11; // edx
  int PtNic; // eax
  __int64 v13; // rsi
  unsigned int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // eax
  struct _LOCK_STATE_EX LockState[2]; // [rsp+68h] [rbp-A0h] BYREF
  char v19; // [rsp+6Eh] [rbp-9Ah]
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v21[188]; // [rsp+78h] [rbp-90h] BYREF

  LockState[1].LockState = 0u;
  LockState[1].Flags = 0u;
  v19 = 0;
  v20 = 0;
  memset(v21, 0, sizeof(v21));
  LockState[0].OldIrql = 0u;
  LockState[0].LockState = 0u;
  VmsOmObjectLockShared(a1, &LockState[1].LockState, 0);
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v2,
      19,
      32,
      (__int64)&WPP_cc9f4c7d9e41301d0e035f56eda8abfc_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmqExt = VmsMpCommonGetVmqExt(a1);
  if ( VmqExt != 0 )
  {
    v5 = *(_DWORD **)(VmqExt + 16);
    if ( v5 != nullptr )
    {
      v6 = v5 + 13;
      if ( (v5[13] & 2) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrNicLog,
          v4,
          19,
          106,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          (__int64)&NewIrql);
        if ( (*v6 & 2) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( (*v6 & 0x10) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrNicLog,
          v4,
          19,
          107,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          (__int64)&NewIrql);
        if ( (*v6 & 0x10) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( v5[14] != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrNicLog,
          v4,
          19,
          108,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          (__int64)&NewIrql);
        if ( v5[14] != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( v5[15] == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrNicLog,
          v4,
          19,
          109,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          (__int64)&NewIrql);
        if ( v5[15] == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), (PLOCK_STATE_EX)&LockState[1].LockState);
  v8 = *(_DWORD *)(a1 + 4188);
  v21[1] |= 0x80000u;
  v21[0] = 49283712;
  v21[136] = 1;
  v21[3] = v8;
  if ( v8 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v7,
      19,
      110,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( v21[3] == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      if ( v21[3] == 0 )
      {
        MappedNicIndexByObjNic = -1073741811;
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(VmsIfrNicLog, v9, 20, 111, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 13);
LABEL_35:
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_id(
          VmsIfrNicLog,
          v11,
          20,
          114,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          a1,
          MappedNicIndexByObjNic);
        return (unsigned int)MappedNicIndexByObjNic;
      }
    }
  }
  PtNic = VmsOmNicGetPtNic(a1, &v20);
  v13 = v20;
  MappedNicIndexByObjNic = PtNic;
  if ( v20 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v11,
      19,
      112,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( MappedNicIndexByObjNic < 0 )
  {
    if ( v13 != 0 )
      goto LABEL_35;
LABEL_34:
    MappedNicIndexByObjNic = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, v11, 20, 113, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 13);
    goto LABEL_35;
  }
  if ( v13 == 0 )
    goto LABEL_34;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v13, 0) != 0 )
  {
    MappedNicIndexByObjNic = VmsTmGetMappedNicIndexByObjNic(a1, 2, LockState);
    if ( MappedNicIndexByObjNic != 0 )
      goto LABEL_35;
  }
  v14 = VmsNdkSetVPortNdkParams(a1, (unsigned int)v21, 0, v13, *(__int16 *)&LockState[0].OldIrql);
  MappedNicIndexByObjNic = NdisConvertNtStatusToNdisStatus(v14);
  if ( MappedNicIndexByObjNic != 0 )
    goto LABEL_35;
  MappedNicIndexByObjNic = VmsPtNicProcessPublicOid(
                             a1,
                             v13,
                             1,
                             66114,
                             *(unsigned __int16 *)&LockState[0].OldIrql,
                             *(_DWORD *)(a1 + 4188),
                             1,
                             16,
                             (__int64)v21,
                             752,
                             0);
  if ( MappedNicIndexByObjNic != 0 )
    goto LABEL_35;
  VmsPtNicMuxUpdateVPortInfoUlong(a1 + 4184, 1, 1);
  v15 = VmsMpCommonGetVmqExt(a1);
  if ( v15 != 0 )
    *(_DWORD *)(v15 + 24) = *(_DWORD *)(a1 + 4188);
  v16 = VmsNdkScheduleSendPnPEventWorkItem(a1);
  MappedNicIndexByObjNic = NdisConvertNtStatusToNdisStatus(v16);
  if ( MappedNicIndexByObjNic != 0 )
    goto LABEL_35;
  return (unsigned int)MappedNicIndexByObjNic;
}

// ==================== 0x140121590: VmsIovCreatePfVPort ====================
__int64 __fastcall VmsIovCreatePfVPort(__int64 a1, __int64 a2, char a3, char a4, int a5)
{
  __int64 v7; // rdi
  char v8; // bp
  unsigned int VPort; // ebx
  int v10; // edx
  __int64 v12; // rax
  int v13; // edx

  v7 = a2;
  v8 = a1;
  if ( *(_BYTE *)(a2 + 4072) != 0 )
  {
    if ( *(_DWORD *)(a2 + 4188) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        a2,
        19,
        79,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v7 + 4188) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    VPort = 0xC001001E;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, a2, 20, 80, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 30);
    goto LABEL_6;
  }
  v12 = *(_QWORD *)(a1 + 3312);
  if ( v12 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      81,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    VPort = 0xC000000D;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, v13, 20, 82, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 13);
LABEL_6:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qqqDDd(
      VmsIfrNicLog,
      v10,
      20,
      85,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      v8,
      v7,
      a3,
      a4,
      a5,
      VPort);
    return VPort;
  }
  if ( *(_BYTE *)(v12 + 305) == 0 && *(_BYTE *)(v12 + 1513) == 0 )
  {
    VPort = 0xC00000BB;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, a2, 20, 83, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 187);
    goto LABEL_6;
  }
  VPort = VmsIovPvtIssueOidToCreateVPort(a1, a2, a3, a4, a5, 0xFFFF, 1);
  if ( VPort != 0 )
    goto LABEL_6;
  if ( *(_DWORD *)(v7 + 4188) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      VPort + 19,
      84,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(v7 + 4188) == VPort )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return VPort;
}

// ==================== 0x140121e2c: VmsIovDeleteVPort ====================
__int64 __fastcall VmsIovDeleteVPort(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v4; // ebx
  char v5; // r12
  _QWORD *v6; // rbx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // r14
  int v10; // edx
  __int64 VmqExt; // rax
  int v12; // edx
  __int64 v13; // rbx
  char v14; // r15
  unsigned int v15; // ebx
  int v16; // edx
  int v17; // edx
  struct _NDIS_RW_LOCK_EX *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  _WORD v25[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+64h] [rbp-5h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1h] BYREF
  __int64 v28; // [rsp+70h] [rbp+7h]
  __int64 v29; // [rsp+78h] [rbp+Fh] BYREF
  int v30; // [rsp+80h] [rbp+17h]

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v2 = a2;
  v29 = 0;
  v30 = 0;
  v4 = 0;
  v25[0] = 0;
  v5 = 0;
  if ( a1 == 0 || a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      115,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( a1 == 0 || v2 == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      if ( a1 == 0 || v2 == 0 )
      {
        v4 = 0xC000000D;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_qqd(
          VmsIfrNicLog,
          a2,
          20,
          116,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          a1,
          v2,
          -1073741811);
        goto LABEL_64;
      }
    }
  }
  if ( *(_BYTE *)(a1 + 4072) != 0 )
  {
    if ( *(_DWORD *)(a1 + 1872) == 1 )
    {
      if ( *(_DWORD *)(a1 + 4764) == 3 )
        VmsNdkSendPnPEvent(a1, 14);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 4872));
      ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 4872));
    }
    *(_DWORD *)(a1 + 4764) = 0;
    v6 = (_QWORD *)(a1 + 4824);
    *(_DWORD *)(a1 + 4860) = 0;
    *(_OWORD *)(a1 + 4768) = 0;
    *(_OWORD *)(a1 + 4784) = 0;
    *(_OWORD *)(a1 + 4800) = 0;
    *(_QWORD *)(a1 + 4816) = 0;
    if ( (_QWORD *)*v6 != v6 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        117,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        (__int64)&NewIrql);
      if ( (_QWORD *)*v6 != v6 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *(_BYTE *)(a1 + 4072) == 1 && *(_QWORD *)(a1 + 4824) != a1 + 4824 )
    {
      v4 = 0xC000000D;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(VmsIfrNicLog, a2, 20, 118, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 13);
LABEL_64:
      WPP_RECORDER_SF_qqLd(
        VmsIfrNicLog,
        v7,
        v8,
        130,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        a1,
        v2,
        0,
        v4);
      return v4;
    }
    v9 = *(_QWORD *)(v2 + 3312);
    v28 = v9;
    if ( v9 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        a2,
        19,
        119,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v4 = 0xC000000D;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(VmsIfrNicLog, v10, 20, 120, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 13);
      goto LABEL_64;
    }
    if ( *(_BYTE *)(v9 + 305) == 0 && *(_BYTE *)(v9 + 1513) == 0 )
    {
      v4 = 0xC000000D;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(VmsIfrNicLog, a2, 20, 121, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 13);
      goto LABEL_64;
    }
    VmsOmObjectLockShared(a1, &LockState, 0);
    VmqExt = VmsMpCommonGetVmqExt(a1);
    if ( VmqExt != 0 )
    {
      v13 = *(_QWORD *)(VmqExt + 16);
      if ( v13 != 0 )
      {
        if ( *(_DWORD *)(v13 + 196) != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v12,
            19,
            122,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          if ( *(_DWORD *)(v13 + 196) != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *(_DWORD *)(v13 + 56) != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v12,
            19,
            123,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          if ( *(_DWORD *)(v13 + 56) != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *(_DWORD *)(v13 + 60) == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v12,
            19,
            124,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          if ( *(_DWORD *)(v13 + 60) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( (*(_DWORD *)(v13 + 52) & 2) == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v12,
            19,
            125,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          if ( (*(_DWORD *)(v13 + 52) & 2) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *(_QWORD *)(v13 + 40) != a1 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v12,
            19,
            126,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          if ( *(_QWORD *)(v13 + 40) != a1 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *(_QWORD *)(v13 + 32) != v2 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v12,
            19,
            127,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          if ( *(_QWORD *)(v13 + 32) != v2 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    v30 = *(_DWORD *)(a1 + 4188);
    v29 = 786816;
    v14 = VmsPtCheckIsEmbeddedTeamingEnabled(v2, 0);
    v27 = *(_QWORD *)(v9 + 3392);
    if ( v14 != 0 )
    {
      v15 = 0;
      while ( (unsigned int)VmsTmGetMappedNicIndexByObjNic(a1, 3, v25) != 0
           || (unsigned int)VmsPtNicMuxReferenceMemberAdapterByIndex(v2, v25[0], 22, &v27) != 0 )
      {
        NdisMSleep(0x2710u);
        if ( v15 >= 0x3E8 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v16,
            19,
            128,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        ++v15;
      }
      v9 = v28;
      v5 = 1;
    }
    v4 = VmsPtNicProcessPublicOid(a1, v2, 1, 66116, v25[0], *(_DWORD *)(a1 + 4188), 1, 0, (__int64)&v29, 12, 0);
    LOBYTE(v17) = 4;
    WPP_RECORDER_SF_ld(
      VmsVrssIfrLog,
      v17,
      3,
      129,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      *(_DWORD *)(a1 + 4188),
      v4);
    if ( v4 != 0 )
    {
      if ( v14 != 0 )
        VmsTmUpdateStubAllocationMaskByObjNic(a1, 3);
      v4 = VmsCriticalOidFailureHandler(0x10244u);
    }
    else
    {
      if ( v14 != 0 )
        VmsTmUpdateStubAllocationMaskByObjNic(a1, 3);
      VmsOmObjectLockExclusive(a1, &LockState, 0);
      v18 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
      *(_BYTE *)(a1 + 4072) = 0;
      *(_DWORD *)(a1 + 4188) = 0;
      NdisReleaseRWLock(v18, &LockState);
      v19 = *(unsigned int *)(a1 + 4720);
      v20 = v27;
      *(_DWORD *)(a1 + 4180) = 0;
      *(_QWORD *)(a1 + 4168) = 0;
      *(_BYTE *)(a1 + 4179) = 0;
      v21 = VmsPtCalculateChangeInNumQueuePairs(v20, v19);
      VmsPtAdjustNumQueuePairsInUse(v27, (unsigned int)-v21);
      LOBYTE(v22) = 3;
      VmsOmpObjectDereference(a1, v22);
      LOBYTE(v23) = 4;
      VmsOmpObjectDereference(v2, v23);
      if ( v14 != 0 )
        VmsOmNicDecrementControlCount(*(_QWORD *)v9, v25[0], 20);
    }
    if ( v5 != 0 )
      VmsOmNicDecrementControlCount(v2, v25[0], 22);
    if ( v4 != 0 )
      goto LABEL_64;
  }
  return v4;
}

// ==================== 0x1401224c8: VmsIovFilterExistsOnVPort ====================
char __fastcall VmsIovFilterExistsOnVPort(__int64 a1)
{
  __int64 VmqExt; // rax
  int v2; // r9d
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rdx

  VmqExt = VmsMpCommonGetVmqExt(a1);
  if ( VmqExt != 0 && *(_DWORD *)(VmqExt + 32) != v2 )
  {
    v3 = (_QWORD *)(VmqExt + 40);
    v4 = *(_QWORD **)(VmqExt + 40);
    if ( v4 != v3 )
    {
      while ( 1 )
      {
        v5 = v4;
        if ( v4 == v3 )
          break;
        v4 = (_QWORD *)*v4;
        if ( *((_DWORD *)v5 + 9) == v2 )
        {
          LOBYTE(v2) = 1;
          return v2;
        }
      }
    }
  }
  return v2;
}

// ==================== 0x140122b70: VmsIovGetNicFromVPortId ====================
__int64 __fastcall VmsIovGetNicFromVPortId(int a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rdx
  __int64 result; // rax

  v2 = (_QWORD *)(a2 + 1416);
  for ( i = *(_QWORD **)(a2 + 1416); i != v2; i = (_QWORD *)*i )
  {
    result = i[157];
    if ( result != 0
      && *(_DWORD *)(result + 1880) == 1
      && *(_BYTE *)(result + 4072) == 1
      && *(_DWORD *)(result + 4188) == a1 )
    {
      return result;
    }
  }
  return 0;
}

// ==================== 0x140122e10: VmsIovIsIovSupported ====================
void __fastcall VmsIovIsIovSupported(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        char *a8)
{
  char v9; // cl
  int v10; // eax
  int v11; // eax

  *a4 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  if ( a2 == 0 || a3 == 0 )
    return;
  v9 = 1;
  if ( (*(_BYTE *)(a2 + 8) & 3) == 3 && (*(_DWORD *)(a3 + 532) != 0 || byte_140201244 != 0) )
    *a4 = 1;
  if ( a1 != 0 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x40) != 0 && *(_DWORD *)(a1 + 40) != 0 )
      *a5 = 1;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      *a7 = 1;
LABEL_15:
      *a6 = 1;
      goto LABEL_16;
    }
  }
  v10 = *(_DWORD *)(a3 + 540);
  if ( v10 != 0 && (unsigned int)(v10 - 1) >= *(_DWORD *)(a3 + 532) )
    goto LABEL_15;
LABEL_16:
  if ( *a4 != 0 || *a5 != 0 )
  {
    if ( g_VmsSkuInfo != 0
      || a1 == 0
      || *(_BYTE *)(a1 + 1) < 3u
      || ((v11 = *(_DWORD *)(a1 + 32)) & 0x80u) == 0
      || (v11 & 0x100) == 0 )
    {
      v9 = 0;
    }
    *a8 = v9;
    if ( *a5 != 0 && *a6 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        10,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        (__int64)&NewIrql);
      if ( *a5 != 0 && *a6 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
}

// ==================== 0x140122f4c: VmsIovMoveFiltersToDefaultVPort ====================
__int64 __fastcall VmsIovMoveFiltersToDefaultVPort(__int64 a1)
{
  unsigned int MappedNicIndexByObjNic; // esi
  __int64 v3; // r14
  __int64 *v4; // rax
  __int64 *v5; // r15
  const KIRQL *v6; // rdx
  __int64 *v7; // rdi
  _DWORD *v8; // r12
  __int64 v9; // rcx
  int v10; // eax
  char v11; // r13
  int v12; // r8d
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 **v15; // rax
  __int64 v16; // rcx
  unsigned __int16 v18; // [rsp+68h] [rbp+7h] BYREF
  __int128 v19; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+1Fh]

  MappedNicIndexByObjNic = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 3312LL);
  v20 = 0;
  v4 = (__int64 *)(a1 + 200);
  v5 = *(__int64 **)(a1 + 200);
  v19 = 0;
  v18 = 0;
  while ( 1 )
  {
    v6 = &NewIrql;
    if ( v5 == v4 )
      break;
    v7 = v5;
    if ( *((_DWORD *)v5 + 12) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (unsigned int)&NewIrql,
        19,
        92,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        (__int64)&NewIrql);
      if ( *((_DWORD *)v5 + 12) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v8 = (_DWORD *)v5 + 13;
    if ( *((_DWORD *)v5 + 13) != *(_DWORD *)(a1 + 60) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (unsigned int)&NewIrql,
        19,
        93,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        (__int64)&NewIrql);
      if ( *v8 != *(_DWORD *)(a1 + 60) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v5 = (__int64 *)*v5;
    v9 = *(_QWORD *)(a1 + 32);
    LODWORD(v19) = 1573248;
    *(_QWORD *)((char *)&v19 + 4) = *((unsigned int *)v7 + 11);
    v10 = *v8;
    v20 = 0;
    HIDWORD(v19) = v10;
    v11 = VmsPtCheckIsEmbeddedTeamingEnabled(v9, 0);
    if ( v11 != 0 )
    {
      MappedNicIndexByObjNic = VmsTmGetMappedNicIndexByObjNic(*(_QWORD *)(a1 + 40), 2, &v18);
      if ( MappedNicIndexByObjNic != 0 )
        goto LABEL_25;
    }
    MappedNicIndexByObjNic = VmsPtNicProcessPublicOid(
                               *(_QWORD *)(a1 + 40),
                               *(_QWORD *)(a1 + 32),
                               1,
                               66096,
                               v18,
                               0,
                               0,
                               0,
                               (__int64)&v19,
                               24,
                               0);
    VmsEtwTraceFilterOperation(
      *v8,
      0,
      66096,
      MappedNicIndexByObjNic,
      *((_DWORD *)v7 + 11),
      *(_BYTE *)(v3 + 306),
      v11,
      v18,
      0,
      0);
    WPP_RECORDER_SF_qD_MAC_dDd(
      *((unsigned __int16 *)v7 + 18),
      (_DWORD)v7 + 38,
      v12,
      94,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      v7[8],
      *v8,
      (__int64)v7 + 38,
      *((_WORD *)v7 + 18),
      *((_DWORD *)v7 + 11),
      MappedNicIndexByObjNic);
    if ( MappedNicIndexByObjNic != 0 )
      MappedNicIndexByObjNic = VmsCriticalOidFailureHandler(0x10230u);
    *v8 = 0;
    v13 = *v7;
    if ( *(__int64 **)(*v7 + 8) != v7
      || (__int64 *)*(v14 = (_QWORD *)v7[1]) != v7
      || (*v14 = v13,
          *(_QWORD *)(v13 + 8) = v14,
          v15 = (__int64 **)(v3 + 1400),
          *(_QWORD *)((v16 = *(_QWORD *)(v3 + 1400)) + 8) != v3 + 1400) )
    {
      __fastfail(3u);
    }
    *v7 = v16;
    v7[1] = (__int64)v15;
    *(_QWORD *)(v16 + 8) = v7;
    *v15 = v7;
    --*(_DWORD *)(a1 + 196);
    ++*(_DWORD *)(v3 + 1396);
    if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 )
      --*(_DWORD *)(v3 + 1444);
    else
      --*(_DWORD *)(v3 + 1448);
    v4 = (__int64 *)(a1 + 200);
  }
  if ( *(_DWORD *)(a1 + 196) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&NewIrql,
      19,
      95,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 196) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( MappedNicIndexByObjNic != 0 )
  {
LABEL_25:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      (_DWORD)v6,
      20,
      96,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      a1,
      MappedNicIndexByObjNic);
  }
  return MappedNicIndexByObjNic;
}

// ==================== 0x140123284: VmsIovMoveFiltersToVPort ====================
__int64 __fastcall VmsIovMoveFiltersToVPort(__int64 a1, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 VmqExt; // rax
  unsigned int MappedNicIndexByObjNic; // esi
  const KIRQL *v8; // rdx
  __int64 v9; // rdi
  char v10; // r13
  int v11; // edx
  _QWORD *v13; // r15
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  int v16; // eax
  char v17; // r12
  __int64 v18; // r12
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, __int64); // rax
  int v27; // eax
  PDEVICE_OBJECT v28; // rcx
  int v29; // r9d
  unsigned __int16 v31; // [rsp+6Ch] [rbp+Bh] BYREF
  _QWORD *v32; // [rsp+70h] [rbp+Fh]
  __int128 v33; // [rsp+78h] [rbp+17h] BYREF
  __int64 v34; // [rsp+88h] [rbp+27h]

  v34 = 0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 40);
  v33 = 0;
  v5 = *(_QWORD *)(v3 + 3312);
  VmqExt = VmsMpCommonGetVmqExt(v4);
  MappedNicIndexByObjNic = 0;
  v8 = &NewIrql;
  v9 = VmqExt;
  v10 = 0;
  v31 = 0;
  if ( *(_DWORD *)(a1 + 196) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&NewIrql,
      19,
      97,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 196) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v8 = &NewIrql;
  }
  if ( v9 != 0 )
  {
    v34 = 0;
    v33 = 0;
    v13 = *(_QWORD **)(v9 + 40);
    v32 = (_QWORD *)(v9 + 40);
    if ( v13 == (_QWORD *)(v9 + 40) )
      return MappedNicIndexByObjNic;
    while ( 1 )
    {
      v14 = v13 - 2;
      if ( *((_DWORD *)v13 + 8) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (unsigned int)&NewIrql,
          19,
          99,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          (__int64)&NewIrql);
        if ( *((_DWORD *)v14 + 12) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *((_DWORD *)v14 + 13) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)v8,
          19,
          100,
          (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
          (__int64)&NewIrql);
        if ( *((_DWORD *)v14 + 13) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v13 = (_QWORD *)*v13;
      v15 = *(_QWORD *)(a1 + 32);
      LODWORD(v33) = 1573248;
      v16 = *((_DWORD *)v14 + 11);
      *((_QWORD *)&v33 + 1) = 0;
      DWORD1(v33) = v16;
      HIDWORD(v34) = *(_DWORD *)(a1 + 60);
      LODWORD(v34) = 0;
      v17 = VmsPtCheckIsEmbeddedTeamingEnabled(v15, 0);
      if ( v17 != 0 )
      {
        MappedNicIndexByObjNic = VmsTmGetMappedNicIndexByObjNic(*(_QWORD *)(a1 + 40), 2, &v31);
        if ( MappedNicIndexByObjNic != 0 )
          goto LABEL_7;
      }
      MappedNicIndexByObjNic = VmsPtNicProcessPublicOid(
                                 *(_QWORD *)(a1 + 40),
                                 *(_QWORD *)(a1 + 32),
                                 1,
                                 66096,
                                 v31,
                                 0,
                                 0,
                                 0,
                                 (__int64)&v33,
                                 24,
                                 0);
      VmsEtwTraceFilterOperation(
        0,
        *(_DWORD *)(a1 + 60),
        66096,
        MappedNicIndexByObjNic,
        *((_DWORD *)v14 + 11),
        *(_BYTE *)(v5 + 306),
        v17,
        v31,
        0,
        0);
      v18 = (__int64)v14 + 38;
      WPP_RECORDER_SF_qD_MAC_dDd(
        *((unsigned __int16 *)v14 + 18),
        v19,
        v20,
        101,
        (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
        v14[8],
        *(_DWORD *)(a1 + 60),
        (__int64)v14 + 38,
        *((_WORD *)v14 + 18),
        *((_DWORD *)v14 + 11),
        MappedNicIndexByObjNic);
      if ( MappedNicIndexByObjNic != 0 )
      {
        if ( a2 != 0 )
          goto LABEL_7;
        VmsCriticalOidFailureHandler(0x10230u);
      }
      *((_DWORD *)v14 + 13) = *(_DWORD *)(a1 + 60);
      v21 = *v14;
      if ( *(_QWORD **)(*v14 + 8LL) != v14
        || (_QWORD *)*(v22 = (_QWORD *)v14[1]) != v14
        || (*v22 = v21,
            *(_QWORD *)(v21 + 8) = v22,
            v23 = (_QWORD *)(a1 + 200),
            *(_QWORD *)((v24 = *(_QWORD *)(a1 + 200)) + 8) != a1 + 200) )
      {
        __fastfail(3u);
      }
      *v14 = v24;
      v14[1] = v23;
      *(_QWORD *)(v24 + 8) = v14;
      *v23 = v14;
      ++*(_DWORD *)(a1 + 196);
      --*(_DWORD *)(v5 + 1396);
      if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 )
        ++*(_DWORD *)(v5 + 1444);
      else
        ++*(_DWORD *)(v5 + 1448);
      v25 = *(_QWORD *)(a1 + 40);
      MappedNicIndexByObjNic = 0;
      if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(*(_QWORD *)(a1 + 32), 0) != 0 )
      {
        v26 = *(__int64 (__fastcall **)(__int64, __int64))(v25 + 3216);
        if ( v26 != nullptr )
        {
          v27 = v26(v25, v18);
          v10 = v27;
          if ( v27 >= 0 )
          {
            v28 = WPP_GLOBAL_Control;
            if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
              || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            {
              v29 = 103;
              goto LABEL_40;
            }
          }
          else
          {
            v28 = WPP_GLOBAL_Control;
            if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
              || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            {
              v29 = 102;
LABEL_40:
              WPP_RECORDER_SF__MAC_d(
                v28->DeviceExtension,
                0,
                2,
                v29,
                (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
                v18,
                v10);
            }
          }
        }
        else
        {
          v28 = WPP_GLOBAL_Control;
          if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
            || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          {
            v29 = 104;
            goto LABEL_40;
          }
        }
      }
      if ( v13 == v32 )
        return MappedNicIndexByObjNic;
      v8 = &NewIrql;
    }
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (unsigned int)&NewIrql,
    19,
    98,
    (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  MappedNicIndexByObjNic = 0xC0000184;
LABEL_7:
  LOBYTE(v11) = 2;
  WPP_RECORDER_SF_id(
    VmsIfrLog,
    v11,
    20,
    105,
    (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
    a1,
    MappedNicIndexByObjNic);
  if ( a2 != 0 )
    VmsIovUpdateVfMacFilters(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 1984LL));
  return MappedNicIndexByObjNic;
}

// ==================== 0x1401236ec: VmsIovPvtIssueOidToCreateVPort ====================
__int64 __fastcall VmsIovPvtIssueOidToCreateVPort(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        __int16 a6,
        unsigned int a7)
{
  int v10; // r15d
  __int64 v11; // rdi
  const KIRQL *v12; // rdx
  __int64 v13; // rsi
  unsigned int MappedNicIndexByObjNic; // edi
  unsigned __int16 v15; // ax
  int v16; // r8d
  char v17; // r15
  unsigned int v18; // eax
  int v19; // edx
  __int128 v20; // xmm0
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // eax
  _OWORD *v29; // rcx
  _OWORD *v30; // rax
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  bool v38; // zf
  __int128 v39; // xmm0
  unsigned int v40; // eax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  int v44; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v45[2]; // [rsp+70h] [rbp-90h] BYREF
  bool v46; // [rsp+74h] [rbp-8Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+7Ch] [rbp-84h]
  struct _LOCK_STATE_EX v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h] BYREF
  _WORD v51[376]; // [rsp+90h] [rbp-70h] BYREF

  v48 = a4;
  v10 = a4;
  memset(v51, 0, sizeof(v51));
  v11 = *(_QWORD *)(a2 + 1984);
  v12 = &NewIrql;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v13 = 0;
  LockState.Flags = 0;
  v49.OldIrql = 0u;
  v49.LockState = 0u;
  v49.Flags = 0;
  v45[0] = 0;
  v46 = a6 != -1;
  v50 = 0;
  if ( v11 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&NewIrql,
      19,
      86,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_BYTE *)(a2 + 4072) != 0 )
  {
    MappedNicIndexByObjNic = 0xC001001E;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, (_DWORD)v12, 20, 87, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, 30);
    goto LABEL_22;
  }
  *(_DWORD *)v51 = 49021568;
  *(_DWORD *)&v51[2] = v10;
  *(_QWORD *)&v51[4] = 0;
  v15 = *(_WORD *)(v11 + 72);
  if ( v15 >= 0x200u )
  {
    v15 = 512;
    v51[8] = 512;
  }
  else
  {
    v51[8] = *(_WORD *)(v11 + 72);
  }
  memmove(&v51[9], *(const void **)(v11 + 80), v15);
  v51[266] = a6;
  *(_QWORD *)&v51[268] = __PAIR64__(a7, a5);
  v17 = VmsPtCheckIsEmbeddedTeamingEnabled(a1, 0);
  if ( v17 == 0 || (MappedNicIndexByObjNic = VmsTmGetMappedNicIndexByObjNic(a2, 1, v45)) == 0 )
  {
    LOBYTE(v16) = v46;
    v18 = VmsNdkSetVPortNdkParams(a2, (unsigned int)v51, v16, a1, v45[0]);
    MappedNicIndexByObjNic = NdisConvertNtStatusToNdisStatus(v18);
    if ( MappedNicIndexByObjNic == 0 )
    {
      if ( a6 == -1 )
      {
        if ( a3 == nullptr )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v19,
            MappedNicIndexByObjNic + 19,
            MappedNicIndexByObjNic + 88,
            (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v20 = *a3;
        *(_DWORD *)&v51[272] = 2;
        *(__int128 *)&v51[276] = v20;
      }
      else
      {
        *(_DWORD *)&v51[272] = 1;
      }
      MappedNicIndexByObjNic = VmsPtNicAcquireMemberAdapter(a1, v45[0], 21, &v50);
      if ( MappedNicIndexByObjNic == 0 )
      {
        MappedNicIndexByObjNic = VmsPtNicProcessPublicOid(a2, a1, 12, 66113, v45[0], 0, 0, 0, (__int64)v51, 752, 752);
        if ( MappedNicIndexByObjNic == 0 )
        {
          if ( v17 != 0 )
            VmsTmUpdateStubAllocationMaskByObjNic(a2, 1);
          VmsOmObjectLockShared(a2, &LockState, 0);
          LOBYTE(v23) = 3;
          VmsOmpObjectReference(a2, v23);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState);
          VmsOmObjectLockShared(a1, &v49, 0);
          LOBYTE(v24) = 4;
          VmsOmpObjectReference(a1, v24);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v49);
          if ( v17 != 0 )
            VmsOmNicIncrementControlCount(a1, v45[0], 20);
          if ( *(_DWORD *)&v51[6] == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrNicLog,
              v25,
              19,
              89,
              (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
              (__int64)&NewIrql);
            if ( *(_DWORD *)&v51[6] == 0 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          VmsOmObjectLockExclusive(a2, &LockState, 0);
          v26 = *(_DWORD *)&v51[6];
          *(_WORD *)(a2 + 4176) = v45[0];
          *(_BYTE *)(a2 + 4178) = v46;
          *(_BYTE *)(a2 + 4072) = 1;
          *(_QWORD *)(a2 + 4168) = a1;
          if ( *(_DWORD *)(a2 + 4180) == 0 )
            *(_DWORD *)(a2 + 4180) = v26;
          v27 = 4;
          *(_DWORD *)(a2 + 4184) = *(_DWORD *)v51;
          v28 = *(_DWORD *)&v51[4];
          *(_DWORD *)(a2 + 4188) = v26;
          v29 = (_OWORD *)(a2 + 4200);
          *(_DWORD *)(a2 + 4196) = v28;
          *(_DWORD *)(a2 + 4192) = 0;
          v30 = &v51[8];
          do
          {
            v31 = v30[1];
            *v29 = *v30;
            v32 = v30[2];
            v29[1] = v31;
            v33 = v30[3];
            v29[2] = v32;
            v34 = v30[4];
            v29[3] = v33;
            v35 = v30[5];
            v29[4] = v34;
            v36 = v30[6];
            v29[5] = v35;
            v37 = v30[7];
            v30 += 8;
            v29[6] = v36;
            v29 += 8;
            *(v29 - 1) = v37;
            --v27;
          }
          while ( v27 != 0 );
          v38 = *(_DWORD *)(a2 + 1872) == 1;
          v39 = *(_OWORD *)&v51[276];
          *(_DWORD *)v29 = *(_DWORD *)v30;
          *(_WORD *)(a2 + 4716) = v51[266];
          *(_QWORD *)(a2 + 4720) = *(_QWORD *)&v51[268];
          *(_DWORD *)(a2 + 4728) = *(_DWORD *)&v51[272];
          *(_DWORD *)(a2 + 4752) = *(_DWORD *)&v51[284];
          *(__int128 *)(a2 + 4736) = v39;
          *(_DWORD *)(a2 + 4756) = 0;
          if ( v38 )
            ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a2 + 4872));
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState);
          v13 = v50;
          v40 = VmsPtCalculateChangeInNumQueuePairs(v50, *(unsigned int *)(a2 + 4720));
          VmsPtAdjustNumQueuePairsInUse(v13, v40);
          if ( LOBYTE(v51[288]) == 1 )
          {
            LOBYTE(v10) = v48;
            if ( LOBYTE(v51[340]) != 0 )
            {
              v41 = *(_OWORD *)&v51[352];
              *(_OWORD *)(a2 + 4768) = *(_OWORD *)&v51[344];
              *(_DWORD *)(a2 + 4764) = 3;
              v42 = *(_OWORD *)&v51[360];
              *(_OWORD *)(a2 + 4784) = v41;
              *(_QWORD *)&v41 = *(_QWORD *)&v51[368];
              *(_OWORD *)(a2 + 4800) = v42;
              *(_QWORD *)(a2 + 4816) = v41;
            }
            else
            {
              *(_DWORD *)(a2 + 4764) = 0;
              *(_OWORD *)(a2 + 4768) = 0;
              *(_OWORD *)(a2 + 4784) = 0;
              *(_OWORD *)(a2 + 4800) = 0;
              *(_QWORD *)(a2 + 4816) = 0;
            }
            goto LABEL_22;
          }
          goto LABEL_21;
        }
        if ( v17 != 0 )
          VmsTmUpdateStubAllocationMaskByObjNic(a2, 1);
      }
      v13 = v50;
    }
  }
LABEL_21:
  LOBYTE(v10) = v48;
LABEL_22:
  VmsPtNicReleaseMemberAdapter(a1, 21, v13);
  if ( MappedNicIndexByObjNic != 0 )
  {
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_qqqDDdLd(v22, v21, 20, 90, v44, a1, a2, (char)a3, v10, a5, a6, a7, MappedNicIndexByObjNic);
  }
  else
  {
    LOBYTE(v21) = 4;
    WPP_RECORDER_SF_qqqDDdLd(v22, v21, 18, 91, v44, a1, a2, (char)a3, v10, a5, a6, a7, 0);
  }
  return MappedNicIndexByObjNic;
}

// ==================== 0x14012c3c0: Feature_VmsFixVPortNameOverflow__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_VmsFixVPortNameOverflow__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_VmsFixVPortNameOverflow__private_featureState & 0x10) != 0 )
    return Feature_VmsFixVPortNameOverflow__private_featureState & 1;
  else
    return Feature_VmsFixVPortNameOverflow__private_IsEnabledFallback(
             (unsigned int)Feature_VmsFixVPortNameOverflow__private_featureState,
             3);
}

// ==================== 0x14012c3f8: Feature_VmsFixVPortNameOverflow__private_IsEnabledFallback ====================
__int64 __fastcall Feature_VmsFixVPortNameOverflow__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_VmsFixVPortNameOverflow__private_descriptor);
}

// ==================== 0x14012d774: VmsPtNicMUXScheduleUpdateVNicsLinkSpeedHelper ====================
__int64 __fastcall VmsPtNicMUXScheduleUpdateVNicsLinkSpeedHelper(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      100,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(a1 + 1872) != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      101,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1872) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v3 = *(_QWORD *)(a1 + 3312);
  *(_BYTE *)(v3 + 4392) = 1;
  VmsOmNicIncrementControlCount(a1, 0, 52);
  if ( (unsigned int)NvIoQueueWorkItem(v3 + 4384, 0) != 0 )
    VmsOmNicDecrementControlCount(a1, 0, 52);
  *(_BYTE *)(v3 + 4408) = 1;
  VmsOmNicIncrementControlCount(a1, 0, 49);
  result = NvIoQueueWorkItem(v3 + 4400, 0);
  if ( (_DWORD)result != 0 )
    return VmsOmNicDecrementControlCount(a1, 0, 49);
  return result;
}

// ==================== 0x14012d890: VmsPtNicMUXUpdateHostVNicLinkSpeedWorkItem ====================
__int64 __fastcall VmsPtNicMUXUpdateHostVNicLinkSpeedWorkItem(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  char v5; // bl
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( v2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      97,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(v2, &LockState, 0);
  v5 = *((_BYTE *)a2 + 4392);
  *((_BYTE *)a2 + 4392) = 0;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
  while ( v5 != 0 )
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    if ( *(_DWORD *)(v2 + 1880) == 1 )
      VmsPtSwitchUpdateHostVNicLinkSpeed(*(_QWORD *)(v2 + 1888));
    VmsOmObjectLockExclusive(v2, &LockState, 0);
    v5 = *((_BYTE *)a2 + 4392);
    *((_BYTE *)a2 + 4392) = 0;
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  }
  ExecMonitorOperationContextInfoUpdate(
    a1,
    8,
    1,
    (v2 + 72) & -(__int64)(v2 != 0),
    2,
    (v2 + 616) & -(__int64)(v2 != 0),
    0,
    0);
  return VmsOmNicDecrementControlCount(v2, 0, 52);
}

// ==================== 0x1401319cc: VmsPtPvtNicMuxSwitchNicOidToExternalPort ====================
bool __fastcall VmsPtPvtNicMuxSwitchNicOidToExternalPort(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 PortById; // rax
  int v5; // edx
  __int64 v6; // rcx

  v3 = 0;
  PortById = VmsPortMapGetPortById(a1 + 6496, *(_DWORD *)(a2 + 16));
  if ( PortById != 0 )
  {
    v6 = *(_QWORD *)(PortById + 1256);
    if ( v6 != 0 )
    {
      return *(_DWORD *)(v6 + 1872) == 2;
    }
    else if ( *(_DWORD *)(a1 + 68) != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v5,
        19,
        106,
        (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(a1 + 68) != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      105,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return v3;
}

// ==================== 0x1401330f8: VmsPtIpsecPortCapEnable ====================
void __fastcall VmsPtIpsecPortCapEnable(__int64 a1, int a2)
{
  struct _NDIS_RW_LOCK_EX *v3; // rcx
  __int64 v4; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( *(_DWORD *)(a1 + 6308) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      a2,
      19,
      10,
      (__int64)&WPP_0adb1b5a467230db40693b242c95a09b_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 6308) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 1240) + 8616LL) != 0 )
  {
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    v3 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
    *(_BYTE *)(a1 + 9104) = 1;
    NdisReleaseRWLock(v3, &LockState);
    v4 = *(_QWORD *)(a1 + 1256);
    if ( v4 != 0 && *(_DWORD *)(v4 + 1880) == 1 && ((*(_DWORD *)(v4 + 1872) - 1) & 0xFFFFFFFD) == 0 )
      VmsMpCommonIpsecEnable();
  }
}

// ==================== 0x1401331c0: VmsPtIpsecPortCapResync ====================
void __fastcall VmsPtIpsecPortCapResync(__int64 a1)
{
  int v2; // edx

  VmsPtIpsecPortCapDisable(a1);
  if ( *(_DWORD *)(a1 + 6308) != 0 )
    VmsPtIpsecPortCapEnable(a1, v2);
}

// ==================== 0x140137410: VmsNdkGetNicFromVPortId ====================
__int64 __fastcall VmsNdkGetNicFromVPortId(__int64 a1, _QWORD *a2, int a3, __int16 a4)
{
  _QWORD *v6; // r14
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rdi
  int v13; // edx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *i; // rax
  __int64 v18; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF

  *a2 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v6 = a2;
  v8 = 0xC0000001;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      104,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v8 = 0xC000000D;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 105, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
LABEL_22:
    WPP_RECORDER_SF_qLdd(
      VmsIfrLog,
      v10,
      v11,
      109,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      a1,
      a3,
      a4,
      v8);
    return v8;
  }
  if ( a3 == 0 )
  {
    v8 = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, (_DWORD)a2, 20, 106, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_22;
  }
  v12 = *(_QWORD *)(a1 + 1888);
  if ( v12 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      107,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v8 = 0xC000000D;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 108, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_22;
  }
  VmsOmObjectLockShared(*(_QWORD *)(a1 + 1888), &LockState, 0);
  v14 = (_QWORD *)(v12 + 1416);
  if ( v12 != -1416 )
  {
    v15 = *(_QWORD *)(a1 + 1984);
    if ( v15 != 0 )
    {
      v16 = *(_QWORD *)(v15 + 1256);
      if ( v16 != 0 && *(_DWORD *)(v16 + 1880) == 1 )
      {
        for ( i = (_QWORD *)*v14; i != v14; i = (_QWORD *)*i )
        {
          v18 = i[157];
          if ( v18 != 0
            && *(_DWORD *)(v18 + 1880) == 1
            && *(_DWORD *)(v18 + 1872) == 1
            && *(_BYTE *)(v18 + 4072) != 0
            && *(_DWORD *)(v18 + 4188) == a3
            && *(_WORD *)(v18 + 4176) == a4 )
          {
            *v6 = v18;
            VmsOmNicIncrementControlCount(v18, 0, 60);
            v8 = 0;
            break;
          }
        }
      }
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + 56), &LockState);
  if ( v8 != 0 )
    goto LABEL_22;
  return v8;
}

// ==================== 0x140137d78: VmsNdkRequestRdmaForHostVNic ====================
__int64 __fastcall VmsNdkRequestRdmaForHostVNic(unsigned __int64 a1)
{
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rbp
  unsigned int v5; // r14d
  int updated; // esi
  int v7; // edx
  __int64 v8; // rax
  int v9; // edx
  int PtNic; // eax
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rbp
  int v14; // edx
  int v15; // r8d
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  VmsOmAssertIoctlMutexIsHeld();
  v3 = 0;
  v17 = 0;
  v4 = 0;
  v5 = 0;
  if ( a1 != 0 )
  {
    v8 = *(_QWORD *)(a1 + 3312);
    if ( v8 != 0 )
    {
      if ( *(_QWORD *)(v8 + 24) != 0 )
      {
        PtNic = VmsOmNicGetPtNic(a1, &v17);
        v4 = v17;
        updated = PtNic;
        if ( v17 == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v11,
            19,
            23,
            (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( updated >= 0 && v4 != 0 )
        {
          if ( *(_BYTE *)(a1 + 4072) != 0 )
          {
            updated = VmsNdkUpdateVPortParamsForNdk(a1, v4);
            if ( updated != 0 )
            {
              v5 = 7;
            }
            else
            {
              updated = VmsNdkScheduleSendPnPEventWorkItem(a1);
              if ( updated != 0 )
                v5 = 8;
            }
          }
          else if ( *(_BYTE *)(a1 + 4760) != 0 )
          {
            v12 = 0xC023001F;
            if ( *(_DWORD *)(a1 + 1880) != 1 || (v12 = VmsVmqDoVmqOperation(a1, v4, 1)) != 0 )
            {
              updated = NdisConvertNdisStatusToNtStatus(v12);
              v5 = 5;
            }
          }
        }
        else
        {
          v5 = 4;
          if ( v4 == 0 )
          {
            updated = -1073741811;
            LOBYTE(v11) = 2;
            WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 24, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
          }
        }
      }
      else
      {
        v5 = 3;
        updated = -1073741811;
        LOBYTE(v2) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v2, 20, 22, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
      }
    }
    else
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v2,
        19,
        20,
        (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v5 = 2;
      updated = -1073741811;
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 21, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v2,
      19,
      18,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = 1;
    updated = -1073741811;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 19, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
  }
  VmsTraceLoggingVNicRequestRdma(a1, (unsigned int)updated, v5);
  if ( updated < 0 )
  {
    if ( v4 != 0 )
    {
      v3 = v4 + 616;
      v13 = v4 + 72;
    }
    else
    {
      v13 = 0;
    }
    VmsEtwTraceNicNdkRequestNdkFailure(
      &HOST_VNIC_NDK_REQUEST_RDMA_FAILURE,
      v5,
      (a1 + 72) & ((unsigned __int128)-(__int128)a1 >> 64),
      (a1 + 616) & -(__int64)(a1 != 0),
      v13,
      v3);
    WPP_RECORDER_SF_qLd(
      VmsIfrNicLog,
      v14,
      v15,
      25,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      a1,
      v5,
      updated);
  }
  return (unsigned int)updated;
}

// ==================== 0x140138b58: VmsNdkSendPnPEventToAllMiniports ====================
__int64 __fastcall VmsNdkSendPnPEventToAllMiniports(__int64 a1, unsigned int a2, __int16 a3)
{
  char v3; // r14
  char v4; // di
  int v6; // r12d
  int v7; // edx
  int v8; // edx
  __int64 v9; // rsi
  int v10; // edx
  struct _NDIS_RW_LOCK_EX *v11; // rcx
  struct _LOCK_STATE_EX *p_LockState; // rdx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // r13
  _QWORD *i; // r14
  __int64 v18; // rdi
  PVOID **Pool2; // rax
  PVOID *v20; // rcx
  PVOID *v21; // rdx
  __int64 v22; // rdx
  PVOID **v23; // rdi
  unsigned int v24; // eax
  PVOID *v25; // r14
  PVOID *v26; // rsi
  int v27; // eax
  PVOID *v28; // rcx
  PVOID **v29; // rax
  int v30; // edx
  int v31; // r8d
  int v32; // r9d
  unsigned int v33; // ecx
  int v35; // [rsp+20h] [rbp-58h]
  __int64 v36; // [rsp+50h] [rbp-28h] BYREF
  PVOID P; // [rsp+58h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+60h] [rbp-18h]
  struct _LOCK_STATE_EX LockState; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v40; // [rsp+C8h] [rbp+50h]
  __int16 v41; // [rsp+D0h] [rbp+58h]
  struct _LOCK_STATE_EX v42; // [rsp+D8h] [rbp+60h] BYREF

  v41 = a3;
  v40 = a2;
  LODWORD(v36) = -1073741823;
  v42.OldIrql = 0u;
  v42.LockState = 0u;
  v42.Flags = 0;
  v3 = a3;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v4 = a2;
  LockState.Flags = 0;
  p_P = &P;
  P = &P;
  v6 = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      93,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v6) = 1;
    LODWORD(v36) = -1073741811;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 94, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_50;
  }
  VmsOmObjectLockShared(a1, &LockState, 0);
  if ( *(_DWORD *)(a1 + 1880) != 1 )
  {
    LODWORD(v36) = 0;
LABEL_7:
    v11 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
    p_LockState = &LockState;
LABEL_49:
    NdisReleaseRWLock(v11, p_LockState);
    goto LABEL_50;
  }
  v9 = *(_QWORD *)(a1 + 1888);
  if ( v9 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v8,
      19,
      95,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v6) = 2;
    LODWORD(v36) = -1073741811;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 96, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_7;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  VmsOmObjectLockShared(v9, &v42, 0);
  v14 = *(_QWORD *)(a1 + 1984);
  if ( v14 == 0 || (v15 = *(_QWORD *)(v14 + 1256)) == 0 || *(_DWORD *)(v15 + 1880) != 1 )
  {
    LOBYTE(v6) = 3;
    LODWORD(v36) = -1073741811;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 97, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_48;
  }
  v16 = (_QWORD *)(v9 + 1416);
  if ( v9 == -1416 )
  {
    LOBYTE(v6) = 4;
    LODWORD(v36) = -1073741811;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 98, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
LABEL_48:
    v11 = *(struct _NDIS_RW_LOCK_EX **)(v9 + 56);
    p_LockState = &v42;
    goto LABEL_49;
  }
  for ( i = (_QWORD *)*v16; i != v16; i = (_QWORD *)*i )
  {
    if ( i == nullptr )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v13,
        19,
        99,
        (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v18 = i[157];
    if ( v18 != 0
      && *(_DWORD *)(v18 + 1880) == 1
      && *(_DWORD *)(v18 + 1872) == 1
      && *(_BYTE *)(v18 + 4072) != 0
      && *(_WORD *)(v18 + 4176) == v41 )
    {
      Pool2 = (PVOID **)ExAllocatePool2(64, 24, 1299411798);
      if ( Pool2 == nullptr )
      {
        v6 = -1073741670;
        break;
      }
      Pool2[2] = (PVOID *)v18;
      v20 = p_P;
      if ( *p_P != &P )
LABEL_46:
        __fastfail(3u);
      Pool2[1] = p_P;
      v21 = &P;
      *Pool2 = &P;
      LOBYTE(v21) = 1;
      *v20 = Pool2;
      p_P = (PVOID *)Pool2;
      VmsOmpObjectReference(v18, v21);
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v9 + 56), &v42);
  v23 = (PVOID **)P;
  if ( P != &P )
  {
    do
    {
      v24 = v40;
      v25 = *v23;
      v26 = v23[2];
      if ( v40 == 13 )
      {
        if ( *((_DWORD *)v26 + 1191) == 2 )
          VmsNdkSendPnPEvent(v23[2], v40);
      }
      else
      {
        if ( v40 != 14 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v22,
            19,
            101,
            (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v24 = v40;
        }
        if ( *((_DWORD *)v26 + 1191) == 3 )
        {
          v27 = VmsNdkSendPnPEvent(v26, v24);
          LODWORD(v36) = v27;
          if ( v27 < 0 )
            v6 = v27;
          else
            *((_DWORD *)v26 + 1191) = 2;
        }
      }
      LOBYTE(v22) = 1;
      VmsOmpObjectDereference(v26, v22);
      v28 = *v23;
      if ( (*v23)[1] != v23 )
        goto LABEL_46;
      v29 = (PVOID **)v23[1];
      if ( *v29 != (PVOID *)v23 )
        goto LABEL_46;
      *v29 = v28;
      v28[1] = v29;
      ExFreePoolWithTag(v23, 0);
      v23 = (PVOID **)v25;
    }
    while ( v25 != &P );
    if ( P != &P )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v22,
        19,
        102,
        (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
        (__int64)&NewIrql);
      if ( P != &P )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  v4 = v40;
  v3 = v41;
  if ( v6 >= 0 )
    v6 = 0;
  LODWORD(v36) = v6;
  LOBYTE(v6) = 0;
LABEL_50:
  VmsEtwTraceNicNdkPnP(
    &SEND_NDK_PNP_EVENT_TO_ALL_MINIPORTS,
    v6,
    v4,
    (__int64)&v36,
    (a1 + 72) & -(__int64)(a1 != 0),
    (a1 + 616) & -(__int64)(a1 != 0));
  v33 = v36;
  if ( (_DWORD)v36 != 0 )
  {
    WPP_RECORDER_SF_qLdLd(v36, v30, v31, v32, v35, a1, v4, v3, v6, v36);
    return (unsigned int)v36;
  }
  return v33;
}

// ==================== 0x140139158: VmsNdkSetVPortNdkParams ====================
__int64 __fastcall VmsNdkSetVPortNdkParams(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int16 a5)
{
  unsigned int Vlan; // r14d
  __int64 v9; // r15
  char v10; // si
  int v11; // edx
  int v12; // edx
  __int64 v14; // r13
  int v15; // edx
  int v16; // eax
  unsigned __int16 v17; // [rsp+80h] [rbp+8h] BYREF
  char v18; // [rsp+90h] [rbp+18h]

  v18 = a3;
  v17 = 0;
  Vlan = 0;
  v9 = 0;
  v10 = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      45,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    Vlan = 0xC000000D;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 46, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
LABEL_3:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrNicLog,
      v12,
      20,
      51,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      a1,
      a2,
      Vlan);
    return Vlan;
  }
  if ( *(_DWORD *)(a4 + 4764) != 3 )
    return Vlan;
  v14 = *(_QWORD *)(a1 + 1984);
  if ( v14 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      47,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    Vlan = 0xC000000D;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v15, 20, 48, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_3;
  }
  v16 = *(_DWORD *)(a1 + 1872);
  if ( v16 == 1 )
  {
    v9 = *(_QWORD *)(a1 + 3312);
    if ( v9 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        49,
        (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
LABEL_15:
    v10 = *(_BYTE *)(a1 + 4760);
    if ( v10 == 1 )
      v10 = (unsigned __int8)VmsNdkDisableOnFailover(v14, a4, a5) == 0;
    goto LABEL_17;
  }
  if ( v16 == 3 )
  {
    if ( *(_QWORD *)(a1 + 3312) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        50,
        (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( v18 != 0 )
      goto LABEL_15;
  }
LABEL_17:
  *(_BYTE *)(a2 + 576) = v10;
  if ( v9 != 0 && v10 == 1 )
  {
    *(_DWORD *)(a2 + 580) = *(_DWORD *)(v14 + 5920);
    *(_DWORD *)(a2 + 584) = *(_DWORD *)(v9 + 936);
    *(_DWORD *)(a2 + 588) = *(_DWORD *)(a1 + 3336);
    *(_WORD *)(a2 + 592) = *(_WORD *)(a1 + 3340);
    Vlan = VmsOmNicGetVlan(a1, &v17);
    if ( Vlan == 0 )
    {
      *(_DWORD *)(a2 + 620) = v17;
      return Vlan;
    }
    goto LABEL_3;
  }
  return Vlan;
}

// ==================== 0x1401393e0: VmsNdkUpdateVPortParamsForNdk ====================
__int64 __fastcall VmsNdkUpdateVPortParamsForNdk(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // r8d
  char v6; // di
  int v7; // ecx
  int v8; // r12d
  int v9; // esi
  unsigned int MappedNicIndexByObjNic; // eax
  int v11; // r14d
  unsigned int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // edx
  int v16; // r8d
  __int64 v18; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD v21[188]; // [rsp+70h] [rbp-90h] BYREF

  memset(v21, 0, sizeof(v21));
  v6 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v19[0] = 0;
  if ( a1 == 0 || a2 == 0 )
  {
    v6 = 1;
    v9 = -1073741811;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrNicLog,
      v4,
      20,
      37,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      a1,
      a2,
      -1073741811);
    goto LABEL_25;
  }
  v7 = *(_DWORD *)(a1 + 1872);
  v8 = *(_DWORD *)(a1 + 4188);
  if ( ((v7 - 1) & 0xFFFFFFFD) != 0 )
  {
    v6 = 2;
    v9 = -1073741811;
    WPP_RECORDER_SF_Ld(VmsIfrNicLog, v4, v5, 38, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, v7, 13);
LABEL_25:
    v18 = (a1 + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64);
    VmsEtwTraceNicNdkVPortUpdateFailure(
      a1 + 72,
      v18,
      a1 != 0 ? a1 + 616 : 0,
      a2 != 0 ? a2 + 72 : 0,
      v6,
      v18,
      (a1 + 616) & -(__int64)(a1 != 0),
      (a2 + 72) & -(__int64)(a2 != 0),
      (a2 + 616) & -(__int64)(a2 != 0));
    WPP_RECORDER_SF_qqLd(
      VmsIfrNicLog,
      v15,
      v16,
      41,
      (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids,
      a1,
      a2,
      v6,
      v9);
    return (unsigned int)v9;
  }
  if ( *(_BYTE *)(a1 + 4072) == 0 )
  {
    v6 = 3;
    v9 = -1073741811;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, v4, 20, 39, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_25;
  }
  if ( v8 == 0 )
  {
    v6 = 4;
    v9 = -1073741811;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, v4, 20, 40, (__int64)&WPP_970bd8ae797730997041367bf00d55a3_Traceguids, 13);
    goto LABEL_25;
  }
  v21[0] = 49021568;
  *(_QWORD *)&v21[1] = 0x200000;
  v21[3] = v8;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(a2, 0) == 0
    || (MappedNicIndexByObjNic = VmsTmGetMappedNicIndexByObjNic(a1, 2, v19)) == 0 )
  {
    v9 = VmsNdkSetVPortNdkParams(a1, (__int64)v21, *(_BYTE *)(a1 + 4178), a2, v19[0]);
    if ( v9 < 0 )
    {
      v6 = 5;
      goto LABEL_25;
    }
    v11 = 1;
    v12 = VmsPtNicProcessPublicOid(a1, a2, 1, 66114, v19[0], v8, 1, 0, (__int64)v21, 752, 752);
    v9 = NdisConvertNdisStatusToNtStatus(v12);
    if ( v9 < 0 )
    {
      v6 = 6;
      goto LABEL_25;
    }
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    *(_DWORD *)(a1 + 4860) = *(_DWORD *)(a1 + 4764);
    if ( LOBYTE(v21[144]) != 0 )
    {
      if ( LOBYTE(v21[170]) != 0 )
      {
        v13 = *(_OWORD *)&v21[176];
        *(_OWORD *)(a1 + 4768) = *(_OWORD *)&v21[172];
        *(_DWORD *)(a1 + 4764) = 3;
        v14 = *(_OWORD *)&v21[180];
        *(_OWORD *)(a1 + 4784) = v13;
        *(_QWORD *)&v13 = *(_QWORD *)&v21[184];
        *(_OWORD *)(a1 + 4800) = v14;
        *(_QWORD *)(a1 + 4816) = v13;
LABEL_23:
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
        return (unsigned int)v9;
      }
    }
    else if ( LOBYTE(v21[170]) != 0 )
    {
LABEL_22:
      *(_DWORD *)(a1 + 4764) = v11;
      *(_OWORD *)(a1 + 4768) = 0;
      *(_OWORD *)(a1 + 4784) = 0;
      *(_OWORD *)(a1 + 4800) = 0;
      *(_QWORD *)(a1 + 4816) = 0;
      goto LABEL_23;
    }
    v11 = 0;
    goto LABEL_22;
  }
  v9 = NdisConvertNdisStatusToNtStatus(MappedNicIndexByObjNic);
  if ( v9 < 0 )
    goto LABEL_25;
  return (unsigned int)v9;
}

// ==================== 0x14013a738: VmsPtNativeRssDeactivatePortRssState ====================
void *__fastcall VmsPtNativeRssDeactivatePortRssState(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[1];
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  return memset(a1, 0, 0x140u);
}

// ==================== 0x14013b228: VmsPtNativeRssInitializePortRssState ====================
__int64 __fastcall VmsPtNativeRssInitializePortRssState(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        _DWORD *a5,
        char *a6)
{
  int v10; // edx
  int v11; // eax
  char v12; // si
  char v13; // bp
  int v14; // edx
  int v15; // eax
  int v16; // eax
  void *v17; // rcx
  int v18; // edx
  __int128 v20; // [rsp+50h] [rbp-58h] BYREF
  int v21; // [rsp+60h] [rbp-48h]

  v21 = 0;
  v20 = 0;
  memset(a6, 0, 0x140u);
  *((_DWORD *)a6 + 78) = a1;
  a6[316] = 1;
  *a5 = 0;
  if ( a1 == 0 )
  {
LABEL_7:
    VmsPtNativeRssCheckCapability((__int64)a6, (__int64)a4, a5);
    if ( a6[304] != 0 )
    {
      v15 = VmsPtNativeRssInitializeRssIndirectionTable(a2, a6, a3, a5);
      v12 = v15;
      if ( v15 != 0 )
      {
        v13 = 10;
        goto LABEL_12;
      }
      v16 = VmsPtNativeRssSetParameters(a2, 0, a6, a5);
      v12 = v16;
      if ( v16 != 0 )
      {
        v13 = 15;
        goto LABEL_12;
      }
      a6[305] = 1;
    }
    LOBYTE(v14) = 4;
    return WPP_RECORDER_SF_ld(
             VmsIfrLog,
             v14,
             18,
             73,
             (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
             a1,
             *a5);
  }
  if ( a4 != nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      71,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v11 = VmsPtNativeRssQueryCapabilities(a2, a1, &v20);
  v12 = v11;
  if ( v11 == 0 )
  {
    a4 = &v20;
    goto LABEL_7;
  }
  v13 = 5;
  *a5 = 22;
LABEL_12:
  v17 = *((void **)a6 + 1);
  if ( v17 != nullptr )
  {
    ExFreePoolWithTag(v17, 0);
    *((_QWORD *)a6 + 1) = 0;
  }
  memset(a6 + 32, 0, 0x100u);
  a6[305] = 0;
  LOBYTE(v18) = 2;
  return WPP_RECORDER_SF_LLdd(
           VmsIfrLog,
           v18,
           20,
           72,
           (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
           a1,
           *a5,
           v13,
           v12);
}

// ==================== 0x1401403e8: VmsPtNicMuxEnumVPorts ====================
__int64 __fastcall VmsPtNicMuxEnumVPorts(__int64 *a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // r12
  __int64 v8; // r15
  unsigned int v9; // edi
  __int64 v10; // r14
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  _QWORD **v17; // r13
  _QWORD *v18; // rax
  unsigned int v19; // esi
  int v20; // edx
  _QWORD *i; // r14
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // r15d
  _QWORD *v25; // r14
  _OWORD *v26; // r12
  int v27; // ebx
  __int64 j; // r13
  __int64 v29; // rsi
  __int64 v30; // rdx
  _OWORD *v31; // rcx
  _OWORD *v32; // rax
  __int128 v33; // xmm1
  int v34; // eax
  __int64 v35; // rdx
  char v36; // si
  int v38; // [rsp+28h] [rbp-61h]
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp-21h] BYREF
  struct _LOCK_STATE_EX v40; // [rsp+6Ch] [rbp-1Dh] BYREF
  struct _LOCK_STATE_EX v41; // [rsp+70h] [rbp-19h] BYREF
  int v42; // [rsp+74h] [rbp-15h]
  __int64 Pool2; // [rsp+78h] [rbp-11h]
  unsigned int v44; // [rsp+80h] [rbp-9h]
  unsigned int v45; // [rsp+84h] [rbp-5h]
  __int64 v46; // [rsp+88h] [rbp-1h]
  _OWORD *v47; // [rsp+90h] [rbp+7h]
  char v48; // [rsp+E8h] [rbp+5Fh]
  __int64 v49; // [rsp+F0h] [rbp+67h]
  char v50; // [rsp+F8h] [rbp+6Fh]

  v50 = a3;
  v49 = a2;
  v48 = (char)a1;
  v5 = *a1;
  v6 = 0;
  v45 = 0;
  v42 = 0;
  v7 = 0;
  v41.OldIrql = 0u;
  v41.LockState = 0u;
  v8 = a2;
  v41.Flags = 0;
  v9 = 28;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v40.OldIrql = 0u;
  v40.LockState = 0u;
  v40.Flags = 0;
  v10 = *(_QWORD *)(v5 + 1888);
  v46 = v10;
  Pool2 = 0;
  if ( a3 < 0x1C )
  {
    v6 = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(VmsIfrLog, a2, 20, 25, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, 28, a3, 13);
LABEL_43:
    v36 = a4;
LABEL_44:
    WPP_RECORDER_SF_dqqddq(v12, v11, v13, v14, v38, v6, v48, v8, v50, v36, a5);
    return v6;
  }
  v15 = *(_DWORD *)(a2 + 8);
  if ( v15 != 0 || (*(_DWORD *)(v8 + 4) & 3) != 2 )
  {
    v6 = 0xC00000BB;
    WPP_RECORDER_SF_dDd(
      0,
      v15,
      a3,
      26,
      (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
      v15,
      *(_DWORD *)(v8 + 4),
      187);
    goto LABEL_43;
  }
  if ( a4 >= 0x1C )
  {
    *(_QWORD *)(v8 + 16) = 28;
    *(_DWORD *)(v8 + 24) = 576;
  }
  v16 = a4;
  v17 = (_QWORD **)(v10 + 1416);
  if ( a4 >= 0x1C )
    v16 = 28;
  v44 = a4 - v16;
  v47 = (_OWORD *)(v8 + 28);
  VmsOmObjectLockShared(v10, &LockState, 0);
  v18 = *v17;
  v19 = 0;
  if ( *v17 != v17 )
  {
    do
    {
      v18 = (_QWORD *)*v18;
      ++v19;
    }
    while ( v18 != v17 );
    if ( v19 != 0 )
    {
      Pool2 = ExAllocatePool2(64, 8LL * v19, 1349743446);
      if ( Pool2 == 0 )
      {
        v6 = 0xC000009A;
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v20, 20, 27, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, 154);
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &LockState);
        goto LABEL_43;
      }
      for ( i = *v17; i != v17; i = (_QWORD *)*i )
      {
        if ( (unsigned int)v7 >= v19 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v20,
            19,
            28,
            (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          break;
        }
        VmsOmObjectLockShared(i, &v40, 0);
        if ( *((_DWORD *)i + 17) != 2 )
        {
          v23 = i[157];
          if ( v23 != 0 )
          {
            LOBYTE(v22) = 67;
            VmsOmpObjectReference(v23, v22);
            *(_QWORD *)(Pool2 + 8 * v7) = i[157];
            v7 = (unsigned int)(v7 + 1);
          }
        }
        NdisReleaseRWLock((PNDIS_RW_LOCK_EX)i[7], &v40);
      }
      v10 = v46;
      v19 = v7;
      v7 = Pool2;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &LockState);
  if ( v19 != 0 )
  {
    v24 = v44;
    v25 = (_QWORD *)v7;
    v26 = v47;
    v27 = v42;
    for ( j = v19; j != 0; --j )
    {
      v29 = *v25;
      VmsOmObjectLockShared(*v25, &v41, 0);
      if ( *(_BYTE *)(v29 + 4072) != 0 )
      {
        ++v27;
        v9 += 576;
        if ( v24 < 0x240 )
        {
          v34 = v24;
        }
        else
        {
          v30 = 4;
          v31 = (_OWORD *)(v29 + 4184);
          v32 = v26;
          do
          {
            *v32 = *v31;
            v32[1] = v31[1];
            v32[2] = v31[2];
            v32[3] = v31[3];
            v32[4] = v31[4];
            v32[5] = v31[5];
            v32[6] = v31[6];
            v32 += 8;
            v33 = v31[7];
            v31 += 8;
            *(v32 - 1) = v33;
            --v30;
          }
          while ( v30 != 0 );
          *v32 = *v31;
          v32[1] = v31[1];
          v32[2] = v31[2];
          v32[3] = v31[3];
          VmsPtNicMUXGetAggregateVMQId(
            *(unsigned __int16 *)(v29 + 4176),
            *(unsigned int *)(v29 + 4188),
            (char *)v26 + 4);
          v34 = 576;
          v26 += 36;
        }
        v24 -= v34;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v29 + 56), &v41);
      LOBYTE(v35) = 67;
      VmsOmpObjectDereference(v29, v35);
      ++v25;
    }
    v8 = v49;
    v7 = Pool2;
    v42 = v27;
    v6 = v45;
  }
  v36 = a4;
  if ( a4 >= v9 )
  {
    *(_DWORD *)(v8 + 20) = v42;
    *(_DWORD *)(a5 + 60) = v9;
  }
  else
  {
    v6 = 0xC0010016;
    *(_DWORD *)(a5 + 68) = v9;
  }
  if ( v7 != 0 )
    ExFreePoolWithTag((PVOID)v7, 0);
  if ( v6 != 0 && v6 != -1073676266 )
    goto LABEL_44;
  return v6;
}

// ==================== 0x140140814: VmsPtNicMuxSetVPortParams ====================
__int64 __fastcall VmsPtNicMuxSetVPortParams(_QWORD *a1, char a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  int v5; // edx
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  char v12; // di
  int v13; // eax
  _DWORD *v14; // r15
  unsigned int v15; // ecx
  _DWORD *v16; // r12
  int v17; // r13d
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // ebx
  int v22; // edx
  int v24; // [rsp+20h] [rbp-A8h]
  int v25; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+74h] [rbp-54h]
  char v29; // [rsp+E0h] [rbp+18h]
  unsigned __int16 v30; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a4 + 40);
  v5 = 0;
  v25 = 0;
  v30 = 0;
  v29 = 0;
  if ( a3 < 0x23C )
  {
    v8 = 0xC000000D;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_ddd(VmsIfrLog, v5, 20, 14, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, 60, a3, 13);
LABEL_3:
    v12 = (char)a1;
LABEL_17:
    WPP_RECORDER_SF_dqqdq(v10, v9, v11, 22, v24, v8, v12, a2, a3, a4);
    return v8;
  }
  if ( !_bittest((const signed __int32 *)(v4 + 4), 0x16u) )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      15,
      (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
      (__int64)&NewIrql);
    if ( !_bittest((const signed __int32 *)(v4 + 4), 0x16u) )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v13 = *(_DWORD *)(a4 + 244);
  v14 = (_DWORD *)(a4 + 240);
  v15 = *(_DWORD *)(v4 + 12);
  v16 = (_DWORD *)(a4 + 240);
  v17 = *(_DWORD *)(a4 + 240);
  v26 = v15;
  if ( (v13 & 1) != 0 && v17 != 0 )
  {
    if ( v17 != v15 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v5,
        19,
        16,
        (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v8 = 0xC00000BB;
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_ddd(
        VmsIfrLog,
        v20,
        20,
        17,
        (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
        *v14,
        *(_DWORD *)(v4 + 12),
        187);
      goto LABEL_3;
    }
    v29 = 1;
    v16 = (_DWORD *)(a4 + 240);
  }
  v8 = VmsPtNicMUXGetNativeVMQId(v15, &v25, (__int16 *)&v30);
  if ( v8 != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v18,
      19,
      18,
      (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrLog,
      v19,
      20,
      19,
      (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
      *(_DWORD *)(v4 + 12),
      v8);
    goto LABEL_3;
  }
  v21 = v30;
  LOBYTE(v18) = 4;
  WPP_RECORDER_SF_ddd(
    VmsIfrLog,
    v18,
    18,
    20,
    (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
    *(_DWORD *)(v4 + 12),
    v25,
    v30);
  *(_DWORD *)(v4 + 12) = v25;
  if ( v29 != 0 )
  {
    LOBYTE(v22) = 4;
    WPP_RECORDER_SF_ld(VmsIfrLog, v22, 18, 21, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, *v14, v25);
    *v14 = v25;
  }
  v12 = (char)a1;
  v8 = VmsPtPvtProcessPrivateOid(*a1, 1, 66114, v21, *v14, *(_DWORD *)(a4 + 244), 0, v4, a3, 0, 0, 0, 0);
  *v16 = v17;
  *(_DWORD *)(v4 + 12) = v26;
  if ( v8 != 0 )
    goto LABEL_17;
  return v8;
}

// ==================== 0x140140b14: VmsPtNicMuxUpdateVPortInfoPtr ====================
void __fastcall VmsPtNicMuxUpdateVPortInfoPtr(__int64 a1, __int64 a2, __m128i *a3)
{
  *(__m128i *)(a1 + 552) = *a3;
}

// ==================== 0x140140b28: VmsPtNicMuxUpdateVPortInfoUlong ====================
__int64 __fastcall VmsPtNicMuxUpdateVPortInfoUlong(_DWORD *a1, int a2, int a3)
{
  int v3; // edx
  int v4; // edx
  __int64 result; // rax

  v3 = a2 - 1;
  if ( a2 != 1 )
  {
    v4 = v3 - 1;
    if ( a2 != 2 )
    {
      if ( a2 == 3 )
      {
        a1[143] = a3;
      }
      else
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v4,
          19,
          31,
          (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
          (__int64)&NewIrql);
        return MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
    else
    {
      a1[134] = a3;
    }
  }
  else
  {
    a1[136] = a3;
  }
  return result;
}

// ==================== 0x140146100: VmsScIpsecCleanupGetPort ====================
_QWORD *__fastcall VmsScIpsecCleanupGetPort(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v2 = nullptr;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v3 = (_QWORD *)(a1 + 9432);
  v4 = *(_QWORD **)(a1 + 9432);
  if ( v4 != (_QWORD *)(a1 + 9432) )
  {
    if ( (_QWORD *)v4[1] != v3 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v2 = v4 - 1139;
    *(_QWORD *)(v5 + 8) = v3;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v2;
}

// ==================== 0x140146190: VmsScIpsecDatapathCleanupPortAsync ====================
__int64 __fastcall VmsScIpsecDatapathCleanupPortAsync(__int64 a1, __int64 a2)
{
  _QWORD *i; // rax
  struct _NDIS_RW_LOCK_EX *v5; // rcx
  __int64 v6; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  for ( i = VmsScIpsecCleanupGetPort(a2); ; i = VmsScIpsecCleanupGetPort(a2) )
  {
    v6 = (__int64)i;
    if ( i == nullptr )
      break;
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_I(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        21,
        54,
        (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
        (char)i);
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    VmsPtIpsecPortCapResync(v6);
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
    VmsOmObjectLockExclusive(v6, &LockState, 0);
    v5 = *(struct _NDIS_RW_LOCK_EX **)(v6 + 56);
    *(_BYTE *)(v6 + 9105) = 0;
    NdisReleaseRWLock(v5, &LockState);
    VmsOmpObjectDereference(v6, 0);
  }
  return ExecMonitorOperationContextInfoUpdate(
           a1,
           8,
           5,
           (a2 + 72) & -(__int64)(a2 != 0),
           6,
           (a2 + 616) & -(__int64)(a2 != 0),
           0,
           0);
}

// ==================== 0x140146bd8: VmsScPortIpsecStateCleanup ====================
void __fastcall VmsScPortIpsecStateCleanup(__int64 a1)
{
  unsigned __int8 v1; // r12
  char v2; // r13
  _QWORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  int v8; // edx
  __int64 v9; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // rbx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *Flink; // r14
  __int64 i; // r15
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v13; // rbx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rdx
  char v20; // r14
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r15
  ULONG_PTR Signature; // [rsp+40h] [rbp-39h] BYREF
  __int64 v25; // [rsp+48h] [rbp-31h]
  _QWORD v26[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v27; // [rsp+60h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-9h]
  struct _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+78h] [rbp-1h] BYREF
  char v30; // [rsp+E0h] [rbp+67h]
  struct _LOCK_STATE_EX v31; // [rsp+E8h] [rbp+6Fh] BYREF
  struct _LOCK_STATE_EX v32; // [rsp+F0h] [rbp+77h] BYREF
  struct _LOCK_STATE LockState; // [rsp+F8h] [rbp+7Fh] BYREF

  LockState = 0;
  memset(&Context, 0, sizeof(Context));
  v28 = 0;
  v1 = 0;
  v27 = 0;
  v31.OldIrql = 0u;
  v31.LockState = 0u;
  v2 = 0;
  v31.Flags = 0;
  v30 = 0;
  v32.OldIrql = 0u;
  v32.LockState = 0u;
  v32.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  Signature = 0;
  VmsScpIpsecGenericUpdateHash(a1, 8, &Signature);
  v26[0] = v26;
  v4 = v26;
  v5 = *(_QWORD *)(a1 + 1240);
  v26[1] = v26;
  v6 = *(_QWORD *)(v5 + 4264);
  v25 = v6;
  if ( v6 != 0 )
  {
    VmsOmObjectLockExclusive(v6, &v32, 0);
    v2 = 1;
    v30 = 1;
  }
  LOBYTE(v4) = v2;
  VmsOmObjectLockExclusive(a1, &v31, v4);
  NdisAcquireReadWriteLock(&IPsecGlobalSadbRWLock, 1u, &LockState);
  NextEntryHashTable = RtlLookupEntryHashTable(
                         (PRTL_DYNAMIC_HASH_TABLE)WPP_MAIN_CB.Dpc.SystemArgument1,
                         Signature,
                         &Context);
  LOBYTE(v8) = BYTE1(WPP_GLOBAL_Control->Timer) - 1;
  if ( (unsigned __int8)v8 > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_I(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      21,
      47,
      (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
      a1);
  for ( ;
        NextEntryHashTable != nullptr;
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)WPP_MAIN_CB.Dpc.SystemArgument1,
                               &Context) )
  {
    if ( NextEntryHashTable[3].Signature == a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NextEntryHashTable[3].Linkage.Blink);
      _InterlockedIncrement((volatile signed __int32 *)&NextEntryHashTable[6].Signature + 1);
      v9 = v26[0];
      v10 = NextEntryHashTable + 2;
      if ( *(_QWORD **)(v26[0] + 8LL) != v26 )
        goto LABEL_39;
      v10->Linkage.Flink = (_LIST_ENTRY *)v26[0];
      v10->Linkage.Blink = (_LIST_ENTRY *)v26;
      ++v1;
      *(_QWORD *)(v9 + 8) = v10;
      v26[0] = v10;
    }
  }
  Flink = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)v26[0];
  if ( v1 != 0 )
  {
    for ( i = v1; i != 0; --i )
    {
      v13 = Flink - 3;
      if ( RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)WPP_MAIN_CB.Dpc.SystemArgument2, Flink - 3, nullptr) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrPortLog,
          v14,
          19,
          48,
          (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      VmsScIpsecOffloadSaDeRef(&Flink[-3]);
      if ( RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)WPP_MAIN_CB.Dpc.DeferredContext, v13 + 2, nullptr) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrPortLog,
          v15,
          19,
          49,
          (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      VmsScIpsecOffloadSaDeRef(&Flink[-3]);
      if ( RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)WPP_MAIN_CB.Dpc.SystemArgument1, v13 + 1, nullptr) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrPortLog,
          v16,
          19,
          50,
          (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      VmsScIpsecOffloadSaDeRef(&Flink[-3]);
      Flink = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Linkage.Flink;
      --*(_DWORD *)(a1 + 6368);
    }
    v6 = v25;
    v2 = v30;
  }
  if ( Flink != (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)v26 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      v8,
      19,
      51,
      (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisReleaseReadWriteLock(&IPsecGlobalSadbRWLock, &LockState);
  if ( *(_DWORD *)(a1 + 6368) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      v17,
      19,
      52,
      (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 6368) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( v6 != 0 && *(_DWORD *)(v6 + 68) == 1 )
  {
    v18 = *(_QWORD *)(a1 + 1256);
    if ( v18 == 0 || *(_DWORD *)(v18 + 1880) != 1 )
      LODWORD(v18) = 0;
    LOBYTE(v17) = 1;
    VmsOmpObjectReference(v6, v17);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v31);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &v32);
    v20 = 0;
    if ( v1 != 0 )
    {
      while ( 1 )
      {
        v21 = v26[0];
        if ( *(_QWORD **)(v26[0] + 8LL) != v26 )
          break;
        v22 = *(_QWORD *)v26[0];
        if ( *(_QWORD *)(*(_QWORD *)v26[0] + 8LL) != v26[0] )
          break;
        v26[0] = *(_QWORD *)v26[0];
        *(_QWORD *)(v22 + 8) = v26;
        v23 = (_QWORD *)(v21 - 72);
        LODWORD(v27) = 1573248;
        *((_QWORD *)&v27 + 1) = 0;
        v28 = *(_QWORD *)(v21 - 72 + 88);
        VmsPtIpsecSendDirectOidToExternalNic(v18, v6, -66911741, (unsigned int)&v27, 24);
        if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_qqq(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            21,
            53,
            (__int64)&WPP_a24365bfb86c386c2261c1e224aa1d60_Traceguids,
            v23[12],
            v23[11],
            a1);
        VmsScIpsecOffloadSaDeRef(v23);
        if ( (unsigned __int8)++v20 >= v1 )
          goto LABEL_38;
      }
LABEL_39:
      __fastfail(3u);
    }
LABEL_38:
    LOBYTE(v19) = 1;
    VmsOmpObjectDereference(v6, v19);
  }
  else
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v31);
    if ( v2 != 0 )
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &v32);
  }
}

// ==================== 0x140147290: VmsScpIpsecDatapathCleanupPort ====================
void __fastcall VmsScpIpsecDatapathCleanupPort(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  int v5; // esi
  char v6; // r15
  _QWORD *v7; // rdi
  struct _NDIS_RW_LOCK_EX **v8; // r14
  __int64 v9; // r8
  int v10; // eax
  _QWORD *v11; // rcx
  struct _NDIS_RW_LOCK_EX *v12; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1240);
  LOBYTE(a3) = 1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v5 = 0;
  v14.OldIrql = 0u;
  v14.LockState = 0u;
  v6 = 0;
  v14.Flags = 0;
  VmsOmObjectLockExclusive(a1, &LockState, a3);
  if ( *(_DWORD *)(a1 + 68) != 1 || *(_BYTE *)(a1 + 9105) != 0 )
  {
    v5 = -1073741595;
    v7 = (_QWORD *)(a1 + 9112);
  }
  else
  {
    VmsOmpObjectReference(a1, 0);
    v7 = (_QWORD *)(a1 + 9112);
    v6 = 1;
    *(_QWORD *)(a1 + 9120) = a1 + 9112;
    *(_QWORD *)(a1 + 9112) = a1 + 9112;
    *(_BYTE *)(a1 + 9105) = 1;
  }
  v8 = (struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v5 == 0 )
  {
    LOBYTE(v9) = 1;
    VmsOmObjectLockExclusive(v3, &v14, v9);
    v10 = NvIoQueueWorkItem(v3 + 9448, 0);
    v5 = v10;
    if ( v10 == 0 || v10 == -1073740682 )
    {
      v11 = *(_QWORD **)(v3 + 9440);
      if ( *v11 != v3 + 9432 )
        __fastfail(3u);
      *v7 = v3 + 9432;
      v8 = (struct _NDIS_RW_LOCK_EX **)(a1 + 56);
      v7[1] = v11;
      v5 = 0;
      *v11 = v7;
      *(_QWORD *)(v3 + 9440) = v7;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 56), &v14);
  }
  if ( v6 != 0 && v5 != 0 )
  {
    LOBYTE(v9) = 1;
    VmsOmObjectLockExclusive(a1, &LockState, v9);
    v12 = *v8;
    *(_BYTE *)(a1 + 9105) = 0;
    NdisReleaseRWLock(v12, &LockState);
    VmsOmpObjectDereference(a1, 0);
  }
}

// ==================== 0x140147fb0: VmsScpIpsecOffloadSaComputeHandlePlusPortSignature ====================
__int64 __fastcall VmsScpIpsecOffloadSaComputeHandlePlusPortSignature(__int64 a1)
{
  unsigned int v1; // r11d
  __int64 v2; // r10
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  VmsScpIpsecGenericUpdateHash(a1, 8, &v4);
  VmsScpIpsecGenericUpdateHash(v2, v1, &v4);
  return v4;
}

// ==================== 0x14014c24c: VmsScApplyPortAcl ====================
__int64 __fastcall VmsScApplyPortAcl(__int64 a1, __int64 a2, char a3, _QWORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 v9; // r15
  unsigned int v10; // r14d
  __int64 v11; // rbp
  __int64 PrefixEntry; // rbx
  _DWORD *v13; // rcx
  int v14; // r10d
  __int16 v15; // ax
  char v16; // al
  __int64 v17; // rcx
  char v18; // al
  _DWORD *v19; // rcx
  __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rbp
  const IN6_ADDR *v23; // rsi
  __int64 v24; // r15
  unsigned int v25; // r9d
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int16 v29; // ax
  __int64 v30; // rbx
  __int64 v31; // rax
  _DWORD *v32; // r8
  char v33; // al
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rbx
  char v42; // [rsp+30h] [rbp-58h]
  char v43; // [rsp+98h] [rbp+10h]
  char v44; // [rsp+A0h] [rbp+18h]

  v44 = 0;
  v42 = 0;
  v43 = 0;
  v9 = a2;
  v10 = 1;
  v11 = (a3 != 0 ? 0x30 : 0) + a2;
  if ( *(_DWORD *)(v11 + 9920) != 0 )
    PrefixEntry = VmsScpPortAclGetPrefixEntry(v11 + 9920, *(_QWORD *)(a1 + 8) + 6LL);
  else
    PrefixEntry = *(_QWORD *)((a3 != 0 ? 0x30 : 0) + a2 + 9936);
  if ( PrefixEntry == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      a2,
      19,
      64,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(PrefixEntry + 164) == 2 )
  {
    v10 = 2;
LABEL_8:
    *a4 = PrefixEntry + 16;
    _InterlockedAdd64((volatile signed __int64 *)(PrefixEntry + 208), 1u);
    return v10;
  }
  v13 = (_DWORD *)(v9 + (a3 != 0 ? 10064LL : 10016LL));
  if ( *v13 != 0 )
    PrefixEntry = VmsScpPortAclGetPrefixEntry(v13, *(_QWORD *)(a1 + 8));
  else
    PrefixEntry = *(_QWORD *)((a3 != 0 ? 0x30 : 0) + v9 + 10032);
  if ( PrefixEntry == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      a2,
      19,
      65,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v14 = 2;
  if ( *(_DWORD *)(PrefixEntry + 164) == 2 )
  {
LABEL_15:
    v10 = 2;
    goto LABEL_8;
  }
  v15 = *(_WORD *)(a1 + 18);
  if ( v15 == 2054 || v15 == -31011 && *(_BYTE *)(a1 + 64) == 58 && *(_BYTE *)(a1 + 66) == 0 )
  {
    if ( *(_DWORD *)(v11 + 9920) == 0 )
      goto LABEL_35;
    if ( v15 == 2054 )
    {
      v16 = *(_BYTE *)(a1 + 80);
      v17 = a1 + 58;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 64) != 58 || *(_BYTE *)(a1 + 66) != 0 )
        goto LABEL_35;
      v18 = *(_BYTE *)(a1 + 72);
      if ( v18 != -120 )
      {
        if ( v18 != -121 || *(_BYTE *)(a1 + 104) == 0 )
          goto LABEL_35;
        a2 = a1 + 105;
        goto LABEL_31;
      }
      v16 = *(_BYTE *)(a1 + 104);
      v17 = a1 + 105;
    }
    a2 = v17 & -(__int64)(v16 != 0);
LABEL_31:
    if ( a2 != 0 )
    {
      PrefixEntry = VmsScpPortAclGetPrefixEntry(v9 + (a3 != 0 ? 9968LL : 9920LL), a2);
      if ( PrefixEntry == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrPortLog,
          a2,
          19,
          66,
          (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v14 = 2;
      if ( *(_DWORD *)(PrefixEntry + 164) == 2 )
        goto LABEL_15;
    }
LABEL_35:
    v19 = (_DWORD *)(v9 + (a3 != 0 ? 10064LL : 10016LL));
    if ( *v19 != 0 && *(_WORD *)(a1 + 18) == 2054 && *(_BYTE *)(a1 + 80) != 0 )
    {
      a2 = a1 + 68;
      if ( a1 != -68 )
      {
        PrefixEntry = VmsScpPortAclGetPrefixEntry(v19, a2);
        if ( PrefixEntry == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrPortLog,
            a2,
            19,
            67,
            (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v14 = 2;
        if ( *(_DWORD *)(PrefixEntry + 164) == 2 )
          goto LABEL_15;
      }
    }
  }
  v20 = *(_WORD *)(a1 + 18);
  switch ( v20 )
  {
    case 2048:
      v21 = *(_QWORD *)(a1 + 48);
      v22 = v9 + 9152;
      v44 = 1;
      v23 = (const IN6_ADDR *)(v21 + 12);
      v24 = v21 + 16;
LABEL_44:
      v25 = 0;
      break;
    case 2054:
      v25 = 0;
      if ( *(_BYTE *)(a1 + 80) == 0 )
        return v10;
      v29 = *(_WORD *)(a1 + 56);
      v22 = v9 + 9152;
      if ( v29 == 2 )
      {
        v23 = (const IN6_ADDR *)(a1 + 64);
        v24 = a1 + 76;
        if ( a1 != -68 && *(_DWORD *)(a1 + 68) == 0 && *(_WORD *)(a1 + 72) == 0 )
          v43 = 1;
      }
      else
      {
        if ( v29 != 1 )
          return v10;
        v23 = (const IN6_ADDR *)(a1 + 64);
        if ( *(_DWORD *)(a1 + 64) != 0 )
        {
          v24 = a1 + 76;
        }
        else
        {
          v23 = (const IN6_ADDR *)(a1 + 76);
          v24 = 0;
        }
      }
      break;
    case -31011:
      v22 = v9 + 9536;
      v28 = *(_QWORD *)(a1 + 48);
      v23 = (const IN6_ADDR *)(v28 + 8);
      v24 = v28 + 24;
      v44 = 1;
      if ( *(_BYTE *)(a1 + 64) != 58 )
        goto LABEL_44;
      v25 = 0;
      if ( *(_BYTE *)(a1 + 66) == 0 )
      {
        v42 = 1;
        if ( *(_BYTE *)(a1 + 72) == 0x87 && IN6_IS_ADDR_UNSPECIFIED(v23) != 0 )
          v23 = (const IN6_ADDR *)v25;
      }
      break;
    default:
      return v10;
  }
  if ( v23 != nullptr )
  {
    v26 = a3 != 0 ? 0x30 : 0;
    if ( *(_DWORD *)(v26 + v22) == v25 )
    {
      PrefixEntry = *(_QWORD *)(v26 + v22 + 16);
    }
    else
    {
      v27 = VmsScpPortAclGetPrefixEntry(v26 + v22, v23);
      v25 = 0;
      PrefixEntry = v27;
      v14 = 2;
    }
    if ( PrefixEntry == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        a2,
        19,
        68,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v25 = 0;
      v14 = 2;
    }
    if ( *(_DWORD *)(PrefixEntry + 164) == v14 )
      goto LABEL_69;
  }
  if ( v24 != 0 )
  {
    if ( v43 == (_BYTE)v25 )
      v30 = v22 + (a3 != 0 ? 144LL : 96LL);
    else
      v30 = (a3 != 0 ? 0x30 : 0) + v22;
    if ( *(_DWORD *)v30 == v25 )
    {
      PrefixEntry = *(_QWORD *)(v30 + 16);
    }
    else
    {
      v31 = VmsScpPortAclGetPrefixEntry(v30, v24);
      v25 = 0;
      PrefixEntry = v31;
    }
    if ( PrefixEntry == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        a2,
        19,
        69,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v25 = 0;
    }
    v14 = 2;
    if ( *(_DWORD *)(PrefixEntry + 164) == 2 )
      goto LABEL_69;
  }
  if ( v42 != (_BYTE)v25 )
  {
    v32 = (_DWORD *)((a3 != 0 ? 0x30 : 0) + v22);
    if ( *v32 == v25
      || (v33 = *(_BYTE *)(a1 + 72)) != -120
      && (v33 != -121 || IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(*(_QWORD *)(a1 + 48) + 8LL)) == 0) )
    {
      a2 = 0;
      goto LABEL_91;
    }
    a2 = a1 + 88;
    if ( a1 == -88 )
    {
LABEL_91:
      if ( *(_DWORD *)((a3 != 0 ? 0x30 : 0) + v22 + 96) != v25 )
      {
        if ( *(_BYTE *)(a1 + 72) == 0x87 && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(*(_QWORD *)(a1 + 48) + 8LL)) == 0 )
          a2 = a1 + 88;
        if ( a2 != 0 )
        {
          v36 = VmsScpPortAclGetPrefixEntry(v22 + (a3 != 0 ? 0x30 : 0), a2);
          v25 = 0;
          PrefixEntry = v36;
          if ( v36 == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrPortLog,
              a2,
              19,
              71,
              (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
              (__int64)&NewIrql);
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
            v25 = 0;
          }
          if ( *(_DWORD *)(PrefixEntry + 164) == 2 )
          {
            v10 = 2;
            goto LABEL_8;
          }
        }
      }
      goto LABEL_100;
    }
    v34 = VmsScpPortAclGetPrefixEntry(v32, a2);
    v25 = 0;
    PrefixEntry = v34;
    if ( v34 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        v35,
        19,
        70,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v25 = 0;
    }
    v14 = 2;
    if ( *(_DWORD *)(PrefixEntry + 164) != 2 )
    {
      a2 = 0;
      goto LABEL_91;
    }
LABEL_69:
    v10 = v14;
    goto LABEL_8;
  }
LABEL_100:
  if ( v44 != (_BYTE)v25 )
  {
    if ( v23 != nullptr )
    {
      v37 = a3 != 0 ? 0x30 : 0;
      v38 = v22 + v37 + 192;
      if ( *(_DWORD *)v38 == v25 )
      {
        PrefixEntry = *(_QWORD *)(v38 + 16);
      }
      else
      {
        PrefixEntry = VmsScpPortAclGetPrefixEntry(v22 + v37 + 192, v23);
        v25 = 0;
      }
      *a5 = PrefixEntry;
    }
    if ( v24 != 0 )
    {
      v39 = a3 != 0 ? 0x30 : 0;
      v40 = v22 + v39 + 288;
      if ( *(_DWORD *)v40 == v25 )
        PrefixEntry = *(_QWORD *)(v40 + 16);
      else
        PrefixEntry = VmsScpPortAclGetPrefixEntry(v22 + v39 + 288, v24);
      *a6 = PrefixEntry;
    }
    if ( PrefixEntry == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        a2,
        19,
        72,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    return 3;
  }
  return v10;
}

// ==================== 0x14014cb00: VmsScPortAclAddEntry ====================
__int64 VmsScPortAclAddEntry(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, char a5, ...)
{
  _DWORD *v5; // r12
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // r13
  __int64 v9; // r15
  int v11; // edx
  int v12; // r8d
  int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  int v17; // r8d
  int PrefixEntry; // eax
  PVOID v19; // r14
  char v20; // al
  char v21; // r13
  unsigned __int8 v22; // di
  char v23; // r13
  char v24; // r13
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // di
  char v28; // r13
  unsigned __int8 v29; // di
  char v30; // r13
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r8
  int v37; // [rsp+20h] [rbp-58h]
  int v38; // [rsp+40h] [rbp-38h]
  _BYTE v39[4]; // [rsp+60h] [rbp-18h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+64h] [rbp-14h] BYREF
  PVOID P; // [rsp+68h] [rbp-10h] BYREF
  char v42; // [rsp+C0h] [rbp+48h] BYREF
  unsigned __int16 v43; // [rsp+C8h] [rbp+50h]
  __int64 v44; // [rsp+D0h] [rbp+58h]
  __int64 v45; // [rsp+D8h] [rbp+60h]
  _DWORD *v46; // [rsp+E8h] [rbp+70h] BYREF
  va_list va; // [rsp+E8h] [rbp+70h]
  va_list va1; // [rsp+F0h] [rbp+78h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v46 = va_arg(va1, _DWORD *);
  v45 = a4;
  v44 = a3;
  v43 = a2;
  v5 = v46;
  v6 = 0;
  v7 = a3;
  P = nullptr;
  v42 = 0;
  *v46 = 0;
  v8 = a4;
  v9 = *(_QWORD *)(a1 + 1240);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v39[0] = 0;
  LOBYTE(v46) = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  if ( *(_DWORD *)(a1 + 68) != 2 )
  {
    PrefixEntry = VmsScpPortAclCreatePrefixEntry(
                    v7,
                    v8,
                    (unsigned int)&v42,
                    (unsigned int)&P,
                    (__int64)v39,
                    (__int64)va,
                    (__int64)v5);
    v19 = P;
    v13 = PrefixEntry;
    if ( PrefixEntry >= 0 )
    {
      v20 = *(_BYTE *)(v8 + 134);
      switch ( v20 )
      {
        case 2:
          v21 = *((_BYTE *)P + 148);
          v22 = v21 & 1;
          v23 = v21 & 2;
          LODWORD(P) = *((_DWORD *)P + 41);
          if ( (unsigned int)((_DWORD)P - 1) > 2 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrPortLog,
              v16,
              19,
              42,
              (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
              (__int64)&NewIrql);
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          v24 = -v23;
          v25 = 4;
          if ( (_DWORD)P != 3 )
            v25 = 0;
          v26 = 48 * (v25 + (v24 == 0 ? 2 : 0) + (v22 ^ 1LL)) + 9152;
LABEL_13:
          v8 = v45;
          goto LABEL_22;
        case 3:
          v27 = *((_BYTE *)P + 148);
          v28 = v27 & 2;
          LODWORD(P) = *((_DWORD *)P + 41);
          v29 = v27 & 1;
          if ( (unsigned int)((_DWORD)P - 1) > 2 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrPortLog,
              v16,
              19,
              43,
              (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
              (__int64)&NewIrql);
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          v30 = -v28;
          v31 = 4;
          if ( (_DWORD)P != 3 )
            v31 = 0;
          v26 = 48 * (v31 + (v30 == 0 ? 2 : 0) + (v29 ^ 1LL)) + 9536;
          goto LABEL_13;
        case 1:
          v26 = 48 * (((*((_BYTE *)P + 148) & 1) == 0) + (unsigned __int64)(~*((_BYTE *)P + 148) & 2)) + 9920;
LABEL_22:
          v32 = a1 + v26;
          if ( v42 != 0 )
            v33 = VmsScpPortAclAddDefaultPrefixEntry(a1, v32, v19, v5);
          else
            v33 = VmsScpPortAclAddPrefixEntry(a1, v32, v19, v5);
          v13 = v33;
          if ( v33 >= 0 && v42 == 0 )
            goto LABEL_27;
          goto LABEL_30;
        default:
          break;
      }
      *v5 = 14;
      v13 = -1073741811;
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrPortLog,
        v16,
        20,
        53,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        *(_BYTE *)(v8 + 134),
        13);
    }
LABEL_30:
    if ( v19 != nullptr )
      ExFreePoolWithTag(v19, 0);
    if ( v13 < 0 )
      goto LABEL_33;
LABEL_27:
    if ( v9 != 0 )
    {
      v34 = v9 + 616;
      v6 = v9 + 72;
    }
    else
    {
      v34 = 0;
    }
    VmsEtwTracePortAclPolicySuccess(
      a1 + 72,
      a1 != 0 ? a1 + 616 : 0,
      v34,
      a1 != 0 ? a1 + 72 : 0,
      (a1 + 616) & -(__int64)(a1 != 0),
      v6,
      v34,
      v8,
      v39[0],
      (char)v46);
    goto LABEL_42;
  }
  *v5 = 3;
  v13 = -1073741738;
  v14 = *(_QWORD *)(a1 + 1240);
  if ( v14 != 0 )
    v15 = *(_QWORD *)(v14 + 9096);
  else
    LODWORD(v15) = VmsIfrLog;
  WPP_RECORDER_SF_qLd(
    v15,
    v11,
    v12,
    52,
    (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
    a1,
    *(_DWORD *)(a1 + 68),
    86);
LABEL_33:
  if ( *v5 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      v16,
      19,
      54,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    if ( *v5 == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  WPP_RECORDER_SF_qdqqDd(v43, v16, v17, 55, v37, a1, v43, v44, v8, a5, v13);
  if ( v9 != 0 )
  {
    v35 = v9 + 616;
    v6 = v9 + 72;
  }
  else
  {
    v35 = 0;
  }
  LOBYTE(v38) = v39[0];
  VmsEtwTracePortAclPolicyFailure(
    a1 + 72,
    a1 != 0 ? a1 + 616 : 0,
    v35,
    a1 != 0 ? a1 + 72 : 0,
    (a1 + 616) & -(__int64)(a1 != 0),
    v6,
    v35,
    v8,
    v38,
    (char)v46,
    *v5);
LABEL_42:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return (unsigned int)v13;
}

// ==================== 0x14014cf40: VmsScPortAclDeleteEntry ====================
__int64 __fastcall VmsScPortAclDeleteEntry(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // edi
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  __int64 EntryFromInstanceId; // rax
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-20h]
  char v16; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v16 = 0;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      a2,
      19,
      59,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *a3 = 82;
    v3 = 0xC0000056;
    WPP_RECORDER_SF_Ld(
      VmsIfrPortLog,
      v7,
      v8,
      60,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      *(_DWORD *)(a1 + 68),
      86);
LABEL_7:
    LODWORD(v15) = v3;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v9,
      20,
      62,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      a2,
      v15);
    goto LABEL_11;
  }
  EntryFromInstanceId = VmsScpGetEntryFromInstanceId(a1, a2, &v16);
  if ( EntryFromInstanceId == 0 )
  {
    *a3 = 26;
    v3 = 0xC0000225;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v11,
      20,
      61,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      a2,
      -1073741275);
    goto LABEL_7;
  }
  if ( v16 != 0 )
  {
    v12 = *(_QWORD *)(EntryFromInstanceId + 152);
    v13 = *(_QWORD *)(v12 + 16);
    *(_BYTE *)(v12 + 28) = 0;
    *(_DWORD *)(v13 + 164) = *(_DWORD *)(v12 + 24);
    --*(_DWORD *)(a1 + 9132);
  }
  else
  {
    VmsScpPortAclDeletePrefixEntry(a1, EntryFromInstanceId);
  }
LABEL_11:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return v3;
}

// ==================== 0x14014d0d0: VmsScPortAclEnumEntries ====================
__int64 __fastcall VmsScPortAclEnumEntries(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 i; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 j; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *k; // rcx
  __int64 v21; // rax

  v3 = 0;
  v7 = 0;
  if ( a3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      a2,
      19,
      32,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v8 = *(_DWORD *)(a1 + 9132);
  if ( a2 == v8 )
  {
    v10 = 8;
    v11 = a1 + 9168;
    for ( i = 8; i != 0; --i )
    {
      if ( *(_BYTE *)(v11 + 12) != 0 )
      {
        v13 = 2LL * v7++;
        *(__m128i *)(a3 + 8 * v13) = *(__m128i *)*(_QWORD *)v11;
      }
      v11 += 48;
    }
    v14 = a1 + 9552;
    do
    {
      if ( *(_BYTE *)(v14 + 12) != 0 )
      {
        v15 = 2LL * v7++;
        *(__m128i *)(a3 + 8 * v15) = *(__m128i *)*(_QWORD *)v14;
      }
      v14 += 48;
      --v10;
    }
    while ( v10 != 0 );
    v16 = a1 + 9936;
    for ( j = 4; j != 0; --j )
    {
      if ( *(_BYTE *)(v16 + 12) != 0 )
      {
        v18 = 2LL * v7++;
        *(__m128i *)(a3 + 8 * v18) = *(__m128i *)*(_QWORD *)v16;
      }
      v16 += 48;
    }
    v19 = (_QWORD *)(a1 + 9136);
    for ( k = *(_QWORD **)(a1 + 9136); k != v19; k = (_QWORD *)*k )
    {
      v21 = 2LL * v7++;
      *(__m128i *)(a3 + 8 * v21) = *(__m128i *)(k - 23);
    }
    if ( v7 != a2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        (_DWORD)v19,
        19,
        34,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else
  {
    v3 = 0xC000000D;
    WPP_RECORDER_SF_DDd(
      VmsIfrPortLog,
      a2,
      20,
      33,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a2,
      v8,
      13);
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qDd(
      VmsIfrPortLog,
      v9,
      20,
      35,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      a2,
      13);
  }
  return v3;
}

// ==================== 0x14014d2a0: VmsScPortAclGetEntry ====================
__int64 __fastcall VmsScPortAclGetEntry(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, _DWORD *a5)
{
  unsigned int v5; // edi
  char v8; // bp
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // edx
  __int64 EntryFromInstanceId; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+38h] [rbp-20h]
  char v19; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  v19 = 0;
  v8 = a2;
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    v5 = 0xC0000056;
    *a5 = 82;
    v10 = *(_QWORD *)(a1 + 1240);
    if ( v10 != 0 )
      v11 = *(_QWORD *)(v10 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    WPP_RECORDER_SF_Ld(
      v11,
      a2,
      (_DWORD)a3,
      29,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      *(_DWORD *)(a1 + 68),
      86);
  }
  else
  {
    EntryFromInstanceId = VmsScpGetEntryFromInstanceId(a1, a2, &v19);
    if ( EntryFromInstanceId != 0 )
    {
      LOBYTE(v14) = v19;
      VmsScpGetPropertyFromPrefixEntry(EntryFromInstanceId, v14, a4);
      *a3 = 256;
      return v5;
    }
    v5 = 0xC0000225;
    *a5 = 26;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v14,
      20,
      30,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      v8,
      -1073741275);
  }
  v15 = *(_QWORD *)(a1 + 1240);
  if ( v15 != 0 )
    v16 = *(_QWORD *)(v15 + 9096);
  else
    LODWORD(v16) = VmsIfrLog;
  LODWORD(v18) = v5;
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_qqd(v16, v12, 20, 31, (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids, a1, v8, v18);
  return v5;
}

// ==================== 0x14014d3f0: VmsScPortAclGetEntryCount ====================
__int64 __fastcall VmsScPortAclGetEntryCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 9132);
}

// ==================== 0x14014d400: VmsScPortAclGetFeatureStatus ====================
__int64 __fastcall VmsScPortAclGetFeatureStatus(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  char v7; // bp
  char v8; // di
  int v9; // edx
  __int64 EntryFromInstanceId; // rax
  int v11; // edx
  __int64 v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+38h] [rbp-20h]
  char v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v7 = a2;
  v8 = a1;
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *a4 = 82;
    v4 = 0xC0000056;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdd(
      VmsIfrPortLog,
      a2,
      20,
      83,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      *(_DWORD *)(a1 + 68),
      86);
  }
  else
  {
    EntryFromInstanceId = VmsScpGetEntryFromInstanceId(a1, a2, &v15);
    if ( EntryFromInstanceId != 0 )
    {
      *a3 = *(_QWORD *)(EntryFromInstanceId + 208);
      return v4;
    }
    *a4 = 26;
    v4 = 0xC0000225;
    v14 = -1073741275;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v11,
      20,
      84,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      v8,
      v7,
      v14);
  }
  LODWORD(v13) = v4;
  LOBYTE(v9) = 2;
  WPP_RECORDER_SF_qqd(VmsIfrPortLog, v9, 20, 85, (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids, v8, v7, v13);
  return v4;
}

// ==================== 0x14014d510: VmsScPortAclValidateEntry ====================
__int64 __fastcall VmsScPortAclValidateEntry(
        unsigned __int64 a1,
        char a2,
        char a3,
        char a4,
        int a5,
        _BYTE *a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  __int64 v12; // r14
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-48h]

  v7 = 0;
  *a7 = 0;
  v12 = *(_QWORD *)(a1 + 1240);
  *a6 = 1;
  if ( a5 != 308 )
  {
    *a7 = 1;
    v7 = 0xC000000D;
    WPP_RECORDER_SF_DDd(
      VmsIfrPortLog,
      a2,
      20,
      49,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a5,
      52,
      13);
    if ( *a7 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        v13,
        19,
        50,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      if ( *a7 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    WPP_RECORDER_SF_qdqqDd(v14, v13, v15, 51, v17, a1, a2, a3, a4, a5, 13);
    LOBYTE(v20) = 0;
    v19 = (v12 + 72) & -(__int64)(v12 != 0);
    v18 = (a1 + 616) & ((unsigned __int128)-(__int128)a1 >> 64);
    VmsEtwTracePortAclPolicyFailure(
      *a7,
      v18,
      v19,
      a1 != 0 ? a1 + 72 : 0,
      v18,
      v19,
      (v12 + 616) & -(__int64)(v12 != 0),
      0,
      v20,
      0,
      *a7);
  }
  return v7;
}

// ==================== 0x14014da3c: VmsScpPortAclAddDefaultPrefixEntry ====================
__int64 __fastcall VmsScpPortAclAddDefaultPrefixEntry(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v8; // rbp
  int v9; // edx
  char v10; // al
  int v11; // edx
  _OWORD *v12; // rdx
  __int128 v13; // xmm0
  _OWORD *v14; // rsi
  __int64 v15; // rcx
  int v17; // [rsp+38h] [rbp-30h]
  char v18; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v8 = a2;
  if ( *(_DWORD *)(a1 + 9132) < 0x1000u )
  {
    if ( *(_QWORD *)(a2 + 8) != 0 )
    {
      if ( *(_BYTE *)(a2 + 28) != 0 )
      {
        *a4 = 24;
        v5 = 0xC0000035;
        v10 = *(_BYTE *)(a2 + 28);
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_ld(
          VmsIfrPortLog,
          a2,
          20,
          46,
          (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
          v10,
          53);
      }
      else
      {
        if ( VmsScpGetEntryFromInstanceId(a1, a3, &v18) == 0 )
        {
          v12 = *(_OWORD **)(v8 + 16);
          *v12 = *a3;
          v12[1] = a3[1];
          v12[2] = a3[2];
          v12[3] = a3[3];
          v12[4] = a3[4];
          v12[5] = a3[5];
          v12[6] = a3[6];
          v12 += 8;
          v13 = a3[7];
          v14 = a3 + 8;
          *(v12 - 1) = v13;
          *v12 = *v14;
          v12[1] = v14[1];
          v12[2] = v14[2];
          v12[3] = v14[3];
          v12[4] = v14[4];
          *((_QWORD *)v12 + 10) = *((_QWORD *)v14 + 10);
          v15 = *(_QWORD *)(v8 + 16);
          *(_BYTE *)(v8 + 28) = 1;
          *(_QWORD *)(v15 + 152) = v8;
          ++*(_DWORD *)(a1 + 9132);
          return v5;
        }
        *a4 = 24;
        v5 = 0xC0000035;
        v17 = -1073741771;
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_qqd(
          VmsIfrPortLog,
          v11,
          20,
          47,
          (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
          a1,
          (char)a3,
          v17);
      }
    }
    else
    {
      *a4 = 23;
      v5 = 0xC000000D;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(VmsIfrPortLog, a2, 20, 45, (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids, 13);
    }
  }
  else
  {
    *a4 = 22;
    v5 = 0xC0000044;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrPortLog,
      a2,
      20,
      44,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      *(_DWORD *)(a1 + 9132),
      0,
      68);
  }
  LOBYTE(v9) = 2;
  WPP_RECORDER_SF_qqqd(
    VmsIfrPortLog,
    v9,
    20,
    48,
    (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
    a1,
    v8,
    (char)a3,
    v5);
  return v5;
}

// ==================== 0x14014dc74: VmsScpPortAclAddPrefixEntry ====================
__int64 __fastcall VmsScpPortAclAddPrefixEntry(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rbx
  unsigned int v8; // esi
  int v9; // edx
  __int64 v10; // rsi
  int v11; // edx
  int v12; // edx
  int inserted; // eax
  int v14; // edx
  int v15; // r8d
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 v19; // [rsp+50h] [rbp-38h] BYREF
  char v20; // [rsp+90h] [rbp+8h] BYREF

  v19 = 0;
  v6 = a2;
  if ( *(_DWORD *)(a1 + 9132) >= 0x1000u )
  {
    *a4 = 22;
    v8 = 0xC0000044;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrPortLog,
      a2,
      20,
      36,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      *(_DWORD *)(a1 + 9132),
      0,
      68);
LABEL_21:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqqd(
      VmsIfrPortLog,
      v9,
      20,
      41,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      v6,
      a3,
      v8);
    return v8;
  }
  v10 = *(_QWORD *)(a2 + 8);
  if ( v10 == 0 )
  {
    *a4 = 23;
    v8 = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, a2, 20, 37, (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids, 13);
    goto LABEL_21;
  }
  if ( VmsScpGetEntryFromInstanceId(a1, a3, &v20) != 0 )
  {
    *a4 = 24;
    v8 = 0xC0000035;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v11,
      20,
      38,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      a1,
      a3,
      -1073741771);
    goto LABEL_21;
  }
  if ( (int)PtGetExactMatch(v10, a3 + 168, *(unsigned __int16 *)(a3 + 160), 0, &v19) >= 0 || v19 != 0 )
  {
    *a4 = 24;
    v8 = 0xC0000035;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qqdd(
      VmsIfrPortLog,
      v12,
      20,
      39,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      *(_QWORD *)(v6 + 8),
      a3 - 88,
      *(_WORD *)(a3 + 160),
      53);
    goto LABEL_21;
  }
  inserted = PtInsertEntry(*(_QWORD *)(v6 + 8), a3 + 168, *(unsigned __int16 *)(a3 + 160), 0, a3 + 200);
  v8 = inserted;
  if ( inserted < 0 )
  {
    *a4 = 25;
    WPP_RECORDER_SF_qqdqd(
      VmsIfrPortLog,
      v14,
      v15,
      40,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      *(_QWORD *)(v6 + 8),
      a3 - 88,
      *(_WORD *)(a3 + 160),
      a3 - 56,
      inserted);
    goto LABEL_21;
  }
  v16 = *(_QWORD **)(a1 + 9144);
  v17 = (_QWORD *)(a3 + 184);
  if ( *v16 != a1 + 9136 )
    __fastfail(3u);
  *v17 = a1 + 9136;
  *(_QWORD *)(a3 + 192) = v16;
  *v16 = v17;
  *(_QWORD *)(a1 + 9144) = v17;
  *(_QWORD *)(a3 + 152) = v6;
  if ( *(_DWORD *)(v6 + 32) == 32 )
  {
    if ( *(_DWORD *)v6 != 0 || *(_WORD *)(a3 + 160) != 32 )
    {
      if ( *(_QWORD *)(v6 + 40) != 0 )
        *(_QWORD *)(v6 + 40) = 0;
    }
    else
    {
      *(_QWORD *)(v6 + 40) = a3;
    }
  }
  ++*(_DWORD *)v6;
  ++*(_DWORD *)(a1 + 9132);
  return v8;
}

// ==================== 0x14014df58: VmsScpPortAclCreatePrefixEntry ====================
__int64 __fastcall VmsScpPortAclCreatePrefixEntry(
        __m128i *a1,
        __int64 a2,
        _BYTE *a3,
        struct in_addr **a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  _BYTE *v7; // rbx
  int v9; // edx
  struct in_addr *Pool2; // rsi
  int v11; // r8d
  NTSTATUS v12; // ebx
  int v13; // edx
  char v14; // al
  unsigned __int8 v15; // r8
  unsigned __int16 v16; // r9
  UCHAR v17; // cl
  char v18; // al
  UCHAR v19; // cl
  char v20; // al
  int v21; // r9d
  __int16 v22; // cx
  int v23; // edx
  char v24; // al
  UCHAR v25; // cl
  __int64 v26; // r12
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  int v30; // r11d
  int v31; // r9d
  _BYTE *v32; // rax
  UCHAR v33; // cl
  UCHAR s_b1; // al
  struct in_addr *v35; // r12
  int v36; // edx
  int v37; // ecx
  int v38; // r8d
  unsigned __int16 v39; // r9
  unsigned __int16 v40; // ax
  char v41; // r8
  __int64 i; // rcx
  __int16 v43; // ax
  unsigned __int16 v44; // ax
  char *v45; // rcx
  size_t v46; // r8
  NTSTATUS v47; // eax
  __int64 v48; // r11
  struct in_addr *v49; // rbx
  int v50; // ecx
  int v51; // r8d
  unsigned __int16 v52; // r9
  unsigned __int16 v53; // ax
  char v54; // r8
  __int64 j; // rcx
  unsigned __int16 v56; // ax
  char v57; // r8
  __int64 k; // rdx
  struct in_addr **v59; // rax
  int v60; // edx
  char v61; // al
  int v62; // r9d
  USHORT v64; // [rsp+28h] [rbp-A9h]
  char v65; // [rsp+28h] [rbp-A9h]
  char v66; // [rsp+30h] [rbp-A1h]
  __int64 v67; // [rsp+30h] [rbp-A1h]
  __int64 v68; // [rsp+38h] [rbp-99h]
  char v69; // [rsp+38h] [rbp-99h]
  LPCWSTR Terminator; // [rsp+48h] [rbp-89h] BYREF
  __m128i *v72; // [rsp+50h] [rbp-81h]
  __int64 v73; // [rsp+58h] [rbp-79h]
  __int64 v74; // [rsp+60h] [rbp-71h]
  struct in_addr **v75; // [rsp+68h] [rbp-69h]
  wchar_t pszDest[40]; // [rsp+70h] [rbp-61h] BYREF

  v7 = a3;
  v73 = a5;
  v72 = a1;
  v75 = a4;
  v74 = a6;
  memset(pszDest, 0, sizeof(pszDest));
  Terminator = nullptr;
  *v7 = 0;
  Pool2 = (struct in_addr *)ExAllocatePool2(64, 216, 1665233750);
  if ( Pool2 == nullptr )
  {
    *a7 = 12;
    v12 = -1073741670;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v9, 20, 10, (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids, 216, 154);
    goto LABEL_93;
  }
  v14 = *(_BYTE *)(a2 + 134);
  switch ( v14 )
  {
    case 2:
      v15 = 32;
      v16 = 32;
      v17 = Pool2[37].S_un.S_un_b.s_b1 | 4;
      break;
    case 3:
      v15 = 0x80;
      v17 = Pool2[37].S_un.S_un_b.s_b1 | 8;
      v16 = 92;
      break;
    case 1:
      if ( *(_BYTE *)(a2 + 135) == 3 )
      {
        *a7 = 13;
        v12 = -1073741811;
        WPP_RECORDER_SF_Ld(
          VmsIfrLog,
          -1073741811,
          v11,
          11,
          (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
          *(_BYTE *)(a2 + 135),
          13);
        goto LABEL_93;
      }
      v15 = 48;
      v17 = Pool2[37].S_un.S_un_b.s_b1 | 0x10;
      v16 = 36;
      break;
    default:
      v60 = -1073741811;
      *a7 = 14;
      v12 = -1073741811;
      v61 = *(_BYTE *)(a2 + 134);
      v62 = 12;
      goto LABEL_92;
  }
  Pool2[37].S_un.S_un_b.s_b1 = v17;
  if ( (unsigned __int8)(*(_BYTE *)(a2 + 135) - 1) > 2u )
  {
    v60 = -1073741811;
    *a7 = 15;
    v12 = -1073741811;
    v61 = *(_BYTE *)(a2 + 135);
    v62 = 13;
    goto LABEL_92;
  }
  v18 = *(_BYTE *)(a2 + 132);
  if ( v18 == 1 )
  {
    v19 = v17 | 1;
  }
  else
  {
    if ( v18 != 2 )
    {
      v60 = -1073741811;
      *a7 = 16;
      v12 = -1073741811;
      v61 = *(_BYTE *)(a2 + 132);
      v62 = 14;
      goto LABEL_92;
    }
    v19 = v17 & 0xFE;
  }
  Pool2[37].S_un.S_un_b.s_b1 = v19;
  v20 = *(_BYTE *)(a2 + 133);
  if ( v20 == 1 )
  {
    if ( *(_BYTE *)(a2 + 220) > v15 )
    {
      *a7 = 17;
      v21 = 15;
      LOBYTE(v22) = *(_BYTE *)(a2 + 220);
LABEL_19:
      v23 = -1073741811;
      v12 = -1073741811;
      v24 = v15;
LABEL_20:
      v66 = v24;
      LOBYTE(v64) = v22;
LABEL_21:
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_ddd(
        VmsIfrLog,
        v23,
        20,
        v21,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        v64,
        v66,
        13);
      goto LABEL_93;
    }
    if ( *(_WORD *)(a2 + 136) > v16 )
    {
      v23 = -1073741811;
      *a7 = 18;
      v12 = -1073741811;
      v22 = *(_WORD *)(a2 + 136);
      v24 = v16;
      v21 = 16;
      goto LABEL_20;
    }
    if ( (v19 & 1) != 0 )
      v25 = v19 & 0xFD;
    else
      v25 = v19 | 2;
    Pool2[37].S_un.S_un_b.s_b1 = v25;
    if ( *(_WORD *)(a2 + 136) != 2 || *(_WORD *)(a2 + 138) != 0 )
    {
      v26 = a2 + 138;
      Pool2[40].S_un.S_un_w.s_w1 = *(unsigned __int8 *)(a2 + 220);
      v12 = RtlStringCchCopyW(pszDest, 0x28u, (NTSTRSAFE_PCWSTR)(a2 + 138));
      if ( v12 < 0 )
      {
        *a7 = 19;
        v31 = v30 - 23;
LABEL_31:
        v69 = v12;
        v67 = v26;
        v65 = v30;
LABEL_32:
        WPP_RECORDER_SF_dSd(
          v28,
          v27,
          v29,
          v31,
          (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
          v65,
          v67,
          v69);
        goto LABEL_93;
      }
      v32 = (_BYTE *)v73;
LABEL_48:
      v7 = a3;
      *v32 = 1;
      goto LABEL_49;
    }
    goto LABEL_44;
  }
  if ( v20 != 2 )
  {
    v60 = -1073741811;
    *a7 = 20;
    v12 = -1073741811;
    v61 = *(_BYTE *)(a2 + 133);
    v62 = 21;
LABEL_92:
    LOBYTE(v60) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v60, 20, v62, (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids, v61, 13);
    goto LABEL_93;
  }
  if ( *(_BYTE *)(a2 + 306) > v15 )
  {
    *a7 = 17;
    v21 = 18;
    LOBYTE(v22) = *(_BYTE *)(a2 + 306);
    goto LABEL_19;
  }
  if ( *(_WORD *)(a2 + 222) > v16 )
  {
    v23 = -1073741811;
    *a7 = 18;
    v12 = -1073741811;
    v22 = *(_WORD *)(a2 + 222);
    v24 = v16;
    v21 = 19;
    goto LABEL_20;
  }
  if ( (v19 & 1) != 0 )
    v33 = v19 | 2;
  else
    v33 = v19 & 0xFD;
  Pool2[37].S_un.S_un_b.s_b1 = v33;
  if ( *(_WORD *)(a2 + 222) != 2 || *(_WORD *)(a2 + 224) != 0 )
  {
    v26 = a2 + 224;
    Pool2[40].S_un.S_un_w.s_w1 = *(unsigned __int8 *)(a2 + 306);
    v12 = RtlStringCchCopyW(pszDest, 0x28u, (NTSTRSAFE_PCWSTR)(a2 + 224));
    if ( v12 < 0 )
    {
      *a7 = 19;
      v31 = v30 - 20;
      goto LABEL_31;
    }
    v32 = (_BYTE *)v74;
    goto LABEL_48;
  }
LABEL_44:
  *v7 = 1;
LABEL_49:
  if ( *(_WORD *)a2 > 0x82u )
  {
    v23 = -1073741811;
    *a7 = 21;
    v12 = -1073741811;
    v21 = 22;
    v66 = -126;
    v64 = *(_WORD *)a2;
    goto LABEL_21;
  }
  if ( *v7 != 0 )
    goto LABEL_66;
  s_b1 = Pool2[37].S_un.S_un_b.s_b1;
  if ( (s_b1 & 4) != 0 )
  {
    v35 = Pool2 + 42;
    v12 = RtlIpv4StringToAddressW(pszDest, 1u, &Terminator, Pool2 + 42);
    if ( v12 < 0 )
    {
      *a7 = 19;
      WPP_RECORDER_SF_Sdd(v37, v36, v38, 23);
      goto LABEL_93;
    }
    v39 = Pool2[40].S_un.S_un_w.s_w1 >> 3;
    v40 = Pool2[40].S_un.S_un_w.s_w1 & 7;
    if ( v40 != 0 )
    {
      v41 = 0;
      for ( i = v40; i != 0; --i )
        v41 = 2 * v41 + 1;
      *(&v35->S_un.S_un_b.s_b1 + v39++) &= v41 << (8 - v40);
    }
    v43 = 4;
    goto LABEL_60;
  }
  if ( (s_b1 & 8) != 0 )
  {
    v49 = Pool2 + 42;
    if ( RtlIpv6StringToAddressW(pszDest, &Terminator, (struct in6_addr *)&Pool2[42]) >= 0 && *Terminator == 0 )
    {
      v52 = Pool2[40].S_un.S_un_w.s_w1 >> 3;
      v53 = Pool2[40].S_un.S_un_w.s_w1 & 7;
      if ( v53 != 0 )
      {
        v54 = 0;
        for ( j = v53; j != 0; --j )
          v54 = 2 * v54 + 1;
        *(&v49->S_un.S_un_b.s_b1 + v52++) &= v54 << (8 - v53);
      }
      if ( 16 == v52 )
        goto LABEL_63;
      v45 = (char *)(&v49->S_un.S_un_b.s_b1 + v52);
      v46 = (unsigned __int16)(16 - v52);
      goto LABEL_62;
    }
    *a7 = 19;
    v12 = -1073741811;
    WPP_RECORDER_SF_Sdd(v50, -1073741811, v51, 24);
  }
  else
  {
    if ( (s_b1 & 0x10) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        4,
        19,
        25,
        (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_64:
      if ( Pool2[40].S_un.S_un_w.s_w1 == 0 )
        *v7 = 1;
LABEL_66:
      Pool2[41].S_un.S_addr = *(unsigned __int8 *)(a2 + 135);
      Pool2[4].S_un.S_un_w.s_w1 = *(_WORD *)a2;
      v47 = RtlStringCchCopyW(&Pool2[4].S_un.S_un_w.s_w2, 0x41u, (NTSTRSAFE_PCWSTR)(a2 + 2));
      v12 = v47;
      if ( v47 >= 0 )
      {
        v59 = v75;
        *(__m128i *)&Pool2->S_un.S_un_b.s_b1 = *v72;
        *v59 = Pool2;
        return (unsigned int)v12;
      }
      *a7 = 21;
      v69 = v47;
      v31 = 26;
      v67 = v48;
      v65 = 65;
      goto LABEL_32;
    }
    v35 = Pool2 + 42;
    v12 = VmsConvertStringToMacAddress(pszDest, &Pool2[42]);
    if ( v12 >= 0 )
    {
      v39 = Pool2[40].S_un.S_un_w.s_w1 >> 3;
      v56 = Pool2[40].S_un.S_un_w.s_w1 & 7;
      if ( v56 != 0 )
      {
        v57 = 0;
        for ( k = v56; k != 0; --k )
          v57 = 2 * v57 + 1;
        *(&v35->S_un.S_un_b.s_b1 + v39++) &= v57 << (8 - v56);
      }
      v43 = 6;
LABEL_60:
      v44 = v43 - v39;
      if ( v44 == 0 )
      {
LABEL_63:
        v7 = a3;
        goto LABEL_64;
      }
      v45 = (char *)(&v35->S_un.S_un_b.s_b1 + v39);
      v46 = v44;
LABEL_62:
      memset(v45, 0, v46);
      goto LABEL_63;
    }
    *a7 = 19;
  }
LABEL_93:
  LOBYTE(v13) = 2;
  LODWORD(v68) = v12;
  WPP_RECORDER_SF_qqd(
    VmsIfrLog,
    v13,
    20,
    27,
    (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
    (char)v72,
    a2,
    v68);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v12;
}

// ==================== 0x14014e728: VmsScpPortAclDeletePrefixEntry ====================
void __fastcall VmsScpPortAclDeletePrefixEntry(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  _QWORD *i; // rax
  _QWORD *v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rdx
  _QWORD *v10; // rcx

  if ( a2[19] == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      (_DWORD)a2,
      19,
      56,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    if ( a2[19] == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v4 = a2[19];
  if ( *(_DWORD *)(v4 + 32) == 32 )
  {
    if ( *(_DWORD *)v4 == 2 )
    {
      for ( i = *(_QWORD **)(a1 + 9136); i != (_QWORD *)(a1 + 9136); i = (_QWORD *)*i )
      {
        v6 = i - 23;
        if ( a2 != i - 23 )
        {
          v7 = v6[19];
          if ( v7 == v4 )
          {
            if ( *((unsigned __int16 *)v6 + 80) == *(_DWORD *)(v7 + 32) )
              *(_QWORD *)(v7 + 40) = v6;
            break;
          }
        }
      }
    }
    else if ( *(_QWORD **)(v4 + 40) == a2 )
    {
      if ( *(_DWORD *)v4 != 1 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrPortLog,
          v4,
          19,
          57,
          (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)a2[19] != 1 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      *(_QWORD *)(a2[19] + 40LL) = 0;
    }
  }
  if ( (int)PtDeleteEntry(*(_QWORD *)(a2[19] + 8LL), a2 + 25) < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      v8,
      19,
      58,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = a2[23];
  if ( *(_QWORD **)(v9 + 8) != a2 + 23 || (_QWORD *)*(v10 = (_QWORD *)a2[24]) != a2 + 23 )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  --*(_DWORD *)a2[19];
  --*(_DWORD *)(a1 + 9132);
  ExFreePoolWithTag(a2, 0);
}

// ==================== 0x14014e8d8: VmsScpPortAclGetPrefixEntry ====================
__int64 __fastcall VmsScpPortAclGetPrefixEntry(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  if ( *(_QWORD *)(a1 + 40) == 0 )
  {
    if ( (int)PtGetLongestMatch(*(_QWORD *)(a1 + 8), a2, &v6) >= 0 && v6 != 0 )
      return v6 - 200;
    return *(_QWORD *)(a1 + 16);
  }
  if ( *(_DWORD *)(a1 + 32) != 32 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      63,
      (__int64)&WPP_9c6bfb3cbd60363e466e55691a659346_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 32) != 32 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v4 + 168) != *a2 )
    return *(_QWORD *)(a1 + 16);
  return v4;
}

// ==================== 0x14014ef80: VmsScExtendedPortAclAddEntry ====================
__int64 __fastcall VmsScExtendedPortAclAddEntry(__int64 a1, __int64 a2, __m128i *a3, __int64 a4, char a5, _DWORD *a6)
{
  char v6; // r12
  char v7; // r13
  __int64 Pool2; // rax
  int v11; // r8d
  _DWORD *v12; // r15
  void *v13; // rdx
  __m128i *v14; // rdi
  int v15; // esi
  int v16; // edx
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  char *v21; // r10
  char v22; // al
  int v23; // r9d
  unsigned __int16 v24; // r9
  __int64 v25; // rcx
  __int64 **v26; // rcx
  __int64 *i; // rax
  char v28; // cl
  __int16 v29; // ax
  int v30; // r9d
  __int8 v31; // al
  unsigned int v32; // ecx
  __m128i *v33; // rcx
  __int64 v34; // rax
  __m128i v35; // xmm1
  __int64 *v36; // rdx
  __int64 j; // rcx
  __m128i **v38; // rax
  __int64 v39; // rbx
  int v40; // edx
  int v41; // r8d
  __int64 v43; // [rsp+28h] [rbp-70h]
  int v44; // [rsp+38h] [rbp-60h]
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+8h] BYREF
  __m128i *v46; // [rsp+B0h] [rbp+18h]

  v46 = a3;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v6 = 0;
  v7 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  Pool2 = ExAllocatePool2(64, 560, 1631941462);
  v12 = a6;
  v13 = &WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids;
  v14 = (__m128i *)Pool2;
  if ( Pool2 == 0 )
  {
    *a6 = 12;
    v15 = -1073741670;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      (_DWORD)v13,
      20,
      49,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      48,
      154);
    v17 = 0;
    goto LABEL_57;
  }
  *a6 = 0;
  v17 = *(_QWORD *)(a1 + 1240);
  if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    *v12 = 3;
    v15 = -1073741738;
    v18 = *(_QWORD *)(a1 + 1240);
    if ( v18 != 0 )
      v19 = *(_QWORD *)(v18 + 9096);
    else
      LODWORD(v19) = VmsIfrLog;
    WPP_RECORDER_SF_Ld(
      v19,
      (unsigned int)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      v11,
      50,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      *(_DWORD *)(a1 + 68),
      86);
LABEL_57:
    v7 = v6;
    if ( *v12 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        v16,
        19,
        58,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        (__int64)&NewIrql);
      if ( *v12 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    goto LABEL_60;
  }
  if ( (int)VmsScpExtendedPortAclParseProtocol(a4 + 394, Pool2 + 556) < 0 )
  {
    *v12 = 78;
LABEL_10:
    v15 = -1073741811;
LABEL_60:
    LOBYTE(v44) = v6;
    v43 = (v17 + 72) & -(__int64)(v17 != 0);
    VmsEtwTraceExtendedPortAclPolicyFailure(
      a1 + 72,
      a1 != 0 ? a1 + 616 : 0,
      v43,
      a1 != 0 ? a1 + 72 : 0,
      (a1 + 616) & -(__int64)(a1 != 0),
      v43,
      (v17 + 616) & -(__int64)(v17 != 0),
      v44,
      v7,
      ((unsigned __int64)&v14[34].m128i_u64[1] + 4) & -(__int64)(v14 != nullptr),
      a4,
      *v12);
    WPP_RECORDER_SF_qqqLd(
      VmsIfrPortLog,
      v40,
      v41,
      59,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      a1,
      (char)v46,
      a4,
      a5,
      v15);
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0);
    goto LABEL_62;
  }
  v6 = 0;
  v15 = VmsScpExtendedPortAclParseIPString(a4, v14, v12);
  if ( v15 < 0 )
    goto LABEL_57;
  v6 = 1;
  if ( (int)VmsScpExtendedPortAclParsePort(a4 + 302, (char *)&v14[33].m128i_u64[1] + 4) < 0
    || (v15 = VmsScpExtendedPortAclParsePort(a4 + 348, (char *)v14[34].m128i_i64 + 4)) < 0 )
  {
    *v12 = 79;
    goto LABEL_10;
  }
  v21 = (char *)(a4 + 132);
  v7 = 1;
  if ( (unsigned __int8)(*(_BYTE *)(a4 + 132) - 1) > 1u )
  {
    *v12 = 16;
    v15 = -1073741811;
    v22 = *v21;
    v23 = 51;
LABEL_17:
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v20, 20, v23, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v22);
    goto LABEL_57;
  }
  v24 = *(_WORD *)(a4 + 428);
  v20 = 10320;
  v25 = 10320;
  if ( *(_BYTE *)(a4 + 132) != 1 )
    v25 = 10336;
  v26 = (__int64 **)(a1 + v25);
  for ( i = *v26; i != (__int64 *)v26; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 230) == v24 )
    {
      *v12 = 24;
      v15 = -1073741771;
      goto LABEL_60;
    }
    if ( *((_WORD *)i + 230) < v24 )
      break;
  }
  v28 = *(_BYTE *)(a4 + 430);
  if ( v28 == 0 && *(_WORD *)(a4 + 432) != 0 )
  {
    *v12 = 77;
    v15 = -1073741811;
    v29 = *(_WORD *)(a4 + 432);
    v30 = 52;
LABEL_29:
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      v20,
      20,
      v30,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      *(_BYTE *)(a4 + 430),
      v29);
    goto LABEL_57;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a4 + 133) - 1) > 1u )
  {
    *v12 = 15;
    v15 = -1073741811;
    v22 = *(_BYTE *)(a4 + 133);
    v23 = 53;
    goto LABEL_17;
  }
  if ( v28 == 1 && *(_BYTE *)(a4 + 133) != 1 )
  {
    *v12 = 15;
    v15 = -1073741811;
    LOBYTE(v29) = *(_BYTE *)(a4 + 133);
    v30 = 54;
    goto LABEL_29;
  }
  v31 = v14[34].m128i_i8[12];
  if ( v28 == 1 && v31 != 6 && v31 != 17 )
  {
    *v12 = 80;
    v15 = -1073741811;
    v22 = v14[34].m128i_i8[12];
    v23 = 56;
    goto LABEL_17;
  }
  v32 = *(_DWORD *)(a4 + 436);
  if ( v32 - 1 <= 0xFFE || v32 >= 0xFFFFFF )
  {
    *v12 = 67;
    v15 = -1073741811;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrPortLog,
      v20,
      20,
      57,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      *(_DWORD *)(a4 + 436),
      0,
      254);
    goto LABEL_57;
  }
  v33 = v14 + 2;
  v34 = 3;
  v14[1] = *v46;
  do
  {
    *v33 = *(__m128i *)a4;
    v33[1] = *(__m128i *)(a4 + 16);
    v33[2] = *(__m128i *)(a4 + 32);
    v33[3] = *(__m128i *)(a4 + 48);
    v33[4] = *(__m128i *)(a4 + 64);
    v33[5] = *(__m128i *)(a4 + 80);
    v33[6] = *(__m128i *)(a4 + 96);
    v33 += 8;
    v35 = *(__m128i *)(a4 + 112);
    a4 += 128;
    v33[-1] = v35;
    --v34;
  }
  while ( v34 != 0 );
  *v33 = *(__m128i *)a4;
  v33[1] = *(__m128i *)(a4 + 16);
  v33[2] = *(__m128i *)(a4 + 32);
  v33[3].m128i_i64[0] = *(_QWORD *)(a4 + 48);
  if ( *v21 != 1 )
    v20 = 10336;
  v36 = (__int64 *)(a1 + v20);
  for ( j = *v36; (__int64 *)j != v36; j = *(_QWORD *)j )
  {
    if ( v14[28].m128i_i16[6] > *(_WORD *)(j + 460) )
    {
      v14->m128i_i64[0] = j;
      v14->m128i_i64[1] = *(_QWORD *)(j + 8);
      *(_QWORD *)(j + 8) = v14;
      *(_QWORD *)v14->m128i_i64[1] = v14;
      goto LABEL_53;
    }
  }
  v38 = (__m128i **)v36[1];
  if ( *v38 != (__m128i *)v36 )
    __fastfail(3u);
  v14->m128i_i64[0] = (__int64)v36;
  v14->m128i_i64[1] = (__int64)v38;
  *v38 = v14;
  v36[1] = (__int64)v14;
LABEL_53:
  if ( ++*(_DWORD *)(a1 + 10352) == 1 )
  {
    v39 = -10000000LL * *(unsigned __int16 *)(a1 + 10528);
    KeCancelTimer((PKTIMER)(a1 + 10464));
    KeSetTimerEx(
      (PKTIMER)(a1 + 10464),
      (LARGE_INTEGER)v39,
      1000 * *(unsigned __int16 *)(a1 + 10528),
      (PKDPC)(a1 + 10400));
  }
  VmsOmPortCleanupFlowEntries((PRTL_DYNAMIC_HASH_TABLE)(a1 + 10360), (__int64)v36, 1, 0);
LABEL_62:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return (unsigned int)v15;
}

// ==================== 0x14014f5b0: VmsScExtendedPortAclAddFlowEntry ====================
__int64 __fastcall VmsScExtendedPortAclAddFlowEntry(
        struct _RTL_DYNAMIC_HASH_TABLE *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        ULONG_PTR Signature,
        __int64 a6)
{
  unsigned int v8; // ebx
  unsigned __int64 v11; // r14
  __int64 Pool2; // rdx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // ecx
  __int64 v18; // rax
  int v19; // eax
  int v21; // [rsp+20h] [rbp-58h]

  v8 = 0;
  v11 = MEMORY[0xFFFFF78000000008] / 0x989680uLL;
  Pool2 = ExAllocatePool2(64, 120, 1631941462);
  if ( Pool2 != 0 )
  {
    if ( a2 == 0 || (v17 = *(unsigned __int16 *)(a2 + 464), *(_WORD *)(a2 + 464) == 0) )
      v17 = 255;
    *(_DWORD *)(Pool2 + 76) = v17;
    if ( a2 != 0 )
    {
      if ( *(_BYTE *)(a2 + 462) != 0 )
      {
        *(_DWORD *)(Pool2 + 80) = (*(_BYTE *)(a2 + 164) != 1) + 2;
        *(_DWORD *)(Pool2 + 68) = *(unsigned __int8 *)(a2 + 165);
        *(_DWORD *)(Pool2 + 72) = *(unsigned __int8 *)(a2 + 165);
        if ( *(_BYTE *)(a2 + 556) == 6 )
        {
          if ( a6 != 0 )
          {
            *(_DWORD *)(Pool2 + 112) = *(_DWORD *)(a6 + 56);
            v18 = *(_QWORD *)(a6 + 48);
          }
          else
          {
            *(_DWORD *)(Pool2 + 112) = a4 == 0;
            v18 = 21;
          }
        }
        else
        {
          v18 = v17;
        }
        *(_QWORD *)(Pool2 + 104) = v11 + v18;
        *(_QWORD *)(Pool2 + 88) = a2;
        *(_QWORD *)(Pool2 + 96) = a2;
      }
      else
      {
        *(_DWORD *)(Pool2 + 80) = 1;
        v19 = *(unsigned __int8 *)(a2 + 165);
        if ( a4 != 0 )
        {
          *(_DWORD *)(Pool2 + 72) = v19;
          *(_QWORD *)(Pool2 + 96) = a2;
        }
        else
        {
          *(_DWORD *)(Pool2 + 68) = v19;
          *(_QWORD *)(Pool2 + 88) = a2;
        }
        *(_QWORD *)(Pool2 + 104) = v11 + v17;
      }
    }
    else
    {
      *(_DWORD *)(Pool2 + 80) = 0;
      *(_QWORD *)(Pool2 + 104) = v11 + v17;
      if ( a4 != 0 )
      {
        *(_DWORD *)(Pool2 + 72) = 1;
        *(_QWORD *)(Pool2 + 96) = 0;
      }
      else
      {
        *(_DWORD *)(Pool2 + 68) = 1;
        *(_QWORD *)(Pool2 + 88) = 0;
      }
    }
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a3;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(Pool2 + 56) = *(_QWORD *)(a3 + 32);
    *(_DWORD *)(Pool2 + 64) = *(_DWORD *)(a3 + 40);
    RtlInsertEntryHashTable(a1 + 259, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2, (unsigned int)Signature, nullptr);
  }
  else
  {
    v8 = 0xC000009A;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, 2, 20, 39, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, 120, 154);
    WPP_RECORDER_SF_qqqdLqd(v14, v13, v15, v16, v21, (char)a1, a2, a3, a4, Signature, a6, 154);
  }
  return v8;
}

// ==================== 0x14014f7e8: VmsScExtendedPortAclApply ====================
__int64 __fastcall VmsScExtendedPortAclApply(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  int v4; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v9; // ax
  unsigned int Flink; // edi
  __int64 v11; // rcx
  int v12; // eax
  char v13; // al
  __int16 v14; // ax
  __int64 v15; // rdx
  unsigned int v16; // eax
  struct _NDIS_RW_LOCK_EX *v17; // rcx
  struct _RTL_DYNAMIC_HASH_TABLE *v18; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // r15
  __int64 v23; // r15
  __int64 *v24; // rax
  __int64 v25; // rdi
  char v26; // al
  __int64 v27; // r9
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  int v30; // eax
  __int16 v31; // dx
  unsigned __int32 v32; // ecx
  unsigned __int32 v33; // ecx
  bool v34; // al
  __int64 *v35; // rcx
  int Blink; // ecx
  struct _NDIS_RW_LOCK_EX *v37; // rcx
  unsigned int v38; // r14d
  int Signature_high; // eax
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  _LIST_ENTRY *v42; // rax
  __int64 *v43; // rax
  _LIST_ENTRY *v44; // rax
  ULONG_PTR v46; // [rsp+20h] [rbp-79h]
  bool v47; // [rsp+30h] [rbp-69h]
  char v48; // [rsp+31h] [rbp-68h]
  char v49; // [rsp+32h] [rbp-67h]
  char v50; // [rsp+33h] [rbp-66h]
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-65h] BYREF
  unsigned int Signature; // [rsp+38h] [rbp-61h]
  int Signature_4; // [rsp+3Ch] [rbp-5Dh]
  __int64 *v54; // [rsp+40h] [rbp-59h]
  int v55[2]; // [rsp+48h] [rbp-51h]
  unsigned __int64 v56; // [rsp+50h] [rbp-49h]
  __int64 v57; // [rsp+58h] [rbp-41h]
  unsigned __int64 v58; // [rsp+60h] [rbp-39h]
  struct _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+68h] [rbp-31h] BYREF
  _DWORD Buf1[10]; // [rsp+80h] [rbp-19h] BYREF
  int v61; // [rsp+A8h] [rbp+Fh]

  v4 = 0;
  *(_QWORD *)v55 = a2;
  *a4 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  v54 = a4;
  v58 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  v57 = 0;
  NextEntryHashTable = nullptr;
  v61 = *(_DWORD *)(a1 + 40);
  v9 = *(_WORD *)(a1 + 18);
  v56 = MEMORY[0xFFFFF78000000008] / 0x989680uLL;
  v48 = 0;
  Flink = 1;
  v49 = 0;
  v47 = false;
  v50 = 0;
  if ( v9 == 2048 )
  {
    if ( *(_BYTE *)(a1 + 65) != 0 )
    {
      if ( *(unsigned __int16 *)(a1 + 62) < (unsigned int)VmsMinFragmentOffset )
        return 2;
      return Flink;
    }
    v11 = *(_QWORD *)(a1 + 48);
    LOWORD(Signature_4) = 2;
    if ( a3 != 0 )
    {
      Buf1[1] = *(_DWORD *)(v11 + 12);
      v12 = *(_DWORD *)(v11 + 16);
    }
    else
    {
      Buf1[1] = *(_DWORD *)(v11 + 16);
      v12 = *(_DWORD *)(v11 + 12);
    }
    Buf1[5] = v12;
    v13 = *(_BYTE *)(a1 + 60);
  }
  else
  {
    if ( v9 != -31011 || *(_BYTE *)(a1 + 66) != 0 )
      return Flink;
    v15 = *(_QWORD *)(a1 + 48);
    Signature_4 = 23;
    v13 = *(_BYTE *)(a1 + 64);
    *(__m128i *)&Buf1[1] = *(__m128i *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + v15 + 24);
    *(__m128i *)&Buf1[5] = *(__m128i *)((a3 != 0 ? 0x10 : 0) + v15 + 8);
  }
  LOBYTE(Buf1[0]) = v13;
  if ( v13 == 6 )
  {
    v48 = *(_BYTE *)(a1 + 73);
LABEL_11:
    if ( a3 != 0 )
    {
      LOWORD(Buf1[9]) = *(_WORD *)(a1 + 74);
      v14 = *(_WORD *)(a1 + 76);
    }
    else
    {
      LOWORD(Buf1[9]) = *(_WORD *)(a1 + 76);
      v14 = *(_WORD *)(a1 + 74);
    }
    HIWORD(Buf1[9]) = v14;
    goto LABEL_20;
  }
  if ( v13 == 17 )
    goto LABEL_11;
LABEL_20:
  v16 = VmsUtilComputeFlowSignature((__int64)Buf1);
  v17 = *(struct _NDIS_RW_LOCK_EX **)(a2 + 10536);
  Signature = v16;
  NdisAcquireRWLockWrite(v17, &LockState, 1u);
  v18 = (struct _RTL_DYNAMIC_HASH_TABLE *)(a2 + 10360);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 10360), Signature, &Context);
        ;
        i = RtlGetNextEntryHashTable(v18, &Context) )
  {
    v22 = i;
    if ( i == nullptr )
      goto LABEL_24;
    NextEntryHashTable = i;
    if ( memcmp(Buf1, &i[1], 0x2Cu) == 0 )
      break;
  }
  v35 = v54;
  if ( a3 != 0 )
  {
    *v54 = (__int64)v22[4].Linkage.Flink;
    Flink = (unsigned int)v22[3].Linkage.Flink;
  }
  else
  {
    *v54 = v22[3].Signature;
    Flink = HIDWORD(v22[2].Signature);
  }
  if ( Flink - 1 <= 1 )
  {
    if ( LOBYTE(Buf1[0]) != 6 || (unsigned int)((Blink = (int)v22[3].Linkage.Blink) - 2) > 1 )
    {
      v22[4].Linkage.Blink = (_LIST_ENTRY *)(v56 + HIDWORD(v22[3].Linkage.Flink));
      goto LABEL_73;
    }
    LOBYTE(v20) = v48;
    if ( (v48 & 2) != 0 )
    {
      if ( a3 == 0 )
      {
        if ( Blink == 3 && (v22[4].Signature & 0xFFFFFFFD) != 0 )
          goto LABEL_68;
        v21 = 0;
        goto LABEL_67;
      }
      if ( Blink == 2 && (unsigned int)(LODWORD(v22[4].Signature) - 1) > 1 )
        goto LABEL_68;
    }
    LOBYTE(v21) = a3;
LABEL_67:
    if ( (unsigned __int8)VmsScpExtendedPortAclUpdateFlowState(v22, v20, v21) == 0 )
    {
LABEL_73:
      v37 = *(struct _NDIS_RW_LOCK_EX **)(*(_QWORD *)v55 + 10536LL);
      goto LABEL_107;
    }
LABEL_68:
    Flink = 2;
    goto LABEL_73;
  }
  *v35 = 0;
  v49 = 1;
LABEL_24:
  v23 = *(_QWORD *)v55;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)v55 + 10536LL), &LockState);
  v24 = (__int64 *)(v23 + 10336);
  if ( a3 == 0 )
    v24 = (__int64 *)(v23 + 10320);
  v25 = *v24;
  *(_QWORD *)v55 = v24;
  if ( (__int64 *)v25 == v24 )
  {
LABEL_53:
    Flink = 1;
    if ( *(_BYTE *)(a1 + 44) != 0 )
    {
      v34 = true;
      goto LABEL_80;
    }
    goto LABEL_81;
  }
  while ( 1 )
  {
    v26 = *(_BYTE *)(v25 + 556);
    v27 = v25 + 32;
    v58 = v25;
    v57 = v25 + 32;
    if ( v26 != -1 && v26 != LOBYTE(Buf1[0]) )
      goto LABEL_52;
    v28 = *(_DWORD *)(v25 + 540);
    if ( (v28 != 0 || *(_DWORD *)(v25 + 544) != 0)
      && (LOWORD(Buf1[9]) < v28 || (unsigned int)LOWORD(Buf1[9]) > *(_DWORD *)(v25 + 544)) )
    {
      goto LABEL_52;
    }
    v29 = *(_DWORD *)(v25 + 548);
    if ( (v29 != 0 || *(_DWORD *)(v25 + 552) != 0)
      && (HIWORD(Buf1[9]) < v29 || (unsigned int)HIWORD(Buf1[9]) > *(_DWORD *)(v25 + 552)) )
    {
      goto LABEL_52;
    }
    v30 = *(_DWORD *)(v25 + 468);
    if ( v30 != 0 && v61 != v30 )
      goto LABEL_52;
    v31 = *(_WORD *)(v25 + 472);
    if ( v31 == 0 )
      goto LABEL_75;
    if ( v31 == 2 )
    {
      if ( (_WORD)Signature_4 != 2 )
        goto LABEL_52;
      v32 = _byteswap_ulong(Buf1[1]);
      if ( v32 < _byteswap_ulong(*(_DWORD *)(v25 + 476)) )
        goto LABEL_52;
      if ( v32 > _byteswap_ulong(*(_DWORD *)(v25 + 480)) )
        goto LABEL_52;
      v33 = _byteswap_ulong(Buf1[5]);
      if ( v33 < _byteswap_ulong(*(_DWORD *)(v25 + 508)) )
        goto LABEL_52;
      if ( v33 <= _byteswap_ulong(*(_DWORD *)(v25 + 512)) )
        goto LABEL_75;
    }
    if ( v31 == 23
      && (_WORD)Signature_4 == 23
      && memcmp(&Buf1[1], (const void *)(v25 + 476), 0x10u) >= 0
      && memcmp(&Buf1[1], (const void *)(v25 + 492), 0x10u) <= 0
      && memcmp(&Buf1[5], (const void *)(v25 + 508), 0x10u) >= 0
      && memcmp(&Buf1[5], (const void *)(v25 + 524), 0x10u) <= 0 )
    {
      break;
    }
LABEL_52:
    v25 = *(_QWORD *)v25;
    if ( v25 == *(_QWORD *)v55 )
      goto LABEL_53;
  }
  v27 = v57;
LABEL_75:
  v50 = 1;
  *v54 = v25;
  Flink = *(unsigned __int8 *)(v27 + 133);
  if ( *(_BYTE *)(v27 + 430) != 0 && LOBYTE(Buf1[0]) == 6 )
  {
    v49 = (v48 & 2) != 0 ? v49 : 0;
    v34 = (v48 & 2) == 0;
    goto LABEL_80;
  }
  if ( *(_BYTE *)(a1 + 44) == 0 )
  {
LABEL_81:
    v34 = false;
    goto LABEL_82;
  }
  v34 = true;
LABEL_80:
  v47 = v34;
LABEL_82:
  if ( v49 != 0 )
  {
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v23 + 10536), &LockState, 1u);
    if ( (unsigned int)Feature_1518743865__private_IsEnabledDeviceUsageNoInline() == 0 )
      goto LABEL_94;
    v38 = Signature;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 10360), Signature, &Context);
    if ( NextEntryHashTable != nullptr )
    {
      while ( memcmp(Buf1, &NextEntryHashTable[1], 0x2Cu) != 0 )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 10360), &Context);
        if ( NextEntryHashTable == nullptr )
        {
          v38 = Signature;
          goto LABEL_88;
        }
      }
      if ( a3 != 0 )
        Signature_high = (int)NextEntryHashTable[3].Linkage.Flink;
      else
        Signature_high = HIDWORD(NextEntryHashTable[2].Signature);
      if ( (unsigned int)(Signature_high - 1) > 1 )
      {
LABEL_94:
        if ( v50 != 0 && *(_BYTE *)(v57 + 430) != 0 )
        {
          v40 = v58;
          LODWORD(NextEntryHashTable[3].Linkage.Blink) = (*(_BYTE *)(v58 + 164) != 1) + 2;
          HIDWORD(NextEntryHashTable[2].Signature) = *(unsigned __int8 *)(v40 + 165);
          LODWORD(NextEntryHashTable[3].Linkage.Flink) = *(unsigned __int8 *)(v40 + 165);
          v41 = *(unsigned __int16 *)(v40 + 464);
          HIDWORD(NextEntryHashTable[3].Linkage.Flink) = v41;
          if ( *(_BYTE *)(v40 + 556) == 6 )
          {
            LOBYTE(v4) = a3 == 0;
            v42 = (_LIST_ENTRY *)(v56 + 21);
            LODWORD(NextEntryHashTable[4].Signature) = v4;
          }
          else
          {
            v42 = (_LIST_ENTRY *)(v56 + v41);
          }
          NextEntryHashTable[4].Linkage.Blink = v42;
          NextEntryHashTable[3].Signature = v40;
          NextEntryHashTable[4].Linkage.Flink = (_LIST_ENTRY *)v40;
        }
        else
        {
          v43 = v54;
          if ( a3 != 0 )
          {
            LODWORD(NextEntryHashTable[3].Linkage.Flink) = Flink;
            NextEntryHashTable[4].Linkage.Flink = (_LIST_ENTRY *)*v43;
          }
          else
          {
            HIDWORD(NextEntryHashTable[2].Signature) = Flink;
            NextEntryHashTable[3].Signature = *v43;
          }
          v44 = (_LIST_ENTRY *)(v56 + 255);
          HIDWORD(NextEntryHashTable[3].Linkage.Flink) = 255;
          NextEntryHashTable[4].Linkage.Blink = v44;
        }
      }
    }
    else
    {
LABEL_88:
      if ( !v47 )
      {
        LODWORD(v46) = v38;
        VmsScExtendedPortAclAddFlowEntry((struct _RTL_DYNAMIC_HASH_TABLE *)v23, *v54, (__int64)Buf1, a3, v46, 0);
      }
    }
LABEL_106:
    v37 = *(struct _NDIS_RW_LOCK_EX **)(v23 + 10536);
LABEL_107:
    NdisReleaseRWLock(v37, &LockState);
  }
  else if ( !v34 )
  {
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v23 + 10536), &LockState, 1u);
    LODWORD(v46) = Signature;
    VmsScExtendedPortAclAddFlowEntry((struct _RTL_DYNAMIC_HASH_TABLE *)v23, *v54, (__int64)Buf1, a3, v46, 0);
    goto LABEL_106;
  }
  return Flink;
}

// ==================== 0x14014fec0: VmsScExtendedPortAclDeleteEntry ====================
__int64 __fastcall VmsScExtendedPortAclDeleteEntry(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  _QWORD *i; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  int v12; // edx
  int v14; // [rsp+38h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v4 = -1073741275;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v5 = a1 + 10320;
  for ( i = *(_QWORD **)(a1 + 10320); i != (_QWORD *)v5; i = (_QWORD *)*i )
  {
    v7 = i[2] - *a2;
    if ( v7 == 0 )
      v7 = i[3] - a2[1];
    if ( v7 == 0 )
    {
LABEL_13:
      v9 = (struct _RTL_DYNAMIC_HASH_TABLE *)(a1 + 10360);
      if ( *(_DWORD *)(a1 + 10352) == 1 )
      {
        VmsOmPortEmptyFlowHashTable(v9, v5);
        KeCancelTimer((PKTIMER)(a1 + 10464));
      }
      else
      {
        VmsOmPortCleanupFlowEntries(v9, v5, 1, (__int64)i);
      }
      v10 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*(v11 = (_QWORD *)i[1]) != i )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = v11;
      ExFreePoolWithTag(i, 0);
      --*(_DWORD *)(a1 + 10352);
      v4 = 0;
      goto LABEL_19;
    }
  }
  v5 = a1 + 10336;
  for ( i = *(_QWORD **)(a1 + 10336); i != (_QWORD *)v5; i = (_QWORD *)*i )
  {
    v8 = i[2] - *a2;
    if ( v8 == 0 )
      v8 = i[3] - a2[1];
    if ( v8 == 0 )
      goto LABEL_13;
  }
LABEL_19:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v4 < 0 )
  {
    v14 = v4;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrPortLog,
      v12,
      20,
      60,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      a1,
      (char)a2,
      v14);
  }
  return (unsigned int)v4;
}

// ==================== 0x140150030: VmsScExtendedPortAclEnumEntries ====================
__int64 __fastcall VmsScExtendedPortAclEnumEntries(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // esi
  unsigned int v7; // ebp
  int v8; // edx
  int v9; // r8d
  __m128i *v10; // rdx
  __m128i *i; // rcx
  __int64 v12; // rax
  __m128i **v13; // rdi
  __m128i *j; // rcx
  __int64 v15; // rax

  v3 = 0;
  v5 = a2;
  v7 = 0;
  if ( a3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrPortLog,
      a2,
      19,
      42,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( v5 == *(_DWORD *)(a1 + 10352) )
  {
    v10 = (__m128i *)(a1 + 10320);
    for ( i = *(__m128i **)(a1 + 10320); i != v10; i = (__m128i *)i->m128i_i64[0] )
    {
      v12 = 2LL * v3++;
      *(__m128i *)(a3 + 8 * v12) = i[1];
    }
    v13 = (__m128i **)(a1 + 10336);
    for ( j = *v13; j != (__m128i *)v13; j = (__m128i *)j->m128i_i64[0] )
    {
      v15 = 2LL * v3++;
      *(__m128i *)(a3 + 8 * v15) = j[1];
    }
    if ( v3 != v5 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        (_DWORD)v10,
        19,
        44,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else
  {
    v7 = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrPortLog,
      a2,
      20,
      43,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      v5,
      *(_DWORD *)(a1 + 10352));
    WPP_RECORDER_SF_qLd(
      VmsIfrPortLog,
      v8,
      v9,
      45,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      a1,
      v5,
      13);
  }
  return v7;
}

// ==================== 0x140150190: VmsScExtendedPortAclGetEntry ====================
__int64 __fastcall VmsScExtendedPortAclGetEntry(__int64 a1, _QWORD *a2, _WORD *a3, _OWORD *a4)
{
  _QWORD *v5; // rdx
  _QWORD *v7; // r10
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  _QWORD *i; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  __int128 v16; // xmm1

  v5 = (_QWORD *)(a1 + 10320);
  v7 = *(_QWORD **)(a1 + 10320);
  v8 = 0xC0000225;
  while ( v7 != v5 )
  {
    v9 = v7[2] - *a2;
    if ( v9 == 0 )
      v9 = v7[3] - a2[1];
    if ( v9 == 0 )
    {
      v10 = 3;
      v11 = v7 + 4;
      do
      {
        *a4 = *v11;
        a4[1] = v11[1];
        a4[2] = v11[2];
        a4[3] = v11[3];
        a4[4] = v11[4];
        a4[5] = v11[5];
        a4[6] = v11[6];
        a4 += 8;
        v12 = v11[7];
        v11 += 8;
        *(a4 - 1) = v12;
        --v10;
      }
      while ( v10 != 0 );
      *a4 = *v11;
      a4[1] = v11[1];
      a4[2] = v11[2];
      *((_QWORD *)a4 + 6) = *((_QWORD *)v11 + 6);
      *a3 = 256;
      return 0;
    }
    v7 = (_QWORD *)*v7;
  }
  for ( i = *(_QWORD **)(a1 + 10336); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 10336) )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qqd(
        VmsIfrPortLog,
        (_DWORD)v5,
        20,
        41,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        a1,
        (char)a2,
        -1073741275);
      return v8;
    }
    v5 = (_QWORD *)(i[2] - *a2);
    if ( v5 == nullptr )
      v5 = (_QWORD *)(i[3] - a2[1]);
    if ( v5 == nullptr )
      break;
  }
  v14 = 3;
  v15 = i + 4;
  do
  {
    *a4 = *v15;
    a4[1] = v15[1];
    a4[2] = v15[2];
    a4[3] = v15[3];
    a4[4] = v15[4];
    a4[5] = v15[5];
    a4[6] = v15[6];
    a4 += 8;
    v16 = v15[7];
    v15 += 8;
    *(a4 - 1) = v16;
    --v14;
  }
  while ( v14 != 0 );
  *a4 = *v15;
  a4[1] = v15[1];
  a4[2] = v15[2];
  *((_QWORD *)a4 + 6) = *((_QWORD *)v15 + 6);
  *a3 = 256;
  return 0;
}

// ==================== 0x140150370: VmsScExtendedPortAclGetEntryCount ====================
__int64 __fastcall VmsScExtendedPortAclGetEntryCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 10352);
}

// ==================== 0x140150380: VmsScExtendedPortAclValidateEntry ====================
__int64 __fastcall VmsScExtendedPortAclValidateEntry(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        int a5,
        _BYTE *a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  __int64 v12; // r14
  int v13; // edx
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  int v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  char v21; // [rsp+38h] [rbp-50h]
  char v22; // [rsp+40h] [rbp-48h]

  v7 = 0;
  *a7 = 0;
  v12 = *(_QWORD *)(a1 + 1240);
  *a6 = 1;
  if ( a5 != 440 )
  {
    *a7 = 1;
    v7 = 0xC000000D;
    WPP_RECORDER_SF_ld(VmsIfrPortLog, 2, 20, 46, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, a5, 184);
    if ( *a7 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        v13,
        19,
        47,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        (__int64)&NewIrql);
      if ( *a7 == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v22 = 0;
    v21 = 0;
    v20 = (v12 + 72) & -(__int64)(v12 != 0);
    VmsEtwTraceExtendedPortAclPolicyFailure(
      a1 + 72,
      a1 != 0 ? a1 + 616 : 0,
      v20,
      a1 != 0 ? a1 + 72 : 0,
      (a1 + 616) & -(__int64)(a1 != 0),
      v20,
      (v12 + 616) & -(__int64)(v12 != 0),
      v21,
      v22,
      0,
      0,
      *a7);
    WPP_RECORDER_SF_qHqqLd(v15, v14, v16, v17, v19, a1, a2, a3, a4, a5, 13);
  }
  return v7;
}

// ==================== 0x140150508: VmsScpExtendedPortAclParseIPAddress ====================
__int64 __fastcall VmsScpExtendedPortAclParseIPAddress(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 v6; // r15
  unsigned __int64 v8; // r14
  NTSTATUS v9; // ebx
  int v10; // ecx
  int v11; // r8d
  int v12; // edx
  int v13; // r9d
  __int16 v14; // ax
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  ULONG S_addr; // eax
  LPCWSTR v19; // rcx
  unsigned int v20; // esi
  int v21; // r12d
  int v22; // edx
  unsigned __int64 v23; // r14
  char v24; // si
  char v25; // cl
  __int16 v26; // ax
  struct in6_addr v27; // xmm0
  LPCWSTR v28; // rcx
  int v29; // edx
  char v30; // r15
  int v33; // [rsp+54h] [rbp-65h] BYREF
  struct in_addr Addr; // [rsp+58h] [rbp-61h] BYREF
  LPCWSTR Terminator; // [rsp+60h] [rbp-59h] BYREF
  __int64 v36; // [rsp+68h] [rbp-51h]
  struct in6_addr v37; // [rsp+70h] [rbp-49h] BYREF
  wchar_t pszDest[40]; // [rsp+80h] [rbp-39h] BYREF

  v36 = a1;
  v6 = a1;
  memset(pszDest, 0, sizeof(pszDest));
  Terminator = nullptr;
  Addr = 0;
  v33 = 0;
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + a2 + 508;
  v9 = 0;
  v37 = 0;
  if ( *(_WORD *)v6 == 20 && wcsncmp((const wchar_t *)(v6 + 2), L"0.0.0.0/0", 0xAu) == 0 )
  {
    v12 = 65533;
    if ( (*(_WORD *)(a2 + 472) & 0xFFFD) != 0 )
    {
      v9 = -1073741811;
      *a4 = 19;
      v13 = 15;
LABEL_5:
      WPP_RECORDER_SF_H(
        v10,
        v12,
        v11,
        v13,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        *(_WORD *)(a2 + 472));
LABEL_42:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qqdd(
        VmsIfrLog,
        v12,
        20,
        23,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        v6,
        a2,
        a3,
        13);
      return (unsigned int)v9;
    }
    *(_WORD *)(a2 + 472) = 2;
    *(_DWORD *)v8 = 0;
    *(_DWORD *)(v8 + 4) = -1;
    return (unsigned int)v9;
  }
  if ( *(_WORD *)v6 != 10 || wcsncmp((const wchar_t *)(v6 + 2), L"::/0", 5u) != 0 )
  {
    if ( RtlStringCchCopyW(pszDest, 0x28u, (NTSTRSAFE_PCWSTR)(v6 + 2)) < 0 )
    {
      v9 = -1073741811;
      *a4 = 19;
      WPP_RECORDER_SF_dSd(v16, v15, v17, 17, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, 40, v6 + 2, 13);
      goto LABEL_42;
    }
    v9 = RtlIpv4StringToAddressW(pszDest, 1u, &Terminator, &Addr);
    if ( v9 >= 0 )
    {
      v12 = 65533;
      if ( (*(_WORD *)(a2 + 472) & 0xFFFD) != 0 )
      {
        v9 = -1073741811;
        *a4 = 19;
        v13 = 18;
        goto LABEL_5;
      }
      S_addr = Addr.S_un.S_addr;
      v19 = Terminator;
      *(_WORD *)(a2 + 472) = 2;
      *(_DWORD *)v8 = S_addr;
      *(_DWORD *)(v8 + 4) = S_addr;
      if ( *v19 == 0 )
      {
        v20 = 32;
        v33 = 32;
LABEL_23:
        if ( v20 > 0x20 )
        {
          v9 = -1073741811;
          *a4 = 19;
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 19, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v20);
          goto LABEL_42;
        }
        v21 = (unsigned __int16)v20;
        LOWORD(v21) = (unsigned __int16)v20 >> 3;
        if ( (unsigned __int16)v20 >> 3 == 4 )
          return (unsigned int)v9;
        v22 = v21 + 1;
        if ( (unsigned __int16)(v21 + 1) < 4u )
          memset((void *)(v8 + (unsigned __int16)v22), 0, (unsigned __int16)(4 - v22));
        v23 = v8 + 4;
        v24 = v20 & 7;
        if ( (unsigned __int16)(v21 + 1) < 4u )
        {
          LOBYTE(v22) = -1;
          memset((void *)(v23 + (unsigned __int16)(v21 + 1)), v22, (unsigned __int16)(4 - (v21 + 1)));
        }
        v25 = v24;
LABEL_49:
        *(_BYTE *)((unsigned __int16)v21 + v23) |= 0xFFu >> v25;
        return (unsigned int)v9;
      }
      v9 = VmsScpExtendedPortAclParsePrefix(v19, &v33);
      if ( v9 >= 0 )
      {
        v20 = v33;
        goto LABEL_23;
      }
LABEL_21:
      v9 = -1073741811;
      *a4 = 19;
      goto LABEL_42;
    }
    v9 = RtlIpv6StringToAddressW(pszDest, &Terminator, &v37);
    if ( v9 < 0 )
    {
      v9 = -1073741811;
      *a4 = 19;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_id(
        VmsIfrLog,
        v12,
        20,
        20,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        (char)pszDest,
        13);
      goto LABEL_42;
    }
    v26 = *(_WORD *)(a2 + 472);
    v10 = 23;
    if ( v26 != 23 && v26 != 0 )
    {
      v9 = -1073741811;
      *a4 = 19;
      v13 = 21;
      goto LABEL_5;
    }
    v27 = v37;
    *(_WORD *)(a2 + 472) = 23;
    v28 = Terminator;
    *(struct in6_addr *)v8 = v27;
    *(struct in6_addr *)(v8 + 16) = v27;
    if ( *v28 != 0 )
    {
      v9 = VmsScpExtendedPortAclParsePrefix(v28, &v33);
      if ( v9 < 0 )
        goto LABEL_21;
      LODWORD(v6) = v33;
    }
    else
    {
      LODWORD(v6) = 128;
      v33 = 128;
    }
    if ( (unsigned int)v6 > 0x80 )
    {
      v9 = -1073741811;
      *a4 = 19;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 22, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v6);
      LOBYTE(v6) = v36;
      goto LABEL_42;
    }
    v21 = (unsigned __int16)v6;
    LOWORD(v21) = (unsigned __int16)v6 >> 3;
    if ( (unsigned __int16)v6 >> 3 == 16 )
      return (unsigned int)v9;
    v29 = v21 + 1;
    if ( (unsigned __int16)(v21 + 1) < 0x10u )
      memset((void *)(v8 + (unsigned __int16)v29), 0, (unsigned __int16)(16 - v29));
    v23 = v8 + 16;
    v30 = v6 & 7;
    if ( (unsigned __int16)(v21 + 1) < 0x10u )
    {
      LOBYTE(v29) = -1;
      memset((void *)(v23 + (unsigned __int16)(v21 + 1)), v29, (unsigned __int16)(16 - (v21 + 1)));
    }
    v25 = v30;
    goto LABEL_49;
  }
  v14 = *(_WORD *)(a2 + 472);
  v10 = 23;
  if ( v14 != 23 && v14 != 0 )
  {
    v9 = -1073741811;
    *a4 = 19;
    v13 = 16;
    goto LABEL_5;
  }
  *(_WORD *)(a2 + 472) = 23;
  *(_OWORD *)v8 = 0;
  *(__int128 *)(v8 + 16) = _xmm_ffffffffffffffffffffffffffffffff;
  return (unsigned int)v9;
}

// ==================== 0x140150a0c: VmsScpExtendedPortAclParseIPString ====================
__int64 __fastcall VmsScpExtendedPortAclParseIPString(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // rax
  const wchar_t *v4; // rdi
  __int64 v6; // rbx
  int v8; // ebp
  char v9; // si
  char v10; // r15
  bool v11; // zf
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  bool v14; // zf
  unsigned __int64 v15; // rax
  _WORD *v16; // rdi
  _WORD *v17; // rsi
  _WORD *v18; // rdi
  _WORD *v19; // rsi

  v3 = *(unsigned __int16 *)(a1 + 134);
  v4 = (const wchar_t *)(a1 + 136);
  v6 = a2;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( (_DWORD)v3 == 2 )
  {
    v11 = a1 == -136;
  }
  else
  {
    if ( (_DWORD)v3 != 8 )
      goto LABEL_6;
    v11 = _wcsnicmp(v4, L"ANY", v3 >> 1) == 0;
  }
  if ( v11 )
  {
LABEL_10:
    v9 = 1;
    goto LABEL_11;
  }
LABEL_6:
  v12 = *(unsigned __int16 *)(a1 + 134);
  if ( (_DWORD)v12 == 2 && a1 == -136 || (_DWORD)v12 == 4 && wcsncmp(v4, L"*", v12 >> 1) == 0 )
    goto LABEL_10;
LABEL_11:
  v13 = *(unsigned __int16 *)(a1 + 218);
  if ( (_DWORD)v13 == 2 )
  {
    v14 = a1 == -220;
  }
  else
  {
    if ( (_DWORD)v13 != 8 )
      goto LABEL_16;
    v14 = _wcsnicmp((const wchar_t *)(a1 + 220), L"ANY", v13 >> 1) == 0;
  }
  if ( v14 )
  {
LABEL_20:
    v10 = 1;
    goto LABEL_21;
  }
LABEL_16:
  v15 = *(unsigned __int16 *)(a1 + 218);
  if ( (_DWORD)v15 == 2 && a1 == -220 || (_DWORD)v15 == 4 && wcsncmp((const wchar_t *)(a1 + 220), L"*", v15 >> 1) == 0 )
    goto LABEL_20;
LABEL_21:
  if ( v9 == 1 )
  {
    if ( v10 == 1 )
    {
      *(_WORD *)(v6 + 472) = 0;
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = VmsScpExtendedPortAclParseIPAddress(a1 + 134, v6, 1, a3);
    if ( v8 < 0 )
    {
LABEL_48:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qqd(VmsIfrLog, a2, 20, 38, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, a1, v6, v8);
      return (unsigned int)v8;
    }
  }
  if ( v10 == 0 )
  {
    v8 = VmsScpExtendedPortAclParseIPAddress(a1 + 218, v6, 0, a3);
    if ( v8 < 0 )
      goto LABEL_48;
  }
  if ( v9 != 0 )
  {
    v16 = (_WORD *)(v6 + 472);
    v17 = (_WORD *)(v6 + 472);
    if ( *(_WORD *)(v6 + 472) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        34,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        (__int64)&NewIrql);
      if ( *v16 == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v17 = (_WORD *)(v6 + 472);
      }
    }
    if ( *v16 == 2 )
    {
      *(_DWORD *)(v6 + 476) = 0;
      *(_DWORD *)(v6 + 480) = -1;
    }
    else
    {
      if ( *v16 != 23 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          35,
          (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
          (__int64)&NewIrql);
        if ( *v17 != 23 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      *(_OWORD *)(v6 + 476) = 0;
      *(__int128 *)(v6 + 492) = _xmm_ffffffffffffffffffffffffffffffff;
    }
  }
  if ( v10 != 0 )
  {
    v18 = (_WORD *)(v6 + 472);
    v19 = (_WORD *)(v6 + 472);
    if ( *(_WORD *)(v6 + 472) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        36,
        (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
        (__int64)&NewIrql);
      if ( *v18 == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v19 = (_WORD *)(v6 + 472);
      }
    }
    if ( *v18 == 2 )
    {
      *(_DWORD *)(v6 + 508) = 0;
      *(_DWORD *)(v6 + 512) = -1;
    }
    else
    {
      if ( *v18 != 23 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          37,
          (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
          (__int64)&NewIrql);
        if ( *v19 != 23 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      *(_OWORD *)(v6 + 508) = 0;
      *(__int128 *)(v6 + 524) = _xmm_ffffffffffffffffffffffffffffffff;
    }
  }
  return (unsigned int)v8;
}

// ==================== 0x140150d88: VmsScpExtendedPortAclParseNumberString ====================
char __fastcall VmsScpExtendedPortAclParseNumberString(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int v6; // eax
  unsigned __int64 v7; // r8
  size_t v8; // r8
  char v11; // di
  const wchar_t *v12; // rbx
  bool v13; // zf
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  wchar_t v16; // ax
  unsigned __int64 v17; // rdx
  char v19; // [rsp+28h] [rbp-40h]

  v6 = *a1;
  v7 = *a1;
  *a4 = 0;
  v8 = v7 >> 1;
  v11 = 1;
  if ( a1[v8] != 0 )
    return 0;
  v12 = a1 + 1;
  if ( (_WORD)v6 == 2 )
  {
    v13 = v12 == nullptr;
  }
  else
  {
    if ( v6 != 4 )
      goto LABEL_8;
    v13 = wcsncmp(a1 + 1, L"*", v8) == 0;
  }
  if ( v13 )
  {
LABEL_12:
    *a4 = 1;
    return v11;
  }
LABEL_8:
  v14 = *a1;
  if ( (_WORD)v14 == 2 && v12 == nullptr || (_DWORD)v14 == 8 && _wcsnicmp(v12, L"ANY", v14 >> 1) == 0 )
    goto LABEL_12;
  v15 = 0;
  while ( 1 )
  {
    v16 = *v12;
    if ( *v12 == 0 || v16 == 45 )
      break;
    if ( (unsigned __int16)(v16 - 48) > 9u )
    {
      v11 = 0;
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_I(VmsIfrLog, v15, 20, 25, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, (char)v12);
      return v11;
    }
    v15 = (unsigned __int8)(*(_BYTE *)v12 - 48) + 10 * v15;
    if ( v15 > 0xFFFF )
    {
      v11 = 0;
      WPP_RECORDER_SF_Id(VmsIfrLog, v15, v8, 24, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v15, 255);
      return v11;
    }
    ++v12;
  }
  *a5 = v15;
  if ( v16 != 0 )
  {
    v17 = 0;
    while ( *++v12 != 0 )
    {
      if ( (unsigned __int16)(*v12 - 48) > 9u )
      {
        v11 = 0;
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_I(VmsIfrLog, v17, 20, 29, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, (char)v12);
        return v11;
      }
      v17 = (unsigned __int8)(*(_BYTE *)v12 - 48) + 10 * v17;
      if ( v17 > 0xFFFF )
      {
        v11 = 0;
        WPP_RECORDER_SF_Id(
          VmsIfrLog,
          v17,
          (_DWORD)a5,
          28,
          (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
          v17,
          255);
        return v11;
      }
    }
    if ( v17 < (unsigned int)*a5 )
    {
      v11 = 0;
      v19 = v17;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_I(VmsIfrLog, v17, 20, 30, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v19);
    }
    else
    {
      *a6 = v17;
    }
  }
  else
  {
    *a6 = v15;
  }
  return v11;
}

// ==================== 0x140151044: VmsScpExtendedPortAclParsePort ====================
__int64 __fastcall VmsScpExtendedPortAclParsePort(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v5; // si
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // edx
  __int64 v11; // [rsp+38h] [rbp-40h]
  _DWORD v12[10]; // [rsp+50h] [rbp-28h] BYREF
  char v13; // [rsp+90h] [rbp+18h] BYREF
  int v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0;
  v5 = (char)a1;
  v12[0] = 0;
  v13 = 0;
  if ( VmsScpExtendedPortAclParseNumberString(a1, a2, a3, &v13, &v14, v12) != 0 )
  {
    if ( v13 != 0 )
    {
      *(_QWORD *)a2 = 0;
    }
    else
    {
      *(_DWORD *)a2 = v14;
      *(_DWORD *)(a2 + 4) = v12[0];
    }
  }
  else
  {
    v3 = 0xC000000D;
    WPP_RECORDER_SF_qDdd(v7, v6, v8, 31, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v5, 255, 1, 13);
    LODWORD(v11) = -1073741811;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v9, 20, 32, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v5, a2, v11);
  }
  return v3;
}

// ==================== 0x14015111c: VmsScpExtendedPortAclParsePrefix ====================
__int64 __fastcall VmsScpExtendedPortAclParsePrefix(_WORD *a1, unsigned int *a2)
{
  unsigned int v2; // edi
  unsigned int *v3; // r14
  _WORD *v4; // rbx
  unsigned int v5; // esi
  int v6; // edx
  int v7; // eax
  int v8; // edx

  v2 = 0;
  v3 = a2;
  v4 = a1;
  v5 = 0;
  if ( *a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      10,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      (__int64)&NewIrql);
    if ( *v4 == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *v4 == 47 )
  {
    ++v4;
    while ( 1 )
    {
      v7 = isdigit((unsigned __int16)*v4);
      v8 = (unsigned __int16)*v4;
      if ( v7 == 0 )
        break;
      ++v4;
      v5 = v8 + 2 * (5 * v5 - 24);
      if ( v5 > 0xFF )
      {
        v2 = 0xC000000D;
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 12, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, v5);
        goto LABEL_12;
      }
    }
    if ( (_WORD)v8 == 0 )
    {
      *v3 = v5;
      return v2;
    }
    v2 = 0xC000000D;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_I(VmsIfrLog, v8, 20, 13, (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids, (char)v4);
  }
  else
  {
    v2 = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_I(
      VmsIfrLog,
      (_DWORD)a2,
      20,
      11,
      (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
      (char)v4);
  }
LABEL_12:
  LOBYTE(v6) = 2;
  WPP_RECORDER_SF_qqd(
    VmsIfrLog,
    v6,
    20,
    14,
    (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
    (char)v4,
    (char)v3,
    -1073741811);
  return v2;
}

// ==================== 0x140151288: VmsScpExtendedPortAclParseProtocol ====================
__int64 __fastcall VmsScpExtendedPortAclParseProtocol(unsigned __int16 *a1, _BYTE *a2)
{
  _BYTE *v2; // r14
  int v4; // eax
  int v5; // ebx
  size_t v6; // r8
  const wchar_t *v8; // rdi
  bool v9; // zf
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  const wchar_t *v12; // rbp
  wchar_t *EndPtr; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  EndPtr = nullptr;
  v4 = *a1;
  v5 = 0;
  v6 = (unsigned __int64)*a1 >> 1;
  if ( a1[v6] == 0 )
  {
    v8 = a1 + 1;
    if ( v4 == 2 )
    {
      v9 = v8 == nullptr;
    }
    else
    {
      if ( (_WORD)v4 != 4 )
      {
LABEL_10:
        v10 = *a1;
        if ( ((_DWORD)v10 != 2 || v8 != nullptr) && ((_DWORD)v10 != 8 || _wcsnicmp(v8, L"ANY", v10 >> 1) != 0) )
        {
          if ( *a1 != 8 || (v8 = a1 + 1, _wcsnicmp(a1 + 1, L"TCP", 4u) != 0) )
          {
            v12 = v8;
            if ( *a1 == 8 )
            {
              if ( _wcsnicmp(v8, L"UDP", 4u) == 0 )
              {
                LOBYTE(v11) = 17;
                goto LABEL_33;
              }
              v12 = a1 + 1;
            }
            if ( *a1 == 14 )
            {
              if ( _wcsnicmp(v8, L"ICMPv4", 7u) == 0 )
              {
                LOBYTE(v11) = 1;
                goto LABEL_33;
              }
              if ( *a1 == 14 && _wcsnicmp(v12, L"ICMPv6", 7u) == 0 )
              {
                LOBYTE(v11) = 58;
                goto LABEL_33;
              }
            }
            v11 = wcstoul(v12, &EndPtr, 10);
            if ( EndPtr == nullptr || *EndPtr != 0 )
              v5 = -1073741811;
            if ( v11 > 0xFF )
              goto LABEL_2;
            if ( v5 < 0 )
              goto LABEL_3;
          }
          else
          {
            LOBYTE(v11) = 6;
          }
LABEL_33:
          *v2 = v11;
          return (unsigned int)v5;
        }
LABEL_14:
        LOBYTE(v11) = -1;
        goto LABEL_33;
      }
      v9 = wcsncmp(a1 + 1, L"*", v6) == 0;
    }
    if ( v9 )
      goto LABEL_14;
    goto LABEL_10;
  }
LABEL_2:
  v5 = -1073741811;
LABEL_3:
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_qqd(
    VmsIfrLog,
    (_DWORD)a2,
    20,
    33,
    (__int64)&WPP_323ae969ee2a3cfc73c1d97478281c60_Traceguids,
    (char)a1,
    (char)v2,
    v5);
  return (unsigned int)v5;
}

// ==================== 0x140151498: VmsScpExtendedPortAclUpdateFlowState ====================
char __fastcall VmsScpExtendedPortAclUpdateFlowState(__int64 a1, char a2, char a3)
{
  char v4; // di
  char v5; // bl
  char v6; // r10
  int v7; // r9d
  char v8; // r8
  unsigned __int64 v9; // rdx
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  unsigned __int64 v14; // rax

  v4 = a2 & 2;
  v5 = a2 & 1;
  v6 = a2 & 4;
  v7 = *(_DWORD *)(a1 + 112);
  v8 = 0;
  v9 = MEMORY[0xFFFFF78000000008] / 0x989680uLL;
  if ( v7 == 0 )
  {
    if ( v6 != 0 )
      goto LABEL_25;
    if ( v4 != 0 )
      goto LABEL_27;
    return 1;
  }
  v10 = v7 - 1;
  if ( v10 == 0 )
  {
    if ( v6 != 0 )
      goto LABEL_25;
    if ( v4 != 0 )
    {
      if ( a3 == 0 )
        goto LABEL_22;
LABEL_27:
      v14 = v9 + *(unsigned int *)(a1 + 76);
      *(_DWORD *)(a1 + 112) = 2;
      *(_QWORD *)(a1 + 104) = v14;
      return v8;
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    if ( v6 != 0 )
      goto LABEL_25;
LABEL_22:
    *(_QWORD *)(a1 + 104) = v9 + *(unsigned int *)(a1 + 76);
    if ( v5 != 0 )
      *(_DWORD *)(a1 + 112) = (a3 != 0) + 3;
    return v8;
  }
  v12 = v11 - 1;
  if ( v12 == 0 )
  {
    if ( v5 != 0 )
    {
      if ( a3 == 0 )
        return v8;
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  v13 = v12 - 1;
  if ( v13 == 0 )
  {
    if ( v5 != 0 )
    {
      if ( a3 != 0 )
        return v8;
LABEL_14:
      *(_DWORD *)(a1 + 112) = 5;
      *(_QWORD *)(a1 + 104) = v9 + 120;
      return v8;
    }
LABEL_15:
    if ( v6 == 0 )
      return v8;
LABEL_25:
    *(_DWORD *)(a1 + 112) = 6;
    *(_QWORD *)(a1 + 104) = v9 + 120;
    return v8;
  }
  if ( v13 == 2 && v6 == 0 )
    goto LABEL_27;
  return v8;
}

// ==================== 0x140151f98: VmsRouterLookupPortFromMac ====================
__int64 __fastcall VmsRouterLookupPortFromMac(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rcx
  int v12; // edx
  int v13; // r8d
  int SingleDestination; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      10,
      (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    if ( a1 != 0 )
      v6 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v6) = VmsIfrLog;
    WPP_RECORDER_SF_s(v6, a2, 19, 11, (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids, (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( KeGetCurrentIrql() != 2 )
  {
    if ( a1 != 0 )
      v9 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v9) = VmsIfrLog;
    WPP_RECORDER_SF_s(v9, v7, 19, 12, (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids, (__int64)&NewIrql);
    if ( KeGetCurrentIrql() != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *a3 = 0;
  if ( a2 != 0 )
  {
    SingleDestination = NvspRoutingObjFindSingleDestination(*(_QWORD *)(a1 + 1504), a2, &v17);
    v10 = SingleDestination;
    if ( SingleDestination == 0 )
    {
      *a3 = v17;
      return v10;
    }
    if ( SingleDestination >= 0 )
      return v10;
  }
  else
  {
    v10 = 0xC000000D;
    if ( a1 != 0 )
      v11 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    WPP_RECORDER_SF_Id(v11, v7, v8, 13, (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids, 0, 13);
  }
  if ( a1 != 0 )
    v15 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v15) = VmsIfrLog;
  WPP_RECORDER_SF_qId(v15, v12, v13, 14, (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids, a1, a2, v10);
  return v10;
}

// ==================== 0x14015239c: VmsRouterPortAdded ====================
__int64 __fastcall VmsRouterPortAdded(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v7; // bp
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0;
  v7 = a3;
  if ( *(_QWORD *)(a2 + 1296) != 0 )
  {
    if ( a1 != 0 )
      v8 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v8) = VmsIfrLog;
    WPP_RECORDER_SF_s(v8, a2, 19, 21, (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids, (__int64)&NewIrql);
    if ( *(_QWORD *)(a2 + 1296) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  LOBYTE(a3) = v7;
  v9 = NvspRoutingObjAttachPort(*(_QWORD *)(a1 + 1504), a2, a3, &v14);
  v11 = v9;
  if ( v9 < 0 )
  {
    WPP_RECORDER_SF_qqddd(
      *(_QWORD *)(a1 + 9096),
      v10,
      20,
      22,
      (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids,
      a1,
      a2,
      v7,
      a4,
      v9);
  }
  else
  {
    v12 = v14;
    *(_QWORD *)(a2 + 1304) = 0;
    *(_QWORD *)(a2 + 1296) = v12;
    *(_BYTE *)(a2 + 1248) = v7;
    *(_BYTE *)(a2 + 1249) = a4;
  }
  return v11;
}

// ==================== 0x140152bf0: NvspRoutingObjAttachPort ====================
__int64 __fastcall NvspRoutingObjAttachPort(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  unsigned int v8; // esi
  int v9; // edx
  __int64 Pool2; // rax
  int v11; // edx
  __int64 v12; // rbx
  int v13; // edx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  v18 = a1;
  v8 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      32,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( KeGetCurrentIrql() != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *a4 = 0;
  Pool2 = ExAllocatePool2(64, 32, 1414689622);
  v12 = Pool2;
  if ( Pool2 != 0 )
  {
    if ( (Pool2 & 7) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v11,
        19,
        34,
        (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v14 = (_QWORD *)(a1 + 24);
    *(_QWORD *)v12 = a2;
    *(_BYTE *)(v12 + 24) = a3;
    v15 = (_QWORD *)(v12 + 8);
    v16 = *(_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(v16 + 8) != a1 + 24 )
      __fastfail(3u);
    *v15 = v16;
    *(_QWORD *)(v12 + 16) = v14;
    *(_QWORD *)(v16 + 8) = v15;
    *v14 = v15;
    ++*(_DWORD *)(a1 + 40);
    if ( *(_BYTE *)(v12 + 24) != 0 )
      ++*(_DWORD *)(a1 + 44);
    *a4 = v12;
  }
  else
  {
    v8 = 0xC000009A;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v11, 20, 33, (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids, 32, 154);
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qqdd(
      VmsIfrLog,
      v13,
      20,
      35,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (char)&v18,
      a2,
      a3,
      154);
  }
  return v8;
}

// ==================== 0x14015313c: NvspRoutingObjGetNextLearnedEntriesForPort ====================
__int64 __fastcall NvspRoutingObjGetNextLearnedEntriesForPort(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi

  v8 = 0x8000001A;
  while ( (unsigned __int8)NvspRoutingObjPriIterate(a1, a3) != 0 )
  {
    if ( (*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFF8uLL) == a2 )
    {
      *(_QWORD *)a4 = *(_QWORD *)(a3 + 8);
      *(_BYTE *)(a4 + 8) = *(_BYTE *)(a3 + 16) & 1;
      *(_BYTE *)(a4 + 9) = (*(_BYTE *)(a3 + 16) & 2) != 0;
      return 0;
    }
  }
  return v8;
}

// ==================== 0x140154a8c: VmsTmFreeAllVMSPortsAndMacs ====================
__int64 __fastcall VmsTmFreeAllVMSPortsAndMacs(__int64 a1)
{
  struct _RTL_DYNAMIC_HASH_TABLE *v1; // rsi
  _LIST_ENTRY *Blink; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rsi
  struct _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  struct _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v1 = (struct _RTL_DYNAMIC_HASH_TABLE *)(a1 + 1608);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1608), &Enumerator) != 0 )
  {
    while ( 1 )
    {
      v4 = RtlEnumerateEntryHashTable(v1, &Enumerator);
      v5 = v4;
      if ( v4 == nullptr )
        break;
      RtlRemoveEntryHashTable(v1, v4, nullptr);
      Blink = v5[3].Linkage.Blink;
      if ( Blink != nullptr )
        Blink[661].Flink = nullptr;
      ExFreePoolWithTag(v5, 0);
    }
    RtlEndEnumerationHashTable(v1, &Enumerator);
  }
  if ( RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), &Enumerator) != 0 )
  {
    while ( 1 )
    {
      v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), &Enumerator);
      v7 = v6;
      v8 = (struct _RTL_DYNAMIC_HASH_TABLE *)(a1 + 1648);
      if ( v6 == nullptr )
        break;
      RtlRemoveEntryHashTable(v8, v6, nullptr);
      ExFreePoolWithTag(v7, 0);
    }
    RtlEndEnumerationHashTable(v8, &Enumerator);
  }
  v9 = *(_QWORD *)(a1 + 1688);
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(v9 + 80);
    if ( v10 != 0 )
      *(_QWORD *)(v10 + 10576) = 0;
    ExFreePoolWithTag(*(PVOID *)(a1 + 1688), 0);
    *(_QWORD *)(a1 + 1688) = 0;
  }
  *(_QWORD *)(a1 + 2320) = a1 + 2312;
  *(_QWORD *)(a1 + 2312) = a1 + 2312;
  *(_WORD *)(a1 + 2310) = 0;
  *(_WORD *)(a1 + 1600) = 0;
  return a1 + 2312;
}

// ==================== 0x14015720c: VmsTmAddVmsPort ====================
__int64 __fastcall VmsTmAddVmsPort(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // edi
  int v7; // ecx
  int v8; // edi
  __int16 v9; // bp
  __int16 v10; // si
  void *v11; // rcx
  int v12; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-58h] BYREF
  int v15; // [rsp+60h] [rbp-48h]
  __int16 v16; // [rsp+64h] [rbp-44h]

  v3 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      49,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      *(_DWORD *)(a2 + 1040));
  if ( *(_DWORD *)(a2 + 1048) != 0 )
  {
    v7 = -*(_DWORD *)(a2 + 2208);
    if ( *(_DWORD *)(a2 + 2208) == 0 )
      v7 = -*(unsigned __int16 *)(a2 + 2212);
    if ( v7 != 0 )
    {
      v8 = *(_DWORD *)(a2 + 2208);
      v10 = *(_WORD *)(a2 + 2212);
      v9 = *(_WORD *)(a2 + 2214);
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 2110);
      v9 = 0;
      v10 = *(_WORD *)(a2 + 2114);
    }
    if ( *(_DWORD *)(a2 + 1040) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        50,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(a2 + 1040) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(a1 + 16) + 1584LL), &LockState, 0);
    v11 = *(void **)(a1 + 16);
    v15 = v8;
    v16 = v10;
    v3 = lbfoAddVmsPortInner(v11, v9);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(a1 + 16) + 1584LL), &LockState);
    if ( v3 != 0 )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qqqd(
        VmsIfrLog,
        v12,
        20,
        51,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        a1,
        a2,
        a3,
        v3);
    }
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_ld(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      52,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      *(_DWORD *)(a2 + 1040),
      v3);
  return v3;
}

// ==================== 0x140157408: VmsTmRemoveVmsPort ====================
__int64 __fastcall VmsTmRemoveVmsPort(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v6; // bp
  unsigned int v7; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY VmsPortFromVmsId; // rax
  int v9; // edx
  int v10; // edx
  int v11; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v6 = a1;
  LockState.Flags = 0;
  v7 = 0;
  if ( *(_DWORD *)(a2 + 1048) != 0 )
  {
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        23,
        31,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        *(_DWORD *)(a2 + 1040));
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v3 + 1584), &LockState, 0);
    VmsPortFromVmsId = lbfoGetVmsPortFromVmsId(v3, *(_DWORD *)(a2 + 1040));
    if ( VmsPortFromVmsId == nullptr || VmsPortFromVmsId == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(v3 + 1688) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v9,
        19,
        32,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v7 = 0xC000000D;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qDd(
        VmsIfrLog,
        v10,
        20,
        33,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        v3,
        *(_DWORD *)(a2 + 1040),
        13);
    }
    else
    {
      lbfoRemoveVmsPortInner(v3, VmsPortFromVmsId);
      ((void (__fastcall *)(__int64, _QWORD))*(&off_1401E9B28 + 14 * *(int *)(v3 + 1516)))(
        v3,
        *(unsigned int *)(a2 + 1040));
      lbfoSetCfgMacRebalanceTimer((PVOID)v3);
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 1584), &LockState);
    if ( v7 != 0 )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qqqd(
        VmsIfrLog,
        v11,
        20,
        34,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        v6,
        a2,
        a3,
        v7);
    }
  }
  return v7;
}

// ==================== 0x1401575d4: VmsTmUpdateVmsPort ====================
__int64 __fastcall VmsTmUpdateVmsPort(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  unsigned int updated; // edi
  __int16 v5; // r14
  char v8; // r15
  int v9; // ecx
  int v10; // edi
  __int16 v11; // bp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY VmsPortFromVmsId; // rax
  int v13; // edx
  int v14; // r9d
  int v15; // r8d
  int v16; // edx
  int v18; // [rsp+20h] [rbp-88h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-58h] BYREF
  int v20; // [rsp+60h] [rbp-48h] BYREF
  __int16 v21; // [rsp+64h] [rbp-44h]

  v3 = *(_QWORD *)(a1 + 16);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  updated = 0;
  LockState.Flags = 0;
  v5 = 0;
  v8 = a1;
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      58,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      *(_DWORD *)(a2 + 1040));
  if ( *(_DWORD *)(a2 + 1048) != 0 )
  {
    v9 = -*(_DWORD *)(a2 + 2208);
    if ( *(_DWORD *)(a2 + 2208) == 0 )
      v9 = -*(unsigned __int16 *)(a2 + 2212);
    if ( v9 != 0 )
    {
      v10 = *(_DWORD *)(a2 + 2208);
      v11 = *(_WORD *)(a2 + 2212);
      v5 = *(_WORD *)(a2 + 2214);
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 2110);
      v11 = *(_WORD *)(a2 + 2114);
    }
    if ( *(_DWORD *)(a2 + 1040) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        59,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(a2 + 1040) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v3 + 1584), &LockState, 0);
    VmsPortFromVmsId = lbfoGetVmsPortFromVmsId(v3, *(_DWORD *)(a2 + 1040));
    v13 = (int)VmsPortFromVmsId;
    if ( VmsPortFromVmsId != nullptr )
    {
      if ( VmsPortFromVmsId != *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(v3 + 1688) )
      {
        v14 = *(unsigned __int16 *)(a2 + 2108);
        v15 = *(_DWORD *)(a2 + 1040);
        v18 = *(_DWORD *)(a2 + 4);
        v20 = v10;
        v21 = v11;
        updated = lbfoUpdateVmsPortInner(v3, (_DWORD)VmsPortFromVmsId, v15, v14, v18, (__int64)&v20, v5);
        goto LABEL_19;
      }
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)VmsPortFromVmsId,
        19,
        60,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      updated = 0xC000000D;
    }
    else
    {
      updated = 0xC023002E;
    }
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qDd(
      VmsIfrLog,
      v13,
      20,
      61,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      v3,
      *(_DWORD *)(a2 + 1040),
      updated);
LABEL_19:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 1584), &LockState);
    if ( updated != 0 )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_qqqd(
        VmsIfrLog,
        v16,
        20,
        62,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        v8,
        a2,
        a3,
        updated);
    }
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_ld(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      63,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      *(_DWORD *)(a2 + 1040),
      updated);
  return updated;
}

// ==================== 0x140157880: VmsTmUpdateVmsPortCfgMacVlan ====================
__int64 __fastcall VmsTmUpdateVmsPortCfgMacVlan(__int64 a1, unsigned int a2, __int64 a3, __int16 a4)
{
  __int64 v4; // rsi
  char v8; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY VmsPortFromVmsId; // rax
  int v10; // edx
  int v11; // r9d
  unsigned int updated; // ebx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  int v18; // [rsp+20h] [rbp-68h]
  int v19; // [rsp+90h] [rbp+8h] BYREF
  __int16 v20; // [rsp+94h] [rbp+Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v8 = a1;
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      64,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_d_MAC_d(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      a3,
      65,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      a2,
      a3,
      a4);
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v4 + 1584), &LockState, 0);
  VmsPortFromVmsId = lbfoGetVmsPortFromVmsId(v4, a2);
  if ( VmsPortFromVmsId != nullptr )
  {
    if ( VmsPortFromVmsId != *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(v4 + 1688) )
    {
      v11 = WORD2(VmsPortFromVmsId[1].Signature);
      v19 = *(_DWORD *)a3;
      v20 = *(_WORD *)(a3 + 4);
      updated = lbfoUpdateVmsPortInner(v4, (_DWORD)VmsPortFromVmsId, a2, v11, 0, (__int64)&v19, a4);
      goto LABEL_12;
    }
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      66,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    updated = 0xC000000D;
  }
  else
  {
    updated = 0xC023002E;
  }
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_qDd(
    VmsIfrLog,
    v10,
    20,
    67,
    (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
    v4,
    a2,
    updated);
LABEL_12:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 1584), &LockState);
  if ( updated != 0 )
    WPP_RECORDER_SF_qDqHd(v14, v13, v15, v16, v18, v8, a2, a3, a4, updated);
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_ld(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      69,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      a2,
      updated);
  return updated;
}

// ==================== 0x140158d34: lbfoAddVmsPortInner ====================
__int64 __fastcall lbfoAddVmsPortInner(int *FunctionContext, unsigned int a2, int a3, int *a4, __int16 a5)
{
  __int16 v5; // ax
  char v7; // bp
  unsigned int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  unsigned int v13; // edi
  int v15; // [rsp+20h] [rbp-98h]
  int v16; // [rsp+60h] [rbp-58h] BYREF
  __int16 v17; // [rsp+64h] [rbp-54h]
  int v18; // [rsp+70h] [rbp-48h] BYREF
  __int16 v19; // [rsp+74h] [rbp-44h]

  v5 = *((_WORD *)a4 + 2);
  v7 = a3;
  v18 = *a4;
  v16 = v18;
  v19 = v5;
  v17 = v5;
  v9 = lbfoAddVmsPortInner2((_DWORD)FunctionContext, a2, a3, (unsigned int)&v16, a5);
  v13 = v9;
  if ( v9 != 0 )
  {
    WPP_RECORDER_SF_qDH_MAC_Hd(v11, v10, v12, 35, v15, (char)FunctionContext, a2, v7, (__int64)&v18, a5, v9);
  }
  else
  {
    ((void (__fastcall *)(int *, _QWORD))off_1401E9B20[14 * FunctionContext[379]])(FunctionContext, a2);
    lbfoSetCfgMacRebalanceTimer(FunctionContext);
  }
  return v13;
}

// ==================== 0x140158e18: lbfoAddVmsPortInner2 ====================
__int64 __fastcall lbfoAddVmsPortInner2(__int64 a1, unsigned int a2, __int16 a3, _DWORD *a4, unsigned __int16 a5)
{
  unsigned int v6; // ebx
  __int64 Pool3; // rax
  int v9; // edx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // r15
  unsigned int v11; // r14d
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  _QWORD *v15; // rax
  __int64 v16; // r13
  int v17; // edx
  __int64 *i; // rdi
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY **v19; // rax
  int v20; // r9d
  __int64 v21; // r8
  int v22; // ecx
  _DWORD *v23; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rbx
  int v25; // edx
  _DWORD *v26; // r8
  __int16 v27; // ax
  __int16 Flink_high; // ax
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v29; // rax
  _LIST_ENTRY *v30; // rdx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v31; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v34; // rcx
  int v35; // edx
  char v36; // r11
  unsigned __int64 v37; // rdx
  struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *v38; // r15
  _LIST_ENTRY *p_Signature; // rbx
  _LIST_ENTRY *v40; // rax
  int v42; // [rsp+20h] [rbp-81h]
  int v43; // [rsp+20h] [rbp-81h]
  unsigned __int16 v44; // [rsp+60h] [rbp-41h]
  __int64 v45; // [rsp+68h] [rbp-39h]
  __int64 v46; // [rsp+68h] [rbp-39h]
  unsigned int Signature; // [rsp+70h] [rbp-31h]
  struct _LOCK_STATE_EX Signature_4; // [rsp+74h] [rbp-2Dh] BYREF
  struct _LOCK_STATE_EX v49; // [rsp+78h] [rbp-29h] BYREF
  _DWORD *v50; // [rsp+80h] [rbp-21h]
  __int16 v51; // [rsp+88h] [rbp-19h]
  unsigned __int64 v52; // [rsp+90h] [rbp-11h]
  _QWORD v53[2]; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v54[9]; // [rsp+A8h] [rbp+7h] BYREF

  v44 = a5;
  v50 = a4;
  Signature_4.OldIrql = 0u;
  Signature_4.LockState = 0u;
  Signature_4.Flags = 0;
  v49.OldIrql = 0u;
  v49.LockState = 0u;
  v6 = a2;
  v49.Flags = 0;
  v52 = 0;
  v51 = a3;
  Signature = a2;
  v53[0] = 1;
  v42 = 1;
  v53[1] = 16;
  Pool3 = ExAllocatePool3(64, 88, 1415801166, v53);
  v10 = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)Pool3;
  if ( Pool3 == 0 )
  {
    v11 = 0xC000009A;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v9, 20, 36, (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids, 88, 154);
    goto LABEL_58;
  }
  *(_DWORD *)(Pool3 + 40) = v6;
  *(_WORD *)(Pool3 + 44) = a3;
  v15 = (_QWORD *)(Pool3 + 48);
  v15[1] = v15;
  *v15 = v15;
  if ( *(_QWORD *)(a1 + 8) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      37,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(a1 + 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 296LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      38,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 296LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v16 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 296LL);
  VmsOmObjectLockShared(v16, &Signature_4, 0);
  for ( i = *(__int64 **)(v16 + 1416); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v16 + 1416) )
    {
      v11 = 0xC0000034;
      WPP_RECORDER_SF_qdqd(
        VmsIfrLog,
        0,
        20,
        39,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        v16,
        v6,
        0,
        52);
LABEL_58:
      WPP_RECORDER_SF_qDH_MAC_Hd(v13, v12, v14, 47, v43, a1, v6, v51, (__int64)v50, v44, v11);
      return v11;
    }
    if ( *((_DWORD *)i + 1480) == v6 )
      break;
  }
  v19 = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY **)(i + 1322);
  v11 = 0;
  if ( i[1322] != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v17,
      19,
      40,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    v19 = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY **)(i + 1322);
    if ( i[1322] != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v19 = (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY **)(i + 1322);
    }
  }
  v10[3].Linkage.Blink = (_LIST_ENTRY *)i;
  *v19 = v10;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v16 + 56), &Signature_4);
  VmsOmObjectLockShared(i, &v49, 0);
  v21 = (__int64)i + 10609;
  v22 = v52 - *(_DWORD *)((char *)i + 10609);
  if ( (_DWORD)v52 == *(_DWORD *)((char *)i + 10609) )
    v22 = (unsigned __int16)v52 - *(unsigned __int16 *)((char *)i + 10613);
  if ( v22 != 0 )
  {
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      WPP_RECORDER_SF_dq_MAC_d_MAC_H(
        WPP_GLOBAL_Control->DeviceExtension,
        a5,
        v21,
        v20,
        v42,
        v6,
        (char)i,
        (__int64)v50,
        a5,
        (__int64)i + 10609,
        *((_WORD *)i + 5308));
      v21 = (__int64)i + 10609;
    }
    v23 = v50;
    *v50 = *(_DWORD *)v21;
    *((_WORD *)v23 + 2) = *(_WORD *)(v21 + 4);
    v44 = *((_WORD *)i + 5308);
  }
  else
  {
    v23 = v50;
  }
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)i[7], &v49);
  HIDWORD(v45) = *((unsigned __int16 *)v23 + 2);
  LODWORD(v45) = *v23;
  v52 = (unsigned __int64)v44 << 48;
  v24 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), v52 | v45 | 0x8000000000000000uLL, nullptr);
  if ( v24 != nullptr )
  {
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_q_MAC_d(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        23,
        44,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        a1,
        (__int64)&v24[1],
        BYTE6(v24[1].Linkage.Flink));
    if ( ((__int64)v24[1].Linkage.Blink & 1) == 0 )
    {
      BYTE4(v24[4].Linkage.Flink) = 1;
      goto LABEL_44;
    }
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_q_MAC_d(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        23,
        45,
        (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
        a1,
        (__int64)v50,
        v44);
    v31 = v24 + 2;
    Flink = v24[2].Linkage.Flink;
    if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Flink->Blink == &v24[2] )
    {
      Blink = v24[2].Linkage.Blink;
      if ( (struct _RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink == v31 )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        --*(_BYTE *)(v24[2].Signature + 46);
        LOBYTE(v24[1].Linkage.Blink) &= ~1u;
        v24[1].Signature = 0;
        v24[2].Linkage.Flink = nullptr;
        v24[2].Linkage.Blink = nullptr;
        v24[3].Linkage.Flink = nullptr;
        v24[3].Linkage.Blink = nullptr;
        v24[3].Linkage.Flink = (_LIST_ENTRY *)&v24[2].Signature;
        v24[2].Signature = (unsigned __int64)&v24[2].Signature;
        ++*(_WORD *)(a1 + 2310);
        v34 = *(_LIST_ENTRY **)(a1 + 2320);
        if ( v34->Flink == (_LIST_ENTRY *)(a1 + 2312) )
        {
          v31->Linkage.Flink = (_LIST_ENTRY *)(a1 + 2312);
          v24[2].Linkage.Blink = v34;
          v34->Flink = &v31->Linkage;
          *(_QWORD *)(a1 + 2320) = v31;
          goto LABEL_44;
        }
      }
    }
LABEL_53:
    __fastfail(3u);
  }
  v54[1] = 16;
  v54[0] = 1;
  v42 = 1;
  v24 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ExAllocatePool3(64, 104, 1415801166, v54);
  if ( v24 == nullptr )
  {
    ExFreePoolWithTag(v10, 0);
    v11 = 0xC000009A;
    LOBYTE(v25) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v25, 20, 42, (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids, 104, 154);
    LOBYTE(v6) = Signature;
    goto LABEL_58;
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_q_MAC_d(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      43,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      a1,
      (__int64)v50,
      v44);
  v26 = v50;
  LODWORD(v24[1].Linkage.Flink) = *v50;
  v27 = *((_WORD *)v26 + 2);
  LOBYTE(v24[1].Linkage.Blink) &= ~1u;
  WORD2(v24[1].Linkage.Flink) = v27;
  Flink_high = HIWORD(v24[1].Linkage.Flink);
  v24[1].Signature = 0;
  HIWORD(v24[1].Linkage.Flink) = Flink_high ^ (Flink_high ^ v44) & 0xFFF;
  v24[3].Linkage.Flink = (_LIST_ENTRY *)&v24[2].Signature;
  v24[2].Signature = (unsigned __int64)&v24[2].Signature;
  HIDWORD(v46) = *((unsigned __int16 *)v26 + 2);
  LODWORD(v46) = *v26;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), v24, v52 | v46 | 0x8000000000000000uLL, nullptr);
  ++*(_WORD *)(a1 + 2310);
  v29 = v24 + 2;
  v30 = *(_LIST_ENTRY **)(a1 + 2320);
  if ( v30->Flink != (_LIST_ENTRY *)(a1 + 2312) )
    goto LABEL_53;
  v29->Linkage.Flink = (_LIST_ENTRY *)(a1 + 2312);
  v24[2].Linkage.Blink = v30;
  v30->Flink = &v29->Linkage;
  *(_QWORD *)(a1 + 2320) = v29;
LABEL_44:
  ++*(_WORD *)(a1 + 1600);
  if ( lbfoGetVmsPortFromVmsId(a1, Signature) != nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v35,
      19,
      46,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    if ( lbfoGetVmsPortFromVmsId(a1, Signature) != nullptr )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( Signature != 0 )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1608), v10, Signature, nullptr);
  }
  else
  {
    BYTE2(v24[3].Linkage.Blink) |= 2u;
    *(_QWORD *)(a1 + 1688) = v10;
  }
  v10[2].Signature = (unsigned __int64)v24;
  v10[3].Linkage.Flink = (_LIST_ENTRY *)v24[1].Signature;
  lbfoLBUpdateCfgMacsOffloadPreferenceMasksForCfgMac(v24);
  v37 = v24[1].Signature;
  if ( v37 != 0 )
    *(_WORD *)(v37 + 730) ^= (*(_WORD *)(v37 + 730) ^ (*(_WORD *)(v37 + 730) + 1)) & 0x7FFF;
  v38 = v10 + 1;
  LOWORD(v24[3].Linkage.Blink) ^= (LOWORD(v24[3].Linkage.Blink) ^ (LOWORD(v24[3].Linkage.Blink) + 1)) & 0x3FFF;
  p_Signature = (_LIST_ENTRY *)&v24[2].Signature;
  v40 = p_Signature->Blink;
  if ( v40->Flink != p_Signature )
    goto LABEL_53;
  v38->Linkage.Flink = p_Signature;
  v38->Linkage.Blink = v40;
  v40->Flink = &v38->Linkage;
  p_Signature->Blink = &v38->Linkage;
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qd_MAC_d_MAC_dd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)i + 10609,
      v44,
      1,
      v42,
      a1,
      v36,
      (__int64)v50,
      v44,
      (__int64)i + 10609,
      *((_WORD *)i + 5308),
      0);
  return v11;
}

// ==================== 0x140159878: lbfoUpdateVmsPortInner ====================
__int64 __fastcall lbfoUpdateVmsPortInner(
        void *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 a4,
        char a5,
        int *a6,
        __int16 a7)
{
  int v8; // edx
  unsigned int v11; // esi
  __int64 v12; // rdi
  int v13; // ecx
  int *v14; // rdi
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  int v20; // [rsp+20h] [rbp-81h]
  PVOID FunctionContext; // [rsp+70h] [rbp-31h] BYREF
  int v22; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int16 v23; // [rsp+84h] [rbp-1Dh]

  v8 = 0;
  FunctionContext = a1;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 64);
  v22 = *a6;
  v23 = *((_WORD *)a6 + 2);
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_ddD_MAC_d(WPP_GLOBAL_Control->DeviceExtension, 0, a3, a4);
  if ( *(_DWORD *)(a2 + 40) != a3 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v8,
      19,
      54,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a2 + 40) != a3 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_d_MAC_d(
      WPP_GLOBAL_Control->DeviceExtension,
      *(_WORD *)(v12 + 30) & 0xFFF,
      4095,
      55,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      a3,
      v12 + 24,
      *(_BYTE *)(v12 + 30));
  v13 = v22 - *(_DWORD *)(v12 + 24);
  if ( v22 == *(_DWORD *)(v12 + 24) )
    v13 = v23 - *(unsigned __int16 *)(v12 + 28);
  if ( v13 != 0
    || a7 != (*(_WORD *)(v12 + 30) & 0xFFF)
    || a4 != *(_WORD *)(a2 + 44)
    || (a5 & 4) != 0
    || SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) < 0 && (a5 & 8) != 0 )
  {
    v14 = (int *)FunctionContext;
    lbfoRemoveVmsPortInner(FunctionContext, a2);
    LODWORD(FunctionContext) = v22;
    WORD2(FunctionContext) = v23;
    v11 = lbfoAddVmsPortInner(v14, a3, a4, (int *)&FunctionContext, a7);
    if ( v11 != 0 )
    {
      ((void (__fastcall *)(int *, _QWORD))*(&off_1401E9B28 + 14 * v14[379]))(v14, a3);
      WPP_RECORDER_SF_qqDHD_MAC_Hd(v16, v15, v17, v18, v20, (char)v14, a2, a3, a4, a5, (__int64)&v22, a7, v11);
    }
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_ld(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      57,
      (__int64)&WPP_48e579331e4531fdc3bfa0d87faff8f6_Traceguids,
      a3,
      v11);
  return v11;
}

// ==================== 0x140163680: lbfoDAddVmsPort ====================
__int64 __fastcall lbfoDAddVmsPort(__int64 a1, __int64 a2)
{
  return lbfoLBInitialMapVmsPort(a1, a2, a1 + 3528, 256);
}

// ==================== 0x140164d10: lbfoDRemoveVmsPort ====================
unsigned __int8 __fastcall lbfoDRemoveVmsPort(__int64 a1, unsigned int a2)
{
  unsigned __int8 result; // al
  __int64 v4; // rbx

  if ( a2 < 0x100 )
  {
    result = BYTE1(WPP_GLOBAL_Control->Timer) - 1;
    if ( result > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v4 = a2;
      result = WPP_RECORDER_SF_ld(
                 WPP_GLOBAL_Control->DeviceExtension,
                 0,
                 23,
                 21,
                 (__int64)&WPP_1cd6f08a834637956da0b2f10376eeed_Traceguids,
                 a2,
                 *(_BYTE *)(a2 + a1 + 3528));
    }
    else
    {
      v4 = a2;
    }
    *(_BYTE *)(v4 + a1 + 3528) = 0;
  }
  return result;
}

// ==================== 0x14016598c: lbfoRemoveVmsPortInner ====================
void __fastcall lbfoRemoveVmsPortInner(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // r11
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // [rsp+20h] [rbp-48h]

  if ( *(_DWORD *)(a2 + 40) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      14,
      (__int64)&WPP_cdc18b4b2e18322724e8ad409a573372_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a2 + 40) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(a1 + 1688) == a2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      15,
      (__int64)&WPP_cdc18b4b2e18322724e8ad409a573372_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(a1 + 1688) == a2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 80) + 10576LL) = 0;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1608), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, nullptr);
  v4 = (_QWORD **)(a2 + 48);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
      break;
    if ( (_QWORD **)v5[1] != v4 )
      goto LABEL_33;
    v6 = (_QWORD *)*v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      goto LABEL_33;
    *v4 = v6;
    v7 = v5 - 6;
    v6[1] = v4;
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_q_MAC_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        23,
        16,
        (__int64)&WPP_cdc18b4b2e18322724e8ad409a573372_Traceguids,
        a1,
        (__int64)(v7 + 3),
        *((_BYTE *)v7 + 30),
        *(_DWORD *)(a2 + 40));
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v7, nullptr);
    ExFreePoolWithTag(v7, 0);
  }
  --*(_WORD *)(a1 + 1600);
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v8 + 8) != a2 + 24 )
    goto LABEL_33;
  v10 = *(_QWORD **)(a2 + 32);
  if ( *v10 != a2 + 24 )
    goto LABEL_33;
  *v10 = v8;
  *(_QWORD *)(v8 + 8) = v10;
  *(_WORD *)(v9 + 80) ^= (*(_WORD *)(v9 + 80) ^ (*(_WORD *)(v9 + 80) - 1)) & 0x3FFF;
  lbfoLBUpdateCfgMacsOffloadPreferenceMasksForCfgMac(v9);
  v13 = *(_QWORD *)(v9 + 40);
  if ( v13 != 0 )
    *(_WORD *)(v13 + 730) ^= (*(_WORD *)(v13 + 730) ^ (*(_WORD *)(v13 + 730) - 1)) & 0x7FFF;
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qd_MAC_d(
      WPP_GLOBAL_Control->DeviceExtension,
      *(_WORD *)(v9 + 30) & 0xFFF,
      v11,
      v12,
      v17,
      a1,
      *(_DWORD *)(a2 + 40),
      v9 + 24,
      *(_BYTE *)(v9 + 30));
  ExFreePoolWithTag((PVOID)a2, 0);
  if ( (*(_WORD *)(v9 + 80) & 0x3FFF) == 0 )
  {
    if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_q_MAC_d(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        23,
        18,
        (__int64)&WPP_cdc18b4b2e18322724e8ad409a573372_Traceguids,
        a1,
        v9 + 24,
        *(_BYTE *)(v9 + 30));
    v14 = *(_QWORD *)(v9 + 48);
    if ( *(_QWORD *)(v14 + 8) == v9 + 48 )
    {
      v15 = *(_QWORD **)(v9 + 56);
      if ( *v15 == v9 + 48 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        v16 = *(_QWORD *)(v9 + 40);
        if ( v16 != 0 )
          --*(_WORD *)(v16 + 728);
        else
          --*(_WORD *)(a1 + 2310);
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1648), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v9, nullptr);
        ExFreePoolWithTag((PVOID)v9, 0);
        return;
      }
    }
LABEL_33:
    __fastfail(3u);
  }
}

// ==================== 0x140165cc0: lbfoVMSAddVmsPort ====================
__int64 __fastcall lbfoVMSAddVmsPort(__int64 a1, __int64 a2)
{
  return lbfoLBInitialMapVmsPort(a1, a2, a1 + 2400, 1440);
}

// ==================== 0x140165d60: lbfoVMSRemoveVmsPort ====================
unsigned __int8 __fastcall lbfoVMSRemoveVmsPort(__int64 a1, unsigned int a2)
{
  unsigned __int8 result; // al
  __int64 v4; // rbx

  if ( a2 < 0x5A0 )
  {
    result = BYTE1(WPP_GLOBAL_Control->Timer) - 1;
    if ( result > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v4 = a2;
      result = WPP_RECORDER_SF_ld(
                 WPP_GLOBAL_Control->DeviceExtension,
                 0,
                 23,
                 12,
                 (__int64)&WPP_cdc18b4b2e18322724e8ad409a573372_Traceguids,
                 a2,
                 *(_BYTE *)(a2 + a1 + 2400));
    }
    else
    {
      v4 = a2;
    }
    *(_BYTE *)(v4 + a1 + 2400) = 0;
  }
  return result;
}

// ==================== 0x140165ef0: lbfoNTHAddVmsPort ====================
void __fastcall lbfoNTHAddVmsPort(__int64 a1)
{
  if ( *(_WORD *)(a1 + 1600) == 2 )
    *(_BYTE *)(a1 + 1696) = 1;
}

// ==================== 0x1401666f0: lbfoNTHRemoveVmsPort ====================
void __fastcall lbfoNTHRemoveVmsPort(__int64 a1)
{
  if ( *(_WORD *)(a1 + 1600) == 1 )
    *(_BYTE *)(a1 + 1696) = 0;
}

// ==================== 0x14016a824: lbfoLBComputeMinVmsPortsPerNic ====================
char __fastcall lbfoLBComputeMinVmsPortsPerNic(__int64 a1, _WORD *a2, _BYTE *a3)
{
  _QWORD *v4; // r14
  unsigned __int8 v5; // r9
  __int64 v6; // rax
  __int16 v7; // si
  unsigned __int16 v8; // bx
  char v9; // r15
  char v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rbp
  char v14; // cl
  _QWORD *v15; // r8
  __int16 v16; // r10
  _QWORD *v17; // rax

  if ( *(_WORD *)(a1 + 2308) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      12,
      (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
      (__int64)&NewIrql);
    if ( *(_WORD *)(a1 + 2308) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_WORD *)(a1 + 2310) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      13,
      (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
      (__int64)&NewIrql);
    if ( *(_WORD *)(a1 + 2310) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v4 = (_QWORD *)(a1 + 2288);
  MergeSortList(a1 + 2288, lbfoLBCompareNics, 0);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 2312);
  v7 = 0;
  v8 = 0;
  v9 = 1;
  v10 = 0;
  v11 = v6 - 48;
  if ( v6 == a1 + 2312 )
    return 0;
  do
  {
    v8 += (*(_WORD *)(v11 + 80) & 0x3FFF) - ((*(_BYTE *)(v11 + 82) & 2) != 0);
    v12 = *(_QWORD *)(v11 + 48);
    v11 = v12 - 48;
  }
  while ( v12 != a1 + 2312 );
  if ( v8 == 0 )
    return 0;
  v13 = (_QWORD *)*v4;
  v14 = BYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >> 7;
  do
  {
    v15 = v13 - 2;
    if ( v13 != v4 )
    {
      do
      {
        if ( SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 0 || v9 == 0 || *((_BYTE *)v15 + 892) == 0 )
        {
          v16 = (*((_WORD *)v15 + 365) & 0x7FFF) - (*((_BYTE *)v15 + 732) & 1);
          v14 = BYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >> 7;
          if ( v8 <= (unsigned __int16)(v5 * (v16 - v7)) )
            break;
          v8 -= v5++ * (v16 - v7);
          v7 = (*((_WORD *)v15 + 365) & 0x7FFF) - (*((_BYTE *)v15 + 732) & 1);
          v10 = 1;
        }
        v17 = (_QWORD *)v15[2];
        v14 = BYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >> 7;
        v15 = v17 - 2;
      }
      while ( v17 != v4 );
    }
    v9 = 0;
  }
  while ( v14 != 0 && v10 == 0 );
  if ( v8 >= v5 )
  {
    v7 += v8 / v5;
    v8 %= v5;
  }
  if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qdd(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      23,
      14,
      (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
      a1,
      v7,
      v8);
  *a2 = v7;
  *a3 = v8;
  return 1;
}

// ==================== 0x14016aa80: lbfoLBDistributeSinglePortCfgMacs ====================
bool __fastcall lbfoLBDistributeSinglePortCfgMacs(
        __int64 a1,
        int a2,
        __int16 a3,
        unsigned __int16 a4,
        _BYTE *a5,
        char a6)
{
  __int64 v6; // r10
  int v7; // r11d
  char v8; // cl
  char v9; // si
  char v10; // bp
  _QWORD *v11; // rdx
  _QWORD *i; // rax
  unsigned __int16 v13; // ax
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // r13
  __int16 v17; // ax
  __int64 v18; // r14
  unsigned __int16 v19; // ax
  __int64 v20; // rdi
  char v22; // [rsp+30h] [rbp-58h]
  _QWORD *v23; // [rsp+38h] [rbp-50h]
  __int16 v26; // [rsp+A0h] [rbp+18h]
  unsigned __int16 v27; // [rsp+A8h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v6 = a1;
  v7 = a2;
  v8 = 1;
  v9 = 1;
  v22 = 1;
  v10 = 0;
  v11 = (_QWORD *)(v6 + 2288);
  v23 = (_QWORD *)(v6 + 2288);
  do
  {
    if ( SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 0 )
    {
      if ( v9 == 0 )
        v10 = 1;
    }
    else if ( v9 == 0 && (a6 != 0 || v8 == 0) )
    {
      v10 = 1;
    }
    for ( i = (_QWORD *)*v11; ; i = *(_QWORD **)(v20 + 16) )
    {
      v20 = (__int64)(i - 2);
      if ( i == v11 )
        break;
      if ( SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 0 || v8 == 0 || *(_BYTE *)(v20 + 892) == 0 )
      {
        v13 = (*(_WORD *)(v20 + 730) & 0x7FFF) - (*(_BYTE *)(v20 + 732) & 1);
        if ( v13 < a4 || v13 == a4 && *a5 != 0 )
        {
          v14 = v6 + 2312;
          v15 = *(_QWORD *)(v6 + 2312) - 48LL;
          while ( v15 + 48 != v14 )
          {
            v16 = *(_QWORD *)(v15 + 48);
            v17 = (*(_WORD *)(v15 + 80) & 0x3FFF) - ((*(_BYTE *)(v15 + 82) & 2) != 0);
            if ( v17 != 0 )
            {
              v18 = *(_QWORD *)(v15 + 64);
              if ( v17 != 1 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  0x3FFF,
                  19,
                  23,
                  (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
                  (__int64)&NewIrql);
                if ( (*(_WORD *)(v15 + 80) & 0x3FFF) - ((*(_BYTE *)(v15 + 82) & 2) != 0) != 1 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
                v7 = a2;
                a3 = v26;
                a4 = v27;
                LODWORD(v6) = a1;
              }
              if ( (a6 == 0 || *(_WORD *)(v18 + 20) == *(_WORD *)(v20 + 164))
                && (v9 == 0 || *(_QWORD *)(v15 + 40) == v20) )
              {
                lbfoLBMapCfgMacToNic(v6, v7, a3, v15, v20);
                a4 = v27;
                v19 = (*(_WORD *)(v20 + 730) & 0x7FFF) - (*(_BYTE *)(v20 + 732) & 1);
                if ( v19 == v27 )
                {
                  if ( *a5 == 0 )
                    goto LABEL_32;
                }
                else if ( v19 > v27 )
                {
                  --*a5;
LABEL_32:
                  v6 = a1;
                  v11 = v23;
                  a3 = v26;
                  v7 = a2;
                  goto LABEL_35;
                }
              }
            }
            v6 = a1;
            v15 = v16 - 48;
            a3 = v26;
            v7 = a2;
          }
          v11 = (_QWORD *)(v6 + 2288);
        }
LABEL_35:
        v8 = v22;
      }
    }
    if ( SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 0 || a6 != 0 || v9 != 0 )
    {
      v9 = 0;
    }
    else
    {
      v8 = 0;
      v22 = 0;
    }
  }
  while ( v10 == 0 );
  return *(_WORD *)(v6 + 2310) == 0;
}

// ==================== 0x14016b490: lbfoLBInitialMapVmsPort ====================
PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall lbfoLBInitialMapVmsPort(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 a4)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // r13
  char v9; // r10
  unsigned __int64 Signature; // rdi
  __int64 v11; // rbx
  char v12; // bp
  _QWORD *v13; // r14
  __int64 v14; // rdx
  unsigned __int16 v15; // r9
  __int16 v16; // ax
  _QWORD *v17; // rax

  result = lbfoGetVmsPortFromVmsId(a1, a2);
  v8 = result;
  v9 = 1;
  Signature = result[2].Signature;
  if ( *(_WORD *)(a1 + 2308) != 0 )
  {
    if ( *(_QWORD *)(Signature + 40) != 0 )
    {
      return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)lbfoLBUpdateCfgMacVmsPorts(result[2].Signature, a3, a4);
    }
    else
    {
      v11 = 0;
      if ( (BYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) & 0x40) == 0
        || (v12 = 1, (*(_WORD *)(Signature + 80) & 0x3FFF) - ((*(_BYTE *)(Signature + 82) & 2) != 0) != 1) )
      {
        v12 = 0;
      }
      v13 = (_QWORD *)(a1 + 2288);
      while ( 1 )
      {
        v14 = *v13 - 16LL;
        if ( (_QWORD *)*v13 != v13 )
        {
          do
          {
            if ( SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 0 || v9 == 0 || *(_BYTE *)(v14 + 892) == 0 )
            {
              if ( v11 == 0
                || (v15 = (*(_WORD *)(v11 + 730) & 0x7FFF) - (*(_BYTE *)(v11 + 732) & 1),
                    (unsigned __int16)(v16 = (*(_WORD *)(v14 + 730) & 0x7FFF) - (*(_BYTE *)(v14 + 732) & 1)) < v15)
                || v16 == v15 && v12 != 0 && WORD2(v8[1].Signature) == *(_WORD *)(v14 + 164) )
              {
                v11 = v14;
              }
            }
            v17 = *(_QWORD **)(v14 + 16);
            v14 = (__int64)(v17 - 2);
          }
          while ( v17 != v13 );
          if ( v11 != 0 )
            break;
        }
        if ( SBYTE4(WPP_MAIN_CB.Queue.Wcb.DeviceObject) < 0 )
        {
          if ( v9 == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrLog,
              v14,
              19,
              15,
              (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
              (__int64)&NewIrql);
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          v9 = 0;
        }
      }
      return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)lbfoLBMapCfgMacToNic(a1, a3, a4, Signature, v11);
    }
  }
  return result;
}

// ==================== 0x14016c660: lbfoLBUpdateCfgMacVmsPorts ====================
__int64 __fastcall lbfoLBUpdateCfgMacVmsPorts(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // r14
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned int v8; // r15d
  __int64 v9; // r10
  __int64 v10; // rax
  char v11; // si
  _QWORD *i; // rax

  v3 = a1 + 64;
  result = *(_QWORD *)(a1 + 64);
  v7 = result - 24;
  if ( result != a1 + 64 )
  {
    v8 = a3;
    do
    {
      v9 = *(unsigned int *)(v7 + 40);
      v10 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(v7 + 72) = v10;
      if ( (unsigned int)v9 < v8 )
      {
        if ( v10 != 0 )
          v11 = *(_BYTE *)(v10 + 680);
        else
          v11 = 0;
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_ddd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            23,
            25,
            (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
            v9,
            *(_BYTE *)(v9 + a2),
            v11);
        *(_BYTE *)(*(unsigned int *)(v7 + 40) + a2) = v11;
      }
      for ( i = *(_QWORD **)(v7 + 48); i != (_QWORD *)(v7 + 48); i = (_QWORD *)*i )
        *(i - 1) = *(_QWORD *)(v7 + 72);
      *(_DWORD *)(a1 + 96) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 80) + 1256LL) + 4880LL);
      result = *(_QWORD *)(v7 + 24);
      v7 = result - 24;
    }
    while ( result != v3 );
  }
  return result;
}

// ==================== 0x14016e238: VmsIfrInfoParamsInputNdisPortList ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisPortList(
        _DWORD *a1,
        __int64 *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  __int64 *v8; // rbx
  __int64 v10; // rax
  int v11; // r8d
  int v12; // [rsp+20h] [rbp-48h]

  result = (unsigned int)*a1;
  v8 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x60 )
    {
      if ( a2 != nullptr )
      {
        do
        {
          v10 = VmsWppTraceLevelText(4);
          result = WPP_RECORDER_SF_sddssd(
                     *((_DWORD *)v8 + 9),
                     (*a1 >> 2) & 0x7F,
                     v11,
                     360,
                     v12,
                     a5,
                     a6,
                     (*a1 >> 2) & 0x7F,
                     v10,
                     a4,
                     *((_DWORD *)v8 + 9));
          v8 = (__int64 *)*v8;
        }
        while ( v8 != nullptr );
      }
    }
    else
    {
      LOBYTE(a2) = 2;
      return WPP_RECORDER_SF_ld(
               VmsIfrLog,
               (_DWORD)a2,
               20,
               359,
               (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
               96,
               a3);
    }
  }
  return result;
}

// ==================== 0x14016e318: VmsIfrInfoParamsInputNdisPortState ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisPortState(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // di
  __int64 v9; // rbx
  __int64 v11; // rax
  int v12; // r8d
  int v13; // eax
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-98h]
  _QWORD v16[2]; // [rsp+A0h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x30 )
    {
      v13 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDLIILLLLLD(*(_DWORD *)(v9 + 28), v13, (*a1 >> 2) & 0x7F, v14);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 381, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 48, a3);
      v16[0] = v8;
      v16[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v16,
               v12,
               382,
               v15,
               a5,
               a6,
               (*a1 >> 2) & 0x7F,
               v11,
               a4,
               (__int64)v16);
    }
  }
  return result;
}

// ==================== 0x14016f930: VmsIfrInfoParams_NDIS_NIC_SWITCH_VPORT_PARAMETERS_Safe ====================
void __fastcall VmsIfrInfoParams_NDIS_NIC_SWITCH_VPORT_PARAMETERS_Safe(
        unsigned int *a1,
        char a2,
        const void *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v5; // eax
  size_t v6; // rbx
  __int16 *Pool2; // rax
  __int16 *v11; // rdi
  int v12; // r8d
  int v13; // r8d
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  _QWORD v19[2]; // [rsp+C8h] [rbp-1h] BYREF
  __m128i v20; // [rsp+D8h] [rbp+Fh]

  v5 = *a1;
  v6 = a4;
  v20 = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( a4 < 0x23C )
    {
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 312, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, a4);
      goto LABEL_8;
    }
    if ( a4 >= 0x2F0 )
      v6 = 752;
    Pool2 = (__int16 *)ExAllocatePool2(64, (unsigned int)v6, 1918137174);
    v11 = Pool2;
    if ( Pool2 == nullptr )
    {
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 313, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, v6);
LABEL_8:
      if ( (_DWORD)v6 != 0 )
      {
        v19[1] = a3;
        v19[0] = (unsigned __int16)v6;
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddsss_HEX_(a5, (*a1 >> 2) & 0x7F, v12, 317);
      }
      return;
    }
    memmove(Pool2, a3, v6);
    if ( a2 != 0 )
    {
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssd(a5, (*a1 >> 2) & 0x7F, v13, 314);
    }
    else
    {
      v20 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v19, v11 + 8);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddsssDDddZdLLiddd(*((_DWORD *)v11 + 135), v14, v15, v16);
      if ( (unsigned int)v6 >= 0x2EC )
      {
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddsssd(*((_DWORD *)v11 + 186), (*a1 >> 2) & 0x7F, v17, v18);
        VmsIfrInfoParams_NDIS_NDK_PARAMETERS_Safe(a1, 0);
      }
    }
    ExFreePoolWithTag(v11, 0);
  }
}

// ==================== 0x140170b3c: VmsIfrInfoParams_OID_NIC_SWITCH_DELETE_VPORT_Safe ====================
__int64 __fastcall VmsIfrInfoParams_OID_NIC_SWITCH_DELETE_VPORT_Safe(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 result; // rax
  _DWORD *v6; // rdx
  int v7; // r8d

  result = *a1;
  if ( (result & 1) != 0 && a4 >= 0xC )
  {
    VmsWppTraceLevelText(4);
    return WPP_RECORDER_SF_sddsssDDd(a5, (*v6 >> 2) & 0x7F, v7, 304);
  }
  return result;
}

// ==================== 0x140173b20: VmsWppPortRundown ====================
void __fastcall VmsWppPortRundown(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // eax
  const char *v11; // rax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  __int64 v24; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(a3) = 1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a1, &LockState, a3);
  LOBYTE(v4) = 1;
  WPP_RECORDER_SF_I(
    WPP_GLOBAL_Control->DeviceExtension,
    v4,
    17,
    141,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1);
  LOBYTE(v5) = 1;
  WPP_RECORDER_SF_Z(
    WPP_GLOBAL_Control->DeviceExtension,
    v5,
    17,
    142,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1 + 616);
  LOBYTE(v6) = 1;
  WPP_RECORDER_SF_Z(
    WPP_GLOBAL_Control->DeviceExtension,
    v6,
    17,
    143,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1 + 72);
  LOBYTE(v7) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v7,
    17,
    144,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 68));
  LOBYTE(v8) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v8,
    17,
    145,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 5920));
  v10 = *(_DWORD *)(a1 + 10280);
  if ( (_WORD)v10 != 0 )
  {
    switch ( (unsigned __int16)v10 )
    {
      case 1u:
        v11 = "External";
        break;
      case 2u:
        v11 = "Internal";
        break;
      case 3u:
        v11 = "Synthetic";
        break;
      case 4u:
        v11 = "Emulated";
        break;
      case 6u:
        v11 = "Default";
        break;
      default:
        v11 = "Unknown";
        break;
    }
  }
  else
  {
    v11 = "Generic";
  }
  WPP_RECORDER_SF_s(
    WPP_GLOBAL_Control->DeviceExtension,
    v9,
    17,
    146,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    (__int64)v11);
  if ( (*(_DWORD *)(a1 + 10280) & 0x10000) != 0 )
  {
    LOBYTE(v12) = 1;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      17,
      147,
      (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids);
  }
  if ( (*(_DWORD *)(a1 + 10280) & 0x20000) != 0 )
  {
    LOBYTE(v12) = 1;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      17,
      148,
      (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids);
  }
  LOBYTE(v12) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v12,
    17,
    149,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 1264));
  LOBYTE(v13) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v13,
    17,
    150,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 9132));
  LOBYTE(v14) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v14,
    17,
    151,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 1248));
  LOBYTE(v15) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v15,
    17,
    152,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 1249));
  LOBYTE(v16) = 1;
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->DeviceExtension,
    v16,
    17,
    153,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids);
  LOBYTE(v17) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v17,
    17,
    154,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 6003));
  LOBYTE(v18) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v18,
    17,
    155,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 6000));
  LOBYTE(v19) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v19,
    17,
    156,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 6001));
  LOBYTE(v20) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v20,
    17,
    157,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 6002));
  LOBYTE(v21) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v21,
    17,
    158,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 6005));
  LOBYTE(v22) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v22,
    17,
    159,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 6008));
  v24 = *(_QWORD *)(a1 + 1256);
  if ( v24 != 0 && *(_DWORD *)(v24 + 1880) == 1 )
  {
    LOBYTE(v23) = 1;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v23,
      17,
      160,
      (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids);
    VmsWppNicRundown(*(_QWORD *)(a1 + 1256));
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
}

// ==================== 0x140186d9c: VmsEtwTraceExtendedPortAclPktDrop ====================
__int64 __fastcall VmsEtwTraceExtendedPortAclPktDrop(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r11
  __int64 v6; // r10
  unsigned __int64 v7; // rdx
  __int64 result; // rax
  const GUID *v9; // rsi
  char v10[4]; // [rsp+CCh] [rbp-25h] BYREF
  _OWORD v11[2]; // [rsp+D0h] [rbp-21h] BYREF

  *(_DWORD *)v10 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(v5);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(v6);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
  {
    v9 = nullptr;
    memset(v11, 0, sizeof(v11));
    if ( v7 != 0 )
    {
      v9 = (const GUID *)v11;
      v11[0] = v7;
    }
    return VmsEtwWriteEvent(&VM_EXTENDED_PORT_ACL_PKT_DROPPED, v9, nullptr, (char)v10);
  }
  return result;
}

// ==================== 0x140186f60: VmsEtwTraceExtendedPortAclPolicyFailure ====================
__int64 __fastcall VmsEtwTraceExtendedPortAclPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  void *v11; // rdi
  __int64 result; // rax
  void *v13; // rax
  char v14[4]; // [rsp+1D4h] [rbp-54h] BYREF
  void *v15; // [rsp+1D8h] [rbp-50h]

  *(_DWORD *)v14 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  if ( a8 != 0 && a11 != 0 )
    v11 = (void *)(a11 + 136);
  else
    v11 = nullptr;
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
  {
    v13 = &VmsEmptyString;
    if ( v11 != nullptr )
      v13 = v11;
    v15 = v13;
    return VmsEtwWriteEvent(&VM_EXTENDED_PORT_ACL_POLICY_FAILED, nullptr, nullptr, (char)v14);
  }
  return result;
}

// ==================== 0x140189c10: VmsEtwTraceNicNdkVPortUpdateFailure ====================
__int64 __fastcall VmsEtwTraceNicNdkVPortUpdateFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax

  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  VmsUtilNameLengthInChar(a9);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&NDK_UPDATE_VPORT_FAILURE, nullptr, nullptr, (char)&a5);
  return result;
}

// ==================== 0x14018a0f8: VmsEtwTracePdNotSupported ====================
__int64 __fastcall VmsEtwTracePdNotSupported(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  char v3[4]; // [rsp+70h] [rbp-18h] BYREF

  *(_DWORD *)v3 = VmsUtilNameLengthInChar(a1);
  VmsUtilNameLengthInChar(v1);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&SWITCH_PD_ENABLE_FAILED, nullptr, nullptr, (char)v3);
  return result;
}

// ==================== 0x14018a1d0: VmsEtwTracePortAclPktDrop ====================
__int64 __fastcall VmsEtwTracePortAclPktDrop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 result; // rax
  const GUID *v9; // r15
  char v10[4]; // [rsp+CCh] [rbp-25h] BYREF
  _OWORD v11[2]; // [rsp+D0h] [rbp-21h] BYREF

  *(_DWORD *)v10 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(v4);
  VmsUtilNameLengthInChar(v5);
  VmsUtilNameLengthInChar(v6);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
  {
    v9 = nullptr;
    memset(v11, 0, sizeof(v11));
    if ( v7 != 0 )
    {
      v9 = (const GUID *)v11;
      v11[0] = v7;
    }
    return VmsEtwWriteEvent(&VM_PORT_ACL_PKT_DROPPED, v9, nullptr, (char)v10);
  }
  return result;
}

// ==================== 0x14018a3b0: VmsEtwTracePortAclPolicyFailure ====================
__int64 __fastcall VmsEtwTracePortAclPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+170h] [rbp-68h] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_ACL_POLICY_FAILED, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018a6d0: VmsEtwTracePortAclPolicySuccess ====================
__int64 __fastcall VmsEtwTracePortAclPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // edx
  __int64 result; // rax
  char v10[4]; // [rsp+164h] [rbp-64h] BYREF

  *(_DWORD *)v10 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  if ( a8 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v8,
      19,
      15,
      (__int64)&WPP_14877cda1eb530fe0630c2f5dcb88b1c_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_ACL_POLICY_SUCCESS, nullptr, nullptr, (char)v10);
  return result;
}

// ==================== 0x14018a9e8: VmsEtwTracePortBandwidthPolicyFailure ====================
__int64 __fastcall VmsEtwTracePortBandwidthPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  VmsUtilNameLengthInChar(a9);
  VmsUtilNameLengthInChar(a10);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_BANDWIDTH_POLICY_FAILED, nullptr, nullptr, a4);
  return result;
}

// ==================== 0x14018ac2c: VmsEtwTracePortBandwidthPolicySuccess ====================
__int64 __fastcall VmsEtwTracePortBandwidthPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  char v9[4]; // [rsp+100h] [rbp-58h] BYREF

  *(_DWORD *)v9 = VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_BANDWIDTH_POLICY_SUCCESS, nullptr, nullptr, (char)v9);
  return result;
}

// ==================== 0x14018ae44: VmsEtwTracePortInfo ====================
__int64 __fastcall VmsEtwTracePortInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+A0h] [rbp-28h] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_INFO, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018afc0: VmsEtwTracePortIsolationPropertyFailure ====================
__int64 __fastcall VmsEtwTracePortIsolationPropertyFailure(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v9[4]; // [rsp+D4h] [rbp-24h] BYREF

  *(_DWORD *)v9 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, (char)v9);
  return result;
}

// ==================== 0x14018b198: VmsEtwTracePortOffloadPolicyFailure ====================
__int64 __fastcall VmsEtwTracePortOffloadPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+10Ch] [rbp-7Ch] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_OFFLOAD_POLICY_FAILED, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018b3ac: VmsEtwTracePortOperationFailure ====================
__int64 __fastcall VmsEtwTracePortOperationFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  bool v11; // zf
  __int64 result; // rax
  const EVENT_DESCRIPTOR *v13; // rbp

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a9);
  VmsUtilNameLengthInChar(a8);
  VmsUtilNameLengthInChar(a10);
  v11 = (unsigned __int8)VmsTrcIsDebugStatus(*a4) == 0;
  result = (unsigned int)VmsEtwTraceEnabled;
  v13 = (const EVENT_DESCRIPTOR *)&VM_PORT_OPERATION_FAILED_DEBUG;
  if ( v11 )
    v13 = &VM_PORT_OPERATION_FAILED;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(v13, nullptr, nullptr, (char)a4);
  return result;
}

// ==================== 0x14018b5a0: VmsEtwTracePortPolicyExtensionBlock ====================
__int64 __fastcall VmsEtwTracePortPolicyExtensionBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  char v9[4]; // [rsp+D0h] [rbp-38h] BYREF

  *(_DWORD *)v9 = VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_POLICY_FAILED_EXTENSION, nullptr, nullptr, (char)v9);
  return result;
}

// ==================== 0x14018b77c: VmsEtwTracePortRdmaPolicyEvent ====================
__int64 __fastcall VmsEtwTracePortRdmaPolicyEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax

  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, a4);
  return result;
}

// ==================== 0x14018b938: VmsEtwTracePortRoutingDomainPropertyFailure ====================
__int64 __fastcall VmsEtwTracePortRoutingDomainPropertyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+11Ch] [rbp-7Ch] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_VALIDATE_ROUTING_DOMAIN_FAILED, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018bb74: VmsEtwTracePortSecurityPolicyFailure ====================
__int64 __fastcall VmsEtwTracePortSecurityPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+190h] [rbp-58h] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_SECURITY_POLICY_FAILED, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018be50: VmsEtwTracePortSecurityPolicySuccess ====================
__int64 __fastcall VmsEtwTracePortSecurityPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+17Ch] [rbp-5Ch] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_SECURITY_POLICY_SUCCESS, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018c0e8: VmsEtwTracePortVlanValidationFailure ====================
__int64 __fastcall VmsEtwTracePortVlanValidationFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+B0h] [rbp-28h] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_VALIDATE_VLAN_INFO_FAILED, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018e07c: VmsEtwTraceVlanPtNicNotSupported ====================
__int64 __fastcall VmsEtwTraceVlanPtNicNotSupported(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v9[4]; // [rsp+A4h] [rbp-24h] BYREF

  *(_DWORD *)v9 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, (char)v9);
  return result;
}

// ==================== 0x14018e3b8: VmsEtwTraceVlanTrunkNotSupported ====================
__int64 __fastcall VmsEtwTraceVlanTrunkNotSupported(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  char v8[4]; // [rsp+A0h] [rbp-28h] BYREF

  *(_DWORD *)v8 = VmsUtilNameLengthInChar(a4);
  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_PORT_VLAN_TRUNK_NOT_SUPPORTED, nullptr, nullptr, (char)v8);
  return result;
}

// ==================== 0x14018ed98: VmsTrcEvaluatePortFilter ====================
char __fastcall VmsTrcEvaluatePortFilter(unsigned int a1, const UNICODE_STRING *a2)
{
  wchar_t *Buffer; // rbx
  __int64 v5; // rdx
  char v6; // di
  int v7; // edx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v10[512]; // [rsp+40h] [rbp-228h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x2000000;
  Buffer = nullptr;
  memset(v10, 0, sizeof(v10));
  DestinationString.Buffer = (wchar_t *)v10;
  if ( a2 == nullptr )
    return VmsTrcPvtEvaluatePortFilter(a1, Buffer);
  RtlCopyUnicodeString(&DestinationString, a2);
  v5 = -1;
  do
    ++v5;
  while ( DestinationString.Buffer[v5] != 0 );
  v6 = 1;
  if ( _wcslwr_s(DestinationString.Buffer, v5 + 1) >= 0 )
  {
    Buffer = DestinationString.Buffer;
    return VmsTrcPvtEvaluatePortFilter(a1, Buffer);
  }
  WPP_RECORDER_SF_s(VmsIfrLog, v7, 19, 20, (__int64)&WPP_14877cda1eb530fe0630c2f5dcb88b1c_Traceguids, (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  return v6;
}

// ==================== 0x14018f380: VmsTrcPortRundownAndApplyTraceFilters ====================
void __fastcall VmsTrcPortRundownAndApplyTraceFilters(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // r14
  char v10; // al
  __int64 v11; // r8
  char v12; // bl
  struct _NDIS_RW_LOCK_EX *v13; // rcx
  struct _LOCK_STATE_EX LockState[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v16[512]; // [rsp+68h] [rbp-A0h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x2000000;
  LockState[0].OldIrql = 0u;
  LockState[0].LockState = 0u;
  LockState[0].Flags = 0;
  memset(v16, 0, sizeof(v16));
  v2 = a1 + 616;
  DestinationString.Buffer = (wchar_t *)v16;
  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(a1 + 616));
  v3 = -1;
  do
    ++v3;
  while ( DestinationString.Buffer[v3] != 0 );
  if ( _wcslwr_s(DestinationString.Buffer, v3 + 1) >= 0 )
  {
    v7 = (__int64 *)(a1 + 1416);
    v8 = *(__int64 **)(a1 + 1416);
    if ( v8 != (__int64 *)(a1 + 1416) )
    {
      v9 = a1 + 72;
      do
      {
        VmsEtwTracePortInfo(v5, v4, v6, (__int64)(v8 + 9), (__int64)(v8 + 77), v9, v2);
        v10 = VmsTrcPvtEvaluatePortFilter(*((unsigned int *)v8 + 1480), DestinationString.Buffer);
        LOBYTE(v11) = 1;
        v12 = v10;
        VmsOmObjectLockExclusive(v8, LockState, v11);
        v13 = (struct _NDIS_RW_LOCK_EX *)v8[7];
        *((_BYTE *)v8 + 10608) = v12;
        NdisReleaseRWLock(v13, LockState);
        v8 = (__int64 *)*v8;
      }
      while ( v8 != v7 );
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      21,
      (__int64)&WPP_14877cda1eb530fe0630c2f5dcb88b1c_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
}

// ==================== 0x14018f508: VmsTrcPvtEvaluatePortFilter ====================
char __fastcall VmsTrcPvtEvaluatePortFilter(int a1, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  int v10; // r9d
  _QWORD v12[8]; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+A0h] [rbp+30h] BYREF
  char v14; // [rsp+B0h] [rbp+40h] BYREF
  char v15; // [rsp+B8h] [rbp+48h] BYREF

  v13 = a1;
  memset(v12, 0, sizeof(v12));
  v14 = 0;
  v3 = 1;
  v15 = 1;
  RtlAcquireReadLock(v4, &v14);
  if ( VmsEtwStoredRules != nullptr )
  {
    LOBYTE(v5) = v14;
    RtlReleaseReadLock(v6, v5);
    LOBYTE(v12[0]) = 26;
    v12[1] = &v13;
    v8 = 1;
    HIDWORD(v12[0]) = 4;
    if ( a2 != 0 )
    {
      LOBYTE(v12[4]) = 27;
      v9 = -1;
      v12[5] = a2;
      do
        ++v9;
      while ( *(_WORD *)(a2 + 2 * v9) != 0 );
      v8 = 2;
      HIDWORD(v12[4]) = 2 * v9;
    }
    RtlAcquireReadLock(v7, &v14);
    if ( VmsEtwStoredRules != nullptr )
    {
      if ( (unsigned int)TraceFilterEngineEvaluateFilterExpressionInternal(
                           (unsigned int)v12,
                           v8,
                           (_DWORD)VmsEtwStoredRules,
                           v10,
                           (__int64)&v15) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v5,
          19,
          19,
          (__int64)&WPP_14877cda1eb530fe0630c2f5dcb88b1c_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      else
      {
        v3 = v15;
      }
    }
  }
  LOBYTE(v5) = v14;
  RtlReleaseReadLock(v6, v5);
  return v3;
}

// ==================== 0x14019bba0: VmsVmNicPvtRndisHostReportDrop ====================
__int64 __fastcall VmsVmNicPvtRndisHostReportDrop(__int64 a1, int a2, int a3, char a4, unsigned int a5, int a6)
{
  __int64 v12; // r8

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      192,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a5 == -2147483631 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 280));
  }
  else if ( a5 == -1073741670 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 264));
  }
  if ( a3 != 1 )
  {
    if ( a3 != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        193,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        (__int64)&NewIrql);
      return MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v12 = 3;
  }
  else
  {
    v12 = 1;
  }
  return VmsPktReportDroppedPacketEx(*(_QWORD *)(a1 + 680), a2, v12, a4, a5, a6);
}

// ==================== 0x14019bf40: VmsVmNicPvtSetPortInfo ====================
__int64 __fastcall VmsVmNicPvtSetPortInfo(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 1872) != 3 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      154,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1872) != 3 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (*(_DWORD *)(a2 + 8720) & 0x10) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 3312) + 764LL) = *(_DWORD *)(a2 + 3584);
  return VmsMcNicUpdateRscState(a1, a2);
}

// ==================== 0x1401adaf4: VmsQsInsertIntoVPortIdGroup ====================
bool __fastcall VmsQsInsertIntoVPortIdGroup(__int64 a1, __int64 *a2)
{
  int Id; // r12d
  __int64 *v5; // r14
  __int64 **v6; // rcx
  __int64 *v7; // rdi
  bool v8; // bp
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  bool v12; // zf

  Id = VmsScalerGetId(*(_QWORD *)(a2[4] + 16));
  if ( *(_DWORD *)(a1 + 296) == Id )
  {
    v5 = *(__int64 **)(a1 + 304);
    v6 = (__int64 **)(a1 + 272);
  }
  else
  {
    v7 = *(__int64 **)(a1 + 264);
    v5 = *(__int64 **)(a1 + 272);
    v8 = false;
    while ( 1 )
    {
      v6 = (__int64 **)(a1 + 272);
      if ( v7 == nullptr )
        break;
      v9 = VmsScalerGetId(*(_QWORD *)(v7[4] + 16));
      if ( v8 )
      {
        v6 = (__int64 **)(a1 + 272);
        if ( v9 != Id )
          break;
      }
      else
      {
        v8 = v9 == Id;
      }
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  v10 = *v5;
  *a2 = *v5;
  *v5 = (__int64)a2;
  if ( v10 == 0 )
    *v6 = a2;
  v11 = *(unsigned __int16 *)(a1 + 288);
  v12 = ++*(_DWORD *)(a1 + 328) == v11;
  *(_QWORD *)(a1 + 304) = a2;
  *(_DWORD *)(a1 + 296) = Id;
  return v12;
}

// ==================== 0x140215878: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}

