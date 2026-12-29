// Binary: vmswitch.sys
// Group:  vmswitch_core.c
// Functions: 372

// ==================== 0x14001337c: RndisDevHostIndicateMessages ====================
int *__fastcall RndisDevHostIndicateMessages(__int64 a1, _QWORD *a2)
{
  int *result; // rax
  __int64 v3; // r15
  __int64 *v4; // rsi
  __int64 *v5; // r14
  _QWORD *v6; // rdi
  struct _MDL *v7; // rcx
  int v8; // edx
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  result = (int *)&retaddr;
  v14 = 0;
  v3 = a1 + 4004784;
  v13 = 0;
  v4 = &v14;
  v5 = &v13;
  v6 = a2;
  if ( a2 == nullptr )
    goto LABEL_11;
  do
  {
    v7 = (struct _MDL *)*v6;
    if ( (*(_BYTE *)(*v6 + 10LL) & 5) != 0 )
      result = (int *)v7->MappedSystemVa;
    else
      result = (int *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, nullptr, 0, 0x40000000u);
    if ( result == nullptr || *(_DWORD *)(*v6 + 40LL) < 8u )
      goto LABEL_24;
    v8 = *result;
    if ( *result == 1 )
    {
      *v4 = (__int64)v6;
      v4 = v6 + 4;
      v6 = (_QWORD *)v6[4];
      continue;
    }
    if ( *result != 2
      && *result != 3
      && *result != 4
      && *result != 5
      && *result != 6
      && (unsigned int)(*result - 8) >= 2 )
    {
      LOBYTE(v8) = 2;
      result = (int *)WPP_RECORDER_SF_d(
                        VmsIfrLog,
                        v8,
                        20,
                        24,
                        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
                        *result);
LABEL_24:
      *v5 = (__int64)v6;
      v5 = v6 + 4;
      v6 = (_QWORD *)v6[4];
      continue;
    }
    v10 = (_QWORD *)v6[4];
    result = (int *)RndisDevHostDispatchControlMessage(v3, v6, result);
    v6 = v10;
  }
  while ( v6 != nullptr );
  if ( *v5 != 0 )
    *v5 = 0;
LABEL_11:
  if ( *v4 != 0 )
    *v4 = 0;
  v9 = v13;
  if ( v13 != 0 )
  {
    do
    {
      v11 = *(_QWORD *)(v9 + 32);
      result = (int *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v3 + 8))(
                        *(_QWORD *)v3,
                        *(_QWORD *)(v9 + 24),
                        3221225473LL);
      v9 = v11;
    }
    while ( v11 != 0 );
  }
  if ( v14 != 0 )
    return (int *)RndisDevHostHandlePacketMessages(v3);
  return result;
}

// ==================== 0x140013520: VmsPtNicReceiveNetBufferLists ====================
ULONG __fastcall VmsPtNicReceiveNetBufferLists(__int64 a1, __int64 a2, int a3, ULONG a4, __int16 a5)
{
  __int64 v5; // rbx
  __int64 v6; // r14
  bool v7; // r12
  __int64 v8; // r13
  __int64 v10; // r15
  ULONG v11; // eax
  ULONG_PTR v12; // rbx
  ULONG v13; // eax
  __int64 v14; // rbx
  __int64 NicHeaderAtIndex; // rdi
  __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rsi
  char v21; // di
  __int64 v22; // r11
  char v23; // r14
  char v24; // bl
  __int64 v25; // r8
  __int16 v26; // bx
  __int64 v27; // r8
  __int64 v28; // rcx
  ULONG v29; // r12d
  __int64 v30; // rdx
  struct _KDPC *v31; // rsi
  bool v32; // dl
  char v33; // al
  __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // rsi
  int v38; // r12d
  __int64 v39; // rdi
  PNET_BUFFER_LIST Alignment; // rbx
  char v41; // si
  ULONG v42; // r8d
  ULONG result; // eax
  __int64 v44; // rbx
  ULONG v45; // eax
  ULONG_PTR v46; // rbx
  ULONG v47; // eax
  __int64 v48; // rbx
  __int64 v49; // rax
  int DuplicateNblsCopyData; // eax
  __int64 v51; // r9
  unsigned int v52; // ebx
  int v53; // r9d
  int v54; // r12d
  unsigned __int64 v55; // rdi
  __int64 v56; // rcx
  char v57; // dl
  __int64 v58; // rbx
  int v59; // eax
  int v60; // edx
  __int64 v61; // rcx
  char v62; // al
  char v63; // cl
  int v64; // eax
  PVOID v65; // rax
  __int64 v66; // rax
  __int64 v67; // rbx
  ULONG v68; // eax
  __int64 v69; // rbx
  int v70; // r10d
  __int16 v71; // di
  unsigned int v72; // eax
  __int64 NblGroup; // rax
  int ProcessorIndexForEntry; // eax
  __int64 **v75; // rcx
  _DWORD *v76; // rax
  __int64 v77; // rcx
  __int64 *v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rdi
  __int64 v82; // rax
  int NetBufferListContext; // eax
  int v84; // r9d
  __int64 v85; // r9
  int v86; // r10d
  unsigned int v87; // ebx
  unsigned int v88; // eax
  __int64 v89; // r11
  int v90; // eax
  __int64 **v91; // rcx
  _DWORD *v92; // rax
  __int64 v93; // rcx
  ULONG v94; // eax
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // r8
  unsigned int v106; // eax
  unsigned int v107; // edx
  unsigned int v108; // eax
  __int64 v109; // rax
  __int64 v110; // rdx
  int v111; // eax
  __int64 v112; // r9
  int v113; // r8d
  __int64 v114; // rcx
  char ShouldDropLoopBackPacket; // al
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rax
  char v120; // si
  struct _NDIS_RW_LOCK_EX *v121; // rcx
  char v122; // cl
  char v123; // al
  unsigned int v124; // eax
  __int64 v125; // rax
  __int64 v126; // rdx
  unsigned int v127; // eax
  int v128; // eax
  __int64 v129; // r9
  char v130; // al
  int v131; // r9d
  __int64 v132; // rcx
  __int64 v133; // rax
  unsigned int v134; // eax
  unsigned int v135; // edx
  __int64 v136; // rsi
  unsigned __int16 v137; // r14
  unsigned __int64 v138; // rdi
  __int64 v139; // rbx
  __int64 v140; // rdx
  char *v141; // rcx
  int v142; // edx
  __int64 v143; // rbx
  int v144; // ecx
  int v145; // r9d
  __int64 v146; // rax
  __int64 v147; // rax
  __int64 v148; // rax
  char v149; // al
  char *v150; // rcx
  char *v151; // rcx
  int PlannedProcessorForEntry; // eax
  __int64 v153; // r9
  __int64 v154; // rcx
  __int64 v155; // rax
  __int64 v156; // rax
  __int64 v157; // rax
  struct _KDPC *v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rax
  int v161; // r9d
  int v162; // edi
  void **v163; // r14
  __int64 v164; // rbx
  void *v165; // rcx
  char BugCheckParameter4; // [rsp+20h] [rbp-80h]
  int v167; // [rsp+28h] [rbp-78h]
  unsigned __int8 v168; // [rsp+A0h] [rbp+0h]
  char v169; // [rsp+A1h] [rbp+1h]
  bool v170; // [rsp+A2h] [rbp+2h]
  char v171; // [rsp+A3h] [rbp+3h]
  char v172; // [rsp+A4h] [rbp+4h]
  char v173; // [rsp+A5h] [rbp+5h]
  char v174; // [rsp+A6h] [rbp+6h]
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+8h] BYREF
  int v176; // [rsp+ACh] [rbp+Ch]
  int v177; // [rsp+B0h] [rbp+10h]
  ULONG v178; // [rsp+B4h] [rbp+14h]
  ULONG CurrentProcessorNumber; // [rsp+B8h] [rbp+18h]
  int v180; // [rsp+BCh] [rbp+1Ch]
  __int64 v181; // [rsp+C0h] [rbp+20h]
  __int64 v182; // [rsp+C8h] [rbp+28h]
  unsigned __int16 v183; // [rsp+D0h] [rbp+30h]
  __int64 v184; // [rsp+D8h] [rbp+38h] BYREF
  struct _LOCK_STATE_EX v185; // [rsp+E0h] [rbp+40h] BYREF
  __int64 v186; // [rsp+E8h] [rbp+48h]
  PNET_BUFFER_LIST *p_NetBufferLists; // [rsp+F0h] [rbp+50h]
  unsigned int v188; // [rsp+F8h] [rbp+58h]
  __int64 v189; // [rsp+100h] [rbp+60h] BYREF
  __int64 v190; // [rsp+108h] [rbp+68h]
  __int64 v191; // [rsp+110h] [rbp+70h]
  struct _KDPC *v192; // [rsp+118h] [rbp+78h]
  __int64 v193; // [rsp+120h] [rbp+80h] BYREF
  __int64 v194; // [rsp+128h] [rbp+88h]
  int v195; // [rsp+130h] [rbp+90h] BYREF
  int v196; // [rsp+134h] [rbp+94h]
  int v197; // [rsp+138h] [rbp+98h] BYREF
  int v198; // [rsp+13Ch] [rbp+9Ch] BYREF
  int v199; // [rsp+140h] [rbp+A0h] BYREF
  PNET_BUFFER_LIST NetBufferLists; // [rsp+148h] [rbp+A8h] BYREF
  unsigned int v201[4]; // [rsp+150h] [rbp+B0h] BYREF
  _DWORD v202[32]; // [rsp+160h] [rbp+C0h] BYREF
  __int64 retaddr; // [rsp+238h] [rbp+198h]

  v5 = a1;
  v186 = a1;
  v184 = a2;
  v189 = 0;
  p_NetBufferLists = &NetBufferLists;
  v6 = 0;
  v170 = false;
  v174 = 0;
  v7 = false;
  v176 = 0;
  v8 = 0;
  NetBufferLists = nullptr;
  LOWORD(v177) = 0;
  v10 = a2;
  v182 = 0;
  v181 = 0;
  v195 = 0;
  v173 = 0;
  v172 = 0;
  v201[0] = 0;
  v183 = 0;
  v194 = 0;
  v193 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v178 = a4;
  memset(v202, 0, sizeof(v202));
  v185.OldIrql = 0u;
  v185.LockState = 0u;
  v185.Flags = 0;
  v168 = (a5 & 1) != 0 || KeGetCurrentIrql() == 2;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
  if ( v168 != 0 )
  {
    v11 = KeGetCurrentProcessorNumberEx(nullptr);
    v12 = v11;
    if ( v11 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v11) == 0
      || (v150 = (char *)VmsPlanCpuTable + 5440 * v12) == nullptr )
    {
      v13 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v12, v13, 0, 0);
    }
    NetDispatchProfilerEnter(v150 + 1152, 1);
    v5 = v186;
  }
  if ( (VmsDiagnosticFlags & 1) != 0 && v10 != 0 )
  {
    v146 = *(_QWORD *)(v10 + 288);
    if ( v146 != 0 )
    {
      v147 = *(_QWORD *)(v146 + 16);
      if ( v147 != 0 )
      {
        *(_QWORD *)(v147 + 176) = "VmsPtNicReceiveNetBufferLists";
        *(_DWORD *)(v147 + 184) = 8642;
        *(_QWORD *)(v147 + 168) = retaddr;
      }
    }
  }
  if ( v5 != 0 )
  {
    v6 = *(_QWORD *)(v5 + 8);
    v189 = v6;
  }
  v143 = *(_QWORD *)(v6 + 3312);
  v191 = v143;
  v169 = 0;
  if ( (g_VmsSkuInfo & 1) == 0 || (g_VmsSkuInfo & 2) != 0 )
  {
    if ( *(_DWORD *)(v6 + 1872) != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        0,
        19,
        292,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v6 + 1872) != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v148 = *(_QWORD *)(v6 + 1888);
    if ( v148 != 0 )
      v149 = *(_BYTE *)(v148 + 8912);
    else
      v149 = *(_BYTE *)(v6 + 1896);
    v169 = v149;
  }
  v171 = 0;
  v192 = nullptr;
  v180 = a5 & 2;
  v144 = v168 | 4;
  if ( (a5 & 0x800) == 0 )
    v144 = v168;
  v196 = v144;
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState, 0);
  v39 = *(_QWORD *)(v6 + 1888);
  v190 = v39;
  if ( v39 == 0 )
    goto LABEL_341;
  if ( *(_DWORD *)(v39 + 68) == 2 )
    goto LABEL_341;
  if ( *(_DWORD *)(v39 + 4272) != 3 )
    goto LABEL_341;
  VmsOmSwitchReferenceNoTracker(v39);
  v174 = 1;
  if ( *(_BYTE *)(v143 + 104) == 1 )
    goto LABEL_341;
  if ( v169 != 0 )
  {
    if ( v186 == 0 || *(_DWORD *)(v186 + 192) == 4 )
    {
      a3 = *(unsigned __int16 *)(v186 + 16);
      goto LABEL_12;
    }
LABEL_341:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState);
    v38 = v180;
    LOBYTE(v22) = 0;
    if ( v180 == 0 )
    {
      LOBYTE(v145) = 1;
      NetBufferLists = (PNET_BUFFER_LIST)v10;
      VmsPktReportDroppedPacketEx(v6, v10, 2, v145, -1073676271, -536862707);
      LOBYTE(v22) = 0;
    }
LABEL_48:
    if ( v174 == (_BYTE)v22 )
      goto LABEL_50;
    goto LABEL_49;
  }
  if ( *(_BYTE *)(v143 + 2400) == 0 )
  {
    LOWORD(a3) = 1;
    v177 = 1;
    goto LABEL_14;
  }
LABEL_12:
  v177 = a3;
  if ( (unsigned __int16)a3 > 0x3Fu )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v142,
      19,
      228,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
LABEL_14:
  if ( *(_DWORD *)(v6 + 1872) == 2 && (_WORD)a3 != 0 )
  {
    v48 = *(_QWORD *)(v6 + 3312);
    if ( v48 == 0 || (unsigned __int16)a3 > 0x3Fu )
      goto LABEL_409;
    _mm_lfence();
    v10 = v184;
    v14 = *(_QWORD *)(v48 + 8LL * (unsigned __int16)a3 + 1888);
  }
  else
  {
    v14 = v6 + 1232;
  }
  if ( v14 != 0 && *(_DWORD *)(v14 + 16) == 2 )
  {
    NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v6, (unsigned __int16)a3);
    if ( NicHeaderAtIndex != 0 )
    {
      _InterlockedAdd64(
        (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                  + *(_QWORD *)(NicHeaderAtIndex + 24)
                                  + 16),
        (int)v178);
      v10 = v184;
    }
    v16 = v190;
    v17 = *(_QWORD *)(v190 + 9000);
    if ( v17 != 0 && (*(_BYTE *)(v17 + 204) & 2) != 0 )
    {
      if ( *(_BYTE *)(v191 + 304) != 0 && *(_BYTE *)(v191 + 306) != 0 )
      {
        if ( *(_WORD *)(v10 + 258) != 0 )
        {
          if ( (unsigned int)VmsPtNicMUXGetAggregateVMQId((unsigned __int16)a3, *(unsigned __int16 *)(v10 + 258), &v195) != 0 )
            *(_WORD *)(v10 + 258) = 0;
          else
            *(_WORD *)(v10 + 258) = v195;
          v173 = 1;
        }
      }
      else
      {
        VmsTmReceiveNetBufferLists(v17, v10, (unsigned __int16)a3);
      }
    }
    v18 = *(unsigned __int16 *)(v10 + 258);
    v188 = v18;
    if ( v18 != 0 && (v19 = *(_QWORD *)(v191 + 1424)) != 0 )
    {
      if ( *(_BYTE *)(v191 + 2400) == 0
        || v18 <= *(_DWORD *)(v14 + 624)
        && (v18 = *(_DWORD *)(*(_QWORD *)(v14 + 616) + 8LL * (v18 - 1)), v188 = v18, v18 != 0) )
      {
        v20 = *(_QWORD *)(v19 + 8LL * (v18 - 1));
LABEL_25:
        v182 = v20;
        goto LABEL_26;
      }
    }
    else
    {
      if ( v169 != 0 )
      {
        v61 = *(_QWORD *)(v186 + 1928);
      }
      else
      {
        v61 = *(_QWORD *)(v191 + 1480);
        if ( v61 == v191 + 1480 )
        {
          v171 = 0;
          v20 = 0;
          goto LABEL_31;
        }
      }
      if ( v61 != 0 )
      {
        v20 = *(_QWORD *)(v61 + 56);
        goto LABEL_25;
      }
    }
    v20 = 0;
LABEL_26:
    v171 = 0;
    if ( v20 != 0 )
    {
      if ( *(_DWORD *)(v20 + 48) != 1 || (*(_DWORD *)(v20 + 52) & 0x20) != 0 )
      {
        v20 = 0;
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v20 + 216)
                                                          + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)));
        v10 = v184;
        v171 = 1;
      }
      v182 = v20;
    }
LABEL_31:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState);
    v21 = *(_BYTE *)(v16 + 9176);
    v22 = 0;
    v23 = v21;
    if ( v20 == 0 )
    {
      v24 = (char)v192;
LABEL_33:
      v25 = 4294967294LL;
      if ( v180 == 0 && (v23 != 0 || v21 != 0) )
      {
        if ( !v7 && v20 != 0 )
        {
LABEL_209:
          v183 = *(_WORD *)(v194 + 1026);
          if ( !v7 )
          {
            PlannedProcessorForEntry = VmsPlanGetPlannedProcessorForEntry(v194 + 640, 4294967294LL);
            if ( PlannedProcessorForEntry != CurrentProcessorNumber )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v153 + 96), v178);
              v10 = v184;
            }
          }
          LOBYTE(v25) = v168;
          VmsOmObjectLockShared(v8, &LockState, v25);
          if ( *(_BYTE *)(v8 + 5496) != 0 )
          {
            if ( *(_BYTE *)(v191 + 56) != 0 )
              v105 = *(unsigned __int16 *)(v191 + 58);
            else
              v105 = 4789;
            LOBYTE(v104) = !v7;
            VmsNblGenerateToeplitzRssHash(v10, v104, v105, v8 + 5496);
            v170 = (v24 & 1) != 0 && (v24 & 2) == 0;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v8 + 56), &LockState);
          v22 = 0;
LABEL_35:
          v26 = WORD1(v192);
          v27 = v194;
          v28 = v183;
          *(_QWORD *)&v202[4] = &v202[2];
          LOBYTE(v202[15]) = v7;
          v29 = CurrentProcessorNumber;
          v30 = 5440LL * CurrentProcessorNumber;
          *(_QWORD *)&v202[12] = CurrentProcessorNumber;
          v31 = (struct _KDPC *)((char *)VmsPlanCpuTable + v30 + 576);
          BYTE1(v202[15]) = 8 * (v23 & 1 | (2 * (v21 & 1)));
          *(_QWORD *)&v202[2] = 0;
          *(_QWORD *)&v202[8] = 0;
          *(_QWORD *)&v202[6] = 0;
          *(_QWORD *)&v202[24] = 0;
          *(_QWORD *)v202 = 0;
          v202[29] = VmsExecutionMode;
          *(_QWORD *)&v202[10] = v194;
          HIWORD(v202[14]) = v183;
          LOWORD(v202[14]) = WORD1(v192);
          v192 = v31;
          if ( (VmsExecutionMode & 6) == 0
            && (v168 != 0 && (v10 = v184, LODWORD(v31[4].ProcessorHistory) != 0)
             || (LOBYTE(v28) = v168, v62 = VmsVrssCheckWatchdog(v28), v27 = v194, v22 = 0, v62 != 0)) )
          {
            v32 = v170;
            v33 = 1;
          }
          else
          {
            v32 = v170;
            v33 = 0;
            if ( !v170 )
            {
              v34 = v189;
LABEL_38:
              v172 = 1;
              if ( v180 != 0 )
              {
                v27 = 0;
                LODWORD(v35) = 0;
                if ( VmsActiveProcCount != 0 )
                {
                  do
                  {
                    v36 = (unsigned int)v35;
                    LODWORD(v35) = v35 + 1;
                    v27 += *((_QWORD *)VmsPlanCpuTable + 680 * v36 + 672);
                  }
                  while ( (unsigned int)v35 < VmsActiveProcCount );
                  v10 = v184;
                }
                v37 = 0;
                if ( v27 >= 0 )
                  v37 = v27;
                if ( v10 == 0 )
                {
LABEL_45:
                  if ( *(_QWORD *)&v202[24] != 0 )
                  {
                    ExFreeToNPagedLookasideList(&Lookaside, *(PVOID *)&v202[24]);
                    LOBYTE(v22) = 0;
                    *(_QWORD *)&v202[24] = 0;
                  }
                  v38 = v180;
                  v39 = v190;
                  goto LABEL_48;
                }
                while ( 1 )
                {
                  if ( v173 != (_BYTE)v22 )
                    *(_WORD *)(v10 + 258) = v188;
                  if ( *(_BYTE *)(v190 + 9198) != (_BYTE)v22 )
                  {
                    v167 = -536862659;
                    goto LABEL_195;
                  }
                  v49 = *(_QWORD *)(v190 + 9000);
                  if ( v49 != 0 && (*(_BYTE *)(v49 + 204) & 2) != 0 )
                  {
                    ShouldDropLoopBackPacket = VmsTmShouldDropLoopBackPacket(v190, v186, v10);
                    v22 = 0;
                    if ( ShouldDropLoopBackPacket != 0 )
                    {
                      if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
                        || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
                      {
                        WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->DeviceExtension,
                          0,
                          8,
                          157,
                          (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
                      }
                      v197 = 0;
                      VmsPktGetDropReason(3758096419LL, &v197);
                      v53 = v197;
                      v167 = -536862658;
                      BugCheckParameter4 = 35;
                      goto LABEL_75;
                    }
                  }
                  if ( v37 >= VmsMaxOutstandingDuplicateNblBytes )
                  {
                    v167 = -536862657;
LABEL_195:
                    BugCheckParameter4 = -102;
                    v53 = 3;
LABEL_75:
                    LOBYTE(v27) = 1;
                    VmsPktReportDroppedNbl(v34, v10, v27, v53, BugCheckParameter4, v167);
                    v22 = 0;
                    goto LABEL_76;
                  }
                  if ( *(_QWORD *)(v10 + 288) != v22 )
                  {
                    LOBYTE(v35) = 3;
                    WPP_RECORDER_SF_I(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v35,
                      12,
                      158,
                      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
                      v10);
                    v198 = 0;
                    VmsPktGetDropReason(3758096400LL, &v198);
                    v53 = v198;
                    v167 = -536862656;
                    BugCheckParameter4 = 16;
                    goto LABEL_75;
                  }
                  LOBYTE(v27) = 1;
                  DuplicateNblsCopyData = VmsNblHelperCreateDuplicateNblsCopyData(
                                            v10,
                                            *(_QWORD *)(v191 + 168),
                                            v27,
                                            1,
                                            v22,
                                            v22,
                                            v22,
                                            v22,
                                            v22,
                                            v22,
                                            (__int64)&v193,
                                            (__int64)v201);
                  v22 = 0;
                  v52 = DuplicateNblsCopyData;
                  if ( DuplicateNblsCopyData < 0 )
                  {
                    LOBYTE(v35) = 3;
                    WPP_RECORDER_SF_id(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v35,
                      12,
                      159,
                      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
                      v10,
                      DuplicateNblsCopyData);
                    v199 = 0;
                    VmsPktGetDropReason(v52, &v199);
                    v53 = v199;
                    v167 = -536862655;
                    BugCheckParameter4 = v52;
                    goto LABEL_75;
                  }
                  v37 += v201[0];
                  v69 = v193;
                  p_NetBufferLists = (PNET_BUFFER_LIST *)v37;
                  if ( (VmsDiagnosticFlags & 1) != 0 && v193 != 0 )
                  {
                    v96 = *(_QWORD *)(v193 + 288);
                    if ( v96 != 0 )
                    {
                      v97 = *(_QWORD *)(v96 + 16);
                      if ( v97 != 0 )
                      {
                        *(_QWORD *)(v97 + 176) = "VmsVrssPrimeVrssContextForNextNbl";
                        *(_DWORD *)(v97 + 184) = 1123;
                        *(_QWORD *)(v97 + 168) = retaddr;
                      }
                    }
                  }
                  LOBYTE(v27) = BYTE1(v202[15]);
                  v70 = -1;
                  if ( (v202[15] & 0x400) != 0 || (LOBYTE(v51) = 0, (v202[15] & 0x200) != 0) )
                    LOBYTE(v51) = 1;
                  if ( (v202[15] & 0x100) != 0 )
                  {
                    v71 = -1;
                    if ( LOWORD(v202[14]) != 0 )
                    {
                      v72 = *(_DWORD *)(v69 + 208);
                      if ( v72 != 0 )
                      {
                        LODWORD(v35) = v72 % LOWORD(v202[14]);
                        v71 = v35;
                      }
                    }
                    if ( v71 == -1 )
                      v70 = v202[27];
                    NblGroup = *(_QWORD *)(*(_QWORD *)&v202[24] + 8LL * v71 + 8);
                    v181 = NblGroup;
                    if ( NblGroup == 0 )
                    {
                      if ( v70 == -1 )
                      {
                        ProcessorIndexForEntry = VmsQueueGroupGetProcessorIndexForEntry(
                                                   *(_QWORD *)&v202[16],
                                                   (unsigned __int16)v71,
                                                   v27,
                                                   v51);
                        LOBYTE(v27) = BYTE1(v202[15]);
                        v70 = ProcessorIndexForEntry;
                        v22 = 0;
                      }
                      LOBYTE(v51) = (v27 & 4) != 0
                                 || (v27 & 2) != 0
                                 || v70 != -1 && (v70 != v202[12] || ((v202[29] >> 1) & 3) != 0);
                      NblGroup = v181;
                    }
                  }
                  else
                  {
                    NblGroup = v181 & -(__int64)((_BYTE)v51 != 0);
                    v181 = NblGroup;
                    if ( LOBYTE(v202[15]) != 0 )
                    {
                      LODWORD(v35) = 0xFFFF;
                      if ( LOWORD(v202[14]) != 0 )
                      {
                        v106 = *(_DWORD *)(v69 + 208);
                        if ( v106 != 0 )
                          LODWORD(v35) = v106 % LOWORD(v202[14]);
                        NblGroup = v181;
                      }
                      v71 = v35;
                    }
                    else
                    {
                      v71 = -2;
                    }
                  }
                  if ( (_BYTE)v51 != 0 )
                  {
                    if ( NblGroup != 0 )
                      goto LABEL_183;
                    if ( v70 == -1 )
                      v70 = v202[12];
                    NblGroup = VmsVrssPvtFindNblGroup(
                                 v202[22],
                                 LOWORD(v202[28]),
                                 v202[26],
                                 v70,
                                 *(__int64 *)&v202[18],
                                 (__int64)v202);
                    v22 = 0;
                    v181 = NblGroup;
                    if ( (v202[15] & 0x100) != 0 )
                    {
                      LODWORD(v35) = v71;
                      *(_QWORD *)(*(_QWORD *)&v202[24] + 8LL * v71 + 8) = NblGroup;
                    }
                  }
                  if ( NblGroup == 0 )
                  {
                    v75 = (__int64 **)&v202[4];
                    v76 = &v202[13];
                    goto LABEL_126;
                  }
LABEL_183:
                  v75 = (__int64 **)(NblGroup + 32);
                  v76 = (_DWORD *)(NblGroup + 48);
LABEL_126:
                  *(_QWORD *)&v202[8] = v76;
                  *(_QWORD *)&v202[6] = v75;
                  **v75 = v69;
                  if ( v69 != 0 )
                  {
                    v54 = v176;
                    do
                    {
                      *(_QWORD *)(v69 + 120) = v22;
                      *(_WORD *)(v69 + 258) = *(_WORD *)(v10 + 258);
                      VmsNblHelperSetSourceInContext(v69, v34);
                      LODWORD(v35) = retaddr;
                      v77 = *(_QWORD *)v69;
                      if ( (VmsDiagnosticFlags & 1) != 0 && v77 != 0 )
                      {
                        v79 = *(_QWORD *)(v77 + 288);
                        if ( v79 != 0 )
                        {
                          v80 = *(_QWORD *)(v79 + 16);
                          if ( v80 != 0 )
                          {
                            *(_DWORD *)(v80 + 184) = 9269;
                            *(_QWORD *)(v80 + 176) = "VmsPtNicReceiveNetBufferLists";
                            *(_QWORD *)(v80 + 168) = retaddr;
                          }
                        }
                      }
                      ++v54;
                      **(_QWORD **)&v202[6] = v69;
                      ++**(_DWORD **)&v202[8];
                      if ( (v202[15] & 0x100) != 0 )
                      {
                        v95 = v22;
                        v35 = *(_QWORD *)(*(_QWORD *)&v202[10] + 624LL);
                        if ( v35 != 0 )
                        {
                          if ( v71 == -1 )
                          {
                            v95 = *(_QWORD *)&v202[10] + 400LL;
                          }
                          else if ( v71 == -2 )
                          {
                            v95 = *(_QWORD *)&v202[10] + 176LL;
                          }
                          else
                          {
                            v95 = v35 + 224LL * v71;
                          }
                        }
                        _InterlockedIncrement64((volatile signed __int64 *)(v95 + 64));
                      }
                      else if ( LOBYTE(v202[15]) != (_BYTE)v22 )
                      {
                        LODWORD(v35) = 0xFFFF;
                        if ( LOWORD(v202[14]) != 0 )
                        {
                          v124 = *(_DWORD *)(v69 + 208);
                          if ( v124 != 0 )
                            LODWORD(v35) = v124 % LOWORD(v202[14]);
                        }
                        v71 = v35;
                        v125 = v22;
                        v27 = *(_QWORD *)(*(_QWORD *)&v202[10] + 624LL);
                        if ( v27 != 0 )
                        {
                          if ( (_WORD)v35 == 0xFFFF )
                          {
                            v125 = *(_QWORD *)&v202[10] + 400LL;
                          }
                          else if ( (_WORD)v35 == 0xFFFE )
                          {
                            v125 = *(_QWORD *)&v202[10] + 176LL;
                          }
                          else
                          {
                            v125 = v27 + 224LL * (__int16)v35;
                          }
                        }
                        _InterlockedIncrement64((volatile signed __int64 *)(v125 + 64));
                        if ( HIWORD(v202[14]) != 0 )
                        {
                          v126 = 0xFFFF;
                          v127 = *(_DWORD *)(v193 + 208);
                          if ( v127 != 0 )
                            v126 = v127 % HIWORD(v202[14]);
                          v128 = VmsPlanGetPlannedProcessorForEntry(*(_QWORD *)&v202[10] + 640LL, v126);
                          if ( v128 != v202[12] )
                            _InterlockedIncrement64((volatile signed __int64 *)(v129 + 96));
                        }
                      }
                      if ( VmsEtwTraceDatapath == 0
                        || ((v118 = *(_QWORD *)(v34 + 1984)) == 0 || *(_BYTE *)(v118 + 10608) == (_BYTE)v22)
                        && VmsEtwTraceFiltersExist != 0 )
                      {
                        v78 = (__int64 *)v193;
                      }
                      else
                      {
                        v78 = (__int64 *)v193;
                        VmsTrcTransferNblActivityId(v193, v34);
                        VmsEtwTraceNblReceiveDeliver(&VM_NBL_RECEIVE, v34 + 616, v190 + 72, v190 + 616, (__int64)v78);
                        v22 = 0;
                      }
                      v69 = *v78;
                      v193 = v69;
                    }
                    while ( v69 != 0 );
                    v37 = (unsigned __int64)p_NetBufferLists;
                    v176 = v54;
                    goto LABEL_77;
                  }
LABEL_76:
                  v54 = v176;
LABEL_77:
                  v10 = *(_QWORD *)v10;
                  if ( v10 == 0 )
                  {
                    if ( v54 == 0 )
                      goto LABEL_45;
LABEL_79:
                    v29 = CurrentProcessorNumber;
                    v31 = v192;
LABEL_80:
                    v55 = v22;
                    while ( 2 )
                    {
                      while ( 2 )
                      {
                        v56 = *(_QWORD *)v202;
                        if ( *(_QWORD *)v202 == 0 )
                        {
                          v136 = v194;
                          if ( v194 != 0 )
                          {
                            v159 = v22;
                            if ( *(_QWORD *)(v194 + 624) != v22 )
                              v159 = v194 + 176;
                            _InterlockedAdd64((volatile signed __int64 *)(v159 + 64), v55);
                          }
                          if ( *(_QWORD *)&v202[2] != v22 )
                          {
                            v137 = v177;
                            v138 = v202[13];
                            v139 = VmsPtGetNicHeaderAtIndex(v34, (unsigned __int16)v177);
                            if ( v139 != 0 )
                              _InterlockedAdd64(
                                (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                          + *(_QWORD *)(v139 + 24)
                                                          + 8),
                                v138);
                            VmsExtPtRouteNetBufferLists(v34, v137, v202[2], v202[13], v196);
                            if ( (v202[15] & 0x100) == 0 && LOBYTE(v202[15]) == 0 && v136 != 0 )
                            {
                              v160 = 0;
                              if ( *(_QWORD *)(v136 + 624) != 0 )
                                v160 = v136 + 176;
                              _InterlockedAdd64((volatile signed __int64 *)(v160 + 64), v202[13]);
                            }
                            if ( v29 != -1 && (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v29) != 0 )
                              v141 = (char *)VmsPlanCpuTable + 5440 * v29;
                            else
                              v141 = nullptr;
                            LOBYTE(v140) = v168;
                            VmsQsInlineRebalanceRoutine(v141, v140);
                            LOBYTE(v22) = 0;
                          }
                          goto LABEL_45;
                        }
                        *(_QWORD *)v202 = **(_QWORD **)v202;
                        v55 += *(unsigned int *)(v56 + 48);
                        v57 = *(_BYTE *)(v56 + 58) ^ (*(_BYTE *)(v56 + 58) ^ (BYTE1(v202[15]) >> 2)) & 2;
                        *(_BYTE *)(v56 + 58) = v57;
                        *(_BYTE *)(v56 + 58) = v57 ^ (v57 ^ (BYTE1(v202[15]) >> 2)) & 4;
                        if ( (v202[15] & 0x400) != 0 && *(struct _KDPC **)(v56 + 16) == v31 )
                        {
                          if ( (unsigned __int8)VmsVrssPushNblGroupToBreakerQueue() == 0 )
                            continue;
                          v158 = v31 + 2;
LABEL_400:
                          KeInsertQueueDpc(v158, nullptr, nullptr);
                        }
                        else
                        {
                          LOBYTE(v27) = BYTE2(v202[28]);
                          v58 = *(_QWORD *)(v56 + 16);
                          v59 = VmsVrssPvtPushNblGroupToQueue(v56, v202[29], v27);
                          v22 = 0;
                          if ( v59 == 0 )
                            continue;
                          if ( v59 == 1 )
                          {
                            _InterlockedIncrement64((volatile signed __int64 *)(v58 + 464));
                            v158 = (struct _KDPC *)v58;
                            goto LABEL_400;
                          }
                          v60 = v59 - 2;
                          if ( v59 == 2 )
                          {
                            _InterlockedIncrement64((volatile signed __int64 *)(v58 + 456));
                            v158 = (struct _KDPC *)(v58 + 64);
                            goto LABEL_400;
                          }
                          if ( v59 == 3 )
                          {
                            _InterlockedIncrement64((volatile signed __int64 *)(v58 + 448));
                            KeSetEvent((PRKEVENT)(v58 + 192), 3, 0);
                          }
                          else
                          {
                            LOBYTE(v60) = 2;
                            WPP_RECORDER_SF_dq(
                              VmsIfrLog,
                              v60,
                              20,
                              14,
                              (__int64)&WPP_d1eea785f4af3548a562fc497ed118da_Traceguids,
                              v59,
                              v58);
                          }
                        }
                        break;
                      }
                      v22 = 0;
                      continue;
                    }
                  }
                }
              }
              if ( v10 == 0 )
                goto LABEL_80;
              while ( 1 )
              {
                v81 = *(_QWORD *)v10;
                if ( (VmsDiagnosticFlags & 1) != 0 && v81 != 0 )
                {
                  v98 = *(_QWORD *)(v81 + 288);
                  if ( v98 != 0 )
                  {
                    v99 = *(_QWORD *)(v98 + 16);
                    if ( v99 != 0 )
                    {
                      v30 = (__int64)"VmsPtNicReceiveNetBufferLists";
                      *(_DWORD *)(v99 + 184) = 9354;
                      *(_QWORD *)(v99 + 176) = "VmsPtNicReceiveNetBufferLists";
                      *(_QWORD *)(v99 + 168) = retaddr;
                    }
                  }
                }
                *(_QWORD *)v10 = v22;
                if ( v173 != (_BYTE)v22 )
                  *(_WORD *)(v10 + 258) = v188;
                v82 = *(_QWORD *)(v190 + 9000);
                if ( v82 != 0 && (*(_BYTE *)(v82 + 204) & 2) != 0 )
                {
                  v130 = VmsTmShouldDropLoopBackPacket(v190, v186, v10);
                  v22 = 0;
                  if ( v130 != 0 )
                    break;
                }
                if ( *(_QWORD *)(v10 + 288) != v22 )
                {
                  LOBYTE(v30) = 3;
                  WPP_RECORDER_SF_I(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v30,
                    12,
                    161,
                    (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
                    v10);
                  LODWORD(v189) = 0;
                  VmsPktGetDropReason(3758096400LL, &v189);
                  LOBYTE(v113) = 1;
                  VmsPktReportDroppedNbl(v34, v10, v113, v189, 16, -536862653);
                  v30 = retaddr;
                  *p_NetBufferLists = (PNET_BUFFER_LIST)v10;
                  v114 = *(_QWORD *)v10;
                  if ( (VmsDiagnosticFlags & 1) == 0 )
                    goto LABEL_236;
                  if ( v114 == 0 )
                    goto LABEL_236;
                  v116 = *(_QWORD *)(v114 + 288);
                  if ( v116 == 0 )
                    goto LABEL_236;
                  v117 = *(_QWORD *)(v116 + 16);
                  if ( v117 == 0 )
                    goto LABEL_236;
                  *(_DWORD *)(v117 + 184) = 9406;
                  goto LABEL_248;
                }
                NetBufferListContext = VmsPtNicPvtAllocateNetBufferListContext(v34, v10);
                if ( NetBufferListContext >= 0 )
                {
                  VmsPtNicPvtStoreOriginalNblOob(v10);
                  if ( (VmsDiagnosticFlags & 1) != 0 )
                  {
                    v102 = *(_QWORD *)(v10 + 288);
                    if ( v102 != 0 )
                    {
                      v103 = *(_QWORD *)(v102 + 16);
                      if ( v103 != 0 )
                      {
                        *(_QWORD *)(v103 + 176) = "VmsVrssPrimeVrssContextForNextNbl";
                        *(_DWORD *)(v103 + 184) = 1123;
                        *(_QWORD *)(v103 + 168) = retaddr;
                      }
                    }
                  }
                  LOBYTE(v27) = BYTE1(v202[15]);
                  v86 = -1;
                  if ( (v202[15] & 0x400) != 0 || (LOBYTE(v85) = 0, (v202[15] & 0x200) != 0) )
                    LOBYTE(v85) = 1;
                  if ( (v202[15] & 0x100) != 0 )
                  {
                    LOWORD(v87) = -1;
                    if ( LOWORD(v202[14]) != 0 )
                    {
                      v88 = *(_DWORD *)(v10 + 208);
                      if ( v88 != 0 )
                        v87 = v88 % LOWORD(v202[14]);
                    }
                    if ( (_WORD)v87 == 0xFFFF )
                      v86 = v202[27];
                    v89 = *(_QWORD *)(*(_QWORD *)&v202[24] + 8LL * (__int16)v87 + 8);
                    v181 = v89;
                    if ( v89 == 0 )
                    {
                      if ( v86 == -1 )
                      {
                        v90 = VmsQueueGroupGetProcessorIndexForEntry(
                                *(_QWORD *)&v202[16],
                                (unsigned __int16)v87,
                                v27,
                                v85);
                        LOBYTE(v27) = BYTE1(v202[15]);
                        v86 = v90;
                        v89 = v181;
                      }
                      LOBYTE(v85) = (v27 & 4) != 0
                                 || (v27 & 2) != 0
                                 || v86 != -1 && (v86 != v202[12] || ((v202[29] >> 1) & 3) != 0);
                    }
                  }
                  else
                  {
                    v89 = v181 & -(__int64)((_BYTE)v85 != 0);
                    v181 = v89;
                    if ( LOBYTE(v202[15]) != 0 )
                    {
                      LOWORD(v107) = -1;
                      if ( LOWORD(v202[14]) != 0 )
                      {
                        v108 = *(_DWORD *)(v10 + 208);
                        if ( v108 != 0 )
                          v107 = v108 % LOWORD(v202[14]);
                      }
                      LOWORD(v87) = v107;
                    }
                    else
                    {
                      LOWORD(v87) = -2;
                    }
                  }
                  if ( (_BYTE)v85 != 0 )
                  {
                    if ( v89 == 0 )
                    {
                      if ( v86 == -1 )
                        v86 = v202[12];
                      v89 = VmsVrssPvtFindNblGroup(
                              v202[22],
                              LOWORD(v202[28]),
                              v202[26],
                              v86,
                              *(__int64 *)&v202[18],
                              (__int64)v202);
                      v181 = v89;
                      if ( (v202[15] & 0x100) != 0 )
                        *(_QWORD *)(*(_QWORD *)&v202[24] + 8LL * (__int16)v87 + 8) = v89;
                      goto LABEL_166;
                    }
LABEL_184:
                    v91 = (__int64 **)(v89 + 32);
                    v92 = (_DWORD *)(v89 + 48);
                  }
                  else
                  {
LABEL_166:
                    if ( v89 != 0 )
                      goto LABEL_184;
                    v91 = (__int64 **)&v202[4];
                    v92 = &v202[13];
                  }
                  LODWORD(v30) = retaddr;
                  v22 = 0;
                  *(_QWORD *)&v202[8] = v92;
                  *(_QWORD *)&v202[6] = v91;
                  **v91 = v10;
                  v93 = *(_QWORD *)v10;
                  if ( (VmsDiagnosticFlags & 1) != 0 && v93 != 0 )
                  {
                    v100 = *(_QWORD *)(v93 + 288);
                    if ( v100 != 0 )
                    {
                      v101 = *(_QWORD *)(v100 + 16);
                      if ( v101 != 0 )
                      {
                        *(_DWORD *)(v101 + 184) = 9433;
                        *(_QWORD *)(v101 + 176) = "VmsPtNicReceiveNetBufferLists";
                        *(_QWORD *)(v101 + 168) = retaddr;
                      }
                    }
                  }
                  **(_QWORD **)&v202[6] = v10;
                  ++**(_DWORD **)&v202[8];
                  if ( (v202[15] & 0x100) != 0 )
                  {
                    v156 = 0;
                    v30 = *(_QWORD *)(*(_QWORD *)&v202[10] + 624LL);
                    if ( v30 != 0 )
                    {
                      if ( (_WORD)v87 == 0xFFFF )
                      {
                        v156 = *(_QWORD *)&v202[10] + 400LL;
                      }
                      else if ( (_WORD)v87 == 0xFFFE )
                      {
                        v156 = *(_QWORD *)&v202[10] + 176LL;
                      }
                      else
                      {
                        v156 = v30 + 224LL * (__int16)v87;
                      }
                    }
                    _InterlockedIncrement64((volatile signed __int64 *)(v156 + 64));
                  }
                  else if ( LOBYTE(v202[15]) != 0 )
                  {
                    v109 = 0;
                    v110 = *(_QWORD *)(*(_QWORD *)&v202[10] + 624LL);
                    if ( v110 != 0 )
                    {
                      if ( (_WORD)v87 == 0xFFFF )
                      {
                        v109 = *(_QWORD *)&v202[10] + 400LL;
                      }
                      else if ( (_WORD)v87 == 0xFFFE )
                      {
                        v109 = *(_QWORD *)&v202[10] + 176LL;
                      }
                      else
                      {
                        v109 = v110 + 224LL * (__int16)v87;
                      }
                    }
                    _InterlockedIncrement64((volatile signed __int64 *)(v109 + 64));
                    if ( (v87 & 0x8000u) == 0 && HIWORD(v202[14]) != 0 )
                    {
                      v134 = *(_DWORD *)(v10 + 208);
                      LOWORD(v135) = -1;
                      if ( v134 != 0 )
                        v135 = v134 % HIWORD(v202[14]);
                      LOWORD(v87) = v135;
                    }
                    v111 = VmsPlanGetPlannedProcessorForEntry(*(_QWORD *)&v202[10] + 640LL, (unsigned __int16)v87);
                    if ( v111 != v202[12] )
                      _InterlockedIncrement64((volatile signed __int64 *)(v112 + 96));
                  }
                  if ( VmsEtwTraceDatapath != 0
                    && ((v157 = *(_QWORD *)(v34 + 1984)) != 0 && *(_BYTE *)(v157 + 10608) != (_BYTE)v22
                     || VmsEtwTraceFiltersExist == 0) )
                  {
                    VmsTrcTransferNblActivityId(v10, v34);
                    VmsEtwTraceNblReceiveDeliver(&VM_NBL_RECEIVE, v34 + 616, v190 + 72, v190 + 616, v10);
                    v22 = 0;
                  }
                  goto LABEL_172;
                }
                LOBYTE(v84) = 1;
                VmsPktReportDroppedPacketEx(v34, v10, 1, v84, NetBufferListContext, -536862652);
                v30 = retaddr;
                *p_NetBufferLists = (PNET_BUFFER_LIST)v10;
                v154 = *(_QWORD *)v10;
                if ( (VmsDiagnosticFlags & 1) != 0 && v154 != 0 )
                {
                  v155 = *(_QWORD *)(v154 + 288);
                  if ( v155 != 0 )
                  {
                    v117 = *(_QWORD *)(v155 + 16);
                    if ( v117 != 0 )
                    {
                      *(_DWORD *)(v117 + 184) = 9421;
LABEL_248:
                      *(_QWORD *)(v117 + 176) = "VmsPtNicReceiveNetBufferLists";
                      *(_QWORD *)(v117 + 168) = v30;
                    }
                  }
                }
LABEL_236:
                p_NetBufferLists = (PNET_BUFFER_LIST *)v10;
                v22 = 0;
LABEL_172:
                v10 = v81;
                if ( v81 == 0 )
                  goto LABEL_79;
              }
              if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
                || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->DeviceExtension,
                  0,
                  8,
                  160,
                  (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
              }
              LOBYTE(v131) = 1;
              VmsPktReportDroppedPacketEx(v34, v10, 1, v131, -536870877, -536862654);
              v30 = retaddr;
              *p_NetBufferLists = (PNET_BUFFER_LIST)v10;
              v132 = *(_QWORD *)v10;
              if ( (VmsDiagnosticFlags & 1) == 0 )
                goto LABEL_236;
              if ( v132 == 0 )
                goto LABEL_236;
              v133 = *(_QWORD *)(v132 + 288);
              if ( v133 == 0 )
                goto LABEL_236;
              v117 = *(_QWORD *)(v133 + 16);
              if ( v117 == 0 )
                goto LABEL_236;
              *(_DWORD *)(v117 + 184) = 9380;
              goto LABEL_248;
            }
          }
          v34 = v189;
          v63 = (4 * v33) | BYTE1(v202[15]) & 0xFB;
          *(_QWORD *)&v202[22] = v189;
          LOWORD(v202[28]) = v177;
          BYTE1(v202[15]) = v63;
          v202[26] = v196 & 0xFFFFFFFE;
          *(_QWORD *)&v202[18] = VmsPtPvtRssReceiveProcessNblGroup;
          if ( v32 )
          {
            v64 = *(_DWORD *)(v27 + 692);
            *(_QWORD *)&v202[16] = v27;
            BYTE1(v202[15]) = v63 & 0xFC | 1;
            v202[27] = v64;
            *(_QWORD *)&v202[20] = 0;
            BYTE2(v202[28]) = v168;
            LOWORD(v202[14]) = v26;
            v65 = ExAllocateFromNPagedLookasideList(&Lookaside);
            v22 = 0;
            *(_QWORD *)&v202[24] = v65;
            if ( v65 != nullptr )
            {
              memset(v65, 0, 0x408u);
              v22 = 0;
            }
            else
            {
              BYTE1(v202[15]) &= 0xFCu;
            }
          }
          goto LABEL_38;
        }
        v94 = VmsPtNicPvtRscCoalesceNbls(v189, &v184, CurrentProcessorNumber);
        v10 = v184;
        v22 = 0;
        v178 = v94;
        v25 = 4294967294LL;
      }
      if ( v20 == 0 )
        goto LABEL_35;
      goto LABEL_209;
    }
    v119 = *(_QWORD *)(v20 + 8);
    v8 = *(_QWORD *)(v20 + 40);
    v120 = 0;
    v194 = v119;
    v121 = *(struct _NDIS_RW_LOCK_EX **)(v8 + 56);
    v192 = *(struct _KDPC **)(v119 + 640);
    v24 = (char)v192;
    v7 = ((unsigned __int8)v192 & 3) == 3;
    NdisAcquireRWLockRead(v121, &v185, 0);
    if ( *(_DWORD *)(v8 + 1880) == 1 )
      v120 = *(_BYTE *)(*(_QWORD *)(v8 + 1984) + 6364LL);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v8 + 56), &v185);
    v22 = 0;
    if ( *(_BYTE *)(v8 + 3954) == 0 || (v122 = 1, v120 == 0) )
      v122 = 0;
    if ( *(_BYTE *)(v8 + 3955) == 0 || (v123 = 1, v120 == 0) )
      v123 = 0;
    if ( v21 != 0 && v122 != 0 )
    {
      v23 = 1;
    }
    else
    {
      v23 = 0;
      if ( v21 == 0 )
        goto LABEL_262;
    }
    if ( v123 != 0 )
    {
      v21 = 1;
      goto LABEL_263;
    }
LABEL_262:
    v21 = 0;
LABEL_263:
    v10 = v184;
    v20 = v182;
    goto LABEL_33;
  }
LABEL_409:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState);
  v38 = v180;
  if ( v180 == 0 )
  {
    LOBYTE(v161) = 1;
    NetBufferLists = (PNET_BUFFER_LIST)v10;
    VmsPktReportDroppedPacketEx(v6, v10, 2, v161, -1073676271, -536862706);
  }
LABEL_49:
  VmsOmSwitchDereferenceNoTracker(v39);
  LOBYTE(v22) = 0;
LABEL_50:
  Alignment = NetBufferLists;
  if ( NetBufferLists != nullptr )
  {
    NvLibRscUncoalesceNbls(NetBufferLists, &VmsRscLayerNvspVSwitchCookie, 0, 0);
    v41 = v172;
    if ( v172 != 0 )
    {
      v162 = 0;
      do
      {
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
        ++v162;
      }
      while ( Alignment != nullptr );
      v163 = (void **)v186;
      v164 = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v186 + 8), (unsigned __int16)v177);
      if ( v164 != 0 )
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                    + *(_QWORD *)(v164 + 24)
                                    + 16),
          -v162);
    }
    else
    {
      v163 = (void **)v186;
    }
    if ( v169 != 0 )
      v165 = *v163;
    else
      v165 = *(void **)(v191 + 112);
    NdisReturnNetBufferLists(v165, NetBufferLists, 0);
    LOBYTE(v22) = 0;
  }
  else
  {
    v41 = v172;
  }
  if ( v38 != 0
    && v41 != 0
    && (v66 = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v186 + 8), (unsigned __int16)v177),
        LOBYTE(v22) = 0,
        v67 = v66,
        v66 != 0) )
  {
    v68 = KeGetCurrentProcessorNumberEx(nullptr);
    v42 = v178;
    _InterlockedAdd64((volatile signed __int64 *)(((unsigned __int64)v68 << 6) + *(_QWORD *)(v67 + 24) + 16), -v178);
    LOBYTE(v22) = 0;
  }
  else
  {
    v42 = v178;
  }
  result = v191;
  v44 = v182;
  if ( *(_BYTE *)(v191 + 2400) == (_BYTE)v22 && v182 != 0 )
  {
    result = v42;
    _InterlockedAdd64((volatile signed __int64 *)(v182 + 224), v42);
  }
  if ( v171 != (_BYTE)v22 )
  {
    result = KeGetCurrentProcessorNumberEx(nullptr);
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v44 + 216) + ((unsigned __int64)result << 6)));
    LOBYTE(v22) = 0;
  }
  if ( v168 != (_BYTE)v22 )
  {
    v45 = KeGetCurrentProcessorNumberEx(nullptr);
    v46 = v45;
    if ( v45 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v45) == 0
      || (v151 = (char *)VmsPlanCpuTable + 5440 * v46) == nullptr )
    {
      v47 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v46, v47, 0, 0);
    }
    return NetDispatchProfilerLeave(v151 + 1152);
  }
  return result;
}

// ==================== 0x1400167e0: VmsMpNicSendNetBufferLists ====================
void __fastcall VmsMpNicSendNetBufferLists(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // rbx
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v7; // rsi
  ULONG v8; // eax
  char v9; // r15
  __int64 v10; // r12
  __int64 v11; // r13
  int v12; // eax
  __int16 v13; // r14
  int NetBufferListContext; // eax
  int v15; // r9d
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  ULONG v18; // eax
  __int64 v19; // r8
  ULONG v20; // eax
  ULONG_PTR v21; // rbx
  ULONG v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // ecx
  _QWORD *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rsi
  char v37; // r12
  char v38; // r13
  int v39; // r15d
  _QWORD *v40; // rax
  __int64 v41; // rdx
  struct _NDIS_RW_LOCK_EX *v42; // rcx
  int v43; // r8d
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rax
  char *v47; // rcx
  char *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  _QWORD *v52; // r15
  __int64 v53; // r14
  int v54; // r13d
  int v55; // eax
  int v56; // r9d
  int v57; // edx
  __int64 v58; // rax
  __int64 v59; // rcx
  char v60; // [rsp+40h] [rbp-59h]
  char v61; // [rsp+41h] [rbp-58h]
  char v62; // [rsp+42h] [rbp-57h]
  struct _LOCK_STATE_EX v63; // [rsp+44h] [rbp-55h] BYREF
  unsigned int v64; // [rsp+48h] [rbp-51h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-4Dh] BYREF
  __int64 v66; // [rsp+50h] [rbp-49h]
  int v67; // [rsp+58h] [rbp-41h] BYREF
  __int64 *v68; // [rsp+60h] [rbp-39h]
  __int64 v69; // [rsp+68h] [rbp-31h] BYREF
  __int64 v70; // [rsp+78h] [rbp-21h] BYREF
  __int64 v71; // [rsp+80h] [rbp-19h] BYREF
  __int64 v72; // [rsp+88h] [rbp-11h]
  __int64 *v73; // [rsp+90h] [rbp-9h]
  __int64 v74; // [rsp+98h] [rbp-1h] BYREF
  __int64 v75; // [rsp+A0h] [rbp+7h]
  __int64 v76; // [rsp+A8h] [rbp+Fh]
  __int64 *v77; // [rsp+B0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v80; // [rsp+118h] [rbp+7Fh]

  v64 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v5 = a2;
  LockState.Flags = 0;
  v63.OldIrql = 0u;
  v63.LockState = 0u;
  v63.Flags = 0;
  v80 = a4 & 1;
  v71 = 0;
  if ( (a4 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v61 = 1;
    v64 = 1;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    v7 = CurrentProcessorNumber;
    if ( CurrentProcessorNumber == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0
      || (v47 = (char *)VmsPlanCpuTable + 5440 * v7) == nullptr )
    {
      v8 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v7, v8, 0, 0);
    }
    NetDispatchProfilerEnter(v47 + 1152, 1);
  }
  else
  {
    v61 = 0;
  }
  v75 = *(_QWORD *)(a1 + 3312);
  if ( v75 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      19,
      74,
      (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v68 = &v74;
  v74 = 0;
  v73 = &v70;
  v36 = 0;
  v70 = 0;
  v77 = &v69;
  v37 = 0;
  v38 = 0;
  v60 = 0;
  v69 = 0;
  v67 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && v5 != 0 )
  {
    v45 = *(_QWORD *)(v5 + 288);
    if ( v45 == 0 )
    {
LABEL_87:
      v39 = 0;
      v40 = (_QWORD *)v5;
      do
      {
LABEL_65:
        v40 = (_QWORD *)*v40;
        ++v39;
      }
      while ( v40 != nullptr );
      goto LABEL_66;
    }
    v46 = *(_QWORD *)(v45 + 16);
    if ( v46 != 0 )
    {
      *(_QWORD *)(v46 + 176) = "VmsMpNicSendNetBufferLists";
      *(_DWORD *)(v46 + 184) = 4412;
      *(_QWORD *)(v46 + 168) = retaddr;
      goto LABEL_87;
    }
  }
  v39 = 0;
  v40 = (_QWORD *)v5;
  if ( v5 != 0 )
    goto LABEL_65;
LABEL_66:
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState, 0);
  if ( *(_DWORD *)(a1 + 68) != 1
    || *(_DWORD *)(a1 + 1880) != 1
    || (v36 = *(_QWORD *)(a1 + 1888), v76 = *(_QWORD *)(a1 + 1984), (unsigned __int8)VmsMpNicIsStarted(a1) == 0)
    || ((NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v36 + 56), &v63, 0), *(_DWORD *)(v36 + 68) == 2)
     || *(_DWORD *)(v36 + 4272) != 3
      ? (v38 = 1)
      : (VmsOmSwitchReferenceNoTracker(v36), v37 = 1),
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v36 + 56), &v63),
        v60 = v37,
        v38 != 0) )
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    LOBYTE(v43) = 1;
    VmsPktReportDroppedNblChain(a1, v5, v43, 4, 17, -536862603);
    v44 = 0;
LABEL_82:
    VmsMpNicSendNetBufferListsCompleteWithRss(a1, v5, v64, v44);
    goto LABEL_20;
  }
  if ( a1 != -1232 )
    _InterlockedAdd64(
      (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                + *(_QWORD *)(a1 + 1256)
                                + 16),
      v39);
  if ( ((*(_DWORD *)(a1 + 1872) - 1) & 0xFFFFFFFD) != 0 )
    __fastfail(0xC0000024);
  v41 = 0;
  v72 = 0;
  if ( *(_QWORD *)(a1 + 6320) != 0 )
  {
    v41 = a1 + 5696;
    v72 = a1 + 5696;
  }
  v42 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  v66 = *(_QWORD *)(v41 + 640);
  v62 = v66 & 1;
  NdisReleaseRWLock(v42, &LockState);
  LODWORD(v66) = 0;
  if ( *(_DWORD *)(v36 + 8916) != 0 )
  {
    VmsOmObjectLockShared(v36, &v63, 0);
    v60 = v37;
    if ( (*(_BYTE *)(v36 + 1232) & 1) == 0 )
    {
      v60 = v37;
      v52 = (_QWORD *)v5;
      if ( v5 != 0 )
      {
        v53 = v76;
        v54 = 0;
        v60 = v37;
        do
        {
          v55 = VmsPDConvertNblToPDBuffer(v52, v53, &v71, &v67);
          if ( v55 >= 0 )
          {
            v54 += v67;
            VmsPDAppendPDBuffers(&v77, v71);
            if ( VmsEtwTraceDatapath != 0
              && ((v58 = *(_QWORD *)(a1 + 1984)) != 0 && *(_BYTE *)(v58 + 10608) != 0 || VmsEtwTraceFiltersExist == 0) )
            {
              VmsEtwTraceNblReceiveDeliver(
                &VM_PD_BUFFER_RECEIVE,
                a1 + 616,
                (v36 + 72) & -(__int64)(v36 != 0),
                (v36 + 616) & -(__int64)(v36 != 0),
                v71);
            }
          }
          else
          {
            LOBYTE(v56) = 1;
            VmsPktReportDroppedPacketEx(a1, (_DWORD)v52, 1, v56, v55, -536862667);
          }
          v52 = (_QWORD *)*v52;
        }
        while ( v52 != nullptr );
        v5 = a2;
        if ( v54 != 0 )
        {
          v59 = v69;
          if ( v69 == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrLog,
              v57,
              19,
              75,
              (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
              (__int64)&NewIrql);
            v59 = v69;
            if ( v69 == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
              v59 = v69;
            }
          }
          VmsPDInjectBuffersFromExtension(v59, 0, 0, 0);
        }
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v36 + 56), &v63);
    v44 = 2;
    goto LABEL_82;
  }
  v60 = v37;
  if ( v5 != 0 )
  {
    v9 = v37;
    v60 = v37;
    v10 = v72;
    v13 = -1;
    do
    {
      v11 = *(_QWORD *)v5;
      if ( (VmsDiagnosticFlags & 1) != 0 && v11 != 0 )
      {
        v23 = *(_QWORD *)(v11 + 288);
        if ( v23 != 0 )
        {
          v24 = *(_QWORD *)(v23 + 16);
          if ( v24 != 0 )
          {
            v16 = (unsigned __int64)"VmsMpNicSendNetBufferLists";
            *(_DWORD *)(v24 + 184) = 4501;
            *(_QWORD *)(v24 + 176) = "VmsMpNicSendNetBufferLists";
            *(_QWORD *)(v24 + 168) = retaddr;
          }
        }
      }
      *(_QWORD *)v5 = 0;
      if ( *(_QWORD *)(v5 + 288) != 0 )
      {
        v64 = 0;
        VmsPktGetDropReason(3758096400LL, &v64);
        LOBYTE(v27) = 1;
        VmsPktReportDroppedNbl(a1, v5, v27, v64, 16, -536862669);
        *v68 = v5;
        if ( (VmsDiagnosticFlags & 1) != 0 && *(_QWORD *)v5 != 0 )
        {
          v28 = *(_QWORD *)(*(_QWORD *)v5 + 288LL);
          if ( v28 != 0 )
          {
            v29 = *(_QWORD *)(v28 + 16);
            if ( v29 != 0 )
            {
              v16 = (unsigned __int64)"VmsMpNicSendNetBufferLists";
              *(_DWORD *)(v29 + 184) = 4518;
              *(_QWORD *)(v29 + 176) = "VmsMpNicSendNetBufferLists";
              *(_QWORD *)(v29 + 168) = retaddr;
            }
          }
        }
        v68 = (__int64 *)v5;
      }
      else
      {
        VmsMpCommonSanitizeNblOffloadInfo(retaddr, v16, v5);
        *(_WORD *)(v5 + 258) = *(_WORD *)(v75 + 456);
        v12 = *(_DWORD *)(v5 + 208);
        if ( v12 != 0 )
          v13 = v12 & 0x7F;
        NetBufferListContext = VmsMpNicPvtAllocateNetBufferListContext(a1, v5);
        if ( NetBufferListContext < 0 )
        {
          LOBYTE(v15) = 1;
          VmsPktReportDroppedPacketEx(a1, v5, 1, v15, NetBufferListContext, -536862668);
          *v68 = v5;
          if ( (VmsDiagnosticFlags & 1) != 0 && *(_QWORD *)v5 != 0 )
          {
            v49 = *(_QWORD *)(*(_QWORD *)v5 + 288LL);
            if ( v49 != 0 )
            {
              v50 = *(_QWORD *)(v49 + 16);
              if ( v50 != 0 )
              {
                v16 = (unsigned __int64)"VmsMpNicSendNetBufferLists";
                *(_DWORD *)(v50 + 184) = 4552;
                *(_QWORD *)(v50 + 176) = "VmsMpNicSendNetBufferLists";
                *(_QWORD *)(v50 + 168) = retaddr;
              }
            }
          }
          v68 = (__int64 *)v5;
        }
        else
        {
          VmsMpNicPvtStoreOriginalNblOob(v5);
          *v73 = v5;
          if ( (VmsDiagnosticFlags & 1) != 0 && *(_QWORD *)v5 != 0 )
          {
            v25 = *(_QWORD *)(*(_QWORD *)v5 + 288LL);
            if ( v25 != 0 )
            {
              v26 = *(_QWORD *)(v25 + 16);
              if ( v26 != 0 )
              {
                v16 = (unsigned __int64)"VmsMpNicSendNetBufferLists";
                *(_DWORD *)(v26 + 184) = 4559;
                *(_QWORD *)(v26 + 176) = "VmsMpNicSendNetBufferLists";
                *(_QWORD *)(v26 + 168) = retaddr;
              }
            }
          }
          LODWORD(v66) = v66 + 1;
          v73 = (__int64 *)v5;
          if ( VmsEtwTraceDatapath != 0
            && ((v51 = *(_QWORD *)(a1 + 1984)) != 0 && *(_BYTE *)(v51 + 10608) != 0 || VmsEtwTraceFiltersExist == 0)
            && v9 != 0 )
          {
            VmsTrcTransferNblActivityId(v5, a1);
            VmsEtwTraceNblReceiveDeliver(
              &VM_NBL_RECEIVE,
              a1 + 616,
              (v36 + 72) & -(__int64)(v36 != 0),
              (v36 + 616) & -(__int64)(v36 != 0),
              v5);
          }
        }
        if ( *(_WORD *)(v5 + 258) != 0 )
        {
          if ( (VmsDiagnosticFlags & 1) != 0 )
          {
            v34 = *(_QWORD *)(v5 + 288);
            if ( v34 != 0 )
            {
              v35 = *(_QWORD *)(v34 + 16);
              if ( v35 != 0 )
              {
                *(_DWORD *)(v35 + 184) = 1129;
                *(_QWORD *)(v35 + 176) = "VmsRouterCountNetBufferListBytesAndPackets";
                *(_QWORD *)(v35 + 168) = retaddr;
              }
            }
          }
          v30 = 0;
          do
          {
            v31 = *(_QWORD **)(v5 + 8);
            while ( v31 != nullptr )
            {
              v31 = (_QWORD *)*v31;
              ++v30;
            }
            v5 = *(_QWORD *)v5;
          }
          while ( v5 != 0 );
          if ( v62 == 0 )
            v13 = -2;
          v16 = v30;
          v32 = 0;
          v33 = *(_QWORD *)(v10 + 624);
          if ( v33 != 0 )
          {
            if ( v13 == -1 )
            {
              v32 = v10 + 400;
            }
            else if ( v13 == -2 )
            {
              v32 = v10 + 176;
            }
            else
            {
              v32 = v33 + 224LL * v13;
            }
          }
          _InterlockedAdd64((volatile signed __int64 *)(v32 + 72), v16);
        }
        v13 = -1;
      }
      v5 = v11;
    }
    while ( v11 != 0 );
    v17 = v70;
    if ( v70 != 0 )
    {
      if ( a1 == -1232 )
      {
        v19 = (unsigned int)v66;
      }
      else
      {
        v18 = KeGetCurrentProcessorNumberEx(nullptr);
        v19 = (int)v66;
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)v18 << 6) + *(_QWORD *)(a1 + 1256) + 8),
          (int)v66);
        v17 = v70;
      }
      VmsExtPtRouteNetBufferListsWithBwCap(a1, v17, v19, v80);
    }
  }
LABEL_20:
  if ( v60 != 0 )
    VmsOmSwitchDereferenceNoTracker(v36);
  if ( v74 != 0 )
    VmsMpNicSendNetBufferListsCompleteWithRss(a1, v74, 0, 2);
  if ( v61 != 0 )
  {
    v20 = KeGetCurrentProcessorNumberEx(nullptr);
    v21 = v20;
    if ( v20 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v20) == 0
      || (v48 = (char *)VmsPlanCpuTable + 5440 * v21) == nullptr )
    {
      v22 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v21, v22, 0, 0);
    }
    NetDispatchProfilerLeave(v48 + 1152);
  }
}

// ==================== 0x140017a60: VmsMpNicSendNetBufferListsCompleteWithRss ====================
void __fastcall VmsMpNicSendNetBufferListsCompleteWithRss(__int64 a1, struct _NET_BUFFER_LIST *a2, int a3, int a4)
{
  __int64 v4; // r13
  struct _NET_BUFFER_LIST *v7; // rbx
  bool v8; // r14
  __int64 (__fastcall *v9)(); // rdi
  int v10; // edx
  UCHAR v11; // r8
  ULONG v12; // eax
  __int64 v13; // rsi
  __int16 v14; // r15
  ULONG v15; // edx
  char v16; // cl
  ULONG ProcessorIndexFromNumber; // eax
  PVOID v18; // rax
  char v19; // r15
  __int64 v20; // rsi
  struct _NET_BUFFER_LIST *v21; // rdi
  char v22; // r8
  int v23; // r9d
  bool v24; // r10
  unsigned int v25; // r14d
  unsigned int v26; // eax
  int ReceiveProc; // eax
  __int64 NblGroup; // rax
  __int128 *v29; // rcx
  char *v30; // rax
  unsigned __int64 v31; // rcx
  __int64 i; // rax
  char v33; // dl
  __int64 v34; // rbx
  int v35; // eax
  char v36; // bl
  _QWORD *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // rax
  _QWORD *v43; // rax
  __int64 v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  unsigned int v48; // edx
  unsigned int v49; // eax
  bool v50; // cl
  bool v51; // al
  _SLIST_HEADER *Alignment; // rax
  int v53; // edi
  BOOLEAN v54; // r9
  NTSTATUS v55; // eax
  int v56; // edx
  int v57; // r13d
  int v58; // esi
  struct _NET_BUFFER_LIST *v59; // r14
  __int64 v60; // r15
  _QWORD *v61; // rax
  __int64 v62; // rax
  int v63; // edi
  KIRQL CurrentIrql; // bl
  NDIS_HANDLE v65; // rax
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v67; // rbx
  char *v68; // rcx
  char v69; // di
  BOOLEAN v70; // r9
  NTSTATUS v71; // eax
  int v72; // edx
  int v73; // r13d
  int v74; // esi
  struct _NET_BUFFER_LIST *v75; // r14
  __int64 v76; // r15
  _QWORD *v77; // rax
  __int64 v78; // rax
  int v79; // edi
  KIRQL v80; // bl
  NDIS_HANDLE v81; // rax
  ULONG v82; // eax
  ULONG_PTR v83; // rbx
  char *v84; // rcx
  ULONG v85; // eax
  ULONG v86; // eax
  ULONG_PTR v87; // rbx
  char *v88; // rcx
  __int64 v89; // rbx
  ULONG v90; // eax
  __int64 v91; // rcx
  int v92; // edx
  ULONG v93; // eax
  ULONG v94; // eax
  ULONG_PTR v95; // rbx
  char *v96; // rcx
  __int64 v97; // rbx
  ULONG v98; // eax
  char v100; // [rsp+80h] [rbp+0h]
  char v101; // [rsp+80h] [rbp+0h]
  struct _LOCK_STATE_EX LockState; // [rsp+84h] [rbp+4h] BYREF
  NDIS_HANDLE MiniportAdapterHandle; // [rsp+88h] [rbp+8h]
  __int64 NicHeaderAtIndex; // [rsp+90h] [rbp+10h]
  __int64 Parameter; // [rsp+98h] [rbp+18h] BYREF
  PNET_BUFFER_LIST NetBufferList; // [rsp+A0h] [rbp+20h]
  int v107; // [rsp+A8h] [rbp+28h]
  int v108; // [rsp+ACh] [rbp+2Ch]
  int v109; // [rsp+B0h] [rbp+30h]
  int v110; // [rsp+B4h] [rbp+34h]
  __int64 v111; // [rsp+B8h] [rbp+38h] BYREF
  PNET_BUFFER_LIST v112; // [rsp+C0h] [rbp+40h]
  int v113; // [rsp+C8h] [rbp+48h]
  int v114; // [rsp+CCh] [rbp+4Ch]
  int v115; // [rsp+D0h] [rbp+50h]
  int v116; // [rsp+D4h] [rbp+54h]
  __int128 v117; // [rsp+100h] [rbp+80h] BYREF
  __int128 v118; // [rsp+110h] [rbp+90h] BYREF
  __int128 v119; // [rsp+120h] [rbp+A0h]
  __int128 v120; // [rsp+130h] [rbp+B0h] BYREF
  __int128 v121; // [rsp+140h] [rbp+C0h]
  __int128 v122; // [rsp+150h] [rbp+D0h]
  PVOID Entry[2]; // [rsp+160h] [rbp+E0h]
  __int128 v124; // [rsp+170h] [rbp+F0h]
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+158h]

  NicHeaderAtIndex = a1;
  LODWORD(MiniportAdapterHandle) = a4;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v4 = a1;
  LockState.Flags = 0;
  v7 = a2;
  v117 = 0;
  v118 = 0;
  v119 = 0;
  v120 = 0;
  v121 = 0;
  v122 = 0;
  *(_OWORD *)Entry = 0;
  v124 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v41 = a2->NetBufferListInfo[18];
    if ( v41 != nullptr )
    {
      v42 = v41[2];
      if ( v42 != 0 )
      {
        *(_DWORD *)(v42 + 184) = 4169;
        *(_QWORD *)(v42 + 176) = "VmsMpNicSendNetBufferListsCompleteWithRss";
        *(_QWORD *)(v42 + 168) = retaddr;
      }
    }
  }
  KeGetCurrentProcessorNumberEx(nullptr);
  v8 = (a3 & 1) != 0 || KeGetCurrentIrql() == 2;
  if ( VmsHostNicIndicateNblsInline != 0 )
  {
    Alignment = (_SLIST_HEADER *)v7;
    v53 = 0;
    if ( v7 != nullptr )
    {
      do
      {
        Alignment = (_SLIST_HEADER *)Alignment->Alignment;
        ++v53;
      }
      while ( Alignment != nullptr );
    }
    v110 = 0;
    Parameter = v4;
    NetBufferList = v7;
    v107 = v53;
    v108 = a3;
    v109 = a4;
    v54 = KeGetCurrentIrql() < 2u && (unsigned int)KeIsExecutingDpc() == 0;
    v55 = KeExpandKernelStackAndCalloutEx(VmsMpNicSendNetBufferListsCompleteCallout, &Parameter, 0x6000u, v54, nullptr);
    if ( v55 < 0 )
    {
      LOBYTE(v56) = 2;
      WPP_RECORDER_SF_qdd(
        VmsIfrLog,
        v56,
        20,
        11,
        (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
        (char)v7,
        v53,
        v55);
      v57 = v108;
      v58 = v107;
      v59 = NetBufferList;
      v60 = Parameter;
      v100 = v109;
      if ( (VmsDiagnosticFlags & 1) != 0 && NetBufferList != nullptr )
      {
        v61 = NetBufferList->NetBufferListInfo[18];
        if ( v61 != nullptr )
        {
          v62 = v61[2];
          if ( v62 != 0 )
          {
            *(_DWORD *)(v62 + 184) = 588;
            *(_QWORD *)(v62 + 176) = "VmsMpNicSendNetBufferListsCompleteInternal";
            *(_QWORD *)(v62 + 168) = retaddr;
          }
        }
      }
      v63 = 0;
      CurrentIrql = KeGetCurrentIrql();
      v65 = *(NDIS_HANDLE *)(*(_QWORD *)(v60 + 3312) + 24LL);
      MiniportAdapterHandle = v65;
      if ( CurrentIrql == 0 && (VmsExecutionMode & 8) == 0 )
      {
        v63 = 1;
        CurrentIrql = KfRaiseIrql(2u);
        v65 = MiniportAdapterHandle;
      }
      if ( (v100 & 2) != 0 )
      {
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v60, 0);
        if ( NicHeaderAtIndex != 0 )
          _InterlockedAdd64(
            (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                      + *(_QWORD *)(NicHeaderAtIndex + 24)
                                      + 16),
            -v58);
        v65 = MiniportAdapterHandle;
      }
      if ( CurrentIrql == 2 )
      {
        CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
        v67 = CurrentProcessorNumber;
        if ( CurrentProcessorNumber == -1
          || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0
          || (v68 = (char *)VmsPlanCpuTable + 5440 * v67) == nullptr )
        {
          v85 = KeGetCurrentProcessorNumberEx(nullptr);
          KeBugCheckEx(0x121u, v67, v85, 0, 0);
        }
        NetDispatchProfilerLeave(v68 + 1152);
        NdisMSendNetBufferListsComplete(MiniportAdapterHandle, v59, v63 | v57);
      }
      else
      {
        NdisMSendNetBufferListsComplete(v65, v59, v57 | v63);
        if ( CurrentIrql == 0 && (VmsExecutionMode & 8) == 0 )
          KeLowerIrql(0);
      }
      if ( KeGetCurrentIrql() == 2 )
      {
        v86 = KeGetCurrentProcessorNumberEx(nullptr);
        v87 = v86;
        if ( v86 == -1
          || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v86) == 0
          || (v88 = (char *)VmsPlanCpuTable + 5440 * v87) == nullptr )
        {
          v90 = KeGetCurrentProcessorNumberEx(nullptr);
          KeBugCheckEx(0x121u, v87, v90, 0, 0);
        }
        NetDispatchProfilerEnter(v88 + 1152, 1);
      }
      if ( (v100 & 1) != 0 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_id(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            22,
            12,
            (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
            v60,
            v58);
        v89 = VmsPtGetNicHeaderAtIndex(v60, 0);
        if ( v89 != 0 )
          _InterlockedAdd64(
            (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                      + *(_QWORD *)(v89 + 24)
                                      + 8),
            -v58);
      }
    }
    return;
  }
  if ( a4 != 0 )
  {
    switch ( a4 )
    {
      case 1:
        v9 = VmsMpNicSendCompleteDecrementRoutedCount;
        goto LABEL_8;
      case 2:
        v9 = VmsMpNicSendCompleteDecrementEdgeCount;
        goto LABEL_8;
      case 255:
        v9 = VmsMpNicSendCompleteDecrementAllCount;
        goto LABEL_8;
      default:
        break;
    }
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      19,
      71,
      (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = VmsMpNicSendComplete;
LABEL_8:
  if ( v8 )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v10,
        19,
        24,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&NewIrql);
      if ( KeGetCurrentIrql() != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState, v11);
  v12 = KeGetCurrentProcessorNumberEx(nullptr);
  *((_QWORD *)&v122 + 1) = v4;
  *(_QWORD *)&v120 = v12;
  v13 = 0;
  DWORD1(v124) = VmsExecutionMode;
  v14 = 0;
  v15 = 0;
  v118 = (unsigned __int64)&v117 + 8;
  v16 = 0;
  *(_QWORD *)&v119 = 0;
  Entry[0] = nullptr;
  v117 = 0u;
  BYTE13(v120) = 0;
  LOWORD(v124) = 0;
  LODWORD(Entry[1]) = a3 & 0xFFFFFFFE;
  *((_QWORD *)&v121 + 1) = v9;
  if ( *(_BYTE *)(v4 + 4930) != 0 )
  {
    v13 = v4 + 4976;
    v14 = *(_WORD *)(v4 + 4976);
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v4 + 4972));
    v16 = BYTE13(v120);
    v15 = ProcessorIndexFromNumber;
  }
  *(_QWORD *)&v121 = v13;
  HIDWORD(Entry[1]) = v15;
  BYTE13(v120) = v16 & 0xF8 | 3;
  *(_QWORD *)&v122 = 0;
  BYTE2(v124) = v8;
  WORD4(v120) = v14;
  v18 = ExAllocateFromNPagedLookasideList(&Lookaside);
  Entry[0] = v18;
  if ( v18 != nullptr )
    memset(v18, 0, 0x408u);
  else
    BYTE13(v120) &= 0xFCu;
  v19 = *(_BYTE *)(v4 + 4930);
  v20 = 0;
  if ( (VmsDiagnosticFlags & 1) == 0 )
    goto LABEL_16;
  if ( v7 != nullptr )
  {
    v43 = v7->NetBufferListInfo[18];
    if ( v43 == nullptr )
      goto LABEL_17;
    v44 = v43[2];
    if ( v44 != 0 )
    {
      *(_QWORD *)(v44 + 176) = "VmsMpNicPvtRssSortNbls";
      *(_DWORD *)(v44 + 184) = 288;
      *(_QWORD *)(v44 + 168) = retaddr;
      goto LABEL_17;
    }
LABEL_16:
    if ( v7 == nullptr )
      goto LABEL_44;
    while ( 1 )
    {
LABEL_17:
      v21 = (struct _NET_BUFFER_LIST *)v7->Link.Alignment;
      if ( (VmsDiagnosticFlags & 1) != 0 && v21 != nullptr )
      {
        v37 = v21->NetBufferListInfo[18];
        if ( v37 != nullptr )
        {
          v38 = v37[2];
          if ( v38 != 0 )
          {
            *(_QWORD *)(v38 + 176) = "VmsMpNicPvtRssSortNbls";
            *(_DWORD *)(v38 + 184) = 296;
            *(_QWORD *)(v38 + 168) = retaddr;
          }
        }
      }
      v7->Link.Alignment = 0;
      if ( v19 != 0 )
      {
        if ( (VmsDiagnosticFlags & 1) != 0 )
        {
          v45 = v7->NetBufferListInfo[18];
          if ( v45 != nullptr )
          {
            v46 = v45[2];
            if ( v46 != 0 )
            {
              *(_QWORD *)(v46 + 176) = "VmsVrssPrimeVrssContextForNextNbl";
              *(_DWORD *)(v46 + 184) = 1123;
              *(_QWORD *)(v46 + 168) = retaddr;
            }
          }
        }
        v22 = BYTE13(v120);
        v23 = -1;
        v24 = (BYTE13(v120) & 4) != 0 || (BYTE13(v120) & 2) != 0;
        if ( (BYTE13(v120) & 1) != 0 )
        {
          LOWORD(v25) = -1;
          if ( WORD4(v120) != 0 )
          {
            v26 = (unsigned int)v7->NetBufferListInfo[8];
            if ( v26 != 0 )
              v25 = v26 % WORD4(v120);
          }
          if ( (_WORD)v25 == 0xFFFF )
            v23 = HIDWORD(Entry[1]);
          v20 = *((_QWORD *)Entry[0] + (__int16)v25 + 1);
          if ( v20 == 0 )
          {
            if ( v23 == -1 )
            {
              ReceiveProc = VmsMpNicPvtRssGetReceiveProc(v121, (unsigned __int16)v25, v122, BYTE2(v124));
              v22 = BYTE13(v120);
              v23 = ReceiveProc;
            }
            v24 = (v22 & 4) != 0
               || (v22 & 2) != 0
               || v23 != -1 && (v23 != (_DWORD)v120 || ((DWORD1(v124) >> 1) & 3) != 0);
          }
        }
        else
        {
          v47 = 0;
          if ( v24 )
            v47 = v20;
          v20 = v47;
          if ( BYTE12(v120) != 0 )
          {
            LOWORD(v48) = -1;
            if ( WORD4(v120) != 0 )
            {
              v49 = (unsigned int)v7->NetBufferListInfo[8];
              if ( v49 != 0 )
                v48 = v49 % WORD4(v120);
            }
            LOWORD(v25) = v48;
          }
          else
          {
            LOWORD(v25) = -2;
          }
        }
        if ( !v24 )
          goto LABEL_39;
        if ( v20 == 0 )
        {
          if ( v23 == -1 )
            v23 = v120;
          NblGroup = VmsVrssPvtFindNblGroup(
                       DWORD2(v122),
                       (unsigned __int16)v124,
                       Entry[1],
                       v23,
                       *((__int64 *)&v121 + 1),
                       (__int64)&v117);
          v20 = NblGroup;
          if ( (BYTE13(v120) & 1) != 0 )
            *((_QWORD *)Entry[0] + (__int16)v25 + 1) = NblGroup;
LABEL_39:
          if ( v20 == 0 )
          {
            v29 = &v118;
            v30 = (char *)&v120 + 4;
            goto LABEL_41;
          }
        }
        v29 = (__int128 *)(v20 + 32);
        v30 = (char *)(v20 + 48);
        goto LABEL_41;
      }
      v50 = (BYTE13(v120) & 4) != 0 || (BYTE13(v120) & 2) != 0;
      if ( (BYTE13(v120) & 1) != 0 )
      {
        v51 = (BYTE13(v120) & 4) != 0 || (BYTE13(v120) & 2) != 0 || (_DWORD)v120 != 0 || ((DWORD1(v124) >> 1) & 3) != 0;
        v20 = 0;
        if ( !v51 )
          goto LABEL_89;
      }
      else if ( !v50 )
      {
        v20 = 0;
LABEL_89:
        v29 = &v118;
        v30 = (char *)&v120 + 4;
        goto LABEL_41;
      }
      if ( v20 == 0 )
      {
        v20 = VmsVrssPvtFindNblGroup(
                DWORD2(v122),
                (unsigned __int16)v124,
                Entry[1],
                0,
                *((__int64 *)&v121 + 1),
                (__int64)&v117);
        if ( v20 == 0 )
          goto LABEL_89;
      }
      v29 = (__int128 *)(v20 + 32);
      v30 = (char *)(v20 + 48);
LABEL_41:
      *(_QWORD *)&v119 = v30;
      *((_QWORD *)&v118 + 1) = v29;
      **(_QWORD **)v29 = v7;
      v31 = v7->Link.Alignment;
      if ( (VmsDiagnosticFlags & 1) != 0 && v31 != 0 )
      {
        v39 = *(_QWORD *)(v31 + 288);
        if ( v39 != 0 )
        {
          v40 = *(_QWORD *)(v39 + 16);
          if ( v40 != 0 )
          {
            *(_QWORD *)(v40 + 176) = "VmsMpNicPvtRssSortNbls";
            *(_DWORD *)(v40 + 184) = 334;
            *(_QWORD *)(v40 + 168) = retaddr;
          }
        }
      }
      **((_QWORD **)&v118 + 1) = v7;
      v7 = v21;
      ++*(_DWORD *)v119;
      if ( v21 == nullptr )
      {
        v4 = NicHeaderAtIndex;
        break;
      }
    }
  }
LABEL_44:
  for ( i = v117; (_QWORD)v117 != 0; i = v117 )
  {
    *(_QWORD *)&v117 = *(_QWORD *)i;
    v33 = *(_BYTE *)(i + 58) ^ (*(_BYTE *)(i + 58) ^ (BYTE13(v120) >> 2)) & 2;
    *(_BYTE *)(i + 58) = v33;
    *(_BYTE *)(i + 58) = v33 ^ (v33 ^ (BYTE13(v120) >> 2)) & 4;
    if ( (BYTE13(v120) & 4) == 0 || *(_QWORD *)(i + 16) != 0 )
    {
      v34 = *(_QWORD *)(i + 16);
      v35 = VmsVrssPvtPushNblGroupToQueue(i, DWORD1(v124), BYTE2(v124));
      if ( v35 != 0 )
      {
        if ( v35 == 1 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v34 + 464));
          v91 = v34;
        }
        else
        {
          v92 = v35 - 2;
          if ( v35 != 2 )
          {
            if ( v35 == 3 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v34 + 448));
              KeSetEvent((PRKEVENT)(v34 + 192), 3, 0);
            }
            else
            {
              LOBYTE(v92) = 2;
              WPP_RECORDER_SF_dq(
                VmsIfrLog,
                v92,
                20,
                14,
                (__int64)&WPP_d1eea785f4af3548a562fc497ed118da_Traceguids,
                v35,
                v34);
            }
            continue;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v34 + 456));
          v91 = v34 + 64;
        }
        goto LABEL_190;
      }
    }
    else if ( (unsigned __int8)VmsVrssPushNblGroupToBreakerQueue(i) != 0 )
    {
      v91 = 128;
LABEL_190:
      KeInsertQueueDpc((PRKDPC)v91, nullptr, nullptr);
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState);
  v36 = BYTE8(v117);
  if ( *((_QWORD *)&v117 + 1) != 0 )
  {
    v69 = BYTE4(v120);
    v114 = a3;
    v115 = (int)MiniportAdapterHandle;
    v116 = 0;
    v111 = v4;
    v112 = *((PNET_BUFFER_LIST *)&v117 + 1);
    v113 = DWORD1(v120);
    v70 = KeGetCurrentIrql() < 2u && (unsigned int)KeIsExecutingDpc() == 0;
    v71 = KeExpandKernelStackAndCalloutEx(VmsMpNicSendNetBufferListsCompleteCallout, &v111, 0x6000u, v70, nullptr);
    if ( v71 < 0 )
    {
      LOBYTE(v72) = 2;
      WPP_RECORDER_SF_qdd(
        VmsIfrLog,
        v72,
        20,
        11,
        (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
        v36,
        v69,
        v71);
      v73 = v114;
      v74 = v113;
      v75 = v112;
      v76 = v111;
      v101 = v115;
      if ( (VmsDiagnosticFlags & 1) != 0 && v112 != nullptr )
      {
        v77 = v112->NetBufferListInfo[18];
        if ( v77 != nullptr )
        {
          v78 = v77[2];
          if ( v78 != 0 )
          {
            *(_DWORD *)(v78 + 184) = 588;
            *(_QWORD *)(v78 + 176) = "VmsMpNicSendNetBufferListsCompleteInternal";
            *(_QWORD *)(v78 + 168) = retaddr;
          }
        }
      }
      v79 = 0;
      v80 = KeGetCurrentIrql();
      v81 = *(NDIS_HANDLE *)(*(_QWORD *)(v76 + 3312) + 24LL);
      MiniportAdapterHandle = v81;
      if ( v80 == 0 && (VmsExecutionMode & 8) == 0 )
      {
        v79 = 1;
        v80 = KfRaiseIrql(2u);
        v81 = MiniportAdapterHandle;
      }
      if ( (v101 & 2) != 0 )
      {
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v76, 0);
        if ( NicHeaderAtIndex != 0 )
          _InterlockedAdd64(
            (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                      + *(_QWORD *)(NicHeaderAtIndex + 24)
                                      + 16),
            -v74);
        v81 = MiniportAdapterHandle;
      }
      if ( v80 == 2 )
      {
        v82 = KeGetCurrentProcessorNumberEx(nullptr);
        v83 = v82;
        if ( v82 == -1
          || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v82) == 0
          || (v84 = (char *)VmsPlanCpuTable + 5440 * v83) == nullptr )
        {
          v93 = KeGetCurrentProcessorNumberEx(nullptr);
          KeBugCheckEx(0x121u, v83, v93, 0, 0);
        }
        NetDispatchProfilerLeave(v84 + 1152);
        NdisMSendNetBufferListsComplete(MiniportAdapterHandle, v75, v79 | v73);
      }
      else
      {
        NdisMSendNetBufferListsComplete(v81, v75, v73 | v79);
        if ( v80 == 0 && (VmsExecutionMode & 8) == 0 )
          KeLowerIrql(0);
      }
      if ( KeGetCurrentIrql() == 2 )
      {
        v94 = KeGetCurrentProcessorNumberEx(nullptr);
        v95 = v94;
        if ( v94 == -1
          || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v94) == 0
          || (v96 = (char *)VmsPlanCpuTable + 5440 * v95) == nullptr )
        {
          v98 = KeGetCurrentProcessorNumberEx(nullptr);
          KeBugCheckEx(0x121u, v95, v98, 0, 0);
        }
        NetDispatchProfilerEnter(v96 + 1152, 1);
      }
      if ( (v101 & 1) != 0 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_id(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            22,
            12,
            (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
            v76,
            v74);
        v97 = VmsPtGetNicHeaderAtIndex(v76, 0);
        if ( v97 != 0 )
          _InterlockedAdd64(
            (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                      + *(_QWORD *)(v97 + 24)
                                      + 8),
            -v74);
      }
    }
  }
  if ( Entry[0] != nullptr )
    ExFreeToNPagedLookasideList(&Lookaside, Entry[0]);
}

// ==================== 0x140019080: VmsPtNicSendNetBufferListsComplete ====================
__int64 __fastcall VmsPtNicSendNetBufferListsComplete(__int64 a1, __int64 **a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 **v4; // r15
  __int64 v5; // r13
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v7; // rbx
  ULONG v8; // eax
  const char *v9; // rdx
  __int64 v10; // r12
  __int64 **v11; // rbx
  __int64 v12; // rdi
  void *v13; // r8
  unsigned int v14; // r13d
  __int64 **v15; // r12
  __int64 **v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 **v19; // rsi
  int v20; // r14d
  int v21; // r15d
  __int64 *i; // rbx
  __int64 *v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rbx
  __int128 *v26; // rdi
  __int64 j; // rsi
  __int64 result; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  ULONG v31; // eax
  ULONG_PTR v32; // rbx
  ULONG v33; // eax
  __int64 *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 **v40; // rdi
  __int64 v41; // r12
  const char *v42; // rdx
  unsigned int v43; // r14d
  __int64 v44; // rsi
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 *v49; // rax
  __int64 v50; // rax
  char *v51; // rcx
  char *v52; // rcx
  __int64 *v53; // rdx
  __int64 v54; // rdx
  __int64 NicHeaderAtIndex; // rax
  int v56; // eax
  __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  char v60; // [rsp+30h] [rbp-69h]
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v62; // [rsp+38h] [rbp-61h] BYREF
  int v63; // [rsp+3Ch] [rbp-5Dh]
  unsigned int v64; // [rsp+40h] [rbp-59h]
  __int64 **v65; // [rsp+48h] [rbp-51h] BYREF
  __int64 v66; // [rsp+50h] [rbp-49h]
  __int64 v67; // [rsp+58h] [rbp-41h]
  _QWORD v68[2]; // [rsp+60h] [rbp-39h]
  __int128 v69; // [rsp+70h] [rbp-29h] BYREF
  __int128 v70; // [rsp+80h] [rbp-19h]
  _QWORD v71[4]; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v66 = a1;
  v64 = a3;
  v68[0] = a2;
  v3 = a1;
  v63 = 0;
  v4 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v5 = 0;
  LockState.Flags = 0;
  v69 = 0;
  v70 = 0;
  memset(v71, 0, sizeof(v71));
  if ( (a3 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v60 = 1;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    v7 = CurrentProcessorNumber;
    if ( CurrentProcessorNumber == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0
      || (v51 = (char *)VmsPlanCpuTable + 5440 * v7) == nullptr )
    {
      v8 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v7, v8, 0, 0);
    }
    NetDispatchProfilerEnter(v51 + 1152, 1);
  }
  else
  {
    v60 = 0;
  }
  v9 = "VmsPtNicSendNetBufferListsComplete";
  if ( (VmsDiagnosticFlags & 1) != 0 && v4 != nullptr )
  {
    v34 = v4[36];
    if ( v34 != nullptr )
    {
      v35 = v34[2];
      if ( v35 != 0 )
      {
        *(_QWORD *)(v35 + 176) = "VmsPtNicSendNetBufferListsComplete";
        *(_DWORD *)(v35 + 184) = 12148;
        *(_QWORD *)(v35 + 168) = retaddr;
      }
    }
  }
  v10 = *(_QWORD *)(v3 + 8);
  v62 = 0;
  v11 = v4;
  v65 = v4;
  v67 = v10;
  if ( v10 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)"VmsPtNicSendNetBufferListsComplete",
      19,
      180,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = *(_QWORD *)(v10 + 3312);
  if ( v12 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)v9,
      19,
      181,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v10, 0) == 0
    || *(_BYTE *)(v12 + 304) == 0
    || *(_BYTE *)(v12 + 306) == 0 )
  {
    goto LABEL_12;
  }
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &LockState, 0);
  v40 = v4;
  if ( v4 == nullptr )
    goto LABEL_85;
  v41 = v3;
  do
  {
    if ( *((_WORD *)v40 + 129) == 0 )
      goto LABEL_83;
    if ( (unsigned int)VmsPtNicMUXGetAggregateVMQId(
                         *(unsigned __int16 *)(v41 + 16),
                         *((unsigned __int16 *)v40 + 129),
                         &v62) != 0
      || v62 == 0 )
    {
LABEL_82:
      *((_WORD *)v40 + 129) = 0;
      goto LABEL_83;
    }
    *((_WORD *)v40 + 129) = v62;
    v43 = v62;
    if ( (VmsDiagnosticFlags & 1) != 0 )
    {
      v49 = v40[36];
      if ( v49 != nullptr )
      {
        v50 = v49[2];
        if ( v50 != 0 )
        {
          v42 = "VmsPtNicGetVmqFromNBL";
          *(_DWORD *)(v50 + 184) = 21120;
          *(_QWORD *)(v50 + 176) = "VmsPtNicGetVmqFromNBL";
          *(_QWORD *)(v50 + 168) = retaddr;
        }
      }
    }
    v44 = *(_QWORD *)(v41 + 8);
    if ( v44 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v42,
        19,
        353,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v45 = *(_QWORD *)(v44 + 3312);
    if ( v45 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v42,
        19,
        354,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( v43 != 0 && *(_QWORD *)(v45 + 1424) != 0 )
    {
      if ( *(_BYTE *)(v45 + 2400) != 0 )
      {
        v53 = v40[36];
        if ( v53 == nullptr )
          goto LABEL_80;
        v54 = v53[2];
        if ( v54 == 0 )
          goto LABEL_80;
        if ( *(_DWORD *)(v54 + 68) != 1 )
          goto LABEL_80;
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v44, *(unsigned __int16 *)(*(_QWORD *)(v54 + 72) + 4LL));
        if ( NicHeaderAtIndex == 0 )
          goto LABEL_80;
        if ( *(_QWORD *)(NicHeaderAtIndex + 616) == 0 )
          goto LABEL_80;
        if ( *(_DWORD *)(NicHeaderAtIndex + 624) < v43 )
          goto LABEL_80;
        if ( *(_DWORD *)(NicHeaderAtIndex + 16) != 2 )
          goto LABEL_80;
        _mm_lfence();
        v56 = *(_DWORD *)(*(_QWORD *)(NicHeaderAtIndex + 616) + 8LL * (v43 - 1));
        if ( v56 == 0 )
          goto LABEL_80;
        v48 = (unsigned int)(v56 - 1);
      }
      else
      {
        if ( *(_DWORD *)(v45 + 1420) < v43 )
          goto LABEL_80;
        _mm_lfence();
        v48 = v43 - 1;
      }
      v47 = *(_QWORD *)(*(_QWORD *)(v45 + 1424) + 8 * v48);
    }
    else
    {
      if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v44, 0) != 0 )
      {
        v46 = *(_QWORD *)(v41 + 1928);
      }
      else
      {
        v46 = *(_QWORD *)(v45 + 1480);
        if ( v46 == v45 + 1480 )
          goto LABEL_80;
      }
      if ( v46 == 0 )
        goto LABEL_80;
      v47 = *(_QWORD *)(v46 + 56);
    }
    if ( v47 != 0 && *(_DWORD *)(v47 + 48) == 1 )
      v5 = *(_QWORD *)(v47 + 40);
LABEL_80:
    if ( v5 == 0 || *((unsigned __int16 *)v40 + 149) != *(_DWORD *)(*(_QWORD *)(v5 + 1984) + 5920LL) )
      goto LABEL_82;
LABEL_83:
    v40 = (__int64 **)*v40;
  }
  while ( v40 != nullptr );
  v11 = v65;
  v4 = (__int64 **)v68[0];
  v10 = v67;
  v3 = v66;
LABEL_85:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &LockState);
LABEL_12:
  if ( v4 != nullptr )
  {
    v14 = v64;
    do
    {
      v65 = nullptr;
      v15 = (__int64 **)&v65;
      *(_OWORD *)v68 = 0;
      v16 = v11;
      v17 = 0;
      v69 = 0;
      v18 = 4;
      v70 = 0;
      do
      {
        v71[v17] = (char *)&v69 + v17 * 8;
        ++v17;
        --v18;
      }
      while ( v18 != 0 );
      if ( v11 != nullptr )
      {
        do
        {
          v19 = v16;
          v20 = *((unsigned __int16 *)v16 + 149);
          v21 = 1;
          if ( (VmsRteConfiguration & 0x10) != 0 )
            VmsPtNicCopyCloneTimestampInfo(v16, v18, v13, 0);
          for ( i = *v16; i != nullptr && *((unsigned __int16 *)i + 149) == v20; i = (__int64 *)*i )
          {
            if ( (VmsRteConfiguration & 0x10) != 0 )
              VmsPtNicCopyCloneTimestampInfo(i, v18, v13, 0);
            v19 = (__int64 **)i;
            ++v21;
          }
          v23 = *v19;
          if ( (VmsDiagnosticFlags & 1) != 0 && v23 != nullptr )
          {
            v36 = v23[36];
            if ( v36 != 0 )
            {
              v37 = *(_QWORD *)(v36 + 16);
              if ( v37 != 0 )
              {
                *(_QWORD *)(v37 + 176) = "VmsPtNicSendNetBufferListsComplete";
                *(_DWORD *)(v37 + 184) = 12299;
                *(_QWORD *)(v37 + 168) = retaddr;
              }
            }
          }
          *v19 = nullptr;
          v18 = v20 & 3;
          if ( *((_QWORD *)&v69 + v18) == 0 || *((_DWORD *)v68 + v18) == v20 )
          {
            v13 = retaddr;
            *((_DWORD *)v68 + v18) = v20;
            *(_QWORD *)v71[v18] = v16;
            v24 = *v19;
            if ( (VmsDiagnosticFlags & 1) != 0 && v24 != nullptr )
            {
              v38 = v24[36];
              if ( v38 != 0 )
              {
                v39 = *(_QWORD *)(v38 + 16);
                if ( v39 != 0 )
                {
                  *(_QWORD *)(v39 + 176) = "VmsPtNicSendNetBufferListsComplete";
                  *(_DWORD *)(v39 + 184) = 12312;
                  *(_QWORD *)(v39 + 168) = retaddr;
                }
              }
            }
            v63 += v21;
            v71[v18] = v19;
          }
          else
          {
            v18 = (__int64)retaddr;
            *v15 = (__int64 *)v16;
            v57 = *v19;
            if ( (VmsDiagnosticFlags & 1) != 0 && v57 != nullptr )
            {
              v58 = v57[36];
              if ( v58 != 0 )
              {
                v59 = *(_QWORD *)(v58 + 16);
                if ( v59 != 0 )
                {
                  *(_QWORD *)(v59 + 176) = "VmsPtNicSendNetBufferListsComplete";
                  *(_DWORD *)(v59 + 184) = 12324;
                  *(_QWORD *)(v59 + 168) = retaddr;
                }
              }
            }
            v15 = v19;
          }
          v16 = (__int64 **)i;
        }
        while ( i != nullptr );
        v14 = v64;
      }
      v25 = v66;
      v26 = &v69;
      for ( j = 4; j != 0; --j )
      {
        if ( *(_QWORD *)v26 != 0 )
          VmsPtNicSendNetBufferListsCompleteWithRss(
            v25,
            *(_QWORD *)v26,
            *(unsigned __int16 *)(*(_QWORD *)v26 + 258LL),
            v14);
        v26 = (__int128 *)((char *)v26 + 8);
      }
      v11 = v65;
    }
    while ( v65 != nullptr );
    v10 = v67;
    v3 = v66;
  }
  result = VmsPtGetNicHeaderAtIndex(v10, *(unsigned __int16 *)(v3 + 16));
  v29 = result;
  if ( result != 0 )
  {
    v30 = KeGetCurrentProcessorNumberEx(nullptr);
    result = *(_QWORD *)(v29 + 24);
    _InterlockedAdd64((volatile signed __int64 *)((v30 << 6) + result + 24), -v63);
  }
  if ( v60 != 0 )
  {
    v31 = KeGetCurrentProcessorNumberEx(nullptr);
    v32 = v31;
    if ( v31 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v31) == 0
      || (v52 = (char *)VmsPlanCpuTable + 5440 * v32) == nullptr )
    {
      v33 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v32, v33, 0, 0);
    }
    return NetDispatchProfilerLeave(v52 + 1152);
  }
  return result;
}

// ==================== 0x1400198d8: VmsPtNicSendNetBufferListsCompleteWithRss ====================
void __fastcall VmsPtNicSendNetBufferListsCompleteWithRss(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  bool v9; // r12
  int v10; // edx
  ULONG CurrentProcessorNumber; // ebx
  const char *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  ULONG v26; // ebx
  unsigned __int16 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rax
  _BYTE *v30; // rcx
  __int16 v31; // di
  __int64 v32; // r14
  char v33; // r12
  int OpenChannelProcIndex; // ebx
  PVOID v35; // rax
  __int64 v36; // r8
  __int64 (__fastcall *v37)(); // r15
  __int64 *v38; // r14
  __int64 v39; // r9
  bool v40; // r10
  unsigned int v41; // ebx
  unsigned int v42; // eax
  __int64 NblGroup; // rax
  int v44; // eax
  _QWORD **v45; // rcx
  _DWORD *v46; // rax
  unsigned int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  char v54; // dl
  __int64 v55; // rbx
  int v56; // eax
  int v57; // edx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned int v64; // edx
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 NicHeaderAtIndex; // rax
  int v69; // eax
  _QWORD *v70; // rax
  unsigned int i; // edi
  int PlannedProcessorForEntry; // eax
  __int64 v73; // r10
  __int64 v74; // rcx
  __int64 v75; // r8
  unsigned int v76; // eax
  unsigned int v77; // edx
  int v78; // eax
  __int64 v79; // r9
  __int64 v80; // rcx
  char v81; // [rsp+80h] [rbp+0h]
  char v82; // [rsp+81h] [rbp+1h]
  _QWORD *v83; // [rsp+88h] [rbp+8h]
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+10h] BYREF
  struct _LOCK_STATE_EX v85; // [rsp+94h] [rbp+14h] BYREF
  unsigned __int16 v86; // [rsp+98h] [rbp+18h]
  ULONG v87; // [rsp+A0h] [rbp+20h]
  __int64 v88; // [rsp+B0h] [rbp+30h]
  int v89; // [rsp+BCh] [rbp+3Ch]
  __int64 v90; // [rsp+C0h] [rbp+40h]
  __int64 v91; // [rsp+C8h] [rbp+48h]
  __int64 v92; // [rsp+D0h] [rbp+50h]
  __int64 v93; // [rsp+D8h] [rbp+58h]
  __int64 v94; // [rsp+E0h] [rbp+60h]
  _DWORD v95[32]; // [rsp+100h] [rbp+80h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+148h]

  v89 = a4;
  v92 = 0;
  v93 = 0;
  v7 = 0;
  v8 = 0;
  memset(v95, 0, sizeof(v95));
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v17 = a2[36];
    if ( v17 != 0 )
    {
      v18 = *(_QWORD *)(v17 + 16);
      if ( v18 != 0 )
      {
        *(_QWORD *)(v18 + 176) = "VmsPtNicSendNetBufferListsCompleteWithRss";
        *(_DWORD *)(v18 + 184) = 12420;
        *(_QWORD *)(v18 + 168) = retaddr;
      }
    }
  }
  v88 = 0;
  v9 = false;
  v91 = 0;
  v86 = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
  v87 = CurrentProcessorNumber;
  if ( CurrentProcessorNumber == -1
    || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      182,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( CurrentProcessorNumber == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  if ( (v89 & 1) != 0 || (v82 = 0, KeGetCurrentIrql() == 2) )
    v82 = 1;
  if ( a1 == 0 || (v7 = *(_QWORD *)(a1 + 8), v92 = v7, v7 == 0) )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      183,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v94 = *(_QWORD *)(v7 + 3312);
  if ( v94 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      184,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v7 + 56), &LockState, 0);
  v83 = nullptr;
  v13 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v28 = a2[36];
    if ( v28 != 0 )
    {
      v29 = *(_QWORD *)(v28 + 16);
      if ( v29 != 0 )
      {
        v12 = "VmsPtNicGetVmqFromNBL";
        *(_DWORD *)(v29 + 184) = 21120;
        *(_QWORD *)(v29 + 176) = "VmsPtNicGetVmqFromNBL";
        *(_QWORD *)(v29 + 168) = retaddr;
      }
    }
  }
  if ( a1 == 0 || (v13 = *(_QWORD *)(a1 + 8)) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)v12,
      19,
      353,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v14 = *(_QWORD *)(v13 + 3312);
  if ( v14 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)v12,
      19,
      354,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 != 0 && *(_QWORD *)(v14 + 1424) != 0 )
  {
    if ( *(_BYTE *)(v14 + 2400) != 0 )
    {
      v66 = a2[36];
      if ( v66 == 0 )
      {
        v21 = nullptr;
        v81 = 0;
LABEL_37:
        v83 = v21;
        goto LABEL_38;
      }
      v67 = *(_QWORD *)(v66 + 16);
      if ( v67 != 0 && *(_DWORD *)(v67 + 68) == 1 )
      {
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v13, *(unsigned __int16 *)(*(_QWORD *)(v67 + 72) + 4LL));
        if ( NicHeaderAtIndex != 0
          && *(_QWORD *)(NicHeaderAtIndex + 616) != 0
          && *(_DWORD *)(NicHeaderAtIndex + 624) >= a3
          && *(_DWORD *)(NicHeaderAtIndex + 16) == 2 )
        {
          _mm_lfence();
          v69 = *(_DWORD *)(*(_QWORD *)(NicHeaderAtIndex + 616) + 8LL * (a3 - 1));
          if ( v69 != 0 )
          {
            v19 = (unsigned int)(v69 - 1);
            goto LABEL_31;
          }
        }
      }
    }
    else if ( *(_DWORD *)(v14 + 1420) >= a3 )
    {
      _mm_lfence();
      v19 = a3 - 1;
LABEL_31:
      v16 = *(_QWORD *)(*(_QWORD *)(v14 + 1424) + 8 * v19);
LABEL_32:
      v83 = (_QWORD *)v16;
      goto LABEL_33;
    }
LABEL_22:
    v16 = 0;
LABEL_33:
    v81 = 0;
    if ( v16 == 0 )
      goto LABEL_38;
    if ( *(_DWORD *)(v16 + 48) != 1 || (*(_DWORD *)(v16 + 52) & 0x20) != 0 )
    {
      v21 = nullptr;
    }
    else
    {
      v20 = KeGetCurrentProcessorNumberEx(nullptr);
      v21 = v83;
      _InterlockedIncrement64((volatile signed __int64 *)(v83[27] + (v20 << 6)));
      v81 = 1;
    }
    goto LABEL_37;
  }
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v13, 0) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 1928);
LABEL_21:
    if ( v15 != 0 )
    {
      v16 = *(_QWORD *)(v15 + 56);
      goto LABEL_32;
    }
    goto LABEL_22;
  }
  v15 = *(_QWORD *)(v14 + 1480);
  if ( v15 != v14 + 1480 )
    goto LABEL_21;
  v83 = nullptr;
  v81 = 0;
LABEL_38:
  v22 = v92;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v92 + 56), &LockState);
  v23 = 4294967294LL;
  if ( v83 != nullptr )
  {
    v8 = v83[1];
    v25 = v83[5];
    v27 = *(_WORD *)(v8 + 1026);
    v91 = *(_QWORD *)(v8 + 640);
    v24 = v91;
    v90 = v25;
    if ( *(_DWORD *)(v25 + 1872) == 3 )
    {
      v93 = *(_QWORD *)(v25 + 3312);
      v23 = 4294967294LL;
    }
    v9 = (v91 & 3) == 3;
    if ( (v91 & 3) == 3 )
    {
      v26 = v87;
    }
    else
    {
      v70 = a2;
      for ( i = 0; v70 != nullptr; ++i )
        v70 = (_QWORD *)*v70;
      PlannedProcessorForEntry = VmsPlanGetPlannedProcessorForEntry(v8 + 640, 4294967294LL);
      v26 = v87;
      v25 = v90;
      if ( PlannedProcessorForEntry != v87 )
        _InterlockedAdd64((volatile signed __int64 *)(v73 + 112), i);
    }
  }
  else
  {
    v24 = v91;
    v25 = 0;
    v26 = v87;
    v27 = v86;
  }
  *(_QWORD *)&v95[4] = &v95[2];
  v95[29] = VmsExecutionMode;
  *(_QWORD *)&v95[2] = 0;
  *(_QWORD *)&v95[8] = 0;
  *(_QWORD *)&v95[6] = 0;
  *(_QWORD *)&v95[24] = 0;
  *(_QWORD *)v95 = 0;
  *(_QWORD *)&v95[12] = v26;
  *(_QWORD *)&v95[10] = v8;
  HIWORD(v95[14]) = v27;
  LOWORD(v95[15]) = v9;
  if ( v83 != nullptr )
  {
    v30 = (_BYTE *)(v8 + 640);
    if ( *(_DWORD *)(v25 + 1872) == 3 )
    {
      if ( (*v30 & 1) == 0 )
        goto LABEL_41;
      v31 = 16;
      if ( (*(_DWORD *)(v8 + 40) & 0x10) == 0 )
        goto LABEL_41;
    }
    else
    {
      if ( (v24 & 1) == 0 )
        goto LABEL_41;
      v31 = WORD1(v91);
    }
    *(_QWORD *)&v95[22] = v22;
    v32 = v93;
    BYTE1(v95[15]) = 0;
    LOWORD(v95[28]) = 0;
    v95[26] = 0;
    *(_QWORD *)&v95[18] = VmsPtPvtRssSendCompleteProcessNblGroup;
    if ( v93 != 0 )
    {
      v33 = v82;
      v74 = *(_QWORD *)(v93 + 680);
      LOBYTE(v23) = v82;
      v85.OldIrql = 0u;
      v85.LockState = 0u;
      v85.Flags = 0;
      VmsOmObjectLockShared(v74, &v85, v23);
      LOBYTE(v75) = 1;
      OpenChannelProcIndex = VmsVmNicPvtChannelGetOpenChannelProcIndex(v32, *(unsigned __int16 *)(v8 + 442), v75);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v32 + 680) + 56LL), &v85);
      if ( OpenChannelProcIndex == -1 )
        OpenChannelProcIndex = v95[12];
    }
    else
    {
      v33 = v82;
      OpenChannelProcIndex = VmsPlanGetPlannedDefaultCpuIndex(v30, v25, v23, v24);
    }
    v95[27] = OpenChannelProcIndex;
    *(_QWORD *)&v95[20] = v32;
    BYTE1(v95[15]) = BYTE1(v95[15]) & 0xFC | 1;
    *(_QWORD *)&v95[16] = *(_QWORD *)&v95[10];
    BYTE2(v95[28]) = v33;
    LOWORD(v95[14]) = v31;
    v35 = ExAllocateFromNPagedLookasideList(&Lookaside);
    *(_QWORD *)&v95[24] = v35;
    if ( v35 != nullptr )
      memset(v35, 0, 0x408u);
    else
      BYTE1(v95[15]) &= 0xFCu;
    if ( a2 != nullptr )
    {
      v37 = VmsPtVrssGetSendProc;
      if ( v32 == 0 )
        v37 = VmsPtVrssGetRecvProc;
      while ( 1 )
      {
        v38 = (__int64 *)*a2;
        if ( (VmsDiagnosticFlags & 1) != 0 && v38 != nullptr )
        {
          v58 = v38[36];
          if ( v58 != 0 )
          {
            v59 = *(_QWORD *)(v58 + 16);
            if ( v59 != 0 )
            {
              *(_DWORD *)(v59 + 184) = 12657;
              *(_QWORD *)(v59 + 176) = "VmsPtNicSendNetBufferListsCompleteWithRss";
              *(_QWORD *)(v59 + 168) = retaddr;
            }
          }
        }
        *a2 = 0;
        if ( (VmsDiagnosticFlags & 1) != 0 )
        {
          v60 = a2[36];
          if ( v60 != 0 )
          {
            v61 = *(_QWORD *)(v60 + 16);
            if ( v61 != 0 )
            {
              *(_DWORD *)(v61 + 184) = 1123;
              *(_QWORD *)(v61 + 176) = "VmsVrssPrimeVrssContextForNextNbl";
              *(_QWORD *)(v61 + 168) = retaddr;
            }
          }
        }
        LOBYTE(v36) = BYTE1(v95[15]);
        v39 = 0xFFFFFFFFLL;
        if ( (v95[15] & 0x400) != 0 || (v40 = false, (v95[15] & 0x200) != 0) )
          v40 = true;
        if ( (v95[15] & 0x100) != 0 )
        {
          LOWORD(v41) = -1;
          if ( LOWORD(v95[14]) != 0 )
          {
            v42 = *((_DWORD *)a2 + 52);
            if ( v42 != 0 )
              v41 = v42 % LOWORD(v95[14]);
          }
          if ( (_WORD)v41 == 0xFFFF )
            v39 = v95[27];
          NblGroup = *(_QWORD *)(*(_QWORD *)&v95[24] + 8LL * (__int16)v41 + 8);
          v88 = NblGroup;
          if ( NblGroup == 0 )
          {
            if ( (_DWORD)v39 == -1 )
            {
              LOBYTE(v39) = BYTE2(v95[28]);
              v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v37)(
                      *(_QWORD *)&v95[16],
                      (unsigned __int16)v41,
                      *(_QWORD *)&v95[20],
                      v39);
              LOBYTE(v36) = BYTE1(v95[15]);
              LODWORD(v39) = v44;
            }
            v40 = (v36 & 4) != 0
               || (v36 & 2) != 0
               || (_DWORD)v39 != -1 && ((_DWORD)v39 != v95[12] || ((v95[29] >> 1) & 3) != 0);
            NblGroup = v88;
          }
        }
        else
        {
          NblGroup = v88 & -(__int64)v40;
          v88 = NblGroup;
          if ( LOBYTE(v95[15]) != 0 )
          {
            LOWORD(v64) = -1;
            if ( LOWORD(v95[14]) != 0 )
            {
              v65 = *((_DWORD *)a2 + 52);
              if ( v65 != 0 )
                v64 = v65 % LOWORD(v95[14]);
              NblGroup = v88;
            }
            LOWORD(v41) = v64;
          }
          else
          {
            LOWORD(v41) = -2;
          }
        }
        if ( v40 )
        {
          if ( NblGroup != 0 )
            goto LABEL_93;
          if ( (_DWORD)v39 == -1 )
            LODWORD(v39) = v95[12];
          NblGroup = VmsVrssPvtFindNblGroup(v95[22], LOWORD(v95[28]), v95[26], v39, *(__int64 *)&v95[18], (__int64)v95);
          v88 = NblGroup;
          if ( (v95[15] & 0x100) != 0 )
            *(_QWORD *)(*(_QWORD *)&v95[24] + 8LL * (__int16)v41 + 8) = NblGroup;
        }
        if ( NblGroup != 0 )
        {
LABEL_93:
          v45 = (_QWORD **)(NblGroup + 32);
          v46 = (_DWORD *)(NblGroup + 48);
          goto LABEL_105;
        }
        v45 = (_QWORD **)&v95[4];
        v46 = &v95[13];
LABEL_105:
        *(_QWORD *)&v95[8] = v46;
        *(_QWORD *)&v95[6] = v45;
        **v45 = a2;
        v50 = *a2;
        if ( (VmsDiagnosticFlags & 1) != 0 && v50 != 0 )
        {
          v62 = *(_QWORD *)(v50 + 288);
          if ( v62 != 0 )
          {
            v63 = *(_QWORD *)(v62 + 16);
            if ( v63 != 0 )
            {
              *(_DWORD *)(v63 + 184) = 12692;
              *(_QWORD *)(v63 + 176) = "VmsPtNicSendNetBufferListsCompleteWithRss";
              *(_QWORD *)(v63 + 168) = retaddr;
            }
          }
        }
        **(_QWORD **)&v95[6] = a2;
        v51 = 0;
        v52 = *(_QWORD *)(*(_QWORD *)&v95[10] + 624LL);
        if ( v52 != 0 )
        {
          if ( (_WORD)v41 == 0xFFFF )
          {
            v51 = *(_QWORD *)&v95[10] + 400LL;
          }
          else if ( (_WORD)v41 == 0xFFFE )
          {
            v51 = *(_QWORD *)&v95[10] + 176LL;
          }
          else
          {
            v51 = v52 + 224LL * (__int16)v41;
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v51 + 80));
        if ( LOBYTE(v95[15]) != 0 )
        {
          if ( (v41 & 0x8000u) == 0 && HIWORD(v95[14]) != 0 )
          {
            v76 = *((_DWORD *)a2 + 52);
            LOWORD(v77) = -1;
            if ( v76 != 0 )
              v77 = v76 % HIWORD(v95[14]);
            LOWORD(v41) = v77;
          }
          v78 = VmsPlanGetPlannedProcessorForEntry(*(_QWORD *)&v95[10] + 640LL, (unsigned __int16)v41);
          if ( v78 != v95[12] )
            _InterlockedIncrement64((volatile signed __int64 *)(v79 + 112));
        }
        a2 = v38;
        if ( v38 == nullptr )
          goto LABEL_112;
      }
    }
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
LABEL_112:
            v53 = *(_QWORD *)v95;
            if ( *(_QWORD *)v95 == 0 )
              goto LABEL_42;
            *(_QWORD *)v95 = **(_QWORD **)v95;
            v54 = *(_BYTE *)(v53 + 58) ^ (*(_BYTE *)(v53 + 58) ^ (BYTE1(v95[15]) >> 2)) & 2;
            *(_BYTE *)(v53 + 58) = v54;
            *(_BYTE *)(v53 + 58) = v54 ^ (v54 ^ (BYTE1(v95[15]) >> 2)) & 4;
            if ( (v95[15] & 0x400) == 0 || *(_QWORD *)(v53 + 16) != 0 )
              break;
            if ( (unsigned __int8)VmsVrssPushNblGroupToBreakerQueue(v53) != 0 )
            {
              v80 = 128;
              goto LABEL_181;
            }
          }
          LOBYTE(v36) = BYTE2(v95[28]);
          v55 = *(_QWORD *)(v53 + 16);
          v56 = VmsVrssPvtPushNblGroupToQueue(v53, v95[29], v36);
        }
        while ( v56 == 0 );
        if ( v56 != 1 )
          break;
        _InterlockedIncrement64((volatile signed __int64 *)(v55 + 464));
        v80 = v55;
LABEL_181:
        KeInsertQueueDpc((PRKDPC)v80, nullptr, nullptr);
      }
      v57 = v56 - 2;
      if ( v56 == 2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v55 + 456));
        v80 = v55 + 64;
        goto LABEL_181;
      }
      if ( v56 == 3 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v55 + 448));
        KeSetEvent((PRKEVENT)(v55 + 192), 3, 0);
      }
      else
      {
        LOBYTE(v57) = 2;
        WPP_RECORDER_SF_dq(VmsIfrLog, v57, 20, 14, (__int64)&WPP_d1eea785f4af3548a562fc497ed118da_Traceguids, v56, v55);
      }
    }
  }
LABEL_41:
  *(_QWORD *)&v95[2] = a2;
  if ( v9 )
  {
    if ( a2 == nullptr )
      goto LABEL_46;
    do
    {
      if ( v27 != 0 )
      {
        v47 = *((_DWORD *)a2 + 52);
        v48 = 0xFFFF;
        if ( v47 != 0 )
          v48 = v47 % v27;
        if ( (unsigned int)VmsPlanGetPlannedProcessorForEntry(v8 + 640, v48) != v26 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v49 + 96));
          v27 = HIWORD(v95[14]);
          v26 = v95[12];
          v8 = *(_QWORD *)&v95[10];
        }
      }
      a2 = (__int64 *)*a2;
    }
    while ( a2 != nullptr );
  }
LABEL_42:
  if ( *(_QWORD *)&v95[2] != 0 )
    VmsPtNicExpandStackAndCallout(VmsPtpFinalCompleteCallout, v89);
  if ( *(_QWORD *)&v95[24] != 0 )
  {
    ExFreeToNPagedLookasideList(&Lookaside, *(PVOID *)&v95[24]);
    *(_QWORD *)&v95[24] = 0;
  }
LABEL_46:
  if ( v81 != 0 )
    _InterlockedDecrement64((volatile signed __int64 *)(v83[27]
                                                      + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)));
}

// ==================== 0x14001bed4: VmsVmNicPvtConvertRndisPacketToNbl ====================
__int64 __fastcall VmsVmNicPvtConvertRndisPacketToNbl(__int64 a1, __int64 **a2, PNET_BUFFER_LIST *a3)
{
  bool v4; // cf
  __int64 v5; // rbx
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  PNET_BUFFER_LIST NetBufferList; // rax
  __int64 v9; // rsi
  PNET_BUFFER_LIST v10; // rbp
  struct _NET_BUFFER *FirstNetBuffer; // rdi
  int v12; // ecx
  ULONG v13; // r13d
  unsigned int v14; // edx
  ULONG v15; // eax
  unsigned int v16; // ecx
  __int16 v17; // ax
  unsigned int v18; // eax
  int v19; // ecx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  char *DataBuffer; // r9
  struct _MDL *v24; // r15
  unsigned int v25; // r12d
  char *MappedSystemVa; // rdx
  unsigned int v27; // edi
  char *v28; // rdx
  unsigned int v29; // eax
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  void *v33; // rax
  void *v34; // rax
  void *v35; // rax
  void *v36; // rax
  void *v37; // rax
  __int64 *v38; // rax
  void *v39; // rax
  int fixed; // ebx
  __int16 v41; // r14
  int v42; // eax
  __int64 v43; // rdi
  __int64 v44; // rcx
  ULONG v46; // edi
  char *v47; // rbx
  void *v48; // r8
  struct _MDL *Mdl; // rbx
  struct _MDL *v50; // rcx
  struct _NET_BUFFER *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  ULONG CurrentProcessorNumber; // eax
  __int64 v55; // r8
  __int64 v56; // rcx
  char *v57; // rax
  __int64 v58; // rcx
  struct _MDL *v59; // rcx
  unsigned int ByteCount; // [rsp+30h] [rbp-78h]
  char *v61; // [rsp+38h] [rbp-70h]
  char *VirtualAddress; // [rsp+40h] [rbp-68h]
  unsigned __int64 VirtualAddressa; // [rsp+40h] [rbp-68h]
  struct _NET_BUFFER *v64; // [rsp+48h] [rbp-60h]
  _MDL *CurrentMdl; // [rsp+50h] [rbp-58h]
  __int64 v66; // [rsp+58h] [rbp-50h]
  struct _LOCK_STATE_EX LockState; // [rsp+B8h] [rbp+10h] BYREF
  PNET_BUFFER_LIST *v69; // [rsp+C0h] [rbp+18h]
  ULONG DataOffsetDelta; // [rsp+C8h] [rbp+20h]

  v69 = a3;
  v4 = *((_DWORD *)a2 + 5) < 0xEu;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v5 = *(_QWORD *)(a1 + 680);
  v66 = v5;
  LockState.Flags = 0;
  if ( v4 )
    return (unsigned int)-1073741811;
  v6 = VmsSafeHeaderSize;
  v7 = VmsMaxSafeHeaderSize;
  NetBufferList = NdisAllocateNetBufferList(*(NDIS_HANDLE *)(a1 + 232), 0x158u, 0);
  v9 = 0;
  v10 = NetBufferList;
  if ( NetBufferList == nullptr )
    return (unsigned int)-1073741670;
  VmsNblHelperInitializeNblContext(NetBufferList, 152, 1);
  FirstNetBuffer = v10->FirstNetBuffer;
  v64 = FirstNetBuffer;
  VmsNblHelperInitializeOriginalNbl(v10, 4);
  VmsNblHelperSetSourceInContext(v10, v5);
  v61 = (char *)v10->NetBufferListInfo[18];
  v12 = 0;
  *((_QWORD *)v61 + 4) = a2;
  v13 = *((_DWORD *)a2 + 5);
  v14 = v13;
  v15 = v13;
  if ( v6 < v13 )
    v14 = v6;
  if ( v7 < v13 )
    v15 = v7;
  DataOffsetDelta = v15;
  if ( v14 == v13 )
    v12 = 1024;
  v16 = HIDWORD(v10->NetBufferListInfo[19]) & 0xFFFFFBFF | v12;
  v17 = 4095;
  if ( v14 < 0xFFF )
    v17 = v14;
  v18 = (v16 & 0xFF8007FF ^ ((v17 & 0xFFF) << 11)) & 0xFEFFFFFF;
  HIDWORD(v10->NetBufferListInfo[19]) = v18;
  if ( *(_BYTE *)(v5 + 1877) != 0 || (v19 = 0x800000, *((_BYTE *)a2 + 24) != 0) )
    v19 = 0;
  v20 = DataOffsetDelta;
  HIDWORD(v10->NetBufferListInfo[19]) = v19 | v18 & 0xFF7FFFFF;
  NdisRetreatNetBufferDataStart(FirstNetBuffer, v20, 0, nullptr);
  DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v20, nullptr, 1u, 0);
  v24 = (struct _MDL *)*a2;
  v25 = *((_DWORD *)a2 + 4);
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  VirtualAddress = DataBuffer;
  while ( v20 != 0 )
  {
    if ( (v24->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)v24->MappedSystemVa;
    }
    else
    {
      v57 = (char *)MmMapLockedPagesSpecifyCache(v24, 0, MmCached, nullptr, 0, 0x40000000u);
      DataBuffer = VirtualAddress;
      MappedSystemVa = v57;
    }
    if ( MappedSystemVa == nullptr )
      goto LABEL_70;
    v27 = v20;
    v28 = &MappedSystemVa[v25];
    ByteCount = v24->ByteCount;
    if ( ByteCount - v25 < v20 )
      v27 = ByteCount - v25;
    memmove(DataBuffer, v28, v27);
    v29 = v27 + v25;
    DataBuffer = &VirtualAddress[v27];
    v13 -= v27;
    v20 = DataOffsetDelta - v27;
    VirtualAddress = DataBuffer;
    DataOffsetDelta -= v27;
    if ( v27 + v25 == ByteCount )
      v24 = v24->Next;
    v25 = 0;
    if ( v29 != ByteCount )
      v25 = v29;
  }
  if ( v13 == 0 )
    goto LABEL_26;
  if ( v25 == 0 )
  {
    v51 = v64;
    v50 = CurrentMdl;
LABEL_93:
    v50->Next = v24;
    v51->DataLength += v13;
    *((_QWORD *)v61 + 6) = *a2[1];
    *a2[1] = 0;
    goto LABEL_26;
  }
  v46 = v13;
  v47 = (char *)v24->StartVa + v24->ByteOffset + v25;
  DataOffsetDelta = v24->ByteCount;
  VirtualAddressa = (unsigned __int64)v47;
  if ( DataOffsetDelta - v25 < v13 )
    v46 = DataOffsetDelta - v25;
  if ( MmSizeOfMdl(v47, v46) > 0x58 )
  {
    Mdl = IoAllocateMdl(v47, v46, 0, 0, nullptr);
    if ( Mdl == nullptr )
    {
LABEL_70:
      fixed = -1073741670;
LABEL_95:
      v58 = *((_QWORD *)v61 + 6);
      if ( v58 != 0 )
        *a2[1] = v58;
      v59 = *((struct _MDL **)v61 + 5);
      if ( v59 != nullptr )
        IoFreeMdl(v59);
      VmsNblHelperFreeNetBufferList(v10);
      return (unsigned int)fixed;
    }
    v48 = (void *)VirtualAddressa;
    *((_QWORD *)v61 + 5) = Mdl;
  }
  else
  {
    v48 = v47;
    Mdl = (struct _MDL *)(v61 + 56);
    *((_QWORD *)v61 + 7) = 0;
    *((_WORD *)v61 + 33) = 0;
    *((_WORD *)v61 + 32) = 8 * ((((VirtualAddressa & 0xFFF) + 4095 + v46) >> 12) + 6);
    *((_DWORD *)v61 + 25) = VirtualAddressa & 0xFFF;
    *((_QWORD *)v61 + 11) = VirtualAddressa & 0xFFFFFFFFFFFFF000uLL;
    *((_DWORD *)v61 + 24) = v46;
  }
  IoBuildPartialMdl(v24, Mdl, v48, v46);
  v13 -= v46;
  if ( v46 + v25 == DataOffsetDelta )
    v24 = v24->Next;
  v50 = Mdl;
  CurrentMdl->Next = Mdl;
  v51 = v64;
  v64->DataLength += v46;
  if ( v13 != 0 )
    goto LABEL_93;
LABEL_26:
  v30 = (void *)*((unsigned int *)a2 + 11);
  if ( (_DWORD)v30 != 0 )
  {
    v10->NetBufferListInfo[2] = v30;
  }
  else
  {
    v31 = (void *)*((unsigned int *)a2 + 10);
    if ( (_DWORD)v31 != 0 )
      v10->NetBufferListInfo[0] = v31;
  }
  v32 = (void *)*((unsigned int *)a2 + 12);
  if ( (_DWORD)v32 != 0 )
    v10->NetBufferListInfo[1] = v32;
  v33 = (void *)*((unsigned int *)a2 + 13);
  if ( (_DWORD)v33 != 0 )
    v10->NetBufferListInfo[11] = v33;
  v34 = (void *)*((unsigned int *)a2 + 14);
  if ( (_DWORD)v34 != 0 )
    v10->NetBufferListInfo[12] = v34;
  v35 = (void *)*((unsigned int *)a2 + 15);
  if ( (_DWORD)v35 != 0 )
    v10->NetBufferListInfo[4] = v35;
  if ( a2[9] != nullptr )
    v10->NetBufferListInfo[20] = (void *)*((unsigned int *)a2 + 18);
  v36 = (void *)*((unsigned int *)a2 + 21);
  if ( (_DWORD)v36 != 0 )
    v10->NetBufferListInfo[9] = v36;
  v37 = (void *)*((unsigned int *)a2 + 20);
  if ( (_DWORD)v37 != 0 )
    v10->NetBufferListInfo[8] = v37;
  v38 = a2[11];
  if ( v38 != nullptr )
    v10->NetBufferListInfo[17] = v38;
  v39 = (void *)*((unsigned int *)a2 + 24);
  if ( (_DWORD)v39 != 0 )
    v10->NetBufferListInfo[6] = v39;
  fixed = VmsVmNicPvtFixTcpHeaderOffsets(v10, v21, v22, DataBuffer);
  if ( fixed < 0 )
    goto LABEL_95;
  VmsVmNicSanitizeNblOffloadInfo(v66, v10);
  if ( VmsVmNicDropOversizedSends != 0 && (unsigned int)VmsNblHelperGetMaxSegmentSize(v10) > *(_DWORD *)(v66 + 3356) )
  {
    fixed = -1073741585;
    goto LABEL_95;
  }
  v41 = -1;
  WORD1(v10->NetBufferListInfo[14]) = *(_WORD *)(a1 + 760);
  v42 = (int)v10->NetBufferListInfo[8];
  if ( v42 != 0 )
    v41 = v42 & 0xF;
  if ( ((*(_DWORD *)(v66 + 1872) - 1) & 0xFFFFFFFD) != 0 )
    __fastfail(0xC0000024);
  v43 = 0;
  if ( *(_QWORD *)(v66 + 6320) == 0 || (v43 = v66 + 5696, v66 == -5696) )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      -3,
      19,
      216,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (*(_BYTE *)(v43 + 640) & 1) != 0 )
  {
    if ( (*(_DWORD *)(v43 + 40) & 0x10) != 0 )
    {
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v66 + 56), &LockState, 0);
      v52 = *(_QWORD *)(v43 + 624);
      v53 = 0;
      if ( v52 != 0 )
      {
        if ( v41 == -1 )
          v53 = v43 + 400;
        else
          v53 = v52 + 224LL * v41;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v53 + 72));
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
      v56 = *(_QWORD *)(v43 + 624);
      if ( v56 != 0 )
      {
        if ( v41 == -1 )
          v9 = v43 + 400;
        else
          v9 = v56 + 224LL * v41;
      }
      LOBYTE(v55) = 1;
      if ( (unsigned int)VmsVmNicPvtChannelGetOpenChannelProcIndex(a1, *(unsigned __int16 *)(v9 + 42), v55) != CurrentProcessorNumber )
        _InterlockedIncrement64((volatile signed __int64 *)(v9 + 104));
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v66 + 56), &LockState);
    }
  }
  else
  {
    v44 = v43 + 248;
    if ( *(_QWORD *)(v43 + 624) == 0 )
      v44 = 72;
    _InterlockedIncrement64((volatile signed __int64 *)v44);
  }
  *v69 = v10;
  return (unsigned int)fixed;
}

// ==================== 0x14001d618: VmsMpCommonPvtQueryRequestNdis6 ====================
__int64 __fastcall VmsMpCommonPvtQueryRequestNdis6(
        _VMS_OBJ_NIC *a1,
        struct _VMS_MINIPORT_COMMON *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        gsl::details *a6,
        unsigned int *a7)
{
  unsigned int v9; // edi
  gsl::details *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r11
  unsigned int v13; // r14d
  unsigned __int64 v14; // r15
  int v15; // esi
  wchar_t *FriendlyNameBuffer; // r10
  unsigned int v17; // r12d
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // edx
  __int64 v21; // rax
  __int128 *v22; // rax
  unsigned int v23; // eax
  void *v24; // r9
  _VMS_NIC_CONNECT_STATE ConnectState; // eax
  unsigned __int16 v26; // ax
  _VMS_NIC_CONNECT_STATE v27; // edx
  _QWORD *v28; // rax
  __int64 v29; // r10
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  __int128 v33; // xmm1
  int v34; // eax
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  unsigned int v37; // ecx
  __int128 v38; // xmm1
  int v39; // eax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int64 v42; // rax
  char v43; // r10
  int v45; // [rsp+20h] [rbp-E0h]
  char v46; // [rsp+48h] [rbp-B8h]
  char v47; // [rsp+70h] [rbp-90h]
  unsigned int v48; // [rsp+7Ch] [rbp-84h] BYREF
  void *v49[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *v51; // [rsp+98h] [rbp-68h]
  void *v52; // [rsp+A0h] [rbp-60h]
  unsigned int *v53; // [rsp+A8h] [rbp-58h]
  struct _VMS_MINIPORT_COMMON *v54; // [rsp+B0h] [rbp-50h]
  gsl::details *v55; // [rsp+B8h] [rbp-48h]
  __int128 v56; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+D0h] [rbp-30h]
  _DWORD v58[56]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v59; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v60; // [rsp+1D0h] [rbp+D0h]
  int v61; // [rsp+1D8h] [rbp+D8h]
  __int128 v62; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v63; // [rsp+1F0h] [rbp+F0h]
  __int64 v64; // [rsp+200h] [rbp+100h]
  __int128 v65; // [rsp+208h] [rbp+108h] BYREF
  __int128 v66; // [rsp+218h] [rbp+118h]
  __int64 v67; // [rsp+228h] [rbp+128h]
  __int128 v68; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v69[20]; // [rsp+240h] [rbp+140h] BYREF

  v55 = a6;
  v53 = a7;
  v9 = 0;
  v54 = a2;
  v64 = 0;
  v52 = a4;
  v47 = 1;
  v62 = 0;
  v63 = 0;
  memset(v69, 0, 0x98u);
  v60 = 0;
  v61 = 0;
  v68 = 0;
  v59 = 0;
  memset(v58, 0, 0xDCu);
  v10 = a6;
  LODWORD(v11) = 2;
  LOBYTE(v12) = 0;
  v57 = 0;
  v67 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v13 = 0;
  LockState.Flags = 0;
  v14 = 0;
  v51 = nullptr;
  v49[0] = nullptr;
  v15 = 0;
  v48 = 0;
  FriendlyNameBuffer = nullptr;
  *(_DWORD *)a6 = 0;
  v17 = 0;
  LODWORD(v18) = -1073741637;
  v56 = 0;
  v65 = 0;
  v66 = 0;
  if ( a3 > 0x2021D )
  {
    switch ( a3 )
    {
      case 0x2021Fu:
        v49[0] = (void *)4;
        v49[1] = &a1->Reserved6[164];
        if ( a1 != (_VMS_OBJ_NIC *)-4032LL )
          goto LABEL_18;
        goto LABEL_101;
      case 0x101010Au:
        *(_QWORD *)&v59 = 0x1001C01A8LL;
        *((_QWORD *)&v59 + 1) = 0xE00000002LL;
        v60 = 0x200000001LL;
        v61 = 14;
        v22 = &v59;
        v49[0] = (void *)28;
        goto LABEL_17;
      case 0xFC01020B:
        v37 = *(_DWORD *)&a1->Reserved4[308];
        v38 = *(_OWORD *)&a1->Reserved4[328];
        v39 = *(_DWORD *)&a1->Reserved4[368];
        *(_OWORD *)&v58[1] = *(_OWORD *)&a1->Reserved4[312];
        v58[0] = v37;
        v40 = *(_OWORD *)&a1->Reserved4[344];
        v10 = (gsl::details *)(v37 >> 8);
        v58[26] = v39;
        *(_OWORD *)&v58[20] = v40;
        *(_OWORD *)&v58[5] = v38;
        *(_QWORD *)&v58[24] = *(_QWORD *)&a1->Reserved4[360];
        if ( (unsigned __int8)v10 >= 2u )
        {
          v41 = *(_OWORD *)&a1->Reserved6[140];
          *(_OWORD *)&v58[28] = *(_OWORD *)&a1->Reserved6[124];
          *(_OWORD *)&v58[32] = v41;
        }
        if ( (unsigned __int8)v10 >= 3u )
        {
          VmsOmObjectLockShared(a1, &LockState, 0);
          if ( LODWORD(a1->ParentSwitch) == 1 )
            LOBYTE(v15) = *(_BYTE *)(*(_QWORD *)&a1->VmFriendlyNameBuffer[20] + 6364LL);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)a1->ObjectHeader.Reserved2, &LockState);
          v10 = (gsl::details *)&a1->Reserved6[86];
          if ( a1->ConnectState == (VmsNicConnectStateDisconnected|VmsNicConnectStateConnected) )
          {
            LOBYTE(v12) = 0;
            LOWORD(v58[36]) = *(_WORD *)v10;
            if ( VmsIsRscOverVmBusEnabled != 0
              || (v42 = *(_QWORD *)&a1->Reserved4[160],
                  v18 = (unsigned __int64)*(unsigned int *)(v42 + 564) >> 10,
                  (*(_DWORD *)(v42 + 564) & 0x400LL) != 0) )
            {
              LOBYTE(v11) = v15;
              VmsOmNicGetRuntimeRscSettings(v10, v11, &v58[36]);
              if ( LOBYTE(v58[36]) == (_BYTE)v12 || (LOBYTE(v58[36]) = 1, v43 == 0) )
                LOBYTE(v58[36]) = v12;
              if ( BYTE1(v58[36]) == (_BYTE)v12 || v43 == 0 )
                BYTE1(v58[36]) = v12;
              else
                BYTE1(v58[36]) = 1;
            }
          }
          else
          {
            LOBYTE(v11) = v15;
            VmsOmNicGetRuntimeRscSettings(v10, v11, &v58[36]);
            LOBYTE(v12) = 0;
          }
          FriendlyNameBuffer = v51;
        }
        break;
      case 0xFC01020D:
        v32 = *(_DWORD *)&a1->Reserved4[212];
        v33 = *(_OWORD *)&a1->Reserved4[232];
        v34 = *(_DWORD *)&a1->Reserved4[272];
        *(_OWORD *)&v58[1] = *(_OWORD *)&a1->Reserved4[216];
        v58[0] = v32;
        v35 = *(_OWORD *)&a1->Reserved4[248];
        v10 = (gsl::details *)(v32 >> 8);
        v58[26] = v34;
        *(_OWORD *)&v58[20] = v35;
        *(_OWORD *)&v58[5] = v33;
        *(_QWORD *)&v58[24] = *(_QWORD *)&a1->Reserved4[264];
        if ( (unsigned __int8)v10 >= 2u )
        {
          v36 = *(_OWORD *)&a1->Reserved6[108];
          *(_OWORD *)&v58[28] = *(_OWORD *)&a1->Reserved6[92];
          *(_OWORD *)&v58[32] = v36;
        }
        if ( (unsigned __int8)v10 >= 3u )
          LOWORD(v58[36]) = *(_WORD *)&a1->Reserved6[84];
        break;
      case 0xFC040202:
        v20 = a5;
        v17 = a5;
        v47 = 0;
        if ( a1->ConnectState == VmsNicConnectStateConnected )
        {
          v45 = (int)v53;
          v31 = VmsNdkHandleOidRequest(a1, 4228121090LL, v52, a5);
          FriendlyNameBuffer = v51;
          v9 = v31;
          v20 = a5;
          LOBYTE(v12) = 0;
        }
        else
        {
          v9 = 0xC00000BB;
        }
        goto LABEL_23;
      case 0xFC040203:
      case 0xFC040204:
        if ( a1->ConnectState != VmsNicConnectStateConnected )
        {
          v9 = 0xC00000BB;
LABEL_62:
          v47 = 0;
          if ( v15 == 1 )
          {
LABEL_19:
            if ( v17 != 0 || FriendlyNameBuffer != nullptr )
            {
              LOBYTE(v11) = 2;
              WPP_RECORDER_SF_(VmsIfrLog, v11, 20, 24, (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids);
              v9 = 0xC000000D;
              goto LABEL_99;
            }
            FriendlyNameBuffer = (wchar_t *)v14;
            v17 = v13;
          }
LABEL_22:
          v20 = a5;
LABEL_23:
          LODWORD(v10) = v9;
          if ( v9 == 0 )
          {
            v10 = v55;
            goto LABEL_25;
          }
          if ( (v9 & 0x80000000) == 0 || v9 == -1073741637 )
            return v9;
          if ( v9 == -1073676266 )
          {
LABEL_97:
            v46 = v20;
            LOBYTE(v20) = 3;
            WPP_RECORDER_SF_qqDqDd((_DWORD)v10, v20, v18, 25, v45, (char)a1, (char)v54, a3, (char)v52, v46, 22);
            return v9;
          }
LABEL_99:
          WPP_RECORDER_SF_qqDqDDqDd(
            VmsIfrLog,
            v20,
            v18,
            26,
            v45,
            (char)a1,
            (char)v54,
            a3,
            (char)v52,
            a5,
            v15,
            v14,
            v13,
            v9);
          return v9;
        }
        v45 = (int)v53;
        v30 = VmsNdkHandleOidRequest(a1, a3, v52, a5);
        LOBYTE(v12) = 0;
        v49[0] = (void *)a5;
        v49[1] = v52;
        v9 = v30;
        if ( v52 != nullptr || a5 == 0 )
        {
          v15 = 1;
          FriendlyNameBuffer = v51;
          v13 = (unsigned int)v49[0];
          v14 = _mm_srli_si128(*(__m128i *)v49, 8).m128i_u64[0];
          goto LABEL_62;
        }
LABEL_101:
        gsl::details::terminate(v10);
        JUMPOUT(0x14001DF4ALL);
      default:
        return (unsigned int)-1073741637;
    }
    if ( HIWORD(v58[0]) <= 0xDCuLL )
    {
      v49[0] = (void *)HIWORD(v58[0]);
      v22 = (__int128 *)v58;
      goto LABEL_17;
    }
    goto LABEL_101;
  }
  switch ( a3 )
  {
    case 0x10101u:
      v23 = VmsMcpQuerySupportedOidList(a1, v54, v49, &v48);
      FriendlyNameBuffer = (wchar_t *)v49[0];
      goto LABEL_30;
    case 0x10203u:
      ConnectState = a1->ConnectState;
      if ( ConnectState == (VmsNicConnectStateDisconnected|VmsNicConnectStateConnected) )
      {
        v57 = 128;
        v26 = 18;
        *(_QWORD *)&v56 = 0x30100120288LL;
        *((_QWORD *)&v56 + 1) = 0x4000000001LL;
      }
      else if ( ConnectState == VmsNicConnectStateConnected )
      {
        v57 = 128;
        v26 = 18;
        *(_QWORD *)&v56 = 0x30100120288LL;
        *((_QWORD *)&v56 + 1) = 0x1000000001LL;
      }
      else
      {
        v26 = WORD1(v56);
      }
      v49[0] = (void *)v26;
      v22 = &v56;
      goto LABEL_17;
    case 0x10206u:
      v49[0] = (void *)16;
      *(_QWORD *)&v68 = 10000000000LL;
      *((_QWORD *)&v68 + 1) = 10000000000LL;
      v22 = &v68;
      goto LABEL_17;
    case 0x10207u:
      LODWORD(v62) = 2621824;
      DWORD1(v62) = VmsOmNicGetMediaConnectState(a1, 2, 3221225659LL, 40);
      *(_QWORD *)&v63 = 10000000000LL;
      *((_QWORD *)&v63 + 1) = 10000000000LL;
      v22 = &v62;
      DWORD2(v62) = v12;
      v64 = v12;
      v49[0] = v24;
LABEL_17:
      v49[1] = v22;
LABEL_18:
      LOBYTE(v15) = 1;
      v13 = (unsigned int)v49[0];
      v14 = _mm_srli_si128(*(__m128i *)v49, 8).m128i_u64[0];
      goto LABEL_19;
    case 0x10300u:
      v47 = 0;
      v23 = VmsMpCommonPvtHandleIsolationConfig(a1, v52, a5, &v48);
      FriendlyNameBuffer = v51;
LABEL_30:
      v17 = v48;
      v9 = v23;
      LOBYTE(v12) = 0;
      goto LABEL_22;
    case 0x20106u:
      LODWORD(v18) = 152;
      v69[0] = 0x3CF00980180LL;
      LODWORD(v11) = 0;
      if ( VmsMaximumProcCount != 0 )
      {
        do
        {
          v21 = (unsigned int)v11;
          LODWORD(v11) = v11 + 1;
          v69[4] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 324];
          v69[5] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 308];
          v69[6] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 292];
          v69[3] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 276];
          v69[8] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 332];
          v69[9] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 316];
          v69[10] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 300];
          v69[7] += *(_QWORD *)&a1[1].Reserved6[640 * v21 + 284];
        }
        while ( (unsigned int)v11 < VmsMaximumProcCount );
        FriendlyNameBuffer = (wchar_t *)v49[0];
        v17 = v48;
      }
      v49[0] = (void *)152;
      v22 = (__int128 *)v69;
      goto LABEL_17;
    case 0x20216u:
      v19 = *(_QWORD *)&a1->Reserved4[160];
      v20 = a5;
      if ( v19 != 0 && *(_BYTE *)(v19 + 928) != 0 )
      {
        FriendlyNameBuffer = a1->NicHeader.FriendlyNameBuffer;
        v17 = 512;
      }
LABEL_25:
      if ( v17 > v20 )
      {
        v9 = 0xC0010016;
        *v53 = v17;
        goto LABEL_97;
      }
      *(_DWORD *)v10 = v17;
      if ( v17 != 0 && v47 != (_BYTE)v12 )
        memmove(v52, FriendlyNameBuffer, v17);
      return v9;
    case 0x2021Du:
      v27 = a1->ConnectState;
      LODWORD(v65) = 2621824;
      LODWORD(v11) = v27 - 1;
      if ( (_DWORD)v11 != 0 )
      {
        if ( (_DWORD)v11 != 2 )
        {
          v9 = 0xC00000BB;
LABEL_48:
          v49[0] = (void *)40;
          v22 = &v65;
          goto LABEL_17;
        }
        if ( VmsIsRscOverVmBusEnabled == 0 )
          goto LABEL_48;
      }
      LODWORD(v11) = VmsMaximumProcCount;
      if ( VmsMaximumProcCount != 0 )
      {
        v12 = (unsigned int)VmsMaximumProcCount;
        v11 = *((_QWORD *)&v66 + 1);
        v28 = (_QWORD *)(*(_QWORD *)&a1[1].Reserved4[576] + 16LL);
        v18 = v66;
        v29 = *((_QWORD *)&v65 + 1);
        do
        {
          v29 += *(v28 - 1);
          *((_QWORD *)&v65 + 1) = v29;
          v18 += *v28;
          *(_QWORD *)&v66 = v18;
          v11 += v28[1];
          v28 += 16;
          *((_QWORD *)&v66 + 1) = v11;
          --v12;
        }
        while ( v12 != 0 );
        FriendlyNameBuffer = v51;
      }
      goto LABEL_48;
    default:
      return (unsigned int)-1073741637;
  }
}

// ==================== 0x14001e890: VmsMpCommonPvtSetRequestNdis6 ====================
__int64 __fastcall VmsMpCommonPvtSetRequestNdis6(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5,
        gsl::details *a6)
{
  unsigned int v6; // edi
  unsigned int v9; // ecx
  char v10; // bl
  char v11; // si
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  _QWORD v18[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  v9 = (unsigned int)a6;
  v10 = (char)a3;
  v11 = a2;
  switch ( (_DWORD)a2 )
  {
    case 0x10204:
      v16 = *(_DWORD *)(a1 + 1872);
      if ( v16 == 3 || v16 == 1 )
      {
        v18[0] = a4;
        v18[1] = a3;
        if ( a3 == nullptr && a4 != 0 )
          goto LABEL_42;
        v13 = VmsMcNicHandleRssParametersChange(a1, v18);
LABEL_44:
        v6 = v13;
      }
      *a5 = a4;
      goto LABEL_46;
    case 0x10208:
      LODWORD(a2) = 32;
      *(_DWORD *)a6 = 32;
      if ( a4 >= 0x20 )
      {
        *a5 = 32;
        return v6;
      }
      v6 = 0xC0010014;
      goto LABEL_48;
    case 0x101010A:
      if ( a3 == nullptr )
      {
        if ( a4 != 0 )
          goto LABEL_42;
      }
      else if ( a4 >= 0x1CuLL )
      {
        *(_DWORD *)a6 = 28;
        *a5 = 28;
        v14 = *a3;
        if ( (_BYTE)v14 == 0xA8 && a3[1] != 0 && *((_WORD *)a3 + 1) >= 0x1Cu )
        {
          if ( *((_DWORD *)a3 + 4) != 1 || (v15 = *((_DWORD *)a3 + 5)) == 2 && *((_DWORD *)a3 + 6) == 14 )
          {
            if ( *((_DWORD *)a3 + 1) == 1 && (*((_DWORD *)a3 + 2) != 2 || *((_DWORD *)a3 + 3) != 14) )
            {
              v6 = 0xC00000BB;
              WPP_RECORDER_SF_DDDd(
                VmsIfrLog,
                v14,
                28,
                71,
                (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
                *((_DWORD *)a3 + 5),
                *((_DWORD *)a3 + 6),
                v11,
                187);
            }
          }
          else
          {
            v6 = 0xC00000BB;
            WPP_RECORDER_SF_DDDd(
              VmsIfrLog,
              v14,
              28,
              70,
              (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
              v15,
              *((_DWORD *)a3 + 6),
              v11,
              187);
          }
          return v6;
        }
        v6 = 0xC000000D;
        WPP_RECORDER_SF_DDDDd(
          VmsIfrLog,
          v14,
          -1073741811,
          69,
          (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
          v14,
          a3[1],
          *((_WORD *)a3 + 1),
          v11,
          13);
LABEL_48:
        WPP_RECORDER_SF_qDqDd(
          v9,
          a2,
          (_DWORD)a3,
          72,
          (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
          a1,
          v11,
          v10,
          a4,
          v6);
        return v6;
      }
      *(_DWORD *)a6 = 28;
      v6 = 0xC0010014;
      WPP_RECORDER_SF_DDDd(
        VmsIfrLog,
        16843018,
        28,
        68,
        (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
        a4,
        28,
        10,
        20);
      goto LABEL_48;
    case 0xFA010203:
      v13 = VmsVmNicHandleLbfoMacAddressChange(a1, a3, a4);
      goto LABEL_44;
    case 0xFC01020C:
      v18[0] = a4;
      v18[1] = a3;
      if ( a3 == nullptr && a4 != 0 )
      {
LABEL_42:
        gsl::details::terminate(a6);
        __debugbreak();
      }
      v12 = VmsMpCommonPvtSetTcpOffloadParameters(a1, v18, a5, a6);
LABEL_17:
      v6 = v12;
LABEL_46:
      v9 = 0x80000000;
      if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741637 )
        goto LABEL_48;
      return v6;
    case 0xFC030202:
    case 0xFC030203:
    case 0xFC030205:
      v13 = VmsPtIpsecOffloadDirectOidProcessing(a1, a2, a3, a4);
      goto LABEL_44;
    case 0xFC040201:
      if ( *(_DWORD *)(a1 + 1872) != 1 )
        return v6;
      v12 = VmsNdkHandleOidRequest(a1, a2, a3, a4);
      goto LABEL_17;
    default:
      return (unsigned int)-1073741637;
  }
}

// ==================== 0x14001f080: VmsMpCommonPvtQueryRequestNdis5 ====================
__int64 __fastcall VmsMpCommonPvtQueryRequestNdis5(
        _VMS_OBJ_NIC *a1,
        struct _VMS_MINIPORT_COMMON *a2,
        int a3,
        void *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7)
{
  _VMS_OBJ_NIC *v8; // rdi
  unsigned int v9; // ebx
  __m128i v10; // xmm0
  __m128i *v11; // rcx
  unsigned int v12; // eax
  __int128 v13; // xmm0
  int v14; // eax
  unsigned int v16; // [rsp+60h] [rbp-91h] BYREF
  void *Src; // [rsp+68h] [rbp-89h] BYREF
  unsigned int *v18; // [rsp+70h] [rbp-81h]
  __m128i v19[7]; // [rsp+80h] [rbp-71h] BYREF

  v18 = a7;
  v8 = a1;
  Src = nullptr;
  v9 = 0;
  v16 = 0;
  *a6 = 0;
  if ( a3 == 65793 )
  {
    v14 = VmsMcpQuerySupportedOidList(a1, a2, &Src, &v16);
    v9 = v14;
    if ( v14 != 0 )
    {
      if ( v14 < 0 )
        goto LABEL_14;
      return v9;
    }
    a2 = (struct _VMS_MINIPORT_COMMON *)Src;
    v12 = v16;
  }
  else
  {
    if ( a3 != -67042815 )
    {
      v9 = 0xC00000BB;
LABEL_14:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qqDqDd((_DWORD)a1, (_DWORD)a2, a3, 23);
      return v9;
    }
    memset(v19, 0, 0x64u);
    v10 = *(__m128i *)&v8->Reserved4[372];
    v11 = (__m128i *)((char *)&v19[1].m128i_u64[1] + 4);
    a3 = 1;
    v19[1].m128i_i64[1] = 0x10000000ELL;
    v19[1].m128i_i32[1] |= 1u;
    v19[0].m128i_i64[0] = 0x1C00000001LL;
    v19[0].m128i_i32[3] = 28;
    v19[1].m128i_i32[0] = 2;
    v19[2].m128i_i64[0] = 24;
    v12 = 64;
    v19[2].m128i_i64[1] = 0x1000000024LL;
    v19[3] = v10;
    if ( *(_DWORD *)&v8->Reserved4[392] != 0 )
    {
      v13 = *(_OWORD *)&v8->Reserved4[388];
      v11 = &v19[4];
      v19[4].m128i_i64[0] = 0x1800000001LL;
      v12 = 100;
      *(__int128 *)((char *)&v19[5] + 4) = v13;
      v19[4].m128i_i64[1] = 0x2400000002LL;
      v19[5].m128i_i32[0] = 16;
    }
    v11->m128i_i32[3] = 0;
    a2 = (struct _VMS_MINIPORT_COMMON *)v19;
  }
  if ( v12 > a5 )
  {
    LODWORD(a1) = (_DWORD)v18;
    v9 = 0xC0010016;
    *v18 = v12;
    goto LABEL_14;
  }
  *a6 = v12;
  if ( v12 != 0 )
    memmove(a4, a2, v12);
  return v9;
}

// ==================== 0x140020d50: VmsExtPtSendNetBufferListsComplete ====================
__int64 __fastcall VmsExtPtSendNetBufferListsComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 288);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 184) = 1367;
        *(_QWORD *)(v5 + 176) = "VmsExtPtSendNetBufferListsComplete";
        *(_QWORD *)(v5 + 168) = retaddr;
      }
    }
  }
  return VmsExtPtSendNetBufferListsCompleteFinal(a1, a2, a3, retaddr);
}

// ==================== 0x140020db0: VmsExtPtSendNetBufferListsCompleteFinal ====================
unsigned __int64 __fastcall VmsExtPtSendNetBufferListsCompleteFinal(__int64 a1, __int64 *a2, char a3)
{
  const char *v3; // r10
  __int64 *v4; // rbx
  __int64 v5; // r12
  char v6; // r15
  int v7; // r14d
  const union _LARGE_INTEGER *v8; // rdx
  __int64 *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned __int16 v13; // bp
  int v14; // ebx
  __int64 NicHeaderAtIndex; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = "VmsExtPtSendNetBufferListsCompleteFinal";
  v4 = a2;
  v5 = a1;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v18 = a2[36];
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(v18 + 16);
      if ( v19 != 0 )
      {
        *(_QWORD *)(v19 + 176) = "VmsExtPtSendNetBufferListsCompleteFinal";
        *(_DWORD *)(v19 + 184) = 1247;
        *(_QWORD *)(v19 + 168) = retaddr;
      }
    }
  }
  if ( (a3 & 4) != 0 )
  {
    if ( VmsVerifierEnabled != 0 && (unsigned __int8)VmsNblHelperVerifySingleSourcePort(a2, retaddr) == 0 )
    {
      VmsTrcVerifierFailure(40972, v4, v20, v5);
      v3 = "VmsExtPtSendNetBufferListsCompleteFinal";
    }
    v6 = 1;
  }
  else
  {
    v6 = VmsNblHelperVerifySingleSourcePort(a2, retaddr);
  }
  v7 = 0;
  if ( v4 != nullptr )
  {
    v8 = &WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids;
    do
    {
      if ( v6 != 0 )
      {
        v9 = nullptr;
      }
      else
      {
        v9 = (__int64 *)*v4;
        if ( (VmsDiagnosticFlags & 1) != 0 && v9 != nullptr )
        {
          v21 = v9[36];
          if ( v21 != 0 )
          {
            v22 = *(_QWORD *)(v21 + 16);
            if ( v22 != 0 )
            {
              *(_QWORD *)(v22 + 176) = v3;
              *(_DWORD *)(v22 + 184) = 1297;
              *(_QWORD *)(v22 + 168) = retaddr;
            }
          }
        }
        *v4 = 0;
      }
      v10 = v4[36];
      if ( v10 != 0 )
        v11 = *(_QWORD *)(v10 + 16);
      else
        v11 = 0;
      v12 = *(_QWORD *)(v11 + 24);
      if ( v12 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (unsigned int)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
          19,
          24,
          (__int64)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v8 = &WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids;
      }
      v13 = (unsigned __int8)*((_WORD *)v4 + 150);
      if ( v13 > 0x3Fu )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (unsigned int)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
          19,
          25,
          (__int64)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *(_DWORD *)(v12 + 1872) != 2 && *(_BYTE *)(v12 + 4072) != 0 )
        *((_WORD *)v4 + 129) = *(_WORD *)(v12 + 4188);
      if ( *(_QWORD *)(v12 + 1984) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)v8,
          19,
          26,
          (__int64)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      LOBYTE(v8) = 1;
      v14 = VmsExtIoPacketRouted(v4, v8);
      v7 += v14;
      NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v12, v13);
      if ( NicHeaderAtIndex != 0 )
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                    + *(_QWORD *)(NicHeaderAtIndex + 24)
                                    + 8),
          -v14);
      v8 = &WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids;
      v4 = v9;
      v3 = "VmsExtPtSendNetBufferListsCompleteFinal";
    }
    while ( v9 != nullptr );
    v5 = a1;
  }
  v16 = (unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6;
  result = -v7;
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v5 + 6472) + v16), result);
  return result;
}

// ==================== 0x140021110: VmsExtFilterSendNetBufferListsComplete ====================
__int64 __fastcall VmsExtFilterSendNetBufferListsComplete(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 CurrentProcessorNumber; // r8
  __int64 result; // rax

  v3 = a2;
  LOBYTE(a2) = 1;
  v4 = VmsExtIoPacketRouted(v3, a2);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
  result = *(_QWORD *)(a1 + 6472);
  _InterlockedAdd64((volatile signed __int64 *)(result + (CurrentProcessorNumber << 6) + 16), -v4);
  return result;
}

// ==================== 0x140021d84: VmsPtNicImmediateSendNetBufferListsToNdis ====================
void __fastcall VmsPtNicImmediateSendNetBufferListsToNdis(
        _QWORD *a1,
        unsigned __int16 a2,
        struct _NET_BUFFER_LIST *a3,
        ULONG a4)
{
  __int64 v4; // rsi
  struct _NET_BUFFER_LIST *v6; // r14
  __int64 v7; // r13
  char v8; // r12
  char v9; // r15
  __int64 v10; // rdi
  char v11; // bp
  unsigned int v12; // edi
  _SLIST_HEADER *Alignment; // rax
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // r15
  __int64 NicHeaderAtIndex; // r12
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v19; // rsi
  ULONG v20; // eax
  __int64 v21; // rsi
  int v22; // eax
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  NDIS_HANDLE *v28; // rsi
  ULONG v29; // eax
  ULONG_PTR v30; // rbx
  ULONG v31; // eax
  int FirstAvailableNicIndex; // eax
  __int64 v33; // r8
  ULONG v34; // eax
  ULONG_PTR v35; // rbx
  ULONG v36; // eax
  ULONG v37; // eax
  ULONG_PTR v38; // rbx
  ULONG v39; // eax
  char *v40; // rcx
  char *v41; // rcx
  char *v42; // rcx
  unsigned __int16 v43[2]; // [rsp+30h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-44h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  char v46; // [rsp+80h] [rbp+8h]

  v4 = a2;
  v6 = a3;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v7 = 0;
  LockState.Flags = 0;
  v8 = 0;
  if ( (a4 & 1) != 0 || (v9 = 0, KeGetCurrentIrql() == 2) )
    v9 = 1;
  v46 = v9;
  if ( (VmsDiagnosticFlags & 1) != 0 && v6 != nullptr )
  {
    v24 = v6->NetBufferListInfo[18];
    if ( v24 != nullptr )
    {
      v25 = v24[2];
      if ( v25 != 0 )
      {
        *(_DWORD *)(v25 + 184) = 11572;
        *(_QWORD *)(v25 + 176) = "VmsPtNicImmediateSendNetBufferListsToNdis";
        *(_QWORD *)(v25 + 168) = retaddr;
      }
    }
  }
  v10 = *a1;
  if ( *(_DWORD *)(*a1 + 68LL) != 1 || *((_DWORD *)a1 + 24) != 1 || *((int *)a1 + 25) > 1 || *((_BYTE *)a1 + 104) == 1 )
  {
LABEL_26:
    v22 = -536862705;
LABEL_27:
    VmsPktReportDroppedPacketEx(*a1, (_DWORD)v6, 2, 0, -1073676271, v22);
    VmsPtNicFinalComplete(a1, v6, 0);
    return;
  }
  v11 = 0;
  if ( ((g_VmsSkuInfo & 1) == 0 || (g_VmsSkuInfo & 2) != 0) && v10 != 0 )
  {
    if ( *(_DWORD *)(v10 + 1872) != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        0,
        19,
        292,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v10 + 1872) != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v26 = *(_QWORD *)(v10 + 1888);
    if ( v26 != 0 )
      v11 = *(_BYTE *)(v26 + 8912);
    else
      v11 = *(_BYTE *)(v10 + 1896);
  }
  v43[0] = v4;
  if ( (_WORD)v4 != 0 )
  {
    v7 = a1[v4 + 236];
  }
  else
  {
    v23 = *a1;
    LOWORD(v4) = 0;
    v43[0] = 0;
    if ( v11 != 0 )
    {
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v23 + 56), &LockState, 0);
      FirstAvailableNicIndex = VmsPtPvtFindFirstAvailableNicIndex(*a1, v43);
      v4 = v43[0];
      if ( FirstAvailableNicIndex == 0 && v43[0] <= 0x3Fu )
      {
        v8 = 1;
        VmsNblUpdateDestinationForSet(v6, *a1, v33, v43[0]);
        v7 = a1[v4 + 236];
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56LL), &LockState);
      if ( v8 == 0 )
      {
        v22 = -536862704;
        goto LABEL_27;
      }
    }
    else
    {
      v7 = v23 + 1232;
    }
  }
  if ( v7 == 0 )
  {
    v22 = -536862703;
    goto LABEL_27;
  }
  v12 = 0;
  Alignment = (_SLIST_HEADER *)v6;
  if ( v6 != nullptr )
  {
    do
    {
      Alignment = (_SLIST_HEADER *)Alignment->Alignment;
      ++v12;
    }
    while ( Alignment != nullptr );
  }
  if ( v11 == 0 )
  {
    v14 = a1[424];
    v15 = *(_QWORD *)(v14 + 8);
    v16 = *(_QWORD *)(v15 + 3312);
    if ( *(_BYTE *)(v16 + 104) != 1 )
    {
      NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v14 + 8), *(unsigned __int16 *)(v14 + 16));
      if ( NicHeaderAtIndex != 0 )
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                    + *(_QWORD *)(NicHeaderAtIndex + 24)
                                    + 24),
          (int)v12);
      if ( *(_BYTE *)(v16 + 104) != 1 )
      {
        if ( v46 != 0 )
        {
          CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
          v19 = CurrentProcessorNumber;
          if ( CurrentProcessorNumber == -1
            || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0
            || (v41 = (char *)VmsPlanCpuTable + 5440 * v19) == nullptr )
          {
            v20 = KeGetCurrentProcessorNumberEx(nullptr);
            KeBugCheckEx(0x121u, v19, v20, 0, 0);
          }
          NetDispatchProfilerLeave(v41 + 1152);
        }
        NdisSendNetBufferLists((NDIS_HANDLE)a1[14], v6, *(_DWORD *)(v7 + 12), a4);
        if ( v46 != 0 )
        {
          v34 = KeGetCurrentProcessorNumberEx(nullptr);
          v35 = v34;
          if ( v34 == -1
            || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v34) == 0
            || (v40 = (char *)VmsPlanCpuTable + 5440 * v35) == nullptr )
          {
            v36 = KeGetCurrentProcessorNumberEx(nullptr);
            KeBugCheckEx(0x121u, v35, v36, 0, 0);
          }
LABEL_61:
          NetDispatchProfilerEnter(v40 + 1152, 1);
          return;
        }
        return;
      }
      v21 = VmsPtGetNicHeaderAtIndex(v15, *(unsigned __int16 *)(v14 + 16));
      if ( v21 != 0 )
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                    + *(_QWORD *)(v21 + 24)
                                    + 24),
          -v12);
    }
    goto LABEL_26;
  }
  v27 = a1[(unsigned __int16)v4 + 236];
  if ( v27 == 0
    || (v28 = *(NDIS_HANDLE **)(v27 + 632)) == nullptr
    || *(_DWORD *)(v7 + 16) != 2
    || (LOBYTE(a3) = 1, (unsigned __int8)VmsPtPvtAcquireOutgoingRefCount(v28, v12, a3) == 0) )
  {
    v22 = -536862702;
    goto LABEL_27;
  }
  if ( v9 != 0 )
  {
    v29 = KeGetCurrentProcessorNumberEx(nullptr);
    v30 = v29;
    if ( v29 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v29) == 0
      || (v42 = (char *)VmsPlanCpuTable + 5440 * v30) == nullptr )
    {
      v31 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v30, v31, 0, 0);
    }
    NetDispatchProfilerLeave(v42 + 1152);
  }
  NdisSendNetBufferLists(*v28, v6, 0, a4);
  if ( v9 != 0 )
  {
    v37 = KeGetCurrentProcessorNumberEx(nullptr);
    v38 = v37;
    if ( v37 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v37) == 0
      || (v40 = (char *)VmsPlanCpuTable + 5440 * v38) == nullptr )
    {
      v39 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v38, v39, 0, 0);
    }
    goto LABEL_61;
  }
}

// ==================== 0x140023ea0: VmsExtMpSendNetBufferLists ====================
void __fastcall VmsExtMpSendNetBufferLists(__int64 a1, __int64 **a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r12
  __int64 *v5; // r9
  const char *v6; // r10
  __int64 v7; // r13
  __int64 **v8; // rbx
  char v9; // r15
  __int64 *v10; // rax
  __int64 *v11; // rsi
  __int64 v12; // rsi
  int v13; // r12d
  __int64 *v14; // r14
  __int64 *v15; // rdi
  __int64 *v16; // rdi
  const union _LARGE_INTEGER *v17; // r8
  unsigned int v18; // r12d
  __int64 v19; // rbx
  int v20; // edi
  char v21; // r14
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r11
  __int64 v25; // r8
  _QWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rax
  unsigned int v31; // ebx
  _QWORD *v32; // rdi
  int v33; // r8d
  int v34; // r10d
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  char v43; // r14
  __int64 v44; // rax
  __int64 v45; // r15
  int v46; // edx
  _QWORD *i; // rdi
  _QWORD *v48; // rdi
  __int64 v49; // rax
  __int64 v50; // r8
  _QWORD *v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-50h] BYREF
  int v58; // [rsp+34h] [rbp-4Ch]
  unsigned int v59; // [rsp+38h] [rbp-48h]
  __int64 v60; // [rsp+40h] [rbp-40h] BYREF
  __int64 v61; // [rsp+48h] [rbp-38h] BYREF
  __int64 v62; // [rsp+50h] [rbp-30h] BYREF
  __int64 v63; // [rsp+58h] [rbp-28h] BYREF
  _QWORD *v64; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v65; // [rsp+68h] [rbp-18h]
  __int64 *v66; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v67; // [rsp+78h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  char v70; // [rsp+C8h] [rbp+48h]
  unsigned int v71; // [rsp+D8h] [rbp+58h] BYREF

  v71 = a4;
  v4 = a4;
  v5 = nullptr;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v6 = "VmsExtMpSendNetBufferLists";
  v7 = a1;
  v8 = a2;
  v61 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v29 = a2[36];
    if ( v29 != nullptr )
    {
      v30 = v29[2];
      if ( v30 != 0 )
      {
        *(_QWORD *)(v30 + 176) = "VmsExtMpSendNetBufferLists";
        *(_DWORD *)(v30 + 184) = 3720;
        *(_QWORD *)(v30 + 168) = retaddr;
      }
    }
  }
  v60 = 0;
  v62 = 0;
  v70 = v4 & 1;
  v67 = &v60;
  v66 = &v63;
  v65 = &v64;
  v63 = 0;
  v64 = nullptr;
  LOBYTE(v58) = 0;
  if ( (v4 & 0x20) != 0 )
  {
    if ( VmsVerifierEnabled != 0 && VmsNblHelperVerifySingleSourcePort(a2) == 0 )
    {
      VmsTrcVerifierFailure(40972, v8, v4, v7);
      v5 = nullptr;
      v6 = "VmsExtMpSendNetBufferLists";
    }
    v9 = 1;
  }
  else
  {
    v9 = VmsNblHelperVerifySingleSourcePort(a2);
    if ( v9 != 0 )
      v71 = v4 | 0x20;
  }
  if ( *((_WORD *)v8 + 149) == (_WORD)v5 )
  {
    v12 = *(_QWORD *)(v7 + 6480);
  }
  else
  {
    v10 = v8[36];
    v11 = v5;
    if ( v10 != nullptr )
      v11 = (__int64 *)v10[2];
    v12 = v11[3];
  }
  if ( *(_DWORD *)(v12 + 1872) == 2 || *(_BYTE *)(v12 + 4072) == (_BYTE)v5 )
    LOWORD(v13) = *((_WORD *)v8 + 129);
  else
    v13 = *(_DWORD *)(v12 + 4188);
  v59 = (unsigned int)v5;
  do
  {
    v14 = *v8;
    if ( (VmsDiagnosticFlags & 1) != 0 && v14 != nullptr )
    {
      v35 = v14[36];
      if ( v35 != 0 )
      {
        v36 = *(_QWORD *)(v35 + 16);
        if ( v36 != 0 )
        {
          *(_QWORD *)(v36 + 176) = v6;
          *(_DWORD *)(v36 + 184) = 3801;
          *(_QWORD *)(v36 + 168) = retaddr;
        }
      }
    }
    *v8 = v5;
    v15 = v8[36];
    if ( v15 != nullptr )
      v16 = (__int64 *)v15[2];
    else
      v16 = v5;
    *((_DWORD *)v16 + 4) = *((unsigned __int16 *)v8 + 129);
    if ( v9 != 0 )
    {
      *((_WORD *)v8 + 129) = v13;
    }
    else if ( *((_WORD *)v8 + 149) != (_WORD)v5 && *(_DWORD *)(v12 + 1872) != 2 && *(_BYTE *)(v12 + 4072) != (_BYTE)v5 )
    {
      *((_WORD *)v8 + 129) = *(_WORD *)(v16[3] + 4188);
    }
    if ( (*(_DWORD *)v16 & 0x4B0) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (unsigned int)&NewIrql,
        19,
        103,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (__int64)&NewIrql);
      if ( (*(_DWORD *)v16 & 0x4B0) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    *(_DWORD *)v16 |= 0x80u;
    if ( (*(_DWORD *)v16 & 0x200) == 0 )
    {
      if ( (__int64 *)v16[1] != v8[15] )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (unsigned int)&NewIrql,
          19,
          104,
          (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
          (__int64)&NewIrql);
        if ( (__int64 *)v16[1] != v8[15] )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      *(_DWORD *)v16 |= 0x800u;
      if ( (*(_BYTE *)(v7 + 1232) & 8) != 0 )
        *((_DWORD *)v8 + 75) |= 0x100u;
    }
    v5 = nullptr;
    if ( (VmsDiagnosticFlags & 1) != 0 )
    {
      v37 = v8[36];
      if ( v37 != nullptr )
      {
        v38 = v37[2];
        if ( v38 != 0 )
        {
          *(_DWORD *)(v38 + 184) = 2264;
          *(_QWORD *)(v38 + 176) = "VmsNblHelperAppendNblsMoveLast";
          *(_QWORD *)(v38 + 168) = retaddr;
        }
      }
    }
    *v65 = v8;
    do
    {
      v65 = v8;
      v8 = (__int64 **)*v8;
    }
    while ( v8 != nullptr );
    ++v59;
    v6 = "VmsExtMpSendNetBufferLists";
    v7 = a1;
    v8 = (__int64 **)v14;
    v17 = &WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids;
  }
  while ( v14 != nullptr );
  LOBYTE(v17) = v70;
  VmsOmObjectLockShared(a1, &LockState, v17);
  v18 = v71;
  v19 = *(_BYTE *)(a1 + 1232) & 1;
  v20 = *(_DWORD *)(a1 + 8916);
  v21 = v58;
  if ( VmsRequiredExtensionNotPresentDrop != 0 && *(_DWORD *)(v12 + 1872) == 3 && *(_BYTE *)(a1 + 5195) != 1 )
    v21 = 1;
  if ( (_BYTE)v19 == 0 && v20 != 1 && v21 == 0 )
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(a1 + 6472)
                                + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                + 24),
      v59);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  v24 = 0;
  v25 = 1;
  if ( (_BYTE)v19 != 0 )
  {
    v31 = 0xE000001D;
  }
  else if ( v20 == 1 )
  {
    v31 = 0xE000001F;
  }
  else
  {
    if ( v21 == 0 )
    {
      v26 = v64;
      if ( (*(_BYTE *)(a1 + 1232) & 8) != 0 || v64 == nullptr )
      {
        if ( v9 != 0 )
        {
          if ( v64 != nullptr )
          {
            LOBYTE(v23) = 1;
            VmsIoExtForwardNetBufferLists(v12, (_DWORD)v64, v18, v23, (__int64)&v61, (__int64)&v62);
            v25 = 1;
            v27 = v61;
            if ( (VmsDiagnosticFlags & 1) != 0 && v61 != 0 )
            {
              v39 = *(_QWORD *)(v61 + 288);
              if ( v39 != 0 )
              {
                v40 = *(_QWORD *)(v39 + 16);
                if ( v40 != 0 )
                {
                  *(_QWORD *)(v40 + 176) = "VmsNblHelperAppendNblsMoveLast";
                  *(_DWORD *)(v40 + 184) = 2264;
                  *(_QWORD *)(v40 + 168) = retaddr;
                }
              }
            }
            v63 = v27;
            v28 = v62;
            if ( (VmsDiagnosticFlags & 1) != 0 && v62 != 0 )
            {
              v41 = *(_QWORD *)(v62 + 288);
              if ( v41 != 0 )
              {
                v42 = *(_QWORD *)(v41 + 16);
                if ( v42 != 0 )
                {
                  *(_QWORD *)(v42 + 176) = "VmsNblHelperAppendNblsMoveLast";
                  *(_DWORD *)(v42 + 184) = 2264;
                  *(_QWORD *)(v42 + 168) = retaddr;
                }
              }
            }
            v60 = v28;
          }
        }
        else if ( v64 != nullptr )
        {
          do
          {
            v51 = (_QWORD *)*v26;
            if ( (VmsDiagnosticFlags & 1) != 0 && v51 != nullptr )
            {
              v52 = v51[36];
              if ( v52 != 0 )
              {
                v53 = *(_QWORD *)(v52 + 16);
                if ( v53 != 0 )
                {
                  *(_QWORD *)(v53 + 176) = "VmsExtMpSendNetBufferLists";
                  *(_DWORD *)(v53 + 184) = 4099;
                  *(_QWORD *)(v53 + 168) = retaddr;
                }
              }
            }
            *v26 = v24;
            if ( (*((_DWORD *)v26 + 75) & 0x100) != 0 )
            {
              if ( *((_WORD *)v26 + 149) == (_WORD)v24 )
              {
                v54 = *(_QWORD *)(a1 + 6480);
              }
              else
              {
                v55 = v26[36];
                if ( v55 != 0 )
                  v56 = *(_QWORD *)(v55 + 16);
                else
                  v56 = v24;
                v54 = *(_QWORD *)(v56 + 24);
              }
              VmsIoExtForwardNetBufferLists(v54, (_DWORD)v26, v18, 0, (__int64)&v61, (__int64)&v62);
              VmsNblHelperAppendNblsMoveLast(&v66, v61);
              VmsNblHelperAppendNblsMoveLast(&v67, v62);
              v24 = 0;
            }
            else
            {
              VmsNblHelperAppendNblsMoveLast(&v66, v26);
            }
            v26 = v51;
            v25 = 1;
          }
          while ( v51 != nullptr );
        }
      }
      else
      {
        if ( (v18 & 0x10) != 0 || (unsigned __int8)VmsNblHelperIsDestinationGroup(v64, v22, 1) != 0 )
          v43 = 1;
        else
          v43 = v24;
        if ( *(_DWORD *)(a1 + 1432) != (_DWORD)v24 )
        {
          if ( v43 != 0 )
          {
            v44 = v26[36];
            v45 = v24;
            if ( v44 != 0 )
              v45 = *(_QWORD *)(v44 + 16);
            LOBYTE(v23) = v70;
            if ( (unsigned __int8)VmsRouterAddMonitorDestinations(v12, *(_QWORD *)(v12 + 1984), v45 + 40, v23) == 1 )
            {
              VmsNblHelperUpdateDestinationForwardingDetail(v26);
              if ( *v26 != 0 )
              {
                if ( *(_DWORD *)(v45 + 68) <= 1u )
                {
                  WPP_RECORDER_SF_s(
                    VmsIfrLog,
                    v46,
                    19,
                    105,
                    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
                    (__int64)&NewIrql);
                  if ( *(_DWORD *)(v45 + 68) <= 1u )
                    MicrosoftTelemetryAssertTriggeredNoArgsKM();
                }
                for ( i = (_QWORD *)*v26; i != nullptr; i = (_QWORD *)*i )
                  VmsNblHelperCopyNblDestinations(*(_QWORD *)(v12 + 1888), i, v45 + 40);
              }
              v43 = 0;
            }
          }
          else
          {
            v48 = v26;
            do
            {
              v49 = v48[36];
              v50 = v24;
              if ( v49 != 0 )
                v50 = *(_QWORD *)(v49 + 16);
              LOBYTE(v23) = v70;
              VmsRouterAddMonitorDestinations(v12, *(_QWORD *)(v12 + 1984), v50 + 40, v23);
              VmsNblHelperUpdateDestinationForwardingDetail(v48);
              v48 = (_QWORD *)*v48;
              v24 = 0;
            }
            while ( v48 != nullptr );
            v18 = v71;
          }
        }
        LOBYTE(v23) = v43;
        VmsExtMpIndicatePackets(a1, v26, v18, v23);
      }
      if ( v63 != 0 )
        VmsExtMpIndicatePackets(a1, v63, v18, 0);
      if ( v60 != 0 )
        VmsNblHelperRefCountDecrementMany(v60, 1, v25);
      return;
    }
    v31 = 0xE0000024;
  }
  v32 = v64;
  if ( v64 != nullptr )
  {
    VmsPktReportDroppedPacketEx(v12, (int)v64, 2, 1, v31, -536862716);
    VmsExtIoPacketRouted(v32, 0);
  }
  if ( v60 != 0 )
  {
    v71 = 0;
    VmsPktGetDropReason(v31, &v71);
    LOBYTE(v33) = 1;
    VmsPktReportDroppedNblChain(v12, v34, v33, v71, v31, -536862715);
    VmsExtIoPacketRouted(v60, 0);
  }
}

// ==================== 0x140024810: VmsExtFilterSendNetBufferLists ====================
__int64 VmsExtFilterSendNetBufferLists()
{
  return VmsExtFilterIngressFilterNetBufferLists();
}

// ==================== 0x140025fc0: VmsExtPtReceiveNetBufferLists ====================
void __fastcall VmsExtPtReceiveNetBufferLists(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int64 v5; // r12
  struct _NET_BUFFER_LIST *v6; // rbx
  unsigned int v8; // r15d
  char IsDestinationGroup; // r13
  int *v10; // rdi
  int v11; // r14d
  unsigned __int8 v12; // si
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  _SLIST_HEADER *v16; // rsi
  unsigned __int64 v17; // rdi
  int v18; // ecx
  _SLIST_HEADER *v19; // rax
  unsigned __int64 v20; // rdi
  __int64 v21; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rax
  _SLIST_HEADER *v24; // rdi
  unsigned int v25; // esi
  ULONG v26; // edi
  const KIRQL *v27; // r10
  const union _LARGE_INTEGER *v28; // r11
  struct _NET_BUFFER_LIST *v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rax
  __int64 v34; // rsi
  unsigned __int64 Alignment; // rax
  __int64 v36; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-34h] BYREF
  int v38; // [rsp+38h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int8 v40; // [rsp+70h] [rbp+8h]

  v5 = a4;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v6 = a2;
  LockState.Flags = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v22 = a2->NetBufferListInfo[18];
    if ( v22 != nullptr )
    {
      v23 = v22[2];
      if ( v23 != 0 )
      {
        *(_QWORD *)(v23 + 176) = "VmsExtPtReceiveNetBufferLists";
        *(_DWORD *)(v23 + 184) = 1426;
        *(_QWORD *)(v23 + 168) = retaddr;
      }
    }
  }
  v8 = a5;
  v38 = a5 & 0x4000;
  IsDestinationGroup = v38 != 0;
  LOBYTE(a3) = a5 & 1;
  v10 = nullptr;
  v40 = a5 & 1;
  VmsOmObjectLockShared(a1, &LockState, a3);
  v11 = *(_DWORD *)(a1 + 8916);
  v12 = *(_BYTE *)(a1 + 1232) & 1;
  if ( v12 == 0 && v11 != 1 )
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(a1 + 6472)
                                + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                + 56),
      v5);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v12 != 0 || v11 == 1 )
  {
    v24 = (_SLIST_HEADER *)v6;
    v25 = 2 * (v12 ^ 1) - 536870883;
    if ( v6 != nullptr )
    {
      do
      {
        Alignment = v24[18].Alignment;
        v36 = 0;
        if ( Alignment != 0 )
          v36 = *(_QWORD *)(Alignment + 16);
        VmsPktReportDroppedPacketEx(*(_QWORD *)(v36 + 24), (int)v24, 1, 1, v25, -536862670);
        v24 = (_SLIST_HEADER *)v24->Alignment;
      }
      while ( v24 != nullptr );
    }
    v26 = v40;
    if ( (a5 & 0x8000) != 0 )
    {
      v26 = v40 | 4;
      if ( VmsVerifierEnabled != 0 && VmsNblHelperVerifySingleSourcePort((__int64 **)v6) == 0 )
        VmsTrcVerifierFailure(40972, v6, a5, a1);
    }
    NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 4288), v6, v26);
  }
  else
  {
    v16 = (_SLIST_HEADER *)v6;
    if ( v6 != nullptr )
    {
      do
      {
        v17 = v16[18].Alignment;
        if ( v17 != 0 )
          v10 = *(int **)(v17 + 16);
        else
          v10 = nullptr;
        if ( (*v10 & 0x410) != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v13,
            19,
            27,
            (__int64)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
            (__int64)&NewIrql);
          if ( (*v10 & 0x410) != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v18 = *v10;
        *v10 |= 0x10u;
        if ( (v18 & 0x600) == 0 )
          *v10 = v18 | 0x410;
        v16 = (_SLIST_HEADER *)v16->Alignment;
      }
      while ( v16 != nullptr );
      v8 = a5;
      IsDestinationGroup = (a5 & 0x4000) != 0;
    }
    if ( (v8 & 0x8000) != 0 )
    {
      if ( VmsVerifierEnabled != 0 && VmsNblHelperVerifySingleSourcePort((__int64 **)v6) == 0 )
        VmsTrcVerifierFailure(40972, v6, v8, a1);
      goto LABEL_17;
    }
    if ( VmsNblHelperVerifySingleSourcePort((__int64 **)v6) != 0 )
    {
LABEL_17:
      v19 = (_SLIST_HEADER *)v6;
      if ( v6 != nullptr )
      {
        do
        {
          v20 = v19[18].Alignment;
          if ( v20 != 0 )
            v10 = *(int **)(v20 + 16);
          else
            v10 = nullptr;
          v19 = (_SLIST_HEADER *)v19->Alignment;
        }
        while ( v19 != nullptr );
      }
      v21 = *((_QWORD *)v10 + 3);
      if ( v21 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v13,
          19,
          28,
          (__int64)&WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( v38 == 0 )
        IsDestinationGroup = VmsNblHelperIsDestinationGroup(v6, v13, v14);
      if ( VmsVerifierEnabled != 0
        && IsDestinationGroup != 0
        && (unsigned __int8)VmsNblHelperIsDestinationGroup(v6, v13, v14) == 0 )
      {
        VmsTrcVerifierFailure(40973, v6, v8, a1);
      }
      LOBYTE(v15) = a5 & 1;
      LOBYTE(v14) = IsDestinationGroup;
      VmsRouterDeliverNetBufferLists(v21, (_DWORD)v6, v14, v15, 0);
      return;
    }
    if ( v6 != nullptr )
    {
      do
      {
        v29 = (struct _NET_BUFFER_LIST *)v6->Link.Alignment;
        if ( (VmsDiagnosticFlags & 1) != 0 && v29 != nullptr )
        {
          v30 = v29->NetBufferListInfo[18];
          if ( v30 != nullptr )
          {
            v31 = v30[2];
            if ( v31 != 0 )
            {
              *(_QWORD *)(v31 + 176) = "VmsExtPtReceiveNetBufferLists";
              *(_DWORD *)(v31 + 184) = 1640;
              *(_QWORD *)(v31 + 168) = retaddr;
            }
          }
        }
        v6->Link.Alignment = 0;
        v32 = v6->NetBufferListInfo[18];
        if ( v32 != nullptr )
          v33 = v32[2];
        else
          v33 = 0;
        v34 = *(_QWORD *)(v33 + 24);
        if ( v34 == 0 )
        {
          WPP_RECORDER_SF_s(VmsIfrLog, v13, 19, 29, (__int64)v28, (__int64)v27);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        LOBYTE(v15) = a5 & 1;
        LOBYTE(v14) = IsDestinationGroup;
        VmsRouterDeliverNetBufferLists(v34, (_DWORD)v6, v14, v15, 0);
        v27 = &NewIrql;
        v6 = v29;
        v28 = &WPP_a8e742a4f7473cd1b7780a49293601c5_Traceguids;
      }
      while ( v29 != nullptr );
    }
  }
}

// ==================== 0x14002b94c: VmsEtwTraceSwitchPolicyFailure ====================
__int64 __fastcall VmsEtwTraceSwitchPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int *v9; // r9
  const EVENT_DESCRIPTOR *v10; // r11
  const EVENT_DESCRIPTOR *v11; // rax
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  if ( (unsigned __int8)VmsTrcIsDebugStatus(*v9) != 0 && ((a6 - 2) & 0xFFFFFFFC) == 0 )
  {
    v11 = (const EVENT_DESCRIPTOR *)&VM_SWITCH_POLICY_FAILED_DEBUG;
    if ( a6 == 3 )
      v11 = v10;
    v10 = v11;
  }
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(v10, nullptr, nullptr, a4);
  return result;
}

// ==================== 0x14002d9a0: VmsExtFilterReceiveNetBufferLists ====================
__int64 __fastcall VmsExtFilterReceiveNetBufferLists(int a1, int a2, int a3, int a4, int a5)
{
  return VmsExtFilterEgressFilterNetBufferLists(a1, a2, a3, a4, a5);
}

// ==================== 0x140030678: ValidateNvsp1MessageSendRndisPacket ====================
unsigned __int64 __fastcall ValidateNvsp1MessageSendRndisPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // r9d

  if ( (unsigned __int64)(a5 - a6) < 4 )
    v8 = a6 | 0x2000000000000000LL;
  else
    v8 = a6 + 4;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v13 = EverParseErrorReasonOfResult(v8, 0xFFFFFFFFFFFFFFFLL, 0x2000000000000000LL);
    EverParseDefaultErrorHandler(
      (unsigned int)"_MAYBE_RM_CHANNEL_TYPE",
      (unsigned int)"AnyChannelType",
      v13,
      v8 >> 60,
      a2,
      a4,
      a6);
    v16 = EverParseErrorReasonOfResult(v8, v14, v15);
    EverParseDefaultErrorHandler(
      (unsigned int)"_NVSP_1_MESSAGE_SEND_RNDIS_PACKET",
      (unsigned int)"ChannelType",
      v16,
      v8 >> 60,
      a2,
      a4,
      a6);
    return v8;
  }
  if ( a5 - v8 < 4 )
    v9 = v8 | 0x2000000000000000LL;
  else
    v9 = v8 + 4;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL )
  {
    if ( a5 - v9 < 4 )
      v8 = v9 | 0x2000000000000000LL;
    else
      v8 = v9 + 4;
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
    {
      v11 = EverParseErrorReasonOfResult(v8, 0xFFFFFFFFFFFFFFFLL, 0x2000000000000000LL);
      EverParseDefaultErrorHandler(
        (unsigned int)"_NVSP_1_MESSAGE_SEND_RNDIS_PACKET",
        (unsigned int)"SendBufferSectionSize",
        v11,
        v12,
        a2,
        a4,
        v9);
    }
    return v8;
  }
  v17 = EverParseErrorReasonOfResult(v9, 0xFFFFFFFFFFFFFFFLL, 0x2000000000000000LL);
  EverParseDefaultErrorHandler(
    (unsigned int)"_NVSP_1_MESSAGE_SEND_RNDIS_PACKET",
    (unsigned int)"SendBufferSectionIndex",
    v17,
    v18,
    a2,
    a4,
    v8);
  return v9;
}

// ==================== 0x1400308e4: VmsVmNicPvtVersion1HandleRndisSendMessage ====================
_QWORD *__fastcall VmsVmNicPvtVersion1HandleRndisSendMessage(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r14
  __int64 ClientContext; // rax
  int v9; // edx
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rsi
  int v13; // edx
  __int64 v14; // r9
  unsigned int v15; // ecx
  int v16; // edx
  __int64 v17; // rbx
  bool v18; // zf
  bool v19; // al
  _QWORD *result; // rax
  bool v21; // cf
  int v22; // edx
  int v23; // ecx
  int v24; // r8d
  __int64 v25; // r8
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // r9d
  int v30; // eax
  __int64 v31; // r12
  int v32; // eax
  PVOID v33; // rbx
  PVOID v34; // r13
  unsigned int v35; // ebx
  int v36; // [rsp+20h] [rbp-C8h]
  int v37; // [rsp+30h] [rbp-B8h]
  char v38; // [rsp+50h] [rbp-98h]
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-94h] BYREF
  void *Src; // [rsp+58h] [rbp-90h]
  __int64 v41; // [rsp+60h] [rbp-88h]
  _DWORD v42[2]; // [rsp+68h] [rbp-80h] BYREF
  __m128i v43; // [rsp+70h] [rbp-78h]
  __m128i v44; // [rsp+80h] [rbp-68h]

  v41 = a4;
  v5 = a4;
  ClientContext = VmbChannelPacketGetClientContext(a4);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = ClientContext;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v38 = *(_BYTE *)(*(_QWORD *)(v11 + 680) + 1877LL);
  if ( a2[2] != -1 )
  {
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v11 + 680) + 56LL), &LockState, 0);
    if ( *(_DWORD *)(v11 + 548) != 0 )
    {
      if ( *(_QWORD *)(v11 + 296) != 0 )
      {
        v15 = a2[2];
        if ( v15 >= *(_DWORD *)(v11 + 304) )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v13,
            19,
            167,
            (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
            (__int64)&NewIrql);
          if ( a2[2] >= *(_DWORD *)(v11 + 304) )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v29 = 168;
          v37 = *(_DWORD *)(v11 + 304);
          v30 = a2[2];
        }
        else
        {
          if ( a2[3] <= *(_DWORD *)(v11 + 576) )
          {
            v16 = a2[2];
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(v11 + 1192) + 8LL * v15), 1, 0) == 0 )
            {
              LOBYTE(v14) = v38 == 0;
              v17 = *(_QWORD *)(*(_QWORD *)(v11 + 296) + 8LL * (unsigned int)a2[2]);
              *(_DWORD *)(v17 + 40) = a2[3];
              *(_QWORD *)v17 = a3;
              *(_DWORD *)(v12 + 64) = a2[2];
              *(_BYTE *)(v12 + 8) = 1;
              VmsVmNicShadowMessageIfNecessary(v11, v12, v17, v14);
              if ( v38 == 0 && *(_BYTE *)(v12 + 9) == 0 )
              {
                v31 = *(_QWORD *)(*(_QWORD *)(v11 + 328) + 8LL * (unsigned int)a2[2]);
                v32 = a2[3];
                *(_QWORD *)v31 = a3;
                *(_DWORD *)(v31 + 40) = v32;
                v33 = (*(_BYTE *)(v17 + 10) & 5) != 0
                    ? *(PVOID *)(v17 + 24)
                    : MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, nullptr, 0, 0x40000000u);
                v18 = (*(_BYTE *)(v31 + 10) & 5) == 0;
                Src = v33;
                v34 = v18
                    ? MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, nullptr, 0, 0x40000000u)
                    : *(PVOID *)(v31 + 24);
                if ( v33 != nullptr && v34 != nullptr )
                {
                  v35 = a2[3];
                  HviEnterKernelAperture();
                  memmove(v34, Src, v35);
                  HviLeaveKernelAperture();
                  *(_QWORD *)(v12 + 16) = v31;
                }
              }
              NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v11 + 680) + 56LL), &LockState);
              goto LABEL_9;
            }
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_d(
              VmsIfrNicLog,
              v16,
              20,
              171,
              (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
              a2[2]);
            v5 = v41;
            goto LABEL_16;
          }
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v13,
            19,
            169,
            (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
            (__int64)&NewIrql);
          if ( a2[3] > *(_DWORD *)(v11 + 576) )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v29 = 170;
          v37 = *(_DWORD *)(v11 + 576);
          v30 = a2[3];
        }
        LOBYTE(v28) = 2;
        WPP_RECORDER_SF_ld(
          VmsIfrNicLog,
          v28,
          20,
          v29,
          (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
          v30,
          v37);
      }
      else
      {
        WPP_RECORDER_SF_s(
          VmsIfrNicLog,
          v13,
          19,
          165,
          (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
          (__int64)&NewIrql);
        if ( *(_QWORD *)(v11 + 296) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        LOBYTE(v27) = 2;
        WPP_RECORDER_SF_(VmsIfrNicLog, v27, 20, 166, (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids);
      }
    }
    else
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_(VmsIfrNicLog, v13, 20, 164, (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids);
    }
LABEL_16:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v11 + 680) + 56LL), &LockState);
LABEL_17:
    WPP_RECORDER_SF_qqqq(v23, v22, v24, 172, v36, a1, (char)a2, a3, v5);
    v25 = *(unsigned int *)(v11 + 704);
    v42[0] = 108;
    v42[1] = 5;
    v43 = 0;
    v44 = 0;
    return (_QWORD *)VmbChannelPacketComplete(v5, v42, v25);
  }
  if ( a3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v9,
      19,
      161,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v26) = 2;
    WPP_RECORDER_SF_(VmsIfrNicLog, v26, 20, 162, (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids);
    goto LABEL_17;
  }
  LOBYTE(v10) = v38 == 0;
  *(_BYTE *)(ClientContext + 8) = 0;
  VmsVmNicShadowMessageIfNecessary(v11, ClientContext, a3, v10);
  ++*(_QWORD *)(v11 + 272);
LABEL_9:
  _InterlockedAdd((volatile signed __int32 *)(v11 + 244), 1u);
  v18 = *(_BYTE *)(v12 + 9) == 0;
  *(_QWORD *)v12 = v41;
  *(_QWORD *)(v12 + 24) = *(_QWORD *)(v12 + 16);
  *(_DWORD *)(v12 + 36) = a2[1];
  *(_QWORD *)(v12 + 48) = v12 + 72;
  *(_DWORD *)(v12 + 40) = *(_DWORD *)(v11 + 252);
  v19 = !v18 && *(_BYTE *)(v12 + 10) == 0;
  *(_BYTE *)(v12 + 32) = v19;
  *(_QWORD *)(v12 + 56) = 0;
  result = *(_QWORD **)(a1 + 48);
  *result = v12 + 24;
  v21 = ++*(_DWORD *)(a1 + 32) < 0x10u;
  *(_QWORD *)(a1 + 48) = v12 + 56;
  if ( !v21 )
    return (_QWORD *)VmsVmNicPvtKmclProcessingCompleteInternal(*(_QWORD *)a1);
  return result;
}

// ==================== 0x140033094: VmsPtPvtIssueOidToNdisEx ====================
__int64 __fastcall VmsPtPvtIssueOidToNdisEx(char a1, __int64 a2, void *a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v11; // rax
  int v12; // edx
  int v13; // r15d
  int v14; // r8d
  int v15; // r9d
  NDIS_STATUS v16; // eax
  unsigned int v17; // edi
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  const char *v21; // rcx
  __int64 v22; // rax
  int v24; // [rsp+20h] [rbp-30h]
  int v25; // [rsp+20h] [rbp-30h]
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF

  v26 = 0;
  a6 = 0;
  v11 = KeQueryInterruptTimePrecise(&a6);
  ExecMonitorOperationStarted(a4, 5, *(unsigned int *)(a4 + 32), v11);
  if ( *(_DWORD *)(a4 + 32) == 66160 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v12,
      19,
      100,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a4 + 32) == 66160 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsWppTraceInitializeContextForOid(&v26, 13, a4);
  v13 = a7;
  LODWORD(v26) = v26 | 0x1FC;
  VmsWppTraceApi(
    (unsigned int)&v26,
    a5,
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
    a7,
    4,
    0,
    0,
    1,
    0);
  v14 = a5;
  *(_QWORD *)(a4 + 304) = v26;
  VmsIfrInfoParamsInputMemberNicId((unsigned int)&v26, a2, v14, v15, v13);
  VmsIfrInfoParamsNdisOidRequest(
    (unsigned int)&v26,
    a4,
    0,
    a5,
    (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
    v13);
  if ( a1 != 0 )
    v16 = NdisDirectOidRequest(a3, (PNDIS_OID_REQUEST)a4);
  else
    v16 = NdisOidRequest(a3, (PNDIS_OID_REQUEST)a4);
  v17 = v16;
  if ( v16 == 259 )
  {
    v22 = KeQueryInterruptTimePrecise(&a6);
    ExecMonitorOperationQueued(a4, v22, 5);
    ExecMonitorOperationContextInfoUpdate(
      a4,
      5,
      1,
      (a2 + 2176) & -(__int64)(a2 != 0),
      2,
      (a2 + 2448) & -(__int64)(a2 != 0),
      0,
      0);
  }
  else
  {
    VmsPtPvtTraceOidCompletion((unsigned int)&v26, a4, v16, a5, v24, v13);
    if ( v17 != 0 )
    {
      v21 = "NdisDirectOidRequest";
      if ( a1 == 0 )
        v21 = "NdisOidRequest";
      WPP_RECORDER_SF_sqqDd((_DWORD)v21, v18, v19, v20, v25, (__int64)v21, (char)a3, a4, *(_DWORD *)(a4 + 32), v17);
      ExecMonitorOperationFailed(a4, 5);
    }
    else
    {
      ExecMonitorOperationContextInfoUpdate(
        a4,
        5,
        1,
        (a2 + 2176) & -(__int64)(a2 != 0),
        2,
        (a2 + 2448) & -(__int64)(a2 != 0),
        0,
        0);
      ExecMonitorOperationCompleted(a4, 0, 5);
    }
  }
  return v17;
}

// ==================== 0x140036028: VmsIfrInfoParamsNdisOidRequest ====================
__int64 __fastcall VmsIfrInfoParamsNdisOidRequest(_DWORD *a1, __int64 a2, char a3, __int64 a4, __int64 a5, int a6)
{
  __int64 result; // rax
  int v8; // r13d
  __int64 v10; // rbx
  unsigned __int16 v12; // ax
  unsigned int v13; // r10d
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // r12
  int v17; // edx
  int v18; // r8d
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rax
  int v22; // r8d
  int v23; // eax
  int v24; // r9d
  int v25; // r8d
  int v26; // [rsp+20h] [rbp-A8h]
  _QWORD v27[2]; // [rsp+90h] [rbp-38h] BYREF

  result = (unsigned int)*a1;
  v8 = *(_DWORD *)(a2 + 32);
  v10 = a2;
  if ( (result & 1) != 0 )
  {
    v12 = *(_WORD *)(a2 + 2);
    if ( v12 < 0xECu )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 417, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 236, v12);
      LOWORD(v27[1]) = 0;
      v27[0] = 0;
      LOWORD(v27[0]) = *(_WORD *)(v10 + 2);
      v27[1] = v10;
      v21 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v27,
               v22,
               418,
               v26,
               a5,
               a6,
               (*a1 >> 2) & 0x7F,
               v21,
               a4,
               (__int64)v27);
    }
    else
    {
      v13 = *(_DWORD *)(a2 + 4);
      if ( v13 > 2 )
      {
        if ( v13 == 12 )
        {
          if ( a3 != 0 )
          {
            VmsWppTraceLevelText(4);
            WPP_RECORDER_SF_sddssddd(*(_DWORD *)(v10 + 60), (*a1 >> 2) & 0x7F, v25, 422);
          }
          else
          {
            v23 = VmsWppTraceLevelText(4);
            WPP_RECORDER_SF_sddssLddDdddD(*(_DWORD *)(v10 + 12), v23, (*a1 >> 2) & 0x7F, v24);
          }
        }
        else
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            a2,
            19,
            423,
            (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
      else if ( a3 != 0 )
      {
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddsssdd(*(_DWORD *)(v10 + 52), (*a1 >> 2) & 0x7F, v14, 420);
      }
      else
      {
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddssLddDdd(*(_DWORD *)(v10 + 8), (*a1 >> 2) & 0x7F, v19, v20);
      }
      v16 = *(_QWORD *)(v10 + 40);
      LOBYTE(v15) = a3;
      result = VmsWppGetOidDataLength(v10, v15);
      if ( (*a1 & 1) != 0 )
      {
        if ( v8 == 66160 )
        {
          LOBYTE(v17) = a3;
          return VmsIfrInfoParams_OID_SWITCH_NIC_REQUEST((_DWORD)a1, v17, v16, result, a4, a5, a6);
        }
        else
        {
          LOBYTE(v18) = a3;
          return VmsIfrInfoParamsNdisOidRequestBufferSafe((_DWORD)a1, v8, v18, v16, result, a4, a5, a6);
        }
      }
    }
  }
  return result;
}

// ==================== 0x140036864: VmsIfrInfoParamsNdisOidRequestBufferSafe ====================
void __fastcall VmsIfrInfoParamsNdisOidRequestBufferSafe(
        _DWORD *a1,
        unsigned int a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned int v8; // edx
  __int64 v9; // rdx
  int v10; // edx
  __int64 v11; // rdx
  int v12; // edx
  __int64 v13; // rdx
  const char *v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rdx

  if ( (*a1 & 1) == 0 )
    return;
  if ( a2 <= 0x10601 )
  {
    if ( a2 != 67073 )
    {
      v8 = a2 - 66096;
      if ( a2 == 66096 )
      {
        VmsIfrInfoParams_OID_RECEIVE_FILTER_MOVE_FILTER_Safe((_DWORD)a1, a3, a4, a5, a6, a7, a8);
        return;
      }
      v9 = v8 - 17;
      if ( (_DWORD)v9 == 0 || (_DWORD)(v9 = (unsigned int)(v9 - 1)) == 0 )
      {
        LOBYTE(v9) = a3;
        VmsIfrInfoParams_NDIS_NIC_SWITCH_VPORT_PARAMETERS_Safe(a1, v9, a4, a5, a6, a7, a8);
        return;
      }
      v10 = v9 - 2;
      if ( v10 == 0 )
      {
        VmsIfrInfoParams_OID_NIC_SWITCH_DELETE_VPORT_Safe((_DWORD)a1, a3, a4, a5, a6, a7, a8);
        return;
      }
      v11 = (unsigned int)(v10 - 1);
      if ( (_DWORD)v11 == 0 )
      {
        LODWORD(v11) = a3;
        VmsIfrInfoParams_OID_NIC_SWITCH_ALLOCATE_VF_Safe(a1, v11, a4, a5, a6, a7, a8);
        return;
      }
      v12 = v11 - 1;
      if ( v12 == 0 )
      {
        VmsIfrInfoParams_OID_NIC_SWITCH_FREE_VF_Safe((_DWORD)a1, a3, a4, a5, a6, a7, a8);
        return;
      }
      v13 = (unsigned int)(v12 - 42);
      if ( (_DWORD)v13 == 0 )
      {
        VmsIfrInfoParams_OID_SWITCH_NIC_REQUEST_Safe((_DWORD)a1, a3, a4, a5, a6, a7, a8);
        return;
      }
      if ( (_DWORD)v13 == 36 )
      {
        LOBYTE(v13) = a3;
        VmsIfrInfoParams_OID_SWITCH_NIC_UPDATED_Safe(a1, v13, a4, a5, a6, a7, a8);
        return;
      }
LABEL_13:
      if ( a5 != 0 )
      {
        v14 = "-->";
        if ( a3 != 0 )
          v14 = "<--";
        WPP_RECORDER_SF_sddsss_HEX_((_DWORD)v14, 0xFFFF, a5, 416);
      }
      return;
    }
    goto LABEL_37;
  }
  v15 = a2 - 67074;
  if ( a2 == 67074 )
  {
LABEL_37:
    if ( a3 != 0 )
      VmsIfrInfoParams_NDIS_QOS_OFFLOAD_CAPABILITIES_Safe((_DWORD)a1, a4, a5, a6, a7, a8);
    return;
  }
  v16 = v15 - 1;
  if ( a2 != 67075 )
  {
    v17 = v16 - 1;
    if ( a2 == 67076 )
    {
      VmsIfrInfoParams_OID_QOS_OFFLOAD_DELETE_SQ_Safe((_DWORD)a1, a3, a4, a5, a6, a7, a8);
      return;
    }
    v18 = v17 - 1;
    if ( a2 != 67077 )
    {
      v19 = v18 - 1;
      if ( (_DWORD)v19 == 0 )
      {
        LODWORD(v19) = a3;
        VmsIfrInfoParams_OID_QOS_OFFLOAD_ENUM_SQS_Safe(a1, v19, a4, a5, a6, a7, a8);
        return;
      }
      v20 = (unsigned int)(v19 - 1);
      if ( (_DWORD)v20 == 0 )
      {
        LODWORD(v20) = a3;
        VmsIfrInfoParams_OID_QOS_OFFLOAD_SQ_STATS_Safe(a1, v20, a4, a5, a6, a7, a8);
        return;
      }
      if ( (_DWORD)v20 == 16775930 )
      {
        LOBYTE(v20) = a3;
        VmsIfrInfoParams_OID_802_3_PERMANENT_ADDRESS_Safe((_DWORD)a1, v20, a4, a5, a6, a7, a8);
        return;
      }
      goto LABEL_13;
    }
  }
  if ( a3 == 0 )
    VmsIfrInfoParams_NDIS_QOS_SQ_PARAMETERS_Safe((_DWORD)a1, 0, a4, a5, a6, a7, a8);
}

// ==================== 0x14003e4d0: RndisDevHostInternalPrepareRndisPacketMessage ====================
_DWORD *__fastcall RndisDevHostInternalPrepareRndisPacketMessage(
        _DWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        int a5,
        int a6,
        char a7,
        int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        _QWORD *a15,
        int a16,
        int a17,
        __int64 a18)
{
  _DWORD *v18; // rax
  _DWORD *v19; // r10
  unsigned int v20; // r11d
  _DWORD *v21; // r10
  int v22; // ecx
  __int64 v23; // rcx
  _DWORD *v24; // rdx

  a1[1] = a5;
  v18 = a1 + 2;
  v19 = a1 + 11;
  a1[7] = 36;
  *a1 = 1;
  v20 = 0;
  if ( a2 != nullptr )
  {
    a1[12] = -2147483647;
    a1[13] = 12;
    v20 = 4;
    *v19 = 16;
    *a2 = a1 + 14;
    a1[14] = 0;
    v19 = a1 + 15;
  }
  if ( a7 == 0 )
  {
    *a3 = 0;
    goto LABEL_19;
  }
  v20 += 4;
  v19[3] = a8;
  *a3 = v19;
  *(_QWORD *)v19 = 16;
  v19[2] = 12;
  v21 = v19 + 4;
  *a4 = 12;
  if ( a9 != 0 )
  {
    v21[3] = a9;
    v20 += 4;
    v22 = a10;
    *v21 = 16;
    v21[1] = 1;
    v21[2] = 12;
    v21 += 4;
    if ( a10 == 0 )
      goto LABEL_24;
  }
  else
  {
    v22 = a10;
    if ( a10 == 0 )
    {
      v23 = a12;
      if ( a12 == 0 )
      {
        if ( a14 == 0 && a15 == nullptr && a11 == 0 && a17 == 0 && a18 == 0 )
          goto LABEL_19;
        goto LABEL_8;
      }
      goto LABEL_25;
    }
  }
  v20 += 4;
  *v21 = 16;
  v21[1] = 6;
  v21[2] = 12;
  v21[3] = v22;
  v21 += 4;
LABEL_24:
  v23 = a12;
  if ( a12 != 0 )
  {
LABEL_25:
    v20 += 5;
    *v21 = 20;
    v21[1] = 20;
    v21[2] = 12;
    *(_QWORD *)(v21 + 3) = v23;
    v21 += 5;
  }
LABEL_8:
  if ( a13 != 0 )
  {
    v20 += 4;
    *v21 = 16;
    v21[1] = 8;
    v21[2] = 12;
    v21[3] = a13;
    v21 += 4;
  }
  if ( a14 != 0 )
  {
    v20 += 4;
    *v21 = 16;
    v21[1] = 9;
    v21[2] = 12;
    v21[3] = a14;
    v21 += 4;
  }
  if ( a11 != 0 )
  {
    v20 += 5;
    *v21 = 20;
    v21[1] = 13;
    v21[2] = 12;
    *(_QWORD *)(v21 + 3) = a11;
    v21 += 5;
  }
  if ( a15 != nullptr && *(_WORD *)a15 != 0 )
  {
    *v21 = 20;
    v20 += 9;
    v21[1] = 22;
    v21[2] = 12;
    *(_QWORD *)(v21 + 3) = *a15;
    v21[8] = a16;
    v21[5] = 16;
    v21[6] = 23;
    v21[7] = 12;
    v21 += 9;
  }
  if ( a17 != 0 )
  {
    v20 += 4;
    *v21 = 16;
    v21[1] = 4;
    v21[2] = 12;
    v21[3] = a17;
    v21 += 4;
  }
  if ( a18 != 0 )
  {
    v20 += 5;
    *v21 = 20;
    v21[1] = 24;
    v21[2] = 12;
    *(_QWORD *)(v21 + 3) = a18;
  }
LABEL_19:
  v18[6] = v20 * 4;
  v24 = &v18[v20 + 9];
  if ( (((_BYTE)v18 + (_BYTE)(v20 * 4) + 36 - 2) & 3) != 0 )
    v24 = (_DWORD *)((char *)v24 + 4 - (((_BYTE)v18 + (_BYTE)(v20 * 4) + 36 - 2) & 3u));
  *((_QWORD *)v18 + 1) = 0;
  v18[4] = 0;
  *v18 = (_DWORD)v24 - (_DWORD)v18;
  v18[1] = a6;
  *(_QWORD *)(v18 + 7) = 0;
  return v24;
}

// ==================== 0x14003f5c0: VncFlushBatchRndisContext ====================
__int64 __fastcall VncFlushBatchRndisContext(unsigned int *a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  char *v6; // rax

  if ( a1 != nullptr )
  {
    v1 = *((_QWORD **)a1 + 2);
    if ( v1 != nullptr )
    {
      do
      {
        v4 = (_QWORD *)*v1;
        ExFreeToNPagedLookasideList(&stru_1401EF8C0, v1);
        if ( (VmsDiagnosticFlags & 2) != 0 )
          _InterlockedDecrement16((volatile signed __int16 *)VmsPlanCpuTable + 2720 * *a1 + 252);
        *((_QWORD *)a1 + 2) = v4;
        v1 = v4;
      }
      while ( v4 != nullptr );
    }
    if ( (VmsDiagnosticFlags & 2) != 0 && *((_BYTE *)a1 + 8) != 0 )
    {
      v5 = 5440LL * *a1;
      v6 = (char *)VmsPlanCpuTable;
      *((_BYTE *)a1 + 8) = 0;
      _InterlockedDecrement16((volatile signed __int16 *)&v6[v5 + 502]);
    }
    result = 0;
    a1[1] = 0;
    *((_QWORD *)a1 + 3) = 0;
  }
  return result;
}

// ==================== 0x14003fd50: RndisDevHostInternalAllocateSingleSubAllocation ====================
__int64 __fastcall RndisDevHostInternalAllocateSingleSubAllocation(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)a3 = 0;
  *a4 = 0;
  v8 = 0;
  v9 = 0;
  result = RndisDevHostInternalAllocateSubAllocations(a1, a2, 0, 0, (__int64)&v8, a3, (__int64)&v9);
  if ( (int)result >= 0 )
  {
    *a4 = *(_QWORD *)(a1 + 56) + *(unsigned int *)(*(_QWORD *)a3 + 16LL);
    return 0;
  }
  return result;
}

// ==================== 0x14003fdc4: RndisDevHostInternalAllocateSubAllocations ====================
__int64 __fastcall RndisDevHostInternalAllocateSubAllocations(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbp
  __int64 v8; // rbx
  unsigned int *v9; // r10
  __int64 v10; // r14
  int v11; // r12d
  unsigned int v13; // r15d
  unsigned int v15; // r11d
  unsigned int v16; // eax
  char v17; // di
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // edx
  unsigned int v24; // edi
  __int64 *v26; // [rsp+40h] [rbp-38h]
  __int64 v27; // [rsp+48h] [rbp-30h]
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(a1 + 72);
  v8 = 0;
  v26 = &v28;
  v28 = 0;
  v9 = (unsigned int *)(a1 + 80);
  v10 = 0;
  v11 = 0;
  v13 = a2;
  if ( v7 != 0 && (v15 = *v9, *v9 != 0) )
  {
    if ( a4 == 0 )
    {
      v16 = *(_DWORD *)(v7 + 16LL * (v15 - 1) + 4) - a3;
      if ( a2 > v16 )
      {
        v24 = 0xC001000F;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_LLd(
          VmsIfrLog,
          a2,
          a3,
          84,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          v13,
          v16,
          15);
        goto LABEL_18;
      }
    }
    while ( (unsigned int)v8 < v15 )
    {
      v17 = 0;
      v27 = 16LL * (unsigned int)v8;
      v18 = *(_DWORD *)(v27 + v7 + 4) - a3;
      v19 = v13 / v18 + 1;
      if ( v13 % v18 == 0 )
        v19 = v13 / v18;
      if ( *(_DWORD *)(v27 + v7 + 12) >= v19 )
      {
        v20 = v13 + a3 * v19;
        if ( v20 == 0 )
        {
LABEL_17:
          v8 = v28;
          v24 = 0;
          goto LABEL_18;
        }
        while ( v17 == 0 )
        {
          v21 = *(_QWORD *)(a1 + 96);
          v22 = *(_QWORD *)(v21 + 8 * v8);
          if ( v22 != 0 )
          {
            v23 = v20;
            *(_QWORD *)(v21 + 8 * v8) = *(_QWORD *)v22;
            --*(_DWORD *)(*(_QWORD *)(a1 + 72) + v27 + 12);
            if ( v20 > *(_DWORD *)(*(_QWORD *)(a1 + 72) + v27 + 4) )
              v23 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + v27 + 4);
            v20 -= v23;
            ++v11;
            _mm_prefetch(*(const char **)(*(_QWORD *)(a1 + 96) + 8 * v8), 0);
            v10 = v22 + 16;
            *(_DWORD *)(v22 + 12) = 874496859;
            *(_DWORD *)(v22 + 28) = v23;
            *v26 = v22 + 16;
            *(_QWORD *)(v22 + 16) = 0;
            v26 = (__int64 *)*v26;
          }
          else
          {
            v17 = 1;
          }
          if ( v20 == 0 )
          {
            if ( v17 == 0 )
              goto LABEL_17;
            break;
          }
        }
        v15 = *v9;
        v7 = *(_QWORD *)(a1 + 72);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    v8 = v28;
    v24 = 0xC000009A;
  }
  else
  {
    v24 = 0xC000000D;
    WPP_RECORDER_SF_qLd(VmsIfrLog, a2, a3, 83, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v7, *v9, 13);
  }
  if ( v8 != 0 )
  {
    RndisDevHostInternalFreeSubAllocation(a1, v8);
    v8 = 0;
    v10 = 0;
    v11 = 0;
  }
LABEL_18:
  *a5 = v11;
  *a6 = v8;
  *a7 = v10;
  return v24;
}

// ==================== 0x140040004: RndisFormatsHostCheckRndisMessage ====================
char __fastcall RndisFormatsHostCheckRndisMessage(__int64 a1, __int64 a2)
{
  int v2; // edx
  int v3; // r8d
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-10h]
  char v8; // [rsp+68h] [rbp-8h]

  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  if ( (unsigned __int64)RndisFormatsHostValidateRndisMessage(&v5, a2, a1, (unsigned int)a2) <= 0xFFFFFFFFFFFFFFFLL )
    return 1;
  if ( (_BYTE)v5 != 0 )
    WPP_RECORDER_SF_sss(
      -1,
      v2,
      v3,
      229,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      v6,
      *((__int64 *)&v6 + 1),
      v7);
  return 0;
}

// ==================== 0x14004008c: RndisFormatsHostValidateRndisMessage ====================
__int64 __fastcall RndisFormatsHostValidateRndisMessage(__int64 a1, __int64 a2, _DWORD *a3, unsigned __int64 a4)
{
  int v4; // esi
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  int v13; // r9d
  int v14; // eax

  v4 = (int)a3;
  if ( a4 >= 4 )
  {
    if ( a4 - 4 < 4 )
    {
      v7 = 0x2000000000000004LL;
    }
    else
    {
      a2 = (unsigned int)a3[1];
      if ( (unsigned int)a2 < 8 )
      {
        v7 = 0x6000000000000008LL;
      }
      else
      {
        v7 = ValidateRndisMessageContainer(*a3, (int)a2 - 8, a1, a4, (__int64)a3, a4, 8);
        if ( v7 <= 0xFFFFFFFFFFFFFFFLL )
          return v7;
        v10 = EverParseErrorReasonOfResult(v7, v6, v8);
        EverParseDefaultErrorHandler((unsigned int)"_RNDIS_MESSAGE", (unsigned int)"Message", v10, v11, a1, v4, 8);
      }
    }
    v12 = EverParseErrorReasonOfResult(v7, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_MESSAGE", (unsigned int)"none", v12, v13, a1, v4, 4);
    return v7;
  }
  v14 = EverParseErrorReasonOfResult(0x2000000000000000LL, a2, a3);
  EverParseDefaultErrorHandler((unsigned int)"_RNDIS_MESSAGE", (unsigned int)"NdisMessageType", v14, 2, a1, v4, 0);
  return 0x2000000000000000LL;
}

// ==================== 0x140040554: ValidateRndisQueryRequest ====================
unsigned __int64 __fastcall ValidateRndisQueryRequest(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // r14d
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  const char *v19; // rdx
  __int64 v21; // rbp
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r9d
  __int64 v28; // r10
  int v29; // eax
  int v30; // r9d

  v6 = a4;
  v7 = a5 - a6;
  v8 = a6 + 4;
  if ( (unsigned __int64)(a5 - a6) < 4 )
    v8 = a6 | 0x2000000000000000LL;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v26 = EverParseErrorReasonOfResult(v8, a2, v7);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_QUERY_REQUEST", (unsigned int)"RequestId", v26, v27, a2, v6, v28);
  }
  else
  {
    if ( a5 - v8 >= 4 )
      v11 = v8 + 4;
    else
      v11 = v8 | 0x2000000000000000LL;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    {
      v17 = EverParseErrorReasonOfResult(v11, a2, v7);
      v19 = "Oid";
      goto LABEL_21;
    }
    if ( a5 - v11 < 4 )
      v8 = v11 | 0x2000000000000000LL;
    else
      v8 = v11 + 4;
    if ( v8 <= 0xFFFFFFFFFFFFFFFLL )
    {
      v12 = *(unsigned int *)((unsigned int)v11 + a4);
      if ( a5 - v8 < 4 )
        v11 = v8 | 0x2000000000000000LL;
      else
        v11 = v8 + 4;
      if ( v11 <= 0xFFFFFFFFFFFFFFFLL )
      {
        v13 = *(_DWORD *)((unsigned int)v8 + a4);
        if ( a1 < (unsigned int)v12 || a1 - (unsigned int)v12 < v13 || v13 < 0x14 )
        {
          v11 |= 0x6000000000000000uLL;
        }
        else
        {
          v14 = v11;
          if ( a5 - v11 >= 4 )
            v11 += 4LL;
          else
            v11 |= 0x2000000000000000uLL;
          if ( v11 <= 0xFFFFFFFFFFFFFFFLL )
          {
            if ( *(_DWORD *)((unsigned int)v14 + a4) != 0 )
            {
              v11 |= 0x6000000000000000uLL;
            }
            else
            {
              v21 = v11;
              if ( a1 - 20 <= a5 - v11 )
              {
                v12 = a1 - 20 + v11;
                while ( v12 != v11 )
                {
                  if ( v11 + 1 > 0xFFFFFFFFFFFFFFFLL )
                  {
                    v29 = EverParseErrorReasonOfResult(v11 + 1, v12, v7);
                    EverParseDefaultErrorHandler(
                      (unsigned int)"_RNDIS_QUERY_REQUEST",
                      (unsigned int)"VariableLengthBuffer.element",
                      v29,
                      v30,
                      a2,
                      v6,
                      v11++);
                    break;
                  }
                  ++v11;
                }
              }
              else
              {
                v11 |= 0x2000000000000000uLL;
              }
              if ( v11 <= 0xFFFFFFFFFFFFFFFLL )
                return v11;
              v22 = EverParseErrorReasonOfResult(v11, v12, v7);
              EverParseDefaultErrorHandler(
                (unsigned int)"_RNDIS_QUERY_REQUEST",
                (unsigned int)"VariableLengthBuffer",
                v22,
                v23,
                a2,
                v6,
                v21);
            }
          }
          v15 = EverParseErrorReasonOfResult(v11, v12, v7);
          EverParseDefaultErrorHandler(
            (unsigned int)"_RNDIS_QUERY_REQUEST",
            (unsigned int)"none",
            v15,
            v16,
            a2,
            v6,
            v14);
        }
      }
      v17 = EverParseErrorReasonOfResult(v11, v12, v7);
      v19 = "none";
LABEL_21:
      EverParseDefaultErrorHandler((unsigned int)"_RNDIS_QUERY_REQUEST", (_DWORD)v19, v17, v18, a2, v6, v8);
      return v11;
    }
    v24 = EverParseErrorReasonOfResult(v8, a2, v7);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_QUERY_REQUEST",
      (unsigned int)"InformationBufferLength",
      v24,
      v25,
      a2,
      v6,
      v11);
  }
  return v8;
}

// ==================== 0x140040868: RndisDevHostHandlePacketMessages ====================
__int64 __fastcall RndisDevHostHandlePacketMessages(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 *v5; // r15
  __int64 *v6; // rbx
  __int64 v7; // rdi
  _DWORD *v9; // r12
  _DWORD *v10; // rbp
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  result = (__int64)&retaddr;
  v15 = 0;
  v5 = &v16;
  v16 = 0;
  v6 = &v17;
  v17 = 0;
  v7 = a2;
  if ( a2 != 0 )
  {
    do
    {
      v9 = *(_DWORD **)(v7 + 24);
      v9[230] = 2;
      v10 = v9 + 2;
      LOBYTE(a2) = *(_BYTE *)(v7 + 8);
      result = RndisDevHostInternalFindPacketsInMessage(*(_QWORD *)v7, a2, (int)v9 + 8, a4, (__int64)v9, (__int64)&v15);
      if ( (int)result < 0 )
      {
        *v5 = v7;
        v5 = (__int64 *)(v7 + 32);
      }
      else
      {
        v11 = v15;
        if ( *(_BYTE *)(a1 + 178) != 0 )
        {
          result = v15 - 1;
          if ( (unsigned int)result > 6 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrLog,
              a2,
              19,
              160,
              (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
              (__int64)&NewIrql);
            result = MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          else
          {
            ++*(_QWORD *)(a1 + 8 * result + 184);
          }
        }
        *v9 = v11;
        v9[1] = v11;
        if ( (_DWORD)v11 != 0 )
        {
          for ( result = v11; result != 0; --result )
          {
            *v6 = (__int64)v10;
            v6 = (__int64 *)(v10 + 26);
            v10 += 28;
          }
        }
      }
      v7 = *(_QWORD *)(v7 + 32);
    }
    while ( v7 != 0 );
    if ( *v5 != 0 )
      *v5 = 0;
  }
  if ( *v6 != 0 )
    *v6 = 0;
  v12 = v16;
  if ( v16 != 0 )
  {
    do
    {
      v13 = *(_QWORD *)(v12 + 32);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(
                 *(_QWORD *)a1,
                 *(_QWORD *)(v12 + 24),
                 3221225473LL);
      v12 = v13;
    }
    while ( v13 != 0 );
  }
  if ( v17 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 264))(*(_QWORD *)(a1 + 256));
  return result;
}

// ==================== 0x1400409f8: RndisDevHostInternalFindPacketsInMessage ====================
__int64 __fastcall RndisDevHostInternalFindPacketsInMessage(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  int v7; // r12d
  __int64 v8; // r15
  int v9; // ebx
  unsigned int v10; // edi
  char v11; // r14
  __int64 v12; // rsi
  __int64 v14; // rbp
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  int v18; // edx
  int v19; // r8d
  int v20; // [rsp+20h] [rbp-78h]
  int v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+50h] [rbp-48h] BYREF
  char v23; // [rsp+A0h] [rbp+8h]
  __int64 v24; // [rsp+B0h] [rbp+18h]
  int v25; // [rsp+B8h] [rbp+20h] BYREF

  v24 = a3;
  v23 = a1;
  v6 = a6;
  v7 = 0;
  v8 = a5;
  v9 = 0;
  v25 = 0;
  v10 = 0;
  v11 = a2;
  v12 = a1;
  v22 = a1;
  while ( 1 )
  {
    if ( v12 == 0 )
    {
      *v6 = v10;
      return (unsigned int)v9;
    }
    if ( v10 >= 8 )
      break;
    v14 = a3 + 112LL * v10;
    memset((void *)v14, 0, 0x70u);
    v9 = RndisDevHostInternalParsePacketMessage(v12, v7, v14, (unsigned int)&v22, (__int64)&v25);
    if ( v9 < 0 )
      goto LABEL_9;
    v12 = v22;
    ++v10;
    v7 = v25;
    a3 = v24;
    *(_QWORD *)(v14 + 32) = v8;
    *(_BYTE *)(v14 + 24) = v11;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (_BYTE)a2,
    19,
    104,
    (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v9 = -1073741790;
  LOBYTE(v18) = 2;
  WPP_RECORDER_SF_LLd(VmsIfrLog, v18, v19, 105, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v10, 8, 34);
  *v6 = v10;
LABEL_9:
  WPP_RECORDER_SF_qdLqd(v15, a2, v16, v17, v20, v23, v11, v21, v8, v9);
  return (unsigned int)v9;
}

// ==================== 0x140040b60: RndisDevHostInternalParsePacketMessage ====================
__int64 __fastcall RndisDevHostInternalParsePacketMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r12
  unsigned int v9; // ebx
  char *v10; // rax
  unsigned int v11; // r14d
  unsigned int v12; // edx
  int v13; // ebx
  int v15; // r13d
  int v16; // edx
  int v17; // edx
  __int64 v18; // r14
  int v19; // edx
  __int64 v20; // rbx
  int v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // edx
  int v25; // r8d
  int v26; // edx
  int v27; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h] BYREF
  __int64 v31; // [rsp+58h] [rbp-8h] BYREF
  int v32; // [rsp+A0h] [rbp+40h] BYREF
  int v33; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+58h]

  v34 = a4;
  v5 = *(_DWORD *)(a1 + 40);
  v6 = a2;
  v32 = 0;
  v28 = 0;
  v30 = 0;
  v27 = 0;
  v31 = 0;
  v33 = 0;
  if ( v5 < a2 || (v9 = v5 - a2) < 0x2C )
  {
    v13 = -2147483643;
    goto LABEL_10;
  }
  if ( (*(_BYTE *)(a1 + 10) & 5) != 0 )
    v10 = *(char **)(a1 + 24);
  else
    v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)a1, 0, MmCached, nullptr, 0, 0x40000000u);
  if ( v10 == nullptr )
  {
    v13 = -1073741670;
LABEL_10:
    WPP_RECORDER_SF_qLd(VmsIfrLog, a2, a3, 158, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a1, v6, v13);
    return (unsigned int)v13;
  }
  v11 = *(_DWORD *)&v10[v6 + 4];
  v29 = v11;
  if ( v11 < 8 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      147,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v13 = -2147483643;
    LOBYTE(v24) = 2;
    WPP_RECORDER_SF_LLd(VmsIfrLog, v24, v25, 148, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v11, 8, 5);
    goto LABEL_10;
  }
  v12 = v11;
  if ( v11 >= v9 )
    v12 = v9;
  v13 = RndisDevHostInternalParseRndisPacket((int)v10 + (int)v6 + 8, v12 - 8, v11 - 8, a3, (__int64)&v32, (__int64)&v28);
  if ( v13 < 0 )
    goto LABEL_10;
  v15 = v28;
  if ( v28 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      149,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v13 = -1071448043;
    LOBYTE(v26) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v26, 20, 150, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 21);
    goto LABEL_10;
  }
  v13 = RndisDevHostInternalAdvanceMdlChain(a1, v6, v32 + 8, (unsigned int)&v30, (__int64)&v27);
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v16,
      19,
      151,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_10;
  }
  v13 = RndisDevHostInternalAdvanceMdlChain(v30, v27, v15 - 1, (unsigned int)&v31, (__int64)&v33);
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v17,
      19,
      152,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_10;
  }
  v18 = v31;
  if ( v31 == 0 || (v17 = v33, v31 != a1) && v33 + 1 != *(_DWORD *)(v31 + 40) )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v17,
      19,
      153,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v13 = -1071448043;
    WPP_RECORDER_SF_qLd(
      VmsIfrLog,
      v22,
      v23,
      154,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      v18,
      v33,
      21);
    goto LABEL_10;
  }
  v13 = RndisDevHostInternalAdvanceMdlChain(v31, v33, v29 - v15 - v32 - 7, v34, a5);
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v19,
      19,
      155,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_10;
  }
  v20 = v30;
  if ( v30 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v19,
      19,
      156,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v21 = v27;
  *(_QWORD *)a3 = v20;
  v13 = 0;
  *(_DWORD *)(a3 + 16) = v21;
  *(_QWORD *)(a3 + 8) = v18;
  *(_DWORD *)(a3 + 20) = v15;
  return (unsigned int)v13;
}

// ==================== 0x140040f6c: RndisDevHostInternalParseRndisPacket ====================
__int64 __fastcall RndisDevHostInternalParseRndisPacket(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // r12
  int v13; // r9d
  char v14; // r13
  int v15; // ebx
  __int64 v17; // [rsp+40h] [rbp-88h]
  __int64 v18; // [rsp+48h] [rbp-80h]
  __int64 v19; // [rsp+50h] [rbp-78h]
  __int64 v20; // [rsp+58h] [rbp-70h]
  __int64 v21; // [rsp+60h] [rbp-68h]
  __int64 v22; // [rsp+68h] [rbp-60h]
  __int64 v23; // [rsp+70h] [rbp-58h]
  int v24; // [rsp+80h] [rbp-48h] BYREF
  _DWORD v25[17]; // [rsp+84h] [rbp-44h] BYREF
  int v26; // [rsp+D0h] [rbp+8h]
  char v27; // [rsp+D8h] [rbp+10h]
  char v28; // [rsp+E0h] [rbp+18h]

  v28 = a3;
  v27 = a2;
  v26 = a1;
  v24 = 0;
  v25[0] = 0;
  if ( (unsigned __int8)RndisFormatsHostCheckRndisPacket(a3, a2, a5, (_DWORD)a6, (__int64)&v24, (__int64)v25, a1, a2) != 0 )
  {
    v23 = a4 + 96;
    v22 = a4 + 88;
    v21 = a4 + 84;
    v9 = a4 + 56;
    v20 = a4 + 80;
    v10 = a4 + 52;
    v19 = a4 + 72;
    v11 = a4 + 48;
    v18 = a4 + 64;
    v12 = a4 + 44;
    v17 = a4 + 60;
    v13 = a4 + 40;
    v14 = v26;
    v15 = RndisDevHostInternalParsePerPacketInfo(
            v26 + v24,
            v25[0],
            *a6,
            v13,
            v12,
            v11,
            v10,
            v9,
            v17,
            v18,
            v19,
            v20,
            v21,
            v22,
            v23);
    if ( v15 >= 0 )
      return 0;
  }
  else
  {
    v14 = v26;
    v15 = -1071448043;
  }
  WPP_RECORDER_SF_qLdd(
    VmsIfrLog,
    v7,
    v8,
    143,
    (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
    v14,
    v27,
    v28,
    v15);
  return (unsigned int)v15;
}

// ==================== 0x1400410e4: RndisDevHostInternalParsePerPacketInfo ====================
__int64 __fastcall RndisDevHostInternalParsePerPacketInfo(
        __int64 a1,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14,
        _DWORD *a15)
{
  unsigned int v15; // ebp
  char v16; // r14
  char v17; // r15
  int v18; // edx
  int v19; // r8d

  v15 = 0;
  v16 = a2;
  v17 = a1;
  *a4 = 0;
  *a5 = 0;
  *a9 = 0;
  *a10 = 0;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  *a14 = 0;
  *a15 = 0;
  if ( (unsigned __int8)RndisFormatsHostCheckRndisPerPacketInfoArray(
                          a3,
                          a2,
                          a3,
                          (_DWORD)a4,
                          (__int64)a5,
                          a6,
                          a7,
                          a8,
                          (__int64)a9,
                          (__int64)a10,
                          (__int64)a11,
                          (__int64)a12,
                          (__int64)a13,
                          (__int64)a14,
                          (__int64)a15,
                          a1,
                          a2) == 0 )
  {
    v15 = 0xC0230015;
    WPP_RECORDER_SF_qLd(
      VmsIfrLog,
      v18,
      v19,
      132,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      v17,
      v16,
      21);
  }
  return v15;
}

// ==================== 0x140041324: RndisFormatsHostCheckRndisPacket ====================
char __fastcall RndisFormatsHostCheckRndisPacket(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8)
{
  int v8; // edx
  int v9; // r8d
  __int128 v11; // [rsp+68h] [rbp+7h] BYREF
  __int128 v12; // [rsp+78h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+27h]
  char v14; // [rsp+90h] [rbp+2Fh]

  v13 = 0;
  v14 = 0;
  v11 = 0;
  v12 = 0;
  if ( (unsigned __int64)RndisFormatsHostValidateRndisPacket(
                           a1,
                           a2,
                           a3,
                           a4,
                           a5,
                           a6,
                           (__int64)&v11,
                           (unsigned int)EverParseDefaultErrorHandler,
                           a7,
                           a8,
                           0) <= 0xFFFFFFFFFFFFFFFLL )
    return 1;
  if ( (_BYTE)v11 != 0 )
    WPP_RECORDER_SF_sss(
      -1,
      v8,
      v9,
      229,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      v12,
      *((__int64 *)&v12 + 1),
      v13);
  return 0;
}

// ==================== 0x1400413e0: RndisFormatsHostCheckRndisPerPacketInfoArray ====================
char __fastcall RndisFormatsHostCheckRndisPerPacketInfoArray(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned int a17)
{
  __int64 v17; // r8
  const char *v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdi
  __int64 i; // rbx
  __int64 v24; // r8
  __int128 v25; // rax
  int v27; // [rsp+78h] [rbp-79h]
  __m128i v28; // [rsp+98h] [rbp-59h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-49h]
  __int128 v30; // [rsp+B8h] [rbp-39h]
  __m128i v31; // [rsp+C8h] [rbp-29h]
  __int128 v32; // [rsp+D8h] [rbp-19h]
  __int128 v33; // [rsp+E8h] [rbp-9h]

  v17 = 0;
  *(_QWORD *)&v30 = 0;
  BYTE8(v30) = 0;
  v20 = "_RNDIS_PER_PACKET_INFO_ARRAY";
  v28 = 0;
  v29 = 0;
  if ( a2 > 0x1F4 )
  {
    LOBYTE(v25) = v28.m128i_i8[0];
    *((_QWORD *)&v25 + 1) = 0x6000000000000000LL;
  }
  else
  {
    v21 = 0xFFFFFFFFFFFFFFFLL;
    v22 = a2;
    if ( a2 <= (unsigned __int64)a17 )
    {
      for ( i = 0; v22 != i; i = v25 )
      {
        *(_QWORD *)&v25 = ValidateRndisPerPacketInfo(
                            a1,
                            a4,
                            a5,
                            a6,
                            a7,
                            a8,
                            a9,
                            a10,
                            a11,
                            a12,
                            a13,
                            a14,
                            a15,
                            (__int64)&v28,
                            v27,
                            a16,
                            v22,
                            i);
        v21 = 0xFFFFFFFFFFFFFFFLL;
        *((_QWORD *)&v25 + 1) = v25;
        if ( (unsigned __int64)v25 > 0xFFFFFFFFFFFFFFFLL )
        {
          LOBYTE(v25) = v28.m128i_i8[0];
          if ( v28.m128i_i8[0] == 0 )
          {
            v31.m128i_i8[0] = 1;
            *(__int32 *)((char *)v31.m128i_i32 + 1) = 0;
            *(__int16 *)((char *)&v31.m128i_i16[2] + 1) = 0;
            v31.m128i_i8[7] = 0;
            *(_QWORD *)&v32 = "_RNDIS_PER_PACKET_INFO_ARRAY";
            *((_QWORD *)&v32 + 1) = "payload.element";
            v31.m128i_i64[1] = i;
            *(_QWORD *)&v33 = EverParseErrorReasonOfResult(*((_QWORD *)&v25 + 1), *((_QWORD *)&v25 + 1), v24);
            *((_QWORD *)&v33 + 1) = *((_QWORD *)&v25 + 1) >> 60;
            v28 = v31;
            v30 = v33;
            v29 = v32;
            LOBYTE(v25) = _mm_cvtsi128_si32(v31);
          }
          v17 = v30;
          goto LABEL_12;
        }
      }
      return 1;
    }
    *((_QWORD *)&v25 + 1) = 0x2000000000000000LL;
    LOBYTE(v25) = v28.m128i_i8[0];
LABEL_12:
    if ( (_BYTE)v25 == 0 )
    {
      *(_QWORD *)&v32 = "_RNDIS_PER_PACKET_INFO_ARRAY";
      v31.m128i_i64[1] = 0;
      *(__int32 *)((char *)v31.m128i_i32 + 1) = 0;
      *(__int16 *)((char *)&v31.m128i_i16[2] + 1) = 0;
      v31.m128i_i8[7] = 0;
      *((_QWORD *)&v32 + 1) = "payload";
      v31.m128i_i8[0] = 1;
      *(_QWORD *)&v33 = EverParseErrorReasonOfResult(*((_QWORD *)&v25 + 1), *((_QWORD *)&v25 + 1), v17);
      *((_QWORD *)&v33 + 1) = *((_QWORD *)&v25 + 1) >> 60;
      v28 = v31;
      v30 = v33;
      v17 = v33;
      LOBYTE(v25) = _mm_cvtsi128_si32(v31);
      v29 = v32;
    }
    if ( *((_QWORD *)&v25 + 1) <= v21 )
      return 1;
    v20 = "_RNDIS_PER_PACKET_INFO_ARRAY";
  }
  if ( (_BYTE)v25 != 0 )
    goto LABEL_9;
  *(_QWORD *)&v32 = "_RNDIS_PER_PACKET_INFO_ARRAY";
  v31.m128i_i64[1] = 0;
  *(__int32 *)((char *)v31.m128i_i32 + 1) = 0;
  *(__int16 *)((char *)&v31.m128i_i16[2] + 1) = 0;
  v31.m128i_i8[7] = 0;
  *((_QWORD *)&v32 + 1) = "none";
  v31.m128i_i8[0] = 1;
  *(_QWORD *)&v25 = EverParseErrorReasonOfResult(*((_QWORD *)&v25 + 1), *((_QWORD *)&v25 + 1), v17);
  *((_QWORD *)&v25 + 1) >>= 60;
  v33 = v25;
  v28 = v31;
  v17 = v25;
  v29 = v32;
  v30 = v25;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v31) != 0 )
LABEL_9:
    WPP_RECORDER_SF_sss(
      (_DWORD)v20,
      DWORD2(v25),
      v17,
      229,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      v29,
      *((__int64 *)&v29 + 1),
      v17);
  return 0;
}

// ==================== 0x140041700: ValidateRndisPerPacketInfo ====================
unsigned __int64 __fastcall ValidateRndisPerPacketInfo(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  int v18; // r12d
  unsigned __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned __int64 v22; // rdi
  int v23; // r10d
  unsigned int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rsi
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r9d
  __int64 v32; // r14
  int v33; // eax
  int v34; // r9d
  __int64 v35; // r10
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r9d

  v18 = a2;
  if ( (unsigned __int64)(a17 - a18) < 4 )
    v20 = a18 | 0x2000000000000000LL;
  else
    v20 = a18 + 4;
  if ( v20 > 0xFFFFFFFFFFFFFFFLL )
  {
    v33 = EverParseErrorReasonOfResult(v20, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PER_PACKET_INFO", (unsigned int)"Size", v33, v34, a14, a16, v35);
    return v20;
  }
  v21 = *(unsigned int *)((unsigned int)a18 + a16);
  if ( a17 - v20 < 4 )
    v22 = v20 | 0x2000000000000000LL;
  else
    v22 = v20 + 4;
  if ( v22 <= 0xFFFFFFFFFFFFFFFLL )
  {
    v23 = *(_DWORD *)((unsigned int)v20 + a16);
    if ( a17 - v22 < 4 )
      v20 = v22 | 0x2000000000000000LL;
    else
      v20 = v22 + 4;
    if ( v20 <= 0xFFFFFFFFFFFFFFFLL )
    {
      v24 = *(_DWORD *)((unsigned int)v22 + a16);
      if ( (unsigned int)v21 >= v24 && v24 == 12 )
      {
        v25 = (unsigned int)(v21 - 12);
        v26 = v20;
        if ( (unsigned int)v25 <= a17 - v20 )
        {
          v32 = v25 + v20;
          v20 = ValidatePerPacketInfoUnion(
                  v23 & 0x7FFFFFFF,
                  a1,
                  v18,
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
                  a13,
                  a14,
                  (unsigned int)EverParseDefaultErrorHandler,
                  a16,
                  v25 + v20,
                  v20);
          if ( v20 > 0xFFFFFFFFFFFFFFFLL )
          {
            v38 = EverParseErrorReasonOfResult(v20, v25, a3);
            EverParseDefaultErrorHandler(
              (unsigned int)"_RNDIS_PER_PACKET_INFO",
              (unsigned int)"payload.element",
              v38,
              v39,
              a14,
              a16,
              v26);
          }
          else
          {
            if ( v32 == v20 )
              return v20;
            v20 |= 0x7000000000000000uLL;
          }
        }
        else
        {
          v20 |= 0x2000000000000000uLL;
        }
        v27 = EverParseErrorReasonOfResult(v20, v25, a3);
        EverParseDefaultErrorHandler(
          (unsigned int)"_RNDIS_PER_PACKET_INFO",
          (unsigned int)"payload",
          v27,
          v28,
          a14,
          a16,
          v26);
      }
      else
      {
        v20 |= 0x6000000000000000uLL;
      }
    }
    v29 = EverParseErrorReasonOfResult(v20, v21, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PER_PACKET_INFO", (unsigned int)"none", v29, v30, a14, a16, v22);
    return v20;
  }
  v36 = EverParseErrorReasonOfResult(v22, v21, a3);
  EverParseDefaultErrorHandler(
    (unsigned int)"_RNDIS_PER_PACKET_INFO",
    (unsigned int)"__bitfield_0",
    v36,
    v37,
    a14,
    a16,
    v20);
  return v22;
}

// ==================== 0x140041a54: RndisFormatsHostValidateRndisPacket ====================
unsigned __int64 __fastcall RndisFormatsHostValidateRndisPacket(
        unsigned int a1,
        unsigned __int64 a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        unsigned int *a9,
        unsigned __int64 a10)
{
  unsigned int v10; // r10d
  unsigned int v11; // eax
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rbp
  __int64 v15; // r12
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  int v19; // r9d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r9d
  unsigned __int64 v25; // r14
  __int64 v26; // r13
  unsigned int v27; // r9d
  unsigned int v28; // ecx
  int v29; // eax
  int v30; // r9d
  __int64 v31; // r10
  int v32; // eax
  __int64 v33; // rdx
  int v34; // r9d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  int v38; // r9d
  __int64 v39; // [rsp+30h] [rbp-48h]
  unsigned int v40; // [rsp+B8h] [rbp+40h]
  unsigned __int64 v42; // [rsp+D0h] [rbp+58h]

  v10 = a2;
  if ( (unsigned int)a2 < 0x24 || (unsigned int)a2 > a1 )
  {
    v12 = 0x6000000000000000LL;
    goto LABEL_22;
  }
  if ( a10 < 4 )
  {
    v12 = 0x2000000000000000LL;
    v20 = EverParseErrorReasonOfResult(0x2000000000000000LL, a2, 0x2000000000000000LL);
    v39 = 0;
LABEL_25:
    v21 = 2;
    goto LABEL_21;
  }
  a2 = *a9;
  v40 = a2;
  if ( (unsigned int)a2 < 0x24 )
  {
    v12 = 0x6000000000000004LL;
    goto LABEL_22;
  }
  *a3 = a2;
  if ( a10 - 4 < 4 )
  {
    v12 = 0x2000000000000004LL;
    v20 = EverParseErrorReasonOfResult(0x2000000000000004LL, a2, a3);
    v39 = 4;
    goto LABEL_25;
  }
  v11 = a9[1];
  if ( a1 < v11 || a1 - v11 < (unsigned int)a2 )
  {
    v12 = 0x6000000000000008LL;
    goto LABEL_22;
  }
  *a4 = v11;
  v12 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_20;
  if ( a9[2] != 0 )
  {
    v12 |= 0x6000000000000000uLL;
    goto LABEL_20;
  }
  v13 = 0x2000000000000000LL;
  if ( a10 - v12 < 4 )
    v12 |= 0x2000000000000000uLL;
  else
    v12 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 16;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_15;
  if ( *(unsigned int *)((char *)a9 + (a10 - 8 < 4 ? 8 : 12)) != 0 )
  {
    v12 |= 0x6000000000000000uLL;
LABEL_15:
    v14 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
LABEL_19:
    v18 = EverParseErrorReasonOfResult(v12, a2, v13);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v18, v19, a7, (_DWORD)a9, v14);
LABEL_20:
    v20 = EverParseErrorReasonOfResult(v12, a2, a3);
    v39 = 8;
LABEL_21:
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v20, v21, a7, (_DWORD)a9, v39);
LABEL_22:
    v22 = EverParseErrorReasonOfResult(v12, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v22, v23, a7, (_DWORD)a9, 0);
    return v12;
  }
  v25 = v12;
  if ( a10 - v12 < 4 )
    v12 |= 0x2000000000000000uLL;
  else
    v12 += 4LL;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_17;
  if ( *(unsigned int *)((char *)a9 + (unsigned int)v25) != 0 )
  {
    v12 |= 0x6000000000000000uLL;
LABEL_17:
    v14 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
    v15 = v25;
LABEL_18:
    v16 = EverParseErrorReasonOfResult(v12, a2, v13);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v16, v17, a7, (_DWORD)a9, v15);
    goto LABEL_19;
  }
  v26 = v12;
  if ( a10 - v12 < 4 )
    v12 |= 0x2000000000000000uLL;
  else
    v12 += 4LL;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_66;
  v27 = *(unsigned int *)((char *)a9 + (unsigned int)v26);
  *a5 = v27;
  if ( a10 - v12 < 4 )
    a2 = v12 | 0x2000000000000000LL;
  else
    a2 = v12 + 4;
  v42 = a2;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
  {
    v37 = EverParseErrorReasonOfResult(a2, a2, 0x2000000000000000LL);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v37, v38, a7, (_DWORD)a9, v12);
    v12 = v42;
LABEL_66:
    v15 = v25;
    v14 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
    goto LABEL_58;
  }
  v28 = *(unsigned int *)((char *)a9 + (unsigned int)v12);
  if ( v27 != 0 || v28 != 0 )
  {
    if ( v10 < v28 || v10 - v28 < v27 )
    {
      v15 = v25;
      v14 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
    }
    else
    {
      v15 = v25;
      v14 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
      if ( v27 >= 0x24 && v28 + v27 <= v40 )
        goto LABEL_45;
    }
    v12 = a2 | 0x6000000000000000LL;
    goto LABEL_58;
  }
  v15 = v25;
  v14 = (-(__int64)(a10 - 8 < 4) & 0x1FFFFFFFFFFFFFFCLL) + 12;
LABEL_45:
  *a6 = v28;
  if ( a10 - a2 < 4 )
    v12 = a2 | 0x2000000000000000LL;
  else
    v12 = a2 + 4;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_57;
  if ( *(unsigned int *)((char *)a9 + (unsigned int)a2) != 0 )
  {
    v12 |= 0x6000000000000000uLL;
    goto LABEL_57;
  }
  if ( a10 - v12 < 4 )
    v12 |= 0x2000000000000000uLL;
  else
    v12 += 4LL;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
  {
    v29 = EverParseErrorReasonOfResult(v12, a2, 0x2000000000000000LL);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"Reserved", v29, v30, a7, (_DWORD)a9, v31);
    a2 = v42;
LABEL_57:
    v32 = EverParseErrorReasonOfResult(v12, a2, v13);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v32, v34, a7, (_DWORD)a9, v33);
LABEL_58:
    v35 = EverParseErrorReasonOfResult(v12, a2, v13);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_PACKET", (unsigned int)"none", v35, v36, a7, (_DWORD)a9, v26);
    goto LABEL_18;
  }
  return v12;
}

// ==================== 0x140042808: RndisDevHostInternalAdvanceMdlChain ====================
__int64 __fastcall RndisDevHostInternalAdvanceMdlChain(
        __int64 *a1,
        unsigned int a2,
        int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  char v5; // r14
  unsigned int v6; // ebx
  __int64 *v7; // rsi
  unsigned int v8; // edi
  unsigned int v9; // eax
  int v11; // edx
  int v12; // r8d
  char v13; // [rsp+28h] [rbp-30h]

  v5 = a3;
  LOBYTE(v6) = a2;
  v7 = a1;
  if ( a2 + a3 < a2 )
  {
    v8 = 0xC0000095;
    v13 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_LLd(VmsIfrLog, a2, a3, 144, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v13, a3, 149);
    goto LABEL_8;
  }
  v8 = 0;
  v6 = a2 + a3;
  if ( a1 != nullptr )
  {
    do
    {
      v9 = *((_DWORD *)v7 + 10);
      if ( v6 < v9 )
        goto LABEL_4;
      v7 = (__int64 *)*v7;
      v6 -= v9;
    }
    while ( v7 != nullptr );
  }
  if ( v6 != 0 )
  {
    v8 = 0x80000005;
    WPP_RECORDER_SF_Ld(VmsIfrLog, a2, a3, 145, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v6, 5);
LABEL_8:
    WPP_RECORDER_SF_qLdd(
      VmsIfrLog,
      v11,
      v12,
      146,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (char)v7,
      v6,
      v5,
      v8);
    return v8;
  }
LABEL_4:
  *a4 = v7;
  *a5 = v6;
  return v8;
}

// ==================== 0x140042918: ValidateRndisSetRequest ====================
unsigned __int64 __fastcall ValidateRndisSetRequest(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // r14d
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  const char *v19; // rdx
  int v20; // eax
  int v21; // r9d
  __int64 v23; // rbp
  int v24; // eax
  int v25; // r9d
  __int64 v26; // r10
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r9d

  v6 = a4;
  v7 = a5 - a6;
  v8 = a6 + 4;
  if ( (unsigned __int64)(a5 - a6) < 4 )
    v8 = a6 | 0x2000000000000000LL;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v24 = EverParseErrorReasonOfResult(v8, a2, v7);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_SET_REQUEST", (unsigned int)"RequestId", v24, v25, a2, v6, v26);
    return v8;
  }
  if ( a5 - v8 < 4 )
    v11 = v8 | 0x2000000000000000LL;
  else
    v11 = v8 + 4;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
  {
    v17 = EverParseErrorReasonOfResult(v11, a2, v7);
    v19 = "Oid";
    goto LABEL_23;
  }
  if ( a5 - v11 < 4 )
    v8 = v11 | 0x2000000000000000LL;
  else
    v8 = v11 + 4;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v20 = EverParseErrorReasonOfResult(v8, a2, v7);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_SET_REQUEST",
      (unsigned int)"InformationBufferLength",
      v20,
      v21,
      a2,
      v6,
      v11);
    return v8;
  }
  v12 = *(unsigned int *)((unsigned int)v11 + a4);
  if ( a5 - v8 < 4 )
    v11 = v8 | 0x2000000000000000LL;
  else
    v11 = v8 + 4;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL )
  {
    v13 = *(_DWORD *)((unsigned int)v8 + a4);
    if ( a1 < (unsigned int)v12 || a1 - (unsigned int)v12 < v13 || v13 < 0x14 )
    {
      v11 |= 0x6000000000000000uLL;
    }
    else
    {
      v14 = v11;
      if ( a5 - v11 < 4 )
        v11 |= 0x2000000000000000uLL;
      else
        v11 += 4LL;
      if ( v11 <= 0xFFFFFFFFFFFFFFFLL )
      {
        if ( *(_DWORD *)((unsigned int)v14 + a4) != 0 )
        {
          v11 |= 0x6000000000000000uLL;
        }
        else
        {
          v23 = v11;
          if ( a1 - 20 <= a5 - v11 )
          {
            v12 = a1 - 20 + v11;
            while ( v12 != v11 )
            {
              if ( v11 + 1 > 0xFFFFFFFFFFFFFFFLL )
              {
                v29 = EverParseErrorReasonOfResult(v11 + 1, v12, v7);
                EverParseDefaultErrorHandler(
                  (unsigned int)"_RNDIS_SET_REQUEST",
                  (unsigned int)"VariableLengthBuffer.element",
                  v29,
                  v30,
                  a2,
                  v6,
                  v11++);
                break;
              }
              ++v11;
            }
          }
          else
          {
            v11 |= 0x2000000000000000uLL;
          }
          if ( v11 <= 0xFFFFFFFFFFFFFFFLL )
            return v11;
          v27 = EverParseErrorReasonOfResult(v11, v12, v7);
          EverParseDefaultErrorHandler(
            (unsigned int)"_RNDIS_SET_REQUEST",
            (unsigned int)"VariableLengthBuffer",
            v27,
            v28,
            a2,
            v6,
            v23);
        }
      }
      v15 = EverParseErrorReasonOfResult(v11, v12, v7);
      EverParseDefaultErrorHandler((unsigned int)"_RNDIS_SET_REQUEST", (unsigned int)"none", v15, v16, a2, v6, v14);
    }
  }
  v17 = EverParseErrorReasonOfResult(v11, v12, v7);
  v19 = "none";
LABEL_23:
  EverParseDefaultErrorHandler((unsigned int)"_RNDIS_SET_REQUEST", (_DWORD)v19, v17, v18, a2, v6, v8);
  return v11;
}

// ==================== 0x14004ac38: VmsOmSwitchGetStats ====================
void __fastcall VmsOmSwitchGetStats(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r11
  _QWORD *v7; // r8
  __int64 v8; // r10
  _QWORD *v9; // r8
  __int64 i; // r10
  _QWORD *v11; // r8
  __int64 j; // r10
  __int64 *k; // r14
  int v14; // edx
  __int64 v15; // rdi
  unsigned int v16; // r13d
  __int64 v17; // r15
  _QWORD *v18; // rbx
  __int64 v19; // rsi
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  unsigned __int64 v22; // r12
  unsigned int v23; // ecx
  struct _LOCK_STATE_EX v24; // [rsp+A0h] [rbp+8h] BYREF
  _QWORD *v25; // [rsp+A8h] [rbp+10h]
  struct _LOCK_STATE_EX LockState; // [rsp+B0h] [rbp+18h] BYREF

  v25 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(a2, 0, 0x140u);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState, 0);
  if ( VmsMaximumProcCount != 0 )
  {
    v4 = (_QWORD *)(a1 + 9672);
    v5 = -136LL - (_QWORD)a2;
    v6 = (unsigned int)VmsMaximumProcCount;
    do
    {
      v7 = a2 + 17;
      *a2 += *(v4 - 1);
      v8 = 4;
      a2[1] += *v4;
      a2[2] += v4[1];
      a2[3] += v4[2];
      a2[4] += v4[3];
      a2[5] += v4[4];
      a2[6] += v4[5];
      a2[7] += v4[6];
      a2[8] += v4[7];
      a2[10] += v4[9];
      a2[11] += v4[10];
      a2[12] += v4[11];
      a2[13] += v4[12];
      a2[14] += v4[13];
      do
      {
        *v7 += *(_QWORD *)((char *)v7 + v5 + *(_QWORD *)(a1 + 9184));
        ++v7;
        --v8;
      }
      while ( v8 != 0 );
      v9 = a2 + 21;
      for ( i = 6; i != 0; --i )
      {
        *v9 += *(_QWORD *)((char *)v9 + v5 + *(_QWORD *)(a1 + 9184));
        ++v9;
      }
      v11 = a2 + 27;
      for ( j = 6; j != 0; --j )
      {
        *v11 += *(_QWORD *)((char *)v11 + v5 + *(_QWORD *)(a1 + 9184));
        ++v11;
      }
      v4 += 40;
      v5 += 128;
      --v6;
    }
    while ( v6 != 0 );
  }
  a2[15] = *(_QWORD *)(a1 + 9784);
  a2[16] = *(_QWORD *)(a1 + 9792);
  for ( k = *(__int64 **)(a1 + 1416); k != (__int64 *)(a1 + 1416); k = (__int64 *)*k )
  {
    v24.OldIrql = 0u;
    v24.LockState = 0u;
    v24.Flags = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v14,
        19,
        24,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&NewIrql);
      if ( KeGetCurrentIrql() != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    NdisAcquireRWLockRead((PNDIS_RW_LOCK_EX)k[7], &v24, 1u);
    v15 = *(_QWORD *)(a1 + 1504);
    v16 = 0;
    v17 = k[162];
    v18 = nullptr;
LABEL_13:
    v19 = *(_QWORD *)(v15 + 56);
    v20 = v18;
    v18 += 2;
    v21 = *(_QWORD **)v19;
    if ( v20 == nullptr )
      v18 = *(_QWORD **)v19;
    v22 = (unsigned __int64)&v21[2 * *(unsigned int *)(v19 + 8)];
    while ( (unsigned __int64)v18 <= v22 )
    {
      if ( (unsigned __int64)v18 < *(_QWORD *)v19 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)v21,
          19,
          10,
          (__int64)&WPP_33d5f0b818b73748a6eb1ce90bef3020_Traceguids,
          (__int64)&NewIrql);
        if ( (unsigned __int64)v18 < *(_QWORD *)v19 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( (unsigned __int64)v18 > *(_QWORD *)v19 + 16 * (unsigned __int64)*(unsigned int *)(v19 + 8) )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)v21,
          19,
          11,
          (__int64)&WPP_33d5f0b818b73748a6eb1ce90bef3020_Traceguids,
          (__int64)&NewIrql);
        if ( (unsigned __int64)v18 > *(_QWORD *)v19 + 16 * (unsigned __int64)*(unsigned int *)(v19 + 8) )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( (((_BYTE)v18 - *(_BYTE *)v19) & 0xF) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)v21,
          19,
          12,
          (__int64)&WPP_33d5f0b818b73748a6eb1ce90bef3020_Traceguids,
          (__int64)&NewIrql);
        if ( (((_BYTE)v18 - *(_BYTE *)v19) & 0xF) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *v18 != 0 && (v18[1] & 0xFFFFFFFFFFFFFEF8uLL) != 0 )
      {
        if ( v18 == nullptr )
          break;
        v23 = v16 + 1;
        if ( (v18[1] & 0xFFFFFFFFFFFFFFF8uLL) != v17 )
          v23 = v16;
        v16 = v23;
        goto LABEL_13;
      }
      v18 += 2;
    }
    v25[9] += v16;
    NdisReleaseRWLock((PNDIS_RW_LOCK_EX)k[7], &v24);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
}

// ==================== 0x14004c368: VmsCdpCopySwitchInfo ====================
void __fastcall VmsCdpCopySwitchInfo(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // edx
  int *v6; // rbx
  __int64 ProtocolNicObject; // rax
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  struct _LOCK_STATE_EX v13; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF

  v13.OldIrql = 0u;
  v13.LockState = 0u;
  v13.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v4 = 0;
  LockState.Flags = 0;
  NdisAcquireRWLockRead(VmsOmObjectListLock, &LockState, 0);
  if ( KeGetCurrentIrql() != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      24,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&NewIrql);
    if ( KeGetCurrentIrql() != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v13, 1u);
  memmove((void *)a2, *(const void **)(a1 + 352), *(unsigned __int16 *)(a1 + 344));
  memmove((void *)(a2 + 256), *(const void **)(a1 + 624), *(unsigned __int16 *)(a1 + 616));
  *(_DWORD *)(a2 + 768) = *(_DWORD *)(a1 + 68);
  memmove((void *)(a2 + 772), *(const void **)(a1 + 1664), *(unsigned __int16 *)(a1 + 1656));
  memmove((void *)(a2 + 2820), *(const void **)(a1 + 3728), *(unsigned __int16 *)(a1 + 3720));
  memmove((void *)(a2 + 3076), *(const void **)(a1 + 4000), *(unsigned __int16 *)(a1 + 3992));
  memmove((void *)(a2 + 3348), *(const void **)(a1 + 4336), *(unsigned __int16 *)(a1 + 4328));
  v6 = (int *)(a2 + 3628);
  *(_DWORD *)(a2 + 3332) = *(_DWORD *)(a1 + 1456);
  *(_DWORD *)(a2 + 3336) = *(_DWORD *)(a1 + 1412);
  *(_BYTE *)(a2 + 3620) = *(_BYTE *)(a1 + 8568);
  *(_BYTE *)(a2 + 3621) = *(_BYTE *)(a1 + 8572);
  if ( *(_DWORD *)(a1 + 8568) != 0 )
    *v6 |= 0x80u;
  *(_BYTE *)(a2 + 3622) = 1;
  *(_DWORD *)(a2 + 3624) = *(_DWORD *)(a1 + 8720);
  ProtocolNicObject = VmsOmFindProtocolNicObject(a1);
  v8 = ProtocolNicObject;
  if ( ProtocolNicObject != 0 )
  {
    v10 = *(_QWORD *)(ProtocolNicObject + 3312);
    v4 = 1;
    if ( *(_BYTE *)(v10 + 304) != 0 )
    {
      v6 = (int *)(a2 + 3628);
      *(_DWORD *)(a2 + 3340) = *(_DWORD *)(v10 + 428);
    }
    if ( *(_BYTE *)(v10 + 305) != 0 || *(_BYTE *)(v10 + 1513) != 0 )
    {
      *(_DWORD *)(a2 + 3604) = *(_DWORD *)(v10 + 1348);
      *(_DWORD *)(a2 + 3608) = *(_DWORD *)(v10 + 1356);
      *(_DWORD *)(a2 + 3612) = *(_DWORD *)(v10 + 1452);
      *(_DWORD *)(a2 + 3616) = *(_DWORD *)(v10 + 1436) + *(_DWORD *)(v10 + 1456);
    }
  }
  if ( *(_BYTE *)(a1 + 8904) != 0 )
  {
    v6 = (int *)(a2 + 3628);
    *(_DWORD *)(a2 + 3628) |= 1u;
  }
  if ( *(_BYTE *)(a1 + 8912) != 0 )
  {
    v11 = *v6 | 2;
    *v6 = v11;
    if ( *(_DWORD *)(a1 + 8972) == 4 )
    {
      v12 = v11 | 8;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 8972) != 5 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          *(_DWORD *)(a1 + 8972) - 4,
          19,
          57,
          (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        goto LABEL_8;
      }
      v12 = v11 | 0x10;
    }
    *v6 = v12;
  }
LABEL_8:
  *(_DWORD *)(a2 + 3632) = *(_DWORD *)(a1 + 9144);
  if ( *(_BYTE *)(a1 + 8913) != 0 )
    *v6 |= 0x100u;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v13);
  NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
  if ( v4 != 0 )
  {
    LOBYTE(v9) = 50;
    VmsOmpObjectDereference(v8, v9);
  }
}

// ==================== 0x14004d6ac: VmsScalerGetParentSwitch ====================
__int64 __fastcall VmsScalerGetParentSwitch(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  result = 0;
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 1888);
  return result;
}

// ==================== 0x140050858: RndisDevHostCompleteMessage ====================
__int64 __fastcall RndisDevHostCompleteMessage(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // rbp
  int v6; // r8d
  int v7; // r8d
  KIRQL v8; // bl

  v2 = *(_DWORD *)(a2 + 920);
  v3 = a1 + 4004784;
  if ( v2 == 0 )
    return RndisDevHostCompleteControlMessage(a1 + 4004784);
  v6 = v2 - 1;
  if ( v6 == 0 )
  {
LABEL_5:
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4004888));
    RndisDevHostInternalFreeSubAllocation(v3, *(_QWORD *)(a2 + 904));
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 104), v8);
    *(_QWORD *)(a2 + 904) = 0;
    return RndisDevDeviceReleaseOperation(a1 + 4005040, a2);
  }
  v7 = v6 - 1;
  if ( v7 != 0 )
  {
    if ( v7 == 1 )
      goto LABEL_5;
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      27,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    return MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      26,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    return MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
}

// ==================== 0x14005098c: RndisDevHostInternalFreeSubAllocation ====================
void __fastcall RndisDevHostInternalFreeSubAllocation(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r14
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = a2;
  if ( a2 != nullptr && (v4 = *(_QWORD *)(a1 + 96)) != 0 )
  {
    v5 = a2 - 2;
    if ( a2 != (_QWORD *)16 )
    {
      do
      {
        if ( *((_DWORD *)v5 + 3) != 874496859 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            (_DWORD)a2,
            19,
            100,
            (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
            (__int64)&NewIrql);
          if ( *((_DWORD *)v5 + 3) != 874496859 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        *((_DWORD *)v5 + 3) = -1371344174;
        a2 = nullptr;
        v6 = (_QWORD *)*v2;
        if ( *v2 != 0 )
        {
          v2 = (_QWORD *)*v2;
          a2 = v6 - 2;
        }
        v5[2] = 0;
        v7 = *((unsigned int *)v5 + 2);
        *v5 = *(_QWORD *)(v4 + 8 * v7);
        *(_QWORD *)(v4 + 8 * v7) = v5;
        v8 = *((unsigned int *)v5 + 2);
        v5 = a2;
        ++*(_DWORD *)(*(_QWORD *)(a1 + 72) + 16 * v8 + 12);
      }
      while ( a2 != nullptr );
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      99,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
}

// ==================== 0x1400556f0: VmsVmNicPvtRndisHostMessageSend ====================
__int64 __fastcall VmsVmNicPvtRndisHostMessageSend(__int64 *a1, __int64 a2, __int64 a3, int a4, char a5)
{
  int v9; // ebp
  __int64 v10; // r15
  char v11; // di
  int v12; // edx
  __int64 v13; // rcx
  __int64 InlinePacketContextPointer; // rbx
  int v15; // edx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 result; // rax
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  int v26; // eax
  __int16 v27; // bx
  char Channel; // al
  int v29; // edx
  int v30; // r8d
  int v31; // r9d
  int v32; // [rsp+20h] [rbp-C8h]
  int v33; // [rsp+20h] [rbp-C8h]
  _DWORD v34[2]; // [rsp+70h] [rbp-78h] BYREF
  __m128i v35; // [rsp+78h] [rbp-70h]
  __m128i v36; // [rsp+88h] [rbp-60h]

  v9 = 0;
  if ( a1 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      194,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v10 = *(_QWORD *)(a3 + 960);
  v11 = a5;
  if ( a4 != 0 )
    v11 = 0;
  InlinePacketContextPointer = VmbPacketGetInlinePacketContextPointer(*(_QWORD *)(a3 + 960));
  if ( *(_BYTE *)(InlinePacketContextPointer + 60) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v12,
      19,
      195,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    if ( *(_BYTE *)(InlinePacketContextPointer + 60) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  RndisDevHostMarkChannelReleased(v13, a3);
  VmbPacketSetCompletionRoutineEx(v10, 1, VmsVmNicChannelEvtPacketCompletionRoutine);
  v16 = *((_DWORD *)a1 + 149);
  if ( (unsigned int)(v16 - 393216) > 1 && v16 != 0x40000 && v16 != 196610 && v16 != 2 && v16 != 327680 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v15,
      19,
      196,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    v26 = *((_DWORD *)a1 + 149);
    if ( v26 != 327680 && v26 != 0x40000 && v26 != 196610 && v26 != 2 && (unsigned int)(v26 - 393216) > 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v17 = *((_DWORD *)a1 + 149);
  if ( (unsigned int)(v17 - 393216) <= 1 || v17 == 0x40000 || v17 == 196610 || v17 == 2 || v17 == 327680 )
  {
    *(_QWORD *)(InlinePacketContextPointer + 48) = a3;
    *(_DWORD *)InlinePacketContextPointer = 1;
    v35 = 0;
    v34[0] = 107;
    v36 = 0;
    v34[1] = a4;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 60);
    *(_BYTE *)(InlinePacketContextPointer + 60) = 1;
    LOBYTE(v32) = 1;
    v18 = VmbPacketSendWithTransferPageRanges(
            v10,
            v34,
            *((unsigned int *)a1 + 176),
            *((unsigned __int16 *)a1 + 272),
            v32,
            a2,
            1);
    v9 = v18;
    if ( v18 < 0 )
    {
      if ( v18 != -1073741436 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v20,
          (unsigned int)v18,
          0,
          "VmbPacketSendWithTransferPageRanges error");
      VmsPktReportDroppedPacket(a1[85], v19, 0, v21, v9);
      *(_QWORD *)(InlinePacketContextPointer + 48) = 0;
      *(_BYTE *)(InlinePacketContextPointer + 60) = 0;
      _InterlockedDecrement((volatile signed __int32 *)a1 + 60);
      v27 = *((_WORD *)a1 + 272);
      Channel = VmbPacketGetChannel(v10);
      WPP_RECORDER_SF_qdqqLLqDd(
        (unsigned int)v34,
        v29,
        v30,
        v31,
        v33,
        Channel,
        v11,
        v10,
        (char)v34,
        *((_DWORD *)a1 + 176),
        v27,
        a2);
    }
  }
  result = RndisDevHostReleaseChannel(*a1, a3);
  if ( v9 < 0 )
  {
    WPP_RECORDER_SF_qqqLLd(
      v24,
      v23,
      v25,
      198,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (char)a1,
      a2,
      a3,
      a4,
      a5,
      v9);
    return RndisDevHostCompleteMessage(*a1, a3);
  }
  return result;
}

// ==================== 0x140055a8c: RndisDevHostReleaseChannel ====================
__int64 __fastcall RndisDevHostReleaseChannel(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 4004776))(
           *(_QWORD *)(a1 + 4004784),
           *(unsigned __int16 *)(a2 + 968));
}

// ==================== 0x140055ab8: RndisDevHostMarkChannelReleased ====================
__int64 __fastcall RndisDevHostMarkChannelReleased(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a2 + 970) == 0 )
  {
    result = WPP_RECORDER_SF_s(
               VmsIfrLog,
               a2,
               19,
               15,
               (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
               (__int64)&NewIrql);
    if ( *(_BYTE *)(a2 + 970) == 0 )
      result = MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_BYTE *)(a2 + 970) = 0;
  return result;
}

// ==================== 0x140057400: VmsVmNicPvtRndisHostPacketShortLifetime ====================
__int64 __fastcall VmsVmNicPvtRndisHostPacketShortLifetime(__int64 a1)
{
  return VmbChannelPacketShortLifetime(*(_QWORD *)(a1 - 72));
}

// ==================== 0x1400580b4: VmsOmFindSwitchInitialized ====================
__int64 __fastcall VmsOmFindSwitchInitialized(__int64 a1, char a2, _QWORD *a3)
{
  int v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // edx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+0h] [rbp-68h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+40h] [rbp-28h] BYREF
  int SwitchUnsafe; // [rsp+44h] [rbp-24h]
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-18h]
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+20h] BYREF

  v16 = &v12;
  v15 = 0;
  v13.OldIrql = 0u;
  v13.LockState = 0u;
  v13.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  NdisAcquireRWLockRead(VmsOmObjectListLock, &v13, 0);
  SwitchUnsafe = VmsOmFindSwitchUnsafe(a1, &v15);
  if ( SwitchUnsafe == 0 )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v6,
        19,
        23,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&NewIrql);
      if ( KeGetCurrentIrql() != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v7 = v15;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v15 + 56), &LockState, 1u);
    if ( *(_DWORD *)(v7 + 68) == 2 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v8, 20, 43, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids);
      SwitchUnsafe = -1073741738;
      local_unwind_0(v16, &loc_1400581FD);
    }
    LOBYTE(v8) = a2;
    VmsOmpObjectReference(v7, v8);
    *a3 = v7;
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v7 + 56), &LockState);
  }
  NdisReleaseRWLock(VmsOmObjectListLock, &v13);
  v10 = SwitchUnsafe;
  if ( SwitchUnsafe < 0 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v9,
      20,
      44,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      a1,
      SwitchUnsafe);
  }
  return v10;
}

// ==================== 0x14005826c: VmsOmFindSwitchUnsafe ====================
__int64 __fastcall VmsOmFindSwitchUnsafe(const void **a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // edi

  v2 = VmsOmSwitchList;
  v5 = 0xC0000034;
  while ( (__int64 *)v2 != &VmsOmSwitchList )
  {
    if ( *(_WORD *)a1 == *(_WORD *)(v2 + 72) && memcmp(a1[1], *(const void **)(v2 + 80), *(unsigned __int16 *)a1) == 0 )
    {
      v5 = 0;
      *a2 = v2;
      return v5;
    }
    v2 = *(_QWORD *)v2;
  }
  return v5;
}

// ==================== 0x14005bf90: RndisDevHostInternalCopyIntoSubAllocation ====================
__int64 __fastcall RndisDevHostInternalCopyIntoSubAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int a5)
{
  unsigned int v6; // r12d
  unsigned int v7; // r13d
  __int64 v9; // rsi
  unsigned __int64 v10; // rax
  void *v11; // rsp
  __int64 v12; // r8
  __int128 *v13; // rcx
  __int64 *v14; // rdx
  unsigned int v16; // r9d
  _DWORD *v17; // rdx
  unsigned int v18; // esi
  void *v19; // r15
  const void *v20; // r12
  volatile signed __int16 *v21; // rax
  unsigned int v22; // eax
  _QWORD *v23; // r8
  unsigned int v24; // edi
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // eax
  _QWORD *v32; // rax
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rdx
  volatile signed __int32 *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned int v39; // [rsp+20h] [rbp+0h] BYREF
  __int64 v40; // [rsp+28h] [rbp+8h]
  __int64 v41; // [rsp+30h] [rbp+10h]
  _QWORD v42[12]; // [rsp+40h] [rbp+20h] BYREF

  v6 = a3;
  v41 = a2;
  v7 = a3;
  v39 = a3;
  v40 = a1;
  memset(v42, 0, sizeof(v42));
  v9 = 4;
  if ( byte_140201FD0 != 0 )
    v9 = (unsigned int)dword_140201FB0;
  v10 = 24 * v9 + 15;
  if ( v10 <= 24 * v9 )
    v10 = 0xFFFFFFFFFFFFFF0LL;
  v11 = alloca(v10 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( qword_140201FC0 == 0 )
    goto LABEL_33;
  LODWORD(v42[0]) = -267522035;
  HIDWORD(v42[1]) = KeGetCurrentProcessorNumberEx(nullptr);
  v12 = HIDWORD(v42[1]);
  BYTE4(v42[0]) = 0;
  v42[3] = 0;
  v42[2] = 1;
  memset(&v42[6], 0, 20);
  LODWORD(v42[1]) = qword_140201FC0 != 0 ? 6 : 2;
  HIDWORD(v42[5]) = 0;
  LOBYTE(v42[5]) = 0;
  v42[4] = &v42[7];
  if ( &v39 != nullptr )
  {
    HIDWORD(v42[8]) = v9;
    v42[9] = &v39;
  }
  else
  {
    HIDWORD(v42[8]) = 0;
    v42[9] = 0;
  }
  v13 = &g_BatchLibContext;
  for ( v42[10] = &g_BatchLibContext; ; v13 = (__int128 *)v42[10] )
  {
    v14 = a4;
    if ( v7 == 0 )
      break;
    while ( 1 )
    {
      v16 = 0;
      if ( a5 == 0 )
      {
        v17 = (_DWORD *)v14 + 3;
        goto LABEL_13;
      }
      v17 = (_DWORD *)a4 + 3;
      v31 = *((_DWORD *)a4 + 3);
      if ( a5 < v31 )
        break;
      a4 = (__int64 *)*a4;
      a5 -= v31;
      v14 = a4;
    }
    v16 = a5;
    a5 = 0;
LABEL_13:
    v18 = *v17 - v16;
    v19 = (void *)(v16 + *(_QWORD *)(v40 + 56) + *((unsigned int *)a4 + 4));
    if ( v18 > v7 )
      v18 = v7;
    v20 = (const void *)(v41 + v6 - v7);
    if ( *((_BYTE *)v13 + 1) == 1 && BYTE4(v42[0]) == 0 )
    {
      BYTE4(v42[0]) = 1;
      v21 = nullptr;
      if ( (_DWORD)v12 != -1 )
      {
        v17 = *((_DWORD **)v13 + 3);
        if ( v17 != nullptr )
          v21 = (volatile signed __int16 *)&v17[5 * (unsigned int)v12];
      }
      _InterlockedAdd16(v21 + 8, 1u);
      v13 = (__int128 *)v42[10];
    }
    v22 = *((_DWORD *)v13 + 1);
    if ( v22 == 0 )
    {
      if ( HIDWORD(v42[2]) != 0 )
      {
        LOBYTE(v17) = 1;
        BLFlushBatchOpContextEx(v42, v17, 0);
        v13 = (__int128 *)v42[10];
      }
      v38 = LODWORD(v42[1]);
      if ( (v42[1] & 5) == 5 || (v38 = v42[1] & 6, (v42[1] & 6) == 6) )
      {
        (*((void (__fastcall **)(__int128 *, __int64, __int64))v13 + 4))(v13, v38, v12);
        memmove(v19, v20, v18);
        (*(void (**)(void))(v42[10] + 40LL))();
      }
      else
      {
        memmove(v19, v20, v18);
      }
      goto LABEL_32;
    }
    v23 = (_QWORD *)v42[4];
    v24 = *(_DWORD *)(v42[4] + 8LL);
    if ( v24 >= *(_DWORD *)(v42[4] + 12LL) )
    {
      v24 = 0;
      if ( LODWORD(v42[2]) >= v22 )
      {
        LOBYTE(v17) = 1;
      }
      else
      {
        v32 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v13 + 4));
        v23 = v32;
        if ( v32 != nullptr )
        {
          *v32 = 0;
          *((_DWORD *)v32 + 2) = 0;
          v33 = *(_DWORD *)(v42[10] + 8LL);
          v32[2] = v32 + 3;
          *((_DWORD *)v32 + 3) = v33;
          *(_QWORD *)v42[4] = v32;
          ++LODWORD(v42[2]);
          v42[4] = v32;
          if ( *(_BYTE *)(v42[10] + 1LL) == 1 )
          {
            v34 = 0;
            if ( HIDWORD(v42[1]) != -1 )
            {
              v35 = *(_QWORD *)(v42[10] + 24LL);
              if ( v35 != 0 )
                v34 = v35 + 20LL * HIDWORD(v42[1]);
            }
            _InterlockedAdd16((volatile signed __int16 *)(v34 + 12), 1u);
            v36 = nullptr;
            if ( HIDWORD(v42[1]) != -1 )
            {
              v37 = *(_QWORD *)(v42[10] + 24LL);
              if ( v37 != 0 )
                v36 = (volatile signed __int32 *)(v37 + 20LL * HIDWORD(v42[1]));
            }
            _InterlockedAdd(v36, 1u);
          }
          goto LABEL_23;
        }
        LOBYTE(v17) = 1;
      }
      BLFlushBatchOpContextEx(v42, v17, 0);
      v23 = &v42[7];
    }
LABEL_23:
    ++HIDWORD(v42[2]);
    ++*((_DWORD *)v23 + 2);
    if ( *(_BYTE *)(v42[10] + 1LL) == 1 )
    {
      v25 = 0;
      if ( HIDWORD(v42[1]) != -1 )
      {
        v26 = *(_QWORD *)(v42[10] + 24LL);
        if ( v26 != 0 )
          v25 = v26 + 20LL * HIDWORD(v42[1]);
      }
      _InterlockedAdd16((volatile signed __int16 *)(v25 + 14), 1u);
      v27 = 0;
      if ( HIDWORD(v42[1]) != -1 )
      {
        v28 = *(_QWORD *)(v42[10] + 24LL);
        if ( v28 != 0 )
          v27 = v28 + 20LL * HIDWORD(v42[1]);
      }
      _InterlockedAdd((volatile signed __int32 *)(v27 + 4), 1u);
    }
    v29 = v23[2];
    v30 = 3LL * v24;
    *(_QWORD *)(v29 + 8 * v30) = v19;
    *(_QWORD *)(v29 + 8 * v30 + 8) = v20;
    *(_DWORD *)(v29 + 8 * v30 + 16) = (16 * v18) | 1;
LABEL_32:
    v6 = v39;
    v7 -= v18;
LABEL_33:
    v12 = HIDWORD(v42[1]);
  }
  LOBYTE(v12) = 1;
  return BLFlushBatchOpContextEx(v42, 0, v12);
}

// ==================== 0x14005e338: RndisDevHostInitializeOpContext ====================
__int64 __fastcall RndisDevHostInitializeOpContext(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  char v3; // di
  char v4; // si
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx

  v3 = a2;
  v4 = a1;
  if ( *(_QWORD *)(a2 + 960) != 0 )
  {
    return 0;
  }
  else
  {
    *(_DWORD *)(a2 + 972) = *(_DWORD *)(a1 + 4LL * a3 + 4005120);
    *(_WORD *)(a2 + 968) = a3;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 4004752))(*(_QWORD *)(a1 + 4004784), a3);
    v5 = v6;
    if ( v6 < 0 )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qqd(VmsIfrLog, v7, 20, 12, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v4, v3, v6);
    }
  }
  return v5;
}

// ==================== 0x14005e8d0: VmsVmNicPvtRndisHostMessageComplete ====================
__int64 __fastcall VmsVmNicPvtRndisHostMessageComplete(__int64 a1, __int64 a2, int a3)
{
  int v4; // ecx
  int v7; // ecx
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  int v10; // eax
  int v12; // eax
  char *v13; // rcx
  int v14; // esi
  char *v15; // rcx
  __int64 v16; // rcx
  int v17; // [rsp+30h] [rbp-40h]
  int v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+3Ch] [rbp-34h]
  __m128i v20; // [rsp+40h] [rbp-30h]
  __m128i v21; // [rsp+50h] [rbp-20h]

  v18 = 108;
  v4 = *(_DWORD *)(a1 + 596);
  v19 = 2;
  v20 = 0;
  v21 = 0;
  if ( (unsigned int)(v4 - 393216) > 1 && v4 != 0x40000 && v4 != 196610 && v4 != 2 && v4 != 327680 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      191,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    v12 = *(_DWORD *)(a1 + 596);
    if ( v12 != 327680 && v12 != 0x40000 && v12 != 196610 && v12 != 2 && (unsigned int)(v12 - 393216) > 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v7 = *(_DWORD *)(a1 + 596);
  if ( (unsigned int)(v7 - 393216) <= 1 || v7 == 0x40000 || v7 == 196610 || v7 == 2 || v7 == 327680 )
  {
    if ( *(_BYTE *)(a2 - 63) != 0 )
    {
      v13 = *(char **)(a2 - 56);
      v17 = 0;
      if ( *(_BYTE *)(a2 - 62) != 0 )
      {
        VmsVmNicFreeShadowMdl(v13);
        v14 = 0;
      }
      else
      {
        v15 = v13 - 8;
        v14 = *(_DWORD *)v15;
        v17 = *(_DWORD *)v15;
        ExFreePoolWithTag(v15, 0);
      }
      if ( (VmsDiagnosticFlags & 4) != 0 )
      {
        v16 = 5440LL * KeGetCurrentProcessorNumberEx(nullptr);
        _InterlockedAdd((volatile signed __int32 *)((char *)VmsPlanCpuTable + v16 + 496), -v14);
        _InterlockedAdd16((volatile signed __int16 *)((char *)VmsPlanCpuTable + v16 + 500), 0xFFFFu);
        v14 = v17;
      }
      _InterlockedAdd((volatile signed __int32 *)(a1 + 384), -v14);
      *(_QWORD *)(a2 - 56) = 0;
      *(_WORD *)(a2 - 63) = 0;
    }
    if ( *(_BYTE *)(a2 - 64) != 0 )
    {
      v8 = *(unsigned int *)(a2 - 8);
      v9 = *(_QWORD **)(*(_QWORD *)(a1 + 296) + 8 * v8);
      *(_QWORD *)(a2 - 56) = v9;
      *v9 = 0;
      *(_DWORD *)(*(_QWORD *)(a2 - 56) + 40LL) = *(_DWORD *)(a1 + 576);
      *(_QWORD *)(*(_QWORD *)(a1 + 1192) + 8 * v8) = 0;
    }
    v10 = v19;
    if ( a3 >= 0 )
      v10 = 1;
    v19 = v10;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 244), 0xFFFFFFFF);
  }
  return VmbChannelPacketComplete(*(_QWORD *)(a2 - 72), &v18, *(unsigned int *)(a1 + 704));
}

// ==================== 0x140060d84: RndisDevDestroy ====================
void __fastcall RndisDevDestroy(KSPIN_LOCK *P)
{
  __int64 v2; // rdx
  char *v3; // rbx
  __int64 i; // rsi
  char *v5; // rbx
  __int64 j; // rsi
  KSPIN_LOCK *v7; // rsi
  KSPIN_LOCK *v8; // rbx
  int v9; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  NvIoFreeWorkItem(P + 500614);
  LOBYTE(v2) = 1;
  RndisDevHostDestroyBuffers(P + 500598, v2, 0);
  v3 = (char *)(P + 2);
  for ( i = 5; i != 0; --i )
  {
    RndisDevHostCleanupOpContext(P, v3);
    v3 += 976;
  }
  v5 = (char *)(P + 614);
  for ( j = 4096; j != 0; --j )
  {
    RndisDevHostCleanupOpContext(P, v5);
    v5 += 976;
  }
  KeAcquireInStackQueuedSpinLock(P + 500591, &LockHandle);
  v7 = (KSPIN_LOCK *)P[500592];
  while ( v7 != P + 500592 )
  {
    v8 = v7 - 118;
    v7 = (KSPIN_LOCK *)*v7;
    RndisDevHostCleanupOpContext(P, v8);
    ExFreePoolWithTag(v8, 0);
    --*((_DWORD *)P + 1001180);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *((_DWORD *)P + 1001180) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      12,
      (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
      (__int64)&NewIrql);
    if ( *((_DWORD *)P + 1001180) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ExFreePoolWithTag(P, 0);
}

// ==================== 0x140060ef0: RndisDevHostCleanupOpContext ====================
void __fastcall RndisDevHostCleanupOpContext(__int64 a1, __int64 a2)
{
  void (__fastcall *v3)(_QWORD); // rax

  if ( *(_QWORD *)(a2 + 960) != 0 )
  {
    v3 = *(void (__fastcall **)(_QWORD))(a1 + 4004760);
    if ( v3 != nullptr )
      v3(*(_QWORD *)(a1 + 4004784));
    *(_QWORD *)(a2 + 960) = 0;
  }
}

// ==================== 0x140061088: RndisDevHostDestroyBuffers ====================
__int64 __fastcall RndisDevHostDestroyBuffers(__int64 a1, char a2, char a3)
{
  char v3; // bp
  unsigned int v6; // r12d
  KSPIN_LOCK *v7; // r14
  unsigned int v8; // ebx
  KIRQL v9; // r15
  int v10; // edx
  PSLIST_ENTRY v11; // rax
  struct _SLIST_ENTRY *Next; // rbp
  PSLIST_ENTRY v13; // rbx
  _QWORD *v14; // rdx
  char *v15; // rcx
  __int64 v16; // r15
  __int64 i; // rbp
  __int64 v18; // rdx
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  int v22; // edx
  void *v23; // rcx
  void *v24; // rcx
  int v26; // [rsp+20h] [rbp-68h]
  KIRQL v27; // [rsp+90h] [rbp+8h]

  v3 = a3;
  v6 = 0;
  RndisDevHostInternalClearCtrlMessageList();
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 144));
  ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 144));
  v7 = (KSPIN_LOCK *)(a1 + 104);
  v8 = 0;
  v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  v9 = v27;
  if ( v3 != 0 || ExQueryDepthSList((PSLIST_HEADER)(a1 - 3999888)) == 5 )
  {
    if ( a2 != 0 || v3 != 0 || (unsigned __int8)RndisIsSubAllocationInUse(a1) == 0 )
      goto LABEL_5;
    v6 = 0xC0000708;
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v22, 20, 44, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 8);
LABEL_29:
    WPP_RECORDER_SF_qlld(v20, v19, v21, 47, v26, a1, 0, 0, 8);
    goto LABEL_36;
  }
  if ( a2 == 0 )
  {
    v6 = 0xC0000708;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 43, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 8);
    goto LABEL_29;
  }
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_(VmsIfrLog, v10, 20, 42, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids);
LABEL_5:
  v11 = ExpInterlockedFlushSList((PSLIST_HEADER)(a1 - 3999888));
  if ( v11 != nullptr )
  {
    do
    {
      Next = v11->Next;
      v13 = v11 - 58;
      v14 = *((_QWORD **)&v11[-2].Next + 1);
      if ( v14 != nullptr )
      {
        RndisDevHostInternalFreeSubAllocation(a1, v14);
        *((_QWORD *)&v13[56].Next + 1) = 0;
        v13[57].Next = nullptr;
      }
      RndisDevHostReleaseOperation(a1, v14, v13);
      v11 = Next;
    }
    while ( Next != nullptr );
    v3 = a3;
    v7 = (KSPIN_LOCK *)(a1 + 104);
    v8 = 0;
  }
  *(_DWORD *)(a1 + 152) = 0;
  if ( *(_QWORD *)(a1 + 88) != 0 )
  {
    while ( 1 )
    {
      v15 = *(char **)(a1 + 88);
      if ( v8 >= *(_DWORD *)(a1 + 80) )
        break;
      v16 = 8LL * v8;
      if ( *(_QWORD *)&v15[v16] != 0 )
      {
        if ( *(_QWORD *)(a1 + 72) != 0 && v3 == 0 )
        {
          for ( i = 0; (unsigned int)i < *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL * v8 + 8); i = (unsigned int)(i + 1) )
          {
            v18 = *(_QWORD *)(a1 + 88);
            if ( *(_DWORD *)(*(_QWORD *)(v16 + v18) + 40 * i + 12) != -1371344174 )
            {
              if ( a2 == 0 )
              {
                v6 = 0xC0000708;
                LOBYTE(v18) = 2;
                WPP_RECORDER_SF_d(VmsIfrLog, v18, 20, 46, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 8);
                v9 = v27;
                v7 = (KSPIN_LOCK *)(a1 + 104);
                goto LABEL_29;
              }
              LOBYTE(v18) = 2;
              WPP_RECORDER_SF_(VmsIfrLog, v18, 20, 45, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids);
            }
          }
        }
        ExFreePoolWithTag(*(PVOID *)(v16 + *(_QWORD *)(a1 + 88)), 0);
        *(_QWORD *)(v16 + *(_QWORD *)(a1 + 88)) = 0;
      }
      v3 = a3;
      ++v8;
    }
    ExFreePoolWithTag(v15, 0);
    v9 = v27;
    v7 = (KSPIN_LOCK *)(a1 + 104);
    *(_QWORD *)(a1 + 88) = 0;
  }
  v23 = *(void **)(a1 + 96);
  if ( v23 != nullptr )
  {
    ExFreePoolWithTag(v23, 0);
    *(_QWORD *)(a1 + 96) = 0;
  }
  v24 = *(void **)(a1 + 72);
  if ( v24 != nullptr )
  {
    ExFreePoolWithTag(v24, 0);
    *(_QWORD *)(a1 + 72) = 0;
  }
  *(_WORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 80) = 0;
LABEL_36:
  KeReleaseSpinLock(v7, v9);
  return v6;
}

// ==================== 0x140061560: RndisDevHostControlMessageWorkerRoutine ====================
__int64 __fastcall RndisDevHostControlMessageWorkerRoutine(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *a2;
  do
    result = RndisDevHostHandleControlMessage(v2, a2);
  while ( (_BYTE)result != 0 );
  return result;
}

// ==================== 0x140061594: RndisDevHostHandleControlMessage ====================
char __fastcall RndisDevHostHandleControlMessage(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  struct _EX_RUNDOWN_REF *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rdx
  PSLIST_ENTRY v8; // r14
  __int64 Next_high; // r15
  __int64 v10; // r8
  char v11; // al
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF
  PSLIST_ENTRY *v19; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0;
  v19 = nullptr;
  v18 = 0;
  v20 = 0;
  v5 = (struct _EX_RUNDOWN_REF *)(a2 + 144);
  v17 = KeQueryInterruptTimePrecise(&v20);
  if ( ExAcquireRundownProtection(v5) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 240));
    if ( (unsigned __int8)RndisDevHostInternalIsReceiveBuffersReady(a1) != 0 )
    {
      if ( (int)RndisDevHostAcquireOperation(a2, v6, &v19) >= 0 )
      {
        v8 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 112));
        if ( v8 != nullptr )
        {
          *v19 = v8;
          Next_high = HIDWORD(v8[1].Next);
          ExecMonitorOperationStarted(a2, 10, Next_high, v17);
          LOBYTE(v10) = 1;
          v11 = VmsTraceCategorizeEntryPoint(5, (unsigned int)Next_high, v10);
          HIDWORD(v18) = Next_high;
          LODWORD(v18) = ((unsigned __int16)(_InterlockedExchangeAdd(&dword_1401EFEF4, 1u) + 1) << 16)
                       | v18 & 0x2801
                       | ((v11 & 3) << 9)
                       | 0x2800
                       | 2;
          LODWORD(v18) = VmsTraceIsCategoryEnabled(((unsigned int)v18 >> 9) & 3) & 1 | v18 & 0xFFFFFFFE;
          VmsWppTraceApi(
            (unsigned int)&v18,
            (unsigned int)"RndisDevHostHandleControlMessage",
            (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
            8141,
            5,
            0,
            0,
            1,
            0);
          LOBYTE(v12) = 5;
          VmsWppTraceParamsInputVmNicIdSafe(
            (unsigned int)&v18,
            *(_QWORD *)(a1 + 680),
            v12,
            (unsigned int)"RndisDevHostHandleControlMessage",
            v16,
            8142);
          if ( (unsigned int)Next_high < 0xA
            && funcs_140061786[Next_high] != 0
            && RndisFormatsHostCheckRndisMessage((__int64)&v8[1].Next + 4, LODWORD(v8[1].Next)) != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, PSLIST_ENTRY *))funcs_140061786[Next_high])(v18, a2, v19);
          }
          else
          {
            RndisDevHostCompleteControlMessage(a2);
          }
          VmsWppTraceApi(
            (unsigned int)&v18,
            (unsigned int)"RndisDevHostHandleControlMessage",
            (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
            8170,
            5,
            0,
            0,
            0,
            0);
          v13 = *(_QWORD *)(a1 + 680);
          if ( v13 != 0 )
          {
            v14 = v13 + 2640;
            v2 = v13 + 72;
          }
          else
          {
            v14 = 0;
          }
          ExecMonitorOperationContextInfoUpdate(
            a2,
            10,
            1,
            v2,
            7,
            v14,
            8,
            (v13 + 2112) & -(__int64)(*(_QWORD *)(a1 + 680) != 0));
          ExecMonitorOperationCompleted(a2, 0, 10);
          LOBYTE(v2) = 1;
        }
        else
        {
          RndisDevHostReleaseOperation(a2, v7, v19);
        }
      }
    }
    else
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_(VmsIfrLog, v6, 20, 168, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 240));
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a2 + 144));
  }
  return v2;
}

// ==================== 0x140061874: RndisDevHostAcquireOperation ====================
__int64 __fastcall RndisDevHostAcquireOperation(union _SLIST_HEADER *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 (__fastcall *Alignment)(unsigned __int64, _QWORD); // rax
  unsigned __int64 v5; // rcx
  unsigned int v6; // ebx
  int v8; // edx
  int v9; // edx
  int v10; // r8d
  PSLIST_ENTRY v11; // rax
  int v12; // edx

  Alignment = (unsigned __int8 (__fastcall *)(unsigned __int64, _QWORD))a1[-1].Alignment;
  v5 = a1->Alignment;
  v6 = 0;
  *a3 = 0;
  if ( Alignment(v5, 0) != 0 )
  {
    v11 = ExpInterlockedPopEntrySList(a1 - 249993);
    if ( v11 != nullptr )
    {
      v11->Next = nullptr;
      *((_DWORD *)&v11[-1].Next + 2) = 0;
      *((_BYTE *)&v11[2].Next + 10) = 1;
      *a3 = v11 - 58;
      return v6;
    }
    v6 = 0x80000011;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      v12,
      20,
      17,
      (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
      (_BYTE)a1 + 112,
      17);
    ((void (__fastcall *)(unsigned __int64, _QWORD))a1[-1].Region)(a1->Alignment, 0);
  }
  else
  {
    v6 = 0xC0000184;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 16, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, 132);
  }
  WPP_RECORDER_SF_qLd(
    VmsIfrLog,
    v9,
    v10,
    18,
    (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
    (char)a1,
    1,
    v6);
  return v6;
}

// ==================== 0x140061994: RndisDevHostInternalIsReceiveBuffersReady ====================
bool __fastcall RndisDevHostInternalIsReceiveBuffersReady(__int64 a1)
{
  bool v1; // bl
  __int64 v3; // rsi
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v1 = false;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 680);
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v3 + 56), &LockState, 0);
    if ( *(_QWORD *)(a1 + 288) != 0 && *(_BYTE *)(a1 + 480) != 0 )
      v1 = *(_WORD *)(a1 + 544) != 0;
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 56), &LockState);
  }
  return v1;
}

// ==================== 0x14006457c: QosTbcSendNetBufferList ====================
char __fastcall QosTbcSendNetBufferList(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        _QWORD *a8,
        __int64 a9)
{
  __int64 v10; // r15
  size_t v11; // rsi
  unsigned __int64 *Pool2; // rdi
  _QWORD *v14; // r9
  __int64 *v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 *v18; // r15
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r12
  bool v22; // zf
  __int64 v23; // r10
  unsigned __int64 *v24; // rax
  __int64 i; // rcx
  unsigned __int64 *v26; // rdx
  unsigned int v27; // esi
  __int128 v28; // xmm0
  unsigned __int64 v29; // rax
  unsigned int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // esi
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // xmm0_8
  __int128 v36; // xmm3
  __int64 v37; // xmm1_8
  __int128 v38; // xmm0
  __int64 v39; // rax
  _DWORD *v40; // rcx
  unsigned __int64 v41; // rax
  int v42; // eax
  unsigned int v43; // esi
  unsigned __int64 v44; // r11
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  int v49; // r12d
  int v50; // eax
  int v51; // ecx
  unsigned int v52; // esi
  unsigned int v53; // r8d
  unsigned int v54; // edx
  __int64 v55; // rax
  int v56; // r8d
  unsigned __int64 v57; // rdx
  __int128 v58; // xmm0
  __int64 v59; // rcx
  int v60; // eax
  _QWORD *v61; // rax
  __int64 v62; // r12
  unsigned int v63; // ecx
  signed __int32 v64; // esi
  unsigned __int32 v65; // esi
  unsigned __int32 v66; // eax
  int v67; // r11d
  _QWORD *v68; // r10
  unsigned __int64 v69; // r14
  _QWORD *v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r9
  _QWORD *v73; // rsi
  bool v74; // al
  _QWORD *v75; // rax
  _QWORD *v76; // rdx
  _QWORD *v77; // rcx
  int v78; // r11d
  __int64 v79; // r9
  unsigned int v80; // edx
  _QWORD *v81; // rax
  __int64 v82; // r9
  int v84; // r10d
  unsigned int v85; // edx
  char v86; // [rsp+50h] [rbp-B0h]
  unsigned int v87; // [rsp+54h] [rbp-ACh] BYREF
  int v88; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v89; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v90; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v91; // [rsp+68h] [rbp-98h]
  __int64 v92; // [rsp+70h] [rbp-90h]
  unsigned int v93; // [rsp+78h] [rbp-88h] BYREF
  int v94; // [rsp+7Ch] [rbp-84h]
  int v95; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v96; // [rsp+88h] [rbp-78h]
  unsigned __int64 v97; // [rsp+90h] [rbp-70h]
  __int64 v98; // [rsp+98h] [rbp-68h]
  __int64 v99; // [rsp+A0h] [rbp-60h]
  __int64 v100; // [rsp+A8h] [rbp-58h]
  __int64 v101; // [rsp+B0h] [rbp-50h]
  _QWORD *v102; // [rsp+B8h] [rbp-48h]
  __int64 v103; // [rsp+C0h] [rbp-40h]
  _QWORD *v104; // [rsp+C8h] [rbp-38h]
  __int128 v105; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v106; // [rsp+E0h] [rbp-20h]
  __int128 v107; // [rsp+E8h] [rbp-18h]
  __int64 v108; // [rsp+F8h] [rbp-8h]
  __int128 v109; // [rsp+100h] [rbp+0h]
  _BYTE P[160]; // [rsp+110h] [rbp+10h] BYREF

  v104 = a8;
  v10 = a2;
  v11 = 32LL * a5;
  v98 = a3;
  v92 = a9;
  v93 = 0;
  v103 = 0;
  v102 = nullptr;
  v86 = 0;
  v89 = 0;
  v95 = 0;
  v99 = 0;
  v94 = 0;
  v108 = 0;
  v101 = 0;
  *(_QWORD *)(a4 + 96) = a3;
  v107 = 0;
  if ( a5 > 5 )
  {
    Pool2 = (unsigned __int64 *)ExAllocatePool2(64, v11, 1952607825);
    if ( Pool2 == nullptr )
    {
      QosTbcDropNbl(a1, a9, a4, a5, a5, 2);
      return 0;
    }
  }
  else
  {
    Pool2 = (unsigned __int64 *)P;
  }
  memset(Pool2, 0, v11);
  v15 = *(__int64 **)(a4 + 8);
  v16 = 0;
  while ( v15 != nullptr )
  {
    v17 = 4LL * (unsigned int)v16;
    v16 = (unsigned int)(v16 + 1);
    HIDWORD(Pool2[v17 + 3]) = *((_DWORD *)v15 + 6);
    v15 = (__int64 *)*v15;
  }
  v18 = (unsigned __int64 *)(*(_QWORD *)QosgTimerTable + (v10 << 7));
  if ( MEMORY[0xFFFFF78000000008] != v18[1] )
    QosTimerConvertPerformanceCounterToMicroseconds(v18, MEMORY[0xFFFFF78000000008], v16);
  v19 = *v18;
  v20 = _InterlockedCompareExchange64(&QosgLastSendBoundary, v19, 0);
  v21 = v20;
  if ( v20 != 0 )
  {
    if ( v20 > v19 )
      v19 = v20;
  }
  else
  {
    v21 = v19;
  }
  v22 = *(_BYTE *)(a1 + 93) == 0;
  v97 = (unsigned int)QosgBoundaryPeriod
      - (v19 + (unsigned int)QosgBoundaryPeriod - v21) % (unsigned int)QosgBoundaryPeriod
      + v19;
  if ( v22 )
  {
    if ( **(_DWORD **)QosgEtwDispatchTable == 1 )
      QosTraceFlowConformance(a1, v19, 3);
    v28 = *(_OWORD *)(a1 + 136);
    v29 = *(_QWORD *)(a1 + 112);
    v106 = *(_QWORD *)(a1 + 152);
    v105 = v28;
    if ( v19 <= v29 )
    {
      *Pool2 = v29;
      *(_QWORD *)&v105 = *(unsigned int *)(a1 + 128);
    }
    else
    {
      QosUtilComputeTokenSpec(&v105, v19 - v29, v16);
      *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 136);
      *Pool2 = v19;
    }
    v30 = QosComputeNetBufferConformanceTime(a1, a4, (_DWORD)Pool2, v105, v106, v19, (__int64)&v93);
    v31 = v98;
    v32 = v30;
    v33 = a5 - v30;
    *(_DWORD *)(a1 + 172) += v33;
    _InterlockedAdd((volatile signed __int32 *)(v31 + 84), v33);
    LOBYTE(v34) = v33 != 0;
    QosUpdateGenerationOverQuota(v19, v34, a1 + 248, a1 + 256);
    if ( *(_DWORD *)(a1 + 88) == 2 && v32 < a5 )
    {
      QosTbcDropNbl(a1, v92, a4, a5, a5, 0);
LABEL_99:
      if ( Pool2 != (unsigned __int64 *)P )
        ExFreePoolWithTag(Pool2, 0);
      return 0;
    }
    v35 = *(_QWORD *)(a1 + 152);
    v26 = (unsigned __int64 *)(a1 + 120);
    v36 = *(_OWORD *)(a1 + 136);
    v27 = a5 - 1;
    v37 = v106;
    v99 = *(_QWORD *)(a1 + 112);
    v94 = *(_DWORD *)(a1 + 128);
    v101 = *(_QWORD *)(a1 + 120);
    v100 = v35;
    v108 = v35;
    v38 = v105;
    *(_QWORD *)(a1 + 112) = Pool2[4 * a5 - 4];
    v39 = v93;
    *(_OWORD *)(a1 + 136) = v38;
    *(_DWORD *)(a1 + 128) = v39;
    *(_QWORD *)(a1 + 152) = v37;
    *(_QWORD *)(a1 + 136) = v39;
    v109 = v36;
    v96 = (_QWORD *)(a1 + 120);
    v107 = v36;
    v40 = *(_DWORD **)QosgEtwDispatchTable;
    v91 = a5 - 1;
    if ( *v40 == 1 )
    {
      QosTraceFlowConformance(a1, v19, 4);
      v26 = (unsigned __int64 *)(a1 + 120);
      v91 = a5 - 1;
      v96 = (_QWORD *)(a1 + 120);
    }
    v23 = a5;
  }
  else
  {
    v23 = a5;
    if ( a5 != 0 )
    {
      v24 = Pool2;
      for ( i = a5; i != 0; --i )
      {
        *v24 = v19;
        v24 += 4;
      }
    }
    v26 = (unsigned __int64 *)(a1 + 120);
    v100 = v108;
    v27 = a5 - 1;
    v96 = (_QWORD *)(a1 + 120);
    v91 = a5 - 1;
    v109 = v107;
  }
  if ( *(_QWORD *)(a1 + 160) == -1 )
  {
    if ( a5 != 0 )
    {
      v45 = Pool2 + 2;
      v46 = v23;
      do
      {
        v47 = *(v45 - 2);
        *(v45 - 1) = v47;
        *v45 = v47;
        v45 += 4;
        --v46;
      }
      while ( v46 != 0 );
      v43 = 0;
      v42 = 0;
      LODWORD(v90) = 0;
      goto LABEL_37;
    }
  }
  else
  {
    v41 = *v26;
    if ( *v26 < v19 )
      v41 = v19;
    Pool2[1] = v41;
    QosComputeNetBufferPeakConformanceTime(*(_QWORD *)(a1 + 160), a5, v19, Pool2);
    v16 = 32LL * v27;
    *v96 = *(unsigned __int64 *)((char *)Pool2 + v16 + 8)
         + 1000000 * (unsigned __int64)*(unsigned int *)((char *)Pool2 + v16 + 28) / *(_QWORD *)(a1 + 160);
  }
  v42 = 0;
  v43 = 0;
  LODWORD(v90) = 0;
  if ( a5 == 0 )
    goto LABEL_46;
  v23 = a5;
LABEL_37:
  v44 = v97;
  v14 = Pool2 + 2;
  do
  {
    if ( *v14 >= v44 )
    {
      v42 = v90;
      v16 = *v14 - (*v14 - v21) % (unsigned int)QosgBoundaryPeriod;
    }
    else
    {
      ++v43;
      v16 = v19;
      v42 += *((_DWORD *)v14 + 3);
      LODWORD(v90) = v42;
    }
    *v14 = v16;
    v14 += 4;
    --v23;
  }
  while ( v23 != 0 );
LABEL_46:
  if ( *(_DWORD *)(a1 + 320) == 0 )
  {
    v87 = v43;
    goto LABEL_62;
  }
  *(_DWORD *)(a1 + 340) += v42;
  if ( v43 == 0 )
  {
    v88 = 0;
    v43 = 0;
    v49 = 0;
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(a1 + 416) & 2) != 0 )
  {
    v48 = QosTbcComputeNbsToDrop(a1, 1, v16, v14);
    v49 = a5 * v48;
    v43 = a5 - a5 * v48;
    v88 = a6 * (1 - v48);
LABEL_55:
    v87 = v43;
    goto LABEL_56;
  }
  v50 = QosTbcComputeNbsToDrop(a1, v43, v16, v14);
  v51 = 0;
  v52 = v43 - v50;
  v22 = v52 == 0;
  v53 = v52;
  v88 = 0;
  v43 = 0;
  v87 = 0;
  v49 = v50;
  if ( !v22 )
  {
    v54 = 0;
    do
    {
      v55 = v43;
      v43 = v54 + 1;
      v54 = v43;
      v51 += HIDWORD(Pool2[4 * v55 + 3]);
    }
    while ( v43 < v53 );
    v88 = v51;
    goto LABEL_55;
  }
LABEL_56:
  if ( *(_DWORD *)(a1 + 332) != 1 )
  {
    if ( v49 != 0 )
      QosTbcDropNbl(a1, v92, a4, a5, v49, 7);
    *(_DWORD *)(a1 + 300) += v90 - v88;
    if ( v49 == a5 )
      goto LABEL_99;
  }
LABEL_62:
  v56 = *(_DWORD *)(a1 + 212);
  v90 = *(_QWORD *)(a1 + 224);
  v88 = *(_DWORD *)(a1 + 232);
  if ( v56 != 0 )
  {
    QosTbcFrontalSpread(
      v19,
      v97,
      v56,
      *(_DWORD *)(a1 + 216),
      (__int64)&v90,
      (__int64)&v88,
      (__int64)Pool2,
      a5,
      (__int64)&v87);
    v43 = v87;
  }
  if ( *(_DWORD *)(a1 + 88) == 1 )
  {
    v57 = Pool2[4 * v91 + 2];
    if ( v57 > v19 && v57 - v19 > *(_QWORD *)(a1 + 240) )
    {
      QosTbcDropNbl(a1, v92, a4, a5, a5, 1);
      if ( Pool2 != (unsigned __int64 *)P )
        ExFreePoolWithTag(Pool2, 0);
      v58 = v109;
      v59 = v101;
      *(_QWORD *)(a1 + 112) = v99;
      v60 = v94;
      *(_OWORD *)(a1 + 136) = v58;
      *(_DWORD *)(a1 + 128) = v60;
      v61 = v96;
      *(_QWORD *)(a1 + 152) = v100;
      *v61 = v59;
      return 0;
    }
  }
  if ( *(_BYTE *)(a1 + 92) == 0 || v43 == a5 )
  {
    ++*(_DWORD *)(a1 + 188);
    ++*(_DWORD *)(a1 + 184);
    ++*(_DWORD *)(a1 + 196);
    *(_DWORD *)(a1 + 12) += QosGetNetBufferCount(a4, &v89);
    v85 = v89;
    *(_QWORD *)(a1 + 24) += v89;
    *(_DWORD *)(a1 + 296) += v85;
    if ( **(_DWORD **)QosgEtwDispatchTable == v84 )
      QosTraceFlowSendQueue(a1, v84, v19, 0, v85, v85, 0);
    *(_QWORD *)(a4 + 96) = v98;
    *v104 = a4;
    goto LABEL_99;
  }
  v62 = v98;
  if ( (int)QosConstructNetBufferListToSend(v98, a4, Pool2, v43) < 0 )
  {
    QosTbcDropNbl(a1, v92, a4, a5, a5, 3);
    goto LABEL_99;
  }
  v63 = v43 + *(_DWORD *)(a1 + 208);
  *(_DWORD *)(a1 + 208) = v63;
  if ( v63 > *(_DWORD *)(a1 + 176) )
    *(_DWORD *)(a1 + 176) = v63;
  v64 = _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 48), v43);
  v65 = v87 + v64;
  v66 = *(_DWORD *)(v62 + 88);
  if ( v65 > v66 )
    _InterlockedCompareExchange((volatile signed __int32 *)(v62 + 88), v65, v66);
  v67 = 0;
  v68 = v102;
  *(_QWORD *)(a1 + 224) = v90;
  *(_DWORD *)(a1 + 232) = v88;
  if ( v68 != nullptr )
  {
    v69 = v97;
    v70 = v68;
    do
    {
      v71 = v70[2];
      v72 = *(unsigned __int16 *)(v71 + 10);
      *(_DWORD *)(v72 + v71 + 96) = *(_DWORD *)(a1 + 128);
      *(_QWORD *)(v72 + v71 + 104) = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(v72 + v71 + 112) = *v96;
      *(_QWORD *)(v72 + v71 + 120) = *(_QWORD *)(a1 + 136);
      *(_DWORD *)(v72 + v71 + 80) = *(_DWORD *)a1;
      v73 = (_QWORD *)*v70;
      *v70 = 0;
      v70[12] = v62;
      v74 = *(_QWORD *)(v72 + v71 + 88) < v69;
      *(_BYTE *)(v72 + v71 + 61) = v74;
      if ( v74 && *(_DWORD *)(a1 + 320) != 0 && *(_DWORD *)(a1 + 332) == 2 )
      {
        v75 = (_QWORD *)v92;
        v92 = (__int64)v70;
        *v75 = v70;
      }
      else
      {
        v76 = *(_QWORD **)(a1 + 104);
        v77 = (_QWORD *)(v72 + v71 + 64);
        if ( *v76 != a1 + 96 )
          __fastfail(3u);
        v77[1] = v76;
        *v77 = a1 + 96;
        *v76 = v77;
        *(_QWORD *)(a1 + 104) = v77;
        v86 = 1;
        QosGetNetBufferCount(v68, &v95);
        v67 = v95 + v78;
      }
      v70 = v73;
    }
    while ( v73 != nullptr );
  }
  v79 = v103;
  if ( v103 != 0 )
  {
    ++*(_DWORD *)(a1 + 196);
    *(_DWORD *)(a1 + 12) += QosGetNetBufferCount(v79, &v89);
    v80 = v89;
    *(_QWORD *)(a1 + 24) += v89;
    *(_DWORD *)(a1 + 296) += v80;
    v81 = v104;
    *(_QWORD *)(v82 + 96) = v62;
    *v81 = v82;
  }
  else
  {
    v80 = v89;
  }
  if ( **(_DWORD **)QosgEtwDispatchTable == 1 )
    QosTraceFlowSendQueue(a1, 1, v19, 0, a6, v80, v67);
  if ( Pool2 != (unsigned __int64 *)P )
    ExFreePoolWithTag(Pool2, 0);
  return v86;
}

// ==================== 0x140065cbc: PktMonClientNblLogNdis ====================
void __fastcall PktMonClientNblLogNdis(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rax

  if ( byte_1401F0A00 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 != 0 && (*(_DWORD *)(v4 + 56) & 1) != 0 )
      PktMonClientNblLog(a1, a2, *(_DWORD *)(a1 + 32), a4);
  }
}

// ==================== 0x14006789c: VmsCdpEnumSwitches ====================
__int64 __fastcall VmsCdpEnumSwitches(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r15
  int v5; // edi
  int v6; // eax
  int v7; // edx
  int v8; // esi
  int v9; // edx
  __int64 v10; // r15
  unsigned __int64 v11; // r8
  int v12; // edx
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  __int64 *i; // r13
  int v19; // eax
  int v20; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A9h]
  __int64 v23; // [rsp+28h] [rbp-A1h]
  __int64 v24; // [rsp+130h] [rbp+67h] BYREF
  __int64 LockState; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+140h] [rbp+77h] BYREF
  __int64 v27; // [rsp+148h] [rbp+7Fh] BYREF

  LockState = a2;
  v24 = a1;
  LOWORD(LockState) = 0;
  BYTE2(LockState) = 0;
  VmsWppTraceApi(
    (unsigned int)&v24,
    (unsigned int)"VmsCdpEnumSwitches",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    591,
    4,
    0,
    0,
    1,
    1);
  v4 = a3[23];
  v26 = 0;
  v5 = *(_DWORD *)(v4 + 24) | 0x2000;
  v27 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v6 = LibIoctlInitializeOperation(a3, &v26);
  v8 = v6;
  if ( v6 >= 0 )
  {
    NdisAcquireRWLockRead(VmsOmObjectListLock, (PLOCK_STATE_EX)&LockState, 0);
    if ( v5 == 2236440 )
    {
      v11 = *(unsigned int *)(v4 + 8);
      v12 = v11;
      if ( v11 < 3628LL * VmsOmSwitchCount )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_ld(
          VmsIfrLog,
          v12,
          20,
          28,
          (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
          v11,
          VmsOmSwitchCount);
        v10 = v26;
        v8 = -1073741789;
        goto LABEL_21;
      }
      if ( v11 >= 3632LL * VmsOmSwitchCount )
      {
        v13 = 3640;
        if ( v11 < 3640LL * VmsOmSwitchCount )
          v13 = 3632;
      }
      else
      {
        v13 = 3628;
      }
      VmsOmAssertIoctlMutexIsHeld();
      v10 = v26;
      v14 = LibIoctlSetOutputFixedSizeIfLegacy(v26, 36, v13);
      v8 = v14;
      if ( v14 < 0 )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v15, 20, 29, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v14);
        goto LABEL_21;
      }
    }
    else
    {
      v10 = v26;
    }
    v16 = LibIoctlAddArrayRecordEx(v10, 0x24u, 0x300u, 3640);
    v8 = v16;
    if ( v16 >= 0 )
    {
      for ( i = (__int64 *)VmsOmSwitchList; i != &VmsOmSwitchList; i = (__int64 *)*i )
      {
        v19 = LibIoctlAddArrayRecordElement(v10, 0, &v27);
        v8 = v19;
        if ( v19 >= 0 )
        {
          VmsCdpCopySwitchInfo((__int64)i, v27);
          if ( (v24 & 1) != 0 )
            WPP_RECORDER_SF_sddsSSdSSSDDDDSDDDDcccdDd(
              (unsigned int)"VmsCdpEnumSwitches",
              v27 + 3348,
              v27 + 3076,
              32,
              (__int64)Timeout,
              v23,
              190,
              ((unsigned int)v24 >> 2) & 0x7F,
              (__int64)"VmsCdpEnumSwitches",
              v27,
              v27 + 256,
              *(_DWORD *)(v27 + 768),
              v27 + 772,
              v27 + 2820,
              v27 + 3076,
              *(_DWORD *)(v27 + 3332),
              *(_DWORD *)(v27 + 3336),
              *(_DWORD *)(v27 + 3340),
              *(_DWORD *)(v27 + 3344),
              v27 + 3348,
              *(_DWORD *)(v27 + 3604),
              *(_DWORD *)(v27 + 3608),
              *(_DWORD *)(v27 + 3612),
              *(_DWORD *)(v27 + 3616),
              *(_BYTE *)(v27 + 3620),
              *(_BYTE *)(v27 + 3621),
              *(_BYTE *)(v27 + 3622),
              *(_DWORD *)(v27 + 3624),
              *(_DWORD *)(v27 + 3628),
              *(_DWORD *)(v27 + 3632));
        }
        else if ( v19 != -2147483643 && v19 != -1073741789 )
        {
          LOBYTE(v20) = 2;
          WPP_RECORDER_SF_d(VmsIfrLog, v20, 20, 31, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v19);
          break;
        }
      }
    }
    else
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v17, 20, 30, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v16);
    }
LABEL_21:
    NdisReleaseRWLock(VmsOmObjectListLock, (PLOCK_STATE_EX)&LockState);
    if ( v8 >= 0 )
      goto LABEL_31;
    goto LABEL_22;
  }
  LOBYTE(v7) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 27, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v6);
  v10 = v26;
LABEL_22:
  if ( v8 == -2147483643 || v8 == -1073741789 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        33,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        v8);
  }
  else
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 34, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v8);
  }
LABEL_31:
  LibIoctlFinalizeAndDeinitializeOperationEx(v10);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  VmsWppTraceApi(
    (unsigned int)&v24,
    (unsigned int)"VmsCdpEnumSwitches",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    736,
    4,
    v8,
    1,
    0,
    0);
  return (unsigned int)v8;
}

// ==================== 0x140068b38: VmsPtSwitchUplinkConnectChangeBroadcast ====================
__int64 __fastcall VmsPtSwitchUplinkConnectChangeBroadcast(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v7; // edi
  _QWORD *v8; // r14
  _QWORD *i; // rbx
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 4264);
  if ( v3 != 0 )
  {
    result = *(_QWORD *)(v3 + 3312);
    v7 = *(_DWORD *)(result + 96);
  }
  else
  {
    result = (unsigned int)VmsNetworkIndication;
    if ( (VmsNetworkIndication & 8) == 0 || (_DWORD)(result = VmsOmSwitchGetType()) == 2 )
      v7 = 2;
    else
      v7 = 1;
  }
  if ( *(_DWORD *)(a2 + 1872) == 2 )
  {
    v8 = (_QWORD *)(a1 + 1416);
    for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
    {
      v10 = i[157];
      if ( v10 != 0 && *(_DWORD *)(v10 + 1880) == 1 )
      {
        LOBYTE(a3) = *(_BYTE *)(a2 + 4024);
        result = VmsOmNicHandleSwitchUplinkConnectChange(v10, v7, a3);
      }
    }
  }
  else
  {
    LOBYTE(a3) = *(_BYTE *)(a2 + 4024);
    return VmsOmNicHandleSwitchUplinkConnectChange(a2, v7, a3);
  }
  return result;
}

// ==================== 0x14006992c: VmsCdpCheckVswitchGeneration ====================
char __fastcall VmsCdpCheckVswitchGeneration(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r10d
  char v5; // bl
  __int64 *v7; // r8

  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 0x2000) == 0 )
  {
    v5 = 0;
    v7 = (__int64 *)(a2 + 24);
    if ( a2 != 0 )
    {
      a1 = *v7 - g_VmsReloadGeneration;
      if ( *v7 == (_QWORD)g_VmsReloadGeneration )
        a1 = *(_QWORD *)(a2 + 32) - *((_QWORD *)&g_VmsReloadGeneration + 1);
      if ( a1 == 0 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            4,
            13,
            (__int64)&WPP_5a824542aeb538f0b6b9292edfe887f8_Traceguids,
            v4);
        return 1;
      }
    }
    else
    {
      v7 = &VmsPolicyNullGuid;
    }
    WPP_RECORDER_SF_Dq_guid__guid_(a1, a2, (_DWORD)v7, a4);
    return v5;
  }
  return 1;
}

// ==================== 0x14006ac3c: VmsTraceCategorizeRndisMessage ====================
__int64 __fastcall VmsTraceCategorizeRndisMessage(unsigned int a1)
{
  int v1; // edx

  switch ( a1 )
  {
    case 2u:
    case 3u:
    case 5u:
    case 6u:
    case 9u:
    case 0x80000002:
    case 0x80000005:
    case 0x80000006:
    case 0x80000009:
      return 0;
    case 4u:
    case 0x80000004:
      return 3;
    case 8u:
    case 0x80000008:
      return 1;
    default:
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 180, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, a1);
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v1,
        19,
        181,
        (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      return 1;
  }
}

// ==================== 0x14006b480: VmsOmpSwitchUpdateNicStackEntryCallback ====================
__int64 __fastcall VmsOmpSwitchUpdateNicStackEntryCallback(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = a1;
  v3 = *(_QWORD *)(a1 + 1256);
  if ( v3 != 0 && *(_DWORD *)(v3 + 1880) == 1 )
  {
    result = *(_QWORD *)(result + 1240);
    if ( *(_DWORD *)(result + 4272) == 3 )
    {
      result = *(_QWORD *)(v3 + 3272);
      if ( result != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))result)(v3, *a2);
    }
  }
  return result;
}

// ==================== 0x140070200: VmsEtwTraceSwitchFailure ====================
__int64 __fastcall VmsEtwTraceSwitchFailure(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  char v8; // r11
  __int64 result; // rax

  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, v8);
  return result;
}

// ==================== 0x140070468: VmsOmSwitchGetType ====================
__int64 __fastcall VmsOmSwitchGetType(__int64 a1)
{
  __int64 result; // rax
  __int64 *v2; // r8
  __int64 *v3; // rcx
  char v4; // dl
  char v5; // r10
  int v6; // r9d

  result = 0;
  v2 = (__int64 *)(a1 + 1416);
  v3 = *(__int64 **)(a1 + 1416);
  v4 = 0;
  v5 = 0;
  if ( v3 != v2 )
  {
    do
    {
      v6 = (unsigned __int16)*((_DWORD *)v3 + 2570);
      if ( v6 == 1 )
      {
        v4 = 1;
      }
      else if ( v6 == 2 )
      {
        v5 = 1;
      }
      v3 = (__int64 *)*v3;
    }
    while ( v3 != v2 );
    if ( v4 != 0 )
    {
      return 2;
    }
    else if ( v5 != 0 )
    {
      return 1;
    }
  }
  return result;
}

// ==================== 0x14007381c: VmsTmReceiveNetBufferLists ====================
void __fastcall VmsTmReceiveNetBufferLists(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  struct _NDIS_RW_LOCK_EX *v9; // rcx
  int LockState; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 != 0 )
  {
    LockState = a4;
    v4 = *(_QWORD *)(a1 + 16);
    LOWORD(LockState) = 0;
    BYTE2(LockState) = 0;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v4 + 1592), (PLOCK_STATE_EX)&LockState, 1u);
    if ( *(_BYTE *)((unsigned int)(a3 - 1) + a1 + 74) != 0
      && (v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *(unsigned __int8 *)((unsigned int)(a3 - 1) + a1 + 74) + 1696)) != 0
      && *(_BYTE *)(v8 + 768) == 0 )
    {
      if ( (*(_BYTE *)(a1 + 204) & 2) != 0 && *(_DWORD *)(v4 + 1464) != 0 )
        vmqProcessReceiveNbls(v8 + 200, a2);
      v9 = *(struct _NDIS_RW_LOCK_EX **)(*(_QWORD *)(a1 + 16) + 1592LL);
    }
    else
    {
      v9 = *(struct _NDIS_RW_LOCK_EX **)(v4 + 1592);
    }
    NdisReleaseRWLock(v9, (PLOCK_STATE_EX)&LockState);
  }
}

// ==================== 0x140073dc4: RndisIsSubAllocationInUse ====================
char __fastcall RndisIsSubAllocationInUse(__int64 a1)
{
  union _SLIST_HEADER *v1; // rsi
  char v3; // di
  PSLIST_ENTRY v4; // rax
  __int64 v5; // r8
  PSLIST_ENTRY v6; // r9
  unsigned int v7; // ebp
  __int64 v8; // r8
  __int64 v9; // r11
  _QWORD *v10; // r10
  __int64 v11; // rax
  unsigned int v12; // r12d
  __int64 i; // rdx
  int v14; // eax
  struct _SLIST_ENTRY *v15; // r9
  struct _SLIST_ENTRY *Next; // rbx

  v1 = (union _SLIST_HEADER *)(a1 - 3999888);
  v3 = 0;
  v4 = ExpInterlockedFlushSList((PSLIST_HEADER)(a1 - 3999888));
  v6 = v4;
  if ( v4 != nullptr )
    SetBufferSuballocationSignature(v4, 1212501056, v5, v4);
  v7 = *(_DWORD *)(a1 + 80);
  v8 = 0;
  if ( v7 != 0 )
  {
    v9 = 0;
    v10 = *(_QWORD **)(a1 + 88);
    do
    {
      if ( *(_QWORD *)(a1 + 88) != 0 && *v10 != 0 )
      {
        v11 = *(_QWORD *)(a1 + 72);
        if ( v11 != 0 )
        {
          v12 = *(_DWORD *)(v9 + v11 + 8);
          for ( i = 0; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
          {
            v14 = *(_DWORD *)(*v10 + 40 * i + 12);
            if ( v14 != -1371344174 && v14 != 1212501056 )
            {
              v3 = 1;
              goto LABEL_16;
            }
          }
        }
      }
      v8 = (unsigned int)(v8 + 1);
      ++v10;
      v9 += 16;
    }
    while ( (unsigned int)v8 < v7 );
  }
LABEL_16:
  if ( v6 != nullptr )
  {
    SetBufferSuballocationSignature(v6, 874496859, v8, v6);
    do
    {
      Next = v15->Next;
      ExpInterlockedPushEntrySList(v1, v15);
      v15 = Next;
    }
    while ( Next != nullptr );
  }
  return v3;
}

// ==================== 0x1400742cc: VmsProxyIsSwitchInPhuZeroServicing ====================
__int64 VmsProxyIsSwitchInPhuZeroServicing()
{
  return ((__int64 (*)(void))qword_1401EF610)();
}

// ==================== 0x14007a334: VmsCdpGetSwitchNameFromTeamNicName ====================
__int64 __fastcall VmsCdpGetSwitchNameFromTeamNicName(PCUNICODE_STRING String2, __int64 a2)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rdx

  if ( (unsigned int)Feature_Servicing_TeamNicNameUnderflowFix__private_IsEnabledDeviceUsageNoInline() != 0
    && (String2->Length < VmsTeamNicNamePrefix.Length + (unsigned int)VmsTeamNicNameSuffix.Length
     || RtlPrefixUnicodeString(&VmsTeamNicNamePrefix, String2, 1u) == 0
     || RtlSuffixUnicodeString(&VmsTeamNicNameSuffix, String2, 1u) == 0) )
  {
    return 3221225485LL;
  }
  v5 = VmsTeamNicNamePrefix.Length >> 1;
  v6 = String2->Length - VmsTeamNicNameSuffix.Length - VmsTeamNicNamePrefix.Length;
  if ( (unsigned int)Feature_Servicing_TeamNicNameUnderflowFix__private_IsEnabledDeviceUsageNoInline() != 0
    && (unsigned __int64)v6 + 2 > *(unsigned __int16 *)(a2 + 2) )
  {
    return 3221225507LL;
  }
  v7 = 0;
  if ( v6 >> 1 != 0 )
  {
    v8 = 0;
    v9 = v6 >> 1;
    v7 = v6 >> 1;
    do
    {
      v10 = v5++;
      *(_WORD *)(v8 + *(_QWORD *)(a2 + 8)) = String2->Buffer[v10];
      v8 += 2;
      --v9;
    }
    while ( v9 != 0 );
  }
  *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v7) = 0;
  *(_WORD *)a2 = v6;
  return 0;
}

// ==================== 0x1400804a0: VmsPlanDisconnect ====================
__int64 __fastcall VmsPlanDisconnect(__int64 a1, int a2)
{
  int v3; // eax

  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      11,
      (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
      (__int64)&NewIrql);
    if ( (*(_BYTE *)a1 & 1) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (*(_BYTE *)(a1 + 1160) & 0xC0) == 0xC0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      12,
      (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
      (__int64)&NewIrql);
    if ( (*(_BYTE *)(a1 + 1160) & 0xC0) == 0xC0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(a1 + 1152) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      13,
      (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
      (__int64)&NewIrql);
    if ( *(_QWORD *)(a1 + 1152) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v3 = *(_DWORD *)(a1 + 1160);
  *(_QWORD *)(a1 + 1152) = 0;
  if ( (v3 & 0xC0) != 0x80 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      14,
      (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
      (__int64)&NewIrql);
    if ( (*(_DWORD *)(a1 + 1160) & 0xC0) != 0x80 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(a1 + 1160) & 0xFFFFFF3F | 0x40;
  return VmsPlanClear(a1);
}

// ==================== 0x140080d30: RndisDevHostCompleteControlMessage ====================
__int64 __fastcall RndisDevHostCompleteControlMessage(__int64 a1, _DWORD **a2)
{
  _DWORD *v4; // rcx
  int v5; // ebx

  v4 = *a2;
  if ( *a2 != nullptr )
  {
    v5 = v4[4];
    ExFreePoolWithTag(v4, 0);
    *a2 = nullptr;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 136), -20 - v5);
    if ( *(int *)(a1 + 136) < 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)a2,
        19,
        169,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      if ( *(int *)(a1 + 136) < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  RndisDevHostReleaseOperation(a1, a2, a2);
  return NvIoQueueWorkItem(a1 + 128, 0);
}

// ==================== 0x140080de8: RndisDevHostReleaseOperation ====================
PSLIST_ENTRY __fastcall RndisDevHostReleaseOperation(union _SLIST_HEADER *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  PSLIST_ENTRY result; // rax

  v3 = *(_BYTE *)(a3 + 970);
  *(_BYTE *)(a3 + 970) = 0;
  result = ExpInterlockedPushEntrySList(a1 - 249993, (PSLIST_ENTRY)(a3 + 928));
  if ( v3 != 0 )
    return (PSLIST_ENTRY)((__int64 (__fastcall *)(unsigned __int64, _QWORD))a1[-1].Region)(a1->Alignment, 0);
  return result;
}

// ==================== 0x14008217c: VmsPlanGetPlannedVmbusChannelAffinityPolicy ====================
__int64 __fastcall VmsPlanGetPlannedVmbusChannelAffinityPolicy(__int64 a1, int a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // bx

  v3 = *(_WORD *)(a1 + 384) & 0x1C00;
  if ( v3 < 0x800u || v3 > 0x1000u )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      180,
      (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
      (__int64)&NewIrql);
    v4 = *(_WORD *)(a1 + 384) & 0x1C00;
    if ( v4 < 0x800u || v4 > 0x1000u )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return (*(unsigned __int16 *)(a1 + 384) >> 10) & 7;
}

// ==================== 0x140082970: VmsIfrInfoParams_OID_SWITCH_NIC_REQUEST ====================
__int64 __fastcall VmsIfrInfoParams_OID_SWITCH_NIC_REQUEST(
        unsigned int *a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 result; // rax
  int v11; // edx
  __int64 v12; // r8

  result = *a1;
  if ( (result & 1) != 0 && a4 != 0 )
  {
    if ( a4 < 0x20 )
    {
      if ( a2 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          0,
          19,
          350,
          (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
          (__int64)&NewIrql);
        return MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
    else
    {
      if ( a2 == 0 )
      {
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddssDDddd(*(_DWORD *)(a3 + 4), v11, (*a1 >> 2) & 0x7F, 347);
      }
      if ( *(_QWORD *)(a3 + 24) != 0 )
      {
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddssD(*(_DWORD *)(v12 + 32), (*a1 >> 2) & 0x7F, v12, 348);
        return VmsIfrInfoParamsNdisOidRequest(a1, *(_QWORD *)(a3 + 24), a2, a5, a6, a7);
      }
      else
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          349,
          (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
          (__int64)&NewIrql);
        return MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
  }
  return result;
}

// ==================== 0x140083104: VmsIfrInfoParamsInputNdisLinkState ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisLinkState(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  __int64 v11; // rax
  int v12; // r8d
  int v13; // eax
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-88h]
  _QWORD v16[2]; // [rsp+90h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x28 )
    {
      v13 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDLLIILD(*(_DWORD *)(v9 + 8), v13, (*a1 >> 2) & 0x7F, v14);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 370, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 40, a3);
      v16[0] = v8;
      v16[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v16,
               v12,
               371,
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

// ==================== 0x140083550: VmsPtIpsecSwitchCapDisable ====================
void __fastcall VmsPtIpsecSwitchCapDisable(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx

  v1 = (_QWORD *)(a1 + 1416);
  *(_OWORD *)(a1 + 8620) = 0;
  *(_OWORD *)(a1 + 8636) = 0;
  *(_BYTE *)(a1 + 8616) = 0;
  for ( i = *(_QWORD **)(a1 + 1416); i != v1; i = (_QWORD *)*i )
    VmsPtIpsecPortCapDisable((__int64)i);
}

// ==================== 0x1400835a0: RndisDevHostInternalClearCtrlMessageList ====================
PSLIST_ENTRY __fastcall RndisDevHostInternalClearCtrlMessageList(__int64 a1)
{
  union _SLIST_HEADER *i; // rcx
  unsigned int v3; // edx
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v5; // rdi

  for ( i = (union _SLIST_HEADER *)(a1 + 112); ; i = (union _SLIST_HEADER *)(a1 + 112) )
  {
    result = ExpInterlockedPopEntrySList(i);
    v5 = result;
    if ( result == nullptr )
      break;
    v3 = -20 - LODWORD(result[1].Next);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 136), v3);
    if ( *(int *)(a1 + 136) < 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v3,
        19,
        159,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      if ( *(int *)(a1 + 136) < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    ExFreePoolWithTag(v5, 0);
  }
  return result;
}

// ==================== 0x140083994: VmsUtilVerifyNdisObjectHeader ====================
bool __fastcall VmsUtilVerifyNdisObjectHeader(__int64 a1)
{
  bool result; // al

  result = false;
  if ( *(_BYTE *)a1 == 0x81 && *(_BYTE *)(a1 + 1) == 1 )
    return *(_WORD *)(a1 + 2) == 64;
  return result;
}

// ==================== 0x140083df0: VmsMpNicSendNetBufferListsCompleteCallout ====================
void __fastcall VmsMpNicSendNetBufferListsCompleteCallout(_DWORD *Parameter)
{
  int v1; // r12d
  int v2; // edi
  struct _NET_BUFFER_LIST *v3; // r14
  __int64 v4; // rbp
  _QWORD *v5; // rax
  __int64 v6; // rax
  int v7; // r15d
  KIRQL CurrentIrql; // si
  void *v9; // r13
  __int64 NicHeaderAtIndex; // rbx
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v12; // rbx
  char *v13; // rcx
  ULONG v14; // eax
  ULONG_PTR v15; // rbx
  char *v16; // rcx
  __int64 v17; // rbx
  ULONG v18; // eax
  ULONG v19; // eax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  int v21; // [rsp+70h] [rbp+8h]

  v1 = Parameter[6];
  v2 = Parameter[4];
  v3 = *((struct _NET_BUFFER_LIST **)Parameter + 1);
  v4 = *(_QWORD *)Parameter;
  v21 = Parameter[5];
  if ( (VmsDiagnosticFlags & 1) != 0 && v3 != nullptr )
  {
    v5 = v3->NetBufferListInfo[18];
    if ( v5 != nullptr )
    {
      v6 = v5[2];
      if ( v6 != 0 )
      {
        *(_DWORD *)(v6 + 184) = 588;
        *(_QWORD *)(v6 + 176) = "VmsMpNicSendNetBufferListsCompleteInternal";
        *(_QWORD *)(v6 + 168) = retaddr;
      }
    }
  }
  v7 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v9 = *(void **)(*(_QWORD *)(v4 + 3312) + 24LL);
  if ( CurrentIrql == 0 && (VmsExecutionMode & 8) == 0 )
  {
    v7 = 1;
    CurrentIrql = KfRaiseIrql(2u);
  }
  if ( (v1 & 2) != 0 )
  {
    NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v4, 0);
    if ( NicHeaderAtIndex != 0 )
      _InterlockedAdd64(
        (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                  + *(_QWORD *)(NicHeaderAtIndex + 24)
                                  + 16),
        -v2);
  }
  if ( CurrentIrql == 2 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    v12 = CurrentProcessorNumber;
    if ( CurrentProcessorNumber == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, CurrentProcessorNumber) == 0
      || (v13 = (char *)VmsPlanCpuTable + 5440 * v12) == nullptr )
    {
      v18 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v12, v18, 0, 0);
    }
    NetDispatchProfilerLeave(v13 + 1152);
  }
  NdisMSendNetBufferListsComplete(v9, v3, v21 | v7);
  if ( CurrentIrql == 0 && (VmsExecutionMode & 8) == 0 )
    KeLowerIrql(0);
  if ( KeGetCurrentIrql() == 2 )
  {
    v14 = KeGetCurrentProcessorNumberEx(nullptr);
    v15 = v14;
    if ( v14 == -1
      || (unsigned __int8)VmsCpuSetContainsProcessor(&VmsKnownProcessors, v14) == 0
      || (v16 = (char *)VmsPlanCpuTable + 5440 * v15) == nullptr )
    {
      v19 = KeGetCurrentProcessorNumberEx(nullptr);
      KeBugCheckEx(0x121u, v15, v19, 0, 0);
    }
    NetDispatchProfilerEnter(v16 + 1152, 1);
  }
  if ( (v1 & 1) != 0 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_id(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        22,
        12,
        (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
        v4,
        v2);
    v17 = VmsPtGetNicHeaderAtIndex(v4, 0);
    if ( v17 != 0 )
      _InterlockedAdd64(
        (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                  + *(_QWORD *)(v17 + 24)
                                  + 8),
        -v2);
  }
}

// ==================== 0x140084178: VmsIfrInfoParamsVmswitchCapabilities ====================
__int64 __fastcall VmsIfrInfoParamsVmswitchCapabilities(unsigned int *a1)
{
  __int64 result; // rax
  _DWORD *v2; // rdx
  __int64 v3; // r9
  int v4; // r8d

  result = *a1;
  if ( (result & 1) != 0 )
  {
    byte_1401EFEF1 = 1;
    VmsWppTraceLevelText(4);
    return WPP_RECORDER_SF_sddssLDD_HEX_(*(_DWORD *)(v3 + 8), (*v2 >> 2) & 0x7F, v4, v3);
  }
  return result;
}

// ==================== 0x140084550: VmsProxySetSwitchServicingState ====================
__int64 VmsProxySetSwitchServicingState()
{
  return ((__int64 (*)(void))qword_1401EF628)();
}

// ==================== 0x14008731c: VmsProxySetSwitchOptimizationState ====================
__int64 __fastcall VmsProxySetSwitchOptimizationState(__int64 a1)
{
  LOBYTE(a1) = VmsOptimizationEnabled;
  return ((__int64 (__fastcall *)(__int64))qword_1401EF618)(a1);
}

// ==================== 0x14008ae2c: VmsCdInitializeVswitchGeneration ====================
void VmsCdInitializeVswitchGeneration()
{
  ULONG Seed; // [rsp+30h] [rbp+8h] BYREF

  Seed = MEMORY[0xFFFFF78000000014];
  LODWORD(g_VmsReloadGeneration) = RtlRandomEx(&Seed);
  DWORD1(g_VmsReloadGeneration) = RtlRandomEx(&Seed);
  DWORD2(g_VmsReloadGeneration) = RtlRandomEx(&Seed);
  HIDWORD(g_VmsReloadGeneration) = RtlRandomEx(&Seed);
  off_1401EACC8 = &off_1401EACC0;
  off_1401EACC0 = &off_1401EACC0;
  KeInitializeSpinLock(&SpinLock);
}

// ==================== 0x14008aed4: VmsCdUninitializeVswitchGeneration ====================
void VmsCdUninitializeVswitchGeneration()
{
  KIRQL v0; // bl
  __int64 v1; // rdx
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  while ( 1 )
  {
    v4 = off_1401EACC8;
    if ( off_1401EACC8 == &off_1401EACC0 )
      break;
    v1 = *(_QWORD *)off_1401EACC8;
    if ( *(PVOID *)(*(_QWORD *)off_1401EACC8 + 8LL) != off_1401EACC8
      || (PVOID)*(v2 = *((_QWORD **)off_1401EACC8 + 1)) != off_1401EACC8 )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    *(_QWORD *)(v1 + 8) = v2;
    v3 = v4[2];
    if ( v3 != 0 )
      _InterlockedExchange64((volatile __int64 *)(v3 + 32), 0);
    ExFreePoolWithTag(v4, 0x63467356u);
  }
  KeReleaseSpinLock(&SpinLock, v0);
}

// ==================== 0x14008b060: VmsCdpGetVswitchCallerAudit ====================
__int64 __fastcall VmsCdpGetVswitchCallerAudit(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // r14
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 i; // rsi
  int v12; // eax
  int v13; // edx
  int v14; // edx
  size_t v15; // r8
  int v16; // edx
  int v17; // r12d
  _QWORD *v18; // r15
  const void **v19; // rdx
  size_t v20; // r8
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 LockState; // [rsp+A8h] [rbp+48h] BYREF
  void *v25; // [rsp+B8h] [rbp+58h] BYREF

  LockState = a2;
  v23 = a1;
  v22 = 0;
  v25 = nullptr;
  v4 = -1073741823;
  LOWORD(LockState) = 0;
  v5 = 0;
  BYTE2(LockState) = 0;
  VmsWppTraceApi(
    (unsigned int)&v23,
    (unsigned int)"VmsCdpGetVswitchCallerAudit",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlaudit.c",
    617,
    4,
    0,
    0,
    1,
    1);
  if ( byte_1401EF838 != 0 )
  {
    v7 = LibIoctlInitializeOperation(a3, &v22);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v5 = v22;
      v9 = LibIoctlAddArrayRecordEx(v22, 0x6Au, 1u, 5640);
      v4 = v9;
      if ( v9 >= 0 )
      {
        NdisAcquireRWLockRead(Lock, (PLOCK_STATE_EX)&LockState, 0);
        for ( i = qword_1401EF840; (__int64 *)i != &qword_1401EF840; i = *(_QWORD *)i )
        {
          v12 = LibIoctlAddArrayRecordElement(v5, 0, &v25);
          v4 = v12;
          if ( v12 >= 0 )
          {
            memset(v25, 0, 0x1608u);
            v15 = *(unsigned __int16 *)(i + 16);
            if ( *(_WORD *)(i + 16) >= 0x1FEu )
              v15 = 510;
            memmove(v25, *(const void **)(i + 24), v15);
            v17 = 0;
            v18 = *(_QWORD **)(i + 32);
            if ( v18 != (_QWORD *)(i + 32) )
            {
              do
              {
                if ( v17 >= 10 )
                {
                  WPP_RECORDER_SF_s(
                    VmsIfrLog,
                    v16,
                    19,
                    23,
                    (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids,
                    (__int64)&NewIrql);
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
                }
                v19 = (const void **)v18[2];
                v20 = *(unsigned __int16 *)v19;
                if ( *(_WORD *)v19 >= 0x1FEu )
                  v20 = 510;
                memmove((char *)v25 + 512 * ++v17, v19[1], v20);
                ++*((_DWORD *)v25 + 1408);
                v18 = (_QWORD *)*v18;
              }
              while ( v18 != (_QWORD *)(i + 32) );
              v5 = v22;
            }
            *((_BYTE *)v25 + 5636) = *(_BYTE *)(i + 52);
          }
          else if ( v12 != -2147483643 )
          {
            LOBYTE(v13) = 2;
            WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 22, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v12);
            break;
          }
        }
        NdisReleaseRWLock(Lock, (PLOCK_STATE_EX)&LockState);
      }
      else
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 21, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v9);
      }
    }
    else
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 20, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v7);
      v5 = v22;
    }
  }
  else
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v6, 20, 19, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v5);
  if ( v4 < 0 )
  {
    if ( v4 == -2147483643 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          24,
          (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids,
          5);
    }
    else
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 25, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v4);
    }
  }
  VmsWppTraceApi(
    (unsigned int)&v23,
    (unsigned int)"VmsCdpGetVswitchCallerAudit",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlaudit.c",
    724,
    4,
    v4,
    1,
    0,
    0);
  return (unsigned int)v4;
}

// ==================== 0x14008b3d8: VmsCdpGetVswitchCallerAuditCount ====================
__int64 __fastcall VmsCdpGetVswitchCallerAuditCount(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // edx
  int v8; // edx
  __int64 LockState; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  _DWORD *v12; // [rsp+68h] [rbp+20h] BYREF

  LockState = a1;
  v11 = 0;
  v2 = -1073741823;
  v12 = nullptr;
  v3 = 0;
  LOWORD(LockState) = 0;
  BYTE2(LockState) = 0;
  if ( byte_1401EF838 != 0 )
  {
    v4 = LibIoctlInitializeOperation(a2, &v11);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v3 = v11;
      v6 = LibIoctlAddRecordEx(v11, 0x69u, 1u, 4, 0, &v12);
      v2 = v6;
      if ( v6 >= 0 )
      {
        NdisAcquireRWLockRead(Lock, (PLOCK_STATE_EX)&LockState, 0);
        *v12 = dword_1401EF850;
        NdisReleaseRWLock(Lock, (PLOCK_STATE_EX)&LockState);
      }
      else if ( v6 != -2147483643 )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 28, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v6);
      }
    }
    else
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 27, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v4);
      v3 = v11;
    }
  }
  else
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, (_DWORD)a2, 20, 26, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v3);
  if ( v2 < 0 )
  {
    if ( v2 == -2147483643 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          29,
          (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids,
          5);
    }
    else
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 30, (__int64)&WPP_8de445bc3cb0398deb5d6adec0279985_Traceguids, v2);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x14008c7f4: VmsCdpBuildNdisCustomFeatureStatusObject ====================
__int64 __fastcall VmsCdpBuildNdisCustomFeatureStatusObject(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        unsigned int a4,
        __int64 *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  __int128 *v9; // rbp
  unsigned int v11; // edi
  unsigned int v12; // r15d
  __int64 Pool2; // rax
  int v14; // edx
  int v15; // edx
  int v16; // r8d
  __int128 v17; // xmm0
  __int128 v18; // xmm0

  v6 = 0;
  v9 = a2;
  if ( a5 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      161,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( v9 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      162,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      163,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      164,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v11 = a4 - 8;
  if ( a4 <= 8 )
    v11 = 0;
  if ( v11 >= 0xFFFFFFB0 )
  {
    v6 = 0xC0000095;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrPortLog,
      (_DWORD)a2,
      20,
      165,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      80,
      v11,
      149);
    goto LABEL_16;
  }
  v12 = v11 + 80;
  Pool2 = ExAllocatePool2(64, v11 + 80, 1666216790);
  if ( Pool2 == 0 )
  {
    v6 = 0xC000009A;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v14, 20, 166, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v12);
LABEL_16:
    WPP_RECORDER_SF_q_guid__guid_Dd(
      VmsIfrPortLog,
      v15,
      v16,
      167,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      a1,
      (__int64)v9,
      (__int64)a3,
      v11,
      v6);
    return v6;
  }
  *(_WORD *)Pool2 = 384;
  *(_WORD *)(Pool2 + 2) = 64;
  *a5 = Pool2;
  *(_DWORD *)(Pool2 + 12) = 1;
  v17 = *v9;
  *(_WORD *)(Pool2 + 34) = 1;
  *(__int128 *)(Pool2 + 16) = v17;
  v18 = *a3;
  *(_DWORD *)(Pool2 + 56) = 64;
  *(_DWORD *)(Pool2 + 52) = 16;
  *(__int128 *)(Pool2 + 36) = v18;
  *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
  *(_DWORD *)(Pool2 + 64) = 1048960;
  *(_DWORD *)(Pool2 + 72) = v11;
  *(_DWORD *)(Pool2 + 76) = 16;
  *a6 = v12;
  return v6;
}

// ==================== 0x14008ca40: VmsCdpBuildNdisCustomPropertyObject ====================
__int64 __fastcall VmsCdpBuildNdisCustomPropertyObject(
        __int64 a1,
        __int16 a2,
        __int128 *a3,
        __int128 *a4,
        void *Src,
        size_t Size,
        __int64 *a7,
        _DWORD *a8)
{
  unsigned int v8; // ebx
  int v12; // ebp
  __int64 Pool2; // rax
  int v14; // edx
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  int v23; // [rsp+20h] [rbp-68h]
  __int16 v24; // [rsp+98h] [rbp+10h]

  v24 = a2;
  v8 = 0;
  if ( a7 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      143,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      144,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a4 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      145,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      146,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned int)Size >= 0xFFFFFFB0 )
  {
    v8 = 0xC0000095;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrPortLog,
      a2,
      20,
      147,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      80,
      Size,
      149);
    goto LABEL_16;
  }
  v12 = Size + 80;
  Pool2 = ExAllocatePool2(64, (unsigned int)(Size + 80), 1666216790);
  v15 = Pool2;
  if ( Pool2 == 0 )
  {
    v8 = 0xC000009A;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrPortLog, v14, 20, 148, (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids, v12);
LABEL_16:
    WPP_RECORDER_SF_qH_guid__guid_Dd(v17, v16, v18, v19, v23, a1, v24, (__int64)a3, (__int64)a4, Size, v8);
    return v8;
  }
  *(_DWORD *)Pool2 = 4194688;
  *(_DWORD *)(Pool2 + 12) = 1;
  v20 = *a3;
  *(_WORD *)(Pool2 + 34) = 1;
  *(__int128 *)(Pool2 + 16) = v20;
  *(_WORD *)(Pool2 + 32) = v24;
  v21 = *a4;
  *(_DWORD *)(Pool2 + 52) = 16;
  *(_DWORD *)(Pool2 + 56) = 64;
  *(__int128 *)(Pool2 + 36) = v21;
  *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a1 + 5920);
  *(_DWORD *)(Pool2 + 64) = 1048960;
  *(_DWORD *)(Pool2 + 72) = Size;
  *(_DWORD *)(Pool2 + 76) = 16;
  if ( Src != nullptr )
    memmove((void *)(Pool2 + 80), Src, (unsigned int)Size);
  *a7 = v15;
  *a8 = v12;
  return v8;
}

// ==================== 0x14008cc90: VmsCdpBuildNdisEnumPropertyParametersObject ====================
__int64 __fastcall VmsCdpBuildNdisEnumPropertyParametersObject(__int64 a1, int a2, __int128 *a3, __int64 a4)
{
  __int128 v8; // xmm0
  __int64 result; // rax

  if ( a4 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      150,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      151,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      152,
      (__int64)&WPP_d39e28458f353172bdd4d765cd25c617_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_OWORD *)a4 = 0;
  *(_OWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 32) = 0;
  *(_DWORD *)(a4 + 40) = 0;
  *(_WORD *)(a4 + 44) = 0;
  *(_DWORD *)(a4 + 12) = a2;
  *(_DWORD *)a4 = 3015040;
  v8 = *a3;
  *(_WORD *)(a4 + 32) = 1;
  *(__int128 *)(a4 + 16) = v8;
  result = *(unsigned int *)(a1 + 5920);
  *(_DWORD *)(a4 + 8) = result;
  return result;
}

// ==================== 0x140094a50: VmsAcquireSwitchList ====================
__int64 __fastcall VmsAcquireSwitchList(_QWORD *a1, int a2)
{
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 i; // rdi
  __int64 v7; // rdx
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  int v10; // edx
  int v11; // edx
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+48h] [rbp-8h]
  int v17; // [rsp+4Ch] [rbp-4h]
  struct _LOCK_STATE_EX v18; // [rsp+70h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+28h] BYREF
  char v20; // [rsp+7Bh] [rbp+2Bh]

  v20 = HIBYTE(a2);
  v18.OldIrql = 0u;
  v18.LockState = 0u;
  v18.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == nullptr )
  {
    v3 = -1073741811;
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      75,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_13;
  }
  a1[1] = a1;
  *a1 = a1;
  VmsUtilLockShared(a1, &v18, 0);
  for ( i = VmsOmSwitchList; (__int64 *)i != &VmsOmSwitchList; i = *(_QWORD *)i )
  {
    LOBYTE(v5) = 1;
    VmsOmObjectLockShared(i, &LockState, v5);
    if ( *(_DWORD *)(i + 68) != 2 )
    {
      v17 = 0;
      v15 = 1;
      v16 = 32;
      v8 = (_QWORD *)ExAllocatePool3(64, 24, 2000909142, &v15);
      if ( v8 == nullptr )
      {
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(i + 56), &LockState);
        v3 = -1073741801;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 76, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 24);
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v11,
          19,
          77,
          (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        goto LABEL_12;
      }
      LOBYTE(v7) = 13;
      VmsOmpObjectReference(i, v7);
      v8[2] = i;
      v9 = (_QWORD *)a1[1];
      if ( (_QWORD *)*v9 != a1 )
LABEL_17:
        __fastfail(3u);
      *v8 = a1;
      v8[1] = v9;
      *v9 = v8;
      a1[1] = v8;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(i + 56), &LockState);
  }
  v3 = 0;
LABEL_12:
  NdisReleaseRWLock(VmsOmObjectListLock, &v18);
  if ( v3 < 0 )
  {
LABEL_13:
    while ( 1 )
    {
      v12 = (_QWORD *)*a1;
      if ( (_QWORD *)*a1 == a1 )
        break;
      if ( (_QWORD *)v12[1] != a1 )
        goto LABEL_17;
      v13 = *v12;
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        goto LABEL_17;
      *a1 = v13;
      LOBYTE(v4) = 13;
      *(_QWORD *)(v13 + 8) = a1;
      VmsOmpObjectDereference(v12[2], v4);
      ExFreePoolWithTag(v12, 0);
    }
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v4, 20, 78, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 13, v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x140094c9c: VmsCdpEnumSwitchesCount ====================
__int64 __fastcall VmsCdpEnumSwitchesCount(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // r8d
  char v12; // cl
  int v13; // edx
  _DWORD *v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF
  __int64 LockState; // [rsp+88h] [rbp+28h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF

  LockState = a2;
  v16 = a1;
  LOWORD(LockState) = 0;
  BYTE2(LockState) = 0;
  VmsWppTraceApi(
    (unsigned int)&v16,
    (unsigned int)"VmsCdpEnumSwitchesCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    485,
    4,
    0,
    0,
    1,
    1);
  v18 = 0;
  v15 = nullptr;
  v4 = LibIoctlInitializeOperation(a3, &v18);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = LibIoctlAddRecordEx(v18, 0x1Cu, 1u, 4, 0, &v15);
    v6 = v7;
    if ( v7 >= 0 )
    {
      VmsUtilLockShared(v9, &LockState, 0);
      v12 = VmsOmSwitchCount;
      *v15 = VmsOmSwitchCount;
      if ( (v16 & 1) != 0 )
        WPP_RECORDER_SF_sddsD(
          (unsigned int)"VmsCdpEnumSwitchesCount",
          v10,
          v11,
          24,
          (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
          (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
          9,
          ((unsigned int)v16 >> 2) & 0x7F,
          (__int64)"VmsCdpEnumSwitchesCount",
          v12);
      NdisReleaseRWLock(VmsOmObjectListLock, (PLOCK_STATE_EX)&LockState);
    }
    else if ( v7 != -1073741789 && v7 != -2147483643 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 23, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v7);
    }
  }
  else
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 22, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v4);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v18);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147483643 )
  {
    if ( v6 == -1073741789 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          25,
          (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
          35);
    }
    else
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 26, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v6);
    }
  }
  VmsWppTraceApi(
    (unsigned int)&v16,
    (unsigned int)"VmsCdpEnumSwitchesCount",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    550,
    4,
    v6,
    1,
    0,
    0);
  return v6;
}

// ==================== 0x1400954b8: VmsCdpSwitchCreate ====================
__int64 __fastcall VmsCdpSwitchCreate(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v4; // si
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  char v8; // di
  int Record; // eax
  int v10; // edx
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-F0h]
  int v16; // [rsp+28h] [rbp-E8h]
  int v17; // [rsp+30h] [rbp-E0h]
  int v18; // [rsp+40h] [rbp-D0h]
  int *v19; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v20; // [rsp+98h] [rbp-78h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-70h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-58h] BYREF
  UNICODE_STRING SourceString; // [rsp+C0h] [rbp-50h] BYREF
  _QWORD v26[2]; // [rsp+D0h] [rbp-40h] BYREF
  __int128 v27; // [rsp+E0h] [rbp-30h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-20h] BYREF
  __int128 v29; // [rsp+100h] [rbp-10h] BYREF
  _BYTE v30[256]; // [rsp+110h] [rbp+0h] BYREF
  _BYTE v31[256]; // [rsp+210h] [rbp+100h] BYREF

  v24 = a1;
  v20 = 0;
  v22 = 0;
  v4 = 0;
  v27 = 0;
  v29 = 0;
  v28 = 0;
  memset(v30, 0, 0xFEu);
  *(_QWORD *)&SourceString.Length = 16646144;
  SourceString.Buffer = (wchar_t *)v30;
  memset(v31, 0, 0xFEu);
  v26[0] = 16646144;
  v26[1] = v31;
  v21 = 0;
  v23 = 0;
  v19 = nullptr;
  VmsWppTraceApi(
    (unsigned int)&v24,
    (unsigned int)"VmsCdpSwitchCreate",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    93,
    4,
    0,
    0,
    1,
    1);
  v5 = LibIoctlInitializeOperation(a3, &v23);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = 10;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 10, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v5);
    goto LABEL_22;
  }
  Record = LibIoctlGetRecordEx(v23, v6, 4u, &v22, &v20, nullptr, (__int64)&v19);
  v7 = Record;
  if ( Record < 0 )
  {
    v8 = 20;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 11, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, Record);
    goto LABEL_22;
  }
  if ( v20 < 0x418 )
  {
    v7 = -1073741811;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_ddd(VmsIfrLog, v10, 20, 12, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v20, 24, 13);
    v19 = nullptr;
    goto LABEL_32;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v27, v19, 256) != 0 )
  {
    v7 = -1073741811;
    v8 = 40;
    goto LABEL_22;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v29, v19 + 194, 256) != 0 )
  {
    v7 = -1073741811;
    v8 = 50;
    goto LABEL_22;
  }
  v7 = VmsUtilUpcaseUnicodeString(&SourceString, &v27);
  if ( v7 != 0 )
  {
    v8 = 60;
  }
  else
  {
    v7 = VmsUtilUpcaseUnicodeString(v26, &v29);
    if ( v7 != 0 )
    {
      v8 = 70;
    }
    else
    {
      if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v28, v19 + 64, 512) != 0 )
      {
        v7 = -1073741811;
        v8 = 70;
        goto LABEL_22;
      }
      v4 = 1;
      if ( (v24 & 1) != 0 )
        WPP_RECORDER_SF_sddsSSDDSDdDd(
          v19[192],
          (_DWORD)v19 + 776,
          (_DWORD)v19 + 256,
          (_DWORD)v19,
          v15,
          v16,
          v17,
          ((unsigned int)v24 >> 2) & 0x7F,
          v18,
          (__int64)v19,
          (__int64)(v19 + 64),
          v19[192],
          v19[193],
          (__int64)(v19 + 194),
          v19[258],
          v19[259],
          v19[260],
          v19[261]);
      v7 = VmsOmSwitchCreate(
             &SourceString,
             v19[192],
             v19[193],
             v19[258],
             v19[259],
             v19[260],
             v19[261],
             0,
             (__int64)&v21);
      if ( v7 == 0 )
      {
        VmsOmpObjectDereference(v21, 0);
        goto LABEL_28;
      }
      v8 = 80;
    }
  }
  if ( v7 >= 0 )
  {
LABEL_28:
    if ( v21 != 0 )
      v13 = *(_QWORD *)(v21 + 9096);
    else
      LODWORD(v13) = VmsIfrLog;
    WPP_RECORDER_SF_qZZZDDDLDDd(
      v13,
      (_DWORD)v19,
      v13,
      v11,
      v15,
      v21,
      (__int64)&v27,
      (__int64)&v28,
      (__int64)v26,
      v19[192],
      v19[193],
      v19[258],
      v19[259],
      v19[260],
      v19[261],
      v7);
    goto LABEL_32;
  }
LABEL_22:
  if ( v19 != nullptr )
  {
    if ( v21 != 0 )
      v12 = *(_QWORD *)(v21 + 9096);
    else
      LODWORD(v12) = VmsIfrLog;
    WPP_RECORDER_SF_qSSSDDDLDDDd(
      v12,
      (_DWORD)v19 + 776,
      (_DWORD)v19 + 256,
      v21,
      v15,
      v21,
      (__int64)v19,
      (__int64)(v19 + 64),
      (__int64)(v19 + 194),
      v19[192],
      v19[193],
      v19[258],
      v19[259],
      v19[260],
      v19[261],
      v8,
      v7);
  }
LABEL_32:
  ExecMonitorOperationContextInfoUpdate(
    a3,
    1,
    5,
    (unsigned __int64)&SourceString & -(__int64)(SourceString.Length != 0),
    6,
    (unsigned __int64)&v28 & -(__int64)(v4 != 0),
    0,
    0);
  LibIoctlFinalizeAndDeinitializeOperationEx(v23);
  VmsWppTraceApi(
    (unsigned int)&v24,
    (unsigned int)"VmsCdpSwitchCreate",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    284,
    4,
    v7,
    1,
    0,
    0);
  return (unsigned int)v7;
}

// ==================== 0x140095a14: VmsCdpSwitchDelete ====================
__int64 __fastcall VmsCdpSwitchDelete(__int64 a1, __int64 a2, IRP *a3)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  char v7; // si
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  __int64 v11; // rax
  int Record; // eax
  int v14; // edx
  int v15; // eax
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v23[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v24; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[256]; // [rsp+A0h] [rbp-60h] BYREF

  v23[0] = a1;
  v21 = 0;
  v18 = 0;
  v24 = 0;
  memset(v25, 0, 0xFEu);
  v20[0] = 16646144;
  v20[1] = v25;
  v22 = 0;
  v19 = 0;
  VmsWppTraceApi(
    (unsigned int)v23,
    (unsigned int)"VmsCdpSwitchDelete",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    328,
    4,
    0,
    0,
    1,
    1);
  v4 = LibIoctlInitializeOperation(a3, &v22);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 10;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 16, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v4);
    goto LABEL_3;
  }
  Record = LibIoctlGetRecordEx(v22, v5, 5u, &v21, &v18, nullptr, (__int64)&v19);
  v6 = Record;
  if ( Record < 0 )
  {
    v7 = 20;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 17, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, Record);
    goto LABEL_3;
  }
  if ( v18 < 0x100 )
  {
    v6 = 0xC000000D;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 18, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 13);
    v7 = 30;
    v19 = 0;
    goto LABEL_4;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v24, v19, 256) != 0 )
  {
    v6 = 0xC000000D;
    v7 = 40;
    goto LABEL_3;
  }
  v15 = VmsUtilUpcaseUnicodeString(v20, &v24);
  v6 = v15;
  if ( v15 == 0 )
  {
    a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( (v23[0] & 1) != 0 )
      WPP_RECORDER_SF_sddsS(
        v19,
        v8,
        v10,
        v15 + 19,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
        138,
        (LODWORD(v23[0]) >> 2) & 0x7F,
        (__int64)"VmsCdpSwitchDelete",
        v19);
    LOBYTE(v16) = 1;
    v17 = VmsOmSwitchDelete(v20, &VmsCdpObjectDeleted, a3, v16);
    if ( v17 != 0 )
    {
      a3->IoStatus.Information = 0;
      a3->IoStatus.Status = v17;
      IofCompleteRequest(a3, 0);
    }
    v6 = 259;
    goto LABEL_20;
  }
  v7 = 50;
  if ( v15 >= 0 )
  {
LABEL_20:
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v8,
      4,
      20,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      (__int64)v20,
      v6);
    goto LABEL_6;
  }
LABEL_3:
  v11 = v19;
  if ( v19 == 0 )
LABEL_4:
    v11 = 0;
  WPP_RECORDER_SF_SDd(v9, v8, v10, 21, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v11, v7, v6);
LABEL_6:
  ExecMonitorOperationContextInfoUpdate(a3, 1, 5, (unsigned __int64)v20 & -(__int64)(LOWORD(v20[0]) != 0), 0, 0, 0, 0);
  LibIoctlDeinitializeOperation(v22);
  VmsWppTraceApi(
    (unsigned int)v23,
    (unsigned int)"VmsCdpSwitchDelete",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    451,
    4,
    v6,
    1,
    0,
    0);
  return v6;
}

// ==================== 0x140095d7c: VmsCdpSwitchDeregisterProtocolDriver ====================
__int64 __fastcall VmsCdpSwitchDeregisterProtocolDriver(__int64 a1)
{
  int v1; // edx
  __int64 v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  VmsWppTraceApi(
    (unsigned int)&v3,
    (unsigned int)"VmsCdpSwitchDeregisterProtocolDriver",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    2576,
    4,
    0,
    0,
    1,
    1);
  if ( VmsProtocolHandle != nullptr )
  {
    NdisDeregisterProtocolDriver(VmsProtocolHandle);
    VmsProtocolHandle = nullptr;
  }
  LOBYTE(v1) = 2;
  WPP_RECORDER_SF_(VmsIfrLog, v1, 20, 90, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids);
  VmsWppTraceApi(
    (unsigned int)&v3,
    (unsigned int)"VmsCdpSwitchDeregisterProtocolDriver",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    2597,
    4,
    0,
    1,
    0,
    0);
  return 0;
}

// ==================== 0x140095e44: VmsCdpSwitchDisableOptimization ====================
__int64 __fastcall VmsCdpSwitchDisableOptimization(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  char v4; // r13
  int v5; // edx
  int v6; // ebx
  int v7; // edx
  int v9; // edx
  __int64 v10; // rdx
  _QWORD *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rcx
  PVOID P[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+48h] BYREF
  __int64 LockState; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+58h]
  __int64 v23; // [rsp+C8h] [rbp+60h] BYREF

  v22 = a3;
  LockState = a2;
  v20 = a1;
  LOBYTE(v22) = VmsOptimizationEnabled;
  v23 = 0;
  LOWORD(LockState) = 0;
  BYTE2(LockState) = 0;
  v3 = 0;
  v4 = 0;
  *(_OWORD *)P = 0;
  VmsWppTraceApi(
    (unsigned int)&v20,
    (unsigned int)"VmsCdpSwitchDisableOptimization",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    2161,
    4,
    0,
    0,
    1,
    1);
  if ( _InterlockedCompareExchange16(&word_1401EFDC0, 1, 0) == 1 )
  {
    v6 = -1073741436;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 79, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 132);
    v4 = 1;
  }
  else
  {
    v6 = VmsAcquireSwitchList(P, v5);
    if ( v6 >= 0 )
    {
      if ( dword_1401EC8B0 != 0 )
        VmsTraceLogVmSwitchOptimizationBegin("Start disabling optimizations globally", &v23);
      KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
      VmsOptimizationEnabled = 0;
      KeReleaseMutex(&VmsOmIoctlMutex, 0);
      while ( 1 )
      {
        v11 = P[0];
        if ( P[0] == P )
          break;
        if ( *((PVOID **)P[0] + 1) != P || (v12 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
          __fastfail(3u);
        P[0] = *(PVOID *)P[0];
        *(_QWORD *)(v12 + 8) = P;
        v13 = v11[2];
        if ( v13 == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v10,
            19,
            81,
            (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *(_DWORD *)(v13 + 8916) == 1 )
          VmsPDSwitchDataPathModeUnsafe(v13, 0);
        if ( *(_DWORD *)(v13 + 8572) != 0 )
        {
          KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
          v14 = VmsIovRevokeVfsOnSwitch(v13, 7);
          KeReleaseMutex(&VmsOmIoctlMutex, 0);
          if ( v14 > 0 )
            KeWaitForSingleObject((PVOID)(v13 + 9152), Executive, 0, 0, nullptr);
        }
        v15 = *(_QWORD *)(v13 + 4264);
        if ( v15 != 0 )
        {
          VmsOmObjectLockShared(*(_QWORD *)(v13 + 4264), &LockState, 0);
          if ( *(_DWORD *)(v15 + 68) == 1 && *(_DWORD *)(v15 + 1880) == 1 )
          {
            LOBYTE(v16) = 61;
            VmsOmpObjectReference(v15, v16);
            v3 = 1;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v15 + 56), (PLOCK_STATE_EX)&LockState);
          if ( v3 != 0 )
          {
            v17 = *(_QWORD *)(v15 + 3312);
            if ( *(_QWORD *)(v17 + 1480) != v17 + 1480 )
            {
              KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
              VmsVmqDoVmqOperation(v15, 0, 2);
              VmsVmqDeleteVmqGroupsOnPtNic(v17);
              KeReleaseMutex(&VmsOmIoctlMutex, 0);
            }
            LOBYTE(v10) = 61;
            VmsOmpObjectDereference(v15, v10);
            v3 = 0;
          }
        }
        LOBYTE(v10) = 13;
        VmsOmpObjectDereference(v13, v10);
        ExFreePoolWithTag(v11, 0);
      }
      KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
      if ( (_BYTE)v22 != VmsOptimizationEnabled )
      {
        VmsProxySetSwitchOptimizationState(v18);
        VmsOmNicHandleHwOptimizationChange();
      }
      KeReleaseMutex(&VmsOmIoctlMutex, 0);
      v6 = 0;
      if ( dword_1401EC8B0 != 0 )
        VmsTraceLogVmSwitchOptimizationEnd("Complete disabling optimizations globally", v23);
    }
    else
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v9,
        19,
        80,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v4 = 5;
    }
    word_1401EFDC0 = 0;
    if ( v6 >= 0 )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(VmsIfrLog, v7, 4, 82, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v6);
      goto LABEL_4;
    }
  }
  LOBYTE(v7) = 2;
  WPP_RECORDER_SF_ld(VmsIfrLog, v7, 20, 83, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v4, v6);
LABEL_4:
  VmsWppTraceApi(
    (unsigned int)&v20,
    (unsigned int)"VmsCdpSwitchDisableOptimization",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    2333,
    4,
    v6,
    1,
    0,
    0);
  return (unsigned int)v6;
}

// ==================== 0x1400962a0: VmsCdpSwitchEnableOptimization ====================
__int64 __fastcall VmsCdpSwitchEnableOptimization(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r13
  char v4; // r15
  char v5; // r12
  int v6; // edx
  int v7; // ebx
  int v8; // edx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r15
  char v19; // al
  __int64 v20; // rdx
  int Resources; // eax
  PVOID P[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF
  __int64 LockState; // [rsp+B0h] [rbp+50h] BYREF

  LockState = a3;
  v23 = a1;
  v3 = VmsOptimizationEnabled;
  v24 = 0;
  LOWORD(LockState) = 0;
  BYTE2(LockState) = 0;
  v4 = 0;
  v5 = 0;
  *(_OWORD *)P = 0;
  VmsWppTraceApi(
    (unsigned int)&v23,
    (unsigned int)"VmsCdpSwitchEnableOptimization",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    2382,
    4,
    0,
    0,
    1,
    1);
  if ( _InterlockedCompareExchange16(&word_1401EFDC0, 1, 0) == 1 )
  {
    v7 = -1073741436;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 84, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 132);
    v5 = 1;
  }
  else
  {
    v7 = VmsAcquireSwitchList(P, v6);
    if ( v7 >= 0 )
    {
      if ( dword_1401EC8B0 != 0 )
        VmsTraceLogVmSwitchOptimizationBegin("Start enabling optimizations globally", &v24);
      VmsOptimizationEnabled = 1;
      KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
      while ( 1 )
      {
        v13 = P[0];
        if ( P[0] == P )
          break;
        if ( *((PVOID **)P[0] + 1) != P || (v14 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
          __fastfail(3u);
        P[0] = *(PVOID *)P[0];
        *(_QWORD *)(v14 + 8) = P;
        v15 = v13[2];
        v16 = *(_QWORD *)(v15 + 4264);
        if ( v16 != 0 )
        {
          VmsOmObjectLockShared(*(_QWORD *)(v15 + 4264), &LockState, 0);
          if ( *(_DWORD *)(v16 + 68) == 1 && *(_DWORD *)(v16 + 1880) == 1 )
          {
            LOBYTE(v17) = 61;
            VmsOmpObjectReference(v16, v17);
            v4 = 1;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v16 + 56), (PLOCK_STATE_EX)&LockState);
          if ( v4 != 0 )
          {
            v18 = *(_QWORD *)(v16 + 3312);
            if ( *(_BYTE *)(v15 + 8904) != 0
              && (v19 = VmsPDIsPDSupported(*(_QWORD *)(v16 + 3312), 0), v11 = 0, v19 != 0)
              && (*(_DWORD *)(v15 + 8916) == 1 || *(_DWORD *)(v15 + 8920) == 1) )
            {
              if ( (unsigned __int8)(BYTE1(WPP_GLOBAL_Control->Timer) - 1) > 2u
                || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
              {
                WPP_RECORDER_SF_I(
                  WPP_GLOBAL_Control->DeviceExtension,
                  0,
                  22,
                  86,
                  (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
                  v16);
              }
              VmsPDSwitchDataPathMode(v15, v16, 1);
            }
            else
            {
              Resources = VmsPtNicAllocateResources(v18, v11);
              if ( Resources < 0 )
              {
                LOBYTE(v20) = 2;
                WPP_RECORDER_SF_id(
                  VmsIfrLog,
                  v20,
                  20,
                  87,
                  (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
                  v15,
                  Resources);
              }
            }
            LOBYTE(v20) = 61;
            VmsOmpObjectDereference(v16, v20);
            v4 = 0;
          }
        }
        LOBYTE(v11) = 13;
        VmsOmpObjectDereference(v15, v11);
        ExFreePoolWithTag(v13, 0);
      }
      if ( v3 != VmsOptimizationEnabled )
      {
        VmsProxySetSwitchOptimizationState(v12);
        VmsOmNicHandleHwOptimizationChange();
      }
      KeReleaseMutex(&VmsOmIoctlMutex, 0);
      v7 = 0;
      if ( dword_1401EC8B0 != 0 )
        VmsTraceLogVmSwitchOptimizationEnd("Complete enabling optimizations globally", v24);
    }
    else
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v10,
        19,
        85,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v5 = 5;
    }
    word_1401EFDC0 = 0;
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_d(VmsIfrLog, v8, 4, 88, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v7);
      goto LABEL_4;
    }
  }
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_ld(VmsIfrLog, v8, 20, 89, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v5, v7);
LABEL_4:
  VmsWppTraceApi(
    (unsigned int)&v23,
    (unsigned int)"VmsCdpSwitchEnableOptimization",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    2545,
    4,
    v7,
    1,
    0,
    0);
  return (unsigned int)v7;
}

// ==================== 0x14009666c: VmsCdpSwitchGetExtensionEnum ====================
__int64 __fastcall VmsCdpSwitchGetExtensionEnum(__int64 a1, _QWORD *a2)
{
  char v3; // di
  __int64 v4; // rbx
  char v5; // r12
  char v6; // r15
  int v7; // eax
  int v8; // edx
  int v9; // r8d
  int Record; // eax
  int v11; // edx
  unsigned int SwitchInitialized; // eax
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int inited; // [rsp+54h] [rbp-ACh] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int128 v31; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[256]; // [rsp+B0h] [rbp-50h] BYREF

  v30 = a1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v3 = 0;
  v26 = 0;
  v23 = 0;
  v31 = 0;
  memset(v32, 0, 0xFEu);
  v25[0] = 16646144;
  v4 = 0;
  v25[1] = v32;
  v29 = 0;
  v27 = 0;
  v5 = 0;
  v28 = nullptr;
  v6 = 0;
  v24 = 0;
  v7 = LibIoctlInitializeOperation(a2, &v24);
  inited = v7;
  if ( v7 >= 0 )
  {
    Record = LibIoctlGetRecordEx(v24, v8, 0x21u, &v26, &v23, nullptr, (__int64)&v29);
    inited = Record;
    if ( Record >= 0 )
    {
      if ( v23 < 0x100 )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 65, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v23);
        v5 = 1;
        inited = 0xC000000D;
        v3 = 30;
LABEL_23:
        v16 = 0;
        goto LABEL_24;
      }
      inited = VmsUtilInitUnicodeStringSafe(&v31, v29, 256);
      if ( inited != 0 )
      {
        v3 = 40;
        v5 = 2;
      }
      else
      {
        inited = VmsUtilUpcaseUnicodeString(v25, &v31);
        if ( inited != 0 )
        {
          v3 = 50;
        }
        else
        {
          v6 = 1;
          SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v25, 0, &v27);
          v4 = v27;
          inited = SwitchInitialized;
          if ( SwitchInitialized != 0 )
          {
            v3 = 60;
            v5 = 3;
          }
          else
          {
            VmsOmObjectLockShared(v27, &LockState, 0);
            v13 = 16 * *(_DWORD *)(v4 + 5176);
            v14 = LibIoctlAddRecordEx(v24, 0x39u, 1u, 4, v13, &v28);
            inited = v14;
            if ( v14 >= 0 )
            {
              *v28 = *(_DWORD *)(v4 + 5176);
              memmove(v28 + 1, *(const void **)(v4 + 5184), v13);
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
                  66,
                  (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
                  v14);
              }
              v3 = 70;
            }
            v6 = 1;
          }
        }
      }
    }
    else
    {
      v3 = 20;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 64, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, Record);
    }
  }
  else
  {
    v3 = 10;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 63, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v7);
  }
  if ( inited == 0 || inited == -2147483643 )
    goto LABEL_32;
  v16 = v4 + 616;
  if ( v4 == 0 )
    goto LABEL_23;
LABEL_24:
  VmsEtwTraceSwitchGetExtensionsFailure(
    v16,
    (unsigned int)v25,
    v9,
    (unsigned int)&inited,
    v5,
    (unsigned __int64)v25 & -(__int64)(v6 != 0),
    v16);
  v17 = -1073741789;
  if ( inited == -1073741789 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_qqdd(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        67,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        v30,
        (char)a2,
        v3,
        35);
  }
  else
  {
    if ( v4 != 0 )
      v18 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v18) = VmsIfrLog;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_qqdd(
      v18,
      v17,
      20,
      68,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      v30,
      (char)a2,
      v3,
      inited);
  }
LABEL_32:
  v19 = v4 + 616;
  if ( v4 == 0 )
    v19 = 0;
  ExecMonitorOperationContextInfoUpdate(a2, 1, 5, (unsigned __int64)v25 & -(__int64)(LOWORD(v25[0]) != 0), 6, v19, 0, 0);
  if ( v4 != 0 )
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState);
    VmsOmpObjectDereference(v4, 0);
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v24);
  return inited;
}

// ==================== 0x140096a84: VmsCdpSwitchGetInfo ====================
__int64 __fastcall VmsCdpSwitchGetInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r14
  int v5; // eax
  int v6; // edx
  int inited; // esi
  char v8; // bl
  int Record; // eax
  int v10; // edx
  int v11; // edx
  __int64 v12; // rcx
  int v13; // edx
  int v14; // r8d
  __int64 v15; // rcx
  int v17; // eax
  int v18; // edx
  __int64 v19; // [rsp+20h] [rbp-150h]
  __int64 v20; // [rsp+28h] [rbp-148h]
  unsigned int v21; // [rsp+F0h] [rbp-80h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-78h] BYREF
  void *v23; // [rsp+100h] [rbp-70h] BYREF
  __int64 v24; // [rsp+108h] [rbp-68h] BYREF
  __int64 v25; // [rsp+110h] [rbp-60h] BYREF
  unsigned int v26; // [rsp+118h] [rbp-58h] BYREF
  __int64 v27; // [rsp+120h] [rbp-50h] BYREF
  _QWORD v28[2]; // [rsp+128h] [rbp-48h] BYREF
  __int64 v29; // [rsp+138h] [rbp-38h]
  __int128 v30; // [rsp+140h] [rbp-30h] BYREF
  _BYTE v31[256]; // [rsp+150h] [rbp-20h] BYREF

  v29 = a2;
  v25 = a1;
  v26 = 0;
  v21 = 0;
  v27 = 0;
  v23 = nullptr;
  v30 = 0;
  memset(v31, 0, 0xFEu);
  v28[0] = 16646144;
  v28[1] = v31;
  VmsWppTraceApi(
    (unsigned int)&v25,
    (unsigned int)"VmsCdpSwitchGetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    970,
    4,
    0,
    0,
    1,
    1);
  v22 = 0;
  v24 = 0;
  v4 = 0;
  v5 = LibIoctlInitializeOperation(a3, &v24);
  inited = v5;
  if ( v5 < 0 )
  {
    v8 = 10;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 43, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v5);
    goto LABEL_28;
  }
  Record = LibIoctlGetRecordEx(v24, v6, 0x21u, &v26, &v21, nullptr, (__int64)&v27);
  inited = Record;
  if ( Record < 0 )
  {
    v8 = 20;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 44, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, Record);
    goto LABEL_28;
  }
  if ( v21 < 0x100 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 45, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v21);
    inited = -1073741811;
    v8 = 30;
    goto LABEL_7;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v30, v27, 256);
  if ( inited != 0 )
  {
    v8 = 40;
    goto LABEL_17;
  }
  inited = VmsUtilUpcaseUnicodeString(v28, &v30);
  if ( inited != 0 )
  {
    v8 = 50;
    goto LABEL_17;
  }
  if ( (v25 & 1) != 0 )
    WPP_RECORDER_SF_sddsS(
      (unsigned int)"VmsCdpSwitchGetInfo",
      v13,
      v14,
      46,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
      9,
      ((unsigned int)v25 >> 2) & 0x7F,
      (__int64)"VmsCdpSwitchGetInfo",
      v27);
  inited = VmsOmFindSwitchInitialized((__int64)v28, 0, &v22);
  if ( inited != 0 )
  {
    v4 = v22;
    v8 = 60;
LABEL_17:
    if ( inited >= 0 )
      goto LABEL_18;
LABEL_28:
    if ( inited == -2147483643 )
      goto LABEL_18;
    v11 = -1073741789;
    if ( inited == -1073741789 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_qqdd(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          49,
          (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
          v29,
          (char)a3,
          v8,
          35);
      goto LABEL_18;
    }
    if ( v4 != 0 )
    {
      v12 = *(_QWORD *)(v4 + 9096);
      goto LABEL_8;
    }
LABEL_7:
    LODWORD(v12) = VmsIfrLog;
LABEL_8:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qqdd(
      v12,
      v11,
      20,
      50,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      v29,
      (char)a3,
      v8,
      inited);
    goto LABEL_18;
  }
  v17 = LibIoctlAddRecordEx(v24, 0x24u, 0x300u, 3640, 0, &v23);
  inited = v17;
  if ( v17 < 0 )
  {
    if ( v17 != -1073741789 && v17 != -2147483643 )
    {
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v18, 20, 47, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v17);
    }
    v4 = v22;
    v8 = 70;
    goto LABEL_28;
  }
  memset(v23, 0, 0xE38u);
  v4 = v22;
  VmsCdpCopySwitchInfo(v22, (__int64)v23);
  if ( (v25 & 1) != 0 )
    WPP_RECORDER_SF_sddsSSdSSSDDDDSDDDDcccdDd(
      *((_DWORD *)v23 + 833),
      *((_DWORD *)v23 + 192),
      (_DWORD)v23 + 3076,
      48,
      v19,
      v20,
      39,
      ((unsigned int)v25 >> 2) & 0x7F,
      (__int64)"VmsCdpSwitchGetInfo",
      (__int64)v23,
      (__int64)v23 + 256,
      *((_DWORD *)v23 + 192),
      (__int64)v23 + 772,
      (__int64)v23 + 2820,
      (__int64)v23 + 3076,
      *((_DWORD *)v23 + 833),
      *((_DWORD *)v23 + 834),
      *((_DWORD *)v23 + 835),
      *((_DWORD *)v23 + 836),
      (__int64)v23 + 3348,
      *((_DWORD *)v23 + 901),
      *((_DWORD *)v23 + 902),
      *((_DWORD *)v23 + 903),
      *((_DWORD *)v23 + 904),
      *((_BYTE *)v23 + 3620),
      *((_BYTE *)v23 + 3621),
      *((_BYTE *)v23 + 3622),
      *((_DWORD *)v23 + 906),
      *((_DWORD *)v23 + 907),
      *((_DWORD *)v23 + 908));
LABEL_18:
  LibIoctlFinalizeAndDeinitializeOperationEx(v24);
  v15 = v4 + 616;
  if ( v4 == 0 )
    v15 = 0;
  ExecMonitorOperationContextInfoUpdate(a3, 1, 5, (unsigned __int64)v28 & -(__int64)(LOWORD(v28[0]) != 0), 6, v15, 0, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  VmsWppTraceApi(
    (unsigned int)&v25,
    (unsigned int)"VmsCdpSwitchGetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1114,
    4,
    inited,
    1,
    0,
    0);
  return (unsigned int)inited;
}

// ==================== 0x140096ff0: VmsCdpSwitchGetStats ====================
__int64 __fastcall VmsCdpSwitchGetStats(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edx
  int SwitchInitialized; // ebx
  char v9; // si
  int Record; // eax
  int v11; // edx
  int v12; // edx
  __int64 v13; // rcx
  int inited; // eax
  int v15; // edx
  int v16; // edx
  int v17; // r8d
  char v18; // si
  __int64 v19; // rcx
  int v21; // edx
  char v22; // [rsp+50h] [rbp-B0h]
  unsigned int v23; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v29[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v32[256]; // [rsp+B0h] [rbp-50h] BYREF

  v28 = a1;
  v26 = 0;
  v23 = 0;
  v27 = 0;
  v30 = nullptr;
  v31 = 0;
  memset(v32, 0, 0xFEu);
  v29[0] = 16646144;
  v5 = 0;
  v29[1] = v32;
  v22 = 0;
  v24 = 0;
  v25 = 0;
  VmsWppTraceApi(
    (unsigned int)&v28,
    (unsigned int)"VmsCdpSwitchGetStats",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    784,
    4,
    0,
    0,
    1,
    1);
  v6 = LibIoctlInitializeOperation(a3, &v25);
  SwitchInitialized = v6;
  if ( v6 < 0 )
  {
    v9 = 10;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 35, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v6);
    goto LABEL_30;
  }
  Record = LibIoctlGetRecordEx(v25, v7, 0x21u, &v26, &v23, nullptr, (__int64)&v27);
  SwitchInitialized = Record;
  if ( Record < 0 )
  {
    v9 = 20;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 36, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, Record);
    goto LABEL_30;
  }
  if ( v23 < 0x100 )
  {
    v9 = 30;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 37, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v23);
    SwitchInitialized = -1073741811;
    goto LABEL_8;
  }
  inited = VmsUtilInitUnicodeStringSafe(&v31, v27, 256);
  SwitchInitialized = inited;
  if ( inited != 0 )
  {
    v9 = 40;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v15, 20, 38, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, inited);
    goto LABEL_18;
  }
  SwitchInitialized = VmsUtilUpcaseUnicodeString(v29, &v31);
  if ( SwitchInitialized != 0 )
  {
    v9 = 50;
    goto LABEL_18;
  }
  if ( (v28 & 1) != 0 )
    WPP_RECORDER_SF_sddsS(
      (unsigned int)"VmsCdpSwitchGetStats",
      v16,
      v17,
      39,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
      74,
      ((unsigned int)v28 >> 2) & 0x7F,
      (__int64)"VmsCdpSwitchGetStats",
      v27);
  SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v29, 0, &v24);
  if ( SwitchInitialized != 0 )
  {
    v5 = v24;
    v9 = 60;
LABEL_18:
    if ( SwitchInitialized >= 0 )
    {
      v18 = 0;
      goto LABEL_20;
    }
LABEL_30:
    if ( SwitchInitialized != -2147483643 )
    {
      v12 = -1073741789;
      if ( SwitchInitialized == -1073741789 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_qqdd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            4,
            41,
            (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
            a2,
            (char)a3,
            v9,
            35);
        goto LABEL_35;
      }
      if ( v5 != 0 )
      {
        v13 = *(_QWORD *)(v5 + 9096);
        goto LABEL_9;
      }
LABEL_8:
      LODWORD(v13) = VmsIfrLog;
LABEL_9:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qqdd(
        v13,
        v12,
        20,
        42,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        a2,
        (char)a3,
        v9,
        SwitchInitialized);
    }
LABEL_35:
    v18 = v22;
    goto LABEL_20;
  }
  v18 = 1;
  v22 = 1;
  SwitchInitialized = LibIoctlAddRecordEx(v25, 0x22u, 2u, 320, 0, &v30);
  if ( SwitchInitialized < 0 )
  {
    if ( SwitchInitialized != -1073741789 && SwitchInitialized != -2147483643 )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrLog,
        v21,
        20,
        40,
        (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
        SwitchInitialized);
    }
    v5 = v24;
    v9 = 70;
    goto LABEL_30;
  }
  v5 = v24;
  VmsOmSwitchGetStats(v24, v30);
LABEL_20:
  LibIoctlFinalizeAndDeinitializeOperationEx(v25);
  v19 = v5 + 616;
  if ( v5 == 0 )
    v19 = 0;
  ExecMonitorOperationContextInfoUpdate(a3, 1, 5, (unsigned __int64)v29 & -(__int64)(LOWORD(v29[0]) != 0), 6, v19, 0, 0);
  if ( v18 != 0 )
    VmsOmpObjectDereference(v5, 0);
  VmsWppTraceApi(
    (unsigned int)&v28,
    (unsigned int)"VmsCdpSwitchGetStats",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    928,
    4,
    SwitchInitialized,
    1,
    0,
    0);
  return (unsigned int)SwitchInitialized;
}

// ==================== 0x140097444: VmsCdpSwitchSetInfo ====================
__int64 __fastcall VmsCdpSwitchSetInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rdi
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  char v8; // si
  int v9; // edx
  int Record; // eax
  int v11; // edx
  int SwitchInitialized; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  char *v15; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+30h] [rbp-D0h]
  int v20; // [rsp+40h] [rbp-C0h]
  unsigned int v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v23; // [rsp+80h] [rbp-80h] BYREF
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v29[256]; // [rsp+C0h] [rbp-40h] BYREF

  v26 = a1;
  v23 = 0;
  v21 = 0;
  v28 = 0;
  memset(v29, 0, 0xFEu);
  v27[0] = 16646144;
  v27[1] = v29;
  VmsWppTraceApi(
    (unsigned int)&v26,
    (unsigned int)"VmsCdpSwitchSetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1154,
    4,
    0,
    0,
    1,
    1);
  Src = nullptr;
  v22 = 0;
  v4 = nullptr;
  v25 = 0;
  v5 = LibIoctlInitializeOperation(a3, &v25);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = 10;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 51, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v5);
LABEL_16:
    if ( v4 != nullptr )
      v13 = v4[1137];
    else
      LODWORD(v13) = VmsIfrLog;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qSDd(
      v13,
      v9,
      20,
      56,
      (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
      (char)v4,
      v22,
      v8,
      v7);
    goto LABEL_26;
  }
  Record = LibIoctlGetRecordEx(v25, v6, 0x23u, &v23, &v21, nullptr, (__int64)&v22);
  v7 = Record;
  if ( Record < 0 )
  {
    v8 = 20;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 52, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, Record);
    goto LABEL_16;
  }
  if ( v21 < 0xD00 )
  {
    v8 = 30;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 53, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v21);
    v7 = -1073741811;
    goto LABEL_16;
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v28, v22, 256) != 0 )
  {
    v7 = -1073741811;
    v8 = 40;
    goto LABEL_16;
  }
  v7 = VmsUtilUpcaseUnicodeString(v27, &v28);
  if ( v7 != 0 )
  {
    v8 = 50;
  }
  else
  {
    SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v27, 0, &Src);
    v4 = Src;
    v7 = SwitchInitialized;
    if ( SwitchInitialized != 0 )
    {
      v8 = 60;
    }
    else
    {
      v7 = VmsOmSwitchInfoSet(Src);
      if ( v7 == 0 )
      {
        if ( (v26 & 1) != 0 )
          WPP_RECORDER_SF_sddsSSSSS(
            v22 + 3072,
            v22 + 2816,
            v22 + 768,
            v22 + 256,
            v17,
            v18,
            v19,
            ((unsigned int)v26 >> 2) & 0x7F,
            v20,
            v22,
            v22 + 256,
            v22 + 768,
            v22 + 2816,
            v22 + 3072);
        goto LABEL_22;
      }
      v8 = 70;
    }
  }
  if ( v7 < 0 )
    goto LABEL_16;
LABEL_22:
  if ( v4 != nullptr )
    v14 = v4[1137];
  else
    LODWORD(v14) = VmsIfrLog;
  LOBYTE(v9) = 4;
  WPP_RECORDER_SF_qZd(
    v14,
    v9,
    4,
    55,
    (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids,
    (char)v4,
    (__int64)&v28,
    v7);
LABEL_26:
  LibIoctlDeinitializeOperation(v25);
  v15 = (char *)(v4 + 77);
  if ( v4 == nullptr )
    v15 = nullptr;
  ExecMonitorOperationContextInfoUpdate(a3, 1, 5, (unsigned __int64)v27 & -(__int64)(LOWORD(v27[0]) != 0), 6, v15, 0, 0);
  if ( v4 != nullptr )
    VmsOmpObjectDereference(v4, 0);
  VmsWppTraceApi(
    (unsigned int)&v26,
    (unsigned int)"VmsCdpSwitchSetInfo",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1284,
    4,
    v7,
    1,
    0,
    0);
  return (unsigned int)v7;
}

// ==================== 0x1400977f0: VmsCdpSwitchSetServicingEnd ====================
__int64 __fastcall VmsCdpSwitchSetServicingEnd(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  VmsWppTraceApi(
    (unsigned int)&v6,
    (unsigned int)"VmsCdpSwitchSetServicingEnd",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1930,
    4,
    0,
    0,
    1,
    1);
  v1 = VmsProxySetSwitchServicingState();
  v3 = v1;
  if ( v1 >= 0 )
  {
    if ( dword_1401EC8B0 != 0 )
      VmsTraceLogVmSwitchServicingEnd();
    v3 = 0;
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_d(VmsIfrLog, v2, 4, 73, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 0);
  }
  else
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v2, 20, 72, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v1);
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v4, 20, 74, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v3);
  }
  VmsWppTraceApi(
    (unsigned int)&v6,
    (unsigned int)"VmsCdpSwitchSetServicingEnd",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1967,
    4,
    v3,
    1,
    0,
    0);
  return v3;
}

// ==================== 0x14009790c: VmsCdpSwitchSetServicingStart ====================
__int64 __fastcall VmsCdpSwitchSetServicingStart(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  VmsWppTraceApi(
    (unsigned int)&v6,
    (unsigned int)"VmsCdpSwitchSetServicingStart",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1856,
    4,
    0,
    0,
    1,
    1);
  v1 = VmsProxySetSwitchServicingState();
  v3 = v1;
  if ( v1 >= 0 )
  {
    if ( dword_1401EC8B0 != 0 )
      VmsTraceLogVmSwitchServicingStart();
    v3 = 0;
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_d(VmsIfrLog, v2, 4, 70, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, 0);
  }
  else
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v2, 20, 69, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v1);
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v4, 20, 71, (__int64)&WPP_935b9857935b386f93c5770d72d51fe9_Traceguids, v3);
  }
  VmsWppTraceApi(
    (unsigned int)&v6,
    (unsigned int)"VmsCdpSwitchSetServicingStart",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitch.c",
    1895,
    4,
    v3,
    1,
    0,
    0);
  return v3;
}

// ==================== 0x1400a3ad0: VmsCdpNicRelearnMacOnSwitch ====================
void __fastcall VmsCdpNicRelearnMacOnSwitch(__int64 a1, int a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  int v9; // r9d
  bool v10; // si
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+60h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+68h] [rbp+38h] BYREF

  v13.OldIrql = 0u;
  v13.LockState = 0u;
  v13.Flags = 0;
  v12.OldIrql = 0u;
  v12.LockState = 0u;
  v12.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a1, &v13, 0);
  v6 = *(_QWORD *)(a1 + 1984);
  if ( v6 != 0 )
  {
    LOBYTE(v5) = 1;
    VmsOmObjectLockShared(*(_QWORD *)(v6 + 1240), &v12, v5);
    LOBYTE(v7) = 1;
    VmsOmObjectLockShared(*(_QWORD *)(a1 + 1984), &LockState, v7);
    v10 = *(_BYTE *)(a1 + 3956) == 0;
    if ( ((*(_DWORD *)(*(_QWORD *)(a1 + 1984) + 2176LL) - 1) & 0xFFFFFFFD) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v8,
        19,
        339,
        (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
        (__int64)&NewIrql);
      if ( ((*(_DWORD *)(*(_QWORD *)(a1 + 1984) + 2176LL) - 1) & 0xFFFFFFFD) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    LOBYTE(v9) = v10;
    VmsRouterForceRelearn(*(_QWORD *)(*(_QWORD *)(a1 + 1984) + 1240LL), *(_QWORD *)(a1 + 1984), a2, v9, 0);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(a1 + 1984) + 56LL), &LockState);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(*(_QWORD *)(a1 + 1984) + 1240LL) + 56LL), &v12);
  }
  else
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(VmsIfrNicLog, v4, 20, 338, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v13);
}

// ==================== 0x1400baba0: VmsCdSwitchPropertyAddOnRestore ====================
__int64 __fastcall VmsCdSwitchPropertyAddOnRestore(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        const void *a4,
        __int64 a5,
        int a6)
{
  int v10; // edx
  int SwitchPolicyHandler; // edi
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rbp
  int v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+68h] [rbp-30h] BYREF

  v18 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  SwitchPolicyHandler = VmsCdpGetSwitchPolicyHandler(a2, &v18);
  if ( SwitchPolicyHandler >= 0 )
  {
    v15 = v18;
    v17 = a6;
    SwitchPolicyHandler = (*(__int64 (__fastcall **)(__int64, _QWORD, const void *, __int64))(v18 + 64))(a1, a3, a4, a5);
    if ( SwitchPolicyHandler >= 0 )
    {
      v17 = a6;
      SwitchPolicyHandler = (*(__int64 (__fastcall **)(__int64, _QWORD, const void *, __int64))(v15 + 24))(
                              a1,
                              a3,
                              a4,
                              a5);
      if ( SwitchPolicyHandler >= 0 )
      {
        memmove((void *)(a1 + *(unsigned int *)(v15 + 20)), a4, 0x10u);
        goto LABEL_10;
      }
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v10,
      19,
      108,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 != 0 )
    v14 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v14) = VmsIfrLog;
  WPP_RECORDER_SF_q_guid_H_guid_qDd(v14, v12, v13, 109, v17, a1, a2, a3, (__int64)a4, a5, a6, SwitchPolicyHandler);
LABEL_10:
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return (unsigned int)SwitchPolicyHandler;
}

// ==================== 0x1400bad38: VmsCdpBuildNdisCustomSwitchFeatureStatusObject ====================
__int64 __fastcall VmsCdpBuildNdisCustomSwitchFeatureStatusObject(
        __int128 *a1,
        __int128 *a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v10; // r14d
  __int64 Pool2; // rax
  int v12; // edx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  int v20; // [rsp+20h] [rbp-58h]

  v5 = 0;
  if ( a4 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      124,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      125,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      126,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 >= 0xFFFFFFB8 )
  {
    v5 = 0xC0000095;
    WPP_RECORDER_SF_DDd(
      VmsIfrLog,
      (_DWORD)a2,
      20,
      127,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      72,
      a3,
      149);
    goto LABEL_12;
  }
  v10 = a3 + 72;
  Pool2 = ExAllocatePool2(64, a3 + 72, 1666216790);
  if ( Pool2 == 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 128, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v10);
    v5 = 0xC000009A;
LABEL_12:
    WPP_RECORDER_SF__guid__guid_Dd(v14, v13, v15, v16, v20, (__int64)a1, (__int64)a2, a3, v5);
    return v5;
  }
  *(_DWORD *)Pool2 = 3670400;
  *a4 = Pool2;
  *(_DWORD *)(Pool2 + 8) = 1;
  v17 = *a1;
  *(_WORD *)(Pool2 + 46) = 1;
  *(__int128 *)(Pool2 + 12) = v17;
  v18 = *a2;
  *(_DWORD *)(Pool2 + 48) = 56;
  *(__int128 *)(Pool2 + 28) = v18;
  *(_DWORD *)(Pool2 + 52) = 16;
  *(_DWORD *)(Pool2 + 68) = 16;
  *(_DWORD *)(Pool2 + 56) = 1048960;
  *(_DWORD *)(Pool2 + 64) = a3;
  *a5 = v10;
  return v5;
}

// ==================== 0x1400baf04: VmsCdpBuildNdisCustomSwitchPropertyObject ====================
__int64 __fastcall VmsCdpBuildNdisCustomSwitchPropertyObject(
        __int16 a1,
        __int128 *a2,
        __int128 *a3,
        const void *a4,
        unsigned int Size,
        __int64 *a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  unsigned int v11; // ebp
  __int64 Pool2; // rax
  int v13; // edx
  __int64 v14; // rdi
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  int v22; // [rsp+20h] [rbp-68h]

  v7 = 0;
  if ( a6 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      102,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      103,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      104,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( Size >= 0xFFFFFFB8 )
  {
    v7 = 0xC0000095;
    WPP_RECORDER_SF_DDd(
      VmsIfrLog,
      (_DWORD)a2,
      20,
      105,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      72,
      Size,
      149);
    goto LABEL_14;
  }
  v11 = Size + 72;
  Pool2 = ExAllocatePool2(64, Size + 72, 1666216790);
  v14 = Pool2;
  if ( Pool2 == 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 106, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v11);
    v7 = 0xC000009A;
LABEL_14:
    WPP_RECORDER_SF_H_guid__guid_qDd(v16, v15, v17, v18, v22, a1, (__int64)a2, (__int64)a3, (char)a4, Size, v7);
    return v7;
  }
  *(_DWORD *)Pool2 = 3670400;
  *(_DWORD *)(Pool2 + 8) = 1;
  v19 = *a2;
  *(_WORD *)(Pool2 + 30) = 1;
  *(__int128 *)(Pool2 + 12) = v19;
  *(_WORD *)(Pool2 + 28) = a1;
  v20 = *a3;
  *(_DWORD *)(Pool2 + 48) = 16;
  *(_DWORD *)(Pool2 + 52) = 56;
  *(__int128 *)(Pool2 + 32) = v20;
  *(_DWORD *)(Pool2 + 56) = 1048960;
  *(_DWORD *)(Pool2 + 64) = Size;
  *(_DWORD *)(Pool2 + 68) = 16;
  if ( a4 != nullptr )
    memmove((void *)(Pool2 + 72), a4, Size);
  *a6 = v14;
  *a7 = v11;
  return v7;
}

// ==================== 0x1400bb114: VmsCdpBuiltinSwitchPropertyAdd ====================
__int64 __fastcall VmsCdpBuiltinSwitchPropertyAdd(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7)
{
  __int64 v11; // rcx
  int v12; // edx
  int v13; // r8d
  int v14; // edi
  char v15; // r13
  __int64 v16; // rcx
  int v17; // edx
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rcx
  unsigned int v26; // [rsp+20h] [rbp-68h]

  if ( a3 > *(_WORD *)(a1 + 12) )
  {
    if ( a2 != 0 )
      v11 = *(_QWORD *)(a2 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    WPP_RECORDER_SF_HH(v11, a2, a3, 27);
LABEL_6:
    v14 = -1073741811;
    goto LABEL_7;
  }
  v17 = VmsPolicyNullGuid;
  v18 = (_QWORD *)(a2 + *(unsigned int *)(a1 + 20));
  v19 = *v18 - VmsPolicyNullGuid;
  if ( *v18 == VmsPolicyNullGuid )
    v19 = v18[1] - qword_1401EFDB8;
  if ( v19 != 0 )
  {
    if ( a2 != 0 )
      v20 = *(_QWORD *)(a2 + 9096);
    else
      LODWORD(v20) = VmsIfrLog;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF__guid_(v20, v17, 20, 28, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, (__int64)v18);
    v14 = -1073741637;
    goto LABEL_7;
  }
  v21 = *a4 - VmsPolicyNullGuid;
  if ( *a4 == VmsPolicyNullGuid )
    v21 = a4[1] - qword_1401EFDB8;
  if ( v21 == 0 )
  {
    if ( a2 != 0 )
      v22 = *(_QWORD *)(a2 + 9096);
    else
      LODWORD(v22) = VmsIfrLog;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF__guid_(v22, v17, 20, 29, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, (__int64)a4);
    goto LABEL_6;
  }
  v23 = *(_DWORD *)(a1 + 16);
  if ( a6 < v23 )
  {
    if ( a2 != 0 )
      v24 = *(_QWORD *)(a2 + 9096);
    else
      LODWORD(v24) = VmsIfrLog;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_ld(v24, v17, 20, 30, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, a6, v23);
    v14 = -1073741789;
    *a7 = *(_DWORD *)(a1 + 16);
    goto LABEL_7;
  }
  v26 = a6;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(a1 + 64))(a2, a3, a4, a5);
  if ( v14 < 0 )
  {
LABEL_7:
    v15 = a5;
    goto LABEL_8;
  }
  v15 = a5;
  v26 = a6;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(a1 + 24))(a2, a3, a4, a5);
  if ( v14 >= 0 )
  {
    memmove(v18, a4, 0x10u);
    return (unsigned int)v14;
  }
LABEL_8:
  if ( a2 != 0 )
    v16 = *(_QWORD *)(a2 + 9096);
  else
    LODWORD(v16) = VmsIfrLog;
  WPP_RECORDER_SF_qqH_guid_qDd(v16, v12, v13, 31, v26, a1, a2, a3, (__int64)a4, v15, a6, v14);
  return (unsigned int)v14;
}

// ==================== 0x1400bb388: VmsCdpBuiltinSwitchPropertyDelete ====================
__int64 __fastcall VmsCdpBuiltinSwitchPropertyDelete(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // ebp
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx

  v6 = a2;
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      41,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      42,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v8 = *a3 - VmsPolicyNullGuid;
  if ( *a3 == VmsPolicyNullGuid )
    v8 = a3[1] - qword_1401EFDB8;
  if ( v8 != 0 )
  {
    v13 = (_QWORD *)(v6 + *(unsigned int *)(a1 + 20));
    v14 = *v13 - *a3;
    if ( *v13 == *a3 )
      v14 = v13[1] - a3[1];
    if ( v14 != 0 )
    {
      if ( v6 != 0 )
        v15 = *(_QWORD *)(v6 + 9096);
      else
        LODWORD(v15) = VmsIfrLog;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF__guid_(
        v15,
        a2,
        20,
        44,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        v6 + *(unsigned int *)(a1 + 20));
      v11 = -1073741275;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(a1 + 32))(v6, a3, a4);
      if ( v11 >= 0 )
      {
        memmove(v13, &VmsPolicyNullGuid, 0x10u);
        return (unsigned int)v11;
      }
    }
  }
  else
  {
    if ( v6 != 0 )
      v9 = *(_QWORD *)(v6 + 9096);
    else
      LODWORD(v9) = VmsIfrLog;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF__guid_(v9, a2, 20, 43, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, (__int64)a3);
    v11 = -1073741811;
  }
  if ( v6 != 0 )
    v12 = *(_QWORD *)(v6 + 9096);
  else
    LODWORD(v12) = VmsIfrLog;
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_qq_guid_d(
    v12,
    v10,
    20,
    45,
    (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
    a1,
    v6,
    (__int64)a3,
    v11);
  return (unsigned int)v11;
}

// ==================== 0x1400bb554: VmsCdpBuiltinSwitchPropertyEnum ====================
__int64 __fastcall VmsCdpBuiltinSwitchPropertyEnum(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6)
{
  _QWORD *v7; // r11
  char v8; // r13
  char v9; // r15
  unsigned int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  unsigned int v15; // edi
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  __int128 v20; // xmm0
  int v21; // eax

  v7 = (_QWORD *)(a2 + *(unsigned int *)(a1 + 20));
  v8 = a3;
  v9 = a4;
  v11 = 0;
  v12 = *v7 - VmsPolicyNullGuid;
  if ( *v7 == VmsPolicyNullGuid )
    v12 = v7[1] - qword_1401EFDB8;
  if ( v12 == 0 )
  {
    if ( a2 != 0 )
      v13 = *(_QWORD *)(a2 + 9096);
    else
      LODWORD(v13) = VmsIfrLog;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF__guid_(v13, v12, 20, 46, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, (__int64)v7);
    v15 = 0xC0000225;
LABEL_8:
    if ( a2 != 0 )
      v16 = *(_QWORD *)(a2 + 9096);
    else
      LODWORD(v16) = VmsIfrLog;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qqqDDd(
      v16,
      v14,
      20,
      49,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      a2,
      v8,
      v9,
      *a5,
      v15);
    goto LABEL_25;
  }
  v17 = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 8) == 5 )
  {
    v18 = *(_DWORD *)(a2 + 9220);
    if ( v18 != 0 )
      v17 += 16 * v18;
  }
  v19 = (v17 + 7) & 0xFFFFFFF8;
  v11 = v19 + 40;
  if ( v19 + 40 <= a4 )
  {
    *(_DWORD *)a3 = 1;
    v20 = *(_OWORD *)v7;
    *(_DWORD *)(a3 + 28) = v19;
    *(_DWORD *)(a3 + 32) = v17;
    *(__int128 *)(a3 + 8) = v20;
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, __int64))(a1 + 56))(
            a2,
            v7,
            a3 + 24,
            a3 + 40,
            a6);
    v15 = v21;
    if ( v21 >= 0 )
      goto LABEL_25;
    if ( v21 != -1073741789 )
      goto LABEL_8;
  }
  else
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_ld(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        47,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        v19 + 40,
        a4);
    v15 = 0xC0000023;
  }
  if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qqqDDd(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      4,
      48,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      a2,
      v8,
      v9,
      *a5,
      35);
LABEL_25:
  *a5 = v11;
  return v15;
}

// ==================== 0x1400bb758: VmsCdpBuiltinSwitchPropertyGet ====================
__int64 __fastcall VmsCdpBuiltinSwitchPropertyGet(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // rbx
  unsigned int v12; // ebp
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  int v23; // [rsp+20h] [rbp-48h]

  v10 = a2;
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      77,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 8) == 5 )
    v12 += 16 * *(_DWORD *)(v10 + 9220);
  if ( a5 < v12 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_ld(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        78,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        a5,
        v12);
    v13 = 0xC0000023;
LABEL_28:
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_qq_guid_Dd(WPP_GLOBAL_Control->DeviceExtension, 0, 4, 81, v23, a1, v10, (__int64)a3, a5, 35);
    goto LABEL_33;
  }
  v14 = *a3 - VmsPolicyNullGuid;
  if ( *a3 == VmsPolicyNullGuid )
    v14 = a3[1] - qword_1401EFDB8;
  if ( v14 != 0 )
  {
    v18 = (_QWORD *)(v10 + *(unsigned int *)(a1 + 20));
    v19 = *v18 - *a3;
    if ( *v18 == *a3 )
      v19 = v18[1] - a3[1];
    if ( v19 != 0 )
    {
      if ( v10 != 0 )
        v20 = *(_QWORD *)(v10 + 9096);
      else
        LODWORD(v20) = VmsIfrLog;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF__guid_(
        v20,
        (_DWORD)v18,
        20,
        80,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        v10 + *(unsigned int *)(a1 + 20));
      v13 = 0xC0000225;
    }
    else
    {
      v23 = a8;
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64))(a1 + 56))(v10, a3, a7, a4);
      v13 = v21;
      if ( v21 >= 0 )
        goto LABEL_33;
      if ( v21 == -1073741789 )
        goto LABEL_28;
    }
  }
  else
  {
    if ( v10 != 0 )
      v15 = *(_QWORD *)(v10 + 9096);
    else
      LODWORD(v15) = VmsIfrLog;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF__guid_(v15, a2, 20, 79, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, (__int64)a3);
    v13 = 0xC000000D;
  }
  if ( v10 != 0 )
    v17 = *(_QWORD *)(v10 + 9096);
  else
    LODWORD(v17) = VmsIfrLog;
  LOBYTE(v16) = 2;
  WPP_RECORDER_SF_qq_guid_Dd(v17, v16, 20, 82, v23, a1, v10, (__int64)a3, a5, v13);
LABEL_33:
  *a6 = v12;
  return v13;
}

// ==================== 0x1400bb9ac: VmsCdpBuiltinSwitchPropertySet ====================
__int64 __fastcall VmsCdpBuiltinSwitchPropertySet(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7)
{
  __int64 v9; // rbx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // r8d
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v24; // [rsp+20h] [rbp-68h]

  v9 = a2;
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      57,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a4 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      58,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a5 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      59,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(a1 + 48) == 0 )
  {
    if ( v9 != 0 )
      v11 = *(_QWORD *)(v9 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_(v11, a2, 20, 60, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids);
    v14 = -1073741637;
    goto LABEL_39;
  }
  if ( a3 > *(_WORD *)(a1 + 12) )
  {
    if ( v9 != 0 )
      v15 = *(_QWORD *)(v9 + 9096);
    else
      LODWORD(v15) = VmsIfrLog;
    WPP_RECORDER_SF_HH(v15, a2, a3, 61);
LABEL_17:
    v14 = -1073741811;
    goto LABEL_39;
  }
  v16 = *a4 - VmsPolicyNullGuid;
  if ( *a4 == VmsPolicyNullGuid )
    v16 = a4[1] - qword_1401EFDB8;
  if ( v16 == 0 )
  {
    if ( v9 != 0 )
      v17 = *(_QWORD *)(v9 + 9096);
    else
      LODWORD(v17) = VmsIfrLog;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF__guid_(v17, a2, 20, 62, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, (__int64)a4);
    goto LABEL_17;
  }
  v18 = (_QWORD *)(v9 + *(unsigned int *)(a1 + 20));
  v19 = *v18 - *a4;
  if ( *v18 == *a4 )
    v19 = v18[1] - a4[1];
  if ( v19 != 0 )
  {
    if ( v9 != 0 )
      v20 = *(_QWORD *)(v9 + 9096);
    else
      LODWORD(v20) = VmsIfrLog;
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF__guid_(
      v20,
      (_DWORD)v18,
      20,
      63,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      v9 + *(unsigned int *)(a1 + 20));
    v14 = -1073741275;
  }
  else if ( a6 >= *(_DWORD *)(a1 + 16) )
  {
    v24 = a6;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(a1 + 64))(v9, a3, a4, a5);
    if ( v14 >= 0 )
    {
      v24 = a6;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(a1 + 48))(v9, a3, a4, a5);
      if ( v14 >= 0 )
        return (unsigned int)v14;
    }
  }
  else
  {
    if ( v9 != 0 )
      v21 = *(_QWORD *)(v9 + 9096);
    else
      LODWORD(v21) = VmsIfrLog;
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_ld(
      v21,
      (_DWORD)v18,
      20,
      64,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a6,
      *(_DWORD *)(a1 + 16));
    v14 = -1073741789;
    *a7 = *(_DWORD *)(a1 + 16);
  }
LABEL_39:
  if ( v9 != 0 )
    v22 = *(_QWORD *)(v9 + 9096);
  else
    LODWORD(v22) = VmsIfrLog;
  WPP_RECORDER_SF_qqH_guid_qDd(v22, v12, v13, 65, v24, a1, v9, a3, (__int64)a4, a5, a6, v14);
  return (unsigned int)v14;
}

// ==================== 0x1400bbc98: VmsCdpCustomSwitchFeatureStatusGet ====================
__int64 __fastcall VmsCdpCustomSwitchFeatureStatusGet(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        unsigned int a4,
        void *a5,
        _DWORD *a6,
        _WORD *a7)
{
  size_t v11; // rsi
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  _DWORD *v15; // rbp
  int v16; // ebx
  unsigned int v17; // r14d
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v24; // [rsp+90h] [rbp+8h] BYREF
  int v25; // [rsp+98h] [rbp+10h] BYREF
  PVOID P; // [rsp+A0h] [rbp+18h] BYREF

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      130,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      131,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      132,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  P = nullptr;
  v24 = 0;
  v25 = 0;
  LODWORD(v11) = 0;
  v12 = VmsCdpBuildNdisCustomSwitchFeatureStatusObject(a2, a3, a4, (__int64 *)&P, &v24);
  v15 = P;
  v16 = v12;
  if ( v12 >= 0 )
  {
    v17 = v24;
    v18 = VmsEptProcessPrivateOid(a1, 12, 66151, 0, (__int64)P, v24, (__int64)&v25, v24);
    v16 = v18;
    if ( v18 >= 0 )
    {
      v19 = (unsigned int)v15[12];
      v11 = *(unsigned int *)((char *)v15 + v19 + 8);
      if ( (int)v19 + (int)v11 > v17 )
      {
        if ( a1 != 0 )
          v20 = *(_QWORD *)(a1 + 9096);
        else
          LODWORD(v20) = VmsIfrLog;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_ddd(
          v20,
          v19,
          20,
          133,
          (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
          v15[12],
          v11,
          v17);
        goto LABEL_10;
      }
      if ( (unsigned int)v11 > a4 )
      {
        if ( a1 != 0 )
          v21 = *(_QWORD *)(a1 + 9096);
        else
          LODWORD(v21) = VmsIfrLog;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_ld(v21, v19, 20, 134, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v11, a4);
        goto LABEL_10;
      }
      memmove(a5, (char *)v15 + v19 + *(unsigned int *)((char *)v15 + v19 + 12), v11);
      v13 = *((unsigned __int16 *)v15 + 22);
      *a7 = v13;
    }
    else
    {
      if ( ((v18 + 1073676268) & 0xFFFFFFFD) != 0 )
      {
LABEL_10:
        v16 = -1073741823;
        goto LABEL_23;
      }
      v16 = -1073741789;
      LODWORD(v11) = v25 - 72;
    }
  }
LABEL_23:
  if ( v15 != nullptr )
    ExFreePoolWithTag(v15, 0);
  if ( v16 < 0 )
  {
    if ( a1 != 0 )
      v22 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v22) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid__guid_Dd(
      v22,
      v13,
      v14,
      135,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      (__int64)a2,
      (__int64)a3,
      a4,
      v16);
  }
  *a6 = v11;
  return (unsigned int)v16;
}

// ==================== 0x1400bbf4c: VmsCdpCustomSwitchPropertyAdd ====================
__int64 __fastcall VmsCdpCustomSwitchPropertyAdd(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int128 *a4,
        const void *a5,
        unsigned int *a6)
{
  char v7; // r15
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  PVOID v13; // rsi
  int v14; // ebx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-78h]
  unsigned int v18; // [rsp+60h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp-30h] BYREF

  P = nullptr;
  v7 = a3;
  v18 = 0;
  v10 = VmsCdpBuildNdisCustomSwitchPropertyObject(a3, a2, a4, a5, *a6, (__int64 *)&P, &v18);
  v13 = P;
  v14 = v10;
  if ( v10 >= 0 )
    v14 = VmsEptProcessPrivateOid(a1, 1, 66147, 0, (__int64)P, v18, (__int64)a6, 0);
  if ( v13 != nullptr )
    ExFreePoolWithTag(v13, 0);
  if ( v14 < 0 )
  {
    if ( a1 != 0 )
      v15 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v15) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_H_guid_qDd(v15, v11, v12, 94, v17, a1, (__int64)a2, v7, (__int64)a4, (char)a5, *a6, v14);
  }
  return (unsigned int)v14;
}

// ==================== 0x1400bc074: VmsCdpCustomSwitchPropertyDelete ====================
__int64 __fastcall VmsCdpCustomSwitchPropertyDelete(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  unsigned int v11; // edi
  __int64 v12; // rcx
  __m128i v14[3]; // [rsp+50h] [rbp-68h] BYREF

  memset(v14, 0, 44);
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      98,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      99,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      100,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v6 = *a2;
  v7 = *a3;
  v14[0].m128i_i32[0] = 2883968;
  v14[0].m128i_i32[2] = 1;
  *(__int128 *)((char *)v14 + 12) = v6;
  *(__int128 *)((char *)&v14[1] + 12) = v7;
  v8 = VmsEptProcessPrivateOid(a1, 1, 66149, 0, (__int64)v14, 44, 0, 0);
  v11 = v8;
  if ( v8 < 0 )
  {
    if ( a1 != 0 )
      v12 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v12) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid__guid_d(
      v12,
      v9,
      v10,
      101,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      (__int64)a2,
      (__int64)a3,
      v8);
  }
  return v11;
}

// ==================== 0x1400bc200: VmsCdpCustomSwitchPropertyGet ====================
__int64 __fastcall VmsCdpCustomSwitchPropertyGet(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        _DWORD *a6,
        _WORD *a7)
{
  int PropertyFromInMemory; // eax
  int v12; // edx
  unsigned int v13; // ebp
  int v14; // edi
  size_t v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  int v18; // r8d
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  PropertyFromInMemory = VmsOmGetPropertyFromInMemory((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8576));
  v13 = a5;
  v14 = PropertyFromInMemory;
  if ( PropertyFromInMemory >= 0 )
  {
    v15 = MEMORY[0x4C];
    *a6 = MEMORY[0x4C];
    if ( v13 >= (unsigned int)v15 )
    {
      memmove(a4, MEMORY[0x50], v15);
      *a7 = MEMORY[0x48];
    }
    else
    {
      if ( a1 != 0 )
        v16 = *(_QWORD *)(a1 + 9096);
      else
        LODWORD(v16) = VmsIfrLog;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_ld(v16, v12, 20, 96, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v13, v15);
      v14 = -1073741789;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v14 < 0 )
    WPP_RECORDER_SF_q_guid__guid_Dd(
      *(_QWORD *)(a1 + 9096),
      v17,
      v18,
      97,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      a2,
      a3,
      v13,
      v14);
  return (unsigned int)v14;
}

// ==================== 0x1400bc350: VmsCdpCustomSwitchPropertySet ====================
__int64 __fastcall VmsCdpCustomSwitchPropertySet(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int128 *a4,
        const void *a5,
        unsigned int *a6)
{
  char v7; // r15
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  PVOID v13; // rsi
  int v14; // ebx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-78h]
  unsigned int v18; // [rsp+60h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp-30h] BYREF

  P = nullptr;
  v7 = a3;
  v18 = 0;
  v10 = VmsCdpBuildNdisCustomSwitchPropertyObject(a3, a2, a4, a5, *a6, (__int64 *)&P, &v18);
  v13 = P;
  v14 = v10;
  if ( v10 >= 0 )
    v14 = VmsEptProcessPrivateOid(a1, 1, 66148, 0, (__int64)P, v18, (__int64)a6, 0);
  if ( v13 != nullptr )
    ExFreePoolWithTag(v13, 0);
  if ( v14 < 0 )
  {
    if ( a1 != 0 )
      v15 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v15) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_H_guid_qDd(v15, v11, v12, 95, v17, a1, (__int64)a2, v7, (__int64)a4, (char)a5, *a6, v14);
  }
  return (unsigned int)v14;
}

// ==================== 0x1400bc478: VmsCdpGetSwitchInitialized ====================
__int64 __fastcall VmsCdpGetSwitchInitialized(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  __int64 v5; // rsi
  char v6; // di
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  unsigned int SwitchInitialized; // ebx
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[256]; // [rsp+70h] [rbp-90h] BYREF

  v15 = 0;
  memset(v16, 0, 0xFEu);
  v14[0] = 16646144;
  v13 = 0;
  v14[1] = v16;
  v5 = 0;
  v6 = 10;
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      10,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v15, a1, 256) != 0 )
  {
    SwitchInitialized = 0xC000000D;
LABEL_12:
    WPP_RECORDER_SF_SDd(
      v8,
      v7,
      v9,
      11,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      v6,
      SwitchInitialized);
    return SwitchInitialized;
  }
  v11 = VmsUtilUpcaseUnicodeString(v14, &v15);
  SwitchInitialized = v11;
  if ( v11 != 0 )
  {
    v6 = 20;
    if ( v11 < 0 )
    {
LABEL_10:
      if ( v5 != 0 )
        VmsOmpObjectDereference(v5, 0);
      goto LABEL_12;
    }
  }
  else
  {
    SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v14, 0, &v13);
    if ( SwitchInitialized != 0 )
    {
      v5 = v13;
      SwitchInitialized = 0xC000003A;
      v6 = 30;
      goto LABEL_10;
    }
    *a2 = v13;
  }
  return SwitchInitialized;
}

// ==================== 0x1400bc5e8: VmsCdpGetSwitchPolicyHandler ====================
__int64 __fastcall VmsCdpGetSwitchPolicyHandler(_QWORD *a1, _QWORD *a2, _UNKNOWN **a3)
{
  unsigned int v3; // ebx
  unsigned int i; // edx
  __int64 v7; // rcx

  v3 = 0;
  if ( a1 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      12,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      13,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  for ( i = 0; i < 5; ++i )
  {
    a3 = &VmsSwitchPolicyHandlerData + 9 * i;
    v7 = *a1 - *(_QWORD *)*a3;
    if ( *a1 == *(_QWORD *)*a3 )
      v7 = a1[1] - *((_QWORD *)*a3 + 1);
    if ( v7 == 0 )
    {
      *a2 = a3;
      return v3;
    }
  }
  v3 = 0xC0000225;
  WPP_RECORDER_SF__guid_d(
    VmsIfrLog,
    i,
    (_DWORD)a3,
    14,
    (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
    (__int64)a1,
    37);
  return v3;
}

// ==================== 0x1400bc6ec: VmsCdpSwitchBandwidthFeatureStatusGet ====================
__int64 __fastcall VmsCdpSwitchBandwidthFeatureStatusGet(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        _WORD *a6)
{
  __int64 v8; // rbp
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edi
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-38h]

  v8 = a2;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      110,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 >= 0x28 )
  {
    v12 = VmsOmSwitchBandwidthStatusGet(a1, a4);
    *a6 = 256;
    if ( v12 >= 0 )
      goto LABEL_13;
  }
  else
  {
    if ( a1 != 0 )
      v10 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v10) = VmsIfrLog;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(v10, a2, 20, 111, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, a3);
    v12 = -1073741789;
  }
  if ( a1 != 0 )
    v13 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v13) = VmsIfrLog;
  LOBYTE(v11) = 2;
  WPP_RECORDER_SF_q_guid_Dd(v13, v11, 20, 112, v15, a1, v8, a3, v12);
LABEL_13:
  *a5 = 40;
  return (unsigned int)v12;
}

// ==================== 0x1400bc808: VmsCdpSwitchExtensionFeatureStatusGet ====================
__int64 __fastcall VmsCdpSwitchExtensionFeatureStatusGet(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6)
{
  int v10; // eax
  int v11; // edx
  unsigned int v12; // edi
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-38h]

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      119,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v10 = VmsOmSwitchExtensionStatusGet(a1, a3, a5, a4);
  v12 = v10;
  *a6 = 256;
  if ( v10 < 0 )
  {
    if ( a1 != 0 )
      v13 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v13) = VmsIfrLog;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_q_guid_Dd(v13, v11, 20, 120, v15, a1, a2, a3, v10);
  }
  return v12;
}

// ==================== 0x1400bc8dc: VmsCdpSwitchFeatureStatusGet ====================
__int64 __fastcall VmsCdpSwitchFeatureStatusGet(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v5; // rsi
  char v6; // di
  int v7; // edx
  int Record; // ebx
  int v9; // ecx
  __int16 v10; // ax
  int SwitchInitialized; // eax
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // ecx
  __int16 v18; // cx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+40h] [rbp-C0h]
  _WORD v24[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v25[3]; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h]
  unsigned int v28; // [rsp+90h] [rbp-70h] BYREF
  int v29; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v35[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v37[256]; // [rsp+E0h] [rbp-20h] BYREF

  v33 = a1;
  v34 = 0;
  v25[0] = 0;
  v28 = 0;
  v29 = 0;
  v24[0] = 0;
  v30 = 0;
  v36 = 0;
  v31 = 0;
  memset(v37, 0, 0xFEu);
  v35[0] = 16646144;
  v35[1] = v37;
  VmsWppTraceApi(
    (unsigned int)&v33,
    (unsigned int)"VmsCdpSwitchFeatureStatusGet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitchpolicy.c",
    3924,
    4,
    0,
    0,
    1,
    1);
  v32 = 0;
  v26 = 0;
  v5 = 0;
  v6 = 0;
  Record = LibIoctlInitializeOperation(a3, &v32);
  if ( Record >= 0 )
  {
    Record = LibIoctlGetRecordEx(v32, v7, 1u, &v34, v25, nullptr, (__int64)&v30);
    if ( Record < 0 || v25[0] < 0x124 )
    {
      v6 = 20;
    }
    else
    {
      v10 = *(_WORD *)(v30 + 288);
      if ( v10 == 256 )
      {
        if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&v36, v30, 256) != 0 )
        {
          Record = -1073741811;
          v6 = 40;
        }
        else
        {
          Record = VmsUtilUpcaseUnicodeString(v35, &v36);
          if ( Record != 0 )
          {
            v6 = 50;
          }
          else
          {
            if ( (v33 & 1) != 0 )
              WPP_RECORDER_SF_sddsS_guid__guid_D(
                *(unsigned __int16 *)(v30 + 288),
                v30 + 272,
                v30 + 256,
                v30,
                v20,
                v21,
                v22,
                ((unsigned int)v33 >> 2) & 0x7F,
                v23,
                v30,
                v30 + 256,
                v30 + 272,
                *(_WORD *)(v30 + 288));
            SwitchInitialized = VmsOmFindSwitchInitialized((__int64)v35, 0, &v26);
            v5 = v26;
            if ( SwitchInitialized != 0 )
            {
              Record = -1073741766;
              v6 = 60;
            }
            else
            {
              Record = VmsCdpSwitchPopulateFeatureStatus(v26, v30, 0, 0, &v28, v24);
              if ( Record == -1073741789 )
              {
                v12 = v28;
                v13 = LibIoctlAddRecordEx(v32, 2u, 1u, 8, v28, &v31);
                Record = v13;
                if ( v13 >= 0 )
                {
                  Record = VmsCdpSwitchPopulateFeatureStatus(v5, v30, v12, v31 + 8, &v29, v24);
                  if ( Record >= 0 )
                  {
                    *(_DWORD *)v31 = v29;
                    *(_WORD *)(v31 + 4) = v24[0];
                    v17 = *(_DWORD *)v31;
                    v25[0] = *(_DWORD *)v31;
                    if ( (v33 & 1) != 0 )
                    {
                      if ( v17 > 0x80 )
                        LOWORD(v17) = 128;
                      LOWORD(v27) = 0;
                      v26 = (unsigned __int16)v17;
                      v18 = *(_WORD *)(v31 + 4);
                      v27 = v31 + 8;
                      WPP_RECORDER_SF_sddsDD_HEX_(
                        (unsigned int)"VmsCdpSwitchFeatureStatusGet",
                        v31,
                        (unsigned int)&v26,
                        139,
                        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
                        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitchpolicy.c",
                        231,
                        ((unsigned int)v33 >> 2) & 0x7F,
                        (__int64)"VmsCdpSwitchFeatureStatusGet",
                        *(_DWORD *)v31,
                        v18,
                        (__int64)&v26);
                    }
                  }
                  else
                  {
                    v6 = 80;
                  }
                }
                else if ( v13 != -1073741789 && v13 != -2147483643 )
                {
                  LOBYTE(v14) = 2;
                  WPP_RECORDER_SF_d(
                    VmsIfrLog,
                    v14,
                    20,
                    138,
                    (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
                    v13);
                  v6 = 70;
                }
              }
            }
          }
        }
      }
      else
      {
        WPP_RECORDER_SF_H(v9, v30, 256, 136, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v10);
        Record = -1073741811;
        v6 = 30;
      }
    }
  }
  else
  {
    v6 = 10;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v32);
  v15 = v5 + 616;
  if ( v5 == 0 )
    v15 = 0;
  ExecMonitorOperationContextInfoUpdate(a3, 1, 5, (unsigned __int64)v35 & -(__int64)(LOWORD(v35[0]) != 0), 6, v15, 0, 0);
  if ( v5 != 0 )
    VmsOmpObjectDereference(v5, 0);
  if ( (int)(Record + 0x80000000) >= 0 && Record != -2147483643 )
  {
    if ( Record == -1073741789 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_qqd(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          140,
          (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
          a2,
          (char)a3,
          35);
    }
    else
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_qqdd(
        VmsIfrLog,
        v16,
        20,
        141,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        a2,
        (char)a3,
        v6,
        Record);
    }
  }
  VmsWppTraceApi(
    (unsigned int)&v33,
    (unsigned int)"VmsCdpSwitchFeatureStatusGet",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlswitchpolicy.c",
    4116,
    4,
    Record,
    1,
    0,
    0);
  return (unsigned int)Record;
}

// ==================== 0x1400bcde8: VmsCdpSwitchHardwareFeatureStatusGet ====================
__int64 __fastcall VmsCdpSwitchHardwareFeatureStatusGet(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        _WORD *a6)
{
  unsigned int v10; // edi
  int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-38h]

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      113,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 < 0x34 )
  {
    v10 = 0xC0000023;
LABEL_7:
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_q_guid_Dd(WPP_GLOBAL_Control->DeviceExtension, 0, 4, 114, v15, a1, a2, a3, 35);
    goto LABEL_14;
  }
  v11 = VmsOmSwitchHardwareStatusGet(a1, a4);
  v10 = v11;
  *a6 = 1280;
  if ( v11 < 0 )
  {
    if ( v11 == -1073741789 )
      goto LABEL_7;
    if ( a1 != 0 )
      v13 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v13) = VmsIfrLog;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_q_guid_Dd(v13, v12, 20, 115, v15, a1, a2, a3, v11);
  }
LABEL_14:
  *a5 = 52;
  return v10;
}

// ==================== 0x1400bcf10: VmsCdpSwitchPerformanceFeatureStatusGet ====================
__int64 __fastcall VmsCdpSwitchPerformanceFeatureStatusGet(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        _WORD *a6)
{
  __int64 v8; // rbp
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edi
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-38h]

  v8 = a2;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      116,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 != 0 )
  {
    v12 = VmsOmSwitchPerformanceStatusGet(a1, a4);
    *a6 = 256;
    if ( v12 >= 0 )
      goto LABEL_13;
  }
  else
  {
    if ( a1 != 0 )
      v10 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v10) = VmsIfrLog;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(v10, a2, 20, 117, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, 0);
    v12 = -1073741789;
  }
  if ( a1 != 0 )
    v13 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v13) = VmsIfrLog;
  LOBYTE(v11) = 2;
  WPP_RECORDER_SF_q_guid_Dd(v13, v11, 20, 118, v15, a1, v8, a3, v12);
LABEL_13:
  *a5 = 1;
  return (unsigned int)v12;
}

// ==================== 0x1400bd02c: VmsCdpSwitchPopulateFeatureStatus ====================
__int64 __fastcall VmsCdpSwitchPopulateFeatureStatus(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5,
        _WORD *a6)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v8 = a2 + 256;
  v9 = *(_QWORD *)v8 - 0x496F0CD61C37E01CLL;
  if ( *(_QWORD *)v8 == 0x496F0CD61C37E01CLL )
    v9 = *(_QWORD *)(v8 + 8) + 0x3DC2FCCE3E6F8970LL;
  if ( v9 == 0 )
    return VmsCdpSwitchHardwareFeatureStatusGet(a1, a2 + 272, a3, (__int64)a4, a5, a6);
  v11 = *(_QWORD *)v8 - 0x42AB034D8F425906LL;
  if ( *(_QWORD *)v8 == 0x42AB034D8F425906LL )
    v11 = *(_QWORD *)(v8 + 8) + 0x10AA13E34C12E943LL;
  if ( v11 == 0 )
    return VmsCdpSwitchBandwidthFeatureStatusGet(a1, a2 + 272, a3, (__int64)a4, a5, a6);
  v12 = *(_QWORD *)v8 - 0x4172209E1D18CDCFLL;
  if ( *(_QWORD *)v8 == 0x4172209E1D18CDCFLL )
    v12 = *(_QWORD *)(v8 + 8) - 0x75830A8A206D5D87LL;
  if ( v12 == 0 )
    return VmsCdpSwitchRoutingModesFeatureStatusGet(a1, (int)a2 + 272, a3, (_DWORD)a4, (__int64)a5, (__int64)a6);
  v13 = *(_QWORD *)v8 - 0x4E6FAFB6F45B528DLL;
  if ( *(_QWORD *)v8 == 0x4E6FAFB6F45B528DLL )
    v13 = *(_QWORD *)(v8 + 8) - 0x7A9FB678DDB095A2LL;
  if ( v13 == 0 )
    return VmsCdpSwitchPerformanceFeatureStatusGet(a1, a2 + 272, a3, (__int64)a4, a5, a6);
  v14 = *(_QWORD *)v8 - 0x44AEA3148065F7EDLL;
  if ( *(_QWORD *)v8 == 0x44AEA3148065F7EDLL )
    v14 = *(_QWORD *)(v8 + 8) - 0x60396A0964706EBBLL;
  if ( v14 != 0 )
    return VmsCdpCustomSwitchFeatureStatusGet(a1, (__int128 *)v8, (__int128 *)(a2 + 272), a3, a4, a5, a6);
  else
    return VmsCdpSwitchExtensionFeatureStatusGet(a1, a2 + 272, a3, (__int64)a4, (__int64)a5, a6);
}

// ==================== 0x1400bd1bc: VmsCdpSwitchPopulatePropertyEnum ====================
__int64 __fastcall VmsCdpSwitchPopulatePropertyEnum(
        __int64 a1,
        _QWORD *a2,
        _UNKNOWN **a3,
        _DWORD *a4,
        unsigned int *a5,
        int *a6)
{
  int v8; // r14d
  unsigned int v10; // r12d
  unsigned int v11; // esi
  int SwitchPolicyHandler; // eax
  unsigned int v13; // ebx
  unsigned int v14; // eax
  int v15; // eax
  unsigned int *v16; // rdi
  __int64 v17; // rdx
  char *v18; // r8
  int v19; // r9d
  __int64 v20; // r10
  __m128i *v21; // r15
  char *v22; // rbp
  __int64 i; // r12
  char *v24; // r9
  unsigned __int32 v25; // ecx
  unsigned int v27; // [rsp+30h] [rbp-48h] BYREF
  int v28; // [rsp+34h] [rbp-44h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-38h] BYREF

  v29 = 0;
  v28 = 0;
  P[0] = nullptr;
  v8 = *a6;
  v27 = 0;
  v10 = (unsigned int)a3;
  v11 = 0;
  SwitchPolicyHandler = VmsCdpGetSwitchPolicyHandler(a2, &v29, a3);
  v13 = SwitchPolicyHandler;
  if ( SwitchPolicyHandler < 0 )
  {
    if ( SwitchPolicyHandler == -1073741275 )
    {
      v15 = VmsOmSwitchEnumerateCustomProperties(a1, a2, P, 0);
      v16 = (unsigned int *)P[0];
      v13 = v15;
      if ( v15 >= 0 )
      {
        v17 = *((unsigned int *)P[0] + 9);
        if ( (_DWORD)v17 != 0 )
        {
          v18 = (char *)P[0] + *((unsigned int *)P[0] + 8);
          v19 = 8;
          v20 = *((unsigned int *)P[0] + 9);
          do
          {
            v11 = ((*(_DWORD *)&v18[*((unsigned int *)v18 + 9) + 8] + 7) & 0xFFFFFFF8) + v19 + 32;
            v18 += *((unsigned int *)v18 + 7) + 40;
            v19 = v11;
            --v20;
          }
          while ( v20 != 0 );
          if ( v10 >= v11 )
          {
            *a4 = v17;
            v21 = (__m128i *)(a4 + 2);
            v22 = (char *)v16 + v16[8];
            for ( i = v17; i != 0; --i )
            {
              v24 = &v22[*((unsigned int *)v22 + 9)];
              *v21 = *(__m128i *)(v22 + 8);
              v21[1].m128i_i32[1] = (*((_DWORD *)v24 + 2) + 7) & 0xFFFFFFF8;
              v25 = *((_DWORD *)v24 + 2);
              v21[1].m128i_i32[2] = v25;
              v21[1].m128i_i16[0] = *((_WORD *)v22 + 12);
              memmove(&v21[2], &v24[*((unsigned int *)v24 + 3)], v25);
              v22 += *((unsigned int *)v22 + 7) + 40;
              v21 = (__m128i *)((char *)v21 + v21[1].m128i_u32[1] + 32);
            }
          }
          else
          {
            v13 = 0xC0000023;
          }
        }
        else
        {
          v13 = 0xC0000225;
          v8 = 7;
        }
      }
      else
      {
        v8 = 6;
      }
      if ( v16 != nullptr )
        ExFreePoolWithTag(v16, 0);
    }
  }
  else
  {
    v14 = VmsCdpBuiltinSwitchPropertyEnum(v29, a1, (__int64)a4, v10, &v27, (__int64)&v28);
    v11 = v27;
    v13 = v14;
  }
  *a6 = v8;
  *a5 = v11;
  return v13;
}

// ==================== 0x1400bd398: VmsCdpSwitchPropertyAdd ====================
__int64 __fastcall VmsCdpSwitchPropertyAdd(__int64 a1, _QWORD *a2)
{
  int v2; // esi
  __int64 v3; // rbx
  __int64 v4; // r14
  char v5; // r13
  char v6; // r12
  int v7; // eax
  int v8; // edx
  __int64 *v9; // rdi
  int SwitchInitialized; // eax
  int Record; // eax
  int v12; // edx
  int v13; // r8d
  unsigned int v14; // eax
  __int64 *v15; // r8
  unsigned int v16; // edx
  unsigned __int16 v17; // ax
  __int64 v18; // rcx
  int v19; // edx
  _UNKNOWN **v20; // r8
  const void *v21; // r14
  unsigned int v22; // r13d
  unsigned int SwitchPolicyHandler; // eax
  int v24; // edx
  __int64 v25; // rax
  int *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 *v30; // rdx
  __int64 *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 *v36; // r10
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 *v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 *v45; // rdi
  __int64 *v46; // r10
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-79h]
  int Timeouta; // [rsp+20h] [rbp-79h]
  __int64 v52; // [rsp+30h] [rbp-69h]
  __int64 v53; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v54; // [rsp+78h] [rbp-21h] BYREF
  int v55; // [rsp+7Ch] [rbp-1Dh]
  union _LARGE_INTEGER v56; // [rsp+80h] [rbp-19h] BYREF
  __int64 v57; // [rsp+88h] [rbp-11h] BYREF
  __int64 v58; // [rsp+90h] [rbp-9h] BYREF
  __int64 v59; // [rsp+98h] [rbp-1h] BYREF
  unsigned int v60; // [rsp+A0h] [rbp+7h] BYREF
  int *v61; // [rsp+A8h] [rbp+Fh] BYREF
  char v62; // [rsp+100h] [rbp+67h]
  unsigned int v64; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = 0;
  v60 = 0;
  v56.LowPart = 0;
  v54 = 0;
  v3 = 0;
  v53 = 0;
  v4 = 0;
  v59 = 0;
  v5 = 0;
  v57 = 0;
  v6 = 0;
  v62 = 0;
  v61 = nullptr;
  v55 = 0;
  v58 = 0;
  v7 = LibIoctlInitializeOperation(a2, &v58);
  v64 = v7;
  v9 = &VmsPolicyNullGuid;
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 15, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v7);
LABEL_3:
    SwitchInitialized = v64;
    goto LABEL_49;
  }
  Record = LibIoctlGetRecordEx(v58, v8, 0x25u, &v60, &v56, (int *)&v54, (__int64)&v53);
  v64 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 16, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, Record);
    goto LABEL_3;
  }
  if ( v56.LowPart >= 0x128 )
  {
    v14 = *(_DWORD *)(v53 + 292);
    if ( v14 != 0 )
    {
      v16 = v54;
      if ( v54 >= v14 )
      {
        v17 = *(_WORD *)(v53 + 290);
        if ( v17 < 0x100u )
        {
          WPP_RECORDER_SF_H(256, v54, v13, 20, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v17);
          v64 = 0xC00000BB;
          v2 = 4;
          goto LABEL_63;
        }
        if ( LibIoctlIsOutputRequested(v58)
          && (SwitchInitialized = LibIoctlAddRecordEx(v18, 0xAu, 1u, 28, 0, &v61),
              v64 = SwitchInitialized,
              SwitchInitialized < 0) )
        {
          if ( SwitchInitialized != -1073741789 && SwitchInitialized != -2147483643 )
          {
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_d(
              VmsIfrLog,
              v19,
              20,
              21,
              (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
              SwitchInitialized);
            SwitchInitialized = v64;
          }
          v61 = nullptr;
          v2 = 8;
          v6 = 1;
        }
        else
        {
          KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
          v5 = 1;
          v62 = 1;
          SwitchInitialized = VmsCdpGetSwitchInitialized(v53, &v59);
          v64 = SwitchInitialized;
          if ( SwitchInitialized >= 0 )
          {
            v21 = (const void *)(v53 + v56.LowPart);
            v22 = *(_DWORD *)(v53 + 292);
            SwitchPolicyHandler = VmsCdpGetSwitchPolicyHandler((_QWORD *)(v53 + 256), &v57, v20);
            v64 = SwitchPolicyHandler;
            v54 = v22;
            if ( SwitchPolicyHandler != 0 )
            {
              if ( SwitchPolicyHandler != -1073741275 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v24,
                  19,
                  23,
                  (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
                  (__int64)&NewIrql);
                if ( v64 != -1073741275 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
              }
              v3 = v59;
              SwitchInitialized = VmsCdpCustomSwitchPropertyAdd(
                                    v59,
                                    (__int128 *)(v53 + 256),
                                    *(_WORD *)(v53 + 288),
                                    (__int128 *)(v53 + 272),
                                    v21,
                                    &v54);
            }
            else
            {
              v25 = v57;
              if ( v57 == 0 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v24,
                  19,
                  22,
                  (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
                  (__int64)&NewIrql);
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
                v25 = v57;
              }
              v3 = v59;
              SwitchInitialized = VmsCdpBuiltinSwitchPropertyAdd(
                                    v25,
                                    v59,
                                    *(_WORD *)(v53 + 288),
                                    (_QWORD *)(v53 + 272),
                                    (__int64)v21,
                                    v22,
                                    &v54);
            }
            v64 = SwitchInitialized;
            if ( SwitchInitialized == -1073741789 )
            {
              SwitchInitialized = -2147483643;
              v64 = 0x80000005;
              goto LABEL_35;
            }
            if ( SwitchInitialized >= 0 )
            {
              Timeout = (PLARGE_INTEGER)(v53 + 272);
              SwitchInitialized = VmsOmSwitchPropertyStoreConfig(
                                    v3,
                                    v53 + 256,
                                    *(unsigned __int16 *)(v53 + 288),
                                    *(unsigned __int16 *)(v53 + 290));
              v64 = SwitchInitialized;
              if ( SwitchInitialized < 0 )
                v2 = 7;
            }
            else
            {
              v2 = 6;
            }
            v5 = 1;
            v6 = 0;
            v4 = v57;
          }
          else
          {
            v3 = v59;
            v2 = 5;
          }
        }
LABEL_49:
        if ( SwitchInitialized >= 0 )
        {
          v43 = v3 + 616;
          if ( v3 != 0 )
          {
            v44 = v3 + 72;
          }
          else
          {
            v43 = 0;
            v44 = 0;
          }
          VmsEtwTraceSwitchPolicySuccess(v53 + 272, v44, v43, 0, v44, v43, v53 + 256, v53 + 272);
          v45 = &VmsPolicyNullGuid;
          v46 = (__int64 *)(v53 + 272);
          if ( v53 != 0 )
            v45 = (__int64 *)(v53 + 256);
          else
            v46 = &VmsPolicyNullGuid;
          v47 = v3 + 616;
          if ( v3 != 0 )
          {
            v48 = v3 + 72;
          }
          else
          {
            v47 = 0;
            v48 = 0;
          }
          if ( v3 != 0 )
            v49 = *(_QWORD *)(v3 + 9096);
          else
            LODWORD(v49) = VmsIfrLog;
          WPP_RECORDER_SF_qZZ_guid__guid_d(v49, v48, v47, 26, Timeouta, v3, v48, v47, (__int64)v45, (__int64)v46, v64);
          goto LABEL_79;
        }
        if ( SwitchInitialized == -2147483643 )
          goto LABEL_35;
        if ( v4 == 0 && SwitchInitialized == -1073741285 )
        {
          if ( v6 != 0 )
          {
            v30 = &VmsPolicyNullGuid;
            v31 = &VmsPolicyNullGuid;
          }
          else
          {
            v31 = (__int64 *)(v53 + 272);
            v30 = (__int64 *)(v53 + 256);
          }
          v32 = v3 + 616;
          if ( v3 != 0 )
          {
            v33 = v3 + 72;
          }
          else
          {
            v32 = 0;
            v33 = 0;
          }
          VmsEtwTraceSwitchPolicyExtensionBlock(v32, (_DWORD)v30, (_DWORD)v31, 0, v33, v32, (__int64)v30, (__int64)v31);
          goto LABEL_67;
        }
        if ( SwitchInitialized == -1073741789 )
          goto LABEL_80;
        if ( v6 != 0 )
          goto LABEL_12;
LABEL_63:
        v15 = (__int64 *)(v53 + 256);
        v62 = v5;
        goto LABEL_64;
      }
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, v16, 20, 19, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v54, v14);
      v2 = 3;
    }
    else
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v12, 20, 18, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids);
      v2 = 2;
    }
    v64 = 0xC000000D;
    goto LABEL_63;
  }
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 17, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v56.QuadPart);
  v64 = 0xC000000D;
  v53 = 0;
  v2 = 1;
LABEL_12:
  v15 = &VmsPolicyNullGuid;
LABEL_64:
  v34 = v3 + 616;
  if ( v3 != 0 )
  {
    v35 = v3 + 72;
  }
  else
  {
    v34 = 0;
    v35 = 0;
  }
  LODWORD(Timeout) = v2;
  VmsEtwTraceSwitchPolicyFailure(v35, v34, (__int64)v15, (char)&v64, (__int64)Timeout, 0, v35, v34);
LABEL_67:
  SwitchInitialized = v64;
  if ( v64 != -1073741789 )
  {
    v36 = (__int64 *)(v53 + 272);
    if ( v53 != 0 )
      v9 = (__int64 *)(v53 + 256);
    else
      v36 = &VmsPolicyNullGuid;
    v37 = v3 + 616;
    if ( v3 != 0 )
    {
      v38 = v3 + 72;
    }
    else
    {
      v37 = 0;
      v38 = 0;
    }
    if ( v3 != 0 )
      v39 = *(_QWORD *)(v3 + 9096);
    else
      LODWORD(v39) = VmsIfrLog;
    v52 = v38;
    LOBYTE(v38) = 2;
    WPP_RECORDER_SF_qZZ_guid__guid_DDd(
      v39,
      v38,
      20,
      25,
      (_DWORD)Timeout,
      v3,
      v52,
      v37,
      (__int64)v9,
      (__int64)v36,
      v2,
      v55,
      v64);
LABEL_79:
    SwitchInitialized = v64;
    goto LABEL_35;
  }
LABEL_80:
  if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    v40 = (__int64 *)(v53 + 272);
    if ( v53 != 0 )
      v9 = (__int64 *)(v53 + 256);
    else
      v40 = &VmsPolicyNullGuid;
    v41 = v3 + 616;
    if ( v3 != 0 )
    {
      v42 = v3 + 72;
    }
    else
    {
      v41 = 0;
      v42 = 0;
    }
    WPP_RECORDER_SF_qZZ_guid__guid_DDd(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      4,
      24,
      (_DWORD)Timeout,
      v3,
      v42,
      v41,
      (__int64)v9,
      (__int64)v40,
      v2,
      v55,
      SwitchInitialized);
    goto LABEL_79;
  }
LABEL_35:
  v26 = v61;
  if ( v61 != nullptr )
  {
    *v61 = SwitchInitialized;
    *((_WORD *)v26 + 10) = 145;
    *(GUID *)(v26 + 1) = MICROSOFT_VMSWITCH_PROVIDER;
    v26[6] = v55;
    v64 = 0;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v58);
  v27 = v3 + 616;
  if ( v3 != 0 )
  {
    v28 = v3 + 72;
  }
  else
  {
    v27 = 0;
    v28 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(a2, 1, 5, v28, 6, v27, 0, 0);
  if ( v3 != 0 )
    VmsOmpObjectDereference(v3, 0);
  if ( v62 != 0 )
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v64;
}

// ==================== 0x1400bdba8: VmsCdpSwitchPropertyDelete ====================
__int64 __fastcall VmsCdpSwitchPropertyDelete(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  int v4; // r14d
  char v5; // r13
  char v6; // r15
  int v7; // eax
  int v8; // edx
  __int64 *v9; // rdi
  int SwitchInitialized; // eax
  int Record; // eax
  int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rcx
  int v15; // edx
  _UNKNOWN **v16; // r8
  int SwitchPolicyHandler; // eax
  int v18; // edx
  __int64 v19; // rsi
  __int64 *v20; // rdi
  __int64 *v21; // r10
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 *v24; // rdx
  __int64 *v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // r10
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 *v34; // rdi
  __int64 *v35; // r10
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  int *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  int Timeoutb; // [rsp+20h] [rbp-59h]
  __int64 v46; // [rsp+30h] [rbp-49h]
  unsigned int v47; // [rsp+70h] [rbp-9h] BYREF
  __int64 v48; // [rsp+78h] [rbp-1h] BYREF
  __int64 v49; // [rsp+80h] [rbp+7h] BYREF
  __int64 v50; // [rsp+88h] [rbp+Fh] BYREF
  int *v51; // [rsp+90h] [rbp+17h] BYREF
  __int64 v52[7]; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v53; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v54; // [rsp+E8h] [rbp+6Fh]
  int v55; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v56; // [rsp+F8h] [rbp+7Fh] BYREF

  v54 = a2;
  v53 = a1;
  v2 = a2;
  v48 = 0;
  v50 = 0;
  v3 = 0;
  v52[0] = 0;
  v4 = 0;
  v47 = 0;
  v5 = 0;
  v56 = 0;
  v6 = 0;
  v51 = nullptr;
  v55 = 0;
  v49 = 0;
  v7 = LibIoctlInitializeOperation(a2, &v49);
  LODWORD(v53) = v7;
  v9 = &VmsPolicyNullGuid;
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 32, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v7);
LABEL_3:
    SwitchInitialized = v53;
    goto LABEL_29;
  }
  Record = LibIoctlGetRecordEx(v49, v8, 0x26u, &v47, &v56, nullptr, (__int64)&v48);
  v12 = 0;
  LODWORD(v53) = Record;
  if ( Record < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 33, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, Record);
    goto LABEL_3;
  }
  if ( v56 < 0x120 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 34, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v56);
    v48 = 0;
    v4 = 1;
    LODWORD(v53) = -1073741811;
    goto LABEL_43;
  }
  if ( LibIoctlIsOutputRequested(v49)
    && (SwitchInitialized = LibIoctlAddRecordEx(v14, 0xAu, 1u, 28, v13, &v51),
        LODWORD(v53) = SwitchInitialized,
        SwitchInitialized < 0) )
  {
    if ( SwitchInitialized != -1073741789 && SwitchInitialized != -2147483643 )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrLog,
        v15,
        20,
        35,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        SwitchInitialized);
      SwitchInitialized = v53;
    }
    v51 = nullptr;
    v4 = 10;
    v6 = 1;
  }
  else
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    v5 = 1;
    SwitchInitialized = VmsCdpGetSwitchInitialized(v48, &v50);
    LODWORD(v53) = SwitchInitialized;
    if ( SwitchInitialized >= 0 )
    {
      SwitchPolicyHandler = VmsCdpGetSwitchPolicyHandler((_QWORD *)(v48 + 256), v52, v16);
      LODWORD(v53) = SwitchPolicyHandler;
      if ( SwitchPolicyHandler != 0 )
      {
        if ( SwitchPolicyHandler != -1073741275 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v18,
            19,
            37,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            (__int64)&NewIrql);
          if ( (_DWORD)v53 != -1073741275 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v3 = v50;
        SwitchInitialized = VmsCdpCustomSwitchPropertyDelete(v50, (__int128 *)(v48 + 256), (__int128 *)(v48 + 272));
      }
      else
      {
        v19 = v52[0];
        if ( v52[0] == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v18,
            19,
            36,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v3 = v50;
        SwitchInitialized = VmsCdpBuiltinSwitchPropertyDelete(v19, v50, (_QWORD *)(v48 + 272), (__int64)&v55);
        v2 = v54;
      }
      LODWORD(v53) = SwitchInitialized;
      if ( SwitchInitialized >= 0 )
      {
        SwitchInitialized = VmsOmSwitchPropertyDeleteConfig(v3, v48 + 256, v48 + 272);
        LODWORD(v53) = SwitchInitialized;
        if ( SwitchInitialized < 0 )
          v4 = 4;
      }
      else
      {
        v4 = 3;
      }
    }
    else
    {
      v3 = v50;
      v4 = 2;
    }
  }
LABEL_29:
  if ( SwitchInitialized == 0 || SwitchInitialized == -2147483643 )
  {
    if ( SwitchInitialized < 0 )
      goto LABEL_73;
    v32 = v3 + 616;
    if ( v3 != 0 )
    {
      v33 = v3 + 72;
    }
    else
    {
      v32 = 0;
      v33 = 0;
    }
    VmsEtwTraceSwitchPolicySuccess(v48 + 272, v33, v32, 3, v33, v32, v48 + 256, v48 + 272);
    v34 = &VmsPolicyNullGuid;
    v35 = (__int64 *)(v48 + 272);
    if ( v48 != 0 )
      v34 = (__int64 *)(v48 + 256);
    else
      v35 = &VmsPolicyNullGuid;
    v36 = v3 + 616;
    if ( v3 != 0 )
    {
      v37 = v3 + 72;
    }
    else
    {
      v36 = 0;
      v37 = 0;
    }
    if ( v3 != 0 )
      v38 = *(_QWORD *)(v3 + 9096);
    else
      LODWORD(v38) = VmsIfrLog;
    WPP_RECORDER_SF_qZZ_guid__guid_d(v38, v37, v36, 40, Timeoutb, v3, v37, v36, (__int64)v34, (__int64)v35, v53);
    goto LABEL_72;
  }
  if ( SwitchInitialized != -1073741789 )
  {
    if ( v6 == 0 )
    {
      v25 = (__int64 *)(v48 + 272);
      v24 = (__int64 *)(v48 + 256);
      goto LABEL_45;
    }
LABEL_43:
    v24 = &VmsPolicyNullGuid;
    v25 = &VmsPolicyNullGuid;
LABEL_45:
    v26 = v3 + 616;
    if ( v3 != 0 )
    {
      v27 = v3 + 72;
    }
    else
    {
      v26 = 0;
      v27 = 0;
    }
    LODWORD(Timeout) = v4;
    VmsEtwTraceSwitchPolicyFailure(v26, (__int64)v24, (__int64)v25, (char)&v53, (__int64)Timeout, 3, v27, v26);
    v28 = (__int64 *)(v48 + 272);
    if ( v48 != 0 )
      v9 = (__int64 *)(v48 + 256);
    else
      v28 = &VmsPolicyNullGuid;
    v29 = v3 + 616;
    if ( v3 != 0 )
    {
      v30 = v3 + 72;
    }
    else
    {
      v29 = 0;
      v30 = 0;
    }
    if ( v3 != 0 )
      v31 = *(_QWORD *)(v3 + 9096);
    else
      LODWORD(v31) = VmsIfrLog;
    v46 = v30;
    LOBYTE(v30) = 2;
    WPP_RECORDER_SF_qZZ_guid__guid_DDd(
      v31,
      v30,
      20,
      39,
      Timeouta,
      v3,
      v46,
      v29,
      (__int64)v9,
      (__int64)v28,
      v4,
      v55,
      v53);
    goto LABEL_72;
  }
  if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    v20 = &VmsPolicyNullGuid;
    v21 = (__int64 *)(v48 + 272);
    if ( v48 != 0 )
      v20 = (__int64 *)(v48 + 256);
    else
      v21 = &VmsPolicyNullGuid;
    v22 = v3 + 616;
    if ( v3 != 0 )
    {
      v23 = v3 + 72;
    }
    else
    {
      v22 = 0;
      v23 = 0;
    }
    WPP_RECORDER_SF_qZZ_guid__guid_DDd(
      WPP_GLOBAL_Control->DeviceExtension,
      0,
      4,
      38,
      (_DWORD)Timeout,
      v3,
      v23,
      v22,
      (__int64)v20,
      (__int64)v21,
      v4,
      v55,
      35);
LABEL_72:
    SwitchInitialized = v53;
  }
LABEL_73:
  v39 = v51;
  if ( v51 != nullptr )
  {
    *v51 = SwitchInitialized;
    *((_WORD *)v39 + 10) = 145;
    *(GUID *)(v39 + 1) = MICROSOFT_VMSWITCH_PROVIDER;
    v39[6] = v55;
    LODWORD(v53) = 0;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v49);
  v40 = v3 + 616;
  if ( v3 != 0 )
  {
    v41 = v3 + 72;
  }
  else
  {
    v40 = 0;
    v41 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(v2, 1, 5, v41, 6, v40, 0, 0);
  if ( v3 != 0 )
    VmsOmpObjectDereference(v3, 0);
  if ( v5 != 0 )
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return (unsigned int)v53;
}

// ==================== 0x1400be1e8: VmsCdpSwitchPropertyEnum ====================
__int64 __fastcall VmsCdpSwitchPropertyEnum(char a1, _QWORD *a2)
{
  int v3; // edi
  __int64 v4; // rbx
  int v5; // eax
  int v6; // edx
  __int64 v7; // r8
  int SwitchInitialized; // eax
  int Record; // eax
  int v10; // edx
  int v11; // r8d
  __int64 *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // edi
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  unsigned int v25; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h] BYREF
  _DWORD *v31; // [rsp+78h] [rbp-8h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp+40h] BYREF
  int v34; // [rsp+C8h] [rbp+48h] BYREF

  v25 = 0;
  v34 = 0;
  v27 = 0;
  v26 = 0;
  v3 = 0;
  v30 = 0;
  v4 = 0;
  v28 = 0;
  v31 = nullptr;
  v29 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v5 = LibIoctlInitializeOperation(a2, &v29);
  v33 = v5;
  if ( v5 < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v6, 20, 50, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v5);
LABEL_3:
    SwitchInitialized = v33;
    goto LABEL_24;
  }
  Record = LibIoctlGetRecordEx(v29, v6, 0x1Eu, &v27, &v26, nullptr, (__int64)&v28);
  v33 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 51, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, Record);
    goto LABEL_3;
  }
  if ( v26 < 0x114 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v10, 20, 52, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v26);
    v12 = &VmsPolicyNullGuid;
    v33 = 0xC000000D;
    v13 = 0;
    v3 = 1;
    goto LABEL_11;
  }
  if ( *(_WORD *)(v28 + 272) < 0x100u )
  {
    WPP_RECORDER_SF_H(
      v28,
      256,
      v11,
      53,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      *(_WORD *)(v28 + 272));
    v33 = 0xC00000BB;
    v3 = 3;
    goto LABEL_10;
  }
  SwitchInitialized = VmsCdpGetSwitchInitialized(v28, &v30);
  v4 = v30;
  v33 = SwitchInitialized;
  if ( SwitchInitialized >= 0 )
  {
    SwitchInitialized = VmsCdpSwitchPopulatePropertyEnum(v30, (_QWORD *)(v28 + 256), nullptr, nullptr, &v25, &v34);
    v33 = SwitchInitialized;
    if ( SwitchInitialized == -1073741789 )
    {
      v17 = v25;
      SwitchInitialized = LibIoctlAddRecordEx(v29, 0x1Fu, 1u, 8, v25 - 8, &v31);
      v33 = SwitchInitialized;
      if ( SwitchInitialized >= 0 )
      {
        SwitchInitialized = VmsCdpSwitchPopulatePropertyEnum(
                              v4,
                              (_QWORD *)(v28 + 256),
                              (_UNKNOWN **)v17,
                              v31,
                              &v25,
                              &v34);
        v33 = SwitchInitialized;
      }
      else if ( SwitchInitialized != -1073741789 && SwitchInitialized != -2147483643 )
      {
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_d(
          VmsIfrLog,
          v18,
          20,
          54,
          (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
          SwitchInitialized);
        SwitchInitialized = v33;
      }
    }
    v3 = v34;
  }
  else
  {
    v3 = 4;
  }
LABEL_24:
  if ( SwitchInitialized != 0 && SwitchInitialized != -2147483643 )
  {
    if ( SwitchInitialized == -1073741789 )
    {
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        WPP_RECORDER_SF_qqdd(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          4,
          55,
          (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
          a1,
          (char)a2,
          v3,
          35);
      goto LABEL_30;
    }
LABEL_10:
    v14 = v4 + 616;
    v12 = (__int64 *)(v28 + 256);
    v13 = 0;
    if ( v4 != 0 )
    {
      v13 = v4 + 72;
      goto LABEL_13;
    }
LABEL_11:
    v14 = 0;
LABEL_13:
    LODWORD(Timeout) = v3;
    VmsEtwTraceSwitchPolicyFailure(v14, (__int64)v12, v7, (char)&v33, (__int64)Timeout, 4, v13, v14);
    if ( v4 != 0 )
      v16 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v16) = VmsIfrLog;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_qqdd(
      v16,
      v15,
      20,
      56,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      a1,
      (char)a2,
      v3,
      v33);
    goto LABEL_30;
  }
  if ( SwitchInitialized >= 0 )
  {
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
    VmsEtwTraceSwitchPolicySuccess(v23, v22, v7, 4, v23, v22, v28 + 256, (__int64)&VmsPolicyNullGuid);
  }
LABEL_30:
  LibIoctlFinalizeAndDeinitializeOperationEx(v29);
  v19 = v4 + 616;
  if ( v4 != 0 )
  {
    v20 = v4 + 72;
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(a2, 1, 5, v20, 6, v19, 0, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v33;
}

// ==================== 0x1400be630: VmsCdpSwitchPropertyGet ====================
__int64 __fastcall VmsCdpSwitchPropertyGet(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  char v3; // r12
  __int64 v4; // rbx
  int v5; // esi
  char v6; // r15
  int v7; // eax
  int v8; // edx
  int SwitchInitialized; // eax
  int Record; // eax
  int v11; // edx
  int v12; // r8d
  __int64 *v13; // rcx
  __int64 *v14; // r8
  int v15; // ecx
  __int64 v16; // rdx
  bool v17; // zf
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rcx
  _UNKNOWN **v21; // r8
  unsigned int SwitchPolicyHandler; // eax
  int v23; // edx
  __int64 v24; // r15
  unsigned int v25; // r12d
  int v26; // edx
  _UNKNOWN **v27; // r8
  __int64 v28; // r13
  unsigned int v29; // eax
  int v30; // edx
  __int64 v31; // r15
  bool v32; // sf
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-89h]
  unsigned int v39; // [rsp+50h] [rbp-59h] BYREF
  char v40; // [rsp+54h] [rbp-55h]
  unsigned int v41; // [rsp+58h] [rbp-51h] BYREF
  __int64 v42; // [rsp+60h] [rbp-49h] BYREF
  _QWORD *v43; // [rsp+68h] [rbp-41h]
  unsigned int v44; // [rsp+70h] [rbp-39h] BYREF
  __int64 v45; // [rsp+78h] [rbp-31h] BYREF
  __int64 v46; // [rsp+80h] [rbp-29h]
  __int64 v47; // [rsp+88h] [rbp-21h] BYREF
  __int64 v48; // [rsp+90h] [rbp-19h] BYREF
  __int64 v49; // [rsp+98h] [rbp-11h] BYREF
  unsigned int v50; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-1h]
  __int64 v52; // [rsp+B8h] [rbp+Fh]
  int v53; // [rsp+C0h] [rbp+17h] BYREF

  v43 = a2;
  v2 = a2;
  v46 = a1;
  v50 = 0;
  v3 = a1;
  v52 = 0;
  v53 = 0;
  v4 = 0;
  v44 = 0;
  v47 = 0;
  v41 = 0;
  v5 = 0;
  v42 = 0;
  v51 = 0;
  v45 = 0;
  v6 = 0;
  v48 = 0;
  v49 = 0;
  v7 = LibIoctlInitializeOperation(a2, &v49);
  v39 = v7;
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 83, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v7);
LABEL_3:
    SwitchInitialized = v39;
    goto LABEL_44;
  }
  Record = LibIoctlGetRecordEx(v49, v8, 0x27u, &v50, &v44, nullptr, (__int64)&v42);
  v39 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 84, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, Record);
    goto LABEL_3;
  }
  if ( v44 < 0x124 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 85, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v44);
    v13 = &VmsPolicyNullGuid;
    v39 = 0xC000000D;
    v14 = &VmsPolicyNullGuid;
    v5 = 1;
    goto LABEL_11;
  }
  v15 = *(unsigned __int16 *)(v42 + 288);
  if ( (unsigned __int16)v15 < 0x100u )
  {
    WPP_RECORDER_SF_H(
      v15,
      v11,
      v12,
      86,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      *(_WORD *)(v42 + 288));
    v39 = 0xC00000BB;
    v5 = 2;
    goto LABEL_10;
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v6 = 1;
  v40 = 1;
  SwitchInitialized = VmsCdpGetSwitchInitialized(v42, &v47);
  v39 = SwitchInitialized;
  if ( SwitchInitialized < 0 )
  {
    v4 = v47;
    v5 = 4;
    goto LABEL_44;
  }
  SwitchPolicyHandler = VmsCdpGetSwitchPolicyHandler((_QWORD *)(v42 + 256), &v48, v21);
  v39 = SwitchPolicyHandler;
  if ( SwitchPolicyHandler != 0 )
  {
    if ( SwitchPolicyHandler != -1073741275 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v23,
        19,
        88,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        (__int64)&NewIrql);
      if ( v39 != -1073741275 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v4 = v47;
    SwitchInitialized = VmsCdpCustomSwitchPropertyGet(v47, v42 + 256, v42 + 272, nullptr, 0, &v41, nullptr);
  }
  else
  {
    v24 = v48;
    if ( v48 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v23,
        19,
        87,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v4 = v47;
    SwitchInitialized = VmsCdpBuiltinSwitchPropertyGet(v24, v47, (_QWORD *)(v42 + 272), 0, 0, &v41, 0, (__int64)&v53);
    v6 = v40;
  }
  v39 = SwitchInitialized;
  if ( SwitchInitialized == -1073741789 )
  {
    v25 = v41;
    SwitchInitialized = LibIoctlAddRecordEx(v49, 0x28u, 1u, 8, v41, &v45);
    v39 = SwitchInitialized;
    if ( SwitchInitialized >= 0 )
    {
      v28 = v45;
      v29 = VmsCdpGetSwitchPolicyHandler((_QWORD *)(v42 + 256), &v48, v27);
      v39 = v29;
      if ( v29 != 0 )
      {
        if ( v29 != -1073741275 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v30,
            19,
            91,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            (__int64)&NewIrql);
          if ( v39 != -1073741275 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        SwitchInitialized = VmsCdpCustomSwitchPropertyGet(
                              v4,
                              v42 + 256,
                              v42 + 272,
                              (void *)(v28 + 8),
                              v25,
                              &v41,
                              (_WORD *)(v45 + 4));
      }
      else
      {
        v31 = v48;
        if ( v48 == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v30,
            19,
            90,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        SwitchInitialized = VmsCdpBuiltinSwitchPropertyGet(
                              v31,
                              v4,
                              (_QWORD *)(v42 + 272),
                              v28 + 8,
                              v25,
                              &v41,
                              v45 + 4,
                              (__int64)&v53);
      }
      v6 = v40;
      v39 = SwitchInitialized;
      if ( SwitchInitialized < 0 )
        goto LABEL_42;
      *(_DWORD *)v45 = v41;
    }
    else
    {
      if ( SwitchInitialized == -1073741789 || SwitchInitialized == -2147483643 )
        goto LABEL_42;
      LOBYTE(v26) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrLog,
        v26,
        20,
        89,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        SwitchInitialized);
    }
    SwitchInitialized = v39;
LABEL_42:
    v3 = v46;
  }
  v2 = v43;
  v5 = 0;
LABEL_44:
  v32 = SwitchInitialized < 0;
  if ( SwitchInitialized != 0 )
  {
    if ( SwitchInitialized != -2147483643 )
    {
      if ( SwitchInitialized == -1073741789 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_qqdd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            4,
            92,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            v3,
            (char)v2,
            v5,
            35);
        goto LABEL_58;
      }
LABEL_10:
      v16 = v4 + 616;
      v13 = (__int64 *)(v42 + 272);
      v14 = (__int64 *)(v42 + 256);
      v17 = v4 == 0;
      if ( v4 != 0 )
      {
LABEL_12:
        v18 = v4 + 72;
        if ( v17 )
          v18 = 0;
        LODWORD(Timeout) = v5;
        VmsEtwTraceSwitchPolicyFailure((__int64)v13, v16, (__int64)v14, (char)&v39, (__int64)Timeout, 2, v18, v16);
        if ( v4 != 0 )
          v20 = *(_QWORD *)(v4 + 9096);
        else
          LODWORD(v20) = VmsIfrLog;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_qqdd(
          v20,
          v19,
          20,
          93,
          (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
          v3,
          (char)v2,
          v5,
          v39);
        goto LABEL_58;
      }
LABEL_11:
      v16 = 0;
      v17 = v4 == 0;
      goto LABEL_12;
    }
    v32 = true;
  }
  if ( !v32 )
  {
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
    VmsEtwTraceSwitchPolicySuccess(v34, v42 + 272, v33, 2, v34, v33, v42 + 256, v42 + 272);
  }
LABEL_58:
  LibIoctlFinalizeAndDeinitializeOperationEx(v49);
  v35 = v4 + 616;
  if ( v4 != 0 )
  {
    v36 = v4 + 72;
  }
  else
  {
    v35 = 0;
    v36 = 0;
  }
  ExecMonitorOperationContextInfoUpdate(v2, 1, 5, v36, 6, v35, 0, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v6 != 0 )
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v39;
}

// ==================== 0x1400bec80: VmsCdpSwitchPropertySet ====================
__int64 __fastcall VmsCdpSwitchPropertySet(__int64 a1, _QWORD *a2)
{
  int v2; // r15d
  __int64 v3; // r13
  __int64 v4; // rbx
  char v5; // r12
  char v6; // r14
  int v7; // eax
  int v8; // edx
  __int64 *v9; // rdi
  int SwitchInitialized; // eax
  int Record; // eax
  int v12; // edx
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d
  unsigned int v16; // eax
  __int64 *v17; // r8
  __int64 *v18; // rdx
  int v19; // edx
  _UNKNOWN **v20; // r8
  const void *v21; // rsi
  unsigned int v22; // r12d
  unsigned int SwitchPolicyHandler; // eax
  int v24; // edx
  __int64 *v25; // rdx
  __int64 *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 *v31; // r10
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 *v37; // rdi
  __int64 *v38; // r10
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  int *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-79h]
  int Timeouta; // [rsp+20h] [rbp-79h]
  int Timeoutb; // [rsp+20h] [rbp-79h]
  __int64 v49; // [rsp+30h] [rbp-69h]
  __int64 v50; // [rsp+70h] [rbp-29h] BYREF
  union _LARGE_INTEGER v51; // [rsp+78h] [rbp-21h] BYREF
  int v52; // [rsp+80h] [rbp-19h]
  __int64 v53; // [rsp+88h] [rbp-11h] BYREF
  __int64 v54; // [rsp+90h] [rbp-9h] BYREF
  unsigned int v55; // [rsp+98h] [rbp-1h] BYREF
  int *v56; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v57[9]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned int v58; // [rsp+100h] [rbp+67h] BYREF
  int v59; // [rsp+104h] [rbp+6Bh]
  _QWORD *v60; // [rsp+108h] [rbp+6Fh]
  char v61; // [rsp+110h] [rbp+77h]
  unsigned int v62; // [rsp+118h] [rbp+7Fh] BYREF

  v60 = a2;
  v59 = HIDWORD(a1);
  v2 = 0;
  v55 = 0;
  v51.LowPart = 0;
  v58 = 0;
  v3 = 0;
  v53 = 0;
  v4 = 0;
  v56 = nullptr;
  v5 = 0;
  v57[0] = 0;
  v6 = 0;
  v50 = 0;
  v54 = 0;
  v52 = 0;
  v7 = LibIoctlInitializeOperation(a2, &v53);
  v62 = v7;
  v9 = &VmsPolicyNullGuid;
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 66, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v7);
LABEL_3:
    SwitchInitialized = v62;
    goto LABEL_37;
  }
  Record = LibIoctlGetRecordEx(v53, v8, 0x56u, &v55, &v51, (int *)&v58, (__int64)&v50);
  v62 = Record;
  if ( Record < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 67, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, Record);
    goto LABEL_3;
  }
  if ( v51.LowPart < 0x128 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 68, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v51.QuadPart);
    v50 = 0;
    v2 = 1;
    v6 = 1;
    v62 = 0xC000000D;
LABEL_52:
    v17 = &VmsPolicyNullGuid;
    goto LABEL_16;
  }
  if ( LibIoctlIsOutputRequested(v53)
    && (SwitchInitialized = LibIoctlAddRecordEx(v14, 0xAu, 1u, 28, 0, &v56),
        v62 = SwitchInitialized,
        SwitchInitialized < 0) )
  {
    if ( SwitchInitialized != -2147483643 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrLog,
        v13,
        20,
        69,
        (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
        SwitchInitialized);
      SwitchInitialized = v62;
    }
    v56 = nullptr;
    v2 = 9;
    v6 = 1;
  }
  else
  {
    v16 = *(_DWORD *)(v50 + 292);
    if ( v16 == 0 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v13, 20, 70, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids);
      v62 = 0xC000000D;
      v2 = 2;
      goto LABEL_15;
    }
    v19 = *(unsigned __int16 *)(v50 + 290);
    if ( (unsigned __int16)v19 < 0x100u )
    {
      WPP_RECORDER_SF_H(256, v19, v15, 71, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v19);
      v62 = 0xC00000BB;
      v2 = 3;
      goto LABEL_15;
    }
    if ( v58 < v16 )
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, v19, 20, 72, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, v58, v16);
      v62 = 0xC000000D;
      v2 = 4;
      v6 = 1;
      goto LABEL_52;
    }
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    v5 = 1;
    v61 = 1;
    SwitchInitialized = VmsCdpGetSwitchInitialized(v50, &v54);
    v62 = SwitchInitialized;
    if ( SwitchInitialized >= 0 )
    {
      v21 = (const void *)(v50 + v51.LowPart);
      v22 = *(_DWORD *)(v50 + 292);
      SwitchPolicyHandler = VmsCdpGetSwitchPolicyHandler((_QWORD *)(v50 + 256), v57, v20);
      v3 = v57[0];
      v62 = SwitchPolicyHandler;
      v51.HighPart = v22;
      if ( SwitchPolicyHandler != 0 )
      {
        if ( SwitchPolicyHandler != -1073741275 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v24,
            19,
            74,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            (__int64)&NewIrql);
          if ( v62 != -1073741275 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v4 = v54;
        v51.HighPart = v22;
        LOBYTE(v58) = 0;
        SwitchInitialized = VmsCdpCustomSwitchPropertySet(
                              v54,
                              (__int128 *)(v50 + 256),
                              *(_WORD *)(v50 + 288),
                              (__int128 *)(v50 + 272),
                              v21,
                              (unsigned int *)&v51.HighPart);
      }
      else
      {
        if ( v57[0] == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v24,
            19,
            73,
            (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v4 = v54;
        LOBYTE(v58) = 1;
        SwitchInitialized = VmsCdpBuiltinSwitchPropertySet(
                              v3,
                              v54,
                              *(_WORD *)(v50 + 288),
                              (_QWORD *)(v50 + 272),
                              (__int64)v21,
                              v22,
                              &v51.HighPart);
      }
      v62 = SwitchInitialized;
      if ( SwitchInitialized >= 0 )
      {
        Timeout = (PLARGE_INTEGER)(v50 + 272);
        SwitchInitialized = VmsOmSwitchPropertyStoreConfig(
                              v4,
                              v50 + 256,
                              *(unsigned __int16 *)(v50 + 288),
                              *(unsigned __int16 *)(v50 + 290));
        v62 = SwitchInitialized;
        if ( SwitchInitialized < 0 )
          v2 = 8;
      }
      else
      {
        v2 = 7;
      }
      v5 = v61;
    }
    else
    {
      v4 = v54;
      v2 = 5;
    }
  }
LABEL_37:
  if ( SwitchInitialized >= 0 )
  {
    if ( v4 != 0 )
      v35 = v4 + 616;
    else
      v35 = 0;
    if ( v4 != 0 )
      v36 = v4 + 72;
    else
      v36 = 0;
    VmsEtwTraceSwitchPolicySuccess(v50 + 272, v36, v35, 1, v36, v35, v50 + 256, v50 + 272);
    v37 = &VmsPolicyNullGuid;
    v38 = (__int64 *)(v50 + 272);
    if ( v50 != 0 )
      v37 = (__int64 *)(v50 + 256);
    else
      v38 = &VmsPolicyNullGuid;
    if ( v4 != 0 )
      v39 = v4 + 616;
    else
      v39 = 0;
    if ( v4 != 0 )
      v40 = v4 + 72;
    else
      v40 = 0;
    if ( v4 != 0 )
      v41 = *(_QWORD *)(v4 + 9096);
    else
      LODWORD(v41) = VmsIfrLog;
    WPP_RECORDER_SF_qZZ_guid__guid_d(v41, v40, v39, 76, Timeoutb, v4, v40, v39, (__int64)v37, (__int64)v38, v62);
    goto LABEL_94;
  }
  if ( v3 != 0 || SwitchInitialized != -1073741285 )
  {
    if ( SwitchInitialized == -2147483643 )
      goto LABEL_95;
    if ( v6 != 0 )
      goto LABEL_52;
LABEL_15:
    v17 = (__int64 *)(v50 + 272);
LABEL_16:
    if ( v6 != 0 )
      v18 = &VmsPolicyNullGuid;
    else
      v18 = (__int64 *)(v50 + 256);
    if ( v4 != 0 )
      v29 = v4 + 616;
    else
      v29 = 0;
    if ( v4 != 0 )
      v30 = v4 + 72;
    else
      v30 = 0;
    LODWORD(Timeout) = v2;
    VmsEtwTraceSwitchPolicyFailure(v29, (__int64)v18, (__int64)v17, (char)&v62, (__int64)Timeout, 1, v30, v29);
    goto LABEL_61;
  }
  v9 = &VmsPolicyNullGuid;
  if ( v6 != 0 )
  {
    v25 = &VmsPolicyNullGuid;
    v26 = &VmsPolicyNullGuid;
  }
  else
  {
    v26 = (__int64 *)(v50 + 272);
    v25 = (__int64 *)(v50 + 256);
  }
  if ( v4 != 0 )
    v27 = v4 + 616;
  else
    v27 = 0;
  if ( v4 != 0 )
    v28 = v4 + 72;
  else
    v28 = 0;
  VmsEtwTraceSwitchPolicyExtensionBlock(v27, (_DWORD)v25, (_DWORD)v26, 1, v28, v27, (__int64)v25, (__int64)v26);
LABEL_61:
  SwitchInitialized = v62;
  if ( v62 == -2147483643 )
    goto LABEL_95;
  v31 = (__int64 *)(v50 + 272);
  if ( v50 != 0 )
    v9 = (__int64 *)(v50 + 256);
  else
    v31 = &VmsPolicyNullGuid;
  if ( v4 != 0 )
    v32 = v4 + 616;
  else
    v32 = 0;
  if ( v4 != 0 )
    v33 = v4 + 72;
  else
    v33 = 0;
  if ( v4 != 0 )
    v34 = *(_QWORD *)(v4 + 9096);
  else
    LODWORD(v34) = VmsIfrLog;
  v49 = v33;
  LOBYTE(v33) = 2;
  WPP_RECORDER_SF_qZZ_guid__guid_DDd(v34, v33, 20, 75, Timeouta, v4, v49, v32, (__int64)v9, (__int64)v31, v2, v52, v62);
LABEL_94:
  SwitchInitialized = v62;
LABEL_95:
  v42 = v56;
  if ( v56 != nullptr )
  {
    *v56 = SwitchInitialized;
    *((_WORD *)v42 + 10) = 145;
    *(GUID *)(v42 + 1) = MICROSOFT_VMSWITCH_PROVIDER;
    v42[6] = v52;
    v62 = 0;
  }
  LibIoctlFinalizeAndDeinitializeOperationEx(v53);
  if ( v4 != 0 )
    v43 = v4 + 616;
  else
    v43 = 0;
  if ( v4 != 0 )
    v44 = v4 + 72;
  else
    v44 = 0;
  ExecMonitorOperationContextInfoUpdate(v60, 1, 5, v44, 6, v43, 0, 0);
  if ( v4 != 0 )
    VmsOmpObjectDereference(v4, 0);
  if ( v5 != 0 )
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v62;
}

// ==================== 0x1400bf400: VmsCdpSwitchRoutingModesFeatureStatusGet ====================
__int64 __fastcall VmsCdpSwitchRoutingModesFeatureStatusGet(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _WORD *a6)
{
  __int64 v8; // rbp
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // edx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-48h]

  v8 = a2;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      121,
      (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 >= 0x10 )
  {
    a4[1] = 1;
    a4[2] = 12;
    *a4 = 1;
    a4[3] = 1;
    v13 = 0;
    *a6 = 256;
  }
  else
  {
    if ( a1 != 0 )
      v10 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v10) = VmsIfrLog;
    v11 = a1 + 9096;
    LOBYTE(a2) = 2;
    if ( a1 == 0 )
      v11 = 9096;
    WPP_RECORDER_SF_d(v10, a2, 20, 122, (__int64)&WPP_4af800b2e10f32a0f8524c029dbbea2b_Traceguids, a3);
    v13 = 0xC0000023;
    if ( a1 != 0 )
      v14 = *(_QWORD *)v11;
    else
      LODWORD(v14) = VmsIfrLog;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_q_guid_Dd(v14, v12, 20, 123, v16, a1, v8, a3, 35);
  }
  *a5 = 16;
  return v13;
}

// ==================== 0x1400cd370: VmsCdpSwitchBandwidthPropertyAdd ====================
__int64 __fastcall VmsCdpSwitchBandwidthPropertyAdd(__int64 a1, __int64 a2)
{
  return VmsCdpSwitchBandwidthPropertySet(a1, a2);
}

// ==================== 0x1400cd3a0: VmsCdpSwitchBandwidthPropertyDelete ====================
__int64 __fastcall VmsCdpSwitchBandwidthPropertyDelete(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  int v6; // edx
  _QWORD *v7; // r9
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // edx
  int v12; // r8d
  int updated; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v17 = 0;
  memset(v16, 0, sizeof(v16));
  v4 = 0;
  v5 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v7 = *(_QWORD **)(a1 + 8680);
  if ( v7[29] != 0 )
  {
    if ( *(_DWORD *)(a1 + 8720) == 2 )
    {
      v8 = *(_QWORD *)(a1 + 8664);
      v9 = (v8 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
      v16[0] = 10 * (v8 / 0x64);
      v5 = v16[0] - *(_QWORD *)(a1 + 8728);
      v10 = v7[30];
      if ( v5 > v10 )
      {
        v4 = 0xC000009A;
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 9096),
          v9,
          20,
          14,
          (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
          v5,
          v10);
LABEL_9:
        WPP_RECORDER_SF_q_guid_d(
          *(_QWORD *)(a1 + 9096),
          v11,
          v12,
          16,
          (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
          a1,
          a2,
          v4);
        goto LABEL_11;
      }
    }
    else
    {
      v16[1] = 1;
      v5 = 1LL - *(_QWORD *)(a1 + 8736);
      if ( (unsigned __int64)(v5 + v7[33]) > 0xF4240 )
      {
        v4 = 0xC000009A;
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 9096), v6, 20, 15, (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids);
        goto LABEL_9;
      }
    }
    updated = VmsScQosUpdateFlow(v16, v7, v7[29]);
    v4 = updated;
    if ( updated != 0 )
    {
      if ( updated < 0 )
        goto LABEL_9;
LABEL_11:
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
      return v4;
    }
  }
  *(_OWORD *)(a1 + 8728) = *(_OWORD *)v16;
  VmsScQosUpdateReservation(v5, a1);
  *(_OWORD *)(a1 + 8688) = 0;
  goto LABEL_11;
}

// ==================== 0x1400cd580: VmsCdpSwitchBandwidthPropertyGet ====================
__int64 __fastcall VmsCdpSwitchBandwidthPropertyGet(__int64 a1, __int64 a2, _WORD *a3, void *a4)
{
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  memmove(a4, (const void *)(a1 + 8688), 0x10u);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  *a3 = 256;
  return 0;
}

// ==================== 0x1400cd600: VmsCdpSwitchBandwidthPropertySet ====================
__int64 __fastcall VmsCdpSwitchBandwidthPropertySet(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int128 v9; // rax
  signed __int64 v10; // rcx
  _QWORD *v11; // r9
  void *v12; // r8
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  __int64 v15; // rdi
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+28h] [rbp-51h]
  __int64 v21; // [rsp+30h] [rbp-49h]
  unsigned int updated; // [rsp+50h] [rbp-29h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-25h] BYREF
  _QWORD v24[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+78h] [rbp-1h]

  updated = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  *a6 = 0;
  LockState.Flags = 0;
  memset(v24, 0, sizeof(v24));
  v25 = 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v11 = *(_QWORD **)(a1 + 8680);
  v12 = &WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids;
  if ( v11 == nullptr )
  {
    updated = 0xC00000BB;
    *a6 = 48;
    BYTE8(v9) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 9096),
      DWORD2(v9),
      20,
      10,
      (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids);
    goto LABEL_23;
  }
  v13 = v11[29];
  if ( *(_DWORD *)(a1 + 8720) == 2 )
  {
    *(_QWORD *)&v9 = *a4;
    if ( *a4 == 0 )
    {
      v14 = *(_QWORD *)(a1 + 8664);
      *((_QWORD *)&v9 + 1) = (v14 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
      v10 = v14 / 0x64;
      *(_QWORD *)&v9 = 10 * v10;
    }
    v24[0] = v9;
    v15 = v9 - *(_QWORD *)(a1 + 8728);
    if ( v15 > 0 && v15 > v11[30] )
    {
      *a6 = 50;
      v16 = 11;
      v17 = *(_QWORD *)(a1 + 8680);
      updated = 0xC000009A;
      v21 = *(_QWORD *)(v17 + 240);
      LOBYTE(v20) = v15;
LABEL_9:
      BYTE8(v9) = 2;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 9096),
        DWORD2(v9),
        20,
        v16,
        (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
        v20,
        v21);
      goto LABEL_23;
    }
    *((_QWORD *)&v9 + 1) = v24[1];
  }
  else
  {
    *((_QWORD *)&v9 + 1) = 1;
    if ( a4[1] != 0 )
      *((_QWORD *)&v9 + 1) = a4[1];
    v24[1] = *((_QWORD *)&v9 + 1);
    v15 = *((_QWORD *)&v9 + 1) - *(_QWORD *)(a1 + 8736);
    v10 = v15 + v11[33];
    if ( v10 > 1000000 )
    {
      *a6 = 50;
      v16 = 12;
      v18 = *(_QWORD *)(a1 + 8680);
      updated = 0xC000009A;
      LOBYTE(v21) = v15;
      v20 = *(_QWORD *)(v18 + 264);
      goto LABEL_9;
    }
    *(_QWORD *)&v9 = v24[0];
  }
  if ( v13 != 0 )
  {
    updated = VmsScQosUpdateFlow(v24, v11, v13);
    v9 = *(_OWORD *)v24;
  }
  if ( updated != 0 )
  {
    *a6 = 54;
  }
  else
  {
    *(_OWORD *)(a1 + 8728) = v9;
    if ( v13 != 0 )
      VmsScQosUpdateReservation(v15, a1);
    memmove((void *)(a1 + 8688), a4, 0x10u);
  }
LABEL_23:
  if ( updated != 0 )
  {
    WPP_RECORDER_SF_q_guid_Ld(
      *(_QWORD *)(a1 + 9096),
      DWORD2(v9),
      (_DWORD)v12,
      13,
      (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
      a1,
      a3,
      *a6,
      updated);
    VmsEtwTraceSwitchBandwidthPolicyFailure(
      a1 + 72,
      (a1 + 72) & -(__int64)(a1 != 0),
      (a1 + 616) & -(__int64)(a1 != 0),
      &updated,
      *a6);
  }
  else
  {
    VmsEtwTraceSwitchBandwidthPolicySuccess(
      v10,
      a1 + 72,
      a1 != 0 ? a1 + 72 : 0,
      a1 != 0 ? a1 + 616 : 0,
      (a1 + 72) & -(__int64)(a1 != 0),
      (a1 + 616) & -(__int64)(a1 != 0),
      (__int64)a4);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return updated;
}

// ==================== 0x1400cd910: VmsCdpSwitchBandwidthPropertyValidate ====================
__int64 __fastcall VmsCdpSwitchBandwidthPropertyValidate(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned int a5,
        _DWORD *a6)
{
  _DWORD *v6; // rdi
  char v10; // si
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // ecx
  unsigned __int64 v14; // rax
  int v15; // r9d
  int v16; // r9d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v21; // [rsp+98h] [rbp+48h] BYREF

  v6 = a6;
  v21 = 0;
  v10 = 1;
  *a6 = 0;
  if ( a5 < 0x10 )
  {
    *v6 = 1;
    v10 = 0;
    v21 = 0xC000000D;
    if ( a1 != 0 )
      v11 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    v12 = 17;
    goto LABEL_6;
  }
  v13 = *(_DWORD *)(a1 + 8720);
  if ( v13 == 3 )
  {
    v21 = 0xC00000BB;
    *v6 = 48;
    v11 = *(_QWORD *)(a1 + 9096);
    v12 = 18;
LABEL_6:
    WPP_RECORDER_SF_(v11, 2, 20, v12, (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids);
    goto LABEL_23;
  }
  v14 = *a4;
  if ( *a4 != 0 )
  {
    if ( v13 != 2 )
    {
      v15 = 19;
LABEL_12:
      *v6 = 48;
      v21 = 0xC00000BB;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 9096),
        2,
        20,
        v15,
        (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
        *(_DWORD *)(a1 + 8720));
      goto LABEL_23;
    }
    if ( v14 < 0x989680 )
    {
      v16 = 20;
      *v6 = 49;
      v17 = *a4;
LABEL_22:
      v21 = 0xC000000D;
      WPP_RECORDER_SF_I(
        *(_QWORD *)(a1 + 9096),
        2,
        20,
        v16,
        (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
        v17);
      goto LABEL_23;
    }
    if ( v14 > *(_QWORD *)(a1 + 8664) )
    {
      v21 = 0xC000000D;
      *v6 = 50;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 9096),
        2,
        20,
        21,
        (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
        *a4,
        *(_QWORD *)(a1 + 8664));
      goto LABEL_23;
    }
  }
  v18 = a4[1];
  if ( v18 != 0 )
  {
    if ( v13 != 1 )
    {
      v15 = 22;
      goto LABEL_12;
    }
    if ( v18 > 0x64 )
    {
      v16 = 23;
      *v6 = 50;
      v17 = a4[1];
      goto LABEL_22;
    }
  }
LABEL_23:
  if ( v21 != 0 )
  {
    if ( a1 != 0 )
      v19 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v19) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_Ld(
      v19,
      a2,
      a3,
      24,
      (__int64)&WPP_d05d2553ee323dd4dae9068bf794b58d_Traceguids,
      a1,
      a3,
      *v6,
      v21);
    VmsEtwTraceSwitchBandwidthPolicyFailure(
      (a1 + 72) & -(__int64)(a1 != 0),
      (a1 + 616) & -(__int64)(a1 != 0),
      (unsigned __int64)a4 & -(__int64)(v10 != 0),
      &v21,
      *v6);
  }
  return v21;
}

// ==================== 0x1400cdb70: VmsCdpSwitchNicTeamingPropertyAdd ====================
__int64 __fastcall VmsCdpSwitchNicTeamingPropertyAdd(
        _QWORD *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  char v6; // bp
  int v10; // ebx
  __int64 v11; // rcx

  v6 = a4;
  if ( a5 >= 8 )
  {
    *(_DWORD *)(a4 + 4) = VmsDefaultTeamingAlgorithm;
    v10 = VmsCdpSwitchNicTeamingPropertySet(a1, a5, a6);
    if ( v10 >= 0 )
      return (unsigned int)v10;
  }
  else
  {
    v10 = -2147483643;
  }
  if ( a1 != nullptr )
    v11 = a1[1137];
  else
    LODWORD(v11) = VmsIfrLog;
  WPP_RECORDER_SF_qH_guid_qDd(
    v11,
    a2,
    a3,
    10,
    (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids,
    (char)a1,
    a2,
    a3,
    v6,
    a5,
    v10);
  return (unsigned int)v10;
}

// ==================== 0x1400cdc40: VmsCdpSwitchNicTeamingPropertyDelete ====================
__int64 __fastcall VmsCdpSwitchNicTeamingPropertyDelete(void *Src, __int64 a2, _DWORD *a3)
{
  int v6; // edx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // r8d
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // bl
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h]

  v16 = 0;
  *a3 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, Src) == 0 )
  {
    if ( Src != nullptr )
      v7 = *((_QWORD *)Src + 1137);
    else
      LODWORD(v7) = VmsIfrLog;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(v7, v6, 20, 13, (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids);
    v10 = -1073741637;
    goto LABEL_6;
  }
  v16 = 0x500000001LL;
  v10 = VmsCdpSwitchNicTeamingPropertySet(Src, 8, (__int64)a3);
  if ( v10 < 0 )
  {
LABEL_6:
    if ( Src != nullptr )
      v11 = *((_QWORD *)Src + 1137);
    else
      LODWORD(v11) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_d(
      v11,
      v8,
      v9,
      14,
      (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids,
      (char)Src,
      a2,
      v10);
    return (unsigned int)v10;
  }
  VmsOmObjectLockExclusive(Src, &LockState, 0);
  LOBYTE(v12) = 6;
  v13 = VmsOmObjectPrepareForConfigStore(Src, v12, 1);
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Src + 7), &LockState);
  if ( v13 == 1 )
    VmsOmSwitchStoreConfig(Src);
  return (unsigned int)v10;
}

// ==================== 0x1400cdd90: VmsCdpSwitchNicTeamingPropertyGet ====================
__int64 __fastcall VmsCdpSwitchNicTeamingPropertyGet(__int64 a1, __int64 a2, _WORD *a3, _QWORD *a4)
{
  unsigned int v8; // edi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-18h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v8 = 0;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, a1) != 0 )
  {
    VmsOmObjectLockShared(a1, &LockState, 0);
    *a4 = *(_QWORD *)(a1 + 8968);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    *a3 = 256;
  }
  else
  {
    if ( a1 != 0 )
      v10 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v10) = VmsIfrLog;
    v11 = a1 + 9096;
    LOBYTE(v9) = 2;
    if ( a1 == 0 )
      v11 = 9096;
    WPP_RECORDER_SF_(v10, v9, 20, 15, (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids);
    v8 = 0xC00000BB;
    if ( a1 != 0 )
      v14 = *(_QWORD *)v11;
    else
      LODWORD(v14) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_d(v14, v12, v13, 16, (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids, a1, a2, 187);
  }
  return v8;
}

// ==================== 0x1400cdeb0: VmsCdpSwitchNicTeamingPropertySet ====================
__int64 __fastcall VmsCdpSwitchNicTeamingPropertySet(
        void *Src,
        __int16 a2,
        __int128 *a3,
        const void *a4,
        int a5,
        _DWORD *a6)
{
  int v10; // edx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // r8d
  int v14; // esi
  int v15; // eax
  PVOID v16; // r14
  __int64 v17; // rdx
  char v18; // bl
  __int64 v19; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+64h] [rbp-15h] BYREF
  PVOID P; // [rsp+68h] [rbp-11h] BYREF
  __m128i v24; // [rsp+70h] [rbp-9h] BYREF

  P = nullptr;
  v22 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  *a6 = 0;
  LockState.Flags = 0;
  v24 = (__m128i)VMS_SWITCH_POLICY_NIC_TEAMING_SETTINGS_GUID;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, Src) == 0 )
  {
    if ( Src != nullptr )
      v11 = *((_QWORD *)Src + 1137);
    else
      LODWORD(v11) = VmsIfrLog;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(v11, v10, 20, 11, (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids);
    v14 = -1073741637;
LABEL_13:
    if ( Src != nullptr )
      v19 = *((_QWORD *)Src + 1137);
    else
      LODWORD(v19) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v19,
      v12,
      v13,
      12,
      (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids,
      (char)Src,
      a2,
      (__int64)a3,
      (char)a4,
      a5,
      v14);
    return (unsigned int)v14;
  }
  v15 = VmsCdpBuildNdisCustomSwitchPropertyObject(a2, (__int128 *)v24.m128i_i8, a3, a4, a5, (__int64 *)&P, &v22);
  v16 = P;
  v14 = v15;
  if ( v15 >= 0 )
  {
    v14 = VmsEptProcessPrivateOid((_DWORD)Src, 1, 66148, 0, (__int64)P, v22, (__int64)&a5, 0);
    if ( v14 >= 0 )
    {
      VmsOmObjectLockExclusive(Src, &LockState, 0);
      LOBYTE(v17) = 5;
      v18 = VmsOmObjectPrepareForConfigStore(Src, v17, 1);
      NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Src + 7), &LockState);
      if ( v18 == 1 )
        VmsOmSwitchStoreConfig(Src);
    }
  }
  if ( v16 != nullptr )
    ExFreePoolWithTag(v16, 0);
  if ( v14 < 0 )
    goto LABEL_13;
  return (unsigned int)v14;
}

// ==================== 0x1400ce0a0: VmsCdpSwitchNicTeamingPropertyValidate ====================
__int64 __fastcall VmsCdpSwitchNicTeamingPropertyValidate(
        __int64 a1,
        char a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned int v6; // esi
  char v7; // di
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // edx
  int v14; // r8d
  __int64 v15; // rcx

  v6 = 0;
  v7 = (char)a4;
  *a6 = 0;
  if ( a5 < 8 || *a4 > 1u || (unsigned int)(a4[1] - 4) > 1 )
  {
    if ( a1 != 0 )
      v11 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    v12 = a1 + 9096;
    if ( a1 == 0 )
      v12 = 9096;
    WPP_RECORDER_SF_DLL(v11, a2, a3, (_DWORD)a4);
    v6 = 0xC000000D;
    if ( a1 != 0 )
      v15 = *(_QWORD *)v12;
    else
      LODWORD(v15) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v15,
      v13,
      v14,
      18,
      (__int64)&WPP_35294b9df496337f3632a57e5cd93719_Traceguids,
      a1,
      a2,
      a3,
      v7,
      a5,
      13);
  }
  return v6;
}

// ==================== 0x1400ce2a0: VmsCdpSwitchOffloadPropertyAdd ====================
__int64 __fastcall VmsCdpSwitchOffloadPropertyAdd(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rcx

  VmsOmAssertIoctlMutexIsHeld();
  v10 = VmsCdpSwitchOffloadPropertySet(a1, a2, a3, a4, a5, a6);
  v13 = v10;
  if ( v10 < 0 )
  {
    if ( a1 != 0 )
      v14 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v14) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v14,
      v11,
      v12,
      10,
      (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
      a1,
      a2,
      a3,
      a4,
      a5,
      v10);
  }
  return v13;
}

// ==================== 0x1400ce370: VmsCdpSwitchOffloadPropertyDelete ====================
__int64 __fastcall VmsCdpSwitchOffloadPropertyDelete(PNDIS_RW_LOCK_EX *Src, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char v11; // bl
  PNDIS_RW_LOCK_EX v12; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v15[6]; // [rsp+48h] [rbp-28h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v4 = VmsMinNumberOfQueuesPerVPort;
  *a3 = 0;
  v15[2] = v4;
  v15[0] = 257;
  v15[1] = 16;
  v15[3] = 2;
  v15[4] = 256;
  v6 = VmsCdpSwitchOffloadPropertySet(Src, 1024, a2, v15, 20, a3);
  v9 = v6;
  if ( v6 < 0 )
  {
    if ( Src != nullptr )
      v12 = Src[1137];
    else
      LODWORD(v12) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_d(
      (_DWORD)v12,
      v7,
      v8,
      14,
      (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
      (char)Src,
      a2,
      v6);
  }
  else
  {
    VmsOmObjectLockExclusive(Src, &LockState, 0);
    LOBYTE(v10) = 11;
    v11 = VmsOmObjectPrepareForConfigStore(Src, v10, 1);
    NdisReleaseRWLock(Src[7], &LockState);
    if ( v11 == 1 )
      VmsOmSwitchStoreConfig(Src);
    return 0;
  }
  return v9;
}

// ==================== 0x1400ce490: VmsCdpSwitchOffloadPropertyGet ====================
__int64 __fastcall VmsCdpSwitchOffloadPropertyGet(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 i; // r8

  v4 = *(_QWORD *)(a1 + 4264);
  v5 = 0;
  if ( v4 != 0 && *(_QWORD *)(v4 + 1984) != 0 )
  {
    for ( i = 0; i < 2; ++i )
      *(_BYTE *)(i + a4) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 4264) + 1984LL) + i + 6340);
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 4264) + 1984LL) + 6344LL);
    *(_DWORD *)(a4 + 8) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 4264) + 1984LL) + 6348LL);
    *(_DWORD *)(a4 + 12) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 4264) + 1984LL) + 6352LL);
    do
    {
      *(_BYTE *)(a4 + v5 + 16) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 4264) + 1984LL) + v5 + 6356);
      ++v5;
    }
    while ( v5 < 2 );
  }
  else
  {
    memmove((void *)a4, (const void *)(a1 + 9108), 0x14u);
  }
  *(_BYTE *)(a4 + 18) = *(_BYTE *)(a1 + 9176);
  *(_BYTE *)(a4 + 19) = *(_BYTE *)(a1 + 9192);
  *a3 = 1024;
  return 0;
}

// ==================== 0x1400ce5b0: VmsCdpSwitchOffloadPropertySet ====================
__int64 __fastcall VmsCdpSwitchOffloadPropertySet(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _BYTE *a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned int v6; // ebp
  _DWORD *v11; // r14
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  char v16; // al
  char v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  int v20; // edx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // edx
  int v24; // r8d
  __int64 v25; // rcx
  unsigned int v27; // [rsp+98h] [rbp+10h] BYREF

  v6 = a5;
  VmsOmAssertIoctlMutexIsHeld();
  v11 = a6;
  v27 = 0;
  *a6 = 0;
  if ( a2 <= 0x100u )
  {
    v12 = 8;
    goto LABEL_5;
  }
  if ( a2 <= 0x200u )
  {
    v12 = 18;
LABEL_5:
    v13 = v6;
    if ( v6 >= v12 )
      v13 = v12;
    goto LABEL_15;
  }
  if ( a2 > 0x300u )
  {
    if ( a2 > 0x400u )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        1024,
        19,
        11,
        (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v27 = 0xC0000001;
      goto LABEL_32;
    }
    v13 = 20;
    if ( v6 < 0x14 )
      v13 = v6;
  }
  else
  {
    v13 = v6;
    if ( v6 >= 0x13 )
      v13 = 19;
  }
LABEL_15:
  memmove((void *)(a1 + 9108), a4, v13);
  if ( a2 <= 0x300u )
  {
    *(_BYTE *)(a1 + 9127) = 0;
    if ( a2 <= 0x200u )
    {
      *(_BYTE *)(a1 + 9126) = 0;
      if ( a2 <= 0x100u )
      {
        *(_DWORD *)(a1 + 9116) = VmsMinNumberOfQueuesPerVPort;
        *(_DWORD *)(a1 + 9120) = 2;
        *(_WORD *)(a1 + 9124) = 256;
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 4264);
  if ( v15 == 0
    || (v14 = *(_QWORD *)(v15 + 1984)) == 0
    || (VmsOmSwitchCopyDefaultQueueOffloadInfo(a1, v14), (v27 = VmsVmmqApplyDefaultQueueSettings(a1)) == 0) )
  {
    if ( a2 >= 0x300u )
    {
      v16 = a4[18];
      if ( *(_BYTE *)(a1 + 9176) != v16 )
      {
        *(_BYTE *)(a1 + 9176) = v16;
        VmsTraceLoggingSwitchPropertyStateChange(a1);
      }
    }
    if ( a2 >= 0x400u )
    {
      v17 = a4[19];
      if ( *(_BYTE *)(a1 + 9192) != v17 )
      {
        v18 = *(_QWORD *)(a1 + 4264);
        *(_BYTE *)(a1 + 9192) = v17;
        if ( v18 != 0 )
        {
          v19 = VmsRscApplyOffloadSettings(v18, 0);
          if ( v19 != 0 )
            WPP_RECORDER_SF_cd(
              VmsIfrLog,
              v20,
              20,
              12,
              (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
              *(_BYTE *)(a1 + 9192),
              v19);
          VmsTraceLoggingSwitchPropertyStateChange(a1);
        }
      }
    }
  }
LABEL_32:
  v21 = a1 + 616;
  v22 = a1 + 72;
  if ( v27 != 0 )
  {
    VmsEtwTraceSwitchOffloadPolicyFailure(v22 & -(__int64)(a1 != 0), v21 & -(__int64)(a1 != 0), v21, &v27, *v11);
    if ( a1 != 0 )
      v25 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v25) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v25,
      v23,
      v24,
      13,
      (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
      a1,
      a2,
      a3,
      (char)a4,
      v6,
      v27);
  }
  else
  {
    VmsEtwTraceSwitchOffloadPolicySuccess(
      a1 != 0 ? v21 : 0,
      v14,
      v21,
      v22,
      v22 & -(__int64)(a1 != 0),
      v21 & -(__int64)(a1 != 0),
      (__int64)a4);
  }
  return v27;
}

// ==================== 0x1400ce8c0: VmsCdpSwitchOffloadPropertyValidate ====================
__int64 __fastcall VmsCdpSwitchOffloadPropertyValidate(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  unsigned int v7; // r14d
  char v8; // si
  char v10; // r15
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rcx
  int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  char v22; // [rsp+28h] [rbp-70h]
  unsigned int v23; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+18h]

  v24 = a3;
  v6 = a6;
  v7 = a5;
  v8 = a2;
  v10 = (char)a4;
  *a6 = 0;
  if ( a2 >= 0x400u && v7 < 0x14 || a2 >= 0x300u && v7 < 0x13 || a2 >= 0x200u && v7 < 0x12 )
    goto LABEL_9;
  if ( a2 < 0x100u )
    goto LABEL_36;
  if ( v7 < 8 )
  {
LABEL_9:
    *v6 = 1;
    v23 = 0xC000000D;
    if ( a1 != 0 )
      v11 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    v22 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(v11, a2, 20, 15, (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids, v22, v7);
    result = v23;
LABEL_37:
    if ( (_DWORD)result == 0 )
      return result;
    goto LABEL_38;
  }
  if ( a4[1] != 0 )
  {
    if ( a2 >= 0x200u )
    {
      v15 = a4[2];
      if ( v15 == 0 )
      {
        if ( a1 != 0 )
          v13 = *(_QWORD *)(a1 + 9096);
        else
          LODWORD(v13) = VmsIfrLog;
        v14 = 17;
        goto LABEL_18;
      }
      v16 = a4[1];
      if ( v15 > v16 )
      {
        if ( a1 != 0 )
          v17 = *(_QWORD *)(a1 + 9096);
        else
          LODWORD(v17) = VmsIfrLog;
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_ld(
          v17,
          (_WORD)v16,
          20,
          18,
          (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
          a4[1],
          a4[2]);
        goto LABEL_19;
      }
      if ( a4[3] >= 3u )
      {
        if ( a1 != 0 )
          v18 = *(_QWORD *)(a1 + 9096);
        else
          LODWORD(v18) = VmsIfrLog;
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_d(v18, (_WORD)v16, 20, 19, (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids, a4[3]);
        v23 = 0xC000000D;
        *v6 = 111;
        goto LABEL_38;
      }
    }
LABEL_36:
    result = 0;
    v23 = 0;
    goto LABEL_37;
  }
  if ( a1 != 0 )
    v13 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v13) = VmsIfrLog;
  v14 = 16;
LABEL_18:
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_d(v13, a2, 20, v14, (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids, 0);
LABEL_19:
  v23 = 0xC000000D;
  *v6 = 106;
LABEL_38:
  VmsEtwTraceSwitchOffloadPolicyFailure(
    a1 + 72,
    (a1 + 72) & -(__int64)(a1 != 0),
    (a1 + 616) & -(__int64)(a1 != 0),
    &v23,
    *v6);
  if ( a1 != 0 )
    v21 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v21) = VmsIfrLog;
  WPP_RECORDER_SF_qH_guid_qDd(
    v21,
    v19,
    v20,
    20,
    (__int64)&WPP_a15fdabcd0b5344270baa9dd9fc72c4b_Traceguids,
    a1,
    v8,
    v24,
    v10,
    v7,
    v23);
  return v23;
}

// ==================== 0x1400ceba0: VmsCdpSwitchPerformancePropertyAdd ====================
__int64 __fastcall VmsCdpSwitchPerformancePropertyAdd(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6)
{
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rcx

  VmsOmAssertIoctlMutexIsHeld();
  v10 = VmsCdpSwitchPerformancePropertySet(a1, a2, a3, a4, a5, a6);
  v13 = v10;
  if ( v10 < 0 )
  {
    if ( a1 != 0 )
      v14 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v14) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v14,
      v11,
      v12,
      10,
      (__int64)&WPP_2218b9c4d52332e83f492ddfd9bb3b24_Traceguids,
      a1,
      a2,
      a3,
      a4,
      a5,
      v10);
  }
  return v13;
}

// ==================== 0x1400cec70: VmsCdpSwitchPerformancePropertyDelete ====================
__int64 __fastcall VmsCdpSwitchPerformancePropertyDelete(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // eax
  int v6; // edx
  int v7; // r8d
  unsigned int v8; // edi
  __int64 v9; // rcx
  char v11; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v11 = VmsDefaultPtNicDropLowResourcesPackets;
  v5 = VmsCdpSwitchPerformancePropertySet(a1, 256, a2, (unsigned int)&v11, 1, (__int64)a3);
  v8 = v5;
  if ( v5 < 0 )
  {
    if ( a1 != 0 )
      v9 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v9) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_d(v9, v6, v7, 11, (__int64)&WPP_2218b9c4d52332e83f492ddfd9bb3b24_Traceguids, a1, a2, v5);
  }
  return v8;
}

// ==================== 0x1400ced10: VmsCdpSwitchPerformancePropertyGet ====================
__int64 __fastcall VmsCdpSwitchPerformancePropertyGet(__int64 a1, __int64 a2, _WORD *a3, _BYTE *a4)
{
  *a4 = *(_BYTE *)(a1 + 9198);
  *a3 = 256;
  return 0;
}

// ==================== 0x1400ced30: VmsCdpSwitchPerformancePropertySet ====================
__int64 __fastcall VmsCdpSwitchPerformancePropertySet(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        int a5,
        _DWORD *a6)
{
  int v8; // r9d
  __int64 v10; // [rsp+20h] [rbp-28h]

  VmsOmAssertIoctlMutexIsHeld();
  *a6 = 0;
  *(_BYTE *)(a1 + 9198) = *a4;
  v10 = (a1 + 72) & -(__int64)(a1 != 0);
  VmsEtwTraceSwitchPerformancePolicySuccess(
    v10,
    a1 + 616,
    a1 != 0 ? a1 + 616 : 0,
    v8,
    v10,
    (a1 + 616) & -(__int64)(a1 != 0),
    (__int64)a4);
  return 0;
}

// ==================== 0x1400ceda0: VmsCdpSwitchPerformancePropertyValidate ====================
__int64 __fastcall VmsCdpSwitchPerformancePropertyValidate(
        unsigned __int64 a1,
        char a2,
        __int64 a3,
        char a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r14
  unsigned int v7; // ebx
  int v8; // esi
  __int64 v13; // rcx
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rcx
  int v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  unsigned int v20; // [rsp+A8h] [rbp+20h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a5;
  v20 = 0;
  *a6 = 0;
  if ( v8 == 0 )
  {
    if ( a1 != 0 )
      v13 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v13) = VmsIfrLog;
    WPP_RECORDER_SF_d(v13, 2, 20, 12, (__int64)&WPP_2218b9c4d52332e83f492ddfd9bb3b24_Traceguids, 0);
    v20 = 0xC000000D;
    *v6 = 1;
    v19 = (a1 + 72) & ((unsigned __int128)-(__int128)a1 >> 64);
    VmsEtwTraceSwitchPerformancePolicyFailure(
      a1 + 72,
      v19,
      a1 != 0 ? a1 + 616 : 0,
      (unsigned int)&v20,
      1,
      v18,
      v19,
      (a1 + 616) & -(__int64)(a1 != 0),
      0);
    if ( a1 != 0 )
      v16 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v16) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v16,
      v14,
      v15,
      13,
      (__int64)&WPP_2218b9c4d52332e83f492ddfd9bb3b24_Traceguids,
      a1,
      a2,
      a3,
      a4,
      0,
      v20);
    return v20;
  }
  return v7;
}

// ==================== 0x1400cef00: VmsCdpSwitchExtensionPropertyAdd ====================
__int64 __fastcall VmsCdpSwitchExtensionPropertyAdd(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6)
{
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rcx

  VmsOmAssertIoctlMutexIsHeld();
  v10 = VmsCdpSwitchExtensionPropertySet(a1, a2, a3, a4, a5, a6);
  v13 = v10;
  if ( v10 < 0 )
  {
    if ( a1 != 0 )
      v14 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v14) = VmsIfrLog;
    WPP_RECORDER_SF_qH_guid_qDd(
      v14,
      v11,
      v12,
      10,
      (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids,
      a1,
      a2,
      a3,
      a4,
      a5,
      v10);
  }
  return v13;
}

// ==================== 0x1400cefd0: VmsCdpSwitchExtensionPropertyDelete ====================
__int64 __fastcall VmsCdpSwitchExtensionPropertyDelete(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // eax
  int v6; // edx
  int v7; // r8d
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  char v12; // [rsp+48h] [rbp-30h]

  *a3 = 0;
  v11 = 0;
  v12 = 0;
  v5 = VmsCdpSwitchExtensionPropertySet(a1, 256, a2, (unsigned int)&v11, 12, (__int64)a3);
  v8 = v5;
  if ( v5 < 0 )
  {
    if ( a1 != 0 )
      v9 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v9) = VmsIfrLog;
    WPP_RECORDER_SF_q_guid_d(v9, v6, v7, 12, (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids, a1, a2, v5);
  }
  return v8;
}

// ==================== 0x1400cf080: VmsCdpSwitchExtensionPropertyGet ====================
__int64 __fastcall VmsCdpSwitchExtensionPropertyGet(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  unsigned int v4; // eax

  *a3 = 256;
  *(_BYTE *)a4 = *(_BYTE *)(a1 + 9216);
  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 9220);
  *(_DWORD *)(a4 + 8) = 12;
  v4 = *(_DWORD *)(a1 + 9220);
  if ( v4 != 0 )
    memmove((void *)(a4 + 12), *(const void **)(a1 + 9224), 16LL * v4);
  return 0;
}

// ==================== 0x1400cf0e0: VmsCdpSwitchExtensionPropertySet ====================
__int64 __fastcall VmsCdpSwitchExtensionPropertySet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  void *v8; // rsi
  _DWORD *v9; // r12
  int v10; // r14d
  void *Pool2; // rax
  int v12; // edx
  int v13; // r9d
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v18; // [rsp+28h] [rbp-50h]
  unsigned int v19; // [rsp+80h] [rbp+8h] BYREF

  v19 = 0;
  v8 = nullptr;
  VmsOmAssertIoctlMutexIsHeld();
  v9 = a6;
  *a6 = 0;
  *(_BYTE *)(a1 + 9216) = *(_BYTE *)a4;
  v10 = *(_DWORD *)(a4 + 4);
  if ( v10 != 0 )
  {
    Pool2 = (void *)ExAllocatePool2(64, (unsigned int)(16 * v10), 1666216790);
    v8 = Pool2;
    if ( Pool2 == nullptr )
    {
      v19 = 0xC000009A;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_ld(
        *(_QWORD *)(a1 + 9096),
        v12,
        20,
        11,
        (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids,
        16 * v10,
        154);
      goto LABEL_8;
    }
    memmove(Pool2, (const void *)(a4 + *(unsigned int *)(a4 + 8)), (unsigned int)(16 * v10));
  }
  v14 = *(void **)(a1 + 9224);
  if ( v14 != nullptr )
    ExFreePoolWithTag(v14, 0);
  *(_QWORD *)(a1 + 9224) = v8;
  *(_DWORD *)(a1 + 9220) = v10;
  *(_BYTE *)(a1 + 5195) = VmsOmIsRequiredExtensionPresent(a1);
LABEL_8:
  v15 = a1 + 616;
  v16 = a1 + 72;
  if ( v19 != 0 )
    VmsEtwTraceSwitchExtensionPolicyFailure(
      a1 != 0 ? v15 : 0,
      v15,
      v16,
      (unsigned int)&v19,
      *v9,
      v18,
      v16 & -(__int64)(a1 != 0),
      v15 & -(__int64)(a1 != 0),
      0);
  else
    VmsEtwTraceSwitchExtensionPolicySuccess(
      a1 != 0 ? v15 : 0,
      v15,
      v16,
      v13,
      v16 & -(__int64)(a1 != 0),
      v15 & -(__int64)(a1 != 0),
      a4);
  return v19;
}

// ==================== 0x1400cf270: VmsCdpSwitchExtensionPropertyValidate ====================
__int64 __fastcall VmsCdpSwitchExtensionPropertyValidate(
        unsigned __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int *a6)
{
  int *v6; // r15
  unsigned int v7; // edi
  unsigned __int64 v8; // rsi
  char v9; // r14
  char v11; // r12
  __int64 v13; // rcx
  int v14; // r10d
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rcx
  int v18; // edx
  int v19; // r8d
  __int64 v20; // rcx
  char v22; // [rsp+28h] [rbp-60h]
  int v23; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  unsigned int v25; // [rsp+98h] [rbp+10h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a5;
  v9 = a4;
  v25 = 0;
  v11 = a2;
  *a6 = 0;
  if ( a2 >= 0x100u )
  {
    if ( (unsigned int)v8 >= 0xC )
    {
      v16 = *(_DWORD *)(a4 + 4);
      if ( v16 == 0 || v8 >= 16 * (unsigned __int64)v16 + 12 )
        return v7;
      if ( a1 != 0 )
        v17 = *(_QWORD *)(a1 + 9096);
      else
        LODWORD(v17) = VmsIfrLog;
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_ld(
        v17,
        (_WORD)v16,
        20,
        15,
        (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids,
        v8,
        *(_DWORD *)(a4 + 4));
      v25 = 0xC0000023;
    }
    else
    {
      if ( a1 != 0 )
        v15 = *(_QWORD *)(a1 + 9096);
      else
        LODWORD(v15) = VmsIfrLog;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(v15, a2, 20, 14, (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids, v8, 12);
      v25 = 0xC000000D;
    }
    v14 = 1;
  }
  else
  {
    if ( a1 != 0 )
      v13 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v13) = VmsIfrLog;
    v22 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(v13, a2, 20, 13, (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids, v22);
    v14 = 97;
    v25 = 0xC000000D;
  }
  *v6 = v14;
  v24 = (a1 + 72) & ((unsigned __int128)-(__int128)a1 >> 64);
  VmsEtwTraceSwitchExtensionPolicyFailure(
    a1 + 72,
    v24,
    a1 != 0 ? a1 + 616 : 0,
    (unsigned int)&v25,
    v14,
    v23,
    v24,
    (a1 + 616) & -(__int64)(a1 != 0),
    0);
  if ( a1 != 0 )
    v20 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v20) = VmsIfrLog;
  WPP_RECORDER_SF_qH_guid_qDd(
    v20,
    v18,
    v19,
    16,
    (__int64)&WPP_b17046d4fc1833e49e53b25db832a12f_Traceguids,
    a1,
    v11,
    a3,
    v9,
    v8,
    v25);
  return v25;
}

// ==================== 0x1400d38b0: VmsExtMpNdisSwitchAllocateNblForwardingContext ====================
__int64 __fastcall VmsExtMpNdisSwitchAllocateNblForwardingContext(__int64 a1, const char *a2)
{
  unsigned int v2; // r14d
  char v3; // bp
  __int64 v4; // rdi
  const char *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // edx
  int v9; // r9d
  int v10; // edx
  int v11; // edx
  __int64 v12; // rsi
  PVOID v13; // rcx
  __int64 NicHeaderAtIndex; // rbx
  int v15; // edx
  __int64 v16; // rcx
  int v17; // r8d
  __int64 v18; // rbp
  char v20; // [rsp+28h] [rbp-30h]
  char v21; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF

  v23 = a1;
  v2 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v3 = 0;
  LockState.Flags = 0;
  v4 = a1;
  v5 = a2;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v6 = *((_QWORD *)a2 + 36);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( v7 != 0 )
      {
        a2 = "VmsExtMpNdisSwitchAllocateNblForwardingContext";
        *(_DWORD *)(v7 + 184) = 6320;
        *(_QWORD *)(v7 + 176) = "VmsExtMpNdisSwitchAllocateNblForwardingContext";
        *(_QWORD *)(v7 + 168) = retaddr;
        v4 = v23;
      }
    }
  }
  if ( *((_QWORD *)v5 + 15) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      128,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40961, v5, v4, 0);
    v2 = 0xC001000F;
    v9 = 129;
LABEL_10:
    v21 = 15;
    v20 = (char)v5;
LABEL_21:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_id(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      12,
      v9,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      v20,
      v21);
    goto LABEL_22;
  }
  if ( *((_QWORD *)v5 + 37) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      130,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40962, v5, v4, 0);
    v2 = 0xC001000F;
    v9 = 131;
    goto LABEL_10;
  }
  VmsOmObjectLockShared(v4, &LockState, 0);
  if ( (*(_BYTE *)(v4 + 1232) & 1) != 0 )
  {
    v2 = 0xC0010011;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_id(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      12,
      132,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      v4,
      17);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState);
LABEL_22:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      12,
      135,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v23,
      (char)v5,
      v2);
    if ( v3 != 0 )
    {
      NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v4 + 6480), 0);
      if ( NicHeaderAtIndex != 0 )
        _InterlockedDecrement64((volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                          + *(_QWORD *)(NicHeaderAtIndex + 24)
                                                          + 8));
    }
    return v2;
  }
  v12 = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v4 + 6480), 0);
  if ( v12 != 0 )
    _InterlockedIncrement64((volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                      + *(_QWORD *)(v12 + 24)
                                                      + 8));
  v3 = 1;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState);
  v13 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v4 + 1280));
  if ( v13 == nullptr )
  {
    v2 = 0xC000009A;
    v21 = -102;
    v9 = 133;
    v20 = v4;
    goto LABEL_21;
  }
  VmsNblHelperInitializeContext(v13, 32, 1);
  *(_DWORD *)v16 = 0;
  *(_DWORD *)(v16 + 4) = 6;
  *(_DWORD *)(v16 + 24) = v17;
  *((_QWORD *)v5 + 36) = v16;
  v18 = *(_QWORD *)(v16 + 16);
  if ( v18 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v15,
      19,
      134,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_DWORD *)v18 |= 1u;
  *(_QWORD *)(v18 + 8) = *((_QWORD *)v5 + 15);
  *(_QWORD *)(v18 + 24) = *(_QWORD *)(v4 + 6480);
  VmsNblHelperUpdateDestinationForwardingDetail((__int64)v5);
  return v2;
}

// ==================== 0x1400d3c30: VmsExtMpNdisSwitchCopyNblInfo ====================
__int64 __fastcall VmsExtMpNdisSwitchCopyNblInfo(__int64 a1, const char *a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r15
  char v10; // r12
  __int64 v11; // r13
  __int64 v12; // rsi
  __int64 v13; // r14
  int v14; // edx
  unsigned int v15; // esi
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // edx
  int v22; // [rsp+20h] [rbp-78h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v24; // [rsp+A0h] [rbp+8h] BYREF
  char v25; // [rsp+A8h] [rbp+10h]
  int v26; // [rsp+B0h] [rbp+18h]
  int v27; // [rsp+B8h] [rbp+20h]

  v27 = a4;
  v24 = a1;
  v4 = a1;
  v6 = (__int64)a2;
  if ( (VmsDiagnosticFlags & 1) != 0 && a3 != 0 )
  {
    v7 = *(_QWORD *)(a3 + 288);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( v8 != 0 )
      {
        a2 = "VmsExtMpNdisSwitchCopyNblInfo";
        *(_DWORD *)(v8 + 184) = 7201;
        *(_QWORD *)(v8 + 176) = "VmsExtMpNdisSwitchCopyNblInfo";
        *(_QWORD *)(v8 + 168) = retaddr;
        v4 = v24;
      }
    }
  }
  v9 = *(_QWORD *)(a3 + 288);
  v25 = 0;
  v10 = a4 & 1;
  v26 = a4 & 2;
  if ( v9 != 0 )
    v9 = *(_QWORD *)(v9 + 16);
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v9 != 0 )
      goto LABEL_13;
    VmsTrcVerifierFailure(40963, a3, v4, 0);
  }
  else if ( v9 != 0 )
  {
    goto LABEL_13;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (_DWORD)a2,
    19,
    154,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_13:
  v11 = *(_QWORD *)(v9 + 24);
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v11 != 0 )
      goto LABEL_18;
    VmsTrcVerifierFailure(40966, a3, v4, 0);
  }
  else if ( v11 != 0 )
  {
    goto LABEL_18;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (_DWORD)a2,
    19,
    155,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_18:
  v12 = *(_QWORD *)(v11 + 1984);
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v12 != 0 )
      goto LABEL_23;
    VmsTrcVerifierFailure(40966, a3, v4, 0);
  }
  else if ( v12 != 0 )
  {
    goto LABEL_23;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (_DWORD)a2,
    19,
    156,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_23:
  v13 = *(_QWORD *)(v6 + 288);
  if ( v13 != 0 )
    v13 = *(_QWORD *)(v13 + 16);
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v13 != 0 )
      goto LABEL_30;
    VmsTrcVerifierFailure(40963, v6, v4, 0);
  }
  else if ( v13 != 0 )
  {
    goto LABEL_30;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (_DWORD)a2,
    19,
    157,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_30:
  if ( *(_DWORD *)(v13 + 68) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      158,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40967, v6, v4, 0);
    v15 = 0xC000000D;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_id(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      12,
      159,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      v13 + 40,
      13);
    goto LABEL_42;
  }
  v15 = VmsExtMpPvtSetNblSource(v6, v12, (unsigned __int8)*(_WORD *)(a3 + 300));
  if ( v15 != 0 || (v25 = 1, v10 != 0) && (v15 = VmsNblHelperCopyNblDestinations(v4, v6, v9 + 40)) != 0 )
  {
LABEL_42:
    WPP_RECORDER_SF_qqqDd(WPP_GLOBAL_Control->DeviceExtension, v16, 12, 160, v22, (char)&v24, v6, a3, v27, v15);
    if ( v25 != 0 )
      VmsExtMpPvtSetNblSource(v6, *(_QWORD *)(v4 + 6488), 0);
    return v15;
  }
  if ( v26 == 0 )
  {
    if ( *(_DWORD *)(v11 + 1872) == 2 )
      NdisCopyReceiveNetBufferListInfo((PNET_BUFFER_LIST)v6, (PNET_BUFFER_LIST)a3);
    else
      NdisCopySendNetBufferListInfo((PNET_BUFFER_LIST)v6, (PNET_BUFFER_LIST)a3);
  }
  v17 = *(_DWORD *)(v6 + 300) ^ (*(_DWORD *)(a3 + 300) ^ *(_DWORD *)(v6 + 300)) & 0x400;
  *(_DWORD *)(v6 + 300) = v17;
  v18 = v17 ^ (*(_DWORD *)(a3 + 300) ^ v17) & 0x7FF800;
  *(_DWORD *)(v6 + 300) = v18;
  v19 = v18 ^ (*(_DWORD *)(a3 + 300) ^ v18) & 0x800000;
  *(_DWORD *)(v6 + 300) = v19;
  v20 = v19 ^ (*(_DWORD *)(a3 + 300) ^ v19) & 0x1000000;
  *(_DWORD *)(v6 + 300) = v20;
  *(_DWORD *)(v6 + 300) = v20 ^ (*(_DWORD *)(a3 + 300) ^ v20) & 0x100;
  return v15;
}

// ==================== 0x1400d4060: VmsExtMpNdisSwitchDereferenceSwitchNic ====================
__int64 __fastcall VmsExtMpNdisSwitchDereferenceSwitchNic(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 ValidNicHeader; // rax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v3 = a3;
  v4 = 0;
  v5 = a2;
  ValidNicHeader = VmsExtMpPvtGetValidNicHeader(a1, a2, a3);
  if ( ValidNicHeader != 0 )
  {
    VmsOmNicDecrementControlCount(*(_QWORD *)ValidNicHeader, *(unsigned __int16 *)(ValidNicHeader + 8), 3);
  }
  else
  {
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40964, v5, v3, v13);
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      201,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = 0xC000000D;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 202, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
    WPP_RECORDER_SF_qDdd(
      v10,
      v9,
      v11,
      203,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v13,
      v5,
      v3,
      13);
  }
  return v4;
}

// ==================== 0x1400d4170: VmsExtMpNdisSwitchFreeNblForwardingContext ====================
void __fastcall VmsExtMpNdisSwitchFreeNblForwardingContext(struct _NPAGED_LOOKASIDE_LIST *a1, const char *a2)
{
  const char *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  __int64 NicHeaderAtIndex; // r14
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v4 = *((_QWORD *)a2 + 36);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        a2 = "VmsExtMpNdisSwitchFreeNblForwardingContext";
        *(_DWORD *)(v5 + 184) = 6506;
        *(_QWORD *)(v5 + 176) = "VmsExtMpNdisSwitchFreeNblForwardingContext";
        *(_QWORD *)(v5 + 168) = retaddr;
      }
    }
  }
  v6 = *((_QWORD **)v3 + 36);
  if ( VmsVerifierEnabled != 0 && v6 == nullptr )
    VmsTrcVerifierFailure(40963, v3, a1, 0);
  v7 = v6[2];
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v7 != 0 )
      goto LABEL_14;
    VmsTrcVerifierFailure(40963, v3, a1, 0);
  }
  else if ( v7 != 0 )
  {
    goto LABEL_14;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    (_DWORD)a2,
    19,
    136,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_14:
  NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v7 + 24), (unsigned __int8)*((_WORD *)v3 + 150));
  if ( NicHeaderAtIndex != 0 )
    _InterlockedDecrement64((volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                      + *(_QWORD *)(NicHeaderAtIndex + 24)
                                                      + 8));
  VmsNblHelperCleanupRoutingContext(v7);
  *((_QWORD *)v3 + 37) = 0;
  *((_QWORD *)v3 + 36) = 0;
  *((_QWORD *)v3 + 27) = 0;
  ExFreeToNPagedLookasideList(a1 + 10, v6);
}

// ==================== 0x1400d4300: VmsExtMpNdisSwitchGetNetBufferListSwitchContext ====================
__int64 __fastcall VmsExtMpNdisSwitchGetNetBufferListSwitchContext(__int64 a1, __int64 a2, __int64 a3)
{
  return VmsNblHelperGetSwitchNblContext(a2, a3);
}

// ==================== 0x1400d4480: VmsExtMpNdisSwitchReferenceSwitchNic ====================
__int64 __fastcall VmsExtMpNdisSwitchReferenceSwitchNic(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rbp
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  _BYTE *ValidNicHeader; // rax
  int v7; // edx
  _BYTE *v8; // rdi
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // edx
  __int64 v14; // rcx
  unsigned __int8 (__fastcall *v15)(__int64, _QWORD); // rax
  int v16; // edx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = a1;
  v3 = a3;
  v4 = 0;
  v5 = a2;
  ValidNicHeader = (_BYTE *)VmsExtMpPvtGetValidNicHeader(a1, a2, a3);
  v8 = ValidNicHeader;
  if ( ValidNicHeader != nullptr )
  {
    if ( ValidNicHeader[20] != 0 )
    {
      v14 = *(_QWORD *)ValidNicHeader;
      v15 = *(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)ValidNicHeader + 3240LL);
      if ( v15 == nullptr || v15(v14, 0) != 0 )
      {
        VmsOmNicIncrementControlCount(*(_QWORD *)v8, *((unsigned __int16 *)v8 + 4), 3);
        return v4;
      }
      v4 = 0xC0010011;
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_qqd(
        VmsIfrLog,
        v16,
        20,
        199,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (char)v8,
        *(_QWORD *)v8,
        17);
    }
    else
    {
      if ( VmsVerifierEnabled != 0 )
        VmsTrcVerifierFailure(40968, *(_QWORD *)ValidNicHeader, v3, v18);
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v7,
        19,
        197,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v4 = 0xC000000D;
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_id(
        VmsIfrLog,
        v13,
        20,
        198,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (char)v8,
        13);
    }
  }
  else
  {
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40964, v5, (unsigned int)v3, v18);
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      195,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = 0xC000000D;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 196, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
  }
  WPP_RECORDER_SF_qDdd(
    v11,
    v10,
    v12,
    200,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (char)&v18,
    v5,
    v3,
    v4);
  return v4;
}

// ==================== 0x1400d4970: VmsExtMpNdisSwitchSetNblSource ====================
__int64 __fastcall VmsExtMpNdisSwitchSetNblSource(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 a4)
{
  __int64 v4; // rsi
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 PortById; // rax
  int v12; // edx
  int v13; // edx
  char v14; // si
  int v15; // edx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = a1;
  v4 = a1;
  v6 = a4;
  v7 = 0xC000000D;
  v8 = a3;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v9 = *(_QWORD *)(a2 + 288);
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 16);
      if ( v10 != 0 )
      {
        *(_DWORD *)(v10 + 184) = 6754;
        *(_QWORD *)(v10 + 176) = "VmsExtMpNdisSwitchSetNblSource";
        *(_QWORD *)(v10 + 168) = retaddr;
        v4 = v18;
      }
    }
  }
  PortById = VmsPortMapGetPortById(v4 + 6496, a3);
  if ( PortById == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v12,
      19,
      144,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40964, v8, v6, v4);
    v14 = v6;
    WPP_RECORDER_SF_DDd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      12,
      145,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      v8,
      v6,
      13);
    goto LABEL_11;
  }
  v7 = VmsExtMpPvtSetNblSource(a2, PortById, (unsigned __int16)v6);
  v14 = v6;
  if ( v7 != 0 )
LABEL_11:
    WPP_RECORDER_SF_qqddd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      12,
      146,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v18,
      a2,
      v8,
      v14,
      v7);
  return v7;
}

// ==================== 0x1400d4b00: VmsExtMpNdisSwitchSetNetBufferListSwitchContext ====================
__int64 __fastcall VmsExtMpNdisSwitchSetNetBufferListSwitchContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  char v5; // bp
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // eax
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // edi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = a1;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v7 = *(_QWORD *)(a2 + 288);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 184) = 9162;
        *(_QWORD *)(v8 + 176) = "VmsExtMpNdisSwitchSetNetBufferListSwitchContext";
        *(_QWORD *)(v8 + 168) = retaddr;
      }
    }
  }
  v9 = VmsNblHelperSetSwitchNblContext(a2, a3, a4);
  v12 = v9;
  if ( v9 != 0 )
    WPP_RECORDER_SF_qqqqd(
      VmsIfrLog,
      v10,
      v11,
      212,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v15,
      v6,
      v5,
      v4,
      v9);
  return v12;
}

// ==================== 0x1400d4e2c: VmsExtMpNotifySwitchActivation ====================
__int64 __fastcall VmsExtMpNotifySwitchActivation(__int64 a1)
{
  void *v2; // rcx
  NDIS_STATUS v3; // eax
  int v4; // edx
  unsigned int v5; // ebx
  _DWORD NetPnPEventNotification[44]; // [rsp+40h] [rbp-C8h] BYREF

  memset(&NetPnPEventNotification[3], 0, 0xA4u);
  v2 = *(void **)(a1 + 4296);
  NetPnPEventNotification[1] = 0;
  NetPnPEventNotification[0] = 10748288;
  NetPnPEventNotification[2] = 17;
  v3 = NdisMNetPnPEvent(v2, (PNET_PNP_EVENT_NOTIFICATION)NetPnPEventNotification);
  v5 = v3;
  if ( v3 != 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v4, 20, 71, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, v3);
  }
  return v5;
}

// ==================== 0x1400d60f0: VmsExtMppOidSwitchNicArrayHandler ====================
__int64 __fastcall VmsExtMppOidSwitchNicArrayHandler(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  char v4; // si
  int v5; // edx
  unsigned int v6; // edi
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a2 + 40);
  v4 = a1;
  v8 = *(_DWORD *)(a2 + 48);
  v6 = VmsOmSwitchCopyNicArrayDataSafe(a1, v3, &v8);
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
  WPP_RECORDER_SF_qqd(VmsIfrLog, v5, 20, 73, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v4, a2, v6);
  return v6;
}

// ==================== 0x1400d6190: VmsExtMppOidSwitchNicOidRequestHandler ====================
__int64 __fastcall VmsExtMppOidSwitchNicOidRequestHandler(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  const union _LARGE_INTEGER *v3; // r8
  __int64 v4; // rbp
  char v7; // al
  int v8; // edx
  __int64 v9; // r15
  _QWORD *Pool2; // r14
  unsigned int v11; // ebx
  __int16 v12; // ax
  __int64 v13; // rdi
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // ecx
  _QWORD *v23; // rdi
  int v24; // eax
  _QWORD *v25; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF
  __int64 v27; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 40);
  v3 = &WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids;
  v4 = *(_QWORD *)(a1 + 9000);
  v27 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v7 = *(_BYTE *)(v2 + 1);
  v8 = 20;
  v9 = 0;
  Pool2 = nullptr;
  if ( v7 != 1 )
  {
    v11 = 0xC00000BB;
    WPP_RECORDER_SF_DDd(VmsIfrLog, 20, 20, 49, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v7, 1, 187);
    goto LABEL_39;
  }
  v12 = *(_WORD *)(v2 + 2);
  if ( v12 != 32 )
  {
    v11 = 0xC0010014;
    WPP_RECORDER_SF_DDd(VmsIfrLog, 20, 20, 50, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v12, 32, 20);
LABEL_39:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v8, 20, 52, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, a2, v11);
    return v11;
  }
  if ( v4 != 0 && (*(_BYTE *)(v4 + 204) & 2) != 0 )
  {
    VmsGetPtNicFromParentSwitch(a1, &v27, &WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids);
    if ( v27 != 0 )
      v9 = *(_QWORD *)(v27 + 3312);
  }
  v13 = *(_QWORD *)(v2 + 24);
  v14 = *(_DWORD *)(v13 + 4);
  if ( v14 == 0 && *(_DWORD *)(v13 + 32) == 16843011 )
  {
    v15 = VmsExtMpPvtHandleMulticastListOid(a1, v2, v3);
LABEL_34:
    v11 = v15;
    goto LABEL_35;
  }
  v16 = *(_QWORD *)(a1 + 9000);
  if ( v16 == 0 || (*(_BYTE *)(v16 + 204) & 2) == 0 || *(_WORD *)(v2 + 20) != 0 )
  {
LABEL_33:
    v15 = VmsExtIoForwardNicRequest(a1, v2, v3);
    goto LABEL_34;
  }
  if ( v14 == 12 )
  {
    v17 = *(_DWORD *)(v13 + 32) - 66083;
    if ( v17 <= 8 )
    {
      v8 = 473;
      if ( _bittest(&v8, (unsigned __int8)v17) )
        goto LABEL_22;
    }
  }
  else if ( v14 == 1 )
  {
    v21 = *(_DWORD *)(v13 + 32);
    if ( ((v21 - 66084) & 0xFFFFFFF9) != 0 || v21 == 66090 )
      goto LABEL_33;
    goto LABEL_22;
  }
  if ( v14 != 0 )
    goto LABEL_33;
  v18 = *(_DWORD *)(v13 + 32) - 66081;
  if ( v18 > 0xE )
    goto LABEL_33;
  v19 = 28691;
  if ( !_bittest(&v19, (unsigned __int8)v18) )
    goto LABEL_33;
LABEL_22:
  if ( v9 == 0 || *(_BYTE *)(v9 + 306) != 0 )
    goto LABEL_33;
  v11 = 0xC0000001;
  if ( *(_DWORD *)(v13 + 4) == 12 && *(_DWORD *)(v13 + 32) == 66083 )
    *(_BYTE *)(v4 + 288) = 1;
  if ( *(_BYTE *)(v4 + 288) == 0 )
    goto LABEL_39;
  Pool2 = (_QWORD *)ExAllocatePool2(64, 48, 1950707286);
  if ( Pool2 == nullptr )
  {
    v11 = 0xC000009A;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v20, 20, 51, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 48, 154);
    goto LABEL_39;
  }
  VmsTmIncrementTeamRefCount(*(_QWORD *)(v4 + 16));
  Pool2[2] = v13;
  *Pool2 = v4;
  v23 = Pool2 + 4;
  Pool2[1] = a2;
  Pool2[5] = Pool2 + 4;
  Pool2[4] = Pool2 + 4;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v24 = NvIoQueueWorkItem(a1 + 9480, 0);
  if ( v24 == 0 || v24 == -1073740682 )
  {
    v25 = *(_QWORD **)(a1 + 9472);
    if ( *v25 != a1 + 9464 )
      __fastfail(3u);
    *v23 = a1 + 9464;
    v11 = 259;
    Pool2[5] = v25;
    *v25 = v23;
    *(_QWORD *)(a1 + 9472) = v23;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
LABEL_35:
  if ( v11 != 0 && v11 != 259 )
  {
    if ( Pool2 != nullptr )
      ExFreePoolWithTag(Pool2, 0);
    goto LABEL_39;
  }
  return v11;
}

// ==================== 0x1400d64d0: VmsExtMppOidSwitchNicRestoreHandler ====================
__int64 __fastcall VmsExtMppOidSwitchNicRestoreHandler(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 PortById; // rax
  int v4; // edx
  __int64 v5; // rbx
  _WORD v7[2]; // [rsp+50h] [rbp-18h] BYREF
  int v8; // [rsp+54h] [rbp-14h]

  v2 = *(_QWORD *)(a2 + 40);
  v8 = 0;
  PortById = VmsPortMapGetPortById(a1 + 6496, *(_DWORD *)(v2 + 8));
  if ( PortById != 0 )
  {
    v5 = *(_QWORD *)(PortById + 1256);
    if ( v5 != 0 && *(_DWORD *)(v5 + 1880) == 1 )
    {
      if ( (unsigned int)(*(_DWORD *)(v5 + 1872) - 3) > 1 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v4,
          19,
          97,
          (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
          (__int64)&NewIrql);
        if ( (unsigned int)(*(_DWORD *)(v5 + 1872) - 3) > 1 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *(_DWORD *)(v5 + 1880) != 1 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v4,
          19,
          98,
          (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)(v5 + 1880) != 1 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v7[1] = 256;
      v7[0] = *(_WORD *)(v2 + 32);
      VmsEtwTraceRestoreWarning(
        v5 + 2112,
        v5 + 616,
        v5 + 72,
        (unsigned int)v7,
        v2 + 16,
        v2 + 548,
        v5 + 72,
        v5 + 616,
        v5 + 2112,
        v5 + 2640);
    }
    else
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v4,
        19,
        96,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      95,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return 0;
}

// ==================== 0x1400d66a0: VmsExtMppOidSwitchNicSaveHandler ====================
__int64 __fastcall VmsExtMppOidSwitchNicSaveHandler(char a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // edx
  int v6; // edx

  if ( *(_DWORD *)(a2 + 48) >= 0x238u )
  {
    v4 = 0;
    *(_OWORD *)(*(_QWORD *)(a2 + 40) + 16LL) = VmsBuiltinGuid;
    *(_DWORD *)(a2 + 60) = 572;
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      92,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = 0xC0010014;
    WPP_RECORDER_SF_DDd(
      VmsIfrLog,
      v5,
      20,
      93,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      *(_DWORD *)(a2 + 48),
      56,
      20);
    *(_DWORD *)(a2 + 68) = 568;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v6, 20, 94, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, a2, 20);
  }
  return v4;
}

// ==================== 0x1400d67a0: VmsExtMppOidSwitchNicStateChange ====================
__int64 __fastcall VmsExtMppOidSwitchNicStateChange(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // edx
  int v9; // ebp
  __int64 PortById; // rax
  unsigned int v11; // ecx
  __int64 v12; // r14
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 4288);
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  if ( v4 == v6 )
  {
    v7 = *(_QWORD *)(a2 + 40);
    v9 = VmsExtIoSetNicState(a1, *(unsigned int *)(a2 + 32), v7);
    if ( v9 < 0 )
      goto LABEL_39;
    if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
    {
      PortById = VmsPortMapGetPortById(a1 + 6496, *(_DWORD *)(v7 + 1040));
      v11 = *(_DWORD *)(v7 + 2104);
      v12 = *(_QWORD *)(PortById + 1256);
      v13 = *(_DWORD *)(v12 + 3356);
      if ( v11 <= v13 )
      {
        v14 = v13 - v11;
      }
      else
      {
        if ( VmsVerifierEnabled != 0 )
          VmsTrcVerifierFailure(40976, 0, 0, 0);
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v8,
          19,
          86,
          (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v14 = 0;
      }
      *(_DWORD *)(v12 + 3356) -= v14;
      *(_DWORD *)(v12 + 4064) = v14;
    }
    if ( *(_DWORD *)(a1 + 8968) == 0 || (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, a1) == 0 )
    {
LABEL_39:
      if ( v9 == 0 || v9 == 259 )
        return (unsigned int)v9;
      goto LABEL_46;
    }
    v15 = *(_QWORD *)(a1 + 9000);
    if ( v15 != 0 && *(_DWORD *)(v15 + 256) != 5 )
    {
      if ( *(_DWORD *)(v3 + 32) == 66170 )
      {
        VmsTmAddVmsPort(v15, v7, v3);
        goto LABEL_39;
      }
      v8 = *(_DWORD *)(v3 + 32) - 66171;
      if ( *(_DWORD *)(v3 + 32) == 66171 )
      {
        if ( *(_DWORD *)(v7 + 1048) != 0 || *(_WORD *)(v7 + 1044) == 0 )
          goto LABEL_39;
        VmsTmAddNicToTeam(v15, v7);
      }
      else
      {
        v8 = *(_DWORD *)(v3 + 32) - 66172;
        if ( *(_DWORD *)(v3 + 32) != 66172 )
        {
          v8 = *(_DWORD *)(v3 + 32) - 66173;
          if ( *(_DWORD *)(v3 + 32) == 66173 )
          {
            VmsTmRemoveVmsPort(v15, v7, v3);
          }
          else if ( *(_DWORD *)(v3 + 32) == 66196 )
          {
            VmsTmUpdateVmsPort(v15, v7, v3);
          }
          goto LABEL_39;
        }
        if ( *(_DWORD *)(v7 + 1048) != 0 || *(_WORD *)(v7 + 1044) == 0 )
          goto LABEL_39;
        VmsTmRemoveNicFromTeam(v15, v7);
      }
      VmsTraceLoggingTeamedNicStateChange(v7, v3);
      goto LABEL_39;
    }
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    v5 = 1;
    if ( *(_QWORD *)(a1 + 9000) != 0
      || *(_DWORD *)(v7 + 1048) != 0
      || *(_DWORD *)(v7 + 1052) != 2
      || *(_WORD *)(v7 + 1044) == 0
      || *(_DWORD *)(a1 + 8968) == 0
      || (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, a1) == 0
      || *(_BYTE *)(a1 + 8992) != 0 )
    {
LABEL_38:
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
      v5 = 0;
      goto LABEL_39;
    }
    *(_BYTE *)(a1 + 8992) = 1;
    memset((void *)(a1 + 9368), 0, 0x40u);
    *(_QWORD *)(a1 + 9368) = a1;
    *(_QWORD *)(a1 + 9416) = v3;
    *(_QWORD *)(a1 + 9424) = v7;
    memmove((void *)(a1 + 9376), (const void *)(v7 + 2174), 6u);
    *(_DWORD *)(a1 + 9384) = *(_DWORD *)(a1 + 8968);
    *(_DWORD *)(a1 + 9388) = *(_DWORD *)(a1 + 8972);
    *(_WORD *)(a1 + 9392) = 1;
    *(_BYTE *)(a1 + 9412) = 1;
    v16 = NvIoQueueWorkItem(a1 + 9360, 0);
    if ( v16 == 0 )
    {
      v9 = 259;
      goto LABEL_38;
    }
    if ( v16 == -1073740682 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v17,
        19,
        87,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v9 = -1073741823;
    memset((void *)(a1 + 9368), 0, 0x40u);
    *(_BYTE *)(a1 + 8992) = 0;
  }
  else
  {
    v9 = -1073741811;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, a2, 20, 88, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v6, v4, 13);
  }
LABEL_46:
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_qqd(VmsIfrLog, v8, 20, 89, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, v3, v9);
  if ( v5 != 0 )
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return (unsigned int)v9;
}

// ==================== 0x1400d6bb0: VmsExtMppOidSwitchParametersHandler ====================
__int64 __fastcall VmsExtMppOidSwitchParametersHandler(__int64 a1, __int64 a2, int a3)
{
  char *v3; // rsi
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  char v9; // cl
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(char **)(a2 + 40);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v6 = *(_DWORD *)(a2 + 48);
  if ( v6 < 0x415 )
  {
    v7 = 0xC0010014;
    WPP_RECORDER_SF_DDd(VmsIfrLog, a2, 20, 68, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v6, 21, 20);
    *(_DWORD *)(a2 + 56) = 1045;
LABEL_7:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v8, 20, 70, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, a2, v7);
    return v7;
  }
  v9 = v3[1];
  if ( v9 != 1 || *v3 != (char)0x80 )
  {
    v7 = 0xC000000D;
    WPP_RECORDER_SF_DDDDd(
      VmsIfrLog,
      a2,
      a3,
      69,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      v9,
      1,
      *v3,
      128,
      13);
    goto LABEL_7;
  }
  VmsOmObjectLockShared(a1, &LockState, 0);
  VmsOmSwitchCopyDataUnsafe(a1, v3);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  v7 = 0;
  *(_DWORD *)(a2 + 52) = 1045;
  return v7;
}

// ==================== 0x1400d7070: VmsExtMppOidSwitchPropertiesEnumHandler ====================
__int64 __fastcall VmsExtMppOidSwitchPropertiesEnumHandler(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int *v4; // rbx
  unsigned __int8 *v5; // rdi
  char v6; // r15
  unsigned int v7; // eax
  unsigned int v9; // esi
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r14d
  unsigned int v14; // eax
  unsigned int v16; // [rsp+A0h] [rbp+8h] BYREF
  PVOID P; // [rsp+A8h] [rbp+10h] BYREF

  v16 = 0;
  v4 = nullptr;
  v5 = *(unsigned __int8 **)(a2 + 40);
  v6 = a1;
  P = nullptr;
  v7 = *(_DWORD *)(a2 + 48);
  if ( v7 < 0x28 )
  {
    v9 = 0xC000000D;
    WPP_RECORDER_SF_DDd(VmsIfrLog, a2, 20, 25, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v7, 40, 13);
    *(_DWORD *)(a2 + 64) = 0;
LABEL_14:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v10, 20, 28, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v6, a2, v9);
    goto LABEL_15;
  }
  *(_DWORD *)(a2 + 64) = 40;
  v11 = v5[1];
  if ( (_BYTE)v11 != 1 || *v5 != 0x80 || *((_DWORD *)v5 + 2) != 1 || *((_WORD *)v5 + 14) != 1 )
  {
    v9 = 0xC000000D;
    WPP_RECORDER_SF_DDDDLDDd(*v5, v11, a3, a4);
    goto LABEL_14;
  }
  v9 = VmsOmSwitchEnumerateCustomProperties(a1, v5 + 12, &P, &v16);
  if ( v9 != 0 )
  {
    v4 = (unsigned int *)P;
    goto LABEL_14;
  }
  v12 = *(_DWORD *)(a2 + 52);
  v13 = v16;
  if ( v12 < v16 )
  {
    v9 = 0xC0010014;
    WPP_RECORDER_SF_DDd(VmsIfrLog, v10, 20, 27, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, v12, v16, 20);
    v4 = (unsigned int *)P;
    *(_DWORD *)(a2 + 68) = v13;
    goto LABEL_14;
  }
  v4 = (unsigned int *)P;
  *(_DWORD *)(a2 + 60) = v16;
  v14 = v4[9];
  *((_DWORD *)v5 + 9) = v14;
  if ( v14 != 0 )
  {
    *((_DWORD *)v5 + 8) = 40;
    memmove(v5 + 40, (char *)v4 + v4[8], v13 - 40);
  }
LABEL_15:
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  return v9;
}

// ==================== 0x1400d7250: VmsExtMppOidSwitchPropertyUpdateHandler ====================
__int64 __fastcall VmsExtMppOidSwitchPropertyUpdateHandler(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  int v8; // edx
  int v9; // edx
  int v10; // eax
  int v11; // edx
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 LockState; // [rsp+40h] [rbp-38h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h]

  LOWORD(LockState) = 0;
  v4 = *(_QWORD *)(a2 + 40);
  v5 = 0;
  BYTE2(LockState) = 0;
  v15 = VMS_SWITCH_POLICY_NIC_TEAMING_SETTINGS_GUID;
  v6 = *(_QWORD *)(v4 + 12) - VMS_SWITCH_POLICY_NIC_TEAMING_SETTINGS_GUID;
  if ( v6 == 0 )
    v6 = *(_QWORD *)(v4 + 20) - *((_QWORD *)&v15 + 1);
  if ( v6 == 0 )
  {
    v7 = (_DWORD *)(v4 + *(unsigned int *)(v4 + 52) + *(unsigned int *)(v4 + *(unsigned int *)(v4 + 52) + 12));
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    if ( *(_BYTE *)(a1 + 8992) != 0 )
    {
      v5 = 0xC001000C;
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qqd(
        VmsIfrLog,
        v8,
        20,
        22,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        a1,
        a2,
        -1073676276,
        LockState,
        (_QWORD)v15);
    }
    else
    {
      *(_BYTE *)(a1 + 8992) = 1;
      *(_DWORD *)(a1 + 8972) = v7[1];
      *(_DWORD *)(a1 + 8968) = *v7;
      memset((void *)(a1 + 9368), 0, 0x40u);
      *(_QWORD *)(a1 + 9368) = a1;
      *(_QWORD *)(a1 + 9416) = a2;
      *(_DWORD *)(a1 + 9384) = *v7;
      *(_DWORD *)(a1 + 9388) = v7[1];
      *(_BYTE *)(a1 + 9412) = 1;
      v10 = NvIoQueueWorkItem(a1 + 9360, 0);
      if ( v10 == 0 )
      {
        v5 = 259;
LABEL_12:
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), (PLOCK_STATE_EX)&LockState);
        return v5;
      }
      if ( v10 == -1073740682 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v11,
          19,
          23,
          (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v5 = 0xC0000001;
      memset((void *)(a1 + 9368), 0, 0x40u);
      *(_BYTE *)(a1 + 8992) = 0;
    }
    LODWORD(v13) = v5;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v9, 20, 24, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, a1, a2, v13);
    goto LABEL_12;
  }
  return v5;
}

// ==================== 0x1400d75b0: VmsIoExtMpNdisPDExtProviderCopyPDBufferInfo ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderCopyPDBufferInfo(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // r15d
  int v5; // esi
  char v9; // r12
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rbp
  int v13; // edx
  int v14; // edx
  int v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h]

  v17 = a1;
  v18 = a1;
  v4 = a4 & 2;
  v5 = 0;
  v9 = a4 & 1;
  if ( (a4 & 1) == 0 && (a4 & 2) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      176,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v10 = *(_QWORD *)(a3 + 24);
  if ( v10 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      177,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v11 = *(_QWORD *)(v10 + 8);
  if ( v11 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      178,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(v11 + 1984) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      179,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      180,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(v12 + 44) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      181,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = -1073741811;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v13, 20, 182, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
LABEL_16:
    WPP_RECORDER_SF_qqqDd(VmsIfrLog, v14, 20, 183, v16, (char)&v17, a2, a3, a4, v5);
    return (unsigned int)v5;
  }
  if ( v9 != 0 )
  {
    v5 = VmsPDCopyDestinations(v18, a2, v10 + 16);
    if ( v5 < 0 )
      goto LABEL_16;
  }
  if ( v4 == 0 )
  {
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a3 + 64);
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a3 + 80);
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a3 + 96);
  }
  return (unsigned int)v5;
}

// ==================== 0x1400d7810: VmsIoExtMpNdisPDExtProviderDeregisterClient ====================
LONG __fastcall VmsIoExtMpNdisPDExtProviderDeregisterClient(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      170,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v4 = (void *)(a1 + 5224);
  if ( a2 == *(_QWORD *)(a1 + 5224) )
  {
    *(_BYTE *)(a1 + 5216) = 0;
LABEL_7:
    memset(v4, 0, 0x250u);
    goto LABEL_8;
  }
  v4 = (void *)(a1 + 5816);
  if ( a2 == *(_QWORD *)(a1 + 5816) )
  {
    *(_BYTE *)(a1 + 5217) = 0;
    goto LABEL_7;
  }
LABEL_8:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return KeReleaseMutex(&VmsOmIoctlMutex, 0);
}

// ==================== 0x1400d7910: VmsIoExtMpNdisPDExtProviderGetFreePDBuffer ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderGetFreePDBuffer(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int16 v6; // r15
  __int64 PortById; // rax
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rbx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  unsigned __int8 (__fastcall *v16)(__int64, __int64); // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // edx
  __int64 NicHeaderAtIndex; // rbx
  int v22; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  v6 = a2;
  PortById = VmsPortMapGetPortById(a1 + 6496, a2);
  v9 = PortById;
  if ( PortById != 0 )
  {
    v10 = *(_QWORD *)(PortById + 1256);
    if ( v10 != 0 )
    {
      v11 = *(_DWORD *)(v10 + 1872) == 5;
      v22 = 1;
      if ( v11 )
      {
        v12 = *(_QWORD *)(a1 + 4264);
        if ( v12 == 0 )
          return v4;
        v13 = *(_QWORD *)(v12 + 4112);
      }
      else
      {
        v13 = *(_QWORD *)(v10 + 4112);
      }
      if ( v13 != 0 )
      {
        if ( a3 != 0 )
        {
          v14 = 800;
          v8 = 744;
          if ( a3 <= 0x5EA )
            v14 = 744;
        }
        else
        {
          v14 = 688;
        }
        v15 = v14 + v13;
        if ( *(_BYTE *)(v10 + 1252) != 0 )
        {
          v16 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(v10 + 3240);
          if ( v16 == nullptr || (LOBYTE(v8) = 1, v16(v10, v8) != 0) )
          {
            v17 = VmsPDPopPDBuffers(v15, &v22);
            v4 = v17;
            if ( v17 != 0 )
            {
              v18 = *(_QWORD *)(v17 + 24);
              *(_DWORD *)v18 |= 0x40u;
              *(_QWORD *)(v18 + 8) = v10;
              *(_WORD *)(*(_QWORD *)(v17 + 24) + 58LL) = v6;
              NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v18 + 8), 0);
              if ( NicHeaderAtIndex != 0 )
                _InterlockedIncrement64((volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                                  + *(_QWORD *)(NicHeaderAtIndex + 24)
                                                                  + 8));
              if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
                WPP_RECORDER_SF_qq(
                  WPP_GLOBAL_Control->DeviceExtension,
                  0,
                  22,
                  173,
                  (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
                  v4,
                  *(_QWORD *)(v9 + 1256));
              if ( *(_QWORD *)(v18 + 8) == 0 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v19,
                  19,
                  174,
                  (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
                  (__int64)&NewIrql);
                if ( *(_QWORD *)(v18 + 8) == 0 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
              }
            }
          }
        }
        else
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v8,
            19,
            172,
            (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
    }
  }
  return v4;
}

// ==================== 0x1400d7b20: VmsIoExtMpNdisPDExtProviderGetPDBufferClientContext ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderGetPDBufferClientContext(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v3; // r9

  v3 = *(_QWORD *)(a2 + 24);
  if ( (a3 & 0x3000) != 0 )
    v3 += *(unsigned int *)(a1 + 5776);
  return v3 + 88;
}

// ==================== 0x1400d7bc0: VmsIoExtMpNdisPDExtProviderGetPDBufferForwardingDetail ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderGetPDBufferForwardingDetail(__int64 a1)
{
  return *(_QWORD *)(a1 + 24) + 56LL;
}

// ==================== 0x1400d7bd0: VmsIoExtMpNdisPDExtProviderGetSwitchInfo ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderGetSwitchInfo(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  _DWORD *v3; // rdi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  v2 = 0;
  v3 = a2;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      191,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *v3 != 0 )
  {
    v2 = -1073741811;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, (_DWORD)a2, 20, 192, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
  }
  if ( *(_DWORD *)(a1 + 8916) == 1 )
    *v3 |= 1u;
  if ( v2 < 0 )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qDd(
      VmsIfrLog,
      (_DWORD)a2,
      20,
      193,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v6,
      *v3,
      v2);
  }
  return (unsigned int)v2;
}

// ==================== 0x1400d7db0: VmsIoExtMpNdisPDExtProviderInjectPDBuffer ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderInjectPDBuffer(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 result; // rax
  unsigned int v5; // esi
  char v6; // bl
  __int64 v7; // rbp
  int v9; // ebx
  unsigned int v10; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = 0;
  v6 = a4;
  v7 = a3;
  if ( (a4 & 0x3000) != 0 )
  {
    if ( (a4 & 0x2000) != 0 )
    {
      v9 = a4 & 1;
      v10 = v9 + 5;
    }
    else
    {
      if ( (a4 & 0x1000) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          175,
          (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v9 = v6 & 1;
      result = (unsigned int)-v9;
      v10 = (v9 != 0) + 3;
    }
  }
  else
  {
    v9 = a4 & 1;
    v10 = v9 + 1;
  }
  if ( a2 != 0 )
  {
    v5 = (v9 + 1) << 7;
    result = VmsPDInjectBuffersFromExtension(a2, v10, 0, v5);
  }
  if ( v7 != 0 )
  {
    LOBYTE(a3) = 1;
    return VmsPDInjectBuffersFromExtension(v7, v10, a3, v5);
  }
  return result;
}

// ==================== 0x1400d7e90: VmsIoExtMpNdisPDExtProviderRegisterClient ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderRegisterClient(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        _OWORD *a6)
{
  const UNICODE_STRING *v6; // r13
  int v9; // edi
  char v10; // r15
  int v11; // edx
  _OWORD *v12; // rbp
  _QWORD *v13; // r12
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  bool v19; // si
  int v20; // edx
  __int64 v21; // rsi
  struct _UNICODE_STRING *v22; // rcx
  __int128 v23; // xmm0
  PNDIS_RW_LOCK_EX *v24; // rsi
  int v25; // r13d
  __int64 v26; // r8
  int Timeout; // [rsp+20h] [rbp-88h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-48h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+10h] BYREF
  const UNICODE_STRING *v32; // [rsp+C8h] [rbp+20h]

  v32 = a4;
  v31 = a2;
  v30 = a1;
  v6 = a4;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v9 = 0;
  v10 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v12 = a6;
  v13 = a5;
  if ( a1 == 0 )
  {
    v9 = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 164, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
LABEL_23:
    WPP_RECORDER_SF_qq_guid_qqqd(
      v15,
      v14,
      v16,
      v17,
      Timeout,
      (char)&v30,
      (char)&v31,
      (__int64)a3,
      (char)v6,
      (char)v13,
      (char)v12,
      v9);
    v24 = (PNDIS_RW_LOCK_EX *)(a1 + 56);
    goto LABEL_24;
  }
  if ( a5 == nullptr )
  {
    v9 = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 165, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
    goto LABEL_23;
  }
  if ( a6 == nullptr )
  {
    v9 = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v11, 20, 166, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 13);
    goto LABEL_23;
  }
  v18 = *a3 - *(_QWORD *)&VmsPDTestExtensionGuid.Data1;
  if ( *a3 == *(_QWORD *)&VmsPDTestExtensionGuid.Data1 )
    v18 = a3[1] - *(_QWORD *)VmsPDTestExtensionGuid.Data4;
  v19 = v18 == 0;
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v20 = 0;
  v10 = 1;
  if ( *(_BYTE *)(a1 + 5216) != 0 && !v19 )
  {
    v9 = -1073740008;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v20, 20, 167, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 24);
    goto LABEL_23;
  }
  if ( *(_BYTE *)(a1 + 5217) != 0 )
  {
    if ( v19 )
    {
      v9 = -1073740008;
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v20, 20, 168, (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids, 24);
      goto LABEL_23;
    }
  }
  else if ( v19 )
  {
    *(_BYTE *)(a1 + 5217) = 1;
    v21 = 5816;
    goto LABEL_18;
  }
  *(_BYTE *)(a1 + 5216) = 1;
  v21 = 5224;
LABEL_18:
  *(_QWORD *)(a1 + v21) = v31;
  v22 = (struct _UNICODE_STRING *)(v21 + a1 + 24);
  v23 = *(_OWORD *)a3;
  *(_WORD *)(a1 + v21 + 26) = 512;
  v22->Length = 0;
  *(__int128 *)(a1 + v21 + 8) = v23;
  *(_QWORD *)(a1 + v21 + 32) = v21 + a1 + 40;
  RtlCopyUnicodeString(v22, v6);
  *(_QWORD *)(a1 + v21 + 552) = *v13;
  *(_OWORD *)(a1 + v21 + 560) = *v12;
  *(_OWORD *)(a1 + v21 + 576) = v12[1];
  v24 = (PNDIS_RW_LOCK_EX *)(a1 + 56);
  v25 = *(_DWORD *)(a1 + 6368) + 88 + *(_DWORD *)(a1 + 5776);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  v10 = 0;
  if ( *(_DWORD *)(a1 + 8916) == 1 )
  {
    v26 = *(unsigned int *)(a1 + 6372);
    if ( (_DWORD)v26 == 0 )
      v26 = 100;
    v9 = VmsPDSetupPDBuffersForAllECs(a1, (unsigned __int16)v25, v26);
    if ( v9 < 0 )
    {
      VmsPDSwitchDataPathMode(a1, *(_QWORD *)(a1 + 4264), 0);
      LOBYTE(v6) = (_BYTE)v32;
      goto LABEL_23;
    }
  }
LABEL_24:
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  if ( v10 != 0 )
    NdisReleaseRWLock(*v24, &LockState);
  return (unsigned int)v9;
}

// ==================== 0x1400d81f0: VmsIoExtMpNdisPDExtProviderReturnPDBuffer ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderReturnPDBuffer(__int64 a1, __int64 a2)
{
  return VmsPDReturnPDBuffers(a1, a2, 11);
}

// ==================== 0x1400d8210: VmsIoExtMpNdisPDExtProviderSetupBufferFromPDBuffer ====================
__int64 VmsIoExtMpNdisPDExtProviderSetupBufferFromPDBuffer()
{
  return (*(__int64 (**)(void))(VmsPDPlatformDispatch + 216))();
}

// ==================== 0x1400def5c: VmsMpCommonPvtSetNetworkAddress(_VMS_OBJ_NIC *,_RNDIS_CONFIG_PARAMETER_INFO *,ushort *) ====================
__int64 __fastcall VmsMpCommonPvtSetNetworkAddress(
        _VMS_OBJ_NIC *a1,
        struct _RNDIS_CONFIG_PARAMETER_INFO *a2,
        unsigned __int16 *a3)
{
  bool v3; // zf
  _UNICODE_STRING *p_FriendlyName; // rbx
  unsigned __int8 *v6; // rdi
  unsigned int v7; // r14d
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // edi
  __int16 v13; // bx
  const EVENT_DESCRIPTOR *v14; // rcx
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h] BYREF
  __int16 v18; // [rsp+64h] [rbp-Ch]

  v3 = *((_DWORD *)a2 + 2) == 2;
  v17 = 0;
  v18 = 0;
  v16 = 0;
  if ( !v3 )
  {
    p_FriendlyName = &a1->ObjectHeader.FriendlyName;
    v6 = &a1->ObjectHeader.Reserved2[16];
    v7 = 0xC000000D;
    VmsEtwTraceMacConfig(
      &VM_MAC_INVALID_CONFIGURED_MAC_ADDRESS,
      (__int64)&a1->ObjectHeader.Reserved2[16],
      (__int64)&a1->ObjectHeader.FriendlyName);
    v10 = 37;
LABEL_13:
    WPP_RECORDER_SF_ZZZd(
      VmsIfrLog,
      v8,
      v9,
      v10,
      (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
      (__int64)&v16,
      (__int64)v6,
      (__int64)p_FriendlyName,
      13);
    goto LABEL_14;
  }
  LOWORD(v16) = *((_WORD *)a2 + 8);
  WORD1(v16) = v16;
  *((_QWORD *)&v16 + 1) = a3;
  v7 = VmsRtlConvertUnicodeStringToMacAddressLoose(&v16, &v17);
  if ( v7 != 0 )
  {
    VmsEtwTraceMacConfig(
      &VM_MAC_INVALID_CONFIGURED_MAC_ADDRESS,
      (__int64)&a1->ObjectHeader.Reserved2[16],
      (__int64)&a1->ObjectHeader.FriendlyName);
LABEL_14:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qZd(
      VmsIfrLog,
      v11,
      20,
      39,
      (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
      (char)a1,
      (__int64)&v16,
      v7);
    return v7;
  }
  if ( (v17 & 1) != 0 || (v12 = v17, v13 = v18, v17 == 0) && v18 == 0 )
  {
    p_FriendlyName = &a1->ObjectHeader.FriendlyName;
    v6 = &a1->ObjectHeader.Reserved2[16];
    v7 = 0xC000000D;
    VmsEtwTraceMacConfig(
      &VM_MAC_INVALID_CONFIGURED_MAC_ADDRESS,
      (__int64)&a1->ObjectHeader.Reserved2[16],
      (__int64)&a1->ObjectHeader.FriendlyName);
    v10 = 38;
    goto LABEL_13;
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  *(_DWORD *)&a1->Reserved4[190] = v12;
  *(_WORD *)&a1->Reserved4[194] = v13;
  if ( a1->Reserved6[88] != 0 )
  {
    *(_DWORD *)&a1->Reserved4[184] = v12;
    v14 = (const EVENT_DESCRIPTOR *)&VM_MAC_ADDRESS_CONFIG_OVERRIDDEN;
    *(_WORD *)&a1->Reserved4[188] = v13;
    *(_DWORD *)a1->NicHeader.CurrentMacAddress = v12;
    *(_WORD *)&a1->NicHeader.CurrentMacAddress[4] = v13;
  }
  else
  {
    v14 = &VM_MAC_ADDRESS_CONFIG_PREVENTED;
  }
  VmsEtwTraceMacConfig(v14, (__int64)&a1->ObjectHeader.Reserved2[16], (__int64)&a1->ObjectHeader.FriendlyName);
  VmsOmNicUpdateExtensions(&a1->NicHeader.NicIndex);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v7;
}

// ==================== 0x1400df618: VmsMpCommonPvtSetRequestNdis5 ====================
__int64 __fastcall VmsMpCommonPvtSetRequestNdis5(__int64 a1, unsigned __int64 a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  char v5; // bl
  unsigned int v6; // edi
  char v7; // bp
  int v10; // r14d
  char v11; // r13
  int v13; // r9d
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  _DWORD *v17; // rcx
  __m128i *v18; // r8
  __int128 v19; // xmm0
  unsigned int v20; // r9d
  int v21; // eax
  _DWORD *v22; // r10
  int v23; // r8d
  int v24; // edx
  unsigned __int64 v25; // r8
  int v26; // r9d
  int v27; // r9d
  int v28; // eax
  int v29; // r9d
  int v30; // r9d
  char v32; // [rsp+28h] [rbp-60h]
  char v33; // [rsp+40h] [rbp-48h]
  __int128 v34; // [rsp+50h] [rbp-38h]
  __int128 v35; // [rsp+50h] [rbp-38h]
  __int128 v36; // [rsp+50h] [rbp-38h]

  v5 = *(_BYTE *)(a1 + 3954);
  v6 = 0;
  v7 = *(_BYTE *)(a1 + 3955);
  v10 = *a3;
  v11 = a2;
  *a4 = 0;
  *a5 = 0;
  if ( (_DWORD)a2 != -67042815 )
  {
    v6 = 0xC00000BB;
    v13 = 55;
    v32 = a2;
LABEL_3:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, v13, (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids, v32, 187);
    goto LABEL_53;
  }
  memset((void *)(a1 + 3460), 0, 0x60u);
  *(_WORD *)(a1 + 3954) = 0;
  if ( (unsigned __int8)VmsLogRateLimit(a1, 1) != 0 && (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
    McTemplateK0zzqqqqq_EtwWriteTransfer(
      *(unsigned __int8 *)(a1 + 3954),
      a2,
      (_DWORD)v18,
      *(_QWORD *)(a1 + 80),
      *(_QWORD *)(a1 + 624),
      v5,
      v7,
      *(_BYTE *)(a1 + 3954),
      *(_BYTE *)(a1 + 3955),
      6);
  v19 = *(_OWORD *)a3;
  v34 = *(_OWORD *)a3;
  if ( *(_QWORD *)a3 < 0x1Cu || (v17 = *((_DWORD **)a3 + 1), *((_QWORD *)&v34 + 1) == 0) )
  {
    v6 = 0xC0010015;
    v30 = 56;
LABEL_52:
    WPP_RECORDER_SF_dDd(
      (_DWORD)v17,
      a2,
      (_DWORD)v18,
      v30,
      (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
      v10,
      1,
      21);
    goto LABEL_53;
  }
  LODWORD(a2) = **((_DWORD **)&v34 + 1);
  if ( **((_QWORD **)&v34 + 1) != 0x1C00000001LL )
  {
    v6 = 0xC0010015;
    v27 = 57;
LABEL_48:
    v33 = 21;
    v28 = v17[1];
LABEL_43:
    WPP_RECORDER_SF_DDDd(
      VmsIfrLog,
      a2,
      (_DWORD)v18,
      v27,
      (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
      a2,
      v28,
      1,
      v33);
LABEL_53:
    WPP_RECORDER_SF_qDdd(v15, v14, v16, 67, (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids, a1, v11, v10, v6);
    return v6;
  }
  v20 = *(_DWORD *)(*((_QWORD *)&v34 + 1) + 12LL);
  if ( v20 != 0
    && *(_DWORD *)(*((_QWORD *)&v34 + 1) + 16LL) == 2
    && *(_DWORD *)(*((_QWORD *)&v34 + 1) + 24LL) == 14
    && (*(_DWORD *)(*((_QWORD *)&v34 + 1) + 20LL) & 1) != 0 )
  {
    while ( 1 )
    {
      LODWORD(v17) = v20;
      if ( (unsigned __int64)v19 < 0x18
        || (__int64)v19 - 24 < (unsigned __int64)v20
        || (v17 = (_DWORD *)(*((_QWORD *)&v19 + 1) + v20)) == nullptr )
      {
        v6 = 0xC0010015;
        v30 = 58;
        goto LABEL_52;
      }
      LODWORD(a2) = *v17;
      if ( *v17 != 1 || v17[1] != 24 )
      {
        v6 = 0xC0010015;
        v27 = 59;
        goto LABEL_48;
      }
      v21 = v17[2];
      if ( v21 != 0 )
      {
        if ( v21 != 2 )
        {
          v6 = 0xC00000BB;
          v13 = 66;
          v32 = 1;
          goto LABEL_3;
        }
        v22 = v17 + 4;
        v23 = v17[4];
        if ( v23 != 16 )
        {
          v6 = 0xC0010015;
          v26 = 63;
          goto LABEL_40;
        }
        a2 = v20 + 20;
        v35 = *(_OWORD *)a3;
        if ( *(_QWORD *)a3 < 0x10u || (__int64)v35 - 16 < a2 || (a2 += *((_QWORD *)&v35 + 1), a2 == 0) )
        {
          v6 = 0xC0010015;
          v26 = 64;
LABEL_40:
          WPP_RECORDER_SF_DDd(
            VmsIfrLog,
            a2,
            20,
            v26,
            (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
            v23,
            1,
            21);
          goto LABEL_53;
        }
        LODWORD(v18) = *(_DWORD *)(a2 + 4);
        if ( (unsigned int)v18 > *(_DWORD *)(a1 + 3448) || *(_DWORD *)(a2 + 8) != *(_DWORD *)(a1 + 3452) )
        {
          v6 = 0xC00000BB;
          WPP_RECORDER_SF_DDDd(
            VmsIfrLog,
            a2,
            (_DWORD)v18,
            65,
            (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
            (char)v18,
            *(_DWORD *)(a2 + 8),
            1,
            187);
          goto LABEL_53;
        }
        *(__m128i *)(a1 + 3540) = *(__m128i *)a2;
      }
      else
      {
        v22 = v17 + 4;
        v24 = v17[4];
        if ( v24 != 16 )
        {
          v6 = 0xC0010015;
          v29 = 60;
LABEL_46:
          WPP_RECORDER_SF_DDd(
            VmsIfrLog,
            v24,
            20,
            v29,
            (__int64)&WPP_4856a0c59d07309ba7212fc6a005ad76_Traceguids,
            v24,
            1,
            21);
          goto LABEL_53;
        }
        v25 = v20 + 20;
        v36 = *(_OWORD *)a3;
        if ( *(_QWORD *)a3 < 0x10u
          || (__int64)v36 - 16 < v25
          || (v18 = (__m128i *)(*((_QWORD *)&v36 + 1) + v25)) == nullptr )
        {
          v6 = 0xC0010015;
          v29 = 61;
          goto LABEL_46;
        }
        LODWORD(a2) = (v18->m128i_i32[0] & 8) != 0;
        if ( (v18->m128i_i32[0] & 8) != 0 || (v18->m128i_i32[2] & 8) != 0 )
        {
          v6 = 0xC00000BB;
          v27 = 62;
          LOBYTE(v28) = (v18->m128i_i32[2] & 8) != 0;
          v33 = -69;
          goto LABEL_43;
        }
        *(__m128i *)(a1 + 3524) = *v18;
      }
      v20 += *v22 + 20;
      if ( v17[3] == 0 )
      {
        *a4 = v10;
        return v6;
      }
    }
  }
  return v6;
}

// ==================== 0x1400e4804: VmsMpNicPauseNdisStack ====================
__int64 __fastcall VmsMpNicPauseNdisStack(__int64 a1, char a2)
{
  int v4; // edx
  __int64 v5; // rcx
  unsigned int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  _DWORD v10[44]; // [rsp+40h] [rbp-C8h] BYREF

  memset(&v10[3], 0, 0xA4u);
  if ( *(_DWORD *)(a1 + 1872) != 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      13,
      (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1872) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v10[1] = 0;
  v5 = *(_QWORD *)(a1 + 3312);
  v10[0] = 11272832;
  v10[2] = (a2 != 0) + 20;
  v6 = VmsMpNicPvtSendNetPnp(*(_QWORD *)(v5 + 24), v10);
  v8 = v6;
  if ( v6 != 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qdd(VmsIfrLog, v7, 20, 14, (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids, a1, a2, v6);
  }
  return v8;
}

// ==================== 0x1400e5f10: VmsMpNicPvtUpdateNdisStack ====================
void __fastcall VmsMpNicPvtUpdateNdisStack(__int64 a1, int a2)
{
  int v4; // edx
  NET_IFINDEX v5; // ecx
  NET_IFINDEX v6; // edx

  VmsOmAssertIoctlMutexIsHeld();
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5136LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      113,
      (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5136LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5140LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      114,
      (__int64)&WPP_18eef281c2423909833cb7666af04b82_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5140LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 3312) + 936LL);
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5136LL);
    if ( a2 != 0 )
      NdisIfDeleteIfStackEntry(v5, v6);
    else
      NdisIfAddIfStackEntry(v5, v6);
  }
}

// ==================== 0x1400e85f0: VmsOmSwitchCleanupDefaultObjects ====================
__int64 __fastcall VmsOmSwitchCleanupDefaultObjects(_QWORD *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  v2 = a1[811];
  v3 = a1[810];
  a1[811] = 0;
  a1[810] = 0;
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(v2 + 68) != 2 )
    {
      WPP_RECORDER_SF_s(
        a1[1137],
        a2,
        19,
        42,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v2 + 68) != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    result = VmsOmpObjectDereference(v2, 0);
  }
  if ( v3 != 0 )
    return VmsOmNicDelete(v3, 0, 0);
  return result;
}

// ==================== 0x1400e868c: VmsOmSwitchCopyDataUnsafe ====================
bool __fastcall VmsOmSwitchCopyDataUnsafe(__int64 a1, __int64 a2)
{
  int v4; // edx
  bool result; // al

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      49,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  memset((void *)(a2 + 4), 0, 0x411u);
  *(_DWORD *)a2 = 68485504;
  memmove((void *)(a2 + 10), *(const void **)(a1 + 352), *(unsigned __int16 *)(a1 + 344));
  *(_WORD *)(a2 + 8) = *(unsigned __int8 *)(a1 + 344);
  memmove((void *)(a2 + 526), *(const void **)(a1 + 624), *(unsigned __int16 *)(a1 + 616));
  *(_WORD *)(a2 + 524) = *(unsigned __int8 *)(a1 + 616);
  *(_DWORD *)(a2 + 1040) = VmsOmSwitchGetPortCountUnsafe(a1, v4);
  result = (unsigned int)(*(_DWORD *)(a1 + 4272) - 2) <= 1;
  *(_BYTE *)(a2 + 1044) = result;
  return result;
}

// ==================== 0x1400e876c: VmsOmSwitchCreate ====================
__int64 __fastcall VmsOmSwitchCreate(
        UNICODE_STRING *SourceString,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int16 a9,
        int a10,
        __int64 a11,
        _QWORD *a12)
{
  const UNICODE_STRING *v12; // r12
  UNICODE_STRING *v13; // rdi
  unsigned int v14; // r14d
  _QWORD *v15; // rsi
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  NTSTATUS v20; // eax
  int v21; // edx
  int v22; // r9d
  int v23; // edx
  int v24; // eax
  PCUNICODE_STRING v25; // rcx
  __int64 v26; // rcx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  char v31; // al
  const UNICODE_STRING *v32; // rdx
  int v33; // edx
  _QWORD *v34; // rax
  __int64 *v35; // rdx
  PVOID v36; // rcx
  char v37; // al
  _QWORD *v38; // rdi
  PNPAGED_LOOKASIDE_LIST *v39; // rdi
  __int64 v40; // rcx
  int WorkerQueue; // eax
  int v42; // edx
  int WorkItem; // eax
  int v44; // edx
  int v45; // eax
  int v46; // edx
  int v47; // eax
  int v48; // edx
  int v49; // eax
  int v50; // edx
  NTSTATUS v51; // eax
  int v52; // edx
  int v53; // edx
  PCUNICODE_STRING v54; // r15
  __int64 v55; // rdx
  __int64 v56; // r8
  void *v57; // rcx
  int v58; // edx
  int v59; // r8d
  __int64 *Size; // [rsp+20h] [rbp-E0h]
  int Sizea; // [rsp+20h] [rbp-E0h]
  int EdgeCounters; // [rsp+80h] [rbp-80h] BYREF
  char v64; // [rsp+84h] [rbp-7Ch]
  char v65; // [rsp+85h] [rbp-7Bh]
  char v66; // [rsp+86h] [rbp-7Ah]
  char v67; // [rsp+87h] [rbp-79h]
  char v68; // [rsp+88h] [rbp-78h]
  char v69; // [rsp+89h] [rbp-77h]
  PCUNICODE_STRING v70; // [rsp+90h] [rbp-70h]
  char v71; // [rsp+98h] [rbp-68h]
  struct _LOCK_STATE_EX LockState; // [rsp+9Ch] [rbp-64h] BYREF
  PCUNICODE_STRING v73; // [rsp+A0h] [rbp-60h]
  PVOID DeferredContext; // [rsp+A8h] [rbp-58h] BYREF
  int v75; // [rsp+B0h] [rbp-50h]
  PCUNICODE_STRING SourceStringa; // [rsp+B8h] [rbp-48h]
  __int64 v77; // [rsp+C0h] [rbp-40h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+C8h] [rbp-38h] BYREF
  PCUNICODE_STRING v79; // [rsp+D0h] [rbp-30h]
  _QWORD *v80; // [rsp+D8h] [rbp-28h]
  __int64 v81; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v82; // [rsp+E8h] [rbp-18h]
  GUID Guid; // [rsp+F8h] [rbp-8h] BYREF

  v80 = a12;
  v12 = a3;
  SourceStringa = a4;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v13 = SourceString;
  LockState.Flags = 0;
  v14 = 0;
  v15 = nullptr;
  v70 = a3;
  v79 = a2;
  v73 = SourceString;
  DeferredContext = nullptr;
  v81 = 0;
  v67 = 0;
  v64 = 0;
  v77 = 0;
  v65 = 0;
  v66 = 0;
  v69 = 0;
  HashTable = nullptr;
  v68 = 0;
  Guid = 0;
  v82 = 0;
  if ( a5 == 0 )
  {
    WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 10, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, 0);
    EdgeCounters = -1073741811;
    v14 = 5;
    goto LABEL_96;
  }
  if ( a6 == 0 )
  {
    WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 11, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, 0);
    EdgeCounters = -1073741811;
    v14 = 10;
    goto LABEL_96;
  }
  if ( (a9 & 0x18) == 0x18 )
  {
    WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 12, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, a9);
    EdgeCounters = -1073741811;
    v14 = 17;
    goto LABEL_96;
  }
  v75 = a9 & 1;
  if ( (a9 & 1) != 0 )
  {
    if ( (a9 & 2) != 0 )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, (_DWORD)a2, 20, 13, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids);
      EdgeCounters = -1073741811;
      v14 = 20;
      goto LABEL_96;
    }
    if ( a7 != 0 )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, (_DWORD)a2, 20, 14, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids);
      EdgeCounters = -1073741811;
      v14 = 25;
      goto LABEL_96;
    }
  }
  v20 = RtlGUIDFromString(a4, &Guid);
  EdgeCounters = v20;
  if ( v20 != 0 )
  {
    v23 = (int)SourceStringa;
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v23,
      20,
      15,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      (__int64)SourceStringa,
      v20);
    v14 = 30;
LABEL_14:
    v12 = v70;
    goto LABEL_95;
  }
  LOBYTE(v22) = 17;
  LOBYTE(v21) = 1;
  v24 = VmsOmpObjectAllocate(
          320 * VmsMaximumProcCount + 9664,
          v21,
          1,
          v22,
          v13,
          v79,
          v12,
          (__int64)VmsOmpSwitchDeleted,
          (__int64)&DeferredContext);
  v15 = DeferredContext;
  EdgeCounters = v24;
  if ( v24 < 0 )
  {
    v14 = 35;
    goto LABEL_95;
  }
  if ( ((VmsCacheLineSizeInBytes - 1) & (unsigned int)DeferredContext) != 0 )
  {
    WPP_RECORDER_SF_s(
      *((_QWORD *)DeferredContext + 1137),
      (unsigned int)&NewIrql,
      19,
      16,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      (__int64)&NewIrql);
    if ( ((VmsCacheLineSizeInBytes - 1) & (unsigned int)v15) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( ((unsigned int)(VmsCacheLineSizeInBytes - 1) & (unsigned __int64)(v15 + 1208)) != 0 )
  {
    WPP_RECORDER_SF_s(
      v15[1137],
      (unsigned int)&NewIrql,
      19,
      17,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      (__int64)&NewIrql);
    if ( ((VmsCacheLineSizeInBytes - 1) & ((_DWORD)v15 + 9664)) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  memset(v15 + 812, 0, 0x808u);
  v13 = (UNICODE_STRING *)v73;
  v25 = v73;
  *((_DWORD *)v15 + 2136) = 0;
  if ( (unsigned __int8)VmsOmIsObjectMarkedForDeletion(v25, 0, 0) != 0 )
  {
    VmsOmDeleteObjectRegistryKey(v13, 0, 0);
    EdgeCounters = -1073741738;
    v14 = 45;
    goto LABEL_96;
  }
  VmsUtilLockExclusive(v26, &LockState);
  v64 = 1;
  if ( (unsigned int)VmsOmFindSwitchUnsafe((const void **)v13, &v81) == 0 )
  {
    EdgeCounters = -1073741771;
    v14 = 50;
    goto LABEL_96;
  }
  KeInitializeMutex((PRKMUTEX)(v15 + 143), 0xFFFFu);
  *((_DWORD *)v15 + 364) = a5;
  *((_DWORD *)v15 + 365) = a6;
  if ( a7 != 0 && a8 != 0 && a8 != 3 )
  {
    LOBYTE(v27) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v27, 20, 18, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, a8);
    EdgeCounters = -1073741637;
    v14 = 60;
    goto LABEL_96;
  }
  *((_DWORD *)v15 + 2142) = a7;
  *((_DWORD *)v15 + 2180) = a8;
  if ( v75 != 0 )
    *((_BYTE *)v15 + 8904) = 1;
  if ( (a9 & 2) != 0 )
    *((_BYTE *)v15 + 8912) = 1;
  if ( (a9 & 0x20) != 0 )
    *((_BYTE *)v15 + 9176) = 1;
  if ( (a9 & 0x100) != 0 )
    *((_BYTE *)v15 + 8913) = 1;
  EdgeCounters = VmsOmpRscStructsAllocateAndInit(v15 + 1148);
  if ( EdgeCounters < 0 )
  {
    v14 = 61;
    goto LABEL_14;
  }
  *((_DWORD *)v15 + 2286) = a10;
  if ( a11 != 0 )
  {
    *(_OWORD *)((char *)v15 + 9108) = *(_OWORD *)a11;
    *((_DWORD *)v15 + 2281) = *(_DWORD *)(a11 + 16);
  }
  else
  {
    v28 = VmsMinNumberOfQueuesPerVPort;
    *((_WORD *)v15 + 4554) = 257;
    *((_DWORD *)v15 + 2278) = 16;
    *((_DWORD *)v15 + 2279) = v28;
    *((_DWORD *)v15 + 2280) = 2;
    *((_WORD *)v15 + 4562) = 256;
    *((_BYTE *)v15 + 9127) = 0;
  }
  *((_DWORD *)v15 + 2229) = 0;
  v29 = *((_DWORD *)v15 + 2180);
  if ( v29 != 0 )
  {
    if ( v29 == 3 )
      goto LABEL_52;
  }
  else
  {
    if ( *((_DWORD *)v15 + 2142) != 0 )
    {
      *((_DWORD *)v15 + 2180) = 3;
      goto LABEL_52;
    }
    *((_DWORD *)v15 + 2180) = 2;
  }
  v15[1083] = 10000000000LL;
  v15[1082] = 10000000000LL;
  EdgeCounters = VmsScQosCreateLine(&v77, 0, v15[1083]);
  if ( EdgeCounters != 0 )
  {
    v14 = 65;
    goto LABEL_14;
  }
  v30 = v77;
  *(_QWORD *)(v77 + 240) = v15[1083];
  v15[1085] = v30;
LABEL_52:
  ExInitializeNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v15 + 10, nullptr, nullptr, 0x200u, 0xE0u, 0x43456E56u, 0);
  *((_BYTE *)v15 + 1408) = 1;
  *((_DWORD *)v15 + 353) = 0;
  *((_DWORD *)v15 + 358) = 0;
  v15[178] = v15 + 177;
  v15[177] = v15 + 177;
  v15[1070] = v15 + 1069;
  v15[1069] = v15 + 1069;
  v15[181] = v15 + 180;
  v15[180] = v15 + 180;
  v15[1119] = v15 + 1118;
  v15[1118] = v15 + 1118;
  v15[208] = v15 + 209;
  *((_DWORD *)v15 + 414) = 0x8000000;
  v15[466] = v15 + 467;
  *((_DWORD *)v15 + 930) = 0x1000000;
  v15[500] = v15 + 501;
  v31 = VmsDefaultPtNicDropLowResourcesPackets;
  *((_DWORD *)v15 + 998) = 0x1000000;
  *((_BYTE *)v15 + 9198) = v31;
  KeInitializeEvent((PRKEVENT)(v15 + 1144), NotificationEvent, 1u);
  v32 = SourceStringa;
  *(GUID *)(v15 + 539) = Guid;
  v15[542] = v15 + 543;
  *((_WORD *)v15 + 2164) = 0;
  *((_WORD *)v15 + 2165) = 256;
  RtlCopyUnicodeString((PUNICODE_STRING)(v15 + 541), v32);
  EdgeCounters = VmsExtIoAllocateEdgeCounters(v15);
  if ( EdgeCounters < 0 )
  {
    v14 = 66;
    goto LABEL_14;
  }
  *((_BYTE *)v15 + 1232) = 9;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 1072);
  v69 = 1;
  if ( RtlCreateHashTable(&HashTable, 0, 0) == 0 )
  {
    EdgeCounters = -1073741823;
    LOBYTE(v33) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v33, 20, 19, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, 1);
    goto LABEL_14;
  }
  *((_DWORD *)v15 + 2243) = VmsDefaultTeamingAlgorithm;
  v68 = 1;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(0, v15) != 0 )
  {
    *((_DWORD *)v15 + 2242) = 1;
    if ( (a9 & 8) != 0 )
    {
      *((_DWORD *)v15 + 2243) = 4;
    }
    else if ( (a9 & 0x10) != 0 )
    {
      *((_DWORD *)v15 + 2243) = 5;
    }
  }
  else
  {
    *((_DWORD *)v15 + 2242) = 0;
  }
  EdgeCounters = VmsRouterSwitchAdded(v15);
  if ( EdgeCounters != 0 )
  {
    v14 = 70;
    goto LABEL_14;
  }
  v15[1096] = v15 + 1095;
  v15[1095] = v15 + 1095;
  KeInitializeDpc((PRKDPC)(v15 + 1097), VmsOmpSwitchUpdateStormPackets, v15);
  KeInitializeTimerEx((PKTIMER)(v15 + 1105), NotificationTimer);
  v34 = (_QWORD *)qword_140202138;
  v35 = &VmsOmSwitchList;
  if ( *(__int64 **)qword_140202138 != &VmsOmSwitchList )
    __fastfail(3u);
  v15[1] = qword_140202138;
  *v15 = &VmsOmSwitchList;
  LOBYTE(v35) = 1;
  *v34 = v15;
  qword_140202138 = (__int64)v15;
  v15 = DeferredContext;
  v36 = DeferredContext;
  ++VmsOmSwitchCount;
  *((_DWORD *)DeferredContext + 17) = 1;
  v37 = VmsOmObjectPrepareForConfigStore(v36, v35, 1);
  v38 = v80;
  v71 = v37;
  if ( v80 != nullptr )
  {
    VmsOmpObjectReference(v15, 0);
    *v38 = v15;
  }
  v67 = 1;
  NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
  v39 = (PNPAGED_LOOKASIDE_LIST *)(v15 + 1169);
  v64 = 0;
  WorkerQueue = NvIoAllocateWorkerQueue(v40, v15 + 1156, v15 + 1169);
  EdgeCounters = WorkerQueue;
  if ( WorkerQueue >= 0 )
  {
    WorkItem = NvIoAllocateWorkItem(*v39, 1, (__int64)(v15 + 1170));
    EdgeCounters = WorkItem;
    if ( WorkItem >= 0 )
    {
      v15[1180] = v15 + 1179;
      v15[1179] = v15 + 1179;
      v45 = NvIoAllocateWorkItem(*v39, 6, (__int64)(v15 + 1181));
      EdgeCounters = v45;
      if ( v45 >= 0 )
      {
        v47 = NvIoAllocateWorkItem(*v39, 5, (__int64)(v15 + 1182));
        EdgeCounters = v47;
        if ( v47 >= 0 )
        {
          v15[1184] = v15 + 1183;
          v15[1183] = v15 + 1183;
          v49 = NvIoAllocateWorkItem(*v39, 15, (__int64)(v15 + 1185));
          EdgeCounters = v49;
          if ( v49 >= 0 )
          {
            *((_BYTE *)v15 + 9088) = 0;
            memset(v15 + 1126, 0, 0x50u);
            *((_BYTE *)v15 + 9024) = 0;
            v15[1130] = VmsTrcPktCapGetSourceInfo;
            *((_DWORD *)v15 + 2257) = 2;
            v15[1131] = VmsTrcPktCapSetEnabledLayers;
            *((_DWORD *)v15 + 2258) = 1;
            v15[1132] = VmsTrcOnPktCapRundown;
            v15[1133] = v15;
            word_1401ED15C = 2;
            v51 = NmrRegisterClient(&PktCapClientNotify, v15 + 1126, (PHANDLE)v15 + 1126);
            EdgeCounters = v51;
            if ( v51 != 0 )
            {
              LOBYTE(v52) = 2;
              WPP_RECORDER_SF_d(VmsIfrLog, v52, 20, 25, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, v51);
              v14 = 75;
            }
            else
            {
              v66 = 1;
              if ( v71 != 1 || (EdgeCounters = VmsOmSwitchStoreConfig(v15)) == 0 )
              {
                if ( *((_BYTE *)v15 + 8904) != 0 )
                {
                  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
                  if ( VmsProtocolHandle != nullptr && VmsPDClientHandle == 0 )
                  {
                    Size = &VmsPDPlatformDispatch;
                    if ( (unsigned int)NdisPDStartup(VmsProtocolHandle, 0, &VmsPDClientDispatch, &VmsPDClientHandle) != 0 )
                    {
                      WPP_RECORDER_SF_s(
                        VmsIfrLog,
                        v53,
                        19,
                        26,
                        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
                        (__int64)&NewIrql);
                      MicrosoftTelemetryAssertTriggeredNoArgsKM();
                    }
                  }
                  ++VmsPDSwitchCount;
                  KeReleaseMutex(&VmsOmIoctlMutex, 0);
                }
                v12 = v70;
                EdgeCounters = VmsOmSwitchCreateDefaultObjects(v15);
                if ( EdgeCounters != 0 )
                {
                  v14 = 85;
                }
                else
                {
                  v65 = 1;
                  EdgeCounters = VmsIfrLogCreate(v70);
                  v17 = 95;
                  if ( EdgeCounters != 0 )
                    v14 = 95;
                }
                goto LABEL_94;
              }
              v14 = 80;
            }
          }
          else
          {
            LOBYTE(v50) = 2;
            WPP_RECORDER_SF_d(VmsIfrLog, v50, 20, 24, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, v49);
          }
        }
        else
        {
          LOBYTE(v48) = 2;
          WPP_RECORDER_SF_d(VmsIfrLog, v48, 20, 23, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, v47);
        }
      }
      else
      {
        LOBYTE(v46) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v46, 20, 22, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, v45);
      }
    }
    else
    {
      LOBYTE(v44) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v44, 20, 21, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, WorkItem);
    }
  }
  else
  {
    LOBYTE(v42) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v42, 20, 20, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, WorkerQueue);
  }
  v12 = v70;
LABEL_94:
  v13 = (UNICODE_STRING *)v73;
LABEL_95:
  if ( EdgeCounters == 0 )
  {
    VmsEtwTraceSwitchSuccess(
      (unsigned int)&VM_SWITCH_SUCCESSFULLY_INITIALIZED,
      v16,
      v18,
      (_DWORD)v13,
      (__int64)v12,
      a9,
      a10);
    WPP_RECORDER_SF_ZZq(v15[1137], v58, v59, 28, Sizea, (__int64)v13, (__int64)v12, (char)v15);
    goto LABEL_118;
  }
LABEL_96:
  v54 = v70;
  WPP_RECORDER_SF_ZZZZDDDLDDd(
    v17,
    v16,
    v18,
    v19,
    (__int64)Size,
    (__int64)v13,
    (__int64)v79,
    (__int64)v70,
    (__int64)SourceStringa,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10,
    EdgeCounters);
  if ( v65 != 0 )
    VmsOmSwitchCleanupDefaultObjects(v15, v55);
  if ( v64 != 0 )
    NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
  if ( v66 != 0 )
    PktCapClientUninitialize(v15 + 1126);
  if ( v67 != 0 )
  {
    if ( v80 != nullptr )
    {
      *v80 = 0;
      VmsOmpObjectDereference(v15, 0);
    }
    VmsOmSwitchDelete(v15 + 9, 0, 0, 0);
  }
  else if ( v15 != nullptr )
  {
    if ( *((_BYTE *)v15 + 1408) != 0 )
    {
      ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v15 + 10);
      *((_BYTE *)v15 + 1408) = 0;
    }
    v57 = (void *)v15[1085];
    if ( v57 != nullptr )
    {
      VmsScQosDeleteLine(v57);
      v15[1085] = 0;
    }
    VmsPortMapDeInitialize(v15 + 812);
    if ( v68 != 0 )
      RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 1072));
    if ( v69 != 0 )
      VmsExtIoDeleteEdgeCounters(v15);
    VmsOmpObjectCleanup(v15);
    v15 = nullptr;
  }
  VmsEtwTraceSwitchFailure(
    &VM_FAILED_TO_INITIALIZE_SWITCH,
    v55,
    v56,
    (__int64)&EdgeCounters,
    v14,
    (__int64)v13,
    (__int64)v54);
LABEL_118:
  VmsTraceLoggingSwitchCreate(v15, v13, v14, (unsigned int)EdgeCounters);
  return (unsigned int)EdgeCounters;
}

// ==================== 0x1400e9538: VmsOmSwitchCreateDefaultObjects ====================
__int64 __fastcall VmsOmSwitchCreateDefaultObjects(__int64 a1, int a2)
{
  UNICODE_STRING *v4; // rsi
  const UNICODE_STRING *v5; // r15
  __int64 v6; // rdx
  int v7; // edi
  char *v8; // rax
  __int64 v9; // [rsp+90h] [rbp+30h] BYREF
  char *v10; // [rsp+98h] [rbp+38h] BYREF

  v10 = nullptr;
  v9 = 0;
  if ( *(_QWORD *)(a1 + 6488) != 0 )
  {
    if ( *(_QWORD *)(a1 + 6480) == 0 )
    {
      WPP_RECORDER_SF_s(
        *(_QWORD *)(a1 + 9096),
        a2,
        19,
        39,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      if ( *(_QWORD *)(a1 + 6480) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    return 0;
  }
  else
  {
    v4 = (UNICODE_STRING *)(a1 + 72);
    v5 = (const UNICODE_STRING *)(a1 + 616);
    v7 = VmsOmPortCreate(
           (const void **)(a1 + 72),
           (UNICODE_STRING *)(a1 + 72),
           (const UNICODE_STRING *)(a1 + 72),
           (const UNICODE_STRING *)(a1 + 616),
           6u,
           0,
           0,
           0,
           0,
           *(_DWORD *)(a1 + 9144),
           &v10);
    if ( v7 < 0 )
      goto LABEL_13;
    v7 = VmsOmNicCreate(v4, v4, v5, (__int64)&v9);
    if ( v7 < 0 )
      goto LABEL_13;
    LOBYTE(v6) = 7;
    VmsOmpObjectDereference(v9, v6);
    *(_QWORD *)(v9 + 3176) = VmsSwScalerSetIndirectionTableSize;
    *(_QWORD *)(v9 + 3264) = VmsSwScalerSetPrimaryProcessor;
    *(_DWORD *)(v9 + 1872) = 5;
    *(_DWORD *)(v9 + 68) = 1;
    v7 = VmsOmNicConnect(v9 + 72, v4, v10 + 72);
    v8 = v10;
    if ( *((_DWORD *)v10 + 1480) != 0 )
    {
      WPP_RECORDER_SF_s(
        *(_QWORD *)(a1 + 9096),
        v6,
        19,
        40,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      v8 = v10;
      if ( *((_DWORD *)v10 + 1480) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v8 = v10;
      }
    }
    if ( v7 < 0 )
    {
LABEL_13:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_id(
        *(_QWORD *)(a1 + 9096),
        v6,
        20,
        41,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        a1,
        v7);
      if ( v10 != nullptr )
      {
        VmsOmPortDelete((const void **)v4, (const void **)v10 + 9, 0, 0);
        VmsOmpObjectDereference(v10, 0);
      }
      if ( v9 != 0 )
        VmsOmNicDelete(v9, 0, 0);
    }
    else
    {
      *(_QWORD *)(a1 + 6488) = v8;
      *(_QWORD *)(a1 + 6480) = v9;
    }
    return (unsigned int)v7;
  }
}

// ==================== 0x1400e9770: VmsOmSwitchDelete ====================
__int64 __fastcall VmsOmSwitchDelete(const void **a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rbx
  char v9; // r13
  __int64 v10; // r8
  char *v11; // rdi
  __int64 v12; // rdx
  int v13; // ecx
  struct _NVIO_WORKER_QUEUE *v14; // rcx
  __int64 **v15; // rsi
  __int64 *i; // rax
  int v17; // edx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  int v21; // edx
  int v22; // r8d
  int v23; // r9d
  int v24; // eax
  char *v25; // rbx
  __int64 v26; // rsi
  void *v27; // rdi
  char *v28; // rbx
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  _BYTE v35[32]; // [rsp+0h] [rbp-1B8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-198h]
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-178h] BYREF
  unsigned int SwitchUnsafe; // [rsp+44h] [rbp-174h] BYREF
  struct _LOCK_STATE_EX v39; // [rsp+48h] [rbp-170h] BYREF
  char v40[4]; // [rsp+4Ch] [rbp-16Ch]
  void *Src; // [rsp+50h] [rbp-168h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-160h] BYREF
  _BYTE *v43; // [rsp+68h] [rbp-150h]
  __int64 v44; // [rsp+70h] [rbp-148h]
  _BYTE v45[256]; // [rsp+80h] [rbp-138h] BYREF

  v43 = v35;
  v44 = (__int64)a1;
  SwitchUnsafe = 0xC0000001;
  v8 = 0;
  Src = nullptr;
  v39.OldIrql = 0u;
  v39.LockState = 0u;
  v39.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  *(_DWORD *)v40 = 0;
  v9 = 0;
  VmsUtilLockShared(a1, &v39, 0);
  SwitchUnsafe = VmsOmFindSwitchUnsafe(a1, (__int64 *)&Src);
  if ( SwitchUnsafe != 0 )
  {
    SwitchUnsafe = 0xC0000034;
    *(_DWORD *)v40 = 5;
    local_unwind_0(v35, &loc_1400E9BF2);
  }
  LOBYTE(v10) = 1;
  v11 = (char *)Src;
  VmsOmObjectLockExclusive(Src, &LockState, v10);
  if ( *((_DWORD *)v11 + 17) == 2 )
  {
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_Z(VmsIfrLog, v12, 18, 29, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, (__int64)a1);
    SwitchUnsafe = 0xC0000056;
    *(_DWORD *)v40 = 10;
    local_unwind_0(v43, &loc_1400E9BF2);
  }
  if ( a4 != 0 )
  {
    v13 = *((_DWORD *)v11 + 1069);
    if ( ((v13 - 1) & 0xFFFFFFFC) == 0 && v13 != 2 )
    {
      v8 = 20;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_Z(VmsIfrLog, v12, 20, 30, (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids, (__int64)a1);
      SwitchUnsafe = 0xC0000184;
      *(_DWORD *)v40 = 20;
      local_unwind_0(v43, &loc_1400E9BF2);
    }
  }
  *((_QWORD *)v11 + 185) = a3;
  *((_QWORD *)v11 + 186) = a2;
  if ( VmsIsUnloadForServicing == (_BYTE)v8 )
  {
    LOBYTE(v12) = 2;
    v9 = VmsOmObjectPrepareForConfigStore(v11, v12, 2);
  }
  *((_DWORD *)v11 + 17) = 2;
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v11 + 7), &LockState);
  NdisReleaseRWLock(VmsOmObjectListLock, &v39);
  if ( VmsIsUnloadForServicing == (_BYTE)v8 )
    VmsOmMarkObjectConfigDeletion(v11 + 72, 0, 0);
  v14 = *((struct _NVIO_WORKER_QUEUE **)v11 + 1169);
  if ( v14 != nullptr )
  {
    NvIoShutdownWorkerQueue(v14);
    *((_QWORD *)v11 + 1169) = v8;
  }
  v15 = (__int64 **)(v11 + 1416);
  while ( 1 )
  {
    memset(v45, 0, 0xFEu);
    *(_QWORD *)&DestinationString.Length = 16646144;
    DestinationString.Buffer = (wchar_t *)v45;
    VmsOmObjectLockShared(v11, &LockState, 0);
    for ( i = *v15; i != (__int64 *)v15; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 17) != 2 )
      {
        RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(i + 9));
        break;
      }
    }
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v11 + 7), &LockState);
    if ( DestinationString.Length <= (unsigned __int16)v8 )
      break;
    VmsOmPortDelete((const void **)v11 + 9, (const void **)&DestinationString, 0, 0);
  }
  VmsOmSwitchCleanupDefaultObjects(v11, v17);
  if ( v11[1408] != (_BYTE)v8 )
  {
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v11 + 10);
    v11[1408] = v8;
  }
  VmsOmpSwitchStormLimitUninitialize(v11);
  VmsOmpRscStructsFree(v11 + 9184);
  v18 = *((void **)v11 + 1085);
  if ( v18 != nullptr )
  {
    VmsScQosDeleteLine(v18);
    *((_QWORD *)v11 + 1085) = v8;
  }
  VmsOmpDestroyInMemoryPropertiesHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + 8576));
  v19 = *((void **)v11 + 648);
  if ( v19 != nullptr )
  {
    NdisFreeMemoryWithTag(v19, 0x74527356u);
    *((_QWORD *)v11 + 648) = v8;
    *((_DWORD *)v11 + 1294) = v8;
  }
  v20 = *((void **)v11 + 1153);
  if ( v20 != nullptr )
  {
    NdisFreeMemoryWithTag(v20, 0x63507356u);
    *((_QWORD *)v11 + 1153) = v8;
    *((_DWORD *)v11 + 2305) = v8;
  }
  VmsExtIoDeleteEdgeCounters(v11);
  PktMonClientComponentUnregister(v11 + 6408);
  PktCapClientUninitialize(v11 + 9008);
  if ( v11[8904] != (_BYTE)v8 && VmsIsUnloadForServicing == (_BYTE)v8 )
  {
    if ( VmsPDClientHandle == v8 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v21,
        19,
        31,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      v24 = v8;
      LOBYTE(v24) = VmsPDClientHandle == v8;
      if ( v24 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, (PLARGE_INTEGER)v8);
    if ( *((_QWORD *)v11 + 1116) != 0 )
    {
      (*(void (**)(void))(VmsPDPlatformDispatch + 160))();
      *((_QWORD *)v11 + 1116) = v8;
    }
    if ( --VmsPDSwitchCount == 0 )
    {
      (*(void (__fastcall **)(__int64))(VmsPDPlatformDispatch + 232))(VmsPDClientHandle);
      VmsPDClientHandle = v8;
      VmsPDPlatformDispatch = v8;
    }
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  }
  if ( v9 == 1 )
    VmsOmSwitchStoreConfig(v11);
  v25 = nullptr;
  v26 = v44;
  if ( SwitchUnsafe != 0 )
  {
    WPP_RECORDER_SF_Zld(SwitchUnsafe, v21, v22, v23, (_DWORD)Timeout, v44, a4, SwitchUnsafe);
    if ( Src != nullptr )
      v25 = (char *)Src + 616;
    VmsEtwTraceSwitchFailure(&VM_DELETE_SWITCH_FAILED, v32, v33, (__int64)&SwitchUnsafe, v40[0], v26, (__int64)v25);
  }
  else
  {
    v27 = Src;
    v28 = (char *)Src + 616;
    VmsEtwTraceSwitchSuccess(
      (unsigned int)&VM_SWITCH_SUCCESSFULLY_DELETED,
      *((unsigned __int8 *)Src + 1232),
      v22,
      v44,
      (__int64)Src + 616,
      *((_BYTE *)Src + 1232),
      *((_DWORD *)Src + 2286));
    WPP_RECORDER_SF_ZZq(VmsIfrLog, v29, v30, 32, (_DWORD)Timeout, v26, (__int64)v28, (char)v27);
    LOBYTE(v31) = -1;
    VmsOmpObjectDereference(v27, v31);
  }
  VmsTraceLoggingSwitchDelete(v26, SwitchUnsafe);
  return SwitchUnsafe;
}

// ==================== 0x1400e9cf8: VmsOmSwitchDereferenceNoTracker ====================
__int64 __fastcall VmsOmSwitchDereferenceNoTracker(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 12;
  return VmsOmpObjectDereferenceEx(a1, a2, 0);
}

// ==================== 0x1400e9d14: VmsOmSwitchInfoSet ====================
__int64 __fastcall VmsOmSwitchInfoSet(char *Src, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // di
  char *v7; // rdx
  int v8; // edx
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-48h] BYREF
  UNICODE_STRING v11; // [rsp+50h] [rbp-38h] BYREF
  UNICODE_STRING v12; // [rsp+60h] [rbp-28h] BYREF
  UNICODE_STRING v13; // [rsp+70h] [rbp-18h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+10h] BYREF
  unsigned int inited; // [rsp+A0h] [rbp+18h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  SourceString = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( (unsigned int)VmsUtilInitUnicodeStringSafe(&SourceString, a2 + 256, 512) != 0
    || (unsigned int)VmsUtilInitUnicodeStringSafe(&v11, a2 + 768, 2048) != 0
    || (unsigned int)VmsUtilInitUnicodeStringSafe(&v12, a2 + 2816, 256) != 0
    || (inited = VmsUtilInitUnicodeStringSafe(&v13, a2 + 3072, 256)) != 0 )
  {
    inited = 0xC000000D;
  }
  else
  {
    VmsOmObjectLockExclusive(Src, &LockState, 0);
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 616), &SourceString);
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 1656), &v11);
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 3720), &v12);
    RtlCopyUnicodeString((PUNICODE_STRING)(Src + 3992), &v13);
    LOBYTE(v5) = 3;
    v6 = VmsOmObjectPrepareForConfigStore(Src, v5, 1);
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Src + 7), &LockState);
    if ( v6 == 1 )
      VmsOmSwitchStoreConfig(Src);
  }
  v7 = Src + 72;
  if ( inited != 0 )
  {
    VmsEtwTraceSwitchFailure(
      &VM_SWITCH_INFO_SET_FAILED,
      (__int64)v7,
      v4,
      (__int64)&inited,
      0,
      (__int64)(Src + 72),
      (__int64)(Src + 616));
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qZd(
      *((_QWORD *)Src + 1137),
      v8,
      20,
      34,
      (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
      (char)Src,
      (__int64)(Src + 616),
      inited);
  }
  else
  {
    VmsEtwTraceSwitchSuccess(
      (unsigned int)&VM_SWITCH_INFO_SET,
      (_DWORD)v7,
      v4,
      (_DWORD)Src + 72,
      (__int64)(Src + 616),
      Src[1232],
      *((_DWORD *)Src + 2286));
  }
  return inited;
}

// ==================== 0x1400e9f50: VmsOmSwitchReferenceNoTracker ====================
__int64 __fastcall VmsOmSwitchReferenceNoTracker(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 12;
  return VmsOmpObjectReferenceEx(a1, a2, 0);
}

// ==================== 0x1400e9f6c: VmsOmSwitchRefreshFilterList ====================
void __fastcall VmsOmSwitchRefreshFilterList(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // edx
  void *v6; // rcx
  bool v7; // zf
  char IsRequiredExtensionPresent; // al
  struct _NDIS_RW_LOCK_EX *v9; // rcx
  int v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+44h] [rbp-Ch] BYREF
  __int64 v12; // [rsp+48h] [rbp-8h] BYREF
  char v13; // [rsp+70h] [rbp+20h] BYREF
  char v14; // [rsp+78h] [rbp+28h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+30h] BYREF
  int LwfInfo; // [rsp+88h] [rbp+38h] BYREF

  LwfInfo = 0;
  v11 = 0;
  v10 = 0;
  v12 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v13 = 0;
  v14 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 4272) - 2) <= 1 )
  {
    if ( *(_QWORD *)(a1 + 4288) == 0 )
    {
      WPP_RECORDER_SF_s(
        *(_QWORD *)(a1 + 9096),
        a2,
        19,
        36,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      if ( *(_QWORD *)(a1 + 4288) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    LwfInfo = VmsUtilGetLwfInfo(
                *(_QWORD *)(a1 + 4288),
                (unsigned int)&v11,
                (unsigned int)&v10,
                (unsigned int)&v12,
                (__int64)&v13,
                (__int64)&v14);
    if ( LwfInfo != 0 )
    {
      VmsEtwTraceSwitchFailure(&VM_FAILED_SWITCH_EXTENSION_QUERY, v3, v4, (__int64)&LwfInfo, 0, a1 + 72, a1 + 616);
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_id(
        *(_QWORD *)(a1 + 9096),
        v5,
        20,
        37,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        a1,
        LwfInfo);
    }
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v6 = *(void **)(a1 + 5184);
  if ( v6 != nullptr )
    NdisFreeMemoryWithTag(v6, 0x74527356u);
  v7 = v11 == 0;
  *(_DWORD *)(a1 + 5176) = v10;
  *(_QWORD *)(a1 + 5184) = v12;
  *(_BYTE *)(a1 + 5193) = v13;
  *(_BYTE *)(a1 + 5194) = v14;
  *(_BYTE *)(a1 + 5192) = !v7;
  IsRequiredExtensionPresent = VmsOmIsRequiredExtensionPresent(a1);
  v9 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
  *(_BYTE *)(a1 + 5195) = IsRequiredExtensionPresent;
  NdisReleaseRWLock(v9, &LockState);
}

// ==================== 0x1400ea104: VmsOmSwitchSetDataFlowState ====================
void __fastcall VmsOmSwitchSetDataFlowState(__int64 a1, char a2)
{
  __int64 v4; // rdx
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a2 != 0 )
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    VmsOmSwitchInvokeForEachPort(
      a1,
      (__int64 (__fastcall *)(_QWORD *, __int64))VmsOmpSwitchValidateRequirementsCallback,
      0);
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  LOBYTE(v4) = a2;
  VmsOmSwitchSetDataFlowStateUnsafe(a1, v4);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
}

// ==================== 0x1400ea1ac: VmsOmSwitchSetDataFlowStateUnsafe ====================
char __fastcall VmsOmSwitchSetDataFlowStateUnsafe(__int64 a1, char a2, int a3)
{
  char v4; // al
  char v5; // al
  char v6; // cl
  char v7; // cl
  char result; // al

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a1 + 5193) != 0 )
    {
      if ( *(_BYTE *)(a1 + 5192) == 0 )
      {
        WPP_RECORDER_SF_s(
          *(_QWORD *)(a1 + 9096),
          a2,
          19,
          35,
          (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
          (__int64)&NewIrql);
        if ( *(_BYTE *)(a1 + 5192) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v4 = *(_BYTE *)(a1 + 1232);
      if ( (v4 & 8) != 0 )
        VmsEtwTraceSwitchSuccess(
          (unsigned int)&VM_SWITCH_FORWARDING_DISABLED,
          a1 + 616,
          a3,
          a1 + 72,
          a1 + 616,
          v4,
          *(_DWORD *)(a1 + 9144));
      *(_BYTE *)(a1 + 1232) &= ~8u;
    }
    else
    {
      v5 = *(_BYTE *)(a1 + 1232);
      if ( (v5 & 8) == 0 )
        VmsEtwTraceSwitchSuccess(
          (unsigned int)&VM_SWITCH_FORWARDING_ENABLED,
          a1 + 616,
          a3,
          a1 + 72,
          a1 + 616,
          v5,
          *(_DWORD *)(a1 + 9144));
      *(_BYTE *)(a1 + 1232) |= 8u;
    }
    v6 = *(_BYTE *)(a1 + 1232);
    if ( *(_BYTE *)(a1 + 5192) != 0 || VmsDataFlowBypassModeEnabled == 0 )
    {
      v7 = v6 & 0xF8;
      result = v7 | 2;
    }
    else
    {
      v7 = v6 & 0xF8;
      result = v7 | 4;
    }
    *(_BYTE *)(a1 + 1232) = v7;
  }
  else
  {
    result = *(_BYTE *)(a1 + 1232) & 0xF8 | 1;
  }
  *(_BYTE *)(a1 + 1232) = result;
  return result;
}

// ==================== 0x1400ea2dc: VmsOmSwitchWaitForPendingData ====================
void __fastcall VmsOmSwitchWaitForPendingData(__int64 a1)
{
  _QWORD *v1; // rsi
  char v3; // bp
  int v4; // edx
  _QWORD *i; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 1416);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  while ( 1 )
  {
    v3 = 1;
    VmsOmObjectLockShared(a1, &LockState, 0);
    if ( (*(_BYTE *)(a1 + 1232) & 1) == 0 )
    {
      WPP_RECORDER_SF_s(
        *(_QWORD *)(a1 + 9096),
        v4,
        19,
        38,
        (__int64)&WPP_f85902665999323838afb27c9db5e439_Traceguids,
        (__int64)&NewIrql);
      if ( (*(_BYTE *)(a1 + 1232) & 1) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    for ( i = (_QWORD *)*v1; i != v1; i = (_QWORD *)*i )
    {
      if ( i[157] != 0 && (unsigned __int8)VmsOmNicIsDataReferenceCountNonZero() != 0 )
      {
        v3 = 0;
        break;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    if ( v3 != 0 )
      break;
    NdisMSleep(0x61A8u);
  }
}

// ==================== 0x1400ea3d0: VmsOmpSwitchDeleted ====================
__int64 __fastcall VmsOmpSwitchDeleted(__int64 *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  void (__fastcall *v4)(__int64 *, __int64); // rax
  void (__fastcall *v5)(__int64 *, __int64); // rax
  int v6; // r8d
  __int64 result; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsUtilLockExclusive(a1, &LockState);
  v2 = *a1;
  --VmsOmSwitchCount;
  if ( *(__int64 **)(v2 + 8) != a1 || (__int64 *)*(v3 = (_QWORD *)a1[1]) != a1 )
    __fastfail(3u);
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
  VmsRouterSwitchRemoved(a1);
  v4 = (void (__fastcall *)(__int64 *, __int64))a1[189];
  if ( v4 != nullptr )
    v4(a1, a1[188]);
  v5 = (void (__fastcall *)(__int64 *, __int64))a1[186];
  if ( v5 != nullptr )
    v5(a1, a1[185]);
  VmsPortMapDeInitialize(a1 + 812);
  VmsEtwTraceSwitchSuccess(
    (unsigned int)&VM_SWITCH_DELETE_COMPLETE,
    (_DWORD)a1 + 616,
    v6,
    (_DWORD)a1 + 72,
    (__int64)(a1 + 77),
    *((_BYTE *)a1 + 1232),
    *((_DWORD *)a1 + 2286));
  result = imp_WppRecorderLogDelete(WPP_GLOBAL_Control, a1[1137]);
  a1[1137] = 0;
  return result;
}

// ==================== 0x1400ea4e8: VmsOmpSwitchStormLimitUninitialize ====================
void __fastcall VmsOmpSwitchStormLimitUninitialize(__int64 a1)
{
  KeCancelTimer((PKTIMER)(a1 + 8840));
  KeFlushQueuedDpcs();
}

// ==================== 0x1400ea520: VmsOmpSwitchUpdateStormPackets ====================
void __fastcall VmsOmpSwitchUpdateStormPackets(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _QWORD **v5; // rbx
  _QWORD *i; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LOBYTE(SystemArgument1) = 1;
  LockState.Flags = 0;
  VmsUtilLockShared(Dpc, &LockState, SystemArgument1);
  v5 = (_QWORD **)(DeferredContext + 8760);
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
    *((_DWORD *)i - 2) = 0;
  NdisReleaseRWLock(VmsOmObjectListLock, &LockState);
}

// ==================== 0x1400ea580: VmsOmpSwitchValidateRequirementsCallback ====================
__int64 __fastcall VmsOmpSwitchValidateRequirementsCallback(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1256);
  if ( v1 != 0 && *(_DWORD *)(v1 + 1880) == 1 )
    return VmsOmNicValidateExtensionRequirements();
  return result;
}

// ==================== 0x1400eae40: VmsGetPtNicFromParentSwitch ====================
__int64 __fastcall VmsGetPtNicFromParentSwitch(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx
  char v8; // si
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+88h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v17; // [rsp+90h] [rbp+50h] BYREF

  *a2 = 0;
  v16.OldIrql = 0u;
  v16.LockState = 0u;
  v16.Flags = 0;
  v4 = 0xC0000225;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v17.OldIrql = 0u;
  v17.LockState = 0u;
  v17.Flags = 0;
  if ( a1 != 0 )
  {
    VmsUtilLockShared(a1, &v17, 0);
    v10 = VmsOmNicList;
    v8 = 1;
    while ( (__int64 *)v10 != &VmsOmNicList )
    {
      LOBYTE(v9) = 1;
      VmsOmObjectLockShared(v10, &v16, v9);
      v12 = *(_QWORD *)(v10 + 1984);
      if ( v12 != 0 )
      {
        LOBYTE(v11) = 1;
        VmsOmObjectLockShared(v12, &LockState, v11);
        v13 = *(_QWORD *)(v10 + 1984);
        if ( *(_QWORD *)(v13 + 1240) == a1
          && *(_DWORD *)(v10 + 1872) == 2
          && (unsigned int)(*(_DWORD *)(v10 + 1248) - 1) <= 2 )
        {
          *a2 = v10;
          v4 = 0;
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v13 + 56), &LockState);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &v16);
          goto LABEL_14;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v13 + 56), &LockState);
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &v16);
      v10 = *(_QWORD *)v10;
    }
    v7 = *(_QWORD *)(a1 + 9096);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      131,
      (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = 0xC000000D;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v5, 20, 132, (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids, 13);
    LODWORD(v7) = VmsIfrLog;
    v8 = 0;
  }
  LOBYTE(v6) = 2;
  WPP_RECORDER_SF_id(v7, v6, 20, 133, (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids, a1, v4);
  if ( v8 != 0 )
LABEL_14:
    NdisReleaseRWLock(VmsOmObjectListLock, &v17);
  return v4;
}

// ==================== 0x1400efae4: VmsOmNicHandleSwitchUplinkConnectChange ====================
__int64 __fastcall VmsOmNicHandleSwitchUplinkConnectChange(__int64 a1, unsigned int a2, char a3)
{
  _DWORD *v4; // rdx
  __int64 v5; // rdx
  __int64 result; // rax

  v4 = (_DWORD *)(a1 + 1872);
  if ( (VmsNetworkIndication & 8) != 0 && (*v4 == 3 || *v4 == 1) )
  {
    if ( a3 != 0 )
    {
      v5 = 4;
      if ( *(_DWORD *)(a1 + 1880) == 2 )
        v5 = 1;
    }
    else
    {
      v5 = (unsigned int)(a2 == 1) + 1;
    }
    result = *(_QWORD *)(a1 + 3208);
    *(_DWORD *)(a1 + 4032) = a2;
    if ( result != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))result)(a1, v5, 0);
  }
  else
  {
    result = (unsigned int)*v4;
    if ( (_DWORD)result == 3 )
    {
      result = *(_QWORD *)(a1 + 3208);
      *(_DWORD *)(a1 + 4032) = a2;
      if ( result == 0 )
        return result;
      v5 = 32;
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))result)(a1, v5, 0);
    }
    if ( (_DWORD)result == 1 )
    {
      *(_DWORD *)(a1 + 4032) = a2;
      return VmsMpNicUplinkConnectStateChange(a1, a2);
    }
  }
  return result;
}

// ==================== 0x1400f2e84: VmsOmSwitchCopyNicArrayDataSafe ====================
__int64 __fastcall VmsOmSwitchCopyNicArrayDataSafe(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // esi
  unsigned __int16 v5; // di
  __int64 v6; // r15
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // r12d
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rdx
  bool v15; // zf
  unsigned __int16 v16; // cx
  int v17; // eax
  unsigned int *v18; // rdi
  unsigned int v19; // r12d
  unsigned int v20; // eax
  int v21; // edx
  __int64 v22; // r14
  unsigned int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r15
  unsigned int v27; // edi
  unsigned __int64 v28; // rax
  size_t v29; // r8
  __int64 v30; // rdi
  unsigned int v31; // ebx
  __int64 v32; // r15
  unsigned int v33; // ecx
  unsigned __int16 v34; // bx
  unsigned __int16 v35; // di
  __int64 v36; // r15
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  size_t v39; // r8
  __int64 v40; // rdi
  __m128i v41; // xmm0
  int v42; // edx
  int v43; // edx
  int v44; // eax
  int v45; // edx
  __int16 v47[2]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 v48; // [rsp+5Ch] [rbp-15h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-11h] BYREF
  struct _LOCK_STATE_EX v50; // [rsp+64h] [rbp-Dh] BYREF
  unsigned int v51; // [rsp+68h] [rbp-9h]
  struct _LOCK_STATE_EX v52; // [rsp+6Ch] [rbp-5h] BYREF
  int v53; // [rsp+70h] [rbp-1h]
  __int64 NicHeaderAtIndex; // [rsp+78h] [rbp+7h]
  unsigned int v55; // [rsp+80h] [rbp+Fh]
  __m128i v56[4]; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int16 v59; // [rsp+F0h] [rbp+7Fh]

  v3 = 0;
  v50.OldIrql = 0u;
  v50.LockState = 0u;
  v50.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v5 = 0;
  v52.OldIrql = 0u;
  v52.LockState = 0u;
  v6 = a1;
  v52.Flags = 0;
  v59 = 0;
  v48 = 0;
  VmsUtilLockShared(a1, &v52, 0);
  v8 = VmsOmNicList;
  v9 = 0;
  if ( (__int64 *)VmsOmNicList != &VmsOmNicList )
  {
    do
    {
      LOBYTE(v7) = 1;
      VmsOmObjectLockShared(v8, &v50, v7);
      v11 = *(_QWORD *)(v8 + 1984);
      if ( v11 != 0 )
      {
        LOBYTE(v10) = 1;
        VmsOmObjectLockShared(v11, &LockState, v10);
        v12 = *(_QWORD *)(v8 + 1984);
        if ( *(_QWORD *)(v12 + 1240) == v6
          && *(_DWORD *)(v8 + 1872) != 5
          && (unsigned int)(*(_DWORD *)(v8 + 1248) - 1) <= 2 )
        {
          ++v9;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + 56), &LockState);
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v8 + 56), &v50);
      v8 = *(_QWORD *)v8;
    }
    while ( (__int64 *)v8 != &VmsOmNicList );
    v5 = 0;
  }
  v13 = *(_QWORD *)(v6 + 4264);
  if ( v13 != 0 )
  {
    v7 = 64;
    v14 = (_QWORD *)(*(_QWORD *)(v13 + 3312) + 1888LL);
    do
    {
      v15 = *v14 == 0;
      v16 = v5 + 1;
      ++v14;
      if ( v15 )
        v16 = v5;
      v5 = v16;
      --v7;
    }
    while ( v7 != 0 );
    v59 = v16;
  }
  v17 = v5;
  v18 = a3;
  v19 = v17 + v9;
  v20 = 2224 * v19 + 20;
  v55 = v20;
  if ( *a3 >= v20 )
  {
    v21 = *(unsigned __int8 *)(a2 + 1);
    if ( (_BYTE)v21 != 1 || *(_BYTE *)a2 != 0x80 )
    {
      v3 = 0xC000000D;
      WPP_RECORDER_SF_HHd(*(_QWORD *)(v6 + 9096), v21, v7, (unsigned int)&VmsOmNicList);
      LOBYTE(v45) = 2;
      WPP_RECORDER_SF_qqdd(
        *(_QWORD *)(v6 + 9096),
        v45,
        20,
        141,
        (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
        v6,
        a2,
        *a3,
        13);
      goto LABEL_58;
    }
    *(_DWORD *)(a2 + 12) = v19;
    *(_DWORD *)(a2 + 16) = 2224;
    *(_WORD *)(a2 + 8) = 20;
    if ( v19 != 0 )
    {
      v22 = VmsOmNicList;
      v23 = 0;
      v51 = 0;
      if ( (__int64 *)VmsOmNicList != &VmsOmNicList )
      {
        do
        {
          if ( v23 >= v19 )
            break;
          LOBYTE(v7) = 1;
          VmsOmObjectLockShared(v22, &v50, v7);
          v25 = *(_QWORD *)(v22 + 1984);
          if ( v25 != 0 )
          {
            LOBYTE(v24) = 1;
            VmsOmObjectLockShared(v25, &LockState, v24);
            if ( *(_QWORD *)(*(_QWORD *)(v22 + 1984) + 1240LL) == v6
              && *(_DWORD *)(v22 + 1872) != 5
              && (unsigned int)(*(_DWORD *)(v22 + 1248) - 1) <= 2 )
            {
              v26 = a2 + *(_DWORD *)(a2 + 16) * v23 + *(unsigned __int16 *)(a2 + 8);
              VmsOmNicCopyDataUnsafe(v22, 0, v26);
              NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v22, 0);
              v27 = 510;
              v28 = *(unsigned __int16 *)(NicHeaderAtIndex + 58);
              *(_WORD *)(v26 + 1044) = 0;
              if ( v28 < 0x1FE )
                v27 = v28;
              memset((void *)(v26 + 524), 0, 0x204u);
              v29 = v27;
              v30 = NicHeaderAtIndex;
              memmove((void *)(v26 + 526), *(const void **)(NicHeaderAtIndex + 64), v29);
              *(_WORD *)(v26 + 524) = *(_WORD *)(v30 + 56);
              *(_DWORD *)(v26 + 1052) = *(_DWORD *)(v30 + 16);
              if ( *(_BYTE *)(v30 + 628) != 0 )
                *(_DWORD *)(v26 + 4) |= 2u;
              memmove((void *)(v26 + 2088), (const void *)(v30 + 584), 0x10u);
              v31 = v51;
              *(_DWORD *)(v26 + 2110) = *(_DWORD *)(v30 + 600);
              *(_WORD *)(v26 + 2114) = *(_WORD *)(v30 + 604);
              *(_DWORD *)(v26 + 2174) = *(_DWORD *)(v30 + 606);
              v23 = v31 + 1;
              *(_WORD *)(v26 + 2178) = *(_WORD *)(v30 + 610);
              v15 = *(_DWORD *)(v22 + 1872) == 2;
              v51 = v23;
              if ( v15 )
              {
                v32 = *(_QWORD *)(v22 + 3312);
                NicHeaderAtIndex = v32;
                if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v22, 0) != 0 )
                  v53 = 63;
                else
                  v53 = *(_BYTE *)(v32 + 2400) != 0 ? 63 : 1;
                v33 = v53;
                v34 = 1;
                v35 = v59;
                v47[0] = 1;
                do
                {
                  if ( v48 >= v35 || v51 >= v19 )
                    break;
                  if ( *(_QWORD *)(v32 + 8LL * v34 + 1888) != 0 )
                  {
                    v36 = a2 + *(_DWORD *)(a2 + 16) * v51 + *(unsigned __int16 *)(a2 + 8);
                    VmsOmNicCopyDataUnsafe(v22, 0, v36);
                    v56[0].m128i_i64[0] = VmsPtGetNicHeaderAtIndex(v22, v34);
                    v37 = 510;
                    v38 = *(unsigned __int16 *)(v56[0].m128i_i64[0] + 58);
                    *(_WORD *)(v36 + 1044) = v34;
                    if ( v38 < 0x1FE )
                      v37 = v38;
                    memset((void *)(v36 + 524), 0, 0x204u);
                    v39 = v37;
                    v40 = v56[0].m128i_i64[0];
                    memmove((void *)(v36 + 526), *(const void **)(v56[0].m128i_i64[0] + 64), v39);
                    *(_WORD *)(v36 + 524) = *(_WORD *)(v40 + 56);
                    *(_DWORD *)(v36 + 1052) = *(_DWORD *)(v40 + 16);
                    if ( *(_BYTE *)(v40 + 628) != 0 )
                      *(_DWORD *)(v36 + 4) |= 2u;
                    v34 = v47[0];
                    if ( v47[0] != 0 )
                    {
                      v41 = *(__m128i *)(v40 + 584);
                      v47[0] = 254;
                      v56[0] = v41;
                      if ( (unsigned int)VmsConvertGuidToWcharString(v56, v47, v36 + 10) != 0 )
                      {
                        WPP_RECORDER_SF_s(
                          VmsIfrNicLog,
                          v42,
                          19,
                          185,
                          (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
                          (__int64)&NewIrql);
                        MicrosoftTelemetryAssertTriggeredNoArgsKM();
                      }
                      *(_WORD *)(v36 + 8) = v47[0];
                      *(_DWORD *)(v36 + 2104) = *(_DWORD *)(v40 + 612);
                    }
                    memmove((void *)(v36 + 2088), (const void *)(v40 + 584), 0x10u);
                    v44 = *(_DWORD *)(v40 + 600);
                    ++v51;
                    *(_DWORD *)(v36 + 2110) = v44;
                    *(_WORD *)(v36 + 2114) = *(_WORD *)(v40 + 604);
                    *(_DWORD *)(v36 + 2174) = *(_DWORD *)(v40 + 606);
                    LOWORD(v44) = *(_WORD *)(v40 + 610);
                    v35 = v59;
                    *(_WORD *)(v36 + 2178) = v44;
                    if ( ++v48 > v59 )
                    {
                      WPP_RECORDER_SF_s(
                        *(_QWORD *)(a1 + 9096),
                        v43,
                        19,
                        140,
                        (__int64)&WPP_d7cfd9fb835b32a78a08b11e5d42f3ab_Traceguids,
                        (__int64)&NewIrql);
                      MicrosoftTelemetryAssertTriggeredNoArgsKM();
                    }
                    v32 = NicHeaderAtIndex;
                    v33 = v53;
                  }
                  v47[0] = ++v34;
                }
                while ( v34 <= v33 );
                v23 = v51;
              }
              v6 = a1;
            }
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v22 + 1984) + 56LL), &LockState);
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v22 + 56), &v50);
          v22 = *(_QWORD *)v22;
        }
        while ( (__int64 *)v22 != &VmsOmNicList );
        v20 = v55;
        v18 = a3;
      }
    }
  }
  else
  {
    v3 = 0xC0010014;
  }
  *v18 = v20;
LABEL_58:
  NdisReleaseRWLock(VmsOmObjectListLock, &v52);
  return v3;
}

// ==================== 0x1400f64a0: VmsOmSwitchStoreConfig ====================
__int64 __fastcall VmsOmSwitchStoreConfig(char *Src, char a2)
{
  char v2; // r14
  struct _KMUTANT *v3; // r12
  char v6; // si
  _QWORD *v7; // rbx
  __int64 v8; // r15
  _QWORD *Pool2; // rax
  int v10; // edx
  _QWORD *v11; // r14
  struct _NDIS_RW_LOCK_EX *v12; // rcx
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-D8h]
  unsigned int v19; // [rsp+40h] [rbp-C0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v22; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 0;
  v22.m128i_i64[0] = 0x1000000;
  v21 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v3 = (struct _KMUTANT *)(Src + 1144);
  LockState.Flags = 0;
  v22.m128i_i64[1] = (__int64)&v23;
  v6 = 0;
  v7 = nullptr;
  v8 = 0;
  KeWaitForSingleObject(Src + 1144, Executive, 0, 0, nullptr);
  VmsOmObjectLockExclusive(Src, &LockState, 0);
  if ( (*((_DWORD *)Src + 300) & 2) != 0 )
  {
    v2 = 1;
    v22 = *(__m128i *)(Src + 72);
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64, 9664, 1649374038);
    v7 = Pool2;
    if ( Pool2 == nullptr )
    {
      v19 = 0xC000009A;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_ld(
        *((_QWORD *)Src + 1137),
        v10,
        20,
        58,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        192,
        154);
      v6 = 1;
      v11 = nullptr;
      NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Src + 7), &LockState);
      goto LABEL_20;
    }
    memmove(Pool2, Src, 0x25C0u);
    v7[10] = v7 + 11;
    v7[44] = v7 + 45;
    v7[78] = v7 + 79;
    v7[208] = v7 + 209;
    v7[466] = v7 + 467;
    v7[500] = v7 + 501;
    v7[542] = v7 + 543;
  }
  v12 = *((struct _NDIS_RW_LOCK_EX **)Src + 7);
  *((_DWORD *)Src + 300) = 0;
  Src[1204] = 0;
  NdisReleaseRWLock(v12, &LockState);
  if ( v2 == 0 )
  {
    v14 = VmsOmCreateObjectRegistryKey(v7 + 9, 0, 0, &v21);
    v8 = v21;
    v19 = v14;
    if ( v14 != 0 )
    {
      v6 = 3;
    }
    else
    {
      v19 = VmsCsAttrValueWriteString(v21, &VmsOmFriendlyNameStr, v7 + 77);
      if ( v19 != 0 )
      {
        v6 = 4;
      }
      else
      {
        v19 = VmsOmpSwitchStoreConfig(v7, v8, 0);
        if ( v19 != 0 )
        {
          v6 = 10;
        }
        else
        {
          LOBYTE(v15) = 1;
          v19 = VmsOmpSwitchStoreConfig(v7, v8, v15);
          if ( v19 != 0 )
            v6 = 20;
        }
      }
    }
    goto LABEL_19;
  }
  v13 = VmsOmDeleteObjectRegistryKey(&v22, 0, 0);
  v19 = v13;
  if ( v13 == -1073741772 )
  {
    v19 = 0;
LABEL_10:
    v6 = 2;
    goto LABEL_19;
  }
  if ( v13 >= 0 )
    goto LABEL_10;
LABEL_19:
  v11 = v7;
LABEL_20:
  KeReleaseMutex(v3, 0);
  if ( v19 != 0 )
  {
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_qZd(
      *((_QWORD *)Src + 1137),
      v16,
      20,
      59,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (char)Src,
      (__int64)(Src + 616),
      v19);
    v18 = (unsigned __int64)(v11 + 9) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64);
    VmsEtwTraceSwitchFailure(
      &VM_FAILED_TO_STORE_CONFIG_FOR_SWITCH,
      v18,
      (unsigned __int64)(v11 + 77) & -(__int64)(v7 != nullptr),
      (__int64)&v19,
      v6,
      v18,
      (unsigned __int64)(v11 + 77) & -(__int64)(v7 != nullptr));
  }
  if ( v8 != 0 )
    VmsCsKeyClose(v8);
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0);
  LOBYTE(v16) = a2;
  VmsOmpObjectDereference(Src, v16);
  return v19;
}

// ==================== 0x1400f8480: VmsOmpSwitchCompleteRestore ====================
__int64 __fastcall VmsOmpSwitchCompleteRestore(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( (unsigned int)VmsOmFindSwitchInitialized(a1, 0, &v5) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v1,
      19,
      90,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v2 = v5;
  VmsOmObjectLockExclusive(v5, &LockState, 0);
  *(_BYTE *)(v2 + 1232) &= ~0x10u;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
  return VmsOmpObjectDereference(v2, 0);
}

// ==================== 0x1400f8524: VmsOmpSwitchRestoreConfig ====================
__int64 __fastcall VmsOmpSwitchRestoreConfig(__int64 a1, const UNICODE_STRING *a2)
{
  char v2; // r12
  int v3; // r14d
  unsigned __int16 *v4; // rbx
  char v5; // di
  UNICODE_STRING *v6; // rsi
  char *v7; // r13
  UNICODE_STRING *v8; // r15
  NTSTATUS v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  _BYTE *v13; // r14
  const void **v14; // r12
  unsigned int BinaryConfig; // eax
  NTSTATUS v16; // eax
  int v17; // edx
  int v18; // r8d
  unsigned __int16 v19; // si
  UNICODE_STRING *Pool2; // rax
  int v21; // edx
  __int64 v22; // rax
  int v23; // edx
  int v24; // eax
  int v25; // r14d
  int v26; // r12d
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // edx
  __int16 v30; // si
  int v31; // edx
  size_t v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  __int16 v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+48h] [rbp-B8h]
  unsigned int v38; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v39[4]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v40; // [rsp+68h] [rbp-98h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+70h] [rbp-90h]
  _BYTE *v42; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v43; // [rsp+80h] [rbp-80h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v45; // [rsp+8Ch] [rbp-74h] BYREF
  size_t Size; // [rsp+90h] [rbp-70h]
  UNICODE_STRING *v47; // [rsp+98h] [rbp-68h]
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v51[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-30h]
  _BYTE v53[256]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 1;
  SourceString = a2;
  v52 = a1;
  v3 = a1;
  v45 = 0;
  v40 = 0;
  v39[0] = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(v53, 0, 0xFEu);
  v48 = 0;
  P = nullptr;
  v4 = nullptr;
  v42 = nullptr;
  v5 = 0;
  v6 = nullptr;
  Size = 0;
  v7 = nullptr;
  v51[1] = v53;
  v8 = nullptr;
  v51[0] = 16646144;
  v43 = nullptr;
  GuidString = 0;
  v9 = RtlStringFromGUID(&VmsSwitchPropertyIdEx, &GuidString);
  v38 = v9;
  if ( v9 < 0 )
  {
    WPP_RECORDER_SF__guid_d(
      VmsIfrLog,
      v10,
      v11,
      76,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&VmsSwitchPropertyIdEx,
      v9);
    v5 = 9;
    v13 = nullptr;
LABEL_3:
    v14 = (const void **)SourceString;
    goto LABEL_68;
  }
  BinaryConfig = VmsOmpReadBinaryConfig(
                   v3,
                   (unsigned int)&GuidString,
                   (unsigned int)&v40,
                   (unsigned int)&v43,
                   (__int64)&v45,
                   (__int64)v39);
  v38 = BinaryConfig;
  if ( BinaryConfig == -1073741772 )
  {
    WPP_RECORDER_SF__guid__guid_();
    v2 = 0;
    RtlFreeUnicodeString(&GuidString);
    v16 = RtlStringFromGUID(&VmsSwitchPropertyId, &GuidString);
    v38 = v16;
    if ( v16 < 0 )
    {
      WPP_RECORDER_SF__guid_d(
        VmsIfrLog,
        v17,
        v18,
        78,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&VmsSwitchPropertyId,
        v16);
      v5 = 10;
LABEL_7:
      v13 = nullptr;
LABEL_8:
      v4 = v43;
LABEL_9:
      v14 = (const void **)SourceString;
      goto LABEL_68;
    }
    BinaryConfig = VmsOmpReadBinaryConfig(
                     v3,
                     (unsigned int)&GuidString,
                     (unsigned int)&v40,
                     (unsigned int)&v43,
                     (__int64)&v45,
                     (__int64)v39);
    v38 = BinaryConfig;
  }
  if ( BinaryConfig != 0 )
  {
    if ( BinaryConfig != -1073741772 )
    {
      v4 = v43;
      v5 = 20;
      v13 = nullptr;
      goto LABEL_3;
    }
    v38 = 0xC0000034;
    v5 = 70;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 84, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, 52);
    goto LABEL_7;
  }
  v19 = v40;
  if ( v2 != 0 )
  {
    if ( v40 < 0x100u || v45 < 0xCB8 )
    {
      v5 = 29;
      v38 = 0xC000000D;
      WPP_RECORDER_SF_HDd(
        VmsIfrLog,
        768,
        20,
        79,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        v40,
        v45,
        13);
      v13 = nullptr;
      v6 = nullptr;
      goto LABEL_8;
    }
  }
  else
  {
    if ( v40 > 0x400u )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        768,
        19,
        80,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( v19 >= 0x400u && v45 < 0xCA8
      || v19 >= 0x300u && v45 < 0xCA4
      || v19 >= 0x200u && v45 < 0xC20
      || v19 >= 0x100u && v45 < 0xC1C )
    {
      v5 = 30;
      v38 = 0xC000000D;
      WPP_RECORDER_SF_HDd(
        VmsIfrLog,
        768,
        20,
        81,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        v19,
        v45,
        13);
LABEL_30:
      v4 = v43;
      v13 = nullptr;
      v6 = nullptr;
      goto LABEL_3;
    }
  }
  v38 = VmsCsAttrValueReadString(v52, &VmsOmFriendlyNameStr, &P);
  if ( v38 != 0 )
  {
    v5 = 40;
    goto LABEL_30;
  }
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(64, 16, 1649374038);
  v47 = Pool2;
  if ( Pool2 == nullptr )
  {
    v5 = 50;
    v38 = 0xC000009A;
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v21, 20, 82, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, 16, 154);
    v4 = v43;
    v13 = nullptr;
LABEL_35:
    v6 = v47;
    goto LABEL_9;
  }
  v4 = v43;
  Pool2->Length = *v43;
  Pool2->Buffer = v4 + 1;
  Pool2->MaximumLength = 256;
  v22 = ExAllocatePool2(64, 16, 1649374038);
  v8 = (UNICODE_STRING *)v22;
  if ( v22 == 0 )
  {
    v5 = 60;
    v38 = 0xC000009A;
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v23, 20, 83, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, 16, 154);
    v13 = v42;
    goto LABEL_35;
  }
  *(_WORD *)v22 = v4[1417];
  *(_QWORD *)(v22 + 8) = v4 + 1418;
  *(_WORD *)(v22 + 2) = 256;
  if ( v2 != 0 )
  {
    v24 = *((_DWORD *)v4 + 810);
    v25 = *((_DWORD *)v4 + 775);
    v26 = *((_DWORD *)v4 + 809);
    Size = 0;
    if ( v24 != 0 )
    {
      v7 = (char *)v4 + *((unsigned int *)v4 + 812);
      HIDWORD(Size) = *((_DWORD *)v4 + 811);
      LODWORD(Size) = v24;
    }
  }
  else
  {
    if ( v19 < 0x200u )
      LOWORD(v25) = 0;
    else
      v25 = *((_DWORD *)v4 + 775);
    if ( v19 < 0x400u )
      v26 = 0;
    else
      v26 = *((_DWORD *)v4 + 809);
    if ( (v25 & 0x40) != 0 )
    {
      v7 = (char *)(v4 + 1552);
      Size = 0x30000000014LL;
    }
  }
  v6 = v47;
  v38 = VmsUtilUpcaseUnicodeString(v51, v47);
  if ( v38 != 0 )
  {
    v13 = v42;
    v5 = 80;
    goto LABEL_3;
  }
  if ( (unsigned __int8)VmsUtilStrMatch(SourceString, v51) == 0 )
  {
    v38 = 0xC0000033;
    VmsEtwTraceStatus(&VM_INVALID_SWITCH_NAME_IN_CONFIG_STORE, v27, v28, &v38);
    v14 = (const void **)SourceString;
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_ZZd(
      VmsIfrLog,
      v29,
      20,
      85,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)SourceString,
      (__int64)v51,
      v38);
    v13 = v42;
    v5 = 90;
    goto LABEL_68;
  }
  if ( v8->Length > 0xFEu )
  {
    v38 = 0xC0000033;
    v5 = 100;
    LOBYTE(v27) = 2;
    WPP_RECORDER_SF_Zd(
      VmsIfrLog,
      v27,
      20,
      86,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)v8,
      51);
    v13 = v42;
    goto LABEL_9;
  }
  v30 = v25 | 0x10;
  if ( (v25 & 0x1A) != 2 )
    v30 = v25;
  if ( v7 != nullptr )
  {
    v13 = (_BYTE *)ExAllocatePool2(64, 20, 1649374038);
    if ( v13 == nullptr )
    {
      v5 = 116;
      v38 = 0xC000009A;
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_ddd(
        VmsIfrLog,
        v31,
        20,
        88,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        20,
        116,
        154);
      goto LABEL_35;
    }
    v32 = 20;
    if ( (unsigned int)Size <= 0x14 )
      v32 = (unsigned int)Size;
    memmove(v13, v7, v32);
    if ( HIDWORD(Size) < 0x400 )
      v13[19] = 0;
  }
  else
  {
    v13 = nullptr;
  }
  v37 = v26;
  v14 = (const void **)SourceString;
  v36 = v30;
  v6 = v47;
  v38 = VmsOmSwitchCreate(
          (UNICODE_STRING *)SourceString,
          v47,
          (const UNICODE_STRING *)P,
          v8,
          *((_DWORD *)v4 + 65),
          *((_DWORD *)v4 + 66),
          *((_DWORD *)v4 + 773),
          *((_DWORD *)v4 + 774),
          v36,
          v37,
          (__int64)v13,
          &v48);
  if ( v38 != 0 )
  {
    v5 = 120;
  }
  else
  {
    VmsOmObjectLockExclusive(v48, &LockState, 0);
    *(_BYTE *)(v48 + 1232) |= 0x10u;
    memmove((void *)(v48 + 1672), v4 + 135, v4[134]);
    *(_WORD *)(v48 + 1656) = v4[134];
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v48 + 56), &LockState);
    v38 = VmsOmpSwitchPropertiesRestoreConfig(v48);
  }
LABEL_68:
  if ( v38 != 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qZdd(
      VmsIfrLog,
      v12,
      20,
      89,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      v52,
      (__int64)v14,
      v5,
      v38);
    VmsEtwTraceSwitchFailure(
      &VM_FAILED_TO_RESTORE_CONFIG_FOR_SWITCH,
      v33,
      v34,
      (__int64)&v38,
      v5,
      (__int64)v14,
      (__int64)P);
    if ( v48 != 0 )
      VmsOmSwitchDelete(v14, 0, 0, 0);
  }
  if ( GuidString.Length != 0 )
    RtlFreeUnicodeString(&GuidString);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  if ( v4 != nullptr )
    VmsOmpFreeBinaryConfig(v4);
  if ( v13 != nullptr )
    ExFreePoolWithTag(v13, 0);
  if ( v48 != 0 )
    VmsOmpObjectDereference(v48, 0);
  return v38;
}

// ==================== 0x1400f8e08: VmsOmpSwitchStoreConfig ====================
__int64 __fastcall VmsOmpSwitchStoreConfig(__int64 a1, int a2, char a3)
{
  GUID v6; // xmm0
  int v7; // r15d
  unsigned __int16 v8; // r12
  int v9; // edx
  _DWORD *Src; // rbx
  unsigned int v11; // edi
  int v12; // edx
  int v13; // r9d
  _DWORD *v14; // rcx
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // edx
  size_t Size; // [rsp+30h] [rbp-58h]
  GUID Guid; // [rsp+48h] [rbp-40h] BYREF

  if ( a3 != 0 )
  {
    v6 = VmsSwitchPropertyIdEx;
    v7 = 3256;
    v8 = 256;
  }
  else
  {
    v6 = VmsSwitchPropertyId;
    v7 = 3240;
    v8 = 1024;
  }
  Guid = v6;
  Src = (_DWORD *)ExAllocatePool2(64, 3256, 1649374038);
  if ( Src == nullptr )
  {
    v11 = 0xC000009A;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v9, 20, 54, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, 184, 154);
    goto LABEL_26;
  }
  *(_WORD *)Src = *(_WORD *)(a1 + 344);
  memmove((char *)Src + 2, (const void *)(a1 + 360), *(unsigned __int16 *)(a1 + 344));
  Src[65] = *(_DWORD *)(a1 + 1456);
  Src[66] = *(_DWORD *)(a1 + 1460);
  *((_WORD *)Src + 134) = *(_WORD *)(a1 + 1656);
  memmove((char *)Src + 270, (const void *)(a1 + 1672), *(unsigned __int16 *)(a1 + 1656));
  *((_WORD *)Src + 1159) = *(_WORD *)(a1 + 3720);
  memmove(Src + 580, (const void *)(a1 + 3736), *(unsigned __int16 *)(a1 + 3720));
  *((_WORD *)Src + 1288) = *(_WORD *)(a1 + 3992);
  memmove((char *)Src + 2578, (const void *)(a1 + 4008), *(unsigned __int16 *)(a1 + 3992));
  *((_WORD *)Src + 1417) = *(_WORD *)(a1 + 4328);
  memmove(Src + 709, (const void *)(a1 + 4344), *(unsigned __int16 *)(a1 + 4328));
  v14 = Src + 775;
  Src[773] = *(_DWORD *)(a1 + 8568);
  Src[774] = *(_DWORD *)(a1 + 8720);
  if ( *(_DWORD *)(a1 + 8568) != 0 )
    *v14 |= 0x80u;
  if ( *(_BYTE *)(a1 + 8904) != 0 )
    *v14 |= 1u;
  if ( *(_BYTE *)(a1 + 8913) != 0 )
    *v14 |= 0x100u;
  if ( *(_BYTE *)(a1 + 8912) != 0 )
  {
    v15 = *v14 | 2;
    Src[775] = v15;
    if ( *(_DWORD *)(a1 + 8972) == 4 )
    {
      v16 = v15 | 8;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 8972) != 5 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          *(_DWORD *)(a1 + 8972) - 4,
          19,
          55,
          (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        goto LABEL_19;
      }
      v16 = v15 | 0x10;
    }
    Src[775] = v16;
  }
LABEL_19:
  if ( *(_BYTE *)(a1 + 9176) != 0 )
    Src[775] |= 0x20u;
  Src[809] = *(_DWORD *)(a1 + 9144);
  if ( a3 != 0 )
  {
    Src[810] = 20;
    Src[811] = 1024;
    Src[812] = 3104;
    *((_OWORD *)Src + 194) = *(_OWORD *)(a1 + 9108);
    Src[780] = *(_DWORD *)(a1 + 9124);
    *((_BYTE *)Src + 3122) = *(_BYTE *)(a1 + 9176);
    *((_BYTE *)Src + 3123) = *(_BYTE *)(a1 + 9192);
  }
  else
  {
    Src[775] |= 0x40u;
    *((_OWORD *)Src + 194) = *(_OWORD *)(a1 + 9108);
    Src[780] = *(_DWORD *)(a1 + 9124);
    *((_BYTE *)Src + 3122) = *(_BYTE *)(a1 + 9176);
  }
  LODWORD(Size) = v7;
  LOBYTE(v13) = 1;
  v17 = VmsOmpWriteBinaryConfig(a2, v8, 256, v13, &Guid, Src, Size);
  v11 = v17;
  if ( v17 == 0 )
    goto LABEL_27;
  LOBYTE(v18) = 2;
  WPP_RECORDER_SF_ld(VmsIfrLog, v18, 20, 56, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, a3, v17);
LABEL_26:
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_ld(VmsIfrLog, v12, 20, 57, (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids, a3, v11);
  if ( Src != nullptr )
LABEL_27:
    ExFreePoolWithTag(Src, 0);
  return v11;
}

// ==================== 0x140100968: VmsOmSwitchBandwidthStatusGet ====================
__int64 __fastcall VmsOmSwitchBandwidthStatusGet(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rsi
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      42,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      43,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  VmsOmObjectLockShared(a1, &LockState, 0);
  v5 = a1 + 8680;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 8664);
  v6 = *(_QWORD *)(a1 + 8680);
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(a1 + 8720);
    if ( v7 == 2 )
    {
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8664) - *(_QWORD *)(v6 + 240);
      v8 = *(_QWORD *)(a1 + 8664);
      if ( v8 != 0 )
        *(_DWORD *)(a2 + 16) = 100LL * *(_QWORD *)(a1 + 8728) / v8;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 8728);
    }
    else
    {
      if ( v7 != 1 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v4,
          19,
          44,
          (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)(a1 + 8720) != 1 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v5 = a1 + 8680;
        }
      }
      v9 = *(_QWORD *)(*(_QWORD *)v5 + 264LL);
      if ( v9 != 0 )
        *(_DWORD *)(a2 + 16) = 100LL * *(_QWORD *)(a1 + 8736) / v9;
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 8736);
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  return 0;
}

// ==================== 0x140100b08: VmsOmSwitchCopyDefaultQueueOffloadInfo ====================
char __fastcall VmsOmSwitchCopyDefaultQueueOffloadInfo(__int64 a1, __int64 a2)
{
  int v4; // edx
  int *v5; // rdi
  int v6; // eax

  VmsOmAssertIoctlMutexIsHeld();
  v5 = (int *)(a2 + 10280);
  if ( a2 != 0 )
  {
    v6 = *v5;
    if ( (unsigned __int16)*v5 == 1 )
    {
LABEL_6:
      if ( a2 == 0 )
        return v6;
      goto LABEL_7;
    }
  }
  WPP_RECORDER_SF_s(VmsIfrLog, v4, 19, 54, (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids, (__int64)&NewIrql);
  if ( a2 == 0 || (unsigned __int16)*v5 != 1 )
  {
    LOBYTE(v6) = MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_6;
  }
LABEL_7:
  v6 = *v5;
  if ( (unsigned __int16)*v5 == 1 )
  {
    *(_BYTE *)(a2 + 6340) = *(_BYTE *)(a1 + 9108);
    *(_BYTE *)(a2 + 6341) = *(_BYTE *)(a1 + 9109);
    *(_DWORD *)(a2 + 6344) = *(_DWORD *)(a1 + 9112);
    *(_DWORD *)(a2 + 6348) = *(_DWORD *)(a1 + 9116);
    *(_DWORD *)(a2 + 6352) = *(_DWORD *)(a1 + 9120);
    *(_BYTE *)(a2 + 6356) = *(_BYTE *)(a1 + 9124);
    LOBYTE(v6) = *(_BYTE *)(a1 + 9125);
    *(_BYTE *)(a2 + 6357) = v6;
  }
  return v6;
}

// ==================== 0x140100bf0: VmsOmSwitchEnumerateCustomProperties ====================
__int64 __fastcall VmsOmSwitchEnumerateCustomProperties(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v4; // r12
  unsigned int *v5; // r13
  __int64 v6; // rsi
  int v7; // r15d
  _DWORD *v8; // rbx
  int PropertiesFromInMemory; // edi
  __int64 *v10; // rcx
  unsigned int v11; // r14d
  int v12; // eax
  __int64 Pool2; // rax
  int v14; // edx
  __int64 v15; // rcx
  _DWORD *v16; // r15
  __int64 *v17; // r12
  __int16 v18; // cx
  int v19; // eax
  __int128 v20; // xmm0
  int v21; // edx
  int v22; // r8d
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v25[4]; // [rsp+48h] [rbp-20h] BYREF

  v4 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v5 = a4;
  *(_OWORD *)v25 = 0;
  v6 = a1;
  v7 = 0;
  v8 = nullptr;
  VmsOmObjectLockShared(a1, &LockState, 0);
  PropertiesFromInMemory = VmsOmGetPropertiesFromInMemory((PRTL_DYNAMIC_HASH_TABLE)(v6 + 8576));
  if ( PropertiesFromInMemory >= 0 )
  {
    v10 = (__int64 *)v25[0];
    v11 = 40;
    while ( v10 != v25 )
    {
      v12 = *((_DWORD *)v10 + 13);
      ++v7;
      v10 = (__int64 *)*v10;
      v11 += ((v12 + 23) & 0xFFFFFFF8) + 40;
    }
    Pool2 = ExAllocatePool2(64, v11, 1666216790);
    v8 = (_DWORD *)Pool2;
    if ( Pool2 != 0 )
    {
      PropertiesFromInMemory = VmsOmpSwitchBuildNdisCustomEnumPropertyObject(v4, Pool2);
      if ( PropertiesFromInMemory >= 0 )
      {
        v8[9] = v7;
        v8[8] = 40;
        v16 = v8 + 10;
        v17 = (__int64 *)v25[0];
        if ( (_QWORD *)v25[0] != v25 )
        {
          do
          {
            v18 = *((_WORD *)v17 + 24);
            v19 = *((_DWORD *)v17 + 13) + 16;
            v16[8] = v19;
            *v16 = 2621824;
            v16[7] = (v19 + 7) & 0xFFFFFFF8;
            v20 = *((_OWORD *)v17 + 2);
            *((_WORD *)v16 + 12) = v18;
            v16[9] = 40;
            *(__int128 *)(v16 + 2) = v20;
            v16[10] = 1048960;
            v16[12] = *((_DWORD *)v17 + 13);
            v16[13] = 16;
            memmove(v16 + 14, (const void *)v17[7], *((unsigned int *)v17 + 13));
            v17 = (__int64 *)*v17;
            v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[7] + 40);
          }
          while ( v17 != v25 );
          v6 = a1;
          v5 = a4;
        }
        v4 = a2;
        *a3 = v8;
        if ( v5 != nullptr )
          *v5 = v11;
      }
    }
    else
    {
      PropertiesFromInMemory = -1073741670;
      if ( v6 != 0 )
        v15 = *(_QWORD *)(v6 + 9096);
      else
        LODWORD(v15) = VmsIfrLog;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_ld(v15, v14, 20, 55, (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids, v11, 154);
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState);
  if ( PropertiesFromInMemory != 0 )
  {
    WPP_RECORDER_SF_q_guid_d(
      *(_QWORD *)(v6 + 9096),
      v21,
      v22,
      56,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      v6,
      v4,
      PropertiesFromInMemory);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)PropertiesFromInMemory;
}

// ==================== 0x140100e38: VmsOmSwitchExtensionStatusGet ====================
__int64 __fastcall VmsOmSwitchExtensionStatusGet(__int64 a1, unsigned int a2, unsigned int *a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax

  v4 = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      49,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v10 = 16 * *(_DWORD *)(a1 + 9220) + 12;
  *a3 = v10;
  if ( a2 >= v10 )
  {
    if ( a4 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v9,
        19,
        51,
        (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    *(_BYTE *)a4 = *(_BYTE *)(a1 + 9216);
    *(_DWORD *)(a4 + 8) = 12;
    v11 = *(_DWORD *)(a1 + 9220);
    if ( v11 != 0 && *(_QWORD *)(a1 + 9224) != 0 )
    {
      *(_DWORD *)(a4 + 4) = v11;
      memmove((void *)(a4 + 12), *(const void **)(a1 + 9224), 16LL * v11);
    }
    else
    {
      *(_DWORD *)(a4 + 4) = 0;
    }
  }
  else
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_ld(
      *(_QWORD *)(a1 + 9096),
      v9,
      20,
      50,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      a2,
      v10);
    v4 = 0xC0000023;
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return v4;
}

// ==================== 0x140100f9c: VmsOmSwitchHardwareStatusGet ====================
__int64 __fastcall VmsOmSwitchHardwareStatusGet(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbp
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rsi
  __int64 *v10; // rax
  int v11; // ecx
  __int64 i; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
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
      45,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      46,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_OWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 48) = 0;
  v5 = 0;
  v6 = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  VmsOmObjectLockShared(a1, &LockState, 0);
  *(_WORD *)(a2 + 33) = 0;
  *(_DWORD *)(a2 + 28) = 0;
  *(_QWORD *)(a2 + 36) = 0;
  *(_DWORD *)(a2 + 44) = VmsQsUserConfig;
  *(_WORD *)(a2 + 48) = 256;
  *(_BYTE *)(a2 + 50) = 0;
  v9 = *(_QWORD *)(a1 + 4264);
  if ( v9 != 0 )
  {
    v5 = *(_QWORD *)(v9 + 3312);
    if ( *(_DWORD *)(v9 + 1880) == 1 )
    {
      LOBYTE(v8) = 1;
      LOBYTE(v7) = 1;
      VmsOmpObjectReferenceEx(*(_QWORD *)(a1 + 4264), v7, v8);
      v6 = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 8616) != 0 )
  {
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 8648);
    *(_BYTE *)(a2 + 50) = *(_BYTE *)(a1 + 9176);
    v10 = *(__int64 **)(a1 + 1416);
    if ( v10 != (__int64 *)(a1 + 1416) )
    {
      v11 = *(_DWORD *)(a2 + 20);
      do
      {
        v11 += *((_DWORD *)v10 + 1592);
        *(_DWORD *)(a2 + 20) = v11;
        v10 = (__int64 *)*v10;
      }
      while ( v10 != (__int64 *)(a1 + 1416) );
    }
  }
  if ( *(_DWORD *)(a1 + 8916) == 1 )
    *(_BYTE *)(a2 + 32) = 1;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v6 != 0 )
  {
    if ( *(_BYTE *)(v5 + 304) != 0 )
    {
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(v5 + 428);
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(v5 + 1416);
    }
    if ( *(_BYTE *)(v5 + 305) != 0 )
    {
      *(_DWORD *)a2 = *(_DWORD *)(v5 + 1348);
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(v5 + 1452);
    }
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(v5 + 1368);
    *(_DWORD *)(a2 + 28) = VmsPtGetNumQueuePairsInUse(v5);
    v14 = *(_QWORD *)(v9 + 1984);
    if ( v14 != 0 )
    {
      VmsVmmqUpdateOffloadFeatureStatus(v14);
      for ( i = 0; i < 2; ++i )
        *(_BYTE *)(a2 + i + 33) = *(_BYTE *)(*(_QWORD *)(v9 + 1984) + i + 6392);
      *(_DWORD *)(a2 + 36) = *(_DWORD *)(*(_QWORD *)(v9 + 1984) + 6396LL);
      *(_DWORD *)(a2 + 40) = *(_DWORD *)(*(_QWORD *)(v9 + 1984) + 6400LL);
      *(_DWORD *)(a2 + 44) = *(_DWORD *)(*(_QWORD *)(v9 + 1984) + 6404LL);
      do
      {
        *(_BYTE *)(a2 + v2 + 48) = *(_BYTE *)(*(_QWORD *)(v9 + 1984) + v2 + 6408);
        ++v2;
      }
      while ( v2 < 2 );
    }
    LOBYTE(v13) = 1;
    LOBYTE(i) = 1;
    VmsOmpObjectDereferenceEx(v9, i, v13);
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return 0;
}

// ==================== 0x140101230: VmsOmSwitchPerformanceStatusGet ====================
__int64 __fastcall VmsOmSwitchPerformanceStatusGet(__int64 a1, _BYTE *a2)
{
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      47,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      48,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  *a2 = *(_BYTE *)(a1 + 9198);
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  return 0;
}

// ==================== 0x140101304: VmsOmSwitchPropertyDeleteConfig ====================
__int64 __fastcall VmsOmSwitchPropertyDeleteConfig(__int64 a1, const GUID *a2, const GUID *a3)
{
  char v6; // r14
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // ebx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // r8d
  NTSTATUS v14; // eax
  int v15; // edx
  int v16; // r8d
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // rcx
  void *KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  char v25; // [rsp+A0h] [rbp-60h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x4000000;
  DestinationString.Buffer = (wchar_t *)&v25;
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      23,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      24,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      25,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  KeyHandle = nullptr;
  v6 = 0;
  UnicodeString = 0;
  GuidString = 0;
  v7 = RtlStringFromGUID(a2, &GuidString);
  v10 = v7;
  if ( v7 >= 0 )
  {
    v14 = RtlStringFromGUID(a3, &UnicodeString);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v6 = 1;
      RtlUnicodeStringPrintf(
        &DestinationString,
        L"%wZ\\%wZ\\%wZ\\%wZ",
        &VmsOmSwitchesConfigKeyStr,
        a1 + 72,
        &VmsOmPropertiesKeyStr,
        &GuidString);
      v10 = VmsCsKeyCreateEx(0, (int)&DestinationString, v18, 0, &KeyHandle);
      if ( v10 >= 0 )
      {
        v10 = VmsCsAttrValueDelete(KeyHandle, &UnicodeString);
        if ( v10 >= 0 )
        {
          v10 = VmsOmpSwitchInMemoryPropertyDelete(a1, a2, a3);
          if ( v10 >= 0 )
            goto LABEL_24;
        }
      }
    }
    else
    {
      if ( a1 != 0 )
        v17 = *(_QWORD *)(a1 + 9096);
      else
        LODWORD(v17) = VmsIfrLog;
      WPP_RECORDER_SF__guid_d(
        v17,
        v15,
        v16,
        27,
        (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
        (__int64)a3,
        v14);
      RtlFreeUnicodeString(&GuidString);
    }
  }
  else
  {
    if ( a1 != 0 )
      v11 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v11) = VmsIfrLog;
    WPP_RECORDER_SF__guid_d(v11, v8, v9, 26, (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids, (__int64)a2, v7);
  }
  if ( a1 != 0 )
    v19 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v19) = VmsIfrLog;
  WPP_RECORDER_SF_q_guid__guid_d(
    v19,
    v12,
    v13,
    28,
    (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
    a1,
    (__int64)a2,
    (__int64)a3,
    v10);
LABEL_24:
  if ( KeyHandle != nullptr )
    VmsCsKeyClose(KeyHandle);
  if ( v6 != 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&GuidString);
  }
  return (unsigned int)v10;
}

// ==================== 0x1401015b4: VmsOmSwitchPropertyStoreConfig ====================
__int64 __fastcall VmsOmSwitchPropertyStoreConfig(
        __int64 a1,
        const GUID *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        const GUID *Guid,
        void *Src,
        int a7,
        char a8)
{
  NTSTATUS v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // rcx
  int KeyHandle; // [rsp+20h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D0h]
  void *v26; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+98h] [rbp-68h] BYREF
  char v29; // [rsp+B0h] [rbp-50h] BYREF

  DestinationString.Buffer = (wchar_t *)&v29;
  *(_QWORD *)&DestinationString.Length = 0x4000000;
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      19,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( Guid == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      20,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v26 = nullptr;
  GuidString = 0;
  v11 = RtlStringFromGUID(a2, &GuidString);
  v14 = v11;
  if ( v11 >= 0 )
  {
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"%wZ\\%wZ\\%wZ\\%wZ",
      &VmsOmSwitchesConfigKeyStr,
      a1 + 72,
      &VmsOmPropertiesKeyStr,
      &GuidString);
    LOBYTE(v19) = 1;
    v14 = VmsCsKeyCreateEx(0, (int)&DestinationString, v20, v19, &v26);
    if ( v14 >= 0 )
    {
      LOBYTE(v18) = a8;
      LODWORD(Size) = a7;
      v14 = VmsOmpWriteBinaryConfig((int)v26, a3, a4, v18, Guid, Src, Size);
      if ( v14 >= 0 )
      {
        if ( a8 != 0 )
          goto LABEL_18;
        KeyHandle = a7;
        v14 = VmsOmpSwitchInMemoryPropertyStore(a1, a2, a3, Guid);
        if ( v14 >= 0 )
          goto LABEL_18;
      }
    }
  }
  else
  {
    if ( a1 != 0 )
      v15 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v15) = VmsIfrLog;
    WPP_RECORDER_SF__guid_d(
      v15,
      v12,
      v13,
      21,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)a2,
      v11);
  }
  if ( a1 != 0 )
    v21 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v21) = VmsIfrLog;
  WPP_RECORDER_SF_q_guid_HH_guid_qDld(
    v21,
    v16,
    v17,
    v18,
    KeyHandle,
    a1,
    (__int64)a2,
    a3,
    a4,
    (__int64)Guid,
    (char)Src,
    a7,
    a8,
    v14);
LABEL_18:
  if ( v26 != nullptr )
    VmsCsKeyClose(v26);
  if ( GuidString.Length != 0 )
    RtlFreeUnicodeString(&GuidString);
  return (unsigned int)v14;
}

// ==================== 0x140101848: VmsOmpSetSwitchPropertyOnRestore ====================
__int64 __fastcall VmsOmpSetSwitchPropertyOnRestore(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6,
        int a7)
{
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // ebx
  int v18; // [rsp+20h] [rbp-78h]

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      35,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      36,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      37,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a5 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      38,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a6 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      39,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(a1 + 64) != 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      40,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 64) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a7 != 0 )
  {
    v11 = VmsCdSwitchPropertyAddOnRestore(a1, a2, a4, a3, a5, a6);
  }
  else
  {
    v18 = a6;
    v11 = VmsOmpSwitchInMemoryPropertyStore(a1, a2, a4, a3);
  }
  v16 = v11;
  if ( v11 < 0 )
    WPP_RECORDER_SF_q_guid__guid_HqDld(v13, v12, v14, v15, v18, a1, a2, (__int64)a3, a4, a5, a6, a7, v11);
  return v16;
}

// ==================== 0x140101a24: VmsOmpSwitchBuildNdisCustomEnumPropertyObject ====================
__int64 __fastcall VmsOmpSwitchBuildNdisCustomEnumPropertyObject(__int128 *a1, __int64 a2)
{
  __int128 v5; // xmm0

  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      52,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a1 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      53,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_DWORD *)a2 = 2621824;
  *(_DWORD *)(a2 + 8) = 1;
  v5 = *a1;
  *(_WORD *)(a2 + 28) = 1;
  *(__int128 *)(a2 + 12) = v5;
  return 0;
}

// ==================== 0x140101ae0: VmsOmpSwitchInMemoryPropertyDelete ====================
__int64 __fastcall VmsOmpSwitchInMemoryPropertyDelete(__int64 a1, __int64 a2, __int64 a3)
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
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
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
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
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
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v6 = VmsOmpInMemoryPropertyDelete((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8576));
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v6 < 0 )
    WPP_RECORDER_SF_q_guid__guid_d(
      *(_QWORD *)(a1 + 9096),
      v7,
      v8,
      13,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      a1,
      a2,
      a3,
      v6);
  return (unsigned int)v6;
}

// ==================== 0x140101c28: VmsOmpSwitchInMemoryPropertyStore ====================
__int64 __fastcall VmsOmpSwitchInMemoryPropertyStore(__int64 a1, void *a2, __int16 a3, __int64 a4, size_t a5, void *a6)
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
      14,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      15,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a4 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      16,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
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
      17,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v10 = a5;
  LODWORD(Size) = a5;
  v11 = VmsOmpInMemoryPropertyStore((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8576), a2, Size, v9);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  if ( v11 < 0 )
    WPP_RECORDER_SF_q_guid_H_guid_Dqd(
      *(_QWORD *)(a1 + 9096),
      v12,
      v13,
      18,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      a1,
      (__int64)a2,
      v17,
      a4,
      v10,
      (char)v9,
      v11);
  return (unsigned int)v11;
}

// ==================== 0x140101ddc: VmsOmpSwitchPropertiesRestoreConfig ====================
__int64 __fastcall VmsOmpSwitchPropertiesRestoreConfig(__int64 a1, int a2)
{
  ULONG v3; // r12d
  unsigned __int16 v4; // si
  PVOID v5; // r14
  wchar_t *v6; // r15
  int v7; // edx
  wchar_t *Pool2; // r13
  NTSTATUS v9; // ebx
  __int64 v10; // r10
  int v11; // r9d
  int v12; // edx
  NTSTATUS v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  wchar_t *v16; // rax
  int v17; // eax
  int v18; // edx
  __int64 v19; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+40h] BYREF
  PVOID P; // [rsp+A8h] [rbp+48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+50h] BYREF

  v22 = 0;
  DestinationString = 0;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      29,
      (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v3 = 0;
  v23 = 0;
  v4 = *(_WORD *)(a1 + 72) + VmsOmSwitchesConfigKeyStr + VmsOmPropertiesKeyStr + 6;
  v5 = nullptr;
  KeyHandle = nullptr;
  v6 = nullptr;
  Pool2 = (wchar_t *)ExAllocatePool2(64, v4, 1649374038);
  if ( Pool2 == nullptr )
  {
    v9 = -1073741670;
    if ( a1 != 0 )
      v10 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v10) = VmsIfrLog;
    v11 = 30;
LABEL_8:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_ld(v10, v7, 20, v11, (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids, v4, 154);
    goto LABEL_28;
  }
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  DestinationString.MaximumLength = v4;
  DestinationString.Buffer = Pool2;
  v13 = RtlUnicodeStringPrintf(
          &DestinationString,
          L"%wZ\\%wZ\\%wZ",
          &VmsOmSwitchesConfigKeyStr,
          a1 + 72,
          &VmsOmPropertiesKeyStr);
  v9 = v13;
  if ( v13 >= 0 )
  {
    v4 += 256;
    v16 = (wchar_t *)ExAllocatePool2(64, v4, 1649374038);
    v6 = v16;
    if ( v16 == nullptr )
    {
      v9 = -1073741670;
      if ( a1 != 0 )
        v10 = *(_QWORD *)(a1 + 9096);
      else
        LODWORD(v10) = VmsIfrLog;
      v11 = 32;
      goto LABEL_8;
    }
    *(_DWORD *)(&v22.MaximumLength + 1) = 0;
    v22.MaximumLength = v4;
    v22.Buffer = v16;
    if ( (int)VmsCsKeyOpenEx(0, &DestinationString, 983103, &KeyHandle) < 0 )
    {
      v9 = 0;
      goto LABEL_36;
    }
    while ( 1 )
    {
      P = nullptr;
      v23 = 0;
      v17 = VmsCsKeyEnumerate(KeyHandle, v3);
      v5 = P;
      v9 = v17;
      if ( v17 == -2147483622 )
      {
        v9 = 0;
        goto LABEL_34;
      }
      if ( v17 < 0 )
        goto LABEL_28;
      v9 = RtlUnicodeStringPrintf(
             &v22,
             L"%wZ\\%wZ\\%wZ\\%wZ",
             &VmsOmSwitchesConfigKeyStr,
             a1 + 72,
             &VmsOmPropertiesKeyStr,
             P);
      if ( v9 < 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v18,
          19,
          33,
          (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        goto LABEL_28;
      }
      v9 = VmsCsKeyOpenEx(0, &v22, 983103, &v23);
      if ( v9 != 0 )
        break;
      v9 = VmsOmpPropertyRestoreConfig(a1, v23, v5);
      if ( v9 != 0 )
        break;
      VmsCsKeyClose(v23);
      v23 = 0;
      ExFreePoolWithTag(v5, 0);
      ++v3;
    }
    if ( v9 >= 0 )
      goto LABEL_34;
  }
  else
  {
    if ( a1 != 0 )
      v15 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v15) = VmsIfrLog;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(v15, v14, 20, 31, (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids, v13);
  }
LABEL_28:
  if ( a1 != 0 )
    v19 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v19) = VmsIfrLog;
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_id(v19, v12, 20, 34, (__int64)&WPP_fca853429ed63c7b1852308cbdf1274d_Traceguids, a1, v9);
LABEL_34:
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0);
LABEL_36:
  if ( v23 != 0 )
    VmsCsKeyClose(v23);
  if ( KeyHandle != nullptr )
    VmsCsKeyClose(KeyHandle);
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v9;
}

// ==================== 0x140104228: VmsNblHelperGetSwitchNblContext ====================
__int64 __fastcall VmsNblHelperGetSwitchNblContext(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int16 v8; // r9
  unsigned __int16 i; // dx
  _QWORD *v10; // rcx
  _QWORD *j; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  v2 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a1 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 288);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 184) = 4169;
        *(_QWORD *)(v5 + 176) = "VmsNblHelperGetSwitchNblContext";
        *(_QWORD *)(v5 + 168) = retaddr;
      }
    }
  }
  v6 = *(_QWORD *)(a1 + 288);
  if ( v6 != 0 )
    v7 = *(_QWORD *)(v6 + 16);
  else
    v7 = 0;
  v8 = *(_WORD *)(v7 + 144);
  if ( v8 != 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( *(_QWORD *)(v7 + 16 * (i + 5LL)) == a2 )
        return *(_QWORD *)(v7 + 16 * (i + 5LL) + 8);
    }
    v10 = (_QWORD *)(v7 + 152);
    for ( j = (_QWORD *)*v10; j != v10; j = (_QWORD *)*j )
    {
      if ( j[2] == a2 )
        return j[3];
    }
  }
  return v2;
}

// ==================== 0x140104368: VmsNblHelperSetSwitchNblContext ====================
__int64 __fastcall VmsNblHelperSetSwitchNblContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *Pool2; // rax
  int v14; // edx
  __int64 *v15; // rdi
  __int64 v16; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a1 != 0 )
  {
    v7 = *(_QWORD *)(a1 + 288);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 184) = 4055;
        *(_QWORD *)(v8 + 176) = "VmsNblHelperSetSwitchNblContext";
        *(_QWORD *)(v8 + 168) = retaddr;
      }
    }
  }
  if ( VmsVerifierEnabled != 0 && VmsNblHelperGetSwitchNblContext(a1, a2) != 0 )
    VmsTrcVerifierFailure(40970, a1, a2, 0);
  v9 = *(_QWORD *)(a1 + 288);
  if ( v9 != 0 )
    v10 = *(_QWORD *)(v9 + 16);
  else
    v10 = 0;
  if ( VmsVerifierEnabled != 0 && v10 == 0 )
    VmsTrcVerifierFailure(40963, a1, 0, 0);
  v11 = *(unsigned __int16 *)(v10 + 144);
  if ( (unsigned int)v11 >= 4 )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64, 32, 1649308502);
    if ( Pool2 != nullptr )
    {
      v15 = (__int64 *)(v10 + 152);
      Pool2[2] = a2;
      Pool2[3] = a3;
      v16 = *v15;
      if ( *(__int64 **)(*v15 + 8) != v15 )
        __fastfail(3u);
      *Pool2 = v16;
      Pool2[1] = v15;
      *(_QWORD *)(v16 + 8) = Pool2;
      *v15 = (__int64)Pool2;
    }
    else
    {
      v3 = 0xC000009A;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_ld(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        12,
        21,
        (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
        32,
        154);
    }
  }
  else
  {
    v12 = 2 * (v11 + 5);
    *(_WORD *)(v10 + 144) = v11 + 1;
    *(_QWORD *)(v10 + 8 * v12) = a2;
    *(_QWORD *)(v10 + 8 * v12 + 8) = a3;
  }
  return v3;
}

// ==================== 0x140107458: VmsPtGetVlanIDFromVSwitchNicListRegkey ====================
__int64 __fastcall VmsPtGetVlanIDFromVSwitchNicListRegkey(PCUNICODE_STRING Source, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int String; // ebx
  int v5; // edx
  __int64 v7; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+50h] [rbp-B0h] BYREF
  char v10; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0;
  v7 = 0;
  v2 = a2;
  Destination = 0;
  if ( Source == nullptr )
  {
    String = 0xC000000D;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, a2, 20, 350, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
LABEL_11:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      v5,
      20,
      352,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (char)Source,
      String);
    return String;
  }
  if ( a2 == 0 )
  {
    String = 0xC000000D;
    WPP_RECORDER_SF_(VmsIfrLog, 2, 20, 351, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
    goto LABEL_11;
  }
  String = VmsCsKeyOpenEx(0, &VmsOmNicsConfigKeyStr, 983103, &v7);
  if ( String == 0 )
  {
    Destination.Length = 0u;
    Destination.MaximumLength = 0x1FCu;
    Destination.Buffer = (wchar_t *)&v10;
    String = VmsUtilCreatePnpDeviceNameFromId(Source, &Destination);
    if ( String == 0 )
    {
      String = VmsCsKeyOpenEx(v7, &Destination, 983103, &v8);
      if ( String == 0 )
        String = VmsCsAttrValueReadString(v8, &VmsOmNicVlanIDStr, v2);
    }
  }
  if ( (int)(String + 0x80000000) >= 0 && String != -1073741772 )
    goto LABEL_11;
  return String;
}

// ==================== 0x14010baac: VmsPtNicCreateDefaultNicSwitch ====================
__int64 __fastcall VmsPtNicCreateDefaultNicSwitch(__int64 *a1, unsigned __int16 a2, __int64 a3)
{
  int v4; // r12d
  int v6; // edx
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // r14
  char v11; // al
  __int64 v12; // rdx
  int v13; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v17[70]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a2;
  memset(v17, 0, 0x228u);
  v7 = *a1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( v7 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v6,
      19,
      296,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v8 = 0;
  v16 = 0;
  if ( a3 != 0 && *(_DWORD *)(a3 + 36) != 0 )
  {
    v9 = VmsPtNicAcquireMemberAdapter(v7, (unsigned __int16)v4, 36, &v16);
    if ( v9 != 0
      || (HIDWORD(v17[66]) = *(_DWORD *)(a3 + 48),
          LODWORD(v17[0]) = 36176512,
          v17[1] = 1,
          HIDWORD(v17[68]) = 1,
          (v9 = VmsPtPvtProcessPrivateOid(v7, 12, 66103, v4, 0, 0, 0, (__int64)v17, 552, 552, 0, 0, 0)) != 0) )
    {
      v8 = v16;
    }
    else
    {
      *((_BYTE *)a1 + 1514) = 1;
      v10 = v7 + 4072;
      v11 = VmsPtCheckIsEmbeddedTeamingEnabled(v7, 0);
      v8 = v16;
      if ( v11 != 0 )
      {
        *(_BYTE *)(v16 + 2978) = 1;
        v10 = v8 + 2984;
      }
      *(_DWORD *)(v10 + 116) = 0;
      *(_BYTE *)v10 = 1;
      *(_QWORD *)(v10 + 96) = v7;
      *(_WORD *)(v10 + 104) = v4;
      VmsOmObjectLockShared(v7, &LockState, 0);
      LOBYTE(v12) = 1;
      VmsOmpObjectReference(v7, v12);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v7 + 56), &LockState);
    }
  }
  else
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(VmsIfrLog, v6, 20, 298, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
    v9 = 0xC00000BB;
  }
  VmsPtNicReleaseMemberAdapter(v7, 36, v8);
  if ( v9 != 0 )
    WPP_RECORDER_SF_qHqd(
      VmsIfrLog,
      v13,
      20,
      299,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (char)a1,
      v4,
      a3,
      v9);
  return v9;
}

// ==================== 0x14010bd10: VmsPtNicCreateDefaultNicSwitchOnMemberAdapter ====================
__int64 __fastcall VmsPtNicCreateDefaultNicSwitchOnMemberAdapter(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r13
  unsigned int v4; // edi
  __int64 v6; // rbp
  __int64 v7; // r14
  unsigned __int8 v8; // al
  const union _LARGE_INTEGER *v9; // rdx
  int v10; // r15d
  __int64 v11; // rcx
  unsigned int DefaultNicSwitch; // esi
  int v13; // r8d
  int v14; // r9d
  void *v15; // r10
  void *v16; // r8
  void *v17; // r10
  void *v18; // r8
  int v20; // [rsp+20h] [rbp-58h]

  v2 = *(_QWORD **)(a1 + 8);
  v4 = *(unsigned __int16 *)(a1 + 16);
  v6 = v2[414];
  v7 = v2[236];
  v8 = VmsPtCheckIsEmbeddedTeamingEnabled(v2, 0);
  v9 = &WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids;
  v10 = v8;
  if ( *(_BYTE *)(a2 + 1) <= 3u || (v11 = *(_QWORD *)(a2 + 272)) == 0 || (*(_DWORD *)(v11 + 32) & 0x40) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      19,
      311,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v9 = &WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids;
  }
  if ( v4 <= 1 )
  {
    if ( ((_BYTE)v10 == 0 || v4 != 1) && *(_QWORD *)(v6 + 3392) != a1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (unsigned int)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        19,
        314,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( ((_BYTE)v10 == 0 || v4 != 1) && *(_QWORD *)(v6 + 3392) != a1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    DefaultNicSwitch = VmsPtNicCreateDefaultNicSwitch((__int64 *)v6, v4, *(_QWORD *)(a2 + 272));
    if ( DefaultNicSwitch == 0 )
    {
      VmsPtNicPvtUpdateNicSwitch(v6, (unsigned __int16)v4);
      return DefaultNicSwitch;
    }
  }
  else
  {
    if ( *(_BYTE *)(v6 + 1514) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (unsigned int)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        19,
        312,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( *(_BYTE *)(v6 + 1514) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( (_BYTE)v10 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v9,
        19,
        313,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    DefaultNicSwitch = VmsPtNicCreateDefaultNicSwitch((__int64 *)v6, v4, *(_QWORD *)(a2 + 272));
    if ( DefaultNicSwitch == 0 )
    {
      VmsPtNicRetrieveDefaultNicSwitch(v6, (unsigned __int16)v4, 0);
      return DefaultNicSwitch;
    }
  }
  WPP_RECORDER_SF_Z_guid_Dqqqd(
    a1 + 124,
    a1 + 2176,
    v13,
    v14,
    v20,
    a1 + 2176,
    a1 + 124,
    v4,
    (char)v2,
    v2[248],
    v7,
    DefaultNicSwitch);
  if ( v4 <= 1 )
  {
    if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 4) != 0 )
    {
      if ( v7 != 0 )
      {
        v17 = *(void **)(v7 + 624);
        v18 = *(void **)(v7 + 80);
      }
      else
      {
        v18 = &VmsEmptyString;
        v17 = &VmsEmptyString;
      }
      McTemplateK0tqzzzzq_EtwWriteTransfer(
        *(_QWORD *)(a1 + 2456),
        (unsigned int)&VMS_NIC_SWITCH_FAILURE_ON_FIRST_MEMBER,
        (_DWORD)v18,
        v10,
        a1 != 0 ? v4 : 0,
        *(_QWORD *)(a1 + 2184),
        *(_QWORD *)(a1 + 2456),
        (__int64)v18,
        (__int64)v17,
        DefaultNicSwitch);
    }
  }
  else if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 4) != 0 )
  {
    if ( v7 != 0 )
    {
      v15 = *(void **)(v7 + 624);
      v16 = *(void **)(v7 + 80);
    }
    else
    {
      v16 = &VmsEmptyString;
      v15 = &VmsEmptyString;
    }
    McTemplateK0tqzzzzq_EtwWriteTransfer(
      *(_QWORD *)(a1 + 2456),
      (unsigned int)&VMS_NIC_SWITCH_FAILURE_ON_SECONDARY_MEMBER,
      (_DWORD)v16,
      v10,
      a1 != 0 ? v4 : 0,
      *(_QWORD *)(a1 + 2184),
      *(_QWORD *)(a1 + 2456),
      (__int64)v16,
      (__int64)v15,
      DefaultNicSwitch);
  }
  return DefaultNicSwitch;
}

// ==================== 0x14010bff8: VmsPtNicDeleteDefaultNicSwitch ====================
__int64 __fastcall VmsPtNicDeleteDefaultNicSwitch(__int64 *a1, unsigned __int16 a2)
{
  __int64 v2; // rdi
  int v4; // r15d
  char v5; // r14
  __int64 v6; // r12
  __int16 v7; // dx
  int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // edx
  int v17; // r8d
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp-9h] BYREF
  __int64 v20; // [rsp+78h] [rbp-1h] BYREF
  int v21; // [rsp+80h] [rbp+7h] BYREF
  __int64 v22; // [rsp+84h] [rbp+Bh]

  v2 = *a1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v4 = a2;
  LODWORD(v22) = 0;
  v5 = 0;
  if ( v2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      316,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v20 = 0;
  v6 = v2 + 4072;
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v2, 0) != 0 )
  {
    v8 = VmsPtNicMuxReferenceMemberAdapterByIndex(v2, (unsigned __int16)v4, 37, &v20);
    if ( v8 != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v7,
        19,
        317,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v9 = v20;
    if ( v20 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v7,
        19,
        318,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      v9 = v20;
      if ( v20 == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v9 = v20;
      }
    }
    v6 = v9 + 2984;
    if ( v8 == 0 )
      v5 = 1;
  }
  v22 = 0;
  v21 = 35914112;
  v10 = VmsPtPvtProcessPrivateOid(v2, 1, 66105, v4, 0, 0, 0, (__int64)&v21, 12, 12, 0, 0, 0);
  if ( v10 != 0 )
  {
    v10 = VmsCriticalOidFailureHandler(0x10239u);
  }
  else
  {
    if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v2, 0) != 0 )
    {
      *(_BYTE *)(v20 + 2978) = 0;
      v13 = *(_QWORD *)(v20 + 1928);
      if ( v13 != 0 && (v11 = *(_QWORD *)(v13 + 56)) != 0 )
      {
        v14 = VmsPtCalculateChangeInNumQueuePairs(v20, *(unsigned int *)(*(_QWORD *)(v11 + 8) + 652LL));
        VmsPtAdjustNumQueuePairsInUse(v20, (unsigned int)-v14);
      }
      else if ( *(_DWORD *)(v20 + 640) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_WORD)v11,
          19,
          319,
          (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *((_DWORD *)a1 + 616) == 0 )
      {
        *(_WORD *)((char *)a1 + 1513) = 0;
        if ( a1[424] != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            (_WORD)v11,
            19,
            320,
            (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
            (__int64)&NewIrql);
          if ( a1[424] != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
    }
    else
    {
      v12 = a1[424];
      *(_WORD *)((char *)a1 + 1513) = 0;
      *(_DWORD *)(v12 + 640) = 0;
    }
    *(_BYTE *)v6 = 0;
    *(_QWORD *)(v6 + 96) = 0;
    VmsOmObjectLockShared(v2, &LockState, 0);
    LOBYTE(v15) = 1;
    VmsOmpObjectDereference(v2, v15);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
  }
  if ( v5 != 0 )
    VmsOmNicDecrementControlCount(v2, (unsigned __int16)v4, 37);
  if ( v10 != 0 )
    WPP_RECORDER_SF_qHd(
      VmsIfrLog,
      v16,
      v17,
      321,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (char)a1,
      v4,
      v10);
  return v10;
}

// ==================== 0x14010fe10: VmsPtNicPvtHandleNicSwitchChangeWorkItem ====================
__int64 __fastcall VmsPtNicPvtHandleNicSwitchChangeWorkItem(__int64 a1, _QWORD *a2)
{
  char v3; // r14
  char v4; // bp
  int v5; // r12d
  int v6; // r13d
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // di
  __int64 v10; // r15
  size_t v11; // rdi
  int DefaultNicSwitch; // eax
  int v13; // edx
  unsigned int v14; // edi
  __int64 Pool2; // rax
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  _QWORD *v19; // r14
  _QWORD *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 result; // rax
  int v26; // edx
  int v27; // ecx
  int v28; // r8d
  unsigned int v29; // edx
  unsigned __int64 v30; // rax
  unsigned int v31; // eax
  unsigned int v32; // esi
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // [rsp+20h] [rbp-78h]
  struct _LOCK_STATE_EX LockState; // [rsp+B8h] [rbp+20h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v3 = 0;
  v4 = 1;
  LOBYTE(v5) = 0;
  v6 = 0;
  VmsOmObjectLockExclusive(*a2, &LockState, 0);
  v9 = 1;
  v10 = *(_QWORD *)(*a2 + 1888LL);
  if ( v10 != 0 && *(_DWORD *)(v10 + 68) != 2 )
  {
    LOBYTE(v8) = 1;
    LOBYTE(v7) = 15;
    VmsOmpObjectReferenceEx(*(_QWORD *)(*a2 + 1888LL), v7, v8);
    v5 = *((_DWORD *)a2 + 138);
    v3 = 1;
    v11 = 132;
    v6 = *((_DWORD *)a2 + 171);
    memset(a2 + 63, 0, 0x84u);
    if ( *((_WORD *)a2 + 319) < 0x84u )
      v11 = *((unsigned __int16 *)a2 + 319);
    memmove(a2 + 63, (char *)a2 + 636, v11);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a2 + 56LL), &LockState);
    DefaultNicSwitch = VmsPtNicCreateDefaultNicSwitch(a2, 0, (__int64)a2 + 636);
    v4 = DefaultNicSwitch;
    if ( DefaultNicSwitch != 0 )
      goto LABEL_13;
    VmsPtNicPvtUpdateNicSwitch(a2, 0);
    v14 = 0;
    if ( *((_BYTE *)a2 + 305) == 0 && *((_BYTE *)a2 + 1513) == 0
      || (v14 = *((_DWORD *)a2 + 339) - 1, *((_DWORD *)a2 + 339) == 1) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v13,
        19,
        371,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    Pool2 = ExAllocatePool2(64, 8LL * v14, 1349743446);
    v19 = a2 + 178;
    v20 = (_QWORD *)Pool2;
    a2[178] = Pool2;
    if ( Pool2 == 0 )
    {
      *((_DWORD *)a2 + 355) = 0;
      WPP_RECORDER_SF_P(v17, v16, v18, 372, v36, 8 * v14);
LABEL_12:
      v3 = 1;
LABEL_13:
      v9 = 0;
      goto LABEL_14;
    }
    v29 = 0;
    *((_DWORD *)a2 + 355) = v14;
    if ( v14 != 0 )
    {
      if ( v14 < 2 )
        goto LABEL_28;
      v30 = Pool2 + 8LL * (v14 - 1);
      if ( v20 <= v19 && v30 >= (unsigned __int64)v19 )
        goto LABEL_28;
      v31 = v14 & 0xFFFFFFFE;
      do
      {
        v29 += 2;
        v32 = v29;
      }
      while ( v29 < v31 );
      memset(v20, 0, 16 * ((unsigned __int64)v31 >> 1));
      v29 = v32;
      if ( v32 < v14 )
      {
LABEL_28:
        v33 = v29;
        v34 = v14 - v29;
        v35 = 8 * v33;
        do
        {
          *(_QWORD *)(v35 + *v19) = 0;
          v35 += 8;
          --v34;
        }
        while ( v34 != 0 );
      }
      goto LABEL_12;
    }
    v3 = 1;
    v9 = 0;
  }
LABEL_14:
  ExecMonitorOperationContextInfoUpdate(
    a1,
    8,
    1,
    (*a2 + 72LL) & -(__int64)(*a2 != 0),
    2,
    (*a2 + 616LL) & -(__int64)(*a2 != 0),
    0,
    0);
  if ( v9 != 0 )
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a2 + 56LL), &LockState);
  if ( v3 != 0 )
  {
    LOBYTE(v22) = 1;
    LOBYTE(v21) = 15;
    VmsOmpObjectDereferenceEx(v10, v21, v22);
  }
  VmsOmNicDecrementControlCount(*a2, 0, 74);
  LOBYTE(v23) = 1;
  LOBYTE(v24) = 1;
  result = VmsOmpObjectDereferenceEx(*a2, v24, v23);
  if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
    return McTemplateK0qqd_EtwWriteTransfer(v27, v26, v28, v6, v5, v4);
  return result;
}

// ==================== 0x140110120: VmsPtNicPvtHandleNicSwitchVFCapsChangeWorkItem ====================
__int64 __fastcall VmsPtNicPvtHandleNicSwitchVFCapsChangeWorkItem(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rbp
  char v4; // r14
  __int64 v5; // rcx
  char v6; // r13
  unsigned __int8 v7; // r12
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  __int64 v12; // rsi
  int v13; // edx
  int v14; // r13d
  size_t v15; // r12
  unsigned __int8 VmNicWithMatchedMACAddress; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 result; // rax
  int v24; // edx
  int v25; // r8d
  void *v26; // r9
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-64h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-60h]
  unsigned int v29; // [rsp+5Ch] [rbp-5Ch]
  _QWORD v30[11]; // [rsp+60h] [rbp-58h] BYREF
  char v32; // [rsp+C8h] [rbp+10h]
  char v33; // [rsp+D8h] [rbp+20h]

  v28 = 0;
  v29 = 0;
  v3 = 0;
  v4 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v5 = *(_QWORD *)a2;
  LockState.Flags = 0;
  v6 = 0;
  v7 = 0;
  v30[0] = 0;
  v8 = 0;
  v32 = 0;
  VmsOmObjectLockExclusive(v5, &LockState, 0);
  v11 = 1;
  v33 = 1;
  v12 = *(_QWORD *)(*(_QWORD *)a2 + 1888LL);
  if ( v12 != 0 && *(_DWORD *)(v12 + 68) != 2 )
  {
    LOBYTE(v10) = 1;
    LOBYTE(v9) = 15;
    VmsOmpObjectReferenceEx(*(_QWORD *)(*(_QWORD *)a2 + 1888LL), v9, v10);
    v14 = a2[171] - a2[138];
    if ( v14 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v13,
        19,
        359,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v28 = a2[171];
    v15 = 132;
    v29 = a2[138];
    memset(a2 + 126, 0, 0x84u);
    if ( *((_WORD *)a2 + 319) < 0x84u )
      v15 = *((unsigned __int16 *)a2 + 319);
    memmove(a2 + 126, a2 + 159, v15);
    if ( *(_DWORD *)(v12 + 8572) != 0 )
    {
      a2[337] = a2[171];
      VmNicWithMatchedMACAddress = VmsPtNicPvtFindVmNicWithMatchedMACAddress(a2, v30);
      v3 = v30[0];
      v7 = VmNicWithMatchedMACAddress;
      if ( VmNicWithMatchedMACAddress != 0 )
      {
        if ( *(_DWORD *)(v30[0] + 68LL) == 1 && *(_DWORD *)(v30[0] + 1880LL) == 1 )
          v8 = 1;
        LOBYTE(v18) = 1;
        LOBYTE(v17) = 68;
        VmsOmpObjectReferenceEx(v30[0], v17, v18);
        v32 = 1;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)a2 + 56LL), &LockState);
      v33 = 0;
      if ( v14 <= 0 )
      {
        if ( v14 < 0 )
        {
          if ( v8 != 0 )
          {
            KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
            VmsIovRevokeVFIfAssigned(*(_QWORD *)(v3 + 1984), 11);
            KeReleaseMutex(&VmsOmIoctlMutex, 0);
          }
          VmsPtNicPvtUpdateNumVFsOnNicSwitch(a2, a2[171]);
        }
      }
      else
      {
        VmsPtNicPvtUpdateNumVFsOnNicSwitch(a2, a2[171]);
        if ( v8 != 0 )
        {
          KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
          VmsIovReAssignVFIfPossible(*(_QWORD *)(v3 + 1984), 11);
          KeReleaseMutex(&VmsOmIoctlMutex, 0);
        }
      }
      v4 = v32;
    }
    else
    {
      v7 = 0;
      v4 = 0;
    }
    v6 = 1;
  }
  ExecMonitorOperationContextInfoUpdate(
    a1,
    8,
    1,
    (*(_QWORD *)a2 + 72LL) & -(__int64)(*(_QWORD *)a2 != 0),
    2,
    (*(_QWORD *)a2 + 616LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)a2 >> 64),
    0,
    0);
  if ( v33 != 0 )
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)a2 + 56LL), &LockState);
  if ( v6 != 0 )
  {
    LOBYTE(v20) = 1;
    LOBYTE(v19) = 15;
    VmsOmpObjectDereferenceEx(v12, v19, v20);
  }
  if ( v4 != 0 )
  {
    LOBYTE(v20) = 1;
    LOBYTE(v19) = 68;
    VmsOmpObjectDereferenceEx(v3, v19, v20);
  }
  VmsOmNicDecrementControlCount(*(_QWORD *)a2, 0, 71);
  LOBYTE(v21) = 1;
  LOBYTE(v22) = 1;
  result = VmsOmpObjectDereferenceEx(*(_QWORD *)a2, v22, v21);
  if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
  {
    if ( v12 != 0 && *(_DWORD *)(v12 + 8572) != 0 || (v11 = 0, v12 != 0) )
      v26 = *(void **)(v12 + 624);
    else
      v26 = &VmsEmptyString;
    return McTemplateK0ztddtt_EtwWriteTransfer(v7, v24, v25, (_DWORD)v26, v11, v29, v28, v7, v8);
  }
  return result;
}

// ==================== 0x1401115e4: VmsPtNicPvtProcessNicSwitchCapabilitiesChange ====================
void __fastcall VmsPtNicPvtProcessNicSwitchCapabilitiesChange(_QWORD *a1, __int64 a2)
{
  void *v2; // rbp
  int v5; // edx
  size_t v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  size_t v13; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF

  v2 = a1 + 63;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
    McTemplateK0qqqqtq_EtwWriteTransfer(
      (_DWORD)a1,
      a2,
      *((unsigned __int8 *)a1 + 1514),
      *(_DWORD *)(a2 + 12),
      *((_DWORD *)a1 + 129),
      *(_DWORD *)(a2 + 48),
      *((_DWORD *)a1 + 138),
      *((_BYTE *)a1 + 1514),
      *(_DWORD *)(*a1 + 68LL));
  VmsOmObjectLockExclusive(*a1, &LockState, 0);
  if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(*a1, 0) == 0 )
  {
    if ( *(_DWORD *)(*a1 + 68LL) != 1 )
    {
      if ( *((_BYTE *)a1 + 305) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v5,
          19,
          220,
          (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
          (__int64)&NewIrql);
        if ( *((_BYTE *)a1 + 305) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *((_BYTE *)a1 + 306) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v5,
          19,
          221,
          (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
          (__int64)&NewIrql);
        if ( *((_BYTE *)a1 + 306) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( *((_DWORD *)a1 + 358) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v5,
          19,
          222,
          (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
          (__int64)&NewIrql);
        if ( *((_DWORD *)a1 + 358) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
    if ( byte_140201244 != 0 && *(_DWORD *)(*a1 + 68LL) == 1 )
    {
      v6 = 132;
      memset((char *)a1 + 636, 0, 0x84u);
      if ( *(_WORD *)(a2 + 2) < 0x84u )
        v6 = *(unsigned __int16 *)(a2 + 2);
      memmove((char *)a1 + 636, (const void *)a2, v6);
      if ( *((_BYTE *)a1 + 1514) != 0 )
      {
        if ( *(_DWORD *)(a2 + 48) == *((_DWORD *)a1 + 138) )
          goto LABEL_27;
        LOBYTE(v8) = 1;
        LOBYTE(v7) = 1;
        VmsOmpObjectReferenceEx(*a1, v7, v8);
        v9 = 71;
        VmsOmNicIncrementControlCount(*a1, 0, 71);
        v10 = a1 + 96;
      }
      else
      {
        LOBYTE(v8) = 1;
        LOBYTE(v7) = 1;
        VmsOmpObjectReferenceEx(*a1, v7, v8);
        v9 = 74;
        VmsOmNicIncrementControlCount(*a1, 0, 74);
        v10 = a1 + 97;
      }
      if ( (unsigned int)NvIoQueueWorkItem(v10, 0) != 0 )
      {
        VmsOmNicDecrementControlCount(*a1, 0, v9);
        LOBYTE(v11) = 1;
        LOBYTE(v12) = 1;
        VmsOmpObjectDereferenceEx(*a1, v12, v11);
      }
    }
    else
    {
      v13 = 132;
      memset(v2, 0, 0x84u);
      if ( *(_WORD *)(a2 + 2) < 0x84u )
        v13 = *(unsigned __int16 *)(a2 + 2);
      memmove(v2, (const void *)a2, v13);
    }
  }
LABEL_27:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56LL), &LockState);
}

// ==================== 0x1401120f0: VmsPtNicPvtUpdateNdisStack ====================
void __fastcall VmsPtNicPvtUpdateNdisStack(__int64 a1, int a2)
{
  int v4; // edx
  __int64 v5; // rdi
  NET_IFINDEX v6; // edx
  NET_IFINDEX v7; // ecx

  VmsOmAssertIoctlMutexIsHeld();
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5136LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      283,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5136LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5140LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      284,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5140LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = *(_QWORD *)(a1 + 3312);
  if ( *(_BYTE *)(v5 + 104) == 0 )
  {
    if ( *(_DWORD *)(v5 + 2440) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v4,
        19,
        285,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v5 + 2440) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v6 = *(_DWORD *)(v5 + 2440);
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 5140LL);
    if ( a2 != 0 )
      NdisIfDeleteIfStackEntry(v7, v6);
    else
      NdisIfAddIfStackEntry(v7, v6);
  }
}

// ==================== 0x140112248: VmsPtNicPvtUpdateNdisStackEx ====================
void __fastcall VmsPtNicPvtUpdateNdisStackEx(__int64 a1, int a2)
{
  int v4; // edx
  NET_IFINDEX v5; // edx
  NET_IFINDEX v6; // ecx

  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      279,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsOmAssertIoctlMutexIsHeld();
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1888LL) + 5136LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      280,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1888LL) + 5136LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1888LL) + 5140LL) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      281,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1888LL) + 5140LL) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(a1 + 104) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v4,
      19,
      282,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 104) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = *(_DWORD *)(a1 + 104);
  v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1888LL) + 5140LL);
  if ( a2 != 0 )
    NdisIfDeleteIfStackEntry(v6, v5);
  else
    NdisIfAddIfStackEntry(v6, v5);
}

// ==================== 0x1401123c0: VmsPtNicPvtUpdateNicSwitch ====================
__int64 __fastcall VmsPtNicPvtUpdateNicSwitch(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  int v5; // edx
  unsigned int DefaultNicSwitch; // edi
  int v7; // r8d
  __int64 v8; // rdx
  char v10; // [rsp+60h] [rbp+18h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(a3) = 1;
  v10 = 0;
  v3 = a2;
  DefaultNicSwitch = VmsPtNicRetrieveDefaultNicSwitch(a1, a2, a3);
  if ( DefaultNicSwitch != 0 )
  {
    WPP_RECORDER_SF_qHd(
      VmsIfrLog,
      v5,
      v7,
      294,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      a1,
      v3,
      DefaultNicSwitch);
  }
  else
  {
    VmsIovIsIovSupported(a1 + 504, a1 + 784, a1 + 816, a1 + 305, a1 + 1513, a1 + 306, (__int64)&v10, (__int64)&v11);
    LOBYTE(v8) = v10;
    VmsPtNicPvtUpdateVportBasedVmqParameters(a1, v8);
  }
  return DefaultNicSwitch;
}

// ==================== 0x140112488: VmsPtNicPvtUpdateNumVFsOnNicSwitch ====================
__int64 __fastcall VmsPtNicPvtUpdateNumVFsOnNicSwitch(__int64 *a1, int a2)
{
  __int64 v4; // rdx
  int v5; // eax
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-288h]
  _DWORD v12[140]; // [rsp+60h] [rbp-248h] BYREF

  memset(v12, 0, 0x228u);
  v4 = *a1;
  v12[3] = 0;
  v12[0] = 36176512;
  v12[1] = 0x20000;
  v12[133] = a2;
  v5 = VmsPtNicProcessPublicOid(0, v4, 1, 66104, 0, 0, 0, 0, (__int64)v12, 552, 0);
  v9 = *a1 + 72;
  if ( v5 == 0 )
    return WPP_RECORDER_SF_DZ(v9, v6, v7, v8, v11, a2, *a1 + 72);
  LOBYTE(v6) = 2;
  return WPP_RECORDER_SF_Zd(VmsIfrLog, v6, 20, 358, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v9, v5);
}

// ==================== 0x140112a24: VmsPtNicRetrieveDefaultNicSwitch ====================
__int64 __fastcall VmsPtNicRetrieveDefaultNicSwitch(_QWORD *a1, unsigned __int16 a2, char a3)
{
  __int64 v3; // rbx
  int v4; // r13d
  __int64 Pool2; // rax
  int v8; // edx
  _DWORD *v9; // rdi
  unsigned int v10; // r14d
  int v11; // edx
  int v12; // r8d
  int v13; // edx
  int v14; // eax
  char *v15; // rbx
  __int64 v16; // r15
  _QWORD *v17; // rcx
  char *v18; // rdx
  __int64 i; // rax
  __int128 v20; // xmm1
  int v21; // edx
  char *v22; // r9
  __int64 v23; // rcx
  __int64 j; // rax
  __int128 v25; // xmm0
  int v26; // edx
  char *v27; // rdx
  __int64 v28; // rcx
  __int128 v29; // xmm1
  char v31; // [rsp+70h] [rbp+7h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+74h] [rbp+Bh] BYREF
  char v33[8]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v34[8]; // [rsp+80h] [rbp+17h] BYREF
  char v35; // [rsp+D0h] [rbp+67h] BYREF
  char v36; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *a1;
  v4 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v34[0] = 0;
  v31 = 0;
  v36 = 0;
  v35 = 0;
  if ( v3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      300,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  Pool2 = ExAllocatePool2(64, 588, 1766814550);
  v9 = (_DWORD *)Pool2;
  if ( Pool2 == 0 )
  {
    v10 = 0xC000009A;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 302, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, 76);
LABEL_36:
    WPP_RECORDER_SF_qHd(
      VmsIfrLog,
      v11,
      v12,
      310,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (char)a1,
      v4,
      v10);
    return v10;
  }
  memset((void *)(Pool2 + 4), 0, 0x248u);
  *v9 = 1048960;
  v10 = VmsPtPvtProcessPrivateOid(v3, 0, 66112, v4, 0, 0, 0, (__int64)v9, 588, 588, (__int64)v33, 0, 0);
  if ( v10 == 0 )
  {
    v14 = v9[2];
    if ( v14 == 0 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v13, v10 + 20, 303, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
      v10 = 0xC000000D;
      goto LABEL_35;
    }
    if ( v14 != 1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_WORD)v13,
        19,
        304,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( v9[2] != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( v9[3] != 572 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_WORD)v13,
        19,
        305,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( v9[3] != 572 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v15 = (char *)v9 + (unsigned int)v9[1];
    if ( *((_DWORD *)v15 + 3) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_WORD)v13,
        19,
        306,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( *((_DWORD *)v15 + 3) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *((_DWORD *)v15 + 2) != 1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_WORD)v13,
        19,
        307,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (__int64)&NewIrql);
      if ( *((_DWORD *)v15 + 2) != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    v16 = 4;
    if ( a3 != 0 )
    {
      VmsOmObjectLockExclusive(*a1, &LockState, 0);
      v17 = a1 + 102;
      v18 = v15;
      for ( i = 4; i != 0; --i )
      {
        *(_OWORD *)v17 = *(_OWORD *)v18;
        *((_OWORD *)v17 + 1) = *((_OWORD *)v18 + 1);
        *((_OWORD *)v17 + 2) = *((_OWORD *)v18 + 2);
        *((_OWORD *)v17 + 3) = *((_OWORD *)v18 + 3);
        *((_OWORD *)v17 + 4) = *((_OWORD *)v18 + 4);
        *((_OWORD *)v17 + 5) = *((_OWORD *)v18 + 5);
        *((_OWORD *)v17 + 6) = *((_OWORD *)v18 + 6);
        v17 += 16;
        v20 = *((_OWORD *)v18 + 7);
        v18 += 128;
        *((_OWORD *)v17 - 1) = v20;
      }
      *(_OWORD *)v17 = *(_OWORD *)v18;
      *((_OWORD *)v17 + 1) = *((_OWORD *)v18 + 1);
      *((_OWORD *)v17 + 2) = *((_OWORD *)v18 + 2);
      v17[6] = *((_QWORD *)v18 + 6);
      *((_DWORD *)v17 + 14) = *((_DWORD *)v18 + 14);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56LL), &LockState);
    }
    if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(*a1, 0) != 0 )
    {
      v10 = VmsPtNicMuxReferenceMemberAdapterByIndex(*a1, (unsigned __int16)v4, 38, v34);
      if ( v10 != 0 )
      {
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v21, 20, 308, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v4);
LABEL_34:
        KeReleaseMutex(&VmsOmIoctlMutex, 0);
        goto LABEL_35;
      }
      v22 = v15;
      v23 = v34[0] + 1084;
      for ( j = 4; j != 0; --j )
      {
        v25 = *(_OWORD *)v22;
        v22 += 128;
        *(_OWORD *)v23 = v25;
        v23 += 128;
        *(_OWORD *)(v23 - 112) = *((_OWORD *)v22 - 7);
        *(_OWORD *)(v23 - 96) = *((_OWORD *)v22 - 6);
        *(_OWORD *)(v23 - 80) = *((_OWORD *)v22 - 5);
        *(_OWORD *)(v23 - 64) = *((_OWORD *)v22 - 4);
        *(_OWORD *)(v23 - 48) = *((_OWORD *)v22 - 3);
        *(_OWORD *)(v23 - 32) = *((_OWORD *)v22 - 2);
        *(_OWORD *)(v23 - 16) = *((_OWORD *)v22 - 1);
      }
      *(_OWORD *)v23 = *(_OWORD *)v22;
      *(_OWORD *)(v23 + 16) = *((_OWORD *)v22 + 1);
      *(_OWORD *)(v23 + 32) = *((_OWORD *)v22 + 2);
      *(_QWORD *)(v23 + 48) = *((_QWORD *)v22 + 6);
      *(_DWORD *)(v23 + 56) = *((_DWORD *)v22 + 14);
      VmsOmNicDecrementControlCount(*a1, (unsigned __int16)v4, 38);
      LOBYTE(v26) = 4;
      WPP_RECORDER_SF_d(VmsIfrLog, v26, 18, 309, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v4);
      VmsPtNicMuxAggregateNicSwitchCaps(*a1);
    }
    else
    {
      v27 = v15;
      v34[0] = a1[424];
      v28 = v34[0] + 1084;
      do
      {
        *(_OWORD *)v28 = *(_OWORD *)v27;
        *(_OWORD *)(v28 + 16) = *((_OWORD *)v27 + 1);
        *(_OWORD *)(v28 + 32) = *((_OWORD *)v27 + 2);
        *(_OWORD *)(v28 + 48) = *((_OWORD *)v27 + 3);
        *(_OWORD *)(v28 + 64) = *((_OWORD *)v27 + 4);
        *(_OWORD *)(v28 + 80) = *((_OWORD *)v27 + 5);
        *(_OWORD *)(v28 + 96) = *((_OWORD *)v27 + 6);
        v28 += 128;
        v29 = *((_OWORD *)v27 + 7);
        v27 += 128;
        *(_OWORD *)(v28 - 16) = v29;
        --v16;
      }
      while ( v16 != 0 );
      *(_OWORD *)v28 = *(_OWORD *)v27;
      *(_OWORD *)(v28 + 16) = *((_OWORD *)v27 + 1);
      *(_OWORD *)(v28 + 32) = *((_OWORD *)v27 + 2);
      *(_QWORD *)(v28 + 48) = *((_QWORD *)v27 + 6);
      *(_DWORD *)(v28 + 56) = *((_DWORD *)v27 + 14);
    }
    VmsIovIsIovSupported(
      LODWORD(v34[0]) + 376,
      LODWORD(v34[0]) + 1776,
      (_DWORD)v15,
      (unsigned int)&v31,
      (__int64)&v36,
      v34[0] + 4026,
      (__int64)&v35,
      v34[0] + 4028);
    goto LABEL_34;
  }
LABEL_35:
  ExFreePoolWithTag(v9, 0);
  if ( v10 != 0 )
    goto LABEL_36;
  return v10;
}

// ==================== 0x140113010: VmsPtNicSendSwitchConfiguration ====================
void __fastcall VmsPtNicSendSwitchConfiguration(int a1, __int64 a2)
{
  void *v4; // rdi
  void *v5; // rsi
  __int64 i; // rdx
  unsigned int v7; // r12d
  _DWORD *Pool2; // rax
  int v9; // edx
  int v10; // ebx
  __int64 j; // rdx
  unsigned int v12; // ebx
  _DWORD *v13; // rax
  int v14; // edx
  int v15; // r14d
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0;
  v18 = 0;
  v17 = 0;
  v4 = nullptr;
  v5 = nullptr;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  if ( (unsigned int)VmsOmFindSwitchInitialized(a2, 0, &v16) == 0 )
  {
    for ( i = 0; ; i = (__int64)Pool2 )
    {
      v10 = VmsOmSwitchCopyPortArrayDataSafe(v16, i, &v17);
      if ( v10 != -1073676268 )
      {
        v7 = v17;
        goto LABEL_9;
      }
      if ( v4 != nullptr )
        ExFreePoolWithTag(v4, 0);
      v7 = v17;
      Pool2 = (_DWORD *)ExAllocatePool2(64, v17, 1766814550);
      v4 = Pool2;
      if ( Pool2 == nullptr )
        break;
      *Pool2 = 1311104;
    }
    v10 = -1073741670;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v9, 20, 226, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v7);
LABEL_9:
    if ( v10 == 0 )
    {
      for ( j = 0; ; j = (__int64)v13 )
      {
        v15 = VmsOmSwitchCopyNicArrayDataSafe(v16, j, &v18);
        if ( v15 != -1073676268 )
        {
          v12 = v18;
          goto LABEL_18;
        }
        if ( v5 != nullptr )
          ExFreePoolWithTag(v5, 0);
        v12 = v18;
        v13 = (_DWORD *)ExAllocatePool2(64, v18, 1766814550);
        v5 = v13;
        if ( v13 == nullptr )
          break;
        *v13 = 1311104;
      }
      v15 = -1073741670;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 227, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v12);
LABEL_18:
      if ( v15 == 0 )
      {
        VmsPtPvtProcessPrivateOid(a1, 1, 66166, 0, 0, 0, 0, (__int64)v4, v7, 0, 0, 0, 0);
        VmsPtPvtProcessPrivateOid(a1, 1, 66167, 0, 0, 0, 0, (__int64)v5, v12, 0, 0, 0, 0);
      }
    }
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  if ( v16 != 0 )
    VmsOmpObjectDereference(v16, 0);
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
}

// ==================== 0x140113fd8: VmsPtPvtCopyNdisQosOperationalParameters ====================
__int64 __fastcall VmsPtPvtCopyNdisQosOperationalParameters(PVOID *a1, _DWORD *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // edx
  int v9; // r9d
  int v10; // edx
  __int64 i; // rcx
  unsigned int v12; // r8d
  int v13; // ecx
  unsigned int v14; // eax
  void *Pool2; // rax
  int v16; // edx
  int v18; // [rsp+28h] [rbp-50h]
  char v19; // [rsp+28h] [rbp-50h]

  v4 = 0;
  v5 = a2;
  v7 = 52;
  if ( a2 == nullptr || a1 == nullptr )
  {
    v19 = (char)a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qq(
      VmsIfrLog,
      (_DWORD)a2,
      20,
      326,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      v19,
      (char)a1);
    v4 = 0xC0010015;
    if ( a1 == nullptr )
    {
LABEL_25:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_id(
        VmsIfrLog,
        v10,
        20,
        331,
        (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
        (char)v5,
        v4);
      return v4;
    }
LABEL_23:
    if ( *a1 != nullptr )
    {
      ExFreePoolWithTag(*a1, 0);
      *a1 = nullptr;
    }
    goto LABEL_25;
  }
  v8 = a2[2];
  if ( v8 > 8 )
  {
    v9 = 327;
    LOBYTE(v18) = v8;
    goto LABEL_5;
  }
  for ( i = 0; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
  {
    v12 = *((unsigned __int8 *)v5 + i + 12);
    if ( (_BYTE)v12 != 0 && v12 >= v8 )
    {
      WPP_RECORDER_SF_HDqD(i, v8, v12, a4);
      goto LABEL_6;
    }
  }
  if ( *a1 != nullptr )
  {
    ExFreePoolWithTag(*a1, 0);
    *a1 = nullptr;
  }
  v13 = v5[10];
  if ( v13 != 0 )
  {
    v14 = v5[12];
    if ( v14 < 0x34 )
    {
      v9 = 329;
      v18 = v5[12];
LABEL_5:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, v9, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v18);
LABEL_6:
      v4 = 0xC0010015;
      goto LABEL_23;
    }
    v7 = v14 + v5[11] * v13;
  }
  Pool2 = (void *)ExAllocatePool2(64, v7, 1766814550);
  *a1 = Pool2;
  if ( Pool2 == nullptr )
  {
    v4 = 0xC000009A;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v16, 20, 330, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v7);
    goto LABEL_23;
  }
  memmove(Pool2, v5, v7);
  return v4;
}

// ==================== 0x14011458c: VmsPtPvtInitializePtNicNdisQosSettings ====================
void __fastcall VmsPtPvtInitializePtNicNdisQosSettings(__int64 *a1)
{
  int NdisQosSettings; // eax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  int v10; // eax
  int v11; // edx
  bool v12; // al
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch] BYREF
  PVOID v15[6]; // [rsp+48h] [rbp-38h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(v15, 0, sizeof(v15));
  NdisQosSettings = VmsPtPvtQueryNdisQosSettings(a1, 0, v15);
  v3 = *a1;
  v14 = NdisQosSettings;
  VmsOmObjectLockExclusive(v3, &LockState, 0);
  v7 = v14;
  if ( v14 == 0 )
  {
    v8 = *((_BYTE *)a1 + 3313) == 0;
    v9 = (int)v15[2];
    *(_OWORD *)(a1 + 415) = *(_OWORD *)v15;
    *((_DWORD *)a1 + 834) = v9;
    v10 = HIDWORD(v15[4]);
    *(_OWORD *)((char *)a1 + 3340) = *(_OWORD *)((char *)&v15[2] + 4);
    *((_DWORD *)a1 + 839) = v10;
    if ( !v8 )
      goto LABEL_6;
    v7 = VmsPtPvtCopyNdisQosOperationalParameters((PVOID *)a1 + 420, (_DWORD *)v15[5], v5, v6);
    v14 = v7;
    if ( v7 == 0 )
      goto LABEL_6;
  }
  if ( v7 != -1073741637 )
    VmsEtwTraceSwitchFailure(&VM_UPDATE_NDIS_QOS_FAILED, v4, v5, (__int64)&v14, 1, *a1 + 72, *a1 + 616);
  else
LABEL_6:
    VmsEtwTraceNicName((unsigned int)&VM_UPDATE_NDIS_QOS_SUCCEEDED, v4, v5, *(_DWORD *)a1 + 72, *a1 + 616);
  v12 = v14 == 0;
  *((_BYTE *)a1 + 3312) = v14 == 0;
  if ( !v12 && a1[420] != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v11,
      19,
      332,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( *((_BYTE *)a1 + 3312) == 0 && a1[420] != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56), &LockState);
  VmsPtPvtUpdatePDQosSettings(a1);
  if ( v15[5] != nullptr )
    ExFreePoolWithTag(v15[5], 0);
}

// ==================== 0x1401152b0: VmsPtPvtQueryNdisQosSettings ====================
__int64 __fastcall VmsPtPvtQueryNdisQosSettings(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  char v6; // r13
  unsigned int v7; // esi
  unsigned int v8; // r12d
  int v9; // edx
  int v10; // edx
  unsigned int v11; // ebx
  void *v12; // rcx
  int v13; // ebp
  __int64 Pool2; // rax
  int v15; // edx
  void *v16; // rcx
  __int64 v17; // rax
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // eax
  void *v21; // rcx
  unsigned int v23; // [rsp+A8h] [rbp+10h] BYREF

  v3 = *a1;
  v23 = 0;
  v6 = (char)a1;
  v7 = 0;
  v8 = 0;
  if ( a2 == 0 && (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v3, 0) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      a2 + 19,
      322,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v3, 0) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v11 = VmsPtPvtProcessPrivateOid(v3, 0, -66781183, a2, 0, 0, 0, a3 + 20, 20, 0, 0, 0, 0);
  if ( v11 != 0 )
  {
    *(_OWORD *)(a3 + 20) = 0;
    *(_DWORD *)(a3 + 36) = 0;
LABEL_24:
    v21 = *(void **)(a3 + 40);
    if ( v21 != nullptr )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(a3 + 40) = 0;
    }
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qDd(VmsIfrLog, v10, 20, 325, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v6, a2, v11);
    return v11;
  }
  v11 = VmsPtPvtProcessPrivateOid(v3, 0, -66781182, a2, 0, 0, 0, a3, 20, 0, 0, 0, 0);
  if ( v11 != 0 )
  {
    *(_OWORD *)a3 = 0;
    *(_DWORD *)(a3 + 16) = 0;
    goto LABEL_24;
  }
  v12 = *(void **)(a3 + 40);
  if ( v12 != nullptr )
    ExFreePoolWithTag(v12, 0);
  v13 = 52;
  Pool2 = ExAllocatePool2(64, 52, 1766814550);
  *(_QWORD *)(a3 + 40) = Pool2;
  if ( Pool2 == 0 )
  {
    v11 = 0xC000009A;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v15, 20, 323, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, 52);
    goto LABEL_24;
  }
  while ( 1 )
  {
    if ( v7 != 0 )
    {
      v16 = *(void **)(a3 + 40);
      if ( v16 != nullptr )
        ExFreePoolWithTag(v16, 0);
      v13 = v7;
      v17 = ExAllocatePool2(64, v7, 1766814550);
      *(_QWORD *)(a3 + 40) = v17;
      if ( v17 == 0 )
      {
        v11 = 0xC000009A;
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_d(VmsIfrLog, v18, 20, 324, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v7);
        goto LABEL_24;
      }
    }
    v19 = VmsPtPvtProcessPrivateOid(v3, 0, -66781180, a2, 0, 0, 0, *(_QWORD *)(a3 + 40), v13, 0, (__int64)&v23, 0, 0);
    v7 = v23;
    v11 = v19;
    if ( v23 <= 0x34 )
      v7 = 52;
    v23 = v7;
    if ( v19 != -1073676268 )
      break;
    v20 = v8++;
    if ( v20 >= 0xA )
      goto LABEL_24;
  }
  if ( v19 != 0 )
    goto LABEL_24;
  return v11;
}

// ==================== 0x1401155bc: VmsPtPvtRemovePtNicNdisQosSettings ====================
void __fastcall VmsPtPvtRemovePtNicNdisQosSettings(__int64 *a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v2 = *a1;
  LockState.Flags = 0;
  VmsOmObjectLockExclusive(v2, &LockState, 0);
  v3 = (void *)a1[420];
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0);
    a1[420] = 0;
    *((_BYTE *)a1 + 3312) = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56), &LockState);
}

// ==================== 0x140115b2c: VmsPtPvtUpdatePtNicNdisQosOperationalParameters ====================
__int64 __fastcall VmsPtPvtUpdatePtNicNdisQosOperationalParameters(PVOID *a1, _DWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  int v6; // r9d
  int v7; // eax
  PNDIS_RW_LOCK_EX *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  LOBYTE(v4) = KeGetCurrentIrql() == 2;
  VmsOmObjectLockExclusive(*a1, &LockState, v4);
  v7 = VmsPtPvtCopyNdisQosOperationalParameters(a1 + 420, a2, v5, v6);
  v8 = (PNDIS_RW_LOCK_EX *)*a1;
  v14 = v7;
  LOBYTE(v7) = v7 == 0;
  *((_BYTE *)a1 + 3313) = v7;
  *((_BYTE *)a1 + 3312) = v7;
  NdisReleaseRWLock(v8[7], &LockState);
  VmsPtPvtUpdatePDQosSettings(a1);
  v11 = (__int64)*a1 + 72;
  if ( v14 != 0 )
    return VmsEtwTraceSwitchFailure(&VM_UPDATE_NDIS_QOS_FAILED, v9, v10, (__int64)&v14, 2, v11, (__int64)*a1 + 616);
  else
    return VmsEtwTraceNicName((unsigned int)&VM_UPDATE_NDIS_QOS_SUCCEEDED, v9, v10, v11, (__int64)*a1 + 616);
}

// ==================== 0x140116708: VmsPtSwitchNetworkChangeBroadcast ====================
void __fastcall VmsPtSwitchNetworkChangeBroadcast(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, __int64); // rax

  v1 = (_QWORD *)(a1 + 1416);
  for ( i = *(_QWORD **)(a1 + 1416); i != v1; i = (_QWORD *)*i )
  {
    v3 = i[157];
    if ( v3 != 0 && *(_DWORD *)(v3 + 1880) == 1 && ((*(_DWORD *)(v3 + 1872) - 1) & 0xFFFFFFFD) == 0 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(v3 + 3208);
      if ( v4 != nullptr )
        v4(v3, 4);
    }
  }
}

// ==================== 0x140119964: VmsPDCheckAndCreateBmGroupForSwitch ====================
__int64 __fastcall VmsPDCheckAndCreateBmGroupForSwitch(__int64 a1, int a2)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // edi
  int v6; // edx
  signed __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  if ( VmsPDClientHandle == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      54,
      (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
      (__int64)&NewIrql);
    if ( VmsPDClientHandle == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( VmsPDSwitchCount == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      55,
      (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
      (__int64)&NewIrql);
    if ( VmsPDSwitchCount == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_QWORD *)(a1 + 8928) == 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, signed __int64 *))(VmsPDPlatformDispatch + 136))(VmsPDClientHandle, &v8);
    v5 = v3;
    if ( v3 < 0 )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_id(
        *(_QWORD *)(a1 + 9096),
        v4,
        20,
        56,
        (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
        VmsPDClientHandle,
        v3);
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_id(
        *(_QWORD *)(a1 + 9096),
        v6,
        20,
        57,
        (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
        a1,
        v5);
      return v5;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8928), v8, 0) != 0 )
      (*(void (__fastcall **)(signed __int64))(VmsPDPlatformDispatch + 160))(v8);
    if ( *(_QWORD *)(a1 + 8928) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v4,
        19,
        58,
        (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
        (__int64)&NewIrql);
      if ( *(_QWORD *)(a1 + 8928) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  return 0;
}

// ==================== 0x14011cd10: VmsPDPvtSwitchDataPathModeWorkItem ====================
__int64 __fastcall VmsPDPvtSwitchDataPathModeWorkItem(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edx

  if ( dword_1401EC8B0 != 0 )
    VmsTraceLogPayloadRoutine("VmsPDPvtSwitchDataPathModeWorkItem");
  v4 = VmsPDSwitchDataPathModeUnsafe(a2, *(unsigned int *)(a2 + 8920));
  if ( v4 < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v5, 20, 121, (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids, a2, v4);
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

// ==================== 0x14011e544: VmsPDSwitchDataPathMode ====================
__int64 __fastcall VmsPDSwitchDataPathMode(__int64 a1, char a2, int a3)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // edx
  int v9; // r8d

  v6 = 0;
  if ( *(_DWORD *)(a1 + 8916) != a3 )
  {
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        22,
        122,
        (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids);
    if ( a3 != 1 || *(_BYTE *)(a1 + 8904) == 1 )
    {
      *(_DWORD *)(a1 + 8920) = a3;
      v7 = NvIoQueueWorkItem(a1 + 9456, 0);
      v6 = v7;
      if ( v7 < 0 )
        WPP_RECORDER_SF_qqLd(
          *(_QWORD *)(a1 + 9096),
          v8,
          v9,
          124,
          (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
          a1,
          a2,
          a3,
          v7);
    }
    else
    {
      WPP_RECORDER_SF_I(
        *(_QWORD *)(a1 + 9096),
        3,
        20,
        123,
        (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
        a1);
    }
  }
  return v6;
}

// ==================== 0x14011e644: VmsPDSwitchDataPathModeUnsafe ====================
__int64 __fastcall VmsPDSwitchDataPathModeUnsafe(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v5; // edx
  unsigned int restarted; // edi
  __int64 result; // rax
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // di
  int v14; // r9d
  struct _NDIS_RW_LOCK_EX *v15; // rcx
  int v16; // edx
  unsigned int v17; // [rsp+58h] [rbp-39h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+5Ch] [rbp-35h] BYREF
  int v19; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-29h] BYREF
  int *v21; // [rsp+88h] [rbp-9h]
  __int64 v22; // [rsp+90h] [rbp-1h]
  __int64 v23; // [rsp+98h] [rbp+7h]
  int v24; // [rsp+A0h] [rbp+Fh] BYREF
  int v25; // [rsp+A4h] [rbp+13h]
  int *v26; // [rsp+A8h] [rbp+17h]
  __int64 v27; // [rsp+B0h] [rbp+1Fh]

  v2 = *(_QWORD *)(a1 + 4264);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v17 = 0;
  restarted = VmsExtMpRestartExtensibleStack(a1, 1);
  if ( restarted != 0 )
  {
    WPP_RECORDER_SF_s(
      *(_QWORD *)(a1 + 9096),
      v5,
      19,
      117,
      (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    result = NdisConvertNdisStatusToNtStatus(restarted);
    v17 = result;
    goto LABEL_29;
  }
  if ( *(_DWORD *)(a1 + 4272) != 2 )
  {
    WPP_RECORDER_SF_s(
      *(_QWORD *)(a1 + 9096),
      v5,
      19,
      118,
      (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 4272) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  if ( a2 != *(_DWORD *)(a1 + 8916) )
  {
    if ( a2 == 1 )
    {
      if ( v2 == 0
        || *(_DWORD *)(v2 + 68) == 2
        || *(_BYTE *)(v2 + 4025) != 0
        || *(_BYTE *)(v2 + 4024) != 0
        || VmsOptimizationEnabled == 0 )
      {
        goto LABEL_26;
      }
      v17 = VmsPDPvtSetupAllECs(a1);
      v12 = v17;
      if ( (v17 & 0x80000000) != 0 )
      {
        v13 = 10;
        goto LABEL_17;
      }
      v17 = VmsPDSetupPDAccessForAllNics(a1, v2, v11, v17);
      v12 = v17;
      if ( (v17 & 0x80000000) != 0 )
      {
        v13 = 15;
LABEL_17:
        if ( (unsigned int)dword_1401EC8B0 > 5
          && (unsigned __int8)tlgKeywordOn(&dword_1401EC8B0, 0x400000000000LL, v11, v12) != 0 )
        {
          v19 = v14;
          v21 = &v24;
          v23 = *(_QWORD *)(a1 + 624);
          v24 = *(unsigned __int16 *)(a1 + 616);
          v26 = &v19;
          v22 = 2;
          v25 = 0;
          v27 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D7737, 0, 0, 5, v20);
        }
        VmsEtwTraceSwitchFailure(&PD_DATA_PATH_MODE_FAILED, v10, v11, (__int64)&v17, v13, a1 + 72, a1 + 616);
        *(_DWORD *)(a1 + 8916) = 0;
        VmsPDPvtPerformOperationForAllNics(a1, v2, VmsPDRevokePDAccess);
        VmsPDPvtTeardownAllECs(a1);
        goto LABEL_26;
      }
      if ( (unsigned int)dword_1401EC8B0 > 5
        && (unsigned __int8)tlgKeywordOn(&dword_1401EC8B0, 0x400000000000LL, v11, v17) != 0 )
      {
        v22 = 2;
        v21 = &v24;
        v23 = *(_QWORD *)(a1 + 624);
        v24 = *(unsigned __int16 *)(a1 + 616);
        v26 = &v19;
        v25 = 0;
        v19 = 0;
        v27 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D7768, 0, 0, 5, v20);
      }
    }
    else
    {
      VmsPDPvtPerformOperationForAllNics(a1, v2, VmsPDRevokePDAccess);
      VmsPDPvtTeardownAllECs(a1);
    }
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    v15 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 56);
    *(_DWORD *)(a1 + 8916) = a2;
    *(_DWORD *)(a1 + 8920) = 2;
    NdisReleaseRWLock(v15, &LockState);
  }
LABEL_26:
  restarted = VmsExtMpRestartExtensibleStack(a1, 0);
  if ( restarted != 0 )
  {
    WPP_RECORDER_SF_s(
      *(_QWORD *)(a1 + 9096),
      v16,
      19,
      119,
      (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v17 = NdisConvertNdisStatusToNtStatus(restarted);
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  result = v17;
LABEL_29:
  if ( (int)result < 0 )
  {
    WPP_RECORDER_SF_qLdd(
      *(_QWORD *)(a1 + 9096),
      v8,
      v9,
      120,
      (__int64)&WPP_1e0f22627e6234345b13d5e9ae364a31_Traceguids,
      a1,
      a2,
      result,
      restarted);
    return v17;
  }
  return result;
}

// ==================== 0x140122b3c: VmsIovGetDefaultSwitchConfig ====================
char *__fastcall VmsIovGetDefaultSwitchConfig(unsigned int *a1)
{
  __int64 v1; // r8
  char *v2; // rdx
  unsigned int i; // r9d

  v1 = 0;
  v2 = (char *)a1 + a1[1];
  for ( i = 0; i < a1[2]; ++i )
  {
    if ( *((_DWORD *)v2 + 3) == 0 )
      return v2;
    v2 += a1[3];
  }
  return (char *)v1;
}

// ==================== 0x140122bb4: VmsIovHandleDataPathSwitch ====================
__int64 __fastcall VmsIovHandleDataPathSwitch(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  char v5; // di
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // edx
  void *Src; // rsi
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rbx
  struct _LOCK_STATE_EX v17; // [rsp+70h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 3312);
  v5 = a2;
  v17.OldIrql = 0u;
  v17.LockState = 0u;
  v17.Flags = 0;
  v7 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v8 = *(_QWORD *)(v4 + 792);
  if ( v8 == 0 )
  {
    v7 = 0xC000000D;
LABEL_17:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdd(VmsIfrNicLog, a2, 20, 149, (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids, a1, 1, v7);
    return v7;
  }
  if ( *(_BYTE *)(v4 + 800) == (_BYTE)a2 )
  {
    WPP_RECORDER_SF_ql(v8, a2, a3, a4);
    return v7;
  }
  v9 = *(_QWORD *)(v8 + 48);
  if ( (_BYTE)a2 != 0 )
  {
    LOBYTE(a2) = 1;
    v7 = VmsIovMoveFiltersToVPort(v9, a2);
    if ( v7 != 0 )
    {
      VmsIovRevokeVFIfAssigned(*(_QWORD *)(a1 + 1984), 5);
      goto LABEL_17;
    }
    if ( *(_BYTE *)(v4 + 800) == 0 )
      goto LABEL_14;
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v10,
      19,
      147,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( *(_BYTE *)(v4 + 800) == 0 )
      goto LABEL_14;
  }
  else
  {
    VmsIovMoveFiltersToDefaultVPort(v9);
    if ( *(_BYTE *)(v4 + 800) == 1 )
      goto LABEL_14;
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v11,
      19,
      148,
      (__int64)&WPP_dfa1c58ca4c7334721236c8e8fb0594f_Traceguids,
      (__int64)&NewIrql);
    if ( *(_BYTE *)(v4 + 800) == 1 )
      goto LABEL_14;
  }
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_14:
  VmsOmObjectLockExclusive(a1, &v17, 0);
  *(_BYTE *)(v4 + 800) = v5;
  *(_BYTE *)(*(_QWORD *)(a1 + 1984) + 6386LL) = v5;
  if ( (unsigned int)(*(_DWORD *)(a1 + 1248) - 1) > 2 )
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v17);
  }
  else
  {
    Src = *(void **)(a1 + 4040);
    memset(Src, 0, 0x8B0u);
    VmsOmNicCopyDataUnsafe(a1, 0, Src);
    v13 = *(_QWORD *)(a1 + 1888);
    LOBYTE(v14) = 1;
    VmsOmObjectLockShared(v13, &LockState, v14);
    v15 = *(_QWORD *)(v13 + 4264);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v13 + 56), &LockState);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &v17);
    VmsOmNicSendMultipleOids(a1, v13, v15, 66196, Src, 1, 0);
  }
  return v7;
}

// ==================== 0x1401243cc: VmsIovRevokeVfsOnSwitch ====================
__int64 __fastcall VmsIovRevokeVfsOnSwitch(__int64 a1, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 9148));
  KeResetEvent((PRKEVENT)(a1 + 9152));
  VmsOmSwitchInvokeForEachPort(
    a1,
    (__int64 (__fastcall *)(_QWORD *, __int64))VmsIovSwitchRevokeVFCallback,
    (__int64)&v4);
  return VmsIovDecrementPendingVfRevokeCount(a1);
}

// ==================== 0x1401246e0: VmsIovSwitchRevokeVFCallback ====================
__int64 __fastcall VmsIovSwitchRevokeVFCallback(__int64 a1, unsigned int *a2)
{
  return VmsIovRevokeVFIfAssigned(a1, *a2);
}

// ==================== 0x14012c414: VmsPtInitializeMemberAdapterNdisQos ====================
__int64 __fastcall VmsPtInitializeMemberAdapterNdisQos(__int64 a1, int a2)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // r9d
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // edx
  bool v12; // zf
  int v13; // edx
  __int64 result; // rax
  unsigned int NdisQosSettings; // [rsp+40h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-3Ch] BYREF
  PVOID v17[6]; // [rsp+48h] [rbp-38h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(v17, 0, sizeof(v17));
  if ( (_WORD)v2 == 0 && (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v3, 0) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      44,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    if ( (unsigned __int8)VmsPtCheckIsEmbeddedTeamingEnabled(v3, 0) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(v3 + 1872) != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      45,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(v3 + 1872) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisQosSettings = VmsPtPvtQueryNdisQosSettings(*(__int64 **)(v3 + 3312), v2, (__int64)v17);
  VmsOmObjectLockExclusive(v3, &LockState, 0);
  v8 = NdisQosSettings;
  if ( NdisQosSettings == 0 )
  {
    v9 = (int)v17[2];
    *(_OWORD *)(a1 + 1944) = *(_OWORD *)v17;
    *(_DWORD *)(a1 + 1960) = v9;
    v10 = HIDWORD(v17[4]);
    *(_OWORD *)(a1 + 1964) = *(_OWORD *)((char *)&v17[2] + 4);
    *(_DWORD *)(a1 + 1980) = v10;
    if ( *(_BYTE *)(a1 + 1938) != 0 )
      goto LABEL_13;
    v8 = VmsPtPvtCopyNdisQosOperationalParameters((PVOID *)(a1 + 1984), (_DWORD *)v17[5], v6, v7);
    NdisQosSettings = v8;
    if ( v8 == 0 )
      goto LABEL_13;
  }
  if ( v8 == -1073741637 )
LABEL_13:
    VmsEtwTraceNicName((unsigned int)&VM_UPDATE_NDIS_QOS_SUCCEEDED, v5, v6, a1 + 2176, a1 + 2448);
  else
    VmsEtwTraceSwitchFailure(&VM_UPDATE_NDIS_QOS_FAILED, v5, v6, (__int64)&NdisQosSettings, 3, a1 + 2176, a1 + 2448);
  v12 = NdisQosSettings == 0;
  *(_BYTE *)(a1 + 1937) = 1;
  *(_BYTE *)(a1 + 1936) = v12;
  if ( !v12 && *(_QWORD *)(a1 + 1984) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v11,
      19,
      46,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    if ( *(_BYTE *)(a1 + 1936) == 0 && *(_QWORD *)(a1 + 1984) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 56), &LockState);
  if ( v17[5] != nullptr )
    ExFreePoolWithTag(v17[5], 0);
  result = NdisQosSettings;
  if ( NdisQosSettings != 0 )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrLog,
      v13,
      20,
      47,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      a1,
      NdisQosSettings);
    return NdisQosSettings;
  }
  return result;
}

// ==================== 0x14012dea4: VmsPtNicMuxAggregateNicSwitchCaps ====================
__int64 __fastcall VmsPtNicMuxAggregateNicSwitchCaps(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v4; // r8
  _DWORD *v5; // rcx
  int v6; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  _DWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 3312);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  result = VmsPtCheckIsEmbeddedTeamingEnabled(a1, 0);
  if ( (_BYTE)result != 0 && *(_DWORD *)(v1 + 1500) == 2 )
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    VmsOmObjectLockExclusive(a1, &LockState, 0);
    *(_QWORD *)(v1 + 540) = 0;
    *(_QWORD *)(v1 + 552) = 0;
    *(_DWORD *)(v1 + 516) = 0;
    *(_DWORD *)(v1 + 596) = 0;
    *(_DWORD *)(v1 + 620) = 0;
    *(_QWORD *)(v1 + 1348) = 0;
    *(_QWORD *)(v1 + 1356) = 0;
    *(_DWORD *)(v1 + 1368) = 0;
    *(_DWORD *)(v1 + 1376) = 0;
    *(_DWORD *)(v1 + 1384) = 0;
    v8 = nullptr;
    while ( 1 )
    {
      LOBYTE(v4) = 1;
      if ( (unsigned __int8)VmsPtGetNextMemberAdapterInternal(v1, &v8, v4) == 0 )
        break;
      v5 = v8;
      *(_DWORD *)(v1 + 544) += v8[104];
      *(_DWORD *)(v1 + 552) += v5[106];
      *(_DWORD *)(v1 + 556) += v5[107];
      *(_DWORD *)(v1 + 516) += v5[97];
      *(_DWORD *)(v1 + 540) += v5[103];
      *(_DWORD *)(v1 + 596) += v5[117];
      *(_DWORD *)(v1 + 620) += v5[123];
      *(_DWORD *)(v1 + 1348) += v5[404];
      *(_DWORD *)(v1 + 1356) += v5[406];
      *(_DWORD *)(v1 + 1368) += v5[409];
      *(_DWORD *)(v1 + 1352) += v5[405];
      *(_DWORD *)(v1 + 1360) += v5[407];
      *(_DWORD *)(v1 + 1376) += v5[411];
      *(_DWORD *)(v1 + 1384) += v5[413];
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
    LOBYTE(v6) = 4;
    return WPP_RECORDER_SF_(VmsIfrLog, v6, 18, 104, (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids);
  }
  return result;
}

// ==================== 0x14012e8c0: VmsPtNicMuxConsolidateProtocolNicNdisQosSettings ====================
__int64 __fastcall VmsPtNicMuxConsolidateProtocolNicNdisQosSettings(__int64 a1, int a2)
{
  char v3; // r15
  bool v4; // di
  __int64 v5; // rbx
  __int64 v6; // r8
  char v7; // r12
  __int64 v8; // r8
  int v9; // edx
  int v10; // r9d
  __int64 v11; // rdi
  char v12; // al
  _QWORD *v13; // r14
  int v14; // edx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  _DWORD *v17; // r14
  _DWORD *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // r8
  void *v22; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+40h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF
  __int64 v25; // [rsp+90h] [rbp+50h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v24 = 0;
  v3 = 0;
  v4 = false;
  if ( a1 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      29,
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
      30,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a1 + 1872) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = *(_QWORD *)(a1 + 3312);
  LOBYTE(v6) = KeGetCurrentIrql() == 2;
  VmsOmObjectLockExclusive(a1, &LockState, v6);
  if ( *(_DWORD *)(a1 + 1880) == 1 )
  {
    v7 = *(_BYTE *)(v5 + 3312);
    VmsPtPvtRemovePtNicNdisQosSettings((__int64 *)v5);
    *(_BYTE *)(v5 + 3312) = 0;
    *(_BYTE *)(v5 + 3314) = 1;
    v25 = 0;
    while ( 1 )
    {
      LOBYTE(v8) = 1;
      if ( (unsigned __int8)VmsPtGetNextMemberAdapterInternal(v5, &v25, v8) == 0 )
        break;
      v11 = v25;
      if ( *(_BYTE *)(v25 + 1937) != 0 )
      {
        v12 = *(_BYTE *)(v25 + 1936);
        if ( v3 != 0 )
        {
          if ( v12 != *(_BYTE *)(v5 + 3312) )
            goto LABEL_34;
          if ( v12 != 0 )
          {
            if ( *(_QWORD *)(v25 + 1984) == 0 || *(_QWORD *)(v5 + 3360) == 0 )
            {
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                v9,
                19,
                32,
                (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
                (__int64)&NewIrql);
              if ( *(_QWORD *)(v11 + 1984) == 0 || *(_QWORD *)(v5 + 3360) == 0 )
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            v15 = *(_QWORD *)(v11 + 1944) - *(_QWORD *)(v5 + 3320);
            if ( v15 == 0 )
            {
              v15 = *(_QWORD *)(v11 + 1952) - *(_QWORD *)(v5 + 3328);
              if ( v15 == 0 )
                v15 = *(unsigned int *)(v11 + 1960) - (unsigned __int64)*(unsigned int *)(v5 + 3336);
            }
            if ( v15 != 0 )
              goto LABEL_34;
            v16 = *(_QWORD *)(v11 + 1964) - *(_QWORD *)(v5 + 3340);
            if ( v16 == 0 )
            {
              v16 = *(_QWORD *)(v11 + 1972) - *(_QWORD *)(v5 + 3348);
              if ( v16 == 0 )
                v16 = *(unsigned int *)(v11 + 1980) - (unsigned __int64)*(unsigned int *)(v5 + 3356);
            }
            if ( v16 != 0
              || (v17 = *(_DWORD **)(v5 + 3360), v18 = *(_DWORD **)(v11 + 1984), memcmp(v18, v17, 0x30u) != 0)
              || v17[10] != 0
              && memcmp(
                   (char *)v18 + (unsigned int)v18[12],
                   (char *)v17 + (unsigned int)v17[12],
                   (unsigned int)(v18[10] * v18[11])) != 0 )
            {
LABEL_34:
              *(_BYTE *)(v5 + 3314) = 0;
              break;
            }
          }
        }
        else
        {
          *(_BYTE *)(v5 + 3312) = v12;
          v3 = 1;
          if ( *(_BYTE *)(v11 + 1936) != 0 )
          {
            v13 = (_QWORD *)(v5 + 3360);
            *(_OWORD *)(v5 + 3320) = *(_OWORD *)(v11 + 1944);
            *(_DWORD *)(v5 + 3336) = *(_DWORD *)(v11 + 1960);
            *(_OWORD *)(v5 + 3340) = *(_OWORD *)(v11 + 1964);
            *(_DWORD *)(v5 + 3356) = *(_DWORD *)(v11 + 1980);
            v24 = VmsPtPvtCopyNdisQosOperationalParameters((PVOID *)(v5 + 3360), *(_DWORD **)(v11 + 1984), v8, v10);
            *(_BYTE *)(v5 + 3312) = v24 == 0;
            if ( v24 != 0 )
            {
              if ( *v13 != 0 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v14,
                  19,
                  31,
                  (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
                  (__int64)&NewIrql);
                if ( *v13 != 0 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
              }
              break;
            }
          }
        }
      }
    }
    v4 = v24 == 0 && (*(_BYTE *)(v5 + 3312) != 0 || v7 != 0);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  VmsPtPvtUpdatePDQosSettings(v5);
  if ( v4 )
    VmsPtNicMuxIndicateStatusNdisQosSettings(v5);
  if ( v24 != 0 )
    return VmsEtwTraceSwitchFailure(&VM_UPDATE_NDIS_QOS_FAILED, v19, v20, (__int64)&v24, 4, a1 + 72, a1 + 616);
  v22 = &VM_TEAM_NDIS_QOS_CONSISTENT;
  if ( *(_BYTE *)(v5 + 3314) == 0 )
    v22 = &VM_TEAM_NDIS_QOS_INCONSISTENT;
  return VmsEtwTraceNicName((_DWORD)v22, v19, v20, (int)a1 + 72, a1 + 616);
}

// ==================== 0x14012f384: VmsPtNicMuxIndicateStatusNdisQosSettings ====================
__int64 __fastcall VmsPtNicMuxIndicateStatusNdisQosSettings(__int64 *a1)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  char v4; // r14
  __int64 v5; // rcx
  _DWORD *v6; // rax
  int v7; // ecx
  void *Pool2; // rax
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx
  __int64 v13; // r9
  int v14; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-79h] BYREF
  int v17[3]; // [rsp+4Ch] [rbp-75h] BYREF
  __m128i v18[7]; // [rsp+58h] [rbp-69h] BYREF
  _DWORD v19[12]; // [rsp+C8h] [rbp+7h] BYREF
  int v20; // [rsp+F8h] [rbp+37h]

  memset(v18, 0, sizeof(v18));
  v2 = *a1;
  v18[0].m128i_i32[0] = 7340440;
  v20 = 0;
  memset(v19, 0, sizeof(v19));
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v3 = 52;
  v19[0] = 3408310;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(v2 + 1888) + 4296LL);
  v18[1].m128i_i32[0] = 0;
  v18[0].m128i_i64[1] = v5;
  *(__int64 *)((char *)v18[1].m128i_i64 + 4) = 1073873056;
  v18[2] = 0;
  VmsOmObjectLockShared(v2, &LockState, 0);
  if ( a1[420] != 0 )
  {
    KeGetCurrentIrql();
    v6 = (_DWORD *)a1[420];
    v7 = v6[10];
    if ( v7 != 0 )
      v3 = v6[12] + v6[11] * v7;
    v18[3].m128i_i32[2] = v3;
    Pool2 = (void *)ExAllocatePool2(64, v3, 1349743446);
    v18[3].m128i_i64[0] = (__int64)Pool2;
    if ( Pool2 == nullptr )
    {
      v17[0] = -1073741670;
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrLog,
        v9,
        20,
        26,
        (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
        v18[3].m128i_i8[8]);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
      goto LABEL_13;
    }
    v4 = 1;
    memmove(Pool2, (const void *)a1[420], v18[3].m128i_u32[2]);
  }
  else
  {
    v18[3].m128i_i32[2] = 52;
    v18[3].m128i_i64[0] = (__int64)v19;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
  v17[0] = VmsExtMpIndicateNicStatus(*(_QWORD *)(v2 + 1888), v2, 0, (unsigned int)v18, 0);
  if ( v4 != 0 )
  {
    v12 = (void *)v18[3].m128i_i64[0];
    if ( v18[3].m128i_i64[0] == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v10,
        19,
        27,
        (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
        (__int64)&NewIrql);
      v12 = (void *)v18[3].m128i_i64[0];
      if ( v18[3].m128i_i64[0] == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v12 = (void *)v18[3].m128i_i64[0];
      }
    }
    ExFreePoolWithTag(v12, 0);
    v18[3].m128i_i64[0] = 0;
  }
LABEL_13:
  v13 = *a1 + 72;
  if ( v17[0] == 0 )
    return VmsEtwTraceNicName((unsigned int)&VM_TEAM_STATUS_INDICATION_NDIS_QOS_SUCCEEDED, v10, v11, v13, *a1 + 616);
  VmsEtwTraceSwitchFailure(&VM_TEAM_STATUS_INDICATION_NDIS_QOS_FAILED, v10, v11, (__int64)v17, 1, v13, *a1 + 616);
  LOBYTE(v14) = 2;
  return WPP_RECORDER_SF_id(
           VmsIfrLog,
           v14,
           20,
           28,
           (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
           (char)a1,
           v17[0]);
}

// ==================== 0x140132780: VmsPtUpdateMemberAdapterNdisQos ====================
void __fastcall VmsPtUpdateMemberAdapterNdisQos(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 192) != 6 )
  {
    v5 = VmsPtPvtCopyNdisQosOperationalParameters((PVOID *)(a1 + 1984), a2, a3, a4);
    v8 = v5;
    LOBYTE(v7) = v5 == 0;
    *(_BYTE *)(a1 + 1938) = v5 == 0;
    *(_BYTE *)(a1 + 1936) = v5 == 0;
    if ( v5 != 0 )
      VmsEtwTraceSwitchFailure(&VM_UPDATE_NDIS_QOS_FAILED, v7, v6, (__int64)&v8, 5, a1 + 2176, a1 + 2448);
    else
      VmsEtwTraceNicName((unsigned int)&VM_UPDATE_NDIS_QOS_SUCCEEDED, v7, v6, a1 + 2176, a1 + 2448);
  }
}

// ==================== 0x140133b68: VmsPtIpsecSwitchCapResync ====================
void __fastcall VmsPtIpsecSwitchCapResync(__int64 a1)
{
  __int64 v2; // rbx
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  _QWORD **v5; // rdi
  _QWORD *i; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_OWORD *)(a1 + 8620) = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  *(_OWORD *)(a1 + 8636) = 0;
  v2 = *(_QWORD *)(a1 + 4264);
  LockState.Flags = 0;
  *(_BYTE *)(a1 + 8616) = 0;
  if ( v2 != 0 )
  {
    VmsOmObjectLockExclusive(v2, &LockState, 0);
    v3 = (_OWORD *)(*(_QWORD *)(v2 + 3312) + 1572LL);
    if ( *(_QWORD *)(v2 + 3312) != -1572
      && (*(_BYTE *)(*(_QWORD *)(v2 + 3312) + 1579LL) != 0
       || *(_BYTE *)(*(_QWORD *)(v2 + 3312) + 1580LL) != 0
       || *(_BYTE *)(*(_QWORD *)(v2 + 3312) + 1581LL) != 0)
      && (*(_DWORD *)(*(_QWORD *)(v2 + 3312) + 1596LL) != 0 || *(_DWORD *)(*(_QWORD *)(v2 + 3312) + 1592LL) != 0)
      && (*(_BYTE *)(*(_QWORD *)(v2 + 3312) + 1582LL) != 0
       || *(_BYTE *)(*(_QWORD *)(v2 + 3312) + 1583LL) != 0
       || *(_BYTE *)(*(_QWORD *)(v2 + 3312) + 1584LL) != 0)
      && *(_DWORD *)(*(_QWORD *)(v2 + 3312) + 1600LL) != 0 )
    {
      *(_OWORD *)(a1 + 8620) = *v3;
      v4 = v3[1];
      *(_BYTE *)(a1 + 8616) = 1;
      *(_OWORD *)(a1 + 8636) = v4;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + 56), &LockState);
  }
  v5 = (_QWORD **)(a1 + 1416);
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
    VmsPtIpsecPortCapResync((__int64)i);
}

// ==================== 0x140140238: VmsPtMuxHandleNicSwitchOids ====================
__int64 __fastcall VmsPtMuxHandleNicSwitchOids(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  char v6; // bp
  char v7; // r14
  char v8; // r15
  char v9; // di
  unsigned int v10; // ebx
  unsigned int NicSwitchCurrentCaps; // eax
  int v12; // edx

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  if ( a1 == 0 || *(_BYTE *)(a1 + 305) == 0 && *(_BYTE *)(a1 + 1513) == 0 )
  {
    v10 = 0xC00000BB;
    goto LABEL_20;
  }
  if ( a2 == 66095 )
  {
    NicSwitchCurrentCaps = VmsPvtPtMuxQueryNicSwitchCurrentCaps(a1, a4, a3, a6);
    goto LABEL_15;
  }
  if ( a2 == 66112 )
  {
    NicSwitchCurrentCaps = VmsPtPvtMuxGetDefaultNicSwitch(a1, a4, a3, a6);
    goto LABEL_15;
  }
  if ( a2 != 66114 )
  {
    if ( a2 != 66115 )
    {
      v10 = 0xC0000001;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 36, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, v8, 1);
LABEL_20:
      WPP_RECORDER_SF_dqDdqq(
        a1,
        a2,
        a3,
        37,
        (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
        v10,
        v9,
        v8,
        v7,
        v6,
        a6);
      return v10;
    }
    NicSwitchCurrentCaps = VmsPtNicMuxEnumVPorts(a1, a4, a3, a5, a6);
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a6 + 4) == 1 )
  {
    NicSwitchCurrentCaps = VmsPtNicMuxSetVPortParams(a1, a4, a3, a6);
LABEL_15:
    v10 = NicSwitchCurrentCaps;
    goto LABEL_16;
  }
  WPP_RECORDER_SF_s(VmsIfrLog, a2, 19, 34, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v10 = 0xC0000001;
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 35, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, 1);
LABEL_16:
  if ( v10 != 0 && v10 != -1073676266 )
    goto LABEL_20;
  return v10;
}

// ==================== 0x140140b98: VmsPtPvtMuxGetDefaultNicSwitch ====================
__int64 __fastcall VmsPtPvtMuxGetDefaultNicSwitch(_QWORD *a1, _DWORD *a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // ebx
  _DWORD *v7; // rsi
  _DWORD *v8; // rcx
  _QWORD *v9; // rdx
  __int64 i; // rax
  __int128 v11; // xmm0
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+18h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a3 >= 0x24C )
  {
    *a2 = 1048960;
    v7 = a2 + 4;
    a2[2] = 1;
    a2[1] = 16;
    a2[3] = 572;
    VmsOmObjectLockShared(*a1, &LockState, 0);
    v8 = v7;
    v9 = a1 + 102;
    for ( i = 4; i != 0; --i )
    {
      v11 = *(_OWORD *)v9;
      v9 += 16;
      *(_OWORD *)v8 = v11;
      v8 += 32;
      *((_OWORD *)v8 - 7) = *((_OWORD *)v9 - 7);
      *((_OWORD *)v8 - 6) = *((_OWORD *)v9 - 6);
      *((_OWORD *)v8 - 5) = *((_OWORD *)v9 - 5);
      *((_OWORD *)v8 - 4) = *((_OWORD *)v9 - 4);
      *((_OWORD *)v8 - 3) = *((_OWORD *)v9 - 3);
      *((_OWORD *)v8 - 2) = *((_OWORD *)v9 - 2);
      *((_OWORD *)v8 - 1) = *((_OWORD *)v9 - 1);
    }
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *((_OWORD *)v8 + 1) = *((_OWORD *)v9 + 1);
    *((_OWORD *)v8 + 2) = *((_OWORD *)v9 + 2);
    *((_QWORD *)v8 + 6) = v9[6];
    v8[14] = *((_DWORD *)v9 + 14);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a1 + 56LL), &LockState);
    v7[135] = 516096;
    v6 = 0;
    *(_DWORD *)(a4 + 52) = 588;
  }
  else
  {
    *(_DWORD *)(a4 + 56) = 588;
    v6 = 0xC0010016;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(
      VmsIfrLog,
      (_DWORD)a2,
      20,
      23,
      (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
      76,
      a3,
      22);
  }
  return v6;
}

// ==================== 0x140140d00: VmsPvtPtMuxFillNicSwitchCurrentCaps ====================
__int64 __fastcall VmsPvtPtMuxFillNicSwitchCurrentCaps(char a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  char v4; // di
  unsigned __int16 v8; // bx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( (unsigned __int8)a1 >= 3u )
    v4 = 3;
  switch ( v4 )
  {
    case 1:
      v8 = 32;
      break;
    case 2:
      v8 = 116;
      break;
    case 3:
      v8 = 132;
      break;
    default:
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        11,
        (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v8 = 0;
      break;
  }
  VmsOmObjectLockShared(*a3, &LockState, 0);
  memmove((void *)a2, a3 + 63, v8);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*a3 + 56LL), &LockState);
  *(_WORD *)(a2 + 2) = v8;
  *(_BYTE *)(a2 + 1) = v4;
  *(_DWORD *)(a4 + 52) = v8;
  return v8;
}

// ==================== 0x140140df4: VmsPvtPtMuxQueryNicSwitchCurrentCaps ====================
__int64 __fastcall VmsPvtPtMuxQueryNicSwitchCurrentCaps(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v4 = a2;
  if ( a3 >= 0x20 )
  {
    v5 = 0;
    if ( a3 >= 0x74 )
    {
      VmsPvtPtMuxFillNicSwitchCurrentCaps(3 - (a3 < 0x84), a2, a1, a4);
      *(_DWORD *)(v4 + 40) = 516096;
    }
    else
    {
      VmsPvtPtMuxFillNicSwitchCurrentCaps(1, a2, a1, a4);
    }
  }
  else
  {
    *(_DWORD *)(a4 + 56) = 132;
    v5 = 0xC0010016;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ddd(VmsIfrLog, a2, 20, 12, (__int64)&WPP_e1b117f76e3f34e7724791e0c59df3bb_Traceguids, 32, a3, 22);
  }
  return v5;
}

// ==================== 0x1401525a0: VmsRouterPvtSwitchContextCleanup ====================
__int64 __fastcall VmsRouterPvtSwitchContextCleanup(__int64 a1, void *a2)
{
  if ( a2 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      19,
      (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return NvspRoutingObjDestroy(a2);
}

// ==================== 0x1401526f8: VmsRouterSwitchAdded ====================
__int64 __fastcall VmsRouterSwitchAdded(char *DeferredContext)
{
  int v1; // eax
  int v3; // edx
  int v4; // esi
  _DWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall *v7)(int, int, int, int, __int64); // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((_DWORD *)DeferredContext + 364);
  v6[1] = 0;
  v8 = 0;
  v6[0] = v1;
  v7 = VmsRouterMacRelearned;
  v9 = 0;
  v4 = NvspRoutingObjCreate(v6, &v9);
  if ( v4 != 0 )
  {
    if ( v4 < 0 )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_id(
        *((_QWORD *)DeferredContext + 1137),
        v3,
        20,
        20,
        (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids,
        (char)DeferredContext,
        v4);
    }
  }
  else
  {
    KeInitializeTimer((PKTIMER)(DeferredContext + 1528));
    KeInitializeDpc((PRKDPC)(DeferredContext + 1592), VmsRouterPvtRoutingTimeoutDpc, DeferredContext);
    KeSetTimerEx(
      (PKTIMER)(DeferredContext + 1528),
      (LARGE_INTEGER)-3000000000LL,
      300000,
      (PKDPC)(DeferredContext + 1592));
    *((_QWORD *)DeferredContext + 188) = v9;
    *((_QWORD *)DeferredContext + 189) = VmsRouterPvtSwitchContextCleanup;
  }
  return (unsigned int)v4;
}

// ==================== 0x140152808: VmsRouterSwitchRemoved ====================
void __fastcall VmsRouterSwitchRemoved(__int64 a1)
{
  struct _KTIMER *v2; // rdi

  v2 = (struct _KTIMER *)(a1 + 1528);
  if ( (unsigned int)Feature_Servicing_RoutingTimerTeardownOrder__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeCancelTimer(v2);
    KeFlushQueuedDpcs();
    NvspRoutingObjDestroy(*(PVOID *)(a1 + 1504));
  }
  else
  {
    NvspRoutingObjDestroy(*(PVOID *)(a1 + 1504));
    KeCancelTimer(v2);
    KeFlushQueuedDpcs();
  }
  *(_QWORD *)(a1 + 1504) = 0;
  *(_QWORD *)(a1 + 1512) = 0;
}

// ==================== 0x14015b724: vmqEqualNicSwitchCaps ====================
bool __fastcall vmqEqualNicSwitchCaps(_DWORD *a1, _DWORD *a2)
{
  return a1[4] == a2[4] && a1[5] == a2[5] && a1[3] == a2[3];
}

// ==================== 0x14015c800: vmqQueryNicSwitchHwCaps ====================
__int64 __fastcall vmqQueryNicSwitchHwCaps(__int64 a1, unsigned __int16 *a2)
{
  memmove(a2, (const void *)(a1 + 92), a2[1]);
  return 0;
}

// ==================== 0x14015d738: vmqUpdateNicSwitchCaps ====================
__int64 __fastcall vmqUpdateNicSwitchCaps(_DWORD *a1, _DWORD *a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  __int64 result; // rax

  a1[3] += a2[3];
  a1[10] += a2[10];
  a1[12] += a2[12];
  a1[13] += a2[13];
  a1[17] += a2[17];
  a1[23] += a2[23];
  a1[9] += a2[9];
  if ( a2[3] != 0 )
  {
    v3 = a1[4];
    if ( v3 >= a2[4] )
      v3 = a2[4];
    a1[4] = v3;
    v4 = a1[5];
    if ( v4 >= a2[5] )
      v4 = a2[5];
    a1[5] = v4;
  }
  v5 = a1[8];
  result = (unsigned int)a2[8];
  if ( v5 >= (unsigned int)result )
    v5 = a2[8];
  a1[8] = v5;
  return result;
}

// ==================== 0x140161134: lbfoPrimeSwitchIfNeeded ====================
void __fastcall lbfoPrimeSwitchIfNeeded(__int64 a1)
{
  __int64 v1; // rdi
  struct _NDIS_RW_LOCK_EX *v3; // rcx
  char v4; // si
  int v5; // eax
  bool v6; // zf
  __int64 v7; // r8
  char v8; // bl
  _QWORD *v9; // rsi
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v11[512]; // [rsp+30h] [rbp-218h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 1584);
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v3, &LockState, 0);
  v4 = *(_BYTE *)(a1 + 2362);
  if ( (v4 & 1) != 0 && v1 != 0 && *(_DWORD *)(v1 + 260) == 0 && *(_DWORD *)(v1 + 256) == 3 )
  {
    memset(v11, 0, sizeof(v11));
    *(_BYTE *)(a1 + 2362) = v4 & 0xFE;
    v5 = ((__int64 (__fastcall *)(__int64, _BYTE *, _QWORD))off_1401E9B38[14 * *(int *)(a1 + 1516)])(
           v1,
           v11,
           MEMORY[0xFFFFF78000000320]);
    v6 = v5 + *(_DWORD *)(v1 + 260) == 0;
    *(_DWORD *)(v1 + 260) += v5;
    if ( !v6 )
      KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 232LL));
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 1584), &LockState);
    v8 = 1;
    v9 = v11;
    do
    {
      if ( *v9 != 0 )
      {
        LOBYTE(v7) = v8;
        lbfoSendInternalNblsOnNic(v1, *v9, v7, 0);
      }
      ++v8;
      ++v9;
    }
    while ( (unsigned __int8)v8 <= 0x40u );
  }
  else
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 1584), &LockState);
  }
}

// ==================== 0x1401612b0: lbfoPrimeSwitchIfNeededWorkItem ====================
void __fastcall lbfoPrimeSwitchIfNeededWorkItem(__int64 a1, __int64 a2)
{
  int v3; // eax
  char v4; // di
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp+10h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      27,
      (__int64)&WPP_16598d645b163f6a978fcb337011ac3a_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  while ( 1 )
  {
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a2 + 1584), &LockState, 0);
    v3 = *(_DWORD *)(a2 + 4008);
    if ( v3 != 0 )
    {
      v4 = 1;
      *(_DWORD *)(a2 + 4008) = v3 - 1;
    }
    else
    {
      v4 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 1584), &LockState);
    if ( v4 == 0 )
      break;
    lbfoPrimeSwitchIfNeeded(a2);
  }
}

// ==================== 0x14016136c: lbfoQueuePrimeSwitchIfNeededWorkItem ====================
void __fastcall lbfoQueuePrimeSwitchIfNeededWorkItem(__int64 a1)
{
  struct _NDIS_RW_LOCK_EX *v2; // rcx
  int v3; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v2 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 1584);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v2, &LockState, 0);
  v3 = NvIoQueueWorkItem(a1 + 4000, 0);
  if ( v3 == 0 || v3 == -1073740682 )
    ++*(_DWORD *)(a1 + 4008);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 1584), &LockState);
}

// ==================== 0x140163ef0: lbfoDGetSwitchPrimingNbls ====================
__int64 __fastcall lbfoDGetSwitchPrimingNbls(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 1688LL) + 64LL);
  *(_BYTE *)(v1 + 82) |= 1u;
  return lbfoLBGetSwitchPrimingNbls();
}

// ==================== 0x140165cf0: lbfoVMSGetSwitchPrimingNbls ====================
__int64 lbfoVMSGetSwitchPrimingNbls()
{
  return lbfoLBGetSwitchPrimingNbls();
}

// ==================== 0x140166150: lbfoNTHGetSwitchPrimingNbls ====================
__int64 __fastcall lbfoNTHGetSwitchPrimingNbls(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  unsigned __int8 v8; // al
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rbp
  int v15; // eax
  _QWORD *v16; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v8 = *(_BYTE *)(v3 + 2864);
  if ( v8 != 0 )
  {
    if ( v8 > 0x40u )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        20,
        (__int64)&WPP_ed666e8046c43fab5929cb1bd695fb10_Traceguids,
        (__int64)&NewIrql);
      if ( *(_BYTE *)(v3 + 2864) > 0x40u )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v9 = *(unsigned __int8 *)(v3 + 2864);
    if ( (unsigned __int8)v9 <= 0x40u )
    {
      v10 = 8 * v9;
      v11 = *(_QWORD *)(v3 + 1688);
      v12 = (_QWORD *)(v3 + 2312);
      v13 = a2 + v10;
      *(_BYTE *)(*(_QWORD *)(v11 + 64) + 82LL) |= 1u;
      v14 = *v12 - 48LL;
      if ( (_QWORD *)*v12 != v12 )
      {
        do
        {
          v15 = lbfoLBGetSwitchPrimingNblsForCfgMac(a1, v14, v13 - 8, a3);
          v16 = *(_QWORD **)(v14 + 48);
          v4 += v15;
          v14 = (__int64)(v16 - 6);
        }
        while ( v16 != v12 );
      }
    }
  }
  return v4;
}

// ==================== 0x14016b2bc: lbfoLBGetSwitchPrimingNbls ====================
__int64 __fastcall lbfoLBGetSwitchPrimingNbls(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  _QWORD *v4; // rsi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 v16; // [rsp+68h] [rbp+10h]

  v16 = a2;
  v3 = 0;
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 2288LL);
  v7 = *v4 - 16LL;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      if ( (unsigned __int8)(*(_BYTE *)(v7 + 680) - 1) > 0x3Fu )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          40,
          (__int64)&WPP_e0da1774a5213a499e3dba1647203e84_Traceguids,
          (__int64)&NewIrql);
        if ( (unsigned __int8)(*(_BYTE *)(v7 + 680) - 1) > 0x3Fu )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        a2 = v16;
      }
      v8 = *(unsigned __int8 *)(v7 + 680);
      if ( (unsigned __int8)(v8 - 1) <= 0x3Fu )
      {
        v9 = *(_QWORD *)(v7 + 712);
        v10 = a2 + 8 * v8;
        v11 = v9 - 48;
        if ( v9 != v7 + 712 )
        {
          do
          {
            v12 = lbfoLBGetSwitchPrimingNblsForCfgMac(a1, v11, v10 - 8, a3);
            v13 = *(_QWORD *)(v11 + 48);
            v3 += v12;
            v11 = v13 - 48;
          }
          while ( v13 != v7 + 712 );
        }
      }
      v14 = *(_QWORD **)(v7 + 16);
      a2 = v16;
      v7 = (__int64)(v14 - 2);
    }
    while ( v14 != v4 );
  }
  return v3;
}

// ==================== 0x14016b3d4: lbfoLBGetSwitchPrimingNblsForCfgMac ====================
__int64 __fastcall lbfoLBGetSwitchPrimingNblsForCfgMac(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  _QWORD *v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r15
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rcx
  _QWORD *v16; // rcx

  v4 = 0;
  if ( (*(_BYTE *)(a2 + 82) & 1) != 0 )
  {
    if ( (unsigned int)((__int64 (*)(void))lbfoAddEtherBcastNbl)() == 0 )
    {
      *(_BYTE *)(a2 + 82) &= ~1u;
      v4 = 1;
    }
    v9 = (_QWORD *)(a2 + 64);
    v10 = *v9 - 24LL;
    if ( (_QWORD *)*v9 != v9 )
    {
      do
      {
        v11 = *(_QWORD *)(v10 + 48);
        v12 = v11 - 48;
        if ( v11 != v10 + 48 )
        {
          do
          {
            v13 = lbfoAddEtherBcastNbl(a1, v12, a3, a4);
            v14 = v4 + 1;
            if ( v13 != 0 )
              v14 = v4;
            v4 = v14;
            v15 = *(_QWORD *)(v12 + 48);
            v12 = v15 - 48;
          }
          while ( v15 != v10 + 48 );
        }
        v16 = *(_QWORD **)(v10 + 24);
        v10 = (__int64)(v16 - 3);
      }
      while ( v16 != v9 );
    }
  }
  return v4;
}

// ==================== 0x14016c7bc: UNICODE_FROM_NDIS_STRING ====================
__int64 __fastcall UNICODE_FROM_NDIS_STRING(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax

  v2 = *a2;
  if ( (unsigned __int16)*a2 >= 0x200u )
    v2 = 512;
  *(_WORD *)a1 = v2;
  *(_WORD *)(a1 + 2) = 514;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = a2 + 1;
  return a1;
}

// ==================== 0x14016c7f0: VmsIfrInfoParamInputNdisBindParameters ====================
__int64 __fastcall VmsIfrInfoParamInputNdisBindParameters(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  int v9; // r9d
  int v10; // eax
  int v11; // edx
  __int64 v12; // r11
  int v13; // r9d
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx

  result = (unsigned int)*a1;
  if ( (result & 1) != 0 )
  {
    v5 = VmsWppTraceLevelText(4);
    WPP_RECORDER_SF_sddssdqZZ_MAC_ididddZ(*(_QWORD *)(a2 + 168), v5, v6, v7);
    v8 = VmsWppTraceLevelText(4);
    WPP_RECORDER_SF_sddssdIIIILL(*(_QWORD *)(a2 + 48), v8, (*a1 >> 2) & 0x7F, v9);
    v10 = VmsWppTraceLevelText(4);
    result = WPP_RECORDER_SF_sddssdDdddDdd(*(_DWORD *)(a2 + 100), v11, v10, (*a1 >> 2) & 0x7F);
    if ( *(_QWORD *)(a2 + 232) != 0 )
    {
      VmsWppTraceLevelText(4);
      result = WPP_RECORDER_SF_sddssDDDDD(*(_DWORD *)(v12 + 16), *(_DWORD *)(v12 + 4), (*a1 >> 2) & 0x7F, v13);
    }
    if ( *(_QWORD *)(a2 + 296) != 0 )
    {
      VmsWppTraceLevelText(4);
      result = WPP_RECORDER_SF_sddssDDD(*(_DWORD *)(v14 + 4), (*a1 >> 2) & 0x7F, v15, v14);
    }
    v16 = *(_QWORD *)(a2 + 224);
    if ( v16 != 0 )
      result = VmsIfrInfoParamInputNdisOffload(
                 (_DWORD)a1,
                 v16,
                 *(unsigned __int16 *)(v16 + 2),
                 (unsigned int)"VmsPtNicBindAdapterEx",
                 (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
                 1270);
    v17 = *(_QWORD *)(a2 + 272);
    if ( v17 != 0 )
      result = VmsIfrInfoParamInputNicSwitchCapabilities(
                 (_DWORD)a1,
                 v17,
                 *(unsigned __int16 *)(v17 + 2),
                 (unsigned int)"VmsPtNicBindAdapterEx",
                 (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
                 1270);
    v18 = *(_QWORD *)(a2 + 256);
    if ( v18 != 0 )
      result = VmsIfrInfoParamInputReceiveFilterCaps(
                 (_DWORD)a1,
                 v18,
                 *(unsigned __int16 *)(v18 + 2),
                 (unsigned int)"VmsPtNicBindAdapterEx",
                 (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
                 1270);
    v19 = *(_QWORD *)(a2 + 144);
    if ( v19 != 0 )
      result = VmsIfrInfoParamInputReceiveScaleCaps(a1, v19, *(unsigned __int16 *)(v19 + 2));
    v20 = *(_QWORD *)(a2 + 288);
    if ( v20 != 0 )
      result = VmsIfrInfoParamInputNdkCaps(
                 (_DWORD)a1,
                 v20,
                 *(unsigned __int16 *)(v20 + 2),
                 (unsigned int)"VmsPtNicBindAdapterEx",
                 (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
                 1270);
    v21 = *(_QWORD *)(a2 + 304);
    if ( v21 != 0 )
      return VmsIfrInfoParmsInputNicSwitchInfoArray(a1, v21, *(unsigned __int16 *)(v21 + 2));
  }
  return result;
}

// ==================== 0x14016cb4c: VmsIfrInfoParamInputNdisOffload ====================
__int64 __fastcall VmsIfrInfoParamInputNdisOffload(
        _DWORD *a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // di
  _DWORD *v9; // r13
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  int v19; // edx
  int v20; // r9d
  int v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // eax
  int v25; // edx
  int v26; // r8d
  int v27; // edx
  int v28; // r8d
  int v29; // r9d
  int v30; // edx
  int v31; // r8d
  int v32; // r9d
  int v33; // edx
  int v34; // r8d
  int v35; // r8d
  int v36; // r9d
  int v37; // r8d
  int v38; // r9d
  int v39; // edx
  int v40; // r8d
  int v41; // [rsp+20h] [rbp-108h]
  _QWORD v42[11]; // [rsp+D0h] [rbp-58h] BYREF
  _DWORD *v44; // [rsp+138h] [rbp+10h]

  v44 = a2;
  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x70 )
    {
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDD(v9[27], (*a1 >> 2) & 0x7F, v13, v14);
      v15 = VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDDDDDDDDDDDD(v9[3], v15, (*a1 >> 2) & 0x7F, v16);
      v17 = VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDDDDDDDDDD(v9[7], v17, (*a1 >> 2) & 0x7F, v18);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDddDD(v9[9], v19, (*a1 >> 2) & 0x7F, v20);
      v21 = VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDddDddDD(v9[22], v22, v23, v21);
      v24 = VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDDDDDDDDDDD(v9[16], v25, v26, v24);
      VmsWppTraceLevelText(4);
      result = WPP_RECORDER_SF_sddssDDDDDDDD((*a1 >> 2) & 0x7F, v27, v28, v29);
      if ( a3 >= 0x90 )
      {
        VmsWppTraceLevelText(4);
        result = WPP_RECORDER_SF_sddssDdddddddddddDDDd(v44[32], v30, v31, v32);
        if ( a3 >= 0x9C )
        {
          VmsWppTraceLevelText(4);
          WPP_RECORDER_SF_sddssdd((*a1 >> 2) & 0x7F, v33, v34, 262);
          VmsWppTraceLevelText(4);
          result = WPP_RECORDER_SF_sddssDDDDDd(v44[38], (*a1 >> 2) & 0x7F, v35, v36);
          if ( a3 >= 0xB1 )
          {
            VmsWppTraceLevelText(4);
            WPP_RECORDER_SF_sddssDDDDDDD(v44[40], (*a1 >> 2) & 0x7F, v37, v38);
            VmsWppTraceLevelText(4);
            return WPP_RECORDER_SF_sddssD((*a1 >> 2) & 0x7F, v39, v40, 265);
          }
        }
      }
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrLog,
        (_DWORD)a2,
        20,
        252,
        (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
        112,
        a3);
      v42[0] = v8;
      v42[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v42,
               v12,
               253,
               v41,
               a5,
               a6,
               (*a1 >> 2) & 0x7F,
               v11,
               a4,
               (__int64)v42);
    }
  }
  return result;
}

// ==================== 0x14016d6c4: VmsIfrInfoParamInputNicSwitchCapabilities ====================
__int64 __fastcall VmsIfrInfoParamInputNicSwitchCapabilities(
        _DWORD *a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  _DWORD *v9; // rbx
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // eax
  int v15; // r9d
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-98h]
  _QWORD v18[2]; // [rsp+90h] [rbp-28h] BYREF

  result = (unsigned int)*a1;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x20 )
    {
      VmsWppTraceLevelText(4);
      result = WPP_RECORDER_SF_sddssDDddd(v9[1], (*a1 >> 2) & 0x7F, v13, 268);
      if ( a3 >= 0x74 )
      {
        v14 = VmsWppTraceLevelText(4);
        result = WPP_RECORDER_SF_sddssDdddddd(v9[10], v14, (*a1 >> 2) & 0x7F, v15);
        if ( a3 >= 0x84 )
        {
          VmsWppTraceLevelText(4);
          return WPP_RECORDER_SF_sddssdddd(v9[29], (*a1 >> 2) & 0x7F, v16, 270);
        }
      }
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrLog,
        (_DWORD)a2,
        20,
        266,
        (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
        32,
        a3);
      v18[0] = (unsigned __int16)a3;
      v18[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v18,
               v12,
               267,
               v17,
               a5,
               a6,
               (*a1 >> 2) & 0x7F,
               v11,
               a4,
               (__int64)v18);
    }
  }
  return result;
}

// ==================== 0x14016de1c: VmsIfrInfoParamsInputNdisBindFailedNotification ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisBindFailedNotification(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // si
  __int64 v9; // rdi
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-58h]
  _QWORD v16[2]; // [rsp+60h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x10 )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDi(*(_QWORD *)(v9 + 8), (*a1 >> 2) & 0x7F, v13, v14);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 361, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 16, a3);
      v16[0] = v8;
      v16[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v16,
               v12,
               362,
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

// ==================== 0x14016df60: VmsIfrInfoParamsInputNdisOperState ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisOperState(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-68h]
  _QWORD v16[2]; // [rsp+70h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0xC )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDLD(*(_DWORD *)(v9 + 4), (*a1 >> 2) & 0x7F, v13, v14);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 378, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 12, a3);
      v16[0] = v8;
      v16[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v16,
               v12,
               379,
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

// ==================== 0x14016e0ac: VmsIfrInfoParamsInputNdisPdConfig ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisPdConfig(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // bx
  __int64 v9; // rsi
  __int64 v11; // rax
  int v12; // r8d
  unsigned int v13; // r10d
  __int64 v14; // r11
  __int16 v15; // ax
  int v16; // edx
  int v17; // r9d
  int v18; // [rsp+28h] [rbp-29h]
  _QWORD v19[2]; // [rsp+88h] [rbp+37h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x14 )
    {
      v13 = *(_DWORD *)(a2 + 16);
      v14 = *(unsigned int *)(a2 + 12);
      v19[0] = 0;
      v15 = v13;
      v19[1] = a2 + v14;
      if ( v13 > 0xFFFF )
        v15 = -1;
      LOWORD(v19[0]) = v15;
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDDddd_HEX_(*(_DWORD *)(v9 + 4), v16, (*a1 >> 2) & 0x7F, v17);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 392, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 20, a3);
      v19[0] = v8;
      v19[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v19,
               v12,
               393,
               v18,
               a5,
               a6,
               (*a1 >> 2) & 0x7F,
               v11,
               a4,
               (__int64)v19);
    }
  }
  return result;
}

// ==================== 0x14016e4c8: VmsIfrInfoParamsInputNdisProtRestartParameters ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisProtRestartParameters(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // di
  __int64 v9; // rbp
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // [rsp+20h] [rbp-58h]
  _QWORD v15[2]; // [rsp+60h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x34 )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssd(*(_DWORD *)(v9 + 32), (*a1 >> 2) & 0x7F, v13, 356);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 354, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 52, a3);
      v15[0] = v8;
      v15[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v15,
               v12,
               355,
               v14,
               a5,
               a6,
               (*a1 >> 2) & 0x7F,
               v11,
               a4,
               (__int64)v15);
    }
  }
  return result;
}

// ==================== 0x14016e604: VmsIfrInfoParamsInputNdisProtocolPauseParams ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisProtocolPauseParams(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-68h]
  _QWORD v16[2]; // [rsp+70h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v8 = a3;
  v9 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0xC )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDDL(*(_DWORD *)(v9 + 4), (*a1 >> 2) & 0x7F, v13, v14);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 351, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 12, a3);
      v16[0] = v8;
      v16[1] = v9;
      v11 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_(
               (*a1 >> 2) & 0x7F,
               (unsigned int)v16,
               v12,
               352,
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

// ==================== 0x14016e750: VmsIfrInfoParamsInputNdisQosParameters ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisQosParameters(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 v4; // di
  __int64 v5; // rbx
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  int v10; // eax
  int v11; // r9d
  int v12; // r8d
  int v13; // r9d
  unsigned int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // [rsp+118h] [rbp-80h] BYREF
  __int64 v17; // [rsp+120h] [rbp-78h]
  int v18; // [rsp+128h] [rbp-70h]
  int v19; // [rsp+12Ch] [rbp-6Ch]
  int v20; // [rsp+130h] [rbp-68h]
  int v21; // [rsp+134h] [rbp-64h]
  int v22; // [rsp+138h] [rbp-60h]
  int v23; // [rsp+13Ch] [rbp-5Ch]
  int v24; // [rsp+140h] [rbp-58h]
  int v25; // [rsp+144h] [rbp-54h]
  int v26; // [rsp+148h] [rbp-50h]
  int v27; // [rsp+14Ch] [rbp-4Ch]
  int v28; // [rsp+150h] [rbp-48h]
  int v29; // [rsp+154h] [rbp-44h]
  __int64 v31; // [rsp+1B0h] [rbp+18h]

  v31 = a2;
  result = (unsigned int)*a1;
  v4 = a3;
  v5 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x34 )
    {
      v10 = VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDDdDddd(*(_DWORD *)(v5 + 8), v10, (*a1 >> 2) & 0x7F, v11);
      v18 = *(unsigned __int8 *)(v31 + 23);
      v19 = *(unsigned __int8 *)(v31 + 22);
      v20 = *(unsigned __int8 *)(v31 + 21);
      v21 = *(unsigned __int8 *)(v31 + 20);
      v22 = *(unsigned __int8 *)(v31 + 19);
      v23 = *(unsigned __int8 *)(v31 + 18);
      v24 = *(unsigned __int8 *)(v31 + 17);
      v25 = *(unsigned __int8 *)(v31 + 16);
      v26 = *(unsigned __int8 *)(v31 + 15);
      v27 = *(unsigned __int8 *)(v31 + 14);
      v28 = *(unsigned __int8 *)(v31 + 13);
      v29 = *(unsigned __int8 *)(v31 + 12);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssdddddddddddddddddddddddd((*a1 >> 2) & 0x7F, v29, v12, v13);
      v14 = *(_DWORD *)(v31 + 44) * *(_DWORD *)(v31 + 40);
      v15 = *(unsigned int *)(v31 + 48);
      result = v14 + (unsigned int)v15;
      if ( a3 < (unsigned int)result )
        return result;
      v16 = 0;
      v17 = v31 + v15;
      if ( v14 > 0xFFFF )
        LOWORD(v14) = -1;
      LOWORD(v16) = v14;
      VmsWppTraceLevelText(4);
      v8 = 400;
      v9 = (*a1 >> 2) & 0x7F;
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 396, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 52, a3);
      v16 = v4;
      v17 = v5;
      VmsWppTraceLevelText(4);
      v8 = 397;
      v9 = (*a1 >> 2) & 0x7F;
    }
    return WPP_RECORDER_SF_sddss_HEX_(v9, (unsigned int)&v16, v7, v8);
  }
  return result;
}

// ==================== 0x14016eac8: VmsIfrInfoParamsInputNdisRecvFltQStateChange ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisRecvFltQStateChange(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 v4; // si
  __int64 v5; // rdi
  int v7; // r8d
  int v8; // r8d
  int v9; // r9d
  _QWORD v10[2]; // [rsp+60h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v4 = a3;
  v5 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 8 )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDd(*(_DWORD *)(v5 + 4), (*a1 >> 2) & 0x7F, v8, v9);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 389, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 8, a3);
      v10[0] = v4;
      v10[1] = v5;
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_((*a1 >> 2) & 0x7F, (unsigned int)v10, v7, 390);
    }
  }
  return result;
}

// ==================== 0x14016ec08: VmsIfrInfoParamsInputNdisSystemPowerState ====================
__int64 __fastcall VmsIfrInfoParamsInputNdisSystemPowerState(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 v4; // si
  __int64 v5; // rdi
  int v7; // r8d
  int v8; // r8d
  int v9; // r9d
  _QWORD v10[2]; // [rsp+60h] [rbp-18h] BYREF

  result = (unsigned int)*a1;
  v4 = a3;
  v5 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 8 )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDL(*(_DWORD *)(v5 + 4), (*a1 >> 2) & 0x7F, v8, v9);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, a2, 20, 367, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 8, a3);
      v10[0] = v4;
      v10[1] = v5;
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_((*a1 >> 2) & 0x7F, (unsigned int)v10, v7, 368);
    }
  }
  return result;
}

// ==================== 0x14016f190: VmsIfrInfoParamsObjSwitch ====================
__int64 __fastcall VmsIfrInfoParamsObjSwitch(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // r9d
  int v9; // eax
  int v10; // r9d
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  int v14; // ecx
  int v15; // r9d

  result = (unsigned int)*a1;
  if ( (result & 1) != 0 )
  {
    v5 = VmsWppTraceLevelText(4);
    WPP_RECORDER_SF_sddsssZZZLLddDdddccc(*(_DWORD *)(a2 + 8568), v6, v5, (*a1 >> 2) & 0x7F);
    v7 = VmsWppTraceLevelText(4);
    WPP_RECORDER_SF_sddsssLddcdc(*(_DWORD *)(a2 + 8936), v7, (*a1 >> 2) & 0x7F, v8);
    v9 = VmsWppTraceLevelText(4);
    WPP_RECORDER_SF_sddsssIIdLII(*(_QWORD *)(a2 + 8664), v9, (*a1 >> 2) & 0x7F, v10);
    VmsWppTraceLevelText(4);
    WPP_RECORDER_SF_sddsssLLLqqq_guid_ZZ(*(_QWORD *)(a2 + 4296), *(_DWORD *)(a2 + 4280), v11, v12);
    v13 = VmsWppTraceLevelText(4);
    LOBYTE(v14) = *(_BYTE *)(a2 + 5192);
    return WPP_RECORDER_SF_sddsssiddddccccc(v14, v13, (*a1 >> 2) & 0x7F, v15);
  }
  return result;
}

// ==================== 0x14016f4fc: VmsIfrInfoParamsRndisMsgCompletionHeader ====================
__int64 __fastcall VmsIfrInfoParamsRndisMsgCompletionHeader(unsigned int *a1, unsigned int *a2)
{
  __int64 result; // rax
  int v3; // r8d
  __int64 v4; // r10
  unsigned int *v5; // r9
  unsigned int v6; // edx
  int v7; // r9d
  int v8; // r8d
  __int64 v9; // r10
  unsigned int *v10; // r9
  unsigned int v11; // edx
  int v12; // r9d
  _DWORD *v13; // r9
  __int64 v14; // r10
  int v15; // r8d
  unsigned int *v16; // r9
  unsigned int *v17; // r9
  int v18; // eax
  _DWORD *v19; // r9
  __int64 v20; // r10
  _DWORD *v21; // r9
  __int64 v22; // r10
  int v23; // r8d

  result = *a1;
  if ( (result & 1) != 0 )
  {
    result = *a2;
    if ( (_DWORD)result == 7 )
    {
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssdd(*(_DWORD *)(v22 + 8), (*v21 >> 2) & 0x7F, v23, 414);
    }
    else if ( (_DWORD)result == -2147483646 )
    {
      v18 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssDddddDdddddd(*(_DWORD *)(v20 + 32), v18, (*v19 >> 2) & 0x7F, (_DWORD)v19);
    }
    else
    {
      switch ( (_DWORD)result )
      {
        case 0x80000004:
          VmsWppTraceLevelText(4);
          v6 = *v17;
          v7 = 411;
          return WPP_RECORDER_SF_sddssDddd(*(_DWORD *)(v4 + 8), (v6 >> 2) & 0x7F, v3, v7);
        case 0x80000005:
          VmsWppTraceLevelText(4);
          v11 = *v16;
          v12 = 408;
          break;
        case 0x80000006:
          VmsWppTraceLevelText(4);
          return WPP_RECORDER_SF_sddssddd(*(_DWORD *)(v14 + 8), (*v13 >> 2) & 0x7F, v15, 410);
        case 0x80000008:
          VmsWppTraceLevelText(4);
          v11 = *v10;
          v12 = 413;
          break;
        case 0x80000009:
          VmsWppTraceLevelText(4);
          v6 = *v5;
          v7 = 409;
          return WPP_RECORDER_SF_sddssDddd(*(_DWORD *)(v4 + 8), (v6 >> 2) & 0x7F, v3, v7);
        default:
          return result;
      }
      return WPP_RECORDER_SF_sddssDdd(*(_DWORD *)(v9 + 8), (v11 >> 2) & 0x7F, v8, v12);
    }
  }
  return result;
}

// ==================== 0x14016f7b8: VmsIfrInfoParams_NDIS_NDK_PARAMETERS_Safe ====================
__int64 __fastcall VmsIfrInfoParams_NDIS_NDK_PARAMETERS_Safe(unsigned int *a1, char a2)
{
  __int64 result; // rax
  int v3; // eax
  _DWORD *v4; // r9
  __int64 v5; // r10
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  _DWORD *v9; // r9
  __int64 v10; // r10
  int v11; // edx

  result = *a1;
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      v8 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddsscDDddddddddi(*(_DWORD *)(v10 + 136), v11, v8, (*v9 >> 2) & 0x7F);
    }
    else
    {
      v3 = VmsWppTraceLevelText(4);
      v6 = *(_DWORD *)(v5 + 4);
      LOBYTE(v6) = *(_BYTE *)v5;
      return WPP_RECORDER_SF_sddsscdd_MAC_d(v6, v7, v3, (*v4 >> 2) & 0x7F);
    }
  }
  return result;
}

// ==================== 0x14016fc84: VmsIfrInfoParams_NDIS_QOS_OFFLOAD_CAPABILITIES_Safe ====================
__int64 __fastcall VmsIfrInfoParams_NDIS_QOS_OFFLOAD_CAPABILITIES_Safe(_DWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  _DWORD *v6; // rdx
  int v7; // r8d
  int v8; // r9d
  int v9; // r8d
  int v10; // r8d
  _DWORD *v11; // rdx
  int v12; // r8d
  int v13; // [rsp+E0h] [rbp-58h]
  _QWORD v14[9]; // [rsp+F0h] [rbp-48h] BYREF

  result = (unsigned int)*a1;
  if ( (result & 1) != 0 )
  {
    if ( a3 < 0x4C )
    {
      if ( a3 != 0 )
      {
        v14[0] = (unsigned __int16)a3;
        v14[1] = a2;
        VmsWppTraceLevelText(4);
        return WPP_RECORDER_SF_sddss_HEX_((*v11 >> 2) & 0x7F, (unsigned int)v14, v12, 325);
      }
    }
    else
    {
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDdDD(*(_DWORD *)(a2 + 4), (*v6 >> 2) & 0x7F, v7, v8);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssdddddddddddddddd((*a1 >> 2) & 0x7F, a4, v9, 321);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssdddddddddddddddd((*a1 >> 2) & 0x7F, a4, v10, 322);
      v13 = *(unsigned __int8 *)(a2 + 44);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssdddddddddddddddd((_DWORD)a1, (*a1 >> 2) & 0x7F, v13, 323);
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddssdddd(*(_DWORD *)(a2 + 60), (*a1 >> 2) & 0x7F, a2, 324);
    }
  }
  return result;
}

// ==================== 0x140170218: VmsIfrInfoParams_NDIS_QOS_SQ_ARRAY_Safe ====================
__int64 __fastcall VmsIfrInfoParams_NDIS_QOS_SQ_ARRAY_Safe(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 result; // rax
  int v6; // eax
  _DWORD *v7; // r8
  __int64 v8; // r11
  int v9; // r9d
  _DWORD *v10; // r8

  result = *a1;
  if ( (result & 1) != 0 )
  {
    if ( a4 < 0x20 )
    {
      if ( a4 != 0 )
      {
        VmsWppTraceLevelText(4);
        return WPP_RECORDER_SF_sddsss_HEX_(a5, (*v10 >> 2) & 0x7F, (_DWORD)v10, 319);
      }
    }
    else
    {
      v6 = VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddsssDdDLddddd(*(_DWORD *)(v8 + 12), v6, (*v7 >> 2) & 0x7F, v9);
    }
  }
  return result;
}

// ==================== 0x1401703bc: VmsIfrInfoParams_NDIS_QOS_SQ_PARAMETERS_Safe ====================
__int64 __fastcall VmsIfrInfoParams_NDIS_QOS_SQ_PARAMETERS_Safe(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 result; // rax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // eax
  int v12; // r9d
  int v13; // r8d
  int v14; // r8d

  result = (unsigned int)*a1;
  if ( (result & 1) != 0 )
  {
    if ( a4 < 0x78 )
    {
      if ( a4 != 0 )
      {
        VmsWppTraceLevelText(4);
        return WPP_RECORDER_SF_sddsss_HEX_(a5, (*a1 >> 2) & 0x7F, v14, 329);
      }
    }
    else
    {
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddsssDdDdLdddddddddddddddd(a3[9], v8, v9, v10);
      v11 = VmsWppTraceLevelText(4);
      result = WPP_RECORDER_SF_sddsssdddddddddddddddd(a3[25], v11, (*a1 >> 2) & 0x7F, v12);
      if ( a4 >= 0x80 )
      {
        VmsWppTraceLevelText(4);
        return WPP_RECORDER_SF_sddsssdd(a3[30], (*a1 >> 2) & 0x7F, v13, 328);
      }
    }
  }
  return result;
}

// ==================== 0x14017083c: VmsIfrInfoParams_OID_NIC_SWITCH_ALLOCATE_VF_Safe ====================
void __fastcall VmsIfrInfoParams_OID_NIC_SWITCH_ALLOCATE_VF_Safe(
        int *a1,
        char a2,
        const void *a3,
        unsigned int a4,
        int a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int16 *Pool2; // rax
  __int16 *v11; // rdi
  int v12; // r8d
  int v13; // r8d
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  _QWORD v17[2]; // [rsp+A8h] [rbp-11h] BYREF
  __m128i v18; // [rsp+B8h] [rbp-1h]
  __m128i v19; // [rsp+C8h] [rbp+Fh]
  __m128i v20; // [rsp+D8h] [rbp+1Fh]

  v5 = *a1;
  v6 = a4;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( a4 < 0x660 )
    {
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 305, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, a4);
      if ( v6 == 0 )
        return;
      goto LABEL_7;
    }
    Pool2 = (__int16 *)ExAllocatePool2(64, 1632, 1918137174);
    v11 = Pool2;
    if ( Pool2 == nullptr )
    {
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 306, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, 96);
      LOWORD(v6) = 1632;
LABEL_7:
      v17[1] = a3;
      v17[0] = (unsigned __int16)v6;
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddsss_HEX_(a5, ((unsigned int)*a1 >> 2) & 0x7F, v12, 309);
      return;
    }
    memmove(Pool2, a3, 0x660u);
    if ( a2 != 0 )
    {
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssd(a5, ((unsigned int)*a1 >> 2) & 0x7F, v13, 307);
    }
    else
    {
      v20 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v17, v11 + 6);
      v19 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v17, v11 + 264);
      v18 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v17, v11 + 522);
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddssDDdZZZ_MAC__MAC_dd(*((_DWORD *)v11 + 407), v14, v15, v16);
    }
    ExFreePoolWithTag(v11, 0);
  }
}

// ==================== 0x140170be8: VmsIfrInfoParams_OID_NIC_SWITCH_FREE_VF_Safe ====================
__int64 __fastcall VmsIfrInfoParams_OID_NIC_SWITCH_FREE_VF_Safe(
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
  if ( (result & 1) != 0 && a4 >= 0xA )
  {
    VmsWppTraceLevelText(4);
    return WPP_RECORDER_SF_sddsssDDd(a5, (*v6 >> 2) & 0x7F, v7, 343);
  }
  return result;
}

// ==================== 0x1401713e4: VmsIfrInfoParams_OID_SWITCH_NIC_REQUEST_Safe ====================
__int64 __fastcall VmsIfrInfoParams_OID_SWITCH_NIC_REQUEST_Safe(
        unsigned int *a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d

  result = *a1;
  if ( (result & 1) != 0 && a4 != 0 )
  {
    if ( a4 < 0x20 )
    {
      if ( a2 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          0,
          19,
          346,
          (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
          (__int64)&NewIrql);
        return MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
    else
    {
      if ( a2 == 0 )
      {
        VmsWppTraceLevelText(4);
        result = WPP_RECORDER_SF_sddssDDddd(a5, v7, v8, 344);
      }
      if ( *(_QWORD *)(a3 + 24) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          345,
          (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
          (__int64)&NewIrql);
        return MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
  }
  return result;
}

// ==================== 0x140171514: VmsIfrInfoParams_OID_SWITCH_NIC_UPDATED_Safe ====================
void __fastcall VmsIfrInfoParams_OID_SWITCH_NIC_UPDATED_Safe(
        int *a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        int a5)
{
  int v5; // eax
  size_t v6; // rbx
  __int16 *Pool2; // rax
  __int16 *v10; // r15
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  _QWORD v15[2]; // [rsp+E8h] [rbp-80h] BYREF
  __m128i v16; // [rsp+F8h] [rbp-70h]
  __m128i v17; // [rsp+108h] [rbp-60h]
  __m128i v18; // [rsp+118h] [rbp-50h]
  __m128i v19; // [rsp+128h] [rbp-40h]

  v5 = *a1;
  v6 = a4;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v16 = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( a4 >= 0x89F )
    {
      if ( a4 >= 0x8B0 )
        v6 = 2224;
      Pool2 = (__int16 *)ExAllocatePool2(64, (unsigned int)v6, 1918137174);
      v10 = Pool2;
      if ( Pool2 != nullptr )
      {
        memmove(Pool2, a3, v6);
        v19 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v15, v10 + 4);
        v18 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v15, v10 + 262);
        v17 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v15, v10 + 528);
        v16 = *(__m128i *)UNICODE_FROM_NDIS_STRING((__int64)v15, v10 + 786);
        VmsWppTraceLevelText(4);
        WPP_RECORDER_SF_sddsssDDZZddcLLZZd_MAC__MAC__MAC_d_guid_(*((_DWORD *)v10 + 526), v12, v13, v14);
        ExFreePoolWithTag(v10, 0);
        return;
      }
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 340, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, v6);
    }
    else
    {
      WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 339, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, a4);
    }
    if ( (_DWORD)v6 != 0 )
    {
      v15[1] = a3;
      v15[0] = (unsigned __int16)v6;
      VmsWppTraceLevelText(4);
      WPP_RECORDER_SF_sddsss_HEX_(a5, ((unsigned int)*a1 >> 2) & 0x7F, v11, 342);
    }
  }
}

// ==================== 0x140171860: VmsIfrInfoParmsInputNicSwitchInfoArray ====================
__int64 __fastcall VmsIfrInfoParmsInputNicSwitchInfoArray(_DWORD *a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int *v4; // rdi
  int v6; // r8d
  unsigned int v7; // ebp
  _DWORD *i; // rbx
  __int64 v9; // rax
  int v10; // r9d
  int v11; // [rsp+20h] [rbp-B8h]
  const char *v12; // [rsp+28h] [rbp-B0h]
  unsigned int v13; // [rsp+30h] [rbp-A8h]
  int v14; // [rsp+30h] [rbp-A8h]
  const char *v15; // [rsp+48h] [rbp-90h]

  result = (unsigned int)*a1;
  v4 = a2;
  if ( (result & 1) != 0 )
  {
    if ( a3 >= 0x10 )
    {
      if ( a2[3] >= 0x23C )
      {
        VmsWppTraceLevelText(4);
        v15 = "VmsPtNicBindAdapterEx";
        v14 = 1270;
        v12 = "onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c";
        result = WPP_RECORDER_SF_sddssDdd(v4[2], (unsigned int)"VmsPtNicBindAdapterEx", (*a1 >> 2) & 0x7F, 287);
        v7 = 0;
        for ( i = (unsigned int *)((char *)v4 + v4[1]); v7 < v4[2]; i = (_DWORD *)((char *)i + result) )
        {
          v9 = VmsWppTraceLevelText(4);
          WPP_RECORDER_SF_sddssDDLddddddddddd(
            i[138],
            v9,
            (*a1 >> 2) & 0x7F,
            v10,
            v11,
            (_DWORD)v12,
            v14,
            (*a1 >> 2) & 0x7F,
            v9,
            (_DWORD)v15,
            v10,
            i[1],
            i[2],
            i[3],
            i[133],
            i[134],
            i[135],
            i[136],
            i[137],
            i[138],
            i[139],
            i[140],
            i[141],
            i[142]);
          result = v4[3];
          ++v7;
        }
      }
      else
      {
        v13 = a2[3];
        LOBYTE(a2) = 2;
        return WPP_RECORDER_SF_ld(
                 VmsIfrLog,
                 (_DWORD)a2,
                 20,
                 286,
                 (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
                 60,
                 v13);
      }
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrLog,
        (_DWORD)a2,
        20,
        284,
        (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
        16,
        a3);
      VmsWppTraceLevelText(4);
      return WPP_RECORDER_SF_sddss_HEX_((*a1 >> 2) & 0x7F, (unsigned int)"VmsPtNicBindAdapterEx", v6, 285);
    }
  }
  return result;
}

// ==================== 0x140174328: VmsWppSwitchRundown ====================
__int64 __fastcall VmsWppSwitchRundown(__int64 a1)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx

  WPP_RECORDER_SF_I(
    WPP_GLOBAL_Control->DeviceExtension,
    1,
    17,
    12,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1);
  LOBYTE(v2) = 1;
  WPP_RECORDER_SF_Z(
    WPP_GLOBAL_Control->DeviceExtension,
    v2,
    17,
    13,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1 + 616);
  LOBYTE(v3) = 1;
  WPP_RECORDER_SF_Z(
    WPP_GLOBAL_Control->DeviceExtension,
    v3,
    17,
    14,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1 + 72);
  LOBYTE(v4) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v4,
    17,
    15,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 68));
  LOBYTE(v5) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v5,
    17,
    16,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 1412));
  LOBYTE(v6) = 1;
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->DeviceExtension,
    v6,
    17,
    17,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids);
  LOBYTE(v7) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v7,
    17,
    18,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 4272));
  LOBYTE(v8) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v8,
    17,
    19,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 4276));
  LOBYTE(v9) = 1;
  WPP_RECORDER_SF_Z(
    WPP_GLOBAL_Control->DeviceExtension,
    v9,
    17,
    20,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    a1 + 4328);
  WPP_RECORDER_SF_I(
    WPP_GLOBAL_Control->DeviceExtension,
    1,
    17,
    21,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_QWORD *)(a1 + 4296));
  WPP_RECORDER_SF_I(
    WPP_GLOBAL_Control->DeviceExtension,
    1,
    17,
    22,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_QWORD *)(a1 + 4288));
  LOBYTE(v10) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v10,
    17,
    23,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 5192));
  LOBYTE(v11) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v11,
    17,
    24,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 5193));
  LOBYTE(v12) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v12,
    17,
    25,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 8568));
  LOBYTE(v13) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v13,
    17,
    26,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 8572));
  LOBYTE(v14) = 1;
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->DeviceExtension,
    v14,
    17,
    27,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids);
  LOBYTE(v15) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v15,
    17,
    28,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 8912));
  LOBYTE(v16) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v16,
    17,
    29,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_BYTE *)(a1 + 8904));
  if ( *(_BYTE *)(a1 + 8904) != 0 )
  {
    LOBYTE(v17) = 1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      17,
      30,
      (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
      *(_DWORD *)(a1 + 8916));
    LOBYTE(v18) = 1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      17,
      31,
      (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
      *(_DWORD *)(a1 + 8936));
    LOBYTE(v19) = 1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v19,
      17,
      32,
      (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
      *(_DWORD *)(a1 + 8940));
  }
  LOBYTE(v17) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v17,
    17,
    33,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 8720));
  WPP_RECORDER_SF_I(
    WPP_GLOBAL_Control->DeviceExtension,
    1,
    17,
    34,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_QWORD *)(a1 + 8664));
  LOBYTE(v20) = 1;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v20,
    17,
    35,
    (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
    *(_DWORD *)(a1 + 8672));
  return WPP_RECORDER_SF_I(
           WPP_GLOBAL_Control->DeviceExtension,
           1,
           17,
           36,
           (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
           *(_QWORD *)(a1 + 8728));
}

// ==================== 0x140181ae4: VmsTraceLogVmSwitchOptimizationBegin ====================
void __fastcall VmsTraceLogVmSwitchOptimizationBegin(__int64 a1, _QWORD *a2)
{
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v5[16]; // [rsp+58h] [rbp-20h] BYREF

  v3 = 0;
  if ( a2 != nullptr )
    *a2 = KeQueryInterruptTimePrecise(&v3);
  if ( (unsigned int)dword_1401EC8B0 > 4 )
  {
    tlgCreate1Sz_char(v5, a1);
    tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D9E1A, 0, 0, 3, v4);
  }
}

// ==================== 0x140181b88: VmsTraceLogVmSwitchOptimizationEnd ====================
__int64 __fastcall VmsTraceLogVmSwitchOptimizationEnd(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-68h] BYREF
  __int64 v5; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+7Ch] [rbp-1Ch]

  v4 = 0;
  result = KeQueryInterruptTimePrecise(&v4);
  if ( (unsigned int)dword_1401EC8B0 > 4 )
  {
    tlgCreate1Sz_char(v7, a1);
    v10 = 0;
    v8 = &v5;
    v5 = v3;
    v9 = 8;
    return tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D8841, 0, 0, 4, v6);
  }
  return result;
}

// ==================== 0x140181c50: VmsTraceLogVmSwitchServicingEnd ====================
__int64 VmsTraceLogVmSwitchServicingEnd()
{
  __int64 result; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1401EC8B0 > 4 )
    return tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D84B0, 0, 0, 2, v1);
  return result;
}

// ==================== 0x140181cb0: VmsTraceLogVmSwitchServicingStart ====================
__int64 VmsTraceLogVmSwitchServicingStart()
{
  __int64 result; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1401EC8B0 > 4 )
    return tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D82BD, 0, 0, 2, v1);
  return result;
}

// ==================== 0x140188ca0: VmsEtwTraceSwitchSuccess ====================
__int64 __fastcall VmsEtwTraceSwitchSuccess(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  const EVENT_DESCRIPTOR *v5; // r11
  __int64 result; // rax
  __int64 v7; // [rsp+98h] [rbp+10h] BYREF
  __int64 v8; // [rsp+A0h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  LODWORD(v7) = VmsUtilNameLengthInChar(a4);
  LODWORD(v8) = VmsUtilNameLengthInChar(a5);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(v5, nullptr, nullptr, (char)&v7);
  return result;
}

// ==================== 0x14018cfcc: VmsEtwTraceSwitchBandwidthPolicyFailure ====================
__int64 __fastcall VmsEtwTraceSwitchBandwidthPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_BANDWIDTH_POLICY_FAILED, nullptr, nullptr, a4);
  return result;
}

// ==================== 0x14018d150: VmsEtwTraceSwitchBandwidthPolicySuccess ====================
__int64 __fastcall VmsEtwTraceSwitchBandwidthPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 v7; // [rsp+C0h] [rbp+18h] BYREF
  int v8; // [rsp+C8h] [rbp+20h]

  v8 = a4;
  v7 = a3;
  LODWORD(v7) = VmsUtilNameLengthInChar(a5);
  v8 = VmsUtilNameLengthInChar(a6);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_BANDWIDTH_POLICY_SUCCESS, nullptr, nullptr, (char)&v7);
  return result;
}

// ==================== 0x14018d280: VmsEtwTraceSwitchExtensionPolicyFailure ====================
__int64 __fastcall VmsEtwTraceSwitchExtensionPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // r11
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_EXTENSION_POLICY_FAILED, nullptr, nullptr, v8);
  return result;
}

// ==================== 0x14018d3dc: VmsEtwTraceSwitchExtensionPolicySuccess ====================
__int64 __fastcall VmsEtwTraceSwitchExtensionPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  __int64 v8; // [rsp+B8h] [rbp+4Fh] BYREF
  __int64 v9; // [rsp+C0h] [rbp+57h]
  __int64 v10; // [rsp+C8h] [rbp+5Fh]
  int v11; // [rsp+D0h] [rbp+67h]

  v11 = a4;
  v10 = a3;
  v9 = a2;
  v8 = a1;
  LODWORD(v8) = VmsUtilNameLengthInChar(a5);
  LODWORD(v9) = VmsUtilNameLengthInChar(a6);
  LODWORD(v10) = 0;
  v11 = 0;
  if ( a7 != 0 )
  {
    LODWORD(v10) = *(_BYTE *)a7 != 0;
    v11 = *(_DWORD *)(a7 + 4);
  }
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_EXTENSION_POLICY_SUCCESS, nullptr, nullptr, (char)&v8);
  return result;
}

// ==================== 0x14018d50c: VmsEtwTraceSwitchGetExtensionsFailure ====================
__int64 __fastcall VmsEtwTraceSwitchGetExtensionsFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  char v7; // r11
  __int64 result; // rax

  VmsUtilNameLengthInChar(a6);
  VmsUtilNameLengthInChar(a7);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_GET_EXTENSIONS_FAILURE, nullptr, nullptr, v7);
  return result;
}

// ==================== 0x14018d608: VmsEtwTraceSwitchInfo ====================
__int64 __fastcall VmsEtwTraceSwitchInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v6; // [rsp+78h] [rbp+10h] BYREF
  __int64 v7; // [rsp+80h] [rbp+18h]

  v7 = a3;
  v6 = a2;
  LODWORD(v6) = VmsUtilNameLengthInChar(a4);
  LODWORD(v7) = VmsUtilNameLengthInChar(a5);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_INFO, nullptr, nullptr, (char)&v6);
  return result;
}

// ==================== 0x14018d6c8: VmsEtwTraceSwitchOffloadPolicyFailure ====================
__int64 __fastcall VmsEtwTraceSwitchOffloadPolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_OFFLOAD_POLICY_FAILED, nullptr, nullptr, a4);
  return result;
}

// ==================== 0x14018d8c4: VmsEtwTraceSwitchOffloadPolicySuccess ====================
__int64 __fastcall VmsEtwTraceSwitchOffloadPolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  char v7[4]; // [rsp+FCh] [rbp-6Ch] BYREF

  *(_DWORD *)v7 = VmsUtilNameLengthInChar(a5);
  VmsUtilNameLengthInChar(a6);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_OFFLOAD_POLICY_SUCCESS, nullptr, nullptr, (char)v7);
  return result;
}

// ==================== 0x14018da98: VmsEtwTraceSwitchPerformancePolicyFailure ====================
__int64 __fastcall VmsEtwTraceSwitchPerformancePolicyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // r11
  __int64 result; // rax

  VmsUtilNameLengthInChar(a7);
  VmsUtilNameLengthInChar(a8);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_PERFORMANCE_POLICY_FAILED, nullptr, nullptr, v8);
  return result;
}

// ==================== 0x14018dbf0: VmsEtwTraceSwitchPerformancePolicySuccess ====================
__int64 __fastcall VmsEtwTraceSwitchPerformancePolicySuccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        BOOL a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+18h]
  BOOL v11; // [rsp+B8h] [rbp+20h]

  v11 = a4;
  v10 = a3;
  v9 = a2;
  LODWORD(v9) = VmsUtilNameLengthInChar(a5);
  v7 = VmsUtilNameLengthInChar(a6);
  v11 = false;
  LODWORD(v10) = v7;
  if ( a7 != nullptr )
    v11 = *a7 != 0;
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_PERFORMANCE_POLICY_SUCCESS, nullptr, nullptr, (char)&v9);
  return result;
}

// ==================== 0x14018dd20: VmsEtwTraceSwitchPolicyExtensionBlock ====================
__int64 __fastcall VmsEtwTraceSwitchPolicyExtensionBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 v7; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+18h]
  int v9; // [rsp+B8h] [rbp+20h]

  v9 = a4;
  v8 = a3;
  v7 = a2;
  LODWORD(v7) = VmsUtilNameLengthInChar(a5);
  LODWORD(v8) = VmsUtilNameLengthInChar(a6);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_POLICY_FAILED_EXTENSION, nullptr, nullptr, (char)&v7);
  return result;
}

// ==================== 0x14018de44: VmsEtwTraceSwitchPolicySuccess ====================
__int64 __fastcall VmsEtwTraceSwitchPolicySuccess(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v7; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+18h]
  int v9; // [rsp+B8h] [rbp+20h]

  v9 = a4;
  v8 = a3;
  v7 = a2;
  LODWORD(v7) = VmsUtilNameLengthInChar(a5);
  LODWORD(v8) = VmsUtilNameLengthInChar(a6);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_POLICY_SUCCESS, nullptr, nullptr, (char)&v7);
  return result;
}

// ==================== 0x14018df68: VmsEtwTraceVFDataPathSwitch ====================
__int64 __fastcall VmsEtwTraceVFDataPathSwitch(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  char v5[4]; // [rsp+94h] [rbp-14h] BYREF

  *(_DWORD *)v5 = VmsUtilNameLengthInChar(a2);
  VmsUtilNameLengthInChar(v3);
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(EventDescriptor, nullptr, nullptr, (char)v5);
  return result;
}

// ==================== 0x14018f614: VmsTrcSwitchRundownAndApplyTraceFilters ====================
void __fastcall VmsTrcSwitchRundownAndApplyTraceFilters(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 i; // rbx
  __int64 v8; // r8
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+68h] [rbp+10h] BYREF

  v10.OldIrql = 0u;
  v10.LockState = 0u;
  v10.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  if ( VmsOmObjectListLock != nullptr )
  {
    if ( (Microsoft_Windows_Hyper_V_VmSwitchEnableBits & 2) != 0 )
      McTemplateK0qssttss_EtwWriteTransfer(a1, a2, a3, a4);
    VmsUtilLockShared(a1, &v10, 0);
    for ( i = VmsOmSwitchList; (__int64 *)i != &VmsOmSwitchList; i = *(_QWORD *)i )
    {
      VmsEtwTraceSwitchInfo(v5, v4, v6, i + 72, i + 616);
      LOBYTE(v8) = 1;
      VmsOmObjectLockShared(i, &LockState, v8);
      VmsTrcPortRundownAndApplyTraceFilters(i);
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(i + 56), &LockState);
    }
    NdisReleaseRWLock(VmsOmObjectListLock, &v10);
  }
}

// ==================== 0x140192180: VmsVmNicPvtKmclChannelRestoreRndisPacket ====================
__int64 __fastcall VmsVmNicPvtKmclChannelRestoreRndisPacket(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v5; // rdi
  __int64 v7; // r15
  __int64 Pointer; // rax
  __int64 v10; // r14
  __int64 v11; // rsi
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // cx
  int v14; // edx
  unsigned int v15; // r12d
  int v16; // eax
  int v17; // edx
  __int64 v18; // rcx
  int v19; // r8d
  __int64 v20; // rdi
  int v21; // ebx
  __int64 v22; // r15
  __int64 InlinePacketContextPointer; // r12
  char v24; // r14
  __int64 v25; // r8
  int v26; // edx
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  int v30; // r9d
  int v31; // edx
  int v32; // r8d
  int v34; // [rsp+28h] [rbp-B1h]
  int v35; // [rsp+28h] [rbp-B1h]
  int v36; // [rsp+28h] [rbp-B1h]
  int v37; // [rsp+28h] [rbp-B1h]
  int v38; // [rsp+28h] [rbp-B1h]
  int v39; // [rsp+30h] [rbp-A9h]
  int v40; // [rsp+30h] [rbp-A9h]
  int v41; // [rsp+30h] [rbp-A9h]
  int v42; // [rsp+48h] [rbp-91h]
  int v43; // [rsp+48h] [rbp-91h]
  __int64 v44; // [rsp+88h] [rbp-51h] BYREF
  __int64 v45; // [rsp+90h] [rbp-49h] BYREF
  int v46; // [rsp+98h] [rbp-41h] BYREF
  int v47[3]; // [rsp+9Ch] [rbp-3Dh] BYREF
  __m128i v48; // [rsp+A8h] [rbp-31h]
  __m128i v49; // [rsp+B8h] [rbp-21h]
  __int64 v50; // [rsp+C8h] [rbp-11h] BYREF
  __m128i v51; // [rsp+D8h] [rbp-1h] BYREF
  __m128i v52[4]; // [rsp+E8h] [rbp+Fh] BYREF
  char v53; // [rsp+138h] [rbp+5Fh]
  char v55; // [rsp+150h] [rbp+77h]

  v55 = a4;
  v53 = a1;
  v5 = a4;
  v50 = 0;
  v45 = 0;
  v7 = a2;
  v47[0] = -1;
  v46 = -1;
  v44 = 0;
  LOBYTE(a4) = 1;
  VmsWppTraceInitializeContextEx(&v44, 3, 5, a4);
  VmsWppTraceApi(
    (unsigned int)&v44,
    (unsigned int)"VmsVmNicPvtKmclChannelRestoreRndisPacket",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvmchannel.c",
    3423,
    4,
    0,
    0,
    1,
    0);
  Pointer = VmbChannelGetPointer(a1);
  v10 = Pointer;
  v11 = *(_QWORD *)(Pointer + 8);
  if ( (v44 & 1) != 0 )
    WPP_RECORDER_SF_sddsqddLddd(
      ((unsigned int)v44 >> 2) & 0x7F,
      *(unsigned __int8 *)(Pointer + 28),
      *(unsigned __int16 *)(Pointer + 16),
      75,
      v34,
      v39,
      100,
      ((unsigned int)v44 >> 2) & 0x7F,
      (__int64)"VmsVmNicPvtKmclChannelRestoreRndisPacket",
      *(_QWORD *)Pointer,
      *(_WORD *)(Pointer + 16),
      *(_DWORD *)(Pointer + 20),
      *(_DWORD *)(Pointer + 112),
      *(_DWORD *)(Pointer + 24),
      *(_BYTE *)(Pointer + 28),
      *(_DWORD *)(Pointer + 32));
  VmsIfrInfoParamsObjNicSafe(
    (unsigned int)&v44,
    *(_QWORD *)(v11 + 680),
    (unsigned int)"VmsVmNicPvtKmclChannelRestoreRndisPacket",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvmchannel.c",
    3429,
    1);
  v12 = 128;
  if ( (v44 & 1) == 0 )
    goto LABEL_10;
  v13 = 128;
  if ( a3 <= 0x80 )
    v13 = a3;
  v48.m128i_i64[1] = v7;
  v48.m128i_i64[0] = v13;
  v51 = v48;
  WPP_RECORDER_SF_sddsd_HEX_(
    (unsigned int)&v51,
    0,
    0xFFFF,
    76,
    v35,
    v40,
    105,
    ((unsigned int)v44 >> 2) & 0x7F,
    v42,
    a3,
    (__int64)&v51);
  if ( (v44 & 1) != 0 )
  {
    v15 = a5;
    if ( a5 <= 0x80 )
      v12 = a5;
    v49.m128i_i64[1] = v5;
    v49.m128i_i64[0] = v12;
    v52[0] = v49;
    WPP_RECORDER_SF_sddsd_HEX_(
      (unsigned int)v52,
      v14,
      0xFFFF,
      77,
      v36,
      v41,
      109,
      ((unsigned int)v44 >> 2) & 0x7F,
      v43,
      a5,
      (__int64)v52);
  }
  else
  {
LABEL_10:
    v15 = a5;
  }
  v16 = RndisDevHostRestoreMessage(
          *(_QWORD *)v11,
          v5,
          v15,
          *(unsigned __int16 *)(v10 + 16),
          (__int64)&v45,
          (__int64)&v50,
          (__int64)v47,
          (__int64)&v46);
  v20 = v45;
  v21 = v16;
  if ( v16 >= 0 )
  {
    RndisDevHostMarkChannelReleased(v18, v45);
    v22 = *(_QWORD *)(v20 + 960);
    InlinePacketContextPointer = VmbPacketGetInlinePacketContextPointer(v22);
    if ( VmbPacketGetChannel(v22) != *(_QWORD *)v10 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (unsigned int)&NewIrql,
        19,
        78,
        (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
        (__int64)&NewIrql);
      if ( VmbPacketGetChannel(v22) != *(_QWORD *)v10 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    *(_QWORD *)(InlinePacketContextPointer + 48) = v20;
    *(_DWORD *)InlinePacketContextPointer = 1;
    VmbPacketSetCompletionRoutineEx(v22, 1, VmsVmNicChannelEvtPacketCompletionRoutine);
    v24 = v50;
    LOBYTE(v25) = 1;
    v21 = VmbPacketAddTransferPageRanges(v22, *(unsigned __int16 *)(v11 + 544), v25, v50);
    if ( v21 >= 0 )
    {
      *(_BYTE *)(InlinePacketContextPointer + 60) = 1;
      v21 = VmbPacketRestore(v22, a2, a3);
      if ( v21 < 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrNicLog,
          v17,
          19,
          81,
          (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        *(_BYTE *)(InlinePacketContextPointer + 60) = 0;
        LOBYTE(v7) = a2;
        WPP_RECORDER_SF_qLd(
          VmsIfrNicLog,
          v31,
          v32,
          82,
          (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
          a2,
          a3,
          v21);
LABEL_21:
        LOBYTE(v15) = a5;
        goto LABEL_22;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 240));
      v20 = v45;
    }
    else
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        v26,
        19,
        79,
        (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      *(_BYTE *)(InlinePacketContextPointer + 60) = 0;
      WPP_RECORDER_SF_qLqd(v28, v27, v29, v30, v38, v22, *(_WORD *)(v11 + 544), v24, v21);
    }
    LOBYTE(v7) = a2;
    goto LABEL_21;
  }
LABEL_22:
  if ( v20 != 0 )
    RndisDevHostReleaseChannel(*(_QWORD *)v11, v20);
  if ( v21 < 0 )
  {
    WPP_RECORDER_SF_qqLqLd(VmsIfrNicLog, v17, v19, 83, v37, v53, v7, a3, v55, v15, v21);
    if ( v20 != 0 )
      RndisDevHostCompleteMessage(*(_QWORD *)v11, v20);
  }
  VmsWppTraceApi(
    (unsigned int)&v44,
    (unsigned int)"VmsVmNicPvtKmclChannelRestoreRndisPacket",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvmchannel.c",
    3573,
    4,
    v21,
    1,
    0,
    0);
  return (unsigned int)v21;
}

// ==================== 0x140192b10: VmsVmNicPvtKmclChannelRestoreVFSwitchDataPathPacket ====================
__int64 __fastcall VmsVmNicPvtKmclChannelRestoreVFSwitchDataPathPacket(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        char a5)
{
  char v8; // r15
  int v9; // edx
  __int64 Pointer; // rbx
  __int64 ControlPacketFromPool; // rax
  int v12; // edx
  __int64 v13; // rsi
  int v14; // ebx
  int v15; // edx
  int v16; // edx
  int v17; // r8d
  int v18; // edx
  __int64 InlinePacketContextPointer; // rdi
  int v20; // edx
  int v21; // edx
  int v22; // r8d
  int v24; // [rsp+20h] [rbp-68h]

  v8 = a1;
  Pointer = VmbChannelGetPointer(a1);
  if ( *(_WORD *)(Pointer + 16) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v9,
      19,
      117,
      (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
      (__int64)&NewIrql);
    if ( *(_WORD *)(Pointer + 16) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ControlPacketFromPool = VmsVmNicAllocateControlPacketFromPool(*(_QWORD *)(Pointer + 8));
  v13 = ControlPacketFromPool;
  if ( ControlPacketFromPool == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v12,
      19,
      118,
      (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v14 = -1073741823;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(VmsIfrNicLog, v15, 20, 119, (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids, 1);
LABEL_11:
    WPP_RECORDER_SF_qqLqLd(VmsIfrNicLog, v16, v17, 123, v24, v8, a2, a3, a4, a5, v14);
    return (unsigned int)v14;
  }
  InlinePacketContextPointer = VmbPacketGetInlinePacketContextPointer(ControlPacketFromPool);
  if ( *(_BYTE *)(InlinePacketContextPointer + 60) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v18,
      19,
      120,
      (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
      (__int64)&NewIrql);
    if ( *(_BYTE *)(InlinePacketContextPointer + 60) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmbPacketSetCompletionRoutineEx(v13, 3, VmsVmNicChannelEvtPacketCompletionRoutine);
  *(_QWORD *)(InlinePacketContextPointer + 48) = 0;
  *(_BYTE *)(InlinePacketContextPointer + 60) = 1;
  *(_DWORD *)InlinePacketContextPointer = 3;
  v14 = VmbPacketRestore(v13, a2, a3);
  if ( v14 < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v20,
      19,
      121,
      (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    *(_BYTE *)(InlinePacketContextPointer + 60) = 0;
    WPP_RECORDER_SF_qqLd(
      VmsIfrNicLog,
      v21,
      v22,
      122,
      (__int64)&WPP_3f4d3f1be24332ee10a3cb8b741e4778_Traceguids,
      v13,
      a2,
      a3,
      v14);
    goto LABEL_11;
  }
  return (unsigned int)v14;
}

// ==================== 0x140198560: VmsVmNicPvtConvertRndisPacketToPDBuffer ====================
__int64 __fastcall VmsVmNicPvtConvertRndisPacketToPDBuffer(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r13
  unsigned int v8; // r12d
  unsigned __int64 v9; // rax
  void *v10; // rsp
  ULONG CurrentProcessorNumber; // eax
  __int64 v12; // r15
  struct _KTHREAD *CurrentThread; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  unsigned int v19; // edx
  unsigned int v20; // r14d
  int v21; // ebx
  int v22; // edx
  int v23; // r8d
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  int v27; // r8d
  unsigned int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // r9
  int v32; // r14d
  int v33; // eax
  __int64 v34; // r8
  unsigned int v35; // eax
  void *v36; // rdx
  __int64 v38; // [rsp+38h] [rbp-8h]
  int v39; // [rsp+40h] [rbp+0h] BYREF
  __int64 v40; // [rsp+48h] [rbp+8h]
  __int64 v41; // [rsp+50h] [rbp+10h] BYREF
  __int64 *v42; // [rsp+58h] [rbp+18h]
  __int64 v43; // [rsp+60h] [rbp+20h]
  int v44[24]; // [rsp+70h] [rbp+30h] BYREF

  v42 = a3;
  v43 = a1;
  v41 = 0;
  v5 = 0;
  memset(v44, 0, sizeof(v44));
  v6 = 4;
  v7 = *a2;
  if ( byte_140201FD0 != 0 )
    v6 = (unsigned int)dword_140201FB0;
  v8 = *((_DWORD *)a2 + 4);
  v9 = 24 * v6 + 15;
  if ( v9 <= 24 * v6 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( qword_140201FC0 != 0 )
  {
    v44[0] = -267522035;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    *(_QWORD *)&v44[4] = 1;
    v44[3] = CurrentProcessorNumber;
    LOBYTE(v44[1]) = 0;
    *(_QWORD *)&v44[6] = 0;
    memset(&v44[11], 0, 24);
    LOBYTE(v44[10]) = 0;
    v44[2] = qword_140201FC0 != 0 ? 5 : 1;
    *(_QWORD *)&v44[8] = &v44[14];
    if ( &v39 != nullptr )
    {
      v44[17] = v6;
      *(_QWORD *)&v44[18] = &v39;
    }
    else
    {
      v44[17] = 0;
      *(_QWORD *)&v44[18] = 0;
    }
    *(_QWORD *)&v44[20] = &g_BatchLibContext;
  }
  v12 = *(_QWORD *)(a1 + 680);
  CurrentThread = KeGetCurrentThread();
  v14 = *(_QWORD *)(v12 + 1888);
  v15 = *(_QWORD *)(v12 + 1984);
  v40 = v15;
  v16 = (_QWORD *)(v14 + 8944);
  v17 = *(_QWORD **)(v14 + 8944);
  if ( v17 == (_QWORD *)(v14 + 8944) )
    goto LABEL_36;
  do
  {
    v18 = v17;
    if ( (struct _KTHREAD *)v17[107] == CurrentThread )
      break;
    v17 = (_QWORD *)*v17;
    v18 = nullptr;
  }
  while ( v17 != v16 );
  if ( v18 == nullptr )
  {
LABEL_36:
    v21 = -1073741811;
    if ( v14 != 0 && *(_WORD *)(v14 + 616) != 0 )
      v36 = *(void **)(v14 + 624);
    else
      v36 = &unk_1401C6EB8;
    WPP_RECORDER_SF_qSd(v14, (_DWORD)v36, (_DWORD)CurrentThread, v15);
  }
  else
  {
    if ( v15 == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        (_DWORD)v16,
        19,
        218,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( v8 > *(_DWORD *)(v7 + 40) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        (_DWORD)v16,
        19,
        219,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        (__int64)&NewIrql);
      if ( v8 > *(_DWORD *)(v7 + 40) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v19 = *((_DWORD *)a2 + 5);
    v20 = v19;
    if ( *(_DWORD *)(v7 + 40) - v8 <= v19 )
      v20 = *(_DWORD *)(v7 + 40) - v8;
    if ( v20 >= 0xE )
    {
      v39 = 1;
      v25 = 79;
      if ( v19 <= 0x5EA )
        v25 = 72;
      v5 = VmsPDPopPDBuffers(&v18[v25], &v39);
      if ( v39 == 1 )
      {
        v28 = *((_DWORD *)a2 + 5);
        v29 = *(_DWORD *)(v5 + 48);
        if ( v28 <= v29 )
        {
          v30 = v40;
          v31 = (unsigned __int16)(*(_WORD *)(v5 + 48) - *((_WORD *)a2 + 10)) & 0xFFFE;
          *(_WORD *)(v5 + 58) = v31;
          v32 = (unsigned __int16)*(_DWORD *)(v30 + 10280);
          v33 = VncDeferredCopyMdlChainData((int)v44, v7, v8, *((_DWORD *)a2 + 5), (void *)(*(_QWORD *)(v5 + 32) + v31));
          LOBYTE(v34) = 1;
          v21 = v33;
          BLFlushBatchOpContextEx(v44, 0, v34);
          if ( v21 >= 0 )
          {
            *(_DWORD *)(v5 + 60) = *((_DWORD *)a2 + 5);
            LOBYTE(v24) = v32 == 1;
            VmsPDSetPDMetaData(
              v5,
              v24,
              (_DWORD)a2 + 40,
              (_DWORD)a2 + 44,
              (__int64)&v41,
              (__int64)a2 + 60,
              (__int64)(a2 + 9),
              (__int64)a2 + 84);
            if ( VmsVmNicDropOversizedSends == 0 )
              goto LABEL_35;
            v35 = *(_DWORD *)(v5 + 84) >> 12;
            if ( v35 == 0 )
              v35 = *(_DWORD *)(v5 + 60);
            if ( v35 <= *(_DWORD *)(v12 + 3356) )
            {
LABEL_35:
              *v42 = v5;
              return (unsigned int)v21;
            }
            v21 = -1073741585;
          }
        }
        else
        {
          v21 = -2147483643;
          WPP_RECORDER_SF_DDd(
            VmsIfrNicLog,
            v26,
            20,
            223,
            (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
            v28,
            v29,
            5);
        }
      }
      else
      {
        v21 = -1073741670;
        WPP_RECORDER_SF_Ld(
          VmsIfrNicLog,
          v26,
          v27,
          222,
          (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
          v39,
          154);
      }
    }
    else
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        v19,
        19,
        220,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v21 = -1073741811;
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_LLd(
        VmsIfrNicLog,
        v22,
        v23,
        221,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        v20,
        14,
        13);
    }
  }
  LODWORD(v38) = v21;
  LOBYTE(v24) = 2;
  WPP_RECORDER_SF_qqd(
    VmsIfrNicLog,
    v24,
    20,
    224,
    (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
    v43,
    (char)a2,
    v38);
  if ( v5 != 0 )
    VmsPDPushPDBuffers(v5);
  return (unsigned int)v21;
}

// ==================== 0x14019c400: VmsVmNicPvtSetRndisMaxPacketsPerMessage ====================
__int64 __fastcall VmsVmNicPvtSetRndisMaxPacketsPerMessage(int *a1, int a2)
{
  unsigned int v2; // edi
  int v4; // r9d
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = 0;
  if ( a1[145] < 3 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      227,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    if ( a1[145] < 3 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned int)a1[132] < 6 )
  {
    v4 = 64;
  }
  else
  {
    v4 = 375;
    if ( *((char *)a1 + 564) < 0 && (unsigned int)a1[151] >= 2 )
    {
      v5 = 352;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 85) + 3356LL) > 0x160u )
        v5 = *(_DWORD *)(*((_QWORD *)a1 + 85) + 3356LL);
      v2 = 0xFFFF / v5;
    }
  }
  v6 = *(_QWORD *)a1;
  result = v2 + v4;
  *(_DWORD *)(v6 + 4004824) = v4;
  *(_DWORD *)(v6 + 4004828) = result;
  return result;
}

// ==================== 0x14019c730: VmsVmNicPvtVersion1HandleSendNdisVersionMessage ====================
__int64 __fastcall VmsVmNicPvtVersion1HandleSendNdisVersionMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  int v5; // r14d
  int v9; // edx
  int v10; // r8d
  __int64 v11; // r15
  int v12; // edx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 i; // rdx
  int v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  v20 = a1;
  v5 = 0;
  VmsWppTraceApi(
    (unsigned int)&v20,
    (unsigned int)"VmsVmNicPvtVersion1HandleSendNdisVersionMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
    8102,
    4,
    0,
    0,
    1,
    1);
  v11 = a5;
  if ( *(_DWORD *)(a2 + 580) == 2 )
  {
    if ( (v20 & 1) != 0 )
      WPP_RECORDER_SF_sddsDD(
        *(_DWORD *)(a3 + 4),
        v9,
        v10,
        175,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
        184,
        ((unsigned int)v20 >> 2) & 0x7F,
        (__int64)"VmsVmNicPvtVersion1HandleSendNdisVersionMessage",
        *(_DWORD *)(a3 + 4),
        *(_DWORD *)(a3 + 8));
    v16 = *(_QWORD *)(a2 + 680);
    *(_DWORD *)(a2 + 528) = *(_DWORD *)(a3 + 4);
    *(_DWORD *)(a2 + 532) = *(_DWORD *)(a3 + 8);
    VmsMpCommonInitialize(v16, a2 + 584);
    if ( *(char *)(a2 + 564) < 0 )
    {
      for ( i = 0; i < 2; ++i )
        *(_BYTE *)(*(_QWORD *)(a2 + 680) + i + 3952) = 1;
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v9,
      19,
      173,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a2 + 580) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      VmsIfrNicLog,
      v12,
      20,
      174,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      *(_DWORD *)(a2 + 580));
    v5 = -1073741823;
    WPP_RECORDER_SF_qqqq(v14, v13, v15, 176, v19, a2, a3, a4, v11);
  }
  VmbChannelPacketComplete(v11, 0, 0);
  return VmsWppTraceApi(
           (unsigned int)&v20,
           (unsigned int)"VmsVmNicPvtVersion1HandleSendNdisVersionMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
           8159,
           4,
           v5,
           1,
           0,
           0);
}

// ==================== 0x14019cdf0: VmsVmNicPvtVersion2HandleSendNdisConfigMessage ====================
__int64 __fastcall VmsVmNicPvtVersion2HandleSendNdisConfigMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  int v8; // r14d
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  KIRQL CurrentIrql; // al
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rbp
  int v16; // edx
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rcx
  unsigned int v23; // eax
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  int v29; // [rsp+20h] [rbp-68h]
  int v30; // [rsp+20h] [rbp-68h]
  int v31; // [rsp+28h] [rbp-60h]
  int v32; // [rsp+30h] [rbp-58h]
  int v33; // [rsp+40h] [rbp-48h]
  __int64 v34; // [rsp+90h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+10h] BYREF

  v34 = a1;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v8 = 0;
  VmsWppTraceApi(
    (unsigned int)&v34,
    (unsigned int)"VmsVmNicPvtVersion2HandleSendNdisConfigMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
    8205,
    4,
    0,
    0,
    1,
    1);
  if ( (v34 & 1) != 0 )
    WPP_RECORDER_SF_sddsdi(
      *(_DWORD *)(a3 + 4),
      v9,
      v10,
      v11,
      v29,
      v31,
      v32,
      ((unsigned int)v34 >> 2) & 0x7F,
      v33,
      *(_DWORD *)(a3 + 4),
      *(_QWORD *)(a3 + 12));
  CurrentIrql = KeGetCurrentIrql();
  v15 = a5;
  if ( *(_DWORD *)(a2 + 580) == 2 )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 680) + 3342LL) = *(_DWORD *)(*(_QWORD *)(a2 + 680) + 2104LL);
    *(_WORD *)(*(_QWORD *)(a2 + 680) + 3346LL) = *(_WORD *)(*(_QWORD *)(a2 + 680) + 2108LL);
    v20 = *(_QWORD *)(a2 + 680);
    v21 = *(_DWORD *)(v20 + 2104);
    *(_DWORD *)(v20 + 3336) = v21;
    *(_WORD *)(v20 + 3340) = *(_WORD *)(v20 + 2108);
    *(_DWORD *)(v20 + 1838) = v21;
    *(_WORD *)(v20 + 1842) = *(_WORD *)(v20 + 2108);
    LOBYTE(v14) = CurrentIrql == 2;
    VmsOmObjectLockExclusive(*(_QWORD *)(a2 + 680), &LockState, v14);
    v22 = *(_QWORD *)(a2 + 680);
    v23 = *(_DWORD *)(a3 + 4);
    v24 = *(_DWORD *)(v22 + 3356);
    if ( v23 < 0x5EA || v23 > VmsVmMaximumMTU )
      v23 = 1514;
    *(_DWORD *)(v22 + 3356) = v23 - *(_DWORD *)(v22 + 4064);
    if ( v24 != *(_DWORD *)(*(_QWORD *)(a2 + 680) + 3356LL) )
      VmsVmNicTriggerExtensionsUpdate(a2, v34);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(a2 + 680) + 56LL), &LockState);
    v25 = *(_QWORD *)(a3 + 12);
    v26 = *(_QWORD *)(a2 + 680);
    *(_QWORD *)(a2 + 564) = v25;
    v27 = *(_QWORD *)(v26 + 1984);
    if ( (v25 & 8) != 0 )
    {
      *(_BYTE *)(v26 + 3556) = 1;
    }
    else
    {
      *(_BYTE *)(v26 + 3556) = 0;
      if ( *(_DWORD *)(*(_QWORD *)(a2 + 680) + 1880LL) == 1 && *(_DWORD *)(v27 + 2176) == 2 )
        VmsEtwTraceVlanTrunkNotSupported(
          v26,
          *(_QWORD *)(v27 + 1240) + 616LL,
          v27 + 616,
          v27 + 72,
          v27 + 616,
          *(_QWORD *)(v27 + 1240) + 72LL,
          *(_QWORD *)(v27 + 1240) + 616LL);
    }
    *(_BYTE *)(*(_QWORD *)(a2 + 680) + 3944LL) = 1;
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v13,
      19,
      178,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a2 + 580) != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_d(
      VmsIfrNicLog,
      v16,
      20,
      179,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      *(_DWORD *)(a2 + 580));
    v8 = -1073741823;
    WPP_RECORDER_SF_qqqq(v18, v17, v19, 180, v30, a2, a3, a4, v15);
  }
  VmbChannelPacketComplete(v15, 0, 0);
  return VmsWppTraceApi(
           (unsigned int)&v34,
           (unsigned int)"VmsVmNicPvtVersion2HandleSendNdisConfigMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
           8343,
           4,
           v8,
           1,
           0,
           0);
}

// ==================== 0x14019d110: VmsVmNicPvtVersion4HandleSwitchDataPathMessage ====================
__int64 __fastcall VmsVmNicPvtVersion4HandleSwitchDataPathMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // r14
  bool v11; // si
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // r9d
  int v15; // edx
  int v16; // r8d
  int v17; // eax
  int v18; // edx
  int v19; // r8d
  const EVENT_DESCRIPTOR *v20; // rcx
  __int64 v22; // [rsp+90h] [rbp+40h] BYREF
  int v23; // [rsp+98h] [rbp+48h]
  int v24; // [rsp+A0h] [rbp+50h]

  v22 = a1;
  v24 = 0;
  VmsWppTraceApi(
    (unsigned int)&v22,
    (unsigned int)"VmsVmNicPvtVersion4HandleSwitchDataPathMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
    13192,
    4,
    0,
    0,
    1,
    1);
  if ( (v22 & 1) != 0 )
    WPP_RECORDER_SF_sddsL(
      *(_DWORD *)(a3 + 4),
      (unsigned int)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      v8,
      278,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
      139,
      ((unsigned int)v22 >> 2) & 0x7F,
      (__int64)"VmsVmNicPvtVersion4HandleSwitchDataPathMessage",
      *(_DWORD *)(a3 + 4));
  v9 = *(_QWORD *)(a2 + 680);
  v10 = a5;
  v11 = *(_DWORD *)(a3 + 4) == 1;
  if ( *(_DWORD *)(a2 + 580) == 3 && *(_DWORD *)(a2 + 596) >= 0x40000u && (*(_BYTE *)(a2 + 564) & 4) != 0 )
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    LOBYTE(v12) = v11;
    v23 = VmsIovHandleDataPathSwitch(v9, v12, v13, v14);
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
    v17 = v23;
    if ( v23 >= 0 )
      goto LABEL_13;
    v24 = 20;
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      (unsigned int)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      19,
      279,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v24 = 10;
    v23 = -1073741823;
    WPP_RECORDER_SF_qqqqd(
      VmsIfrNicLog,
      v18,
      v19,
      280,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      a2,
      a3,
      a4,
      v10,
      1);
    v17 = v23;
  }
  if ( v17 < 0 )
  {
    WPP_RECORDER_SF_qqqqd(
      VmsIfrNicLog,
      v15,
      v16,
      281,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      a2,
      a3,
      a4,
      v10,
      v17);
    if ( v9 != 0 && (unsigned __int8)VmsLogRateLimit(v9, 0) == 1 )
    {
      v20 = (const EVENT_DESCRIPTOR *)&VM_NIC_SWITCH_DATA_PATH_FAILED;
LABEL_16:
      VmsEtwTraceVFDataPathSwitch(v20, v9 + 72);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
LABEL_13:
  if ( v9 != 0 && (unsigned __int8)VmsLogRateLimit(v9, 0) == 1 )
  {
    v20 = &VM_NIC_SWITCH_DATA_PATH_SUCCESS;
    goto LABEL_16;
  }
LABEL_17:
  VmbChannelPacketComplete(v10, 0, 0);
  return VmsWppTraceApi(
           (unsigned int)&v22,
           (unsigned int)"VmsVmNicPvtVersion4HandleSwitchDataPathMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\vmsvm.c",
           13280,
           4,
           v23,
           1,
           0,
           0);
}

// ==================== 0x14019f814: VmsVmNicSendVFSwitchDataPathMessage ====================
__int64 __fastcall VmsVmNicSendVFSwitchDataPathMessage(__int64 a1, char a2)
{
  unsigned int v4; // ecx
  int v5; // ebx
  int v6; // edx
  int v8; // [rsp+38h] [rbp-40h]
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v9 = 0;
  v10 = 0;
  v11 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 3312) + 596LL);
  if ( v4 < 0x40000 )
  {
    v5 = -1073741823;
    v8 = -1073741823;
    WPP_RECORDER_SF_ddd(
      VmsIfrNicLog,
      2,
      20,
      276,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      0,
      v4,
      v8,
      v9,
      v10,
      v11);
LABEL_4:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(
      VmsIfrNicLog,
      v6,
      20,
      277,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      a1,
      a2,
      v5);
    return (unsigned int)v5;
  }
  LODWORD(v9) = 129;
  DWORD1(v9) = a2 != 0;
  v5 = VmsVmNicSendControlMessage(a1, &v9, 40);
  if ( v5 < 0 )
    goto LABEL_4;
  return (unsigned int)v5;
}

// ==================== 0x1401a5ce8: VmsVmPDPvtSendSwitchDatapathMessage ====================
__int64 __fastcall VmsVmPDPvtSendSwitchDatapathMessage(__int64 a1, int a2, int a3)
{
  bool v3; // cf
  int v5; // esi
  int v6; // edx
  __int64 ControlPacketFromPool; // rax
  int v8; // edx
  __int64 v9; // rbp
  int v10; // edx
  int v11; // edx
  __int64 InlinePacketContextPointer; // r14
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // r8d
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF
  __int128 v19; // [rsp+60h] [rbp-38h]
  __int64 v20; // [rsp+70h] [rbp-28h]

  v3 = *(_DWORD *)(a1 + 596) < 0x60001u;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( v3 )
  {
    v5 = -1073741823;
    WPP_RECORDER_SF_DDDDd(
      VmsIfrNicLog,
      a2,
      a3,
      28,
      (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids,
      6,
      1,
      *(_WORD *)(a1 + 596),
      *(_WORD *)(a1 + 596),
      -1073741823,
      v18,
      v19,
      v20);
LABEL_9:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(VmsIfrNicLog, v6, 20, 35, (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids, a1, 0, v5);
    return (unsigned int)v5;
  }
  ControlPacketFromPool = VmsVmNicAllocateControlPacketFromPool(a1);
  v9 = ControlPacketFromPool;
  if ( ControlPacketFromPool == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v8,
      19,
      29,
      (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = -1073741823;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_id(VmsIfrNicLog, v10, 20, 30, (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids, a1, 1);
    goto LABEL_9;
  }
  InlinePacketContextPointer = VmbPacketGetInlinePacketContextPointer(ControlPacketFromPool);
  if ( *(_BYTE *)(InlinePacketContextPointer + 60) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v11,
      19,
      31,
      (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = -1073741823;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_id(
      VmsIfrNicLog,
      v13,
      20,
      32,
      (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids,
      InlinePacketContextPointer,
      1);
    goto LABEL_9;
  }
  VmbPacketSetCompletionRoutineEx(v9, 5, VmsVmNicChannelEvtPacketCompletionRoutine);
  *(_QWORD *)(InlinePacketContextPointer + 48) = 0;
  *(_DWORD *)InlinePacketContextPointer = 5;
  BYTE9(v18) = *(_BYTE *)(a1 + 864);
  *(_QWORD *)&v18 = 0x200000087LL;
  BYTE8(v18) = 0;
  *(_BYTE *)(InlinePacketContextPointer + 60) = 1;
  v5 = VmbPacketSend(v9, &v18, *(unsigned int *)(a1 + 704), 0, 0);
  if ( v5 < 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v14,
      19,
      33,
      (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    *(_BYTE *)(InlinePacketContextPointer + 60) = 0;
    WPP_RECORDER_SF_qqLd(
      VmsIfrNicLog,
      v15,
      v16,
      34,
      (__int64)&WPP_29cf182795e73a1214c47ba5a6749eb3_Traceguids,
      v9,
      (char)&v18,
      *(_DWORD *)(a1 + 704),
      v5);
    goto LABEL_9;
  }
  return (unsigned int)v5;
}

// ==================== 0x1401a6788: RndisDevCreate ====================
__int64 __fastcall RndisDevCreate(__int64 a1, _QWORD *a2)
{
  PVOID v2; // rsi
  unsigned int v3; // edi
  __int64 v5; // r14
  _QWORD *Pool2; // rax
  int v7; // edx
  _QWORD *v8; // rbx
  int v9; // edx
  KSPIN_LOCK *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbp

  v2 = VmsDriverObject;
  v3 = 0;
  *a2 = 0;
  v5 = 64;
  Pool2 = (_QWORD *)ExAllocatePool2(64, 4005376, 1146254166);
  v8 = Pool2;
  if ( Pool2 != nullptr )
  {
    *Pool2 = v2;
    v10 = Pool2 + 500591;
    v11 = Pool2 + 500592;
    v11[1] = v11;
    *v11 = v11;
    KeInitializeSpinLock(v10);
    v12 = 0;
    v13 = 0;
    do
    {
      InitializeSListHead((PSLIST_HEADER)&v8[v13 + 500454]);
      v13 += 2;
      *(_DWORD *)((char *)v8 + v12 + 4005120) = 0;
      v12 += 4;
      --v5;
    }
    while ( v5 != 0 );
    *a2 = v8;
  }
  else
  {
    v3 = 0xC0000017;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v7, 20, 10, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, 0, 23);
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v9, 20, 11, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, (char)v2, 23);
  }
  return v3;
}

// ==================== 0x1401a6998: RndisDevHostAcquireOperationByIndex ====================
__int64 __fastcall RndisDevHostAcquireOperationByIndex(_QWORD *a1, __int64 a2, unsigned int a3, PSLIST_ENTRY *a4)
{
  __int64 v5; // rbp
  union _SLIST_HEADER *v6; // rdi
  int v8; // edx
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  int v14; // edx
  PSLIST_ENTRY v15; // rax
  int v16; // edx
  PSLIST_ENTRY v17; // rcx
  PSLIST_ENTRY v18; // rax
  int v19; // edx
  struct _SLIST_ENTRY *v20; // rax
  union _SLIST_HEADER SListHead; // [rsp+50h] [rbp-48h] BYREF

  v5 = a3;
  v6 = nullptr;
  *a4 = nullptr;
  SListHead = 0;
  InitializeSListHead(&SListHead);
  if ( (unsigned int)v5 < 5 )
  {
    v6 = (union _SLIST_HEADER *)(a1 - 500598);
    if ( ((unsigned __int8 (__fastcall *)(_QWORD, _QWORD))*(a1 - 2))(*a1, 0) != 0 )
    {
      while ( *a4 == nullptr )
      {
        v15 = ExpInterlockedPopEntrySList(v6 + 306);
        if ( v15 == nullptr )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v16,
            19,
            23,
            (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v9 = 0x80000011;
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_id(
            VmsIfrLog,
            v19,
            20,
            24,
            (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
            (_BYTE)a1 + 112,
            17);
          goto LABEL_12;
        }
        v15->Next = nullptr;
        v17 = v15 - 58;
        if ( &v15[-58] == (struct _SLIST_ENTRY *)&v6[61 * v5 + 1] )
        {
          *a4 = v17;
          *((_DWORD *)&v17[57].Next + 2) = 0;
          v18 = *a4;
          v9 = 0;
          *((_BYTE *)&v18[60].Next + 10) = 1;
          goto LABEL_14;
        }
        ExpInterlockedPushEntrySList(&SListHead, v15);
      }
      v9 = 0xC0000225;
LABEL_12:
      ((void (__fastcall *)(_QWORD, _QWORD))v6[250298].Region)(*a1, 0);
    }
    else
    {
      v9 = 0xC0000184;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v14, 20, 22, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, 132);
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v8,
      19,
      20,
      (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v9 = 0xC0000001;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_LLd(VmsIfrLog, v10, v11, 21, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, 5, v5, 1);
  }
  WPP_RECORDER_SF_qLdd(
    VmsIfrLog,
    v12,
    v13,
    25,
    (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
    (char)a1,
    1,
    v5,
    v9);
LABEL_14:
  while ( 1 )
  {
    v20 = ExpInterlockedPopEntrySList(&SListHead);
    if ( v20 == nullptr )
      break;
    ExpInterlockedPushEntrySList(v6 + 306, v20);
  }
  return v9;
}

// ==================== 0x1401a6c0c: RndisDevChannelCleanup ====================
void __fastcall RndisDevChannelCleanup(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // r14
  int v5; // esi
  unsigned int i; // ebp
  __int64 v7; // rdi
  __int64 j; // rsi
  union _SLIST_HEADER *v9; // rsi
  unsigned __int16 v10; // bp
  struct _SLIST_ENTRY *v11; // r15
  struct _SLIST_ENTRY *v12; // r12
  struct _SLIST_ENTRY *v13; // rdi
  int v14; // edx
  __int64 v15; // [rsp+60h] [rbp+8h]

  if ( a1 != 0 )
  {
    v15 = a2;
    v4 = a2;
    if ( *(_BYTE *)(a2 + a1 + 4004656) != 0 )
    {
      v5 = a2 << 6;
      for ( i = 0; i < 0x40; ++i )
        RndisDevHostCleanupOpContext(a1, a1 + 976LL * (v5 + i) + 4912);
      if ( a2 == 0 )
      {
        v7 = a1 + 16;
        for ( j = 5; j != 0; --j )
        {
          RndisDevHostCleanupOpContext(a1, v7);
          v7 += 976;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(a1 + 4 * v4 + 4005120), 1u);
      v9 = (union _SLIST_HEADER *)(a1 + 16 * (v4 + 250227));
      v10 = 0;
      v11 = nullptr;
      v12 = ExpInterlockedFlushSList(v9);
      v13 = v12;
      if ( v12 != nullptr )
      {
        do
        {
          RndisDevHostCleanupOpContext(a1, (__int64)&v13[-58]);
          v11 = v13;
          ++v10;
          v13 = v13->Next;
        }
        while ( v13 != nullptr );
        v4 = v15;
      }
      if ( ExQueryDepthSList(v9) != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v14,
          19,
          14,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        if ( ExQueryDepthSList(v9) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( v10 != 0 )
      {
        v11->Next = nullptr;
        InterlockedPushListSList(v9, v12, v11, v10);
      }
      *(_BYTE *)(v4 + a1 + 4004656) = 0;
    }
  }
}

// ==================== 0x1401a6db0: RndisDevChannelInit ====================
__int64 __fastcall RndisDevChannelInit(union _SLIST_HEADER *a1, unsigned __int16 a2)
{
  __int64 v2; // r14
  union _SLIST_HEADER *v4; // rbp
  unsigned int i; // edi
  __int64 v6; // r15
  int v7; // eax
  int v8; // edx
  unsigned int v9; // esi
  PSLIST_ENTRY v10; // rax
  __int64 v11; // rsi
  union _SLIST_HEADER *v12; // rbp
  int v13; // edi
  __int64 v14; // r14
  unsigned int v15; // edi
  __int64 v16; // rcx

  v2 = a2;
  if ( a2 == 0 )
  {
    v4 = a1 + 306;
    InitializeSListHead(a1 + 306);
    for ( i = 0; i < 5; ++i )
    {
      v6 = 61LL * i;
      a1[v6 + 57].Region = 0;
      *((_DWORD *)&a1[v6 + 58].HeaderX64 + 3) = i;
      v7 = RndisDevHostInitializeOpContext((__int64)a1, (__int64)&a1[v6 + 1], 0);
      v9 = v7;
      if ( v7 < 0 )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_qDd(
          VmsIfrLog,
          v8,
          20,
          13,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (char)a1,
          0,
          v7);
        while ( 1 )
        {
          v10 = ExpInterlockedPopEntrySList(v4);
          if ( v10 == nullptr )
            break;
          v10->Next = nullptr;
          RndisDevHostCleanupOpContext((__int64)a1, (__int64)&v10[-58]);
        }
        return v9;
      }
      ExpInterlockedPushEntrySList(v4, (PSLIST_ENTRY)&a1[v6 + 59]);
    }
  }
  v11 = v2;
  v12 = &a1[v2 + 250163];
  InitializeSListHead(v12);
  v13 = v2;
  v14 = 64;
  v15 = v13 << 6;
  do
  {
    v16 = 61LL * v15;
    a1[v16 + 363].Region = 0;
    *((_DWORD *)&a1[v16 + 364].HeaderX64 + 3) = v15;
    ExpInterlockedPushEntrySList(v12, (PSLIST_ENTRY)&a1[v16 + 365]);
    ++v15;
    --v14;
  }
  while ( v14 != 0 );
  *((_BYTE *)&a1[250291].Alignment + v11) = 1;
  return 0;
}

// ==================== 0x1401a6f48: RndisDevHostClearBuffers ====================
__int64 __fastcall RndisDevHostClearBuffers(__int64 a1, char a2, char a3)
{
  int v3; // edx
  int v4; // ecx
  int v5; // ebx
  int v6; // r8d

  v5 = RndisDevHostDestroyBuffers(a1 + 4004784, a2, a3);
  if ( v5 < 0 )
    WPP_RECORDER_SF_qlld(v4, v3, v6, 23);
  return (unsigned int)v5;
}

// ==================== 0x1401a8614: RndisDevHostDispatchControlMessage ====================
__int64 __fastcall RndisDevHostDispatchControlMessage(_QWORD *a1, _QWORD *a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v8; // esi
  __int64 Pool2; // r15
  signed int v10; // ebp
  int v11; // r8d
  int v12; // r8d
  char v13; // al
  __int64 v14; // rax
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rax
  int v18; // r8d
  int v19; // r9d
  _QWORD *v20; // rcx
  int v21; // edx
  int v22; // edx
  unsigned int v23; // eax
  int v24; // r9d
  int v25; // edx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  int v28; // edx
  int v30; // [rsp+20h] [rbp-78h]
  int v31; // [rsp+20h] [rbp-78h]
  int v32; // [rsp+28h] [rbp-70h]
  char v33; // [rsp+28h] [rbp-70h]
  int v34; // [rsp+30h] [rbp-68h]
  char v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp+8h] BYREF

  v4 = *a1;
  v36 = 0;
  LOBYTE(a4) = 1;
  v8 = 0;
  Pool2 = 0;
  v10 = 0;
  VmsWppTraceInitializeContextEx(&v36, 5, *a3, a4);
  VmsWppTraceApi(
    (unsigned int)&v36,
    (unsigned int)"RndisDevHostDispatchControlMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
    7808,
    5,
    0,
    0,
    1,
    0);
  LOBYTE(v11) = 5;
  VmsWppTraceParamsInputVmNicIdSafe(
    (unsigned int)&v36,
    *(_QWORD *)(v4 + 680),
    v11,
    (unsigned int)"RndisDevHostDispatchControlMessage",
    v30,
    7809);
  v13 = v36;
  if ( (v36 & 1) != 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v14 = VmsWppTraceLevelText(5);
      WPP_RECORDER_SF_sddssdLd(
        ((unsigned int)v36 >> 2) & 0x7F,
        v14,
        v15,
        v16,
        v31,
        v32,
        v34,
        ((unsigned int)v36 >> 2) & 0x7F,
        v14);
      v13 = v36;
    }
    if ( (v13 & 1) != 0 && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v17 = VmsWppTraceLevelText(5);
      WPP_RECORDER_SF_sddssLd(
        ((unsigned int)v36 >> 2) & 0x7F,
        v17,
        v18,
        v19,
        v31,
        v32,
        v34,
        ((unsigned int)v36 >> 2) & 0x7F,
        v17);
    }
  }
  v20 = (_QWORD *)*a2;
  v21 = 20;
  if ( *(_QWORD *)*a2 != 0 )
  {
    v8 = 0xC0000001;
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v21, 20, 161, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, (char)v20, 1);
    goto LABEL_20;
  }
  v23 = *((_DWORD *)v20 + 10);
  if ( v23 > 0x19000 )
  {
    v8 = 0x80000005;
    v35 = 5;
    v24 = 162;
    v33 = *((_DWORD *)v20 + 10);
LABEL_11:
    WPP_RECORDER_SF_Ld(VmsIfrLog, v21, v12, v24, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v33, v35);
    goto LABEL_20;
  }
  v10 = v23 + 20;
  if ( (int)(v23 + 20 + _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 34, v23 + 20)) > 102400 )
  {
    _InterlockedAdd((volatile signed __int32 *)a1 + 34, -v10);
    v8 = 0x80000011;
    WPP_RECORDER_SF_DDd(
      VmsIfrLog,
      20,
      20,
      163,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      *((_DWORD *)a1 + 34),
      v10,
      17);
    goto LABEL_20;
  }
  Pool2 = ExAllocatePool2(64, v10, 1146254166);
  if ( Pool2 == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)a1 + 34, -v10);
    v8 = 0xC0000017;
    LOBYTE(v25) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v25, 20, 164, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v10, 23);
    goto LABEL_20;
  }
  v26 = *(_DWORD *)(*a2 + 40LL);
  *(_DWORD *)(Pool2 + 16) = v26;
  memmove((void *)(Pool2 + 20), a3, v26);
  v27 = *(_DWORD *)(*a2 + 40LL);
  if ( v27 < 8 )
  {
    v8 = 0xC0000001;
    v35 = 1;
    v24 = 165;
    v33 = *(_DWORD *)(*a2 + 40LL);
    goto LABEL_11;
  }
  v28 = *(_DWORD *)(Pool2 + 24);
  if ( v28 == v27 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))a1[1])(*a1, a2[3], 0);
    ExpInterlockedPushEntrySList((PSLIST_HEADER)a1 + 7, (PSLIST_ENTRY)Pool2);
    NvIoQueueWorkItem(a1 + 16, 0);
    return VmsWppTraceApi(
             (unsigned int)&v36,
             (unsigned int)"RndisDevHostDispatchControlMessage",
             (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
             7983,
             5,
             v8,
             1,
             0,
             0);
  }
  v8 = 0xC0000001;
  LOBYTE(v28) = 2;
  WPP_RECORDER_SF_LLd(
    VmsIfrLog,
    v28,
    v12,
    166,
    (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
    *(_DWORD *)(Pool2 + 24),
    v27,
    1);
LABEL_20:
  LOBYTE(v22) = 2;
  WPP_RECORDER_SF_qqqd(
    VmsIfrLog,
    v22,
    20,
    167,
    (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
    (char)a1,
    (char)a2,
    (char)a3,
    v8);
  if ( Pool2 != 0 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0);
    _InterlockedAdd((volatile signed __int32 *)a1 + 34, -v10);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))a1[1])(*a1, a2[3], v8);
  return VmsWppTraceApi(
           (unsigned int)&v36,
           (unsigned int)"RndisDevHostDispatchControlMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           7983,
           5,
           v8,
           1,
           0,
           0);
}

// ==================== 0x1401a8a24: RndisDevHostGetInternalStatistics ====================
__int64 __fastcall RndisDevHostGetInternalStatistics(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm0
  unsigned int v3; // eax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rcx
  __int64 result; // rax

  v2 = *(_OWORD *)(a1 + 184);
  v3 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a2 + 64) = v3;
  v6 = *(_OWORD *)(a1 + 200);
  *(_OWORD *)a2 = v2;
  v7 = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(a2 + 16) = v6;
  v8 = *(_OWORD *)(a1 + 232);
  *(_OWORD *)(a2 + 32) = v7;
  *(_OWORD *)(a2 + 48) = v8;
  if ( v3 > 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      63,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(a2 + 64) > 1u )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = *(_QWORD *)(a1 + 72);
  result = 0;
  if ( v9 != 0 )
    result = *(unsigned int *)(v9 + 12);
  *(_DWORD *)(a2 + 68) = result;
  return result;
}

// ==================== 0x1401a8ad0: RndisDevHostHandleHaltMessage ====================
__int64 __fastcall RndisDevHostHandleHaltMessage(__int64 a1, __int64 a2, _DWORD **a3)
{
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  VmsWppTraceApi(
    (unsigned int)&v6,
    (unsigned int)"RndisDevHostHandleHaltMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
    8489,
    4,
    0,
    0,
    1,
    1);
  (*(void (__fastcall **)(_QWORD))(a2 + 312))(*(_QWORD *)(a2 + 256));
  RndisDevHostCompleteControlMessage(a2, a3);
  return VmsWppTraceApi(
           (unsigned int)&v6,
           (unsigned int)"RndisDevHostHandleHaltMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           8528,
           4,
           0,
           0,
           0,
           0);
}

// ==================== 0x1401a8b80: RndisDevHostHandleInitializeMessage ====================
__int64 __fastcall RndisDevHostHandleInitializeMessage(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  int v4; // r12d
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  bool v10; // cf
  int v11; // edx
  int v12; // r8d
  int v13; // edx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-79h]
  int v17; // [rsp+28h] [rbp-71h]
  int v18; // [rsp+30h] [rbp-69h]
  __int64 v19; // [rsp+38h] [rbp-61h]
  int v20; // [rsp+40h] [rbp-59h]
  __int64 v21; // [rsp+70h] [rbp-29h] BYREF
  __int128 v22; // [rsp+78h] [rbp-21h] BYREF
  __int128 v23; // [rsp+88h] [rbp-11h]
  __int128 v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+A8h] [rbp+Fh]

  v3 = *(_DWORD **)a3;
  v4 = 0;
  v21 = a1;
  VmsWppTraceApi(
    (unsigned int)&v21,
    (unsigned int)"RndisDevHostHandleInitializeMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
    8338,
    4,
    0,
    0,
    1,
    1);
  v10 = *(_DWORD *)(a2 + 152) < 0x34u;
  v22 = 0;
  v25 = 0;
  v23 = 0;
  v24 = 0;
  if ( v10 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v7,
      19,
      170,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = -1073741823;
    WPP_RECORDER_SF_Ld(
      VmsIfrLog,
      v11,
      v12,
      171,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      *(_DWORD *)(a2 + 152),
      1);
    LODWORD(v19) = -1073741823;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v13, 20, 176, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a2, a3, v19);
    RndisDevHostCompleteControlMessage(a2, (_DWORD **)a3);
  }
  else
  {
    if ( (v21 & 1) != 0 )
      WPP_RECORDER_SF_sddsDddd(
        v3[7],
        v7,
        v8,
        v9,
        v16,
        v17,
        v18,
        ((unsigned int)v21 >> 2) & 0x7F,
        v20,
        v3[7],
        v3[8],
        v3[9],
        v3[10]);
    *(_QWORD *)&v22 = 0x3480000002LL;
    DWORD2(v22) = v3[7];
    if ( v3[8] != 1 || v3[9] != 0 )
    {
      HIDWORD(v22) = -1073741823;
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v7,
        19,
        175,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    else
    {
      HIDWORD(v22) = 0;
    }
    v14 = *(_QWORD *)(a3 + 904);
    v25 = 0;
    *(_QWORD *)&v23 = 1;
    *((_QWORD *)&v23 + 1) = 1;
    *(_QWORD *)&v24 = 0xEFFFFFFF00000008uLL;
    *((_QWORD *)&v24 + 1) = 3;
    *(_DWORD *)(v14 + 12) = 52;
    RndisDevHostInternalCopyIntoSubAllocation(a2, (__int64)&v22, 0x34u, *(__int64 **)(a3 + 904), 0);
    RndisDevHostDeviceInternalSendCtlMsgToVm(
      ((unsigned int)v21 >> 9) & 3,
      (unsigned int *)&v22,
      (_QWORD *)a2,
      *(_QWORD *)(a3 + 904),
      a3,
      *(_DWORD *)(a3 + 924),
      (__int64)"RndisDevHostHandleInitializeMessage",
      v19,
      8433);
    (*(void (__fastcall **)(_QWORD))(a2 + 296))(*(_QWORD *)(a2 + 256));
  }
  return VmsWppTraceApi(
           (unsigned int)&v21,
           (unsigned int)"RndisDevHostHandleInitializeMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           8458,
           4,
           v4,
           1,
           0,
           0);
}

// ==================== 0x1401a8e60: RndisDevHostHandleKeepAliveMessage ====================
__int64 __fastcall RndisDevHostHandleKeepAliveMessage(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  int v4; // r14d
  int v7; // r8d
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  __int64 v12; // [rsp+38h] [rbp-41h]
  __int64 v13; // [rsp+38h] [rbp-41h]
  __int64 v14; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v15[6]; // [rsp+58h] [rbp-21h] BYREF
  int v16; // [rsp+88h] [rbp+Fh]

  v3 = *(_DWORD **)a3;
  v4 = 0;
  v14 = a1;
  VmsWppTraceApi(
    (unsigned int)&v14,
    (unsigned int)"RndisDevHostHandleKeepAliveMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
    9424,
    4,
    0,
    0,
    1,
    1);
  if ( (v14 & 1) != 0 )
    WPP_RECORDER_SF_sddsD(
      v3[7],
      (unsigned int)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      v7,
      223,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
      211,
      ((unsigned int)v14 >> 2) & 0x7F,
      (__int64)"RndisDevHostHandleKeepAliveMessage",
      v3[7]);
  memset(v15, 0, sizeof(v15));
  v16 = 0;
  if ( *(_DWORD *)(a2 + 152) >= 0x10u )
  {
    v15[0] = 0x1080000008LL;
    v15[1] = (unsigned int)v3[7];
    *(_DWORD *)(*(_QWORD *)(a3 + 904) + 12LL) = 16;
    RndisDevHostInternalCopyIntoSubAllocation(a2, (__int64)v15, 0x10u, *(__int64 **)(a3 + 904), 0);
    RndisDevHostDeviceInternalSendCtlMsgToVm(
      ((unsigned int)v14 >> 9) & 3,
      (unsigned int *)v15,
      (_QWORD *)a2,
      *(_QWORD *)(a3 + 904),
      a3,
      *(_DWORD *)(a3 + 924),
      (__int64)"RndisDevHostHandleKeepAliveMessage",
      v12,
      9503);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      19,
      224,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = -1073741823;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_LLd(
      VmsIfrLog,
      v8,
      v9,
      225,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      *(_DWORD *)(a2 + 152),
      16,
      1);
    LODWORD(v13) = -1073741823;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v10, 20, 228, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a2, a3, v13);
    RndisDevHostCompleteControlMessage(a2, (_DWORD **)a3);
  }
  return VmsWppTraceApi(
           (unsigned int)&v14,
           (unsigned int)"RndisDevHostHandleKeepAliveMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           9521,
           4,
           v4,
           1,
           0,
           0);
}

// ==================== 0x1401a90b0: RndisDevHostHandleQueryMessage ====================
__int64 __fastcall RndisDevHostHandleQueryMessage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v5; // edx
  int v6; // r8d
  _BYTE *v7; // r15
  unsigned int v8; // eax
  void *v9; // rdi
  _DWORD *v10; // rsi
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // edx
  unsigned int v17; // eax
  __int64 Pool2; // rax
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // eax
  int v23; // [rsp+20h] [rbp-89h]
  int v24; // [rsp+28h] [rbp-81h]
  int v25; // [rsp+30h] [rbp-79h]
  int v26; // [rsp+40h] [rbp-69h]
  unsigned int v27; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-45h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h] BYREF
  __int64 v30; // [rsp+70h] [rbp-39h]
  _BYTE v31[64]; // [rsp+80h] [rbp-29h] BYREF

  v3 = a3;
  v30 = a3;
  v29 = a1;
  memset(v31, 0, sizeof(v31));
  v27 = 0;
  v7 = v31;
  v8 = *(_DWORD *)(a2 + 152);
  v9 = nullptr;
  v10 = nullptr;
  v28 = 0;
  if ( v8 >= 0x18 )
  {
    v10 = (_DWORD *)(*(_QWORD *)v3 + 28LL);
    v12 = VmsTraceCategorizeOid(0, *(unsigned int *)(*(_QWORD *)v3 + 32LL));
    VmsTraceUpdateContext(&v29, v12);
    VmsWppTraceApi(
      (unsigned int)&v29,
      (unsigned int)"RndisDevHostHandleQueryMessage",
      (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
      8630,
      4,
      0,
      0,
      1,
      1);
    if ( (v29 & 1) != 0 )
      WPP_RECORDER_SF_sddsDDd(
        *v10,
        v13,
        v14,
        v15,
        v23,
        v24,
        v25,
        ((unsigned int)v29 >> 2) & 0x7F,
        v26,
        *v10,
        v10[1],
        v10[2]);
    v11 = RndisDevDeviceHostQuery((int)a2 + 256, v10[1], (unsigned int)v31, 64, (__int64)&v28, (__int64)&v27);
    if ( v11 == -2147483643 )
    {
      if ( v28 != 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v16,
          19,
          183,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        if ( v28 != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v17 = v27;
      if ( v27 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v16,
          19,
          184,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        v17 = v27;
        if ( v27 == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v17 = v27;
        }
      }
      Pool2 = ExAllocatePool2(64, v17, 1146254166);
      v9 = (void *)Pool2;
      if ( Pool2 != 0 )
      {
        v7 = (_BYTE *)Pool2;
        v11 = RndisDevDeviceHostQuery((int)a2 + 256, v10[1], Pool2, v27, (__int64)&v28, (__int64)&v27);
      }
      else
      {
        v11 = -1073741670;
        WPP_RECORDER_SF_Ld(
          VmsIfrLog,
          v19,
          v20,
          185,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          v27,
          154);
      }
      LODWORD(v3) = v30;
    }
  }
  else
  {
    v11 = -1073741811;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_LLd(VmsIfrLog, v5, v6, 178, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v8, 24, 13);
    LODWORD(v3) = v30;
  }
  v21 = v28;
  if ( v28 == 0
    || (VmsIfrInfoParamsNdisOidRequestBufferSafe(
          &v29,
          v10[1],
          1u,
          (__int64)v7,
          v28,
          (__int64)"RndisDevHostHandleQueryMessage",
          (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
          8742),
        v21 = v28,
        v28 == 0) )
  {
    v7 = nullptr;
  }
  RndisDevHostInternalSendQueryCompleteMessage(v29, a2, v3, v11, (__int64)v7, v21);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
  return VmsWppTraceApi(
           (unsigned int)&v29,
           (unsigned int)"RndisDevHostHandleQueryMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           8759,
           4,
           v11,
           1,
           0,
           0);
}

// ==================== 0x1401a93e0: RndisDevHostHandleResetMessage ====================
__int64 __fastcall RndisDevHostHandleResetMessage(__int64 a1, __int64 a2, _DWORD **a3)
{
  int v3; // edi
  int v6; // edx
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = a1;
  v3 = 0;
  VmsWppTraceApi(
    (unsigned int)&v12,
    (unsigned int)"RndisDevHostHandleResetMessage",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
    9307,
    4,
    0,
    0,
    1,
    1);
  if ( *(_DWORD *)(a2 + 152) >= 0x10u )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD **))(a2 + 304))(v12, *(_QWORD *)(a2 + 256), a3);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v6,
      19,
      218,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v3 = -1073741823;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_LLd(
      VmsIfrLog,
      v7,
      v8,
      219,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      *(_DWORD *)(a2 + 152),
      16,
      1);
    LODWORD(v11) = -1073741823;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrLog,
      v9,
      20,
      222,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      a2,
      (char)a3,
      v11);
    RndisDevHostCompleteControlMessage(a2, a3);
  }
  return VmsWppTraceApi(
           (unsigned int)&v12,
           (unsigned int)"RndisDevHostHandleResetMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           9386,
           4,
           v3,
           1,
           0,
           0);
}

// ==================== 0x1401a9550: RndisDevHostHandleSetExMessage ====================
__int64 __fastcall RndisDevHostHandleSetExMessage(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rbx
  int v5; // r12d
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-50h]
  int v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+B8h] [rbp+48h] BYREF
  int v21; // [rsp+C0h] [rbp+50h] BYREF

  v19 = a1;
  v3 = 0;
  v4 = (_DWORD *)(*a3 + 20LL);
  v21 = 0;
  v5 = 0;
  v20 = 0;
  if ( *(_DWORD *)(a2 + 152) >= 0x18u )
  {
    if ( v4[4] != 0 )
      v3 = (__int64)v4 + (unsigned int)v4[5] + 8;
    v11 = VmsTraceCategorizeOid(1, (unsigned int)v4[3]);
    VmsTraceUpdateContext(&v19, v11);
    VmsWppTraceApi(
      (unsigned int)&v19,
      (unsigned int)"RndisDevHostHandleSetExMessage",
      (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
      9211,
      4,
      0,
      0,
      1,
      1);
    v14 = v19;
    if ( (v19 & 1) != 0 )
    {
      WPP_RECORDER_SF_sddsDDdd(
        ((unsigned int)v19 >> 2) & 0x7F,
        v12,
        v13,
        216,
        v16,
        v17,
        252,
        ((unsigned int)v19 >> 2) & 0x7F,
        (__int64)"RndisDevHostHandleSetExMessage",
        v4[2],
        v4[3],
        v4[4],
        v4[5]);
      v14 = v19;
    }
    if ( v3 != 0 )
    {
      VmsIfrInfoParamsNdisOidRequestBufferSafe(
        &v19,
        v4[3],
        0,
        v3,
        v4[4],
        (__int64)"RndisDevHostHandleSetExMessage",
        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
        9222);
      v14 = v19;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD, __int64, _DWORD, unsigned int *, int *))(a2 + 288))(
      v14,
      *(_QWORD *)(a2 + 256),
      a3,
      (unsigned int)v4[3],
      v3,
      v4[4],
      &v20,
      &v21);
    if ( v20 != 0 )
      VmsIfrInfoParamsNdisOidRequestBufferSafe(
        &v19,
        v4[3],
        1u,
        v3,
        v20,
        (__int64)"RndisDevHostHandleSetExMessage",
        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
        9250);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      202,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v5 = -1073741823;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_LLd(
      VmsIfrLog,
      v8,
      v9,
      203,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      *(_DWORD *)(a2 + 152),
      24,
      1);
    LODWORD(v18) = -1073741823;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qqd(
      VmsIfrLog,
      v10,
      20,
      217,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      a2,
      (char)a3,
      v18);
    RndisDevHostDeviceCompleteSetEx(v19, a2, (__int64)a3, -1073741823, 0, v20);
  }
  return VmsWppTraceApi(
           (unsigned int)&v19,
           (unsigned int)"RndisDevHostHandleSetExMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           9274,
           4,
           v5,
           1,
           0,
           0);
}

// ==================== 0x1401a9800: RndisDevHostHandleSetMessage ====================
__int64 __fastcall RndisDevHostHandleSetMessage(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  int v4; // r15d
  __int64 v5; // rsi
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+A0h] [rbp+8h] BYREF

  v19 = a1;
  v3 = (_DWORD *)(*(_QWORD *)a3 + 20LL);
  v4 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a2 + 152) >= 0x10u )
  {
    if ( *(_DWORD *)(*(_QWORD *)a3 + 36LL) != 0 )
      v5 = (__int64)v3 + *(unsigned int *)(*(_QWORD *)a3 + 40LL) + 8;
    v11 = VmsTraceCategorizeOid(1, *(unsigned int *)(*(_QWORD *)a3 + 32LL));
    VmsTraceUpdateContext(&v19, v11);
    VmsWppTraceApi(
      (unsigned int)&v19,
      (unsigned int)"RndisDevHostHandleSetMessage",
      (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
      8964,
      4,
      0,
      0,
      1,
      1);
    v14 = v19;
    if ( (v19 & 1) != 0 )
    {
      WPP_RECORDER_SF_sddsDDdd(
        ((unsigned int)v19 >> 2) & 0x7F,
        v12,
        v13,
        200,
        v16,
        v17,
        5,
        ((unsigned int)v19 >> 2) & 0x7F,
        (__int64)"RndisDevHostHandleSetMessage",
        v3[2],
        v3[3],
        v3[4],
        v3[5]);
      v14 = v19;
    }
    if ( v5 != 0 )
    {
      VmsIfrInfoParamsNdisOidRequestBufferSafe(
        &v19,
        v3[3],
        0,
        v5,
        v3[4],
        (__int64)"RndisDevHostHandleSetMessage",
        (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
        8974);
      v14 = v19;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(a2 + 280))(
      v14,
      *(_QWORD *)(a2 + 256),
      a3,
      (unsigned int)v3[3],
      v5,
      v3[4]);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      186,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v4 = -1073741823;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_LLd(
      VmsIfrLog,
      v8,
      v9,
      187,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      *(_DWORD *)(a2 + 152),
      16,
      1);
    LODWORD(v18) = -1073741823;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v10, 20, 201, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a2, a3, v18);
    RndisDevHostDeviceCompleteSet(v19, a2, a3, -1073741823);
  }
  return VmsWppTraceApi(
           (unsigned int)&v19,
           (unsigned int)"RndisDevHostHandleSetMessage",
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           9003,
           4,
           v4,
           1,
           0,
           0);
}

// ==================== 0x1401a9a64: RndisDevHostInternalReallocateSubAllocation ====================
__int64 __fastcall RndisDevHostInternalReallocateSubAllocation(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  _DWORD *v7; // r12
  __int64 i; // rax
  unsigned int v9; // edx
  __int64 v10; // r13
  int v11; // r15d
  __int64 v12; // rcx
  unsigned int *v13; // rax
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 *v18; // r14
  __int64 *v19; // rdi
  _QWORD *v20; // rbx
  bool v21; // zf
  __int64 v22; // r15
  _QWORD *v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // rcx
  unsigned int v26; // r15d
  int v27; // edx
  int v28; // r8d
  int v29; // edx
  int v30; // r8d
  int v31; // edx
  int v32; // r8d
  int v33; // r9d
  int v34; // eax
  int v36; // [rsp+30h] [rbp-98h]
  _QWORD *v37; // [rsp+58h] [rbp-70h] BYREF
  _QWORD *v38; // [rsp+60h] [rbp-68h]
  __int64 v39; // [rsp+68h] [rbp-60h] BYREF
  __int64 v40; // [rsp+70h] [rbp-58h]
  int v41; // [rsp+D0h] [rbp+8h]
  unsigned int v43; // [rsp+E0h] [rbp+18h]

  v43 = a3;
  *a4 = 0;
  v5 = a2;
  v37 = nullptr;
  v6 = *(_QWORD *)(a1 + 72);
  v7 = (_DWORD *)(a1 + 80);
  v38 = &v37;
  if ( v6 != 0 && *v7 != 0 )
  {
    for ( i = 0; ; i = (unsigned int)(v41 + 1) )
    {
      v41 = i;
      if ( (unsigned int)i >= a3 )
        break;
      v9 = *(_DWORD *)(v5 + 8 * i + 4);
      v10 = (unsigned int)i;
      if ( v9 > *(_DWORD *)(a1 + 64) )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v9,
          19,
          88,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v26 = 0xC000000D;
        v33 = 89;
        v36 = *(_DWORD *)(a1 + 64);
        v34 = *(_DWORD *)(v5 + 8 * v10 + 4);
        goto LABEL_32;
      }
      v11 = *v7 - 1;
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = (unsigned int *)(*(_QWORD *)(a1 + 72) + 16LL * v11);
        do
        {
          if ( v9 >= *v13 )
            break;
          --v11;
          v13 -= 4;
          --v12;
        }
        while ( v12 >= 0 );
      }
      v14 = *(_QWORD *)(a1 + 72);
      v15 = v11;
      v40 = v11;
      v16 = 2LL * v11;
      if ( *(_DWORD *)(v5 + 8 * v10) > *(_DWORD *)(v14 + 16LL * v11 + 4) )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v11,
          19,
          90,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v26 = 0xC000000D;
        v33 = 91;
        v36 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v16 + 4);
        v34 = *(_DWORD *)(v5 + 8 * v10);
LABEL_32:
        LOBYTE(v31) = 2;
        WPP_RECORDER_SF_LLd(
          VmsIfrLog,
          v31,
          v32,
          v33,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          v34,
          v36,
          13);
        goto LABEL_35;
      }
      v17 = *(_QWORD *)(a1 + 96);
      v18 = &v39;
      v19 = *(__int64 **)(v17 + 8LL * v11);
      v39 = v17 + 8LL * v11;
      while ( 1 )
      {
        if ( v19 == nullptr )
          goto LABEL_29;
        if ( *((_DWORD *)v19 + 2) != v11 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v15,
            19,
            92,
            (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
            (__int64)&NewIrql);
          if ( *((_DWORD *)v19 + 2) != v11 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *((_DWORD *)v19 + 3) != -1371344174 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v15,
            19,
            93,
            (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
            (__int64)&NewIrql);
          if ( *((_DWORD *)v19 + 3) != -1371344174 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v20 = v19 + 2;
        if ( *((_DWORD *)v19 + 8) == *(_DWORD *)(a2 + 8 * v10 + 4) )
          break;
        v18 = (__int64 *)*v18;
        v19 = *(__int64 **)*v18;
      }
      if ( v19 == (__int64 *)-16LL )
      {
LABEL_29:
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v15,
          19,
          94,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v26 = 0xC000000D;
        LOBYTE(v5) = a2;
        WPP_RECORDER_SF_Ld(
          VmsIfrLog,
          v27,
          v28,
          95,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          *(_DWORD *)(a2 + 8 * v10 + 4),
          13);
        goto LABEL_35;
      }
      v21 = *v20 == 0;
      *((_DWORD *)v19 + 7) = *(_DWORD *)(a2 + 8 * v10);
      if ( !v21 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v15,
          19,
          96,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        if ( *v20 != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v22 = v40;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16 * v40 + 12) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v15,
          19,
          97,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16 * v22 + 12) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      *v20 = 0;
      v23 = v38;
      a3 = v43;
      *v38 = v20;
      v24 = *v19;
      *((_DWORD *)v19 + 3) = 874496859;
      v25 = (_QWORD *)*v18;
      v5 = a2;
      *v25 = v24;
      --*(_DWORD *)(*(_QWORD *)(a1 + 72) + 16 * v22 + 12);
      v38 = (_QWORD *)*v23;
    }
    v26 = 0;
    *a4 = v37;
  }
  else
  {
    v26 = 0xC000000D;
    WPP_RECORDER_SF_qLd(VmsIfrLog, a2, a3, 87, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v6, *v7, 13);
LABEL_35:
    WPP_RECORDER_SF_qqLd(
      VmsIfrLog,
      v29,
      v30,
      98,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      a1,
      v5,
      v43,
      13);
    if ( v37 != nullptr )
      RndisDevHostInternalFreeSubAllocation(a1, v37);
  }
  return v26;
}

// ==================== 0x1401a9e94: RndisDevHostInternalSendQueryCompleteMessage ====================
__int64 __fastcall RndisDevHostInternalSendQueryCompleteMessage(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+38h] [rbp-41h]
  unsigned int v14[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v15; // [rsp+60h] [rbp-19h]
  __int128 v16; // [rsp+70h] [rbp-9h]
  int v17; // [rsp+80h] [rbp+7h]

  v17 = 0;
  v14[3] = 0;
  v14[0] = 0x80000004;
  *(_QWORD *)&v14[1] = a6 + 24;
  v7 = *(_QWORD *)a3;
  v15 = 0;
  v16 = 0;
  if ( *(_DWORD *)(v7 + 24) < 0x1Cu )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      102,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  else
  {
    v14[2] = *(_DWORD *)(v7 + 28);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 904) + 12LL) = 24;
  if ( (unsigned __int64)a6 + 24 <= *(unsigned int *)(a2 + 152) )
  {
    v11 = *(_QWORD *)(a3 + 904);
    v14[3] = a4;
    *(_QWORD *)&v15 = a6 | 0x1000000000LL;
    *(_DWORD *)(v11 + 12) += a6;
    RndisDevHostInternalCopyIntoSubAllocation(a2, a5, a6, *(__int64 **)(a3 + 904), 0x18u);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      103,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    *(_QWORD *)&v15 = 0;
    v14[3] = 0xC0000001;
  }
  RndisDevHostInternalCopyIntoSubAllocation(a2, (__int64)v14, 0x18u, *(__int64 **)(a3 + 904), 0);
  return RndisDevHostDeviceInternalSendCtlMsgToVm(
           (a1 >> 9) & 3,
           v14,
           (_QWORD *)a2,
           *(_QWORD *)(a3 + 904),
           a3,
           *(_DWORD *)(a3 + 924),
           (__int64)"RndisDevHostInternalSendQueryCompleteMessage",
           v13,
           6297);
}

// ==================== 0x1401aa04c: RndisDevHostRestore ====================
__int64 __fastcall RndisDevHostRestore(__int64 a1, __int16 *a2, unsigned int a3)
{
  size_t v4; // rbp
  unsigned int v5; // ebx
  int v7; // ecx
  int v8; // edx
  int v9; // edx
  int v10; // r8d
  __int64 Pool2; // rax
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rdi
  int v15; // edx
  int v16; // r8d
  __int16 v17; // ax
  int v18; // edx
  int v19; // r8d
  __int16 v20; // ax

  v4 = a3;
  v5 = 0;
  v7 = *(_DWORD *)(a1 + 156) - 1;
  if ( v7 != 0 )
  {
    if ( v7 != 1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)a2,
        19,
        60,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v5 = 0xC0000001;
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrLog,
        v8,
        20,
        61,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        *(_DWORD *)(a1 + 156),
        1);
LABEL_10:
      WPP_RECORDER_SF_qqLd(
        VmsIfrLog,
        v9,
        v10,
        62,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        a1,
        (char)a2,
        v4,
        v5);
      return v5;
    }
    Pool2 = ExAllocatePool2(64, a3 + 79LL, 1146254166);
    v14 = Pool2;
    if ( Pool2 == 0 )
    {
      v5 = 0xC0000017;
      WPP_RECORDER_SF_Ld(
        VmsIfrLog,
        v12,
        v13,
        58,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        v4 + 79,
        23);
      goto LABEL_10;
    }
    *(_DWORD *)(Pool2 + 16) = v4;
    memmove((void *)(Pool2 + 20), a2, v4);
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 112), (PSLIST_ENTRY)v14);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 136), *(_DWORD *)(v14 + 16) + 20);
    v17 = *(_WORD *)(a1 + 176) - 1;
    *(_WORD *)(a1 + 176) = v17;
    if ( v17 != 0 )
    {
      v5 = 261;
      WPP_RECORDER_SF_Ld(VmsIfrLog, v15, v16, 59, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v17, 5);
    }
  }
  else
  {
    if ( a3 != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)a2,
        19,
        55,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v5 = 0xC0000001;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_LLd(VmsIfrLog, v18, v19, 56, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v4, 2, 1);
      goto LABEL_10;
    }
    v20 = *a2;
    *(_WORD *)(a1 + 176) = *a2;
    if ( v20 != 0 )
    {
      v5 = 261;
      WPP_RECORDER_SF_Ld(
        VmsIfrLog,
        (_DWORD)a2,
        a3,
        57,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        v20,
        5);
      *(_DWORD *)(a1 + 156) = 2;
    }
    else
    {
      *(_DWORD *)(a1 + 156) = -1;
    }
  }
  return v5;
}

// ==================== 0x1401aa2c8: RndisDevHostRestoreMessage ====================
__int64 __fastcall RndisDevHostRestoreMessage(
        union _SLIST_HEADER *a1,
        _DWORD *a2,
        unsigned int a3,
        unsigned __int16 a4,
        struct _SLIST_ENTRY **a5,
        _QWORD *a6,
        int *a7,
        int *a8)
{
  union _SLIST_HEADER *v8; // r13
  int v9; // esi
  __int64 v11; // rdx
  struct _SLIST_ENTRY *v12; // r12
  struct _SLIST_ENTRY *v13; // r15
  int v14; // ebp
  int v15; // edx
  int v16; // r8d
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // edx
  char v20; // bl
  int v21; // eax
  int v22; // edx
  KIRQL v23; // bl
  int v24; // edx
  int v25; // r8d
  int v26; // ecx
  int v27; // edx
  int v28; // edx
  int v29; // r8d
  __int64 v30; // rdx
  KIRQL v31; // bl
  _QWORD *v32; // rcx
  struct _SLIST_ENTRY *v35; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp+18h]

  v36 = a3;
  v8 = a1 + 250299;
  v9 = 0;
  v35 = nullptr;
  v11 = (__int64)a1;
  v12 = nullptr;
  *a5 = nullptr;
  v13 = nullptr;
  *a6 = 0;
  if ( a3 < 0x28 )
  {
    v14 = -1073741789;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_LLd(VmsIfrLog, v11, a3, 30, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a3, 40, 35);
    goto LABEL_19;
  }
  v17 = 8 * a2[6] + 32;
  if ( a3 < v17 )
  {
    v14 = -1073741811;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_LLd(VmsIfrLog, v11, a3, 31, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a3, v17, 13);
    goto LABEL_19;
  }
  if ( *a2 == 0 )
  {
    v14 = RndisDevHostAcquireOperationByIndex(v8, v11, a2[1], &v35);
    if ( v14 < 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v27,
        19,
        32,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      WPP_RECORDER_SF_qLd(
        VmsIfrLog,
        v28,
        v29,
        33,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (char)v8,
        a2[1],
        v14);
      goto LABEL_18;
    }
    v13 = v35;
    v35->Next = nullptr;
    v9 = 1;
    v26 = a2[1];
LABEL_29:
    *a7 = v9;
    *a8 = v26;
    v32 = a6;
    *a5 = v13;
    *v32 = *((_QWORD *)&v13[56].Next + 1);
    return (unsigned int)v14;
  }
  if ( *a2 != 1 )
  {
    if ( *a2 == 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v11,
        19,
        36,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v14 = -1073741811;
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, v19, 20, 37, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 13);
      goto LABEL_19;
    }
    if ( *a2 != 3 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v11,
        19,
        38,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v14 = -1073741811;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_ld(VmsIfrLog, v18, 20, 39, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, *a2, 13);
      goto LABEL_19;
    }
  }
  v20 = v11 - 80;
  v21 = RndisDevDeviceAcquireOperation(v11 + 4005040, &v35, a4);
  v14 = v21;
  if ( v21 >= 0 )
  {
    v12 = v35;
    v13 = v35;
    v23 = KeAcquireSpinLockRaiseToDpc(&v8[6].Region);
    v14 = RndisDevHostInternalReallocateSubAllocation(
            (__int64)v8,
            (__int64)(a2 + 7),
            a2[6],
            (_QWORD *)&v12[56].Next + 1);
    KeReleaseSpinLock(&v8[6].Region, v23);
    if ( v14 < 0 )
    {
      WPP_RECORDER_SF_qqLd(
        VmsIfrLog,
        v24,
        v25,
        35,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (char)v8,
        (_BYTE)a2 + 28,
        a2[6],
        v14);
      goto LABEL_19;
    }
    v26 = -1;
    goto LABEL_29;
  }
  LOBYTE(v22) = 2;
  WPP_RECORDER_SF_id(VmsIfrLog, v22, 20, 34, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, v20, v21);
LABEL_18:
  v12 = v35;
LABEL_19:
  WPP_RECORDER_SF_qqLd(
    VmsIfrLog,
    v15,
    v16,
    40,
    (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
    (char)a1,
    (char)a2,
    v36,
    v14);
  if ( v12 != nullptr )
  {
    if ( *a2 != 0 )
    {
      if ( *a2 == 1 || *a2 == 3 )
      {
        if ( *((_QWORD *)&v13[56].Next + 1) != 0 )
        {
          v31 = KeAcquireSpinLockRaiseToDpc(&v8[6].Region);
          RndisDevHostInternalFreeSubAllocation((__int64)v8, *((_QWORD **)&v13[56].Next + 1));
          KeReleaseSpinLock(&v8[6].Region, v31);
          *((_QWORD *)&v13[56].Next + 1) = 0;
        }
        RndisDevDeviceReleaseOperation((__int64)&a1[250315], (__int64)v12);
      }
      else
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v30,
          19,
          41,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
    else
    {
      RndisDevHostReleaseOperation(v8, v30, (__int64)v12);
    }
  }
  return (unsigned int)v14;
}

// ==================== 0x1401aa734: RndisDevHostSave ====================
__int64 __fastcall RndisDevHostSave(__int64 a1, USHORT *a2, unsigned int a3, _DWORD *a4, unsigned int *a5)
{
  unsigned int v9; // edi
  int v10; // ecx
  int v11; // edx
  int v12; // edx
  int v13; // r8d
  int v14; // edx
  PSLIST_ENTRY v15; // rdi
  unsigned int Next; // eax
  int v17; // edx
  int v18; // r8d
  USHORT DepthSList; // bx
  int v20; // edx
  int v21; // r8d

  v9 = 0;
  v10 = *(_DWORD *)(a1 + 156) - 1;
  if ( v10 != 0 )
  {
    if ( v10 != 1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)a2,
        19,
        52,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v9 = 0xC0000001;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_ld(
        VmsIfrLog,
        v11,
        20,
        53,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        *(_DWORD *)(a1 + 156),
        1);
LABEL_12:
      WPP_RECORDER_SF_qqLd(
        VmsIfrLog,
        v12,
        v13,
        54,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        a1,
        (char)a2,
        a3,
        v9);
      return v9;
    }
    v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 160));
    Next = (unsigned int)v15[1].Next;
    *a5 = Next;
    if ( a3 < Next )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v14,
        19,
        50,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v9 = 0xC0000023;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_LLd(
        VmsIfrLog,
        v17,
        v18,
        51,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        a3,
        *a5,
        35);
      goto LABEL_12;
    }
    memmove(a2, (char *)&v15[1].Next + 4, LODWORD(v15[1].Next));
    *a4 = v15[1].Next;
    DepthSList = ExQueryDepthSList((PSLIST_HEADER)(a1 + 160));
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 112), v15);
    v9 = DepthSList != 0 ? 0x80000005 : 0;
    if ( DepthSList != 0 )
      goto LABEL_12;
  }
  else
  {
    *a5 = 2;
    if ( a3 < 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)a2,
        19,
        48,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v9 = 0xC0000023;
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_LLd(VmsIfrLog, v20, v21, 49, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a3, 2, 35);
      goto LABEL_12;
    }
    *a2 = ExQueryDepthSList((PSLIST_HEADER)(a1 + 160));
    *a4 = 2;
    if ( *a2 != 0 )
    {
      v9 = 0x80000005;
      *(_DWORD *)(a1 + 156) = 2;
      goto LABEL_12;
    }
  }
  return v9;
}

// ==================== 0x1401aa9ac: RndisDevHostSaveMessage ====================
__int64 __fastcall RndisDevHostSaveMessage(char a1, __int64 a2, _DWORD *a3, unsigned int a4, unsigned int *a5)
{
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  unsigned int v7; // r10d
  char v8; // bp
  char v10; // si
  unsigned int v12; // ecx
  int v13; // edx
  int v14; // r8d
  _QWORD *v15; // r8
  _QWORD *v16; // rdx
  __int64 i; // rax

  v5 = *(_QWORD **)(a2 + 904);
  v6 = 0;
  v7 = 0;
  v8 = a4;
  v10 = a2;
  while ( v5 != nullptr )
  {
    v5 = (_QWORD *)*v5;
    ++v7;
  }
  v12 = 8 * v7 + 32;
  *a5 = v12;
  if ( a4 >= v12 )
  {
    *a3 = *(_DWORD *)(a2 + 920);
    a3[1] = *(_DWORD *)(a2 + 924);
    a3[6] = v7;
    v15 = *(_QWORD **)(a2 + 904);
    if ( v7 != 0 )
    {
      v16 = a3 + 7;
      for ( i = v7; i != 0; --i )
      {
        *v16++ = *(_QWORD *)((char *)v15 + 12);
        v15 = (_QWORD *)*v15;
      }
    }
  }
  else
  {
    v6 = 0xC0000023;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_LLd(
      VmsIfrLog,
      a2,
      (_DWORD)a3,
      28,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      a4,
      v12,
      35);
    WPP_RECORDER_SF_qqqLd(
      VmsIfrLog,
      v13,
      v14,
      29,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      a1,
      v10,
      (char)a3,
      v8,
      35);
  }
  return v6;
}

// ==================== 0x1401aaac4: RndisDevHostSetBuffers ====================
__int64 __fastcall RndisDevHostSetBuffers(_QWORD *a1, __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v6; // edi
  int v7; // esi
  __int64 v8; // r15
  __int16 v9; // r12
  __int64 Pool2; // rax
  int v12; // edx
  int v13; // r8d
  _QWORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rax
  __int64 i; // rsi
  int v20; // edx
  int v21; // r8d
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // esi
  int SingleSubAllocation; // eax
  __int16 v30; // dx
  int v31; // edx
  int v32; // ecx
  int v33; // r8d
  int v34; // r9d
  int v36; // [rsp+20h] [rbp-78h]
  char v37; // [rsp+A8h] [rbp+10h]
  char v38; // [rsp+B0h] [rbp+18h]
  char v39; // [rsp+B8h] [rbp+20h]
  KIRQL NewIrqla; // [rsp+C8h] [rbp+30h]

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v5 = (__int64)(a1 + 500598);
  v6 = 0;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( a1[500607] != 0 || a1[500610] != 0 || a1[500609] != 0 )
  {
    v6 = -1073741808;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 16, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 16);
LABEL_28:
    WPP_RECORDER_SF_qLqLqdd(v32, v31, v33, v34, v36, (char)a1, v9, v8, v7, a5);
    RndisDevHostDestroyBuffers(v5, 1, 0);
    return (unsigned int)v6;
  }
  NewIrqla = KeAcquireSpinLockRaiseToDpc(a1 + 500611);
  Pool2 = ExAllocatePool2(64, 16, 1146254166);
  *(_QWORD *)(v5 + 72) = Pool2;
  if ( Pool2 == 0 )
  {
    v6 = -1073741801;
    WPP_RECORDER_SF_Ld(VmsIfrLog, v12, v13, 17, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 16, 23);
    goto LABEL_25;
  }
  *(_WORD *)(v5 + 48) = v9;
  *(_QWORD *)(v5 + 56) = v8;
  *(_DWORD *)(v5 + 64) = v7;
  *(_QWORD *)Pool2 = *(_QWORD *)a5;
  *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a5 + 8);
  *(_DWORD *)(v5 + 80) = 1;
  v14 = (_QWORD *)ExAllocatePool2(64, 8, 1146254166);
  *(_QWORD *)(v5 + 88) = v14;
  if ( v14 == nullptr )
  {
    v6 = -1073741801;
    v17 = 18;
LABEL_9:
    WPP_RECORDER_SF_Ld(VmsIfrLog, v15, v16, v17, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 8, 23);
    goto LABEL_25;
  }
  *v14 = 0;
  v18 = ExAllocatePool2(64, 8, 1146254166);
  *(_QWORD *)(v5 + 96) = v18;
  if ( v18 == 0 )
  {
    v6 = -1073741801;
    v17 = 19;
    goto LABEL_9;
  }
  for ( i = 0; (_DWORD)i == 0; i = 1 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 96) + 8 * i) = 0;
    *(_QWORD *)(*(_QWORD *)(v5 + 88) + 8 * i) = ExAllocatePool2(
                                                  64,
                                                  40LL * *(unsigned int *)(a5 + 12 * i + 8),
                                                  1146254166);
    v22 = *(void **)(*(_QWORD *)(v5 + 88) + 8 * i);
    v23 = *(unsigned int *)(a5 + 12 * i + 8);
    if ( v22 == nullptr )
    {
      v6 = -1073741801;
      WPP_RECORDER_SF_dLd(
        VmsIfrLog,
        v20,
        v21,
        20,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        0,
        40 * v23,
        23);
      goto LABEL_24;
    }
    memset(v22, 0, 40 * v23);
    v24 = 0;
    for ( *(_DWORD *)(*(_QWORD *)(v5 + 72) + 12LL) = 0;
          (unsigned int)v24 < *(_DWORD *)(a5 + 12 * i + 8);
          ++*(_DWORD *)(*(_QWORD *)(v5 + 72) + 12LL) )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v5 + 88) + 8 * i) + 40 * v24;
      v26 = v24;
      *(_QWORD *)(v25 + 16) = 0;
      v24 = (unsigned int)(v24 + 1);
      *(_DWORD *)(v25 + 12) = -1371344174;
      *(_DWORD *)(v25 + 8) = 0;
      *(_DWORD *)(v25 + 24) = 1;
      *(_DWORD *)(v25 + 32) = *(_DWORD *)(a5 + 12 * i) + *(_DWORD *)(a5 + 12 * i + 4) * v26;
      *(_DWORD *)(v25 + 28) = *(_DWORD *)(a5 + 12 * i + 4);
      v27 = *(_QWORD *)(v5 + 96);
      *(_QWORD *)v25 = *(_QWORD *)(v27 + 8 * i);
      *(_QWORD *)(v27 + 8 * i) = v25;
    }
  }
  v28 = 0;
  *(_DWORD *)(v5 + 152) = *(_DWORD *)(a5 + 4);
  while ( v28 < 5 )
  {
    SingleSubAllocation = RndisDevHostInternalAllocateSingleSubAllocation(
                            v5,
                            *(_DWORD *)(v5 + 152),
                            (__int64)&a1[122 * v28 + 115],
                            &a1[122 * v28 + 116]);
    v6 = SingleSubAllocation;
    if ( SingleSubAllocation < 0 )
    {
      LOBYTE(v30) = 2;
      WPP_RECORDER_SF_d(
        VmsIfrLog,
        v30,
        20,
        21,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        SingleSubAllocation);
      break;
    }
    ++v28;
  }
LABEL_24:
  LOBYTE(v7) = v39;
  LOBYTE(v8) = v38;
  LOBYTE(v9) = v37;
LABEL_25:
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 104), NewIrqla);
  if ( v6 < 0 )
    goto LABEL_28;
  return (unsigned int)v6;
}

// ==================== 0x1401aae74: RndisDevHostSetConfig ====================
__int64 __fastcall RndisDevHostSetConfig(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  char v5; // si
  int WorkItem; // eax
  int v7; // edx
  unsigned int v8; // ebx
  int v9; // edx
  unsigned int v11; // [rsp+38h] [rbp-10h]

  v2 = *a2;
  v3 = a1 + 4004784;
  v5 = (char)a2;
  *(_OWORD *)(a1 + 4004784) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 4004800) = *((_OWORD *)a2 + 1);
  *(_QWORD *)(a1 + 4004816) = a2[4];
  *(_DWORD *)(a1 + 4004824) = 1;
  *(_DWORD *)(a1 + 4004828) = 1;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 4004928));
  *(_WORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 56) = 0;
  *(_DWORD *)(v3 + 64) = 0;
  *(_QWORD *)(v3 + 72) = 0;
  *(_DWORD *)(v3 + 80) = 0;
  *(_QWORD *)(v3 + 88) = 0;
  *(_QWORD *)(v3 + 96) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 104));
  InitializeSListHead((PSLIST_HEADER)(a1 + 4004896));
  *(_DWORD *)(v3 + 152) = 0;
  *(_DWORD *)(v3 + 136) = 0;
  WorkItem = NvIoAllocateWorkItem(*(PNPAGED_LOOKASIDE_LIST *)(*(_QWORD *)(v2 + 680) + 2096LL), 8, v3 + 128);
  v8 = WorkItem;
  if ( WorkItem >= 0 )
  {
    *(_DWORD *)(v3 + 156) = 1;
  }
  else
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v7, 20, 10, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, WorkItem);
    v11 = v8;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qqd(VmsIfrLog, v9, 20, 11, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, a1, v5, v11);
  }
  return v8;
}

// ==================== 0x1401ac08c: ValidateNdisObjectHeader ====================
unsigned __int64 __fastcall ValidateNdisObjectHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // r11
  const char *v12; // rdx
  int v13; // eax
  int v14; // r9d
  int v15; // r10d
  __int64 v16; // r11

  v5 = a5;
  v6 = a4 - a5;
  v7 = a5 + 1;
  if ( a4 == a5 )
    v7 = a5 | 0x2000000000000000LL;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = EverParseErrorReasonOfResult(v7, v6, 0x2000000000000000LL);
    v12 = "Type";
LABEL_15:
    EverParseDefaultErrorHandler((unsigned int)"_NDIS_OBJECT_HEADER", (_DWORD)v12, v8, v9, v11, v10, v5);
    return v7;
  }
  if ( a4 == v7 )
    v5 = v7 | 0x2000000000000000LL;
  else
    v5 = v7 + 1;
  if ( v5 > 0xFFFFFFFFFFFFFFFLL )
  {
    v13 = EverParseErrorReasonOfResult(v5, v6, 0x2000000000000000LL);
    EverParseDefaultErrorHandler((unsigned int)"_NDIS_OBJECT_HEADER", (unsigned int)"Revision", v13, v14, v16, v15, v7);
    return v5;
  }
  if ( a4 - v5 < 2 )
    v7 = v5 | 0x2000000000000000LL;
  else
    v7 = v5 + 2;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = EverParseErrorReasonOfResult(v7, v6, 0x2000000000000000LL);
    v12 = "Size";
    goto LABEL_15;
  }
  return v7;
}

// ==================== 0x1401ac1a8: ValidateNvsp1MessageSendNdisVersion ====================
unsigned __int64 __fastcall ValidateNvsp1MessageSendNdisVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // r9d
  __int64 v10; // r10
  int v11; // r11d
  unsigned __int64 v13; // rbx
  int v14; // eax
  int v15; // r9d
  int v16; // r11d

  v6 = a4 - a5;
  v7 = a5 + 4;
  if ( (unsigned __int64)(a4 - a5) < 4 )
    v7 = a5 | 0x2000000000000000LL;
  if ( v7 <= 0xFFFFFFFFFFFFFFFLL )
  {
    if ( a4 - v7 < 4 )
      v13 = v7 | 0x2000000000000000LL;
    else
      v13 = v7 + 4;
    if ( v13 > 0xFFFFFFFFFFFFFFFLL )
    {
      v14 = EverParseErrorReasonOfResult(v13, v6, a3);
      EverParseDefaultErrorHandler(
        (unsigned int)"_NVSP_1_MESSAGE_SEND_NDIS_VERSION",
        (unsigned int)"NdisMinorVersion",
        v14,
        v15,
        a1,
        v16,
        v7);
    }
    return v13;
  }
  else
  {
    v8 = EverParseErrorReasonOfResult(v7, v6, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_NVSP_1_MESSAGE_SEND_NDIS_VERSION",
      (unsigned int)"NdisMajorVersion",
      v8,
      v9,
      a1,
      v11,
      v10);
    return v7;
  }
}

// ==================== 0x1401ac46c: ValidateNvsp2MessageSendNdisConfig ====================
unsigned __int64 __fastcall ValidateNvsp2MessageSendNdisConfig(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // r11
  const char *v12; // rdx
  int v13; // eax
  int v14; // r9d
  int v15; // r10d
  __int64 v16; // r11

  v5 = a5;
  v6 = a4 - a5;
  v7 = a5 + 4;
  if ( a4 - a5 < 4 )
    v7 = a5 | 0x2000000000000000LL;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = EverParseErrorReasonOfResult(v7, v6, 0x2000000000000000LL);
    v12 = "MTU";
LABEL_15:
    EverParseDefaultErrorHandler((unsigned int)"_NVSP_2_MESSAGE_SEND_NDIS_CONFIG", (_DWORD)v12, v8, v9, v11, v10, v5);
    return v7;
  }
  if ( a4 - v7 < 4 )
    v5 = v7 | 0x2000000000000000LL;
  else
    v5 = v7 + 4;
  if ( v5 > 0xFFFFFFFFFFFFFFFLL )
  {
    v13 = EverParseErrorReasonOfResult(v5, v6, 0x2000000000000000LL);
    EverParseDefaultErrorHandler(
      (unsigned int)"_NVSP_2_MESSAGE_SEND_NDIS_CONFIG",
      (unsigned int)"Reserved",
      v13,
      v14,
      v16,
      v15,
      v7);
    return v5;
  }
  if ( a4 - v5 < 8 )
    v7 = v5 | 0x2000000000000000LL;
  else
    v7 = v5 + 8;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = EverParseErrorReasonOfResult(v7, v6, 0x2000000000000000LL);
    v12 = "Capabilities";
    goto LABEL_15;
  }
  return v7;
}

// ==================== 0x1401ac960: ValidateRndisInitializeRequest ====================
unsigned __int64 __fastcall ValidateRndisInitializeRequest(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v10; // r9d
  unsigned __int64 v11; // rdi
  int v12; // eax
  int v13; // r9d
  int v14; // eax
  int v15; // r9d
  unsigned __int64 v16; // rdi
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  int v20; // r9d

  v7 = a2;
  if ( a6 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = a6;
LABEL_28:
    v19 = EverParseErrorReasonOfResult(v8, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_INITIALIZE_REQUEST", (unsigned int)"none", v19, v20, v7, a4, a6);
    return v8;
  }
  if ( a1 != 16 )
  {
    v8 = a6 | 0x6000000000000000LL;
    goto LABEL_28;
  }
  a2 = 0x2000000000000000LL;
  if ( a5 - a6 < 4 )
    v8 = a6 | 0x2000000000000000LL;
  else
    v8 = a6 + 4;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v9 = EverParseErrorReasonOfResult(v8, 0x2000000000000000LL, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_INITIALIZE_REQUEST",
      (unsigned int)"RequestId",
      v9,
      v10,
      v7,
      a4,
      a6);
    goto LABEL_28;
  }
  if ( a5 - v8 < 4 )
    v11 = v8 | 0x2000000000000000LL;
  else
    v11 = v8 + 4;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
  {
    v12 = EverParseErrorReasonOfResult(v11, 0x2000000000000000LL, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_INITIALIZE_REQUEST",
      (unsigned int)"MajorVersion",
      v12,
      v13,
      v7,
      a4,
      v8);
    v8 = v11;
    goto LABEL_28;
  }
  if ( a5 - v11 < 4 )
    v8 = v11 | 0x2000000000000000LL;
  else
    v8 = v11 + 4;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v14 = EverParseErrorReasonOfResult(v8, 0x2000000000000000LL, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_INITIALIZE_REQUEST",
      (unsigned int)"MinorVersion",
      v14,
      v15,
      v7,
      a4,
      v11);
    goto LABEL_28;
  }
  if ( a5 - v8 < 4 )
    v16 = v8 | 0x2000000000000000LL;
  else
    v16 = v8 + 4;
  if ( v16 > 0xFFFFFFFFFFFFFFFLL )
  {
    v17 = EverParseErrorReasonOfResult(v16, 0x2000000000000000LL, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_INITIALIZE_REQUEST",
      (unsigned int)"MaxTransferSize",
      v17,
      v18,
      v7,
      a4,
      v8);
  }
  v8 = v16;
  if ( v16 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_28;
  return v8;
}

// ==================== 0x1401acb64: ValidateRndisResetRequest ====================
unsigned __int64 __fastcall ValidateRndisResetRequest(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v7; // rdx
  int v8; // esi
  unsigned __int64 v9; // rbx
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  int v13; // r9d

  v7 = 0xFFFFFFFFFFFFFFFLL;
  v8 = a4;
  if ( a6 > 0xFFFFFFFFFFFFFFFLL )
  {
    v9 = a6;
LABEL_12:
    v12 = EverParseErrorReasonOfResult(v9, v7, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_RESET_REQUEST", (unsigned int)"none", v12, v13, a2, v8, a6);
    return v9;
  }
  if ( a1 != 4 )
  {
    v9 = a6 | 0x6000000000000000LL;
    goto LABEL_12;
  }
  if ( a5 - a6 < 4 )
    v9 = a6 | 0x2000000000000000LL;
  else
    v9 = a6 + 4;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL )
  {
LABEL_10:
    v10 = EverParseErrorReasonOfResult(v9, 0xFFFFFFFFFFFFFFFLL, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_RESET_REQUEST",
      (unsigned int)"Reserved.refinement",
      v10,
      v11,
      a2,
      v8,
      a6);
    goto LABEL_12;
  }
  if ( *(_DWORD *)((unsigned int)a6 + a4) != 0 )
  {
    v9 |= 0x6000000000000000uLL;
    goto LABEL_10;
  }
  return v9;
}

// ==================== 0x1401acc7c: ValidateRndisSetExRequest ====================
unsigned __int64 __fastcall ValidateRndisSetExRequest(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // r14d
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  int v11; // eax
  int v12; // r9d
  __int64 v13; // r10
  unsigned __int64 v15; // rbx
  int v16; // eax
  int v17; // r9d
  const char *v18; // rdx
  int v19; // eax
  int v20; // r9d
  unsigned __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // rsi
  __int64 v24; // rbp
  int v25; // eax
  int v26; // r9d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r9d

  v6 = a4;
  v7 = a5 - a6;
  v8 = a6 + 4;
  if ( (unsigned __int64)(a5 - a6) < 4 )
    v8 = a6 | 0x2000000000000000LL;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v11 = EverParseErrorReasonOfResult(v8, a2, v7);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_SET_EX_REQUEST",
      (unsigned int)"RequestId",
      v11,
      v12,
      a2,
      v6,
      v13);
    return v8;
  }
  if ( a5 - v8 < 4 )
    v15 = v8 | 0x2000000000000000LL;
  else
    v15 = v8 + 4;
  if ( v15 <= 0xFFFFFFFFFFFFFFFLL )
  {
    if ( a5 - v15 < 4 )
      v8 = v15 | 0x2000000000000000LL;
    else
      v8 = v15 + 4;
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
    {
      v19 = EverParseErrorReasonOfResult(v8, a2, v7);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_SET_EX_REQUEST",
        (unsigned int)"InformationBufferLength",
        v19,
        v20,
        a2,
        v6,
        v15);
      return v8;
    }
    v21 = *(unsigned int *)((unsigned int)v15 + a4);
    if ( a5 - v8 < 4 )
      v15 = v8 | 0x2000000000000000LL;
    else
      v15 = v8 + 4;
    if ( v15 <= 0xFFFFFFFFFFFFFFFLL )
    {
      v22 = *(_DWORD *)((unsigned int)v8 + a4);
      if ( a1 < (unsigned int)v21 || a1 - (unsigned int)v21 < v22 || v22 < 0x14 )
      {
        v15 |= 0x6000000000000000uLL;
      }
      else
      {
        v23 = v15;
        if ( a5 - v15 < 4 )
          v15 |= 0x2000000000000000uLL;
        else
          v15 += 4LL;
        if ( v15 <= 0xFFFFFFFFFFFFFFFLL )
        {
          if ( *(_DWORD *)((unsigned int)v23 + a4) != 0 )
          {
            v15 |= 0x6000000000000000uLL;
          }
          else
          {
            v24 = v15;
            if ( a1 - 20 > a5 - v15 )
            {
              v15 |= 0x2000000000000000uLL;
            }
            else
            {
              v21 = a1 - 20 + v15;
              while ( v21 != v15 )
              {
                if ( v15 + 1 > 0xFFFFFFFFFFFFFFFLL )
                {
                  v25 = EverParseErrorReasonOfResult(v15 + 1, v21, v7);
                  EverParseDefaultErrorHandler(
                    (unsigned int)"_RNDIS_SET_EX_REQUEST",
                    (unsigned int)"VariableLengthBuffer.element",
                    v25,
                    v26,
                    a2,
                    v6,
                    v15++);
                  break;
                }
                ++v15;
              }
            }
            if ( v15 <= 0xFFFFFFFFFFFFFFFLL )
              return v15;
            v27 = EverParseErrorReasonOfResult(v15, v21, v7);
            EverParseDefaultErrorHandler(
              (unsigned int)"_RNDIS_SET_EX_REQUEST",
              (unsigned int)"VariableLengthBuffer",
              v27,
              v28,
              a2,
              v6,
              v24);
          }
        }
        v29 = EverParseErrorReasonOfResult(v15, v21, v7);
        EverParseDefaultErrorHandler((unsigned int)"_RNDIS_SET_EX_REQUEST", (unsigned int)"none", v29, v30, a2, v6, v23);
      }
    }
    v16 = EverParseErrorReasonOfResult(v15, v21, v7);
    v18 = "none";
  }
  else
  {
    v16 = EverParseErrorReasonOfResult(v15, a2, v7);
    v18 = "Oid";
  }
  EverParseDefaultErrorHandler((unsigned int)"_RNDIS_SET_EX_REQUEST", (_DWORD)v18, v16, v17, a2, v6, v8);
  return v15;
}

// ==================== 0x1401acf64: RndisBaseValidateRndisHaltRequest ====================
unsigned __int64 __fastcall RndisBaseValidateRndisHaltRequest(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // r9d

  if ( a6 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = a6;
LABEL_10:
    v11 = EverParseErrorReasonOfResult(v8, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_HALT_REQUEST", (unsigned int)"none", v11, v12, a2, a4, a6);
    return v8;
  }
  if ( a1 != 4 )
  {
    v8 = a6 | 0x6000000000000000LL;
    goto LABEL_10;
  }
  if ( a5 - a6 < 4 )
    v8 = a6 | 0x2000000000000000LL;
  else
    v8 = a6 + 4;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v9 = EverParseErrorReasonOfResult(v8, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_HALT_REQUEST", (unsigned int)"RequestId", v9, v10, a2, a4, a6);
    goto LABEL_10;
  }
  return v8;
}

// ==================== 0x1401ad070: RndisBaseValidateRndisKeepaliveRequest ====================
unsigned __int64 __fastcall RndisBaseValidateRndisKeepaliveRequest(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // r9d

  if ( a6 > 0xFFFFFFFFFFFFFFFLL )
  {
    v8 = a6;
LABEL_10:
    v11 = EverParseErrorReasonOfResult(v8, a2, a3);
    EverParseDefaultErrorHandler((unsigned int)"_RNDIS_KEEPALIVE_REQUEST", (unsigned int)"none", v11, v12, a2, a4, a6);
    return v8;
  }
  if ( a1 != 4 )
  {
    v8 = a6 | 0x6000000000000000LL;
    goto LABEL_10;
  }
  if ( a5 - a6 < 4 )
    v8 = a6 | 0x2000000000000000LL;
  else
    v8 = a6 + 4;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL )
  {
    v9 = EverParseErrorReasonOfResult(v8, a2, a3);
    EverParseDefaultErrorHandler(
      (unsigned int)"_RNDIS_KEEPALIVE_REQUEST",
      (unsigned int)"RequestId",
      v9,
      v10,
      a2,
      a4,
      a6);
    goto LABEL_10;
  }
  return v8;
}

// ==================== 0x1401b64d8: VmsPlanDisableAffinitization ====================
void __fastcall VmsPlanDisableAffinitization(__int64 a1)
{
  void *v2; // rcx

  *(_WORD *)a1 &= ~4u;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 328);
  VmsPlanSettingsAssertCpuCountInvariants();
  v2 = *(void **)(a1 + 56);
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 56) = 0;
  }
}

// ==================== 0x1401b7324: VmsPlanGetCurrentVmbusChannelAffinityPolicy ====================
__int64 __fastcall VmsPlanGetCurrentVmbusChannelAffinityPolicy(_WORD *a1, int a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // bx

  v3 = *a1 & 0x1C00;
  if ( v3 < 0x800u || v3 > 0x1000u )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      179,
      (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
      (__int64)&NewIrql);
    v4 = *a1 & 0x1C00;
    if ( v4 < 0x800u || v4 > 0x1000u )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  return ((unsigned __int16)*a1 >> 10) & 7;
}

// ==================== 0x1401b76f4: VmsPlanSetCurrentAffinitizationDisabled ====================
__int64 __fastcall VmsPlanSetCurrentAffinitizationDisabled(__int64 a1, int a2)
{
  int v3; // edx

  if ( (*(_BYTE *)(a1 + 384) & 1) != 0 )
  {
    if ( *(_WORD *)(a1 + 2) != *(_WORD *)(a1 + 386) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        151,
        (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
        (__int64)&NewIrql);
      if ( *(_WORD *)(a1 + 2) != *(_WORD *)(a1 + 386) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *(_DWORD *)(a1 + 48) != *(_DWORD *)(a1 + 432) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        152,
        (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(a1 + 48) != *(_DWORD *)(a1 + 432) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *(_QWORD *)(a1 + 24) != *(_QWORD *)(a1 + 408) )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        153,
        (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
        (__int64)&NewIrql);
      if ( *(_QWORD *)(a1 + 24) != *(_QWORD *)(a1 + 408) )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    VmsPlanApplyDpcAdjustmentIfNecessary(a1);
    if ( (*(_BYTE *)(a1 + 384) & 4) != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v3,
        19,
        154,
        (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
        (__int64)&NewIrql);
      if ( (*(_BYTE *)(a1 + 384) & 4) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *(_WORD *)(a1 + 386) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v3,
        19,
        155,
        (__int64)&WPP_ea1de729675134a7635bd034dfbd6ba6_Traceguids,
        (__int64)&NewIrql);
      if ( *(_WORD *)(a1 + 386) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  return VmsPlanSetCurrentStateToPlanned(a1, 4);
}

// ==================== 0x1401ba460: QosFlowSendNetBufferLists ====================
char __fastcall QosFlowSendNetBufferLists(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v8; // r12
  __int64 CurrentTime; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned int NetBufferCount; // eax
  int v18; // edx
  char result; // al
  int v20; // [rsp+80h] [rbp+8h] BYREF

  v20 = 0;
  a5 = 0;
  v8 = a3;
  LOBYTE(a3) = 1;
  CurrentTime = QosTimerGetCurrentTime(a2, 0, a3);
  v12 = a6;
  v13 = a7;
  v14 = CurrentTime;
  v15 = *(_QWORD *)(a1 + 96);
  a6 = nullptr;
  a7 = 0;
  if ( v15 == a1 + 96 )
  {
    if ( **(_DWORD **)QosgEtwDispatchTable == 1 )
    {
      v16 = v14 - *(_QWORD *)(a1 + 264);
      if ( v16 > 0 )
        QosTraceFlowSendQueue(a1, 0, v14, v16, 0, 0, 0);
    }
  }
  else if ( *(_QWORD *)(v15 + 24) - v14 <= 0 )
  {
    QosTbcProcessQueuedNetBufferLists(a1, a2, (_DWORD)v12, (unsigned int)&a6, (__int64)&v20, v13, (__int64)&a7);
    if ( a6 != nullptr )
      v12 = a6;
    if ( a7 != 0 )
      v13 = a7;
  }
  ++*(_DWORD *)(a1 + 32);
  NetBufferCount = QosGetNetBufferCount(a4, &a5);
  v18 = a5;
  *(_QWORD *)(a1 + 16) += a5;
  *(_DWORD *)(a1 + 8) += NetBufferCount;
  result = QosTbcSendNetBufferList(a1, a2, v8, a4, NetBufferCount, v18, 0, v12, v13);
  if ( result == 0 )
    *(_QWORD *)(a1 + 264) = v14;
  return result;
}

// ==================== 0x1401bab94: QosLineSendNetBufferLists ====================
char __fastcall QosLineSendNetBufferLists(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, _QWORD *a6)
{
  unsigned int NblChainDataLength; // eax
  __int64 v8; // r11

  NblChainDataLength = QosGetNblChainDataLength(a3);
  _InterlockedAdd((volatile signed __int32 *)(v8 + 132), NblChainDataLength);
  *a5 = a3;
  *a6 = 0;
  return 0;
}

// ==================== 0x1401bcbd8: QosTbcSendNetBufferListComplete ====================
__int64 __fastcall QosTbcSendNetBufferListComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v6; // r8d
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi

  v6 = 0;
  if ( *(_QWORD *)(a3 + 120) == *(_QWORD *)(a2 + 32) )
  {
    v8 = *(_QWORD *)(a3 + 16);
    v9 = *(unsigned __int16 *)(v8 + 10);
    if ( *(_DWORD *)(v9 + v8 + 56) == 0 )
    {
      *(_BYTE *)(v9 + v8 + 60) = 1;
      a3 = 0;
      v10 = *(_QWORD *)(v9 + v8 + 32);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 48), 0xFFFFFFFF) == 1 )
      {
        QosNblCadReassemble(v10, 0, 0);
        a3 = *(_QWORD *)(v10 + 24);
        ExFreeToNPagedLookasideList(QosgNblCadLookasideList, (PVOID)v10);
      }
      v6 = 1;
    }
  }
  if ( a3 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
  *a5 = a3;
  return v6;
}

// ==================== 0x1401c0dc0: HvipApertureVmfuncSwitchEptp ====================
__int64 HvipApertureVmfuncSwitchEptp()
{
  __vmfunc();
  return 0;
}

