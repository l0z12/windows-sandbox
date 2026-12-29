// Binary: vmswitch.sys
// Group:  vmswitch_nat_hns.c
// Functions: 54

// ==================== 0x140023190: VmsNblHelperDestinationGroupNetBufferLists ====================
__int64 __fastcall VmsNblHelperDestinationGroupNetBufferLists(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4,
        char a5,
        _DWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 result; // rax
  __int64 *v10; // rdi
  __int64 *v12; // r12
  __int64 v13; // r14
  __int64 *v14; // rsi
  __int64 *v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r10
  char *v19; // rcx
  __int64 v20; // rdx
  unsigned int i; // ecx
  _QWORD *v22; // rsi
  __int64 *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rax
  char *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r10
  PVOID v42; // rax
  __int64 *v43; // rsi
  __int64 v45; // [rsp+30h] [rbp-D0h]
  __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v49; // [rsp+60h] [rbp-A0h]
  _QWORD *v50; // [rsp+68h] [rbp-98h]
  _QWORD v51[32]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  result = (unsigned int)VmsDiagnosticFlags;
  v10 = (__int64 *)a2;
  v49 = a8;
  v50 = a9;
  v48 = 0;
  v46 = 0;
  v47 = 0;
  memset(v51, 0, 128);
  if ( (VmsDiagnosticFlags & 1) == 0 || a2 == nullptr )
    goto LABEL_2;
  v23 = a2[36];
  if ( v23 != nullptr )
  {
    result = v23[2];
    if ( result != 0 )
    {
      *(_QWORD *)(result + 176) = "VmsNblHelperDestinationGroupNetBufferLists";
      *(_DWORD *)(result + 184) = 1951;
      *(_QWORD *)(result + 168) = retaddr;
      goto LABEL_23;
    }
LABEL_2:
    *a6 = 0;
    v12 = &v46;
    *a7 = 0;
    *a8 = 0;
    *a9 = 0;
    if ( a2 == nullptr )
      return result;
    goto LABEL_3;
  }
LABEL_23:
  *a6 = 0;
  v12 = &v46;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
LABEL_3:
  if ( *(_DWORD *)(a1 + 1872) == 2 )
  {
    v37 = *(_QWORD *)(a1 + 3312);
    if ( *(_BYTE *)(v37 + 304) != 0 )
    {
      v38 = *((unsigned __int16 *)a2 + 129);
      if ( (_WORD)v38 != 0 )
      {
        v39 = *(_QWORD *)(*(_QWORD *)(v37 + 1424) + 8 * v38 - 8);
        v47 = v39;
        if ( v39 != 0 && *(_DWORD *)(v39 + 48) != 2 && *a6 < 0x10u && (a5 & 4) != 0 )
        {
          if ( VmsVerifierEnabled != 0 && *a2 != nullptr )
          {
            v43 = *a2;
            do
            {
              if ( *((_WORD *)v10 + 129) != *((_WORD *)v43 + 129) )
                VmsTrcVerifierFailure(40975, v10, a1, 0);
              v43 = (__int64 *)*v43;
            }
            while ( v43 != nullptr );
          }
          v40 = v10[1];
          v41 = *(_QWORD *)(v40 + 8);
          if ( (unsigned int)(*(_DWORD *)(v41 + 40) - *(_DWORD *)(v40 + 16)) >= 0xE )
          {
            v42 = (*(_BYTE *)(v41 + 10) & 5) != 0
                ? *(PVOID *)(v41 + 24)
                : MmMapLockedPagesSpecifyCache((PMDL)v41, 0, MmCached, nullptr, 0, 0x40000000u);
            if ( v42 != nullptr )
            {
              *(_QWORD *)(a3 + 8LL * (unsigned int)(*a6)++) = v10;
              result = *(_QWORD *)(v47 + 40);
              *a7 = result;
              return result;
            }
          }
        }
      }
    }
  }
  v13 = a3;
  v14 = &v48;
  do
  {
    v15 = (__int64 *)*v10;
    v16 = v10;
    v10 = (__int64 *)*v10;
    if ( (VmsDiagnosticFlags & 1) != 0 && v15 != nullptr )
    {
      v24 = v15[36];
      if ( v24 != 0 )
      {
        v25 = *(_QWORD *)(v24 + 16);
        if ( v25 != 0 )
        {
          *(_DWORD *)(v25 + 184) = 2086;
          *(_QWORD *)(v25 + 176) = "VmsNblHelperDestinationGroupNetBufferLists";
          *(_QWORD *)(v25 + 168) = retaddr;
        }
      }
    }
    *((_DWORD *)v16 + 34) &= 0xFFF0FFFF;
    *v16 = 0;
    if ( (VmsDiagnosticFlags & 1) != 0 )
    {
      v26 = v16[36];
      if ( v26 != 0 )
      {
        v27 = *(_QWORD *)(v26 + 16);
        if ( v27 != 0 )
        {
          *(_QWORD *)(v27 + 176) = "VmsNblGetBasicHeaderInfo";
          *(_DWORD *)(v27 + 184) = 1820;
          *(_QWORD *)(v27 + 168) = retaddr;
        }
      }
    }
    v17 = v16[1];
    v47 = v17;
    v18 = *(_QWORD *)(v17 + 8);
    if ( (unsigned int)(*(_DWORD *)(v18 + 40) - *(_DWORD *)(v17 + 16)) < 0xE )
    {
      v33 = 0xC0010015;
LABEL_41:
      VmsPktReportDroppedPacketEx(a1, (int)v16, 1, 1, v33, -536862660);
      *v14 = (__int64)v16;
      v34 = *v16;
      if ( (VmsDiagnosticFlags & 1) != 0 && v34 != 0 )
      {
        v35 = *(_QWORD *)(v34 + 288);
        if ( v35 != 0 )
        {
          v36 = *(_QWORD *)(v35 + 16);
          if ( v36 != 0 )
          {
            *(_DWORD *)(v36 + 184) = 2110;
            *(_QWORD *)(v36 + 176) = "VmsNblHelperDestinationGroupNetBufferLists";
            *(_QWORD *)(v36 + 168) = retaddr;
          }
        }
      }
      v14 = v16;
      continue;
    }
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
    {
      v19 = *(char **)(v18 + 24);
    }
    else
    {
      v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, nullptr, 0, 0x40000000u);
      v17 = v47;
      v19 = v30;
    }
    if ( v19 == nullptr )
    {
      v33 = 0xC000009A;
      goto LABEL_41;
    }
    LODWORD(v45) = *(_QWORD *)&v19[*(unsigned int *)(v17 + 16)];
    WORD2(v45) = WORD2(*(_QWORD *)&v19[*(unsigned int *)(v17 + 16)]);
    HIWORD(v45) = (*((_DWORD *)v16 + 44) >> 4) & 0xFFF;
    if ( (*(_QWORD *)&v19[*(unsigned int *)(v17 + 16)] & 1) != 0 )
    {
LABEL_31:
      *v12 = (__int64)v16;
      v28 = *v16;
      if ( (VmsDiagnosticFlags & 1) != 0 && v28 != 0 )
      {
        v31 = *(_QWORD *)(v28 + 288);
        if ( v31 != 0 )
        {
          v32 = *(_QWORD *)(v31 + 16);
          if ( v32 != 0 )
          {
            *(_DWORD *)(v32 + 184) = 2155;
            *(_QWORD *)(v32 + 176) = "VmsNblHelperDestinationGroupNetBufferLists";
            *(_QWORD *)(v32 + 168) = retaddr;
          }
        }
      }
      v12 = v16;
    }
    else
    {
      v20 = (unsigned int)*a6;
      for ( i = 0; i < (unsigned int)v20; ++i )
      {
        if ( v51[i + 16] == v45 )
        {
          v29 = (_QWORD *)v51[i];
          v51[i] = v16;
          *v29 = v16;
          goto LABEL_16;
        }
      }
      if ( (unsigned int)v20 >= 0x10 )
        goto LABEL_31;
      v51[v20 + 16] = v45;
      *a6 = v20 + 1;
      *(_QWORD *)(v13 + 8 * v20) = v16;
      v51[v20] = v16;
    }
LABEL_16:
    ;
  }
  while ( v10 != nullptr );
  v22 = v49;
  *v50 = v48;
  result = v46;
  *v22 = v46;
  return result;
}

// ==================== 0x1400264b0: VmsRouterDestinationProcessing ====================
__int64 __fastcall VmsRouterDestinationProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6,
        char a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // r12
  char v15; // r14
  int v16; // edx
  UCHAR v17; // r8
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  const char *v22; // rdx
  int v23; // eax
  unsigned __int16 v24; // r12
  int v25; // eax
  bool v26; // zf
  char v27; // r12
  unsigned int v28; // r13d
  int v29; // edx
  unsigned int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  char IsFiltered; // al
  char v35; // r9
  unsigned __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v40; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v41; // [rsp+68h] [rbp-18h] BYREF
  __int64 v42; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v43; // [rsp+78h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  struct _LOCK_STATE_EX v46; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v47; // [rsp+D0h] [rbp+50h]

  v47 = a3;
  v9 = a1;
  v10 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v11 = 0;
  LockState.Flags = 0;
  v12 = a4;
  v42 = 0;
  v13 = a3;
  v41 = 0;
  v40 = 0;
  v46.OldIrql = 0u;
  v46.LockState = 0u;
  v46.Flags = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a4 != 0 )
  {
    v20 = *(_QWORD *)(a4 + 288);
    if ( v20 != 0 )
    {
      v21 = *(_QWORD *)(v20 + 16);
      if ( v21 != 0 )
      {
        *(_DWORD *)(v21 + 184) = 2840;
        *(_QWORD *)(v21 + 176) = "VmsRouterDestinationProcessing";
        *(_QWORD *)(v21 + 168) = retaddr;
      }
    }
  }
  v15 = a6;
  v43 = &v41;
  if ( (_BYTE)a6 != 0 )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v16,
        19,
        24,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&NewIrql);
      if ( KeGetCurrentIrql() != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState, v17);
  v18 = *(_DWORD *)(a2 + 1880);
  if ( v18 == 2 )
  {
    VmsPktReportDroppedNblChain(a2, v12, 0, 5, 31, -536862691);
    goto LABEL_53;
  }
  if ( *(_BYTE *)(a2 + 1884) != 0 )
  {
    VmsPktReportDroppedNblChain(a2, v12, 0, 21, 15, -536862690);
    goto LABEL_53;
  }
  if ( v18 == 1 )
  {
    v10 = *(_QWORD *)(a2 + 1984);
    v11 = *(_QWORD *)(v10 + 1240);
  }
  if ( (*(_DWORD *)(v12 + 300) & 0x100) == 0 )
    goto LABEL_12;
  if ( v10 != 0 )
  {
    if ( *(_DWORD *)(a2 + 1872) == 2 )
      goto LABEL_12;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &v46, 0);
    if ( (VmsDiagnosticFlags & 1) != 0 )
    {
      v31 = *(_QWORD *)(v12 + 288);
      if ( v31 != 0 )
      {
        v32 = *(_QWORD *)(v31 + 16);
        if ( v32 != 0 )
        {
          v22 = "VmsFltIsFiltered";
          *(_DWORD *)(v32 + 184) = 890;
          *(_QWORD *)(v32 + 176) = "VmsFltIsFiltered";
          *(_QWORD *)(v32 + 168) = retaddr;
        }
      }
    }
    v23 = *(_DWORD *)(v10 + 10192);
    if ( v23 != 0 )
    {
      if ( v23 == 3 )
        v33 = (*(_DWORD *)(v12 + 176) >> 4) & 0xFFF;
      else
        v33 = *(_DWORD *)(v12 + 304) & 0xFFFFFF;
      IsFiltered = VmsFltIsolationIsFiltered(v10, v33, &v40);
      v28 = v40;
      v27 = IsFiltered;
      goto LABEL_27;
    }
    v24 = (*(_DWORD *)(v12 + 176) >> 4) & 0xFFF;
    if ( (unsigned int)(*(_DWORD *)(v10 + 2176) - 1) > 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrPortLog,
        (_DWORD)v22,
        19,
        28,
        (__int64)&WPP_6864fb6c83c130b7a7763e0da0fa911c_Traceguids,
        (__int64)&NewIrql);
      if ( (unsigned int)(*(_DWORD *)(v10 + 2176) - 1) > 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v25 = *(_DWORD *)(v10 + 2176);
    switch ( v25 )
    {
      case 1:
        v26 = *(_WORD *)(v10 + 2184) == v24;
        break;
      case 2:
        if ( *(_WORD *)(v10 + 2186) != v24 )
        {
          v36 = (unsigned __int64)v24 >> 6;
          v37 = 1LL << (v24 & 0x3F);
          if ( (v37 & *(_QWORD *)(v10 + 8 * v36 + 2192)) != 0 || (v37 & *(_QWORD *)(v10 + 8 * v36 + 2704)) == 0 )
            goto LABEL_26;
        }
        goto LABEL_75;
      case 3:
        switch ( *(_DWORD *)(v10 + 2184) )
        {
          case 1:
            if ( *(_WORD *)(v10 + 2188) != v24 )
              goto LABEL_26;
            goto LABEL_75;
          case 2:
            if ( *(_WORD *)(v10 + 2188) == v24 )
              goto LABEL_75;
            v26 = *(_WORD *)(v10 + 2192) == v24;
            goto LABEL_25;
          case 3:
            if ( *(_WORD *)(v10 + 2188) != v24 )
            {
              v38 = *(_QWORD *)(v10 + 8 * ((unsigned __int64)v24 >> 6) + 2192);
              if ( !_bittest64(&v38, v24 & 0x3F) )
                goto LABEL_26;
            }
            goto LABEL_75;
          default:
            goto LABEL_26;
        }
      default:
        goto LABEL_75;
    }
LABEL_25:
    if ( !v26 )
    {
LABEL_26:
      v27 = 1;
      v28 = 0xE0000003;
LABEL_27:
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &v46);
      if ( v27 != 1 )
      {
        v9 = a1;
LABEL_29:
        v13 = v47;
        goto LABEL_30;
      }
      a6 = 0;
      VmsPktGetDropReason(v28, &a6);
      VmsPktReportDroppedNblChain(a2, v12, 0, a6, v28, -536862689);
LABEL_53:
      v41 = v12;
      goto LABEL_15;
    }
LABEL_75:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 56), &v46);
    goto LABEL_29;
  }
LABEL_30:
  if ( *(_DWORD *)(a2 + 1872) != 2 )
  {
    v29 = *(_DWORD *)(a2 + 3360);
    v30 = 0xE000001C;
    if ( v29 == 0 )
    {
      v30 = 0xE000001B;
LABEL_57:
      a6 = 0;
      VmsPktGetDropReason(v30, &a6);
      VmsPktReportDroppedNblChain(a2, v12, 0, a6, v35, -536862688);
      goto LABEL_53;
    }
    if ( (v29 & 0x20) == 0
      && ((v29 & 1) == 0 || (_WORD)a5 != *(_WORD *)(a2 + 3336) || (unsigned int)(a5 >> 16) != *(_DWORD *)(a2 + 3338))
      && ((v29 & 6) == 0 || (a5 & 1) == 0)
      && ((v29 & 8) == 0
       || (_WORD)a5 != 0xFFFF
       || BYTE2(a5) != 0xFF
       || BYTE3(a5) != (_BYTE)a5
       || BYTE4(a5) != (_BYTE)a5
       || BYTE5(a5) != 0xFF) )
    {
      goto LABEL_57;
    }
  }
LABEL_12:
  if ( v10 != 0 )
  {
    VmsPlcApplyPolicy(v11, v12, v9, a2, v13, v10, v15, 0, a7, &v42, &v43);
    v12 = v42;
  }
  v42 = v12;
LABEL_15:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 56), &LockState);
  *a9 = v41;
  result = v42;
  *a8 = v42;
  return result;
}

// ==================== 0x140027cd8: VmsNblHelperIsDestinationGroup ====================
char __fastcall VmsNblHelperIsDestinationGroup(__int64 a1)
{
  char v1; // dl
  __int64 v2; // rax
  __int64 v3; // rax
  __int16 v4; // r9
  __int64 v5; // r10
  _QWORD *i; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  v1 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a1 != 0 )
  {
    v10 = *(_QWORD *)(a1 + 288);
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)(v10 + 16);
      if ( v11 != 0 )
      {
        *(_DWORD *)(v11 + 184) = 4248;
        *(_QWORD *)(v11 + 176) = "VmsNblHelperIsDestinationGroup";
        *(_QWORD *)(v11 + 168) = retaddr;
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 288);
  if ( v2 != 0 )
    v2 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v2 + 68) == 1 )
  {
    v3 = *(_QWORD *)(v2 + 72);
    v1 = 1;
    v4 = *(_WORD *)(v3 + 4);
    v5 = *(_QWORD *)(v3 + 8);
    for ( i = *(_QWORD **)a1; i != nullptr; i = (_QWORD *)*i )
    {
      v7 = i[36];
      if ( v7 != 0 )
        v7 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(v7 + 68) == 1 )
      {
        v8 = *(_QWORD *)(v7 + 72);
        if ( v5 == *(_QWORD *)(v8 + 8) && v4 == *(_WORD *)(v8 + 4) )
          continue;
      }
      return 0;
    }
  }
  return v1;
}

// ==================== 0x140027da0: VmsNblHelperUpdateDestinationForwardingDetail ====================
__int64 __fastcall VmsNblHelperUpdateDestinationForwardingDetail(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  if ( (VmsDiagnosticFlags & 1) != 0 && a1 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 288);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 184) = 3445;
        *(_QWORD *)(v5 + 176) = "VmsNblHelperUpdateDestinationForwardingDetail";
        *(_QWORD *)(v5 + 168) = retaddr;
      }
    }
  }
  v1 = *(_QWORD *)(a1 + 288);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    result = *(unsigned __int16 *)(v2 + 68);
    *(_WORD *)(a1 + 296) = *(_WORD *)(v2 + 64) - result;
  }
  else
  {
    result = MEMORY[0x44];
    *(_WORD *)(a1 + 296) = MEMORY[0x40] - MEMORY[0x44];
  }
  return result;
}

// ==================== 0x140027e2c: VmsNblHelperCopyNblDestinations ====================
__int64 __fastcall VmsNblHelperCopyNblDestinations(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned int v10; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v6 = *(_QWORD *)(a2 + 288);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 184) = 3844;
        *(_QWORD *)(v7 + 176) = "VmsNblHelperCopyNblDestinations";
        *(_QWORD *)(v7 + 168) = retaddr;
      }
    }
  }
  v8 = *(_QWORD *)(a2 + 288);
  if ( v8 != 0 )
    v8 = *(_QWORD *)(v8 + 16);
  v9 = v8 + 40;
  v10 = VmsNblHelperGetOrGrowDestinations(v8 + 40, *(unsigned int *)(a3 + 28));
  if ( v10 == 0 )
  {
    VmsNblHelperCopyDestinations(
      *(_QWORD *)(v9 + 32),
      *(_QWORD *)(a3 + 32),
      *(unsigned int *)(a3 + 28),
      *(unsigned int *)(a3 + 20));
    VmsNblHelperCommitDestinations(a1, v9, *(unsigned int *)(a3 + 28));
    VmsNblHelperUpdateDestinationForwardingDetail(a2);
  }
  return v10;
}

// ==================== 0x140028194: NvspRoutingObjPriBuildDestinationList ====================
void __fastcall NvspRoutingObjPriBuildDestinationList(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        char a5,
        __int64 a6)
{
  __int16 v9; // bx
  int v11; // r12d
  unsigned int v12; // r14d
  unsigned int v13; // r8d
  int v14; // eax
  int v15; // edx
  int v16; // r8d
  __int64 v17; // r11
  __int64 v18; // rax
  unsigned int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rbx
  _QWORD *v22; // r13
  int v23; // r11d
  const KIRQL *v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // r8
  char IsFiltered; // al
  __int64 v29; // r11
  __int64 v30; // rdi
  __int64 v31; // rax
  int v33; // [rsp+B0h] [rbp+18h]
  __int64 v34; // [rsp+B8h] [rbp+20h]
  int v35; // [rsp+C8h] [rbp+30h]

  v34 = 0;
  v9 = a2;
  v11 = *(_DWORD *)(a6 + 28);
  if ( a3 != a4 || a3 == nullptr )
  {
    v12 = 1;
    if ( *(_DWORD *)(a1 + 40) > 1u )
    {
      if ( a4 == nullptr )
      {
        if ( a5 != 0 )
        {
          v13 = *(unsigned __int16 *)(a1 + 40) - 1;
          if ( a3 == nullptr )
            v13 = *(unsigned __int16 *)(a1 + 40);
        }
        else
        {
          v13 = *(unsigned __int16 *)(a1 + 44);
          if ( a3 != nullptr && *((_BYTE *)a3 + 24) != 0 )
            --v13;
        }
        goto LABEL_6;
      }
      v13 = 1;
      if ( a3 == nullptr || (unsigned __int8)VmsFltPrivateVlanIsFiltered(*a3, *a4, 1) == 0 )
      {
LABEL_6:
        v14 = VmsNblHelperGetOrGrowDestinations(a6, v13);
        if ( v14 != 0 )
        {
          WPP_RECORDER_SF_qqqLd(
            VmsIfrLog,
            v15,
            v16,
            23,
            (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
            a1,
            (char)a3,
            (char)a4,
            a5,
            v14);
          return;
        }
        if ( a4 != nullptr )
        {
          v17 = *a4;
          v18 = *(_QWORD *)(*a4 + 1240LL);
          v19 = *(_DWORD *)(*a4 + 5920LL);
          v34 = v18;
          if ( v11 != 0 && (unsigned __int8)VmsNblHelperIsPortInDestinations(a6, v19) != 0 )
            return;
          v20 = *(_QWORD *)(v17 + 1256);
          v21 = *(_QWORD *)(a6 + 32) + (unsigned int)(*(_DWORD *)(a6 + 20) * v11);
          *(_QWORD *)(v21 + 8) = v20;
          if ( v20 == 0 )
          {
            WPP_RECORDER_SF_s(
              VmsIfrLog,
              v15,
              19,
              20,
              (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
              (__int64)&NewIrql);
            if ( *(_QWORD *)(v21 + 8) == 0 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          *(_DWORD *)v21 = v19;
LABEL_12:
          VmsNblHelperCommitDestinations(v34, a6, v12);
          return;
        }
        v35 = v11;
        v22 = *(_QWORD **)(a1 + 24);
        v23 = v11;
        if ( v22 == (_QWORD *)(a1 + 24) )
        {
LABEL_11:
          v12 = v23 - v11;
          if ( v23 == v11 )
            return;
          goto LABEL_12;
        }
        v24 = &NewIrql;
        while ( 1 )
        {
          v25 = v22 - 1;
          v26 = *(v22 - 1);
          if ( v34 == 0 )
            v34 = *(_QWORD *)(v26 + 1240);
          if ( v25 == a3 || a5 == 0 && *((_BYTE *)v25 + 24) == 0 )
            goto LABEL_32;
          v27 = *(_QWORD *)(v26 + 1256);
          if ( v27 != 0 && *(_BYTE *)(v27 + 1860) != 0 )
            goto LABEL_32;
          if ( a3 == nullptr
            || (IsFiltered = VmsFltPrivateVlanIsFiltered(*a3, v26, v27), v24 = &NewIrql, IsFiltered == 0) )
          {
            v29 = v27;
            if ( (unsigned __int16)*(_DWORD *)(v26 + 10280) != 3
              || v27 == 0
              || *(_BYTE *)(*(_QWORD *)(v27 + 3312) + 800LL) == 0 )
            {
              goto LABEL_43;
            }
            if ( *(_DWORD *)(v27 + 1872) != 3 )
            {
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                (unsigned int)&NewIrql,
                19,
                21,
                (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
                (__int64)&NewIrql);
              if ( *(_DWORD *)(*(_QWORD *)(v26 + 1256) + 1872LL) != 3 )
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            v31 = *(_QWORD *)(v26 + 1256);
            v29 = v31;
            if ( *(_DWORD *)(v31 + 3338) != *(_DWORD *)((char *)&a2 + 2) || *(_WORD *)(v31 + 3336) != v9 )
            {
LABEL_43:
              v33 = *(_DWORD *)(v26 + 5920);
              if ( v11 == 0 || (unsigned __int8)VmsNblHelperIsPortInDestinations(a6, *(unsigned int *)(v26 + 5920)) == 0 )
              {
                v30 = *(_QWORD *)(a6 + 32) + (unsigned int)(*(_DWORD *)(a6 + 20) * v35);
                *(_QWORD *)(v30 + 8) = v29;
                if ( v29 == 0 )
                {
                  WPP_RECORDER_SF_s(
                    VmsIfrLog,
                    (_DWORD)v24,
                    19,
                    22,
                    (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
                    (__int64)&NewIrql);
                  if ( *(_QWORD *)(v30 + 8) == 0 )
                    MicrosoftTelemetryAssertTriggeredNoArgsKM();
                }
                v24 = &NewIrql;
                v23 = ++v35;
                *(_DWORD *)v30 = v33;
                goto LABEL_32;
              }
            }
            v24 = &NewIrql;
          }
          v23 = v35;
LABEL_32:
          v22 = (_QWORD *)*v22;
          if ( v22 == (_QWORD *)(a1 + 24) )
            goto LABEL_11;
        }
      }
    }
  }
}

// ==================== 0x1400285ac: VmsNblHelperCommitDestinations ====================
void __fastcall VmsNblHelperCommitDestinations(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r13d
  int v4; // ebx
  char v7; // si
  KIRQL CurrentIrql; // al
  __int64 v9; // r8
  unsigned int v10; // r15d
  bool v11; // r12
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int *v14; // rbx
  __int64 v15; // rdi
  __int64 PortById; // rdi
  __int64 v17; // r8
  __int16 v18; // ax
  __int16 v19; // cx
  __int16 v20; // ax
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, __int64, __int64, _QWORD); // rax
  __int64 v25; // r12
  __int64 NicHeaderAtIndex; // rax
  __int64 v27; // r8
  char v28; // al
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // [rsp+20h] [rbp-58h]
  bool v34; // [rsp+88h] [rbp+10h]
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3 + *(_DWORD *)(a2 + 28);
  v4 = a3;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v7 = 0;
  LockState.Flags = 0;
  if ( v3 > *(_DWORD *)(a2 + 24) )
  {
    if ( VmsVerifierEnabled != 0 )
      VmsTrcVerifierFailure(40967, 0, a1, a2 + 16);
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      15,
      (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  CurrentIrql = KeGetCurrentIrql();
  v10 = *(_DWORD *)(a2 + 28);
  v11 = CurrentIrql >= 2u;
  v34 = CurrentIrql >= 2u;
  if ( v10 < v3 )
  {
    LODWORD(v12) = 1;
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)(a2 + 24) )
      {
LABEL_22:
        v4 = a3;
        break;
      }
      LODWORD(v13) = 0;
      v14 = (unsigned int *)(*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 20) * v10);
      *((_WORD *)v14 + 3) &= ~8u;
      v15 = *((_QWORD *)v14 + 1);
      if ( v15 != 0 )
      {
        PortById = *(_QWORD *)(v15 + 1984);
        if ( PortById == 0 )
        {
          if ( VmsVerifierEnabled != 0 )
            VmsTrcVerifierFailure(40964, 0, 0, a1);
          *((_WORD *)v14 + 3) |= 1u;
          LOBYTE(v9) = 1;
          VmsPktReportDroppedPacket(*((_QWORD *)v14 + 1), 1, v9, v13, -1073676271);
          goto LABEL_21;
        }
      }
      else
      {
        PortById = VmsPortMapGetPortById(a1 + 6496, *v14, v9, 0);
        if ( PortById == 0 )
        {
          if ( VmsVerifierEnabled != 0 )
            VmsTrcVerifierFailure(40964, 0, 0, a1);
          *((_WORD *)v14 + 3) |= 1u;
          VmsPktReportDroppedPacketOnSwitch(a1, 1, v29, v30);
          goto LABEL_21;
        }
        LOBYTE(v29) = v11;
        VmsOmObjectLockShared(PortById, &LockState, v29);
        v32 = *(_QWORD *)(PortById + 1256);
        v13 = 0;
        *((_QWORD *)v14 + 1) = v32;
        v7 = 1;
        if ( v32 == 0 )
        {
          if ( VmsVerifierEnabled != 0 )
            VmsTrcVerifierFailure(40964, *(unsigned int *)(PortById + 5920), 0, a1);
          *((_WORD *)v14 + 3) |= 1u;
          VmsPktReportDroppedPacketOnSwitch(a1, v12, v31, v13);
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(PortById + 56), &LockState);
          v7 = 0;
          goto LABEL_21;
        }
      }
      v17 = 65531;
      v18 = *((_WORD *)v14 + 3);
      v19 = v18 | 4;
      v20 = v18 & 0xFFFB;
      if ( *(_BYTE *)(PortById + 6005) == 0 )
        v19 = v20;
      *((_WORD *)v14 + 3) = v19;
      v21 = *((_QWORD *)v14 + 1);
      v22 = *((_WORD *)v14 + 2);
      if ( *(_DWORD *)(v21 + 1872) == 2 )
      {
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(v21, v22);
        LODWORD(v13) = 0;
        if ( *((_WORD *)v14 + 2) != 0 && (NicHeaderAtIndex == 0 || *(_BYTE *)(NicHeaderAtIndex + 20) == 0) )
        {
          if ( VmsVerifierEnabled != 0 )
          {
            v27 = *((unsigned __int16 *)v14 + 2);
            goto LABEL_32;
          }
LABEL_33:
          v33 = -1073676271;
          goto LABEL_34;
        }
      }
      else if ( v22 != 0 || *(_BYTE *)(v21 + 1252) == 0 )
      {
        if ( VmsVerifierEnabled != 0 )
        {
          v27 = *((unsigned __int16 *)v14 + 2);
LABEL_32:
          VmsTrcVerifierFailure(40964, *(unsigned int *)(PortById + 5920), v27, a1);
        }
        goto LABEL_33;
      }
      v23 = *((_QWORD *)v14 + 1);
      v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(v23 + 3240);
      if ( v24 == nullptr || (v28 = v24(v23, 1, v17, 0), LODWORD(v13) = 0, v28 != 0) )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_qdd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            22,
            16,
            (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
            *((_QWORD *)v14 + 1),
            *v14,
            *((_WORD *)v14 + 2));
        v25 = VmsPtGetNicHeaderAtIndex(*((_QWORD *)v14 + 1), *((unsigned __int16 *)v14 + 2));
        if ( v25 != 0 )
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v25 + 24)
                                                            + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)));
        *((_WORD *)v14 + 3) |= 8u;
        if ( v7 != 0 )
        {
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(PortById + 56), &LockState);
          v7 = 0;
        }
        v11 = v34;
        goto LABEL_21;
      }
      v33 = 65539;
LABEL_34:
      *((_WORD *)v14 + 3) |= 1u;
      LOBYTE(v17) = 1;
      VmsPktReportDroppedPacket(*((_QWORD *)v14 + 1), v12, v17, v13, v33);
      if ( v7 != 0 )
      {
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(PortById + 56), &LockState);
        v7 = 0;
      }
LABEL_21:
      LODWORD(v12) = 1;
      if ( ++v10 >= v3 )
        goto LABEL_22;
    }
  }
  *(_DWORD *)(a2 + 28) += v4;
}

// ==================== 0x140029700: VmsNblHelperGetOrGrowDestinations ====================
__int64 __fastcall VmsNblHelperGetOrGrowDestinations(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // edx
  unsigned int v5; // eax

  v2 = *(_DWORD *)(a1 + 28);
  v4 = v2 + a2;
  if ( v4 < v2 || v4 < a2 )
    return 3221225621LL;
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 >= v4 || v4 == 1 )
    return 0;
  else
    return VmsNblHelperGrowDestinations(a1, v4 - v5);
}

// ==================== 0x140029744: VmsNblHelperGrowDestinations ====================
__int64 __fastcall VmsNblHelperGrowDestinations(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // esi
  unsigned __int64 v5; // rcx
  char v6; // r14
  unsigned int v7; // edi
  __int64 Pool2; // rax
  int v9; // edx
  __int64 v10; // rbp

  v2 = *(_DWORD *)(a1 + 24);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      17,
      (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return (unsigned int)-1073741811;
  }
  v5 = v4 * (unsigned __int64)*(unsigned int *)(a1 + 20);
  if ( v5 > 0xFFFFFFFF )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      18,
      (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return (unsigned int)-1073741811;
  }
  v6 = v5;
  v7 = 0;
  Pool2 = ExAllocatePool2(64, (unsigned int)v5, 1649308502);
  v10 = Pool2;
  if ( Pool2 != 0 )
  {
    VmsNblHelperCopyDestinations(Pool2, *(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 20));
    if ( *(_DWORD *)(a1 + 24) > 1u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
    *(_QWORD *)(a1 + 32) = v10;
    *(_DWORD *)(a1 + 24) = v4;
  }
  else
  {
    v7 = 0xC000009A;
    WPP_RECORDER_SF_Pd(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      12,
      19,
      (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
      v6);
  }
  return v7;
}

// ==================== 0x14002a9a0: VmsNblHelperCopyDestinations ====================
__int64 __fastcall VmsNblHelperCopyDestinations(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int i; // r11d
  int v5; // eax
  __int64 result; // rax

  for ( i = 0; i < a3; *(__m128i *)(result + a1) = *(__m128i *)(result + a2) )
  {
    v5 = i++;
    result = (unsigned int)(a4 * v5);
  }
  return result;
}

// ==================== 0x14002dec8: VmsExtFilterDestinationProcessing ====================
__int64 __fastcall VmsExtFilterDestinationProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 *a5,
        __int64 *a6,
        _BYTE *a7)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r13
  void *v10; // r8
  __int64 v11; // rdi
  __int64 v12; // r12
  char v13; // r15
  bool v14; // zf
  __int64 v15; // rdi
  __int64 v16; // rdi
  signed int v17; // eax
  __int64 result; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  int v24; // r15d
  int v25; // edx
  __int64 v26; // rcx
  const KIRQL *v27; // r10
  void *v28; // r11
  __int64 v29; // rax
  __int64 v30; // r14
  unsigned int v31; // r13d
  __int64 v32; // rdi
  __int64 v33; // rsi
  signed int BasicHeaderInfo; // eax
  __int64 v35; // rsi
  __int64 v36; // r12
  __int64 **v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rsi
  __int64 v42; // r14
  __int64 v43; // r15
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r10
  __int64 v49; // r11
  __int64 v50; // rax
  __int64 v51; // r8
  int v52; // [rsp+30h] [rbp-89h]
  char v53; // [rsp+58h] [rbp-61h]
  __int64 v54; // [rsp+60h] [rbp-59h] BYREF
  __int64 v55; // [rsp+68h] [rbp-51h] BYREF
  __int64 v56; // [rsp+70h] [rbp-49h] BYREF
  __int64 v57; // [rsp+78h] [rbp-41h]
  __int64 v58; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v59; // [rsp+88h] [rbp-31h] BYREF
  __int64 *v60; // [rsp+90h] [rbp-29h] BYREF
  __int64 v61; // [rsp+98h] [rbp-21h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-19h] BYREF
  __int64 *v63; // [rsp+A8h] [rbp-11h] BYREF
  void *retaddr; // [rsp+100h] [rbp+47h]
  char v68; // [rsp+120h] [rbp+67h]
  __int64 v69; // [rsp+138h] [rbp+7Fh]
  __int64 v70; // [rsp+138h] [rbp+7Fh]

  v59 = 0;
  v7 = a2;
  v56 = 0;
  v55 = 0;
  v62 = 0;
  v61 = 0;
  v8 = a3;
  v9 = a1;
  v10 = retaddr;
  if ( (VmsDiagnosticFlags & 1) != 0 && v8 != 0 )
  {
    v19 = *(_QWORD *)(v8 + 288);
    if ( v19 != 0 )
    {
      v20 = *(_QWORD *)(v19 + 16);
      if ( v20 != 0 )
      {
        *(_QWORD *)(v20 + 176) = "VmsExtFilterDestinationProcessing";
        *(_DWORD *)(v20 + 184) = 1309;
        *(_QWORD *)(v20 + 168) = retaddr;
      }
    }
  }
  v11 = *(_QWORD *)(v8 + 288);
  if ( v11 != 0 )
    v11 = *(_QWORD *)(v11 + 16);
  v58 = 0;
  v54 = 0;
  v12 = *(_QWORD *)(a2 + 1240);
  v13 = a4 & 1;
  v14 = *(_DWORD *)(a1 + 1872) == 2;
  v63 = &v58;
  v53 = v14;
  v57 = v12;
  v14 = *(_DWORD *)(v11 + 68) == 0;
  v68 = a4 & 1;
  v60 = &v54;
  *a7 = 1;
  if ( v14 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      1,
      19,
      25,
      (__int64)&WPP_756327dcb052387eb9f6a1c7037381cb_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(v11 + 68) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(v11 + 68) != 1 )
  {
    *a7 = 0;
    while ( 1 )
    {
      v23 = *(_QWORD *)v8;
      v70 = *(_QWORD *)v8;
      if ( (VmsDiagnosticFlags & 1) != 0 && v23 != 0 )
      {
        v38 = *(_QWORD *)(v23 + 288);
        if ( v38 != 0 )
        {
          v39 = *(_QWORD *)(v38 + 16);
          if ( v39 != 0 )
          {
            *(_QWORD *)(v39 + 176) = "VmsExtFilterDestinationProcessing";
            *(_DWORD *)(v39 + 184) = 1432;
            *(_QWORD *)(v39 + 168) = retaddr;
          }
        }
      }
      *(_QWORD *)v8 = 0;
      v24 = 0;
      if ( (unsigned __int8)VmsScIpsecIsNblIpsecOffloaded(v8, 1, v10, "VmsExtFilterDestinationProcessing") != 0 )
      {
        VmsScIpsecHandleOffloadPacketWithMultipleDest(v26, v7);
        VmsNblHelperAppendNblsMoveLast(&v60, v8);
      }
      else
      {
        v29 = *(_QWORD *)(v8 + 288);
        if ( v29 != 0 )
          v29 = *(_QWORD *)(v29 + 16);
        v30 = v29 + 56;
        v31 = 0;
        if ( *(_DWORD *)(v29 + 68) != 0 )
        {
          while ( 1 )
          {
            v32 = *(_QWORD *)(v30 + 16) + *(_DWORD *)(v30 + 4) * v31;
            if ( (*(_BYTE *)(v32 + 6) & 1) != 0 )
            {
              ++v24;
              goto LABEL_41;
            }
            v33 = *(_QWORD *)(v32 + 8);
            if ( v33 == 0 )
            {
              WPP_RECORDER_SF_s(VmsIfrLog, v25, 19, 26, (__int64)v28, (__int64)v27);
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            if ( VmsEtwTraceDatapath != 0
              && ((v47 = *(_QWORD *)(v33 + 1984)) != 0 && *(_BYTE *)(v47 + 10608) != 0 || VmsEtwTraceFiltersExist == 0)
              || VmsEtwTraceDatapath != 0 && (*(_BYTE *)(a2 + 10608) != 0 || VmsEtwTraceFiltersExist == 0) )
            {
              if ( v12 != 0 )
              {
                v48 = v12 + 72;
                v49 = v12 + 616;
              }
              else
              {
                v48 = 0;
                v49 = 0;
              }
              VmsEtwTraceNblRoute(
                (unsigned int)&VM_NBL_ROUTE,
                *(_DWORD *)(v8 + 248),
                a1 + 616,
                a1 + 72,
                a1 + 616,
                v33 + 72,
                v33 + 616,
                v48,
                v49,
                v8);
            }
            BasicHeaderInfo = VmsNblGetBasicHeaderInfo(v8, 0, 0, 0, (__int64)&v59);
            if ( BasicHeaderInfo < 0 )
            {
              *(_WORD *)(v32 + 6) |= 1u;
              ++v24;
              VmsPktReportDroppedPacketEx(v33, v8, 1, 0, BasicHeaderInfo, -536862673);
              if ( v8 != v55 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v25,
                  19,
                  27,
                  (__int64)&WPP_756327dcb052387eb9f6a1c7037381cb_Traceguids,
                  (__int64)&NewIrql);
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
              }
              goto LABEL_41;
            }
            v56 = 0;
            v55 = 0;
            LOBYTE(v52) = v68;
            VmsRouterDestinationProcessing(a1, v33, a2, v8, v59, v52, v53, &v56, &v55);
            v35 = v56;
            v36 = v55;
            if ( (v56 == 0) == (v55 == 0) )
            {
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                v25,
                19,
                28,
                (__int64)&WPP_756327dcb052387eb9f6a1c7037381cb_Traceguids,
                (__int64)&NewIrql);
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            if ( v36 != 0 )
            {
              *(_WORD *)(v32 + 6) |= 1u;
              ++v24;
              if ( v8 == v36 )
              {
                v12 = v57;
                goto LABEL_41;
              }
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                v25,
                19,
                29,
                (__int64)&WPP_756327dcb052387eb9f6a1c7037381cb_Traceguids,
                (__int64)&NewIrql);
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            else if ( v8 != v35 )
            {
              v50 = *(_QWORD *)(v35 + 288);
              v8 = v35;
              if ( v50 != 0 )
                v50 = *(_QWORD *)(v50 + 16);
              v30 = v50 + 56;
            }
            v12 = v57;
LABEL_41:
            ++v31;
            v27 = &NewIrql;
            v28 = &WPP_756327dcb052387eb9f6a1c7037381cb_Traceguids;
            if ( v31 >= *(_DWORD *)(v30 + 12) )
            {
              v23 = v70;
              break;
            }
          }
        }
        v37 = &v60;
        if ( v24 != *(_DWORD *)(v30 + 12) )
          v37 = &v63;
        VmsNblHelperAppendNblsMoveLast(v37, v8);
        v7 = a2;
      }
      v8 = v23;
      if ( v23 == 0 )
      {
        v8 = v54;
        goto LABEL_13;
      }
    }
  }
  v15 = *(_QWORD *)(v11 + 72);
  *a7 = 1;
  if ( (*(_BYTE *)(v15 + 6) & 1) != 0 )
  {
LABEL_15:
    v58 = 0;
    v54 = v8;
    goto LABEL_13;
  }
  v16 = *(_QWORD *)(v15 + 8);
  v69 = v16;
  if ( VmsEtwTraceDatapath != 0
    && ((v40 = *(_QWORD *)(v16 + 1984)) != 0 && *(_BYTE *)(v40 + 10608) != 0 || VmsEtwTraceFiltersExist == 0)
    || VmsEtwTraceDatapath != 0 && (*(_BYTE *)(v7 + 10608) != 0 || VmsEtwTraceFiltersExist == 0) )
  {
    v41 = (_QWORD *)v8;
    v42 = v16 + 616;
    v43 = v16 + 72;
    v44 = v57;
    do
    {
      if ( v44 != 0 )
      {
        v45 = v44 + 72;
        v46 = v44 + 616;
      }
      else
      {
        v45 = 0;
        v46 = 0;
      }
      VmsEtwTraceNblRoute(
        (unsigned int)&VM_NBL_ROUTE,
        v41[31],
        (_DWORD)v10,
        v9 + 72,
        v9 + 616,
        v43,
        v42,
        v45,
        v46,
        (__int64)v41);
      v41 = (_QWORD *)*v41;
    }
    while ( v41 != nullptr );
    v8 = a3;
    v16 = v69;
    v7 = a2;
    v9 = a1;
    v13 = v68;
  }
  v17 = VmsNblGetBasicHeaderInfo(v8, 0, 0, 0, (__int64)&v59);
  if ( v17 < 0 )
  {
    VmsPktReportDroppedPacketEx(v16, v8, 2, 0, v17, -536862718);
    goto LABEL_15;
  }
  LOBYTE(v52) = v13;
  VmsRouterDestinationProcessing(v9, v16, v7, v8, v59, v52, v53, &v56, &v55);
  v8 = v55;
  if ( (VmsDiagnosticFlags & 1) != 0 && v55 != 0 )
  {
    v21 = *(_QWORD *)(v55 + 288);
    if ( v21 != 0 )
    {
      v22 = *(_QWORD *)(v21 + 16);
      if ( v22 != 0 )
      {
        *(_DWORD *)(v22 + 184) = 2264;
        *(_QWORD *)(v22 + 176) = "VmsNblHelperAppendNblsMoveLast";
        *(_QWORD *)(v22 + 168) = retaddr;
      }
    }
  }
  v54 = v8;
  if ( v56 != 0 )
    v58 = v56;
LABEL_13:
  if ( v8 != 0 )
  {
    VmsNblHelperExtractDuplicateInspectionNbls(v8, &v62, &v61);
    v8 = v61;
    v54 = v61;
    if ( v62 != 0 )
    {
      VmsNblHelperRefCountDecrementMany(v62, 0, v51);
      v8 = v54;
    }
  }
  *a6 = v8;
  result = v58;
  *a5 = v58;
  return result;
}

// ==================== 0x1400401ec: ValidateRndisMessageContainer ====================
unsigned __int64 __fastcall ValidateRndisMessageContainer(
        int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // eax
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // r9d
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  int v29; // r9d
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // eax
  int v33; // r9d
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  __int64 v39; // rdx
  int v40; // r9d

  switch ( a1 )
  {
    case 2:
      result = ValidateRndisInitializeRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v12 = EverParseErrorReasonOfResult(result, v9, v10);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"InitializeRequest",
        v12,
        v13,
        a3,
        a5,
        a7);
      break;
    case 3:
      result = RndisBaseValidateRndisHaltRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v16 = EverParseErrorReasonOfResult(result, v14, v15);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"HaltRequest",
        v16,
        v17,
        a3,
        a5,
        a7);
      break;
    case 4:
      result = ValidateRndisQueryRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v20 = EverParseErrorReasonOfResult(result, v18, v19);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"QueryRequest",
        v20,
        v21,
        a3,
        a5,
        a7);
      break;
    case 5:
      result = ValidateRndisSetRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v24 = EverParseErrorReasonOfResult(result, v22, v23);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"SetRequest",
        v24,
        v25,
        a3,
        a5,
        a7);
      break;
    case 6:
      result = ValidateRndisResetRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v28 = EverParseErrorReasonOfResult(result, v26, v27);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"ResetRequest",
        v28,
        v29,
        a3,
        a5,
        a7);
      break;
    case 8:
      result = RndisBaseValidateRndisKeepaliveRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v32 = EverParseErrorReasonOfResult(result, v30, v31);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"KeepaliveRequest",
        v32,
        v33,
        a3,
        a5,
        a7);
      break;
    case 9:
      result = ValidateRndisSetExRequest(a2, a3, a2, a5, a6, a7);
      v11 = result;
      if ( result <= 0xFFFFFFFFFFFFFFFLL )
        return result;
      v36 = EverParseErrorReasonOfResult(result, v34, v35);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"SetExRequest",
        v36,
        v37,
        a3,
        a5,
        a7);
      break;
    default:
      v11 = a7 | 0x3000000000000000LL;
      v38 = EverParseErrorReasonOfResult(a7 | 0x3000000000000000LL, a7, a2);
      EverParseDefaultErrorHandler(
        (unsigned int)"_RNDIS_MESSAGE_CONTAINER",
        (unsigned int)"_x_0",
        v38,
        v40,
        a3,
        a5,
        v39);
      break;
  }
  return v11;
}

// ==================== 0x14004c0bc: VmsNblHelperApplySingleDestinationToChain ====================
int __fastcall VmsNblHelperApplySingleDestinationToChain(__int64 *a1, const char *a2)
{
  __int64 v2; // rax
  __int64 *v3; // rbx
  const char *v4; // r14
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  LODWORD(v2) = VmsDiagnosticFlags;
  v3 = a1;
  v4 = a2;
  if ( (VmsDiagnosticFlags & 1) == 0 || a1 == nullptr )
    goto LABEL_2;
  v12 = a1[36];
  if ( v12 != 0 )
  {
    v2 = *(_QWORD *)(v12 + 16);
    if ( v2 != 0 )
    {
      a2 = "VmsNblHelperApplySingleDestinationToChain";
      *(_DWORD *)(v2 + 184) = 3549;
      *(_QWORD *)(v2 + 176) = "VmsNblHelperApplySingleDestinationToChain";
      *(_QWORD *)(v2 + 168) = retaddr;
      goto LABEL_23;
    }
LABEL_2:
    v5 = 0;
    goto LABEL_3;
  }
LABEL_23:
  v5 = 0;
  do
  {
    v6 = v3[36];
    if ( v6 != 0 )
      v7 = *(_QWORD *)(v6 + 16);
    else
      v7 = 0;
    if ( VmsVerifierEnabled != 0
      && (*(_DWORD *)(v7 + 68) != 0 || *(_DWORD *)(v7 + 64) != 1 || (unsigned __int16)*((_DWORD *)v3 + 74) != 1) )
    {
      VmsTrcVerifierFailure(40967, v3, 0, 0);
    }
    ++v5;
    *(_QWORD *)(v7 + 48) = *((_QWORD *)v4 + 1);
    v2 = *(_QWORD *)v4;
    *(_QWORD *)(v7 + 40) = *(_QWORD *)v4;
    *(_DWORD *)(v7 + 68) = 1;
    *((_WORD *)v3 + 148) = 0;
    v3 = (__int64 *)*v3;
LABEL_3:
    ;
  }
  while ( v3 != nullptr );
  v8 = *((unsigned __int16 *)v4 + 2);
  v9 = *((_QWORD *)v4 + 1);
  if ( (unsigned int)v8 > 0x3F )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      228,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      (__int64)&NewIrql);
    LODWORD(v2) = MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_DWORD *)(v9 + 1872) == 2 && (_WORD)v8 != 0 )
  {
    v11 = *(_QWORD *)(v9 + 3312);
    if ( v11 == 0 || (unsigned int)v8 > 0x3F )
      return v2;
    _mm_lfence();
    v10 = *(_QWORD *)(v11 + 8 * v8 + 1888);
  }
  else
  {
    v10 = v9 + 1232;
  }
  if ( v10 != 0 )
  {
    LODWORD(v2) = KeGetCurrentProcessorNumberEx(nullptr);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(v10 + 24) + ((unsigned __int64)(unsigned int)v2 << 6)),
      v5);
  }
  return v2;
}

// ==================== 0x140052c6c: VmsNblHelperFreeDestinations ====================
void __fastcall VmsNblHelperFreeDestinations(__int64 a1)
{
  _DWORD *v1; // rsi
  unsigned __int16 v3; // bp
  int v4; // eax
  __int64 v5; // rdi
  __int64 NicHeaderAtIndex; // r14
  PVOID *v7; // rdi

  v1 = (_DWORD *)(a1 + 28);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 28) != 0 )
  {
    v4 = 0;
    do
    {
      v5 = *(_QWORD *)(a1 + 32) + (unsigned int)(*(_DWORD *)(a1 + 20) * v4);
      if ( (*(_BYTE *)(v5 + 6) & 8) != 0 )
      {
        if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          WPP_RECORDER_SF_qdd(
            WPP_GLOBAL_Control->DeviceExtension,
            0,
            22,
            20,
            (__int64)&WPP_28d9da9d156c3bb7ac1d443d9e96a134_Traceguids,
            *(_QWORD *)(v5 + 8),
            *(_DWORD *)v5,
            *(_WORD *)(v5 + 4));
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v5 + 8), *(unsigned __int16 *)(v5 + 4));
        if ( NicHeaderAtIndex != 0 )
          _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(NicHeaderAtIndex + 24)
                                                            + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)));
        *(_QWORD *)(v5 + 8) = 0;
        *(_WORD *)(v5 + 6) &= ~8u;
      }
      v4 = ++v3;
    }
    while ( (unsigned int)v3 < *v1 );
    v1 = (_DWORD *)(a1 + 28);
  }
  v7 = (PVOID *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 24) > 1u )
    ExFreePoolWithTag(*v7, 0);
  *(_DWORD *)(a1 + 24) = 0;
  *v1 = 0;
  *v7 = nullptr;
}

// ==================== 0x140055428: VmsRouterAddMonitorDestinations ====================
bool __fastcall VmsRouterAddMonitorDestinations(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // edi
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 *v10; // rcx
  __int64 v11; // rcx
  unsigned __int8 (__fastcall *v12)(__int64, __int64); // rax

  v4 = 0;
  v6 = a3;
  v7 = a2;
  if ( *(_DWORD *)(a3 + 28) != 1
    || ((a3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL) + 1984LL),
         v10 = (__int64 *)(a3 + 1256),
         *(_BYTE *)(a2 + 6003) == 2)
     || *v10 != 0 && *(_DWORD *)(*v10 + 1880) == 1 && *(_BYTE *)(a3 + 6003) == 2)
    && ((v11 = *v10) == 0
     || *(_DWORD *)(v11 + 1880) != 1
     || (v12 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(v11 + 3240)) == nullptr
     || (LOBYTE(a2) = 1, v12(v11, a2) != 0)) )
  {
    LOBYTE(a3) = a4;
    v4 = VmsRouterRebuildDestinationList(a1, v7, a3, v6);
  }
  return v4 != 0;
}

// ==================== 0x140055500: VmsRouterRebuildDestinationList ====================
__int64 __fastcall VmsRouterRebuildDestinationList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned int v5; // r12d
  __int64 v6; // r13
  unsigned int v9; // ebx
  __int16 v10; // dx
  char v11; // cl
  unsigned int v12; // r8d
  unsigned __int16 v13; // dx
  bool i; // cl
  __int64 v15; // rax
  char v16; // r9
  unsigned int v17; // edi
  _QWORD *v18; // rsi
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // r13
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 1240);
  v5 = *(_DWORD *)(a4 + 28);
  v6 = a2;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v9 = 0;
  VmsOmObjectLockShared(v4, &LockState, a3);
  if ( *(_DWORD *)(v4 + 68) == 1 && *(_QWORD *)(v6 + 1256) == a1 )
  {
    v10 = *(_WORD *)(v4 + 1432);
    if ( v10 != 0 )
    {
      v11 = *(_BYTE *)(v6 + 6003);
      v12 = 0;
      v13 = v10 - (v11 == 1);
      for ( i = v11 == 2; v12 < v5; ++v12 )
      {
        v15 = *(_QWORD *)(v12 * *(_DWORD *)(a4 + 20) + *(_QWORD *)(a4 + 32) + 8LL);
        if ( *(_DWORD *)(v15 + 1880) != 2 )
        {
          v16 = *(_BYTE *)(*(_QWORD *)(v15 + 1984) + 6003LL);
          if ( v16 == 1 )
          {
            --v13;
          }
          else if ( v16 == 2 )
          {
            i = true;
          }
        }
      }
      if ( v13 != 0 && i && (int)VmsNblHelperGetOrGrowDestinations(a4, v13) >= 0 )
      {
        v17 = v5;
        v18 = *(_QWORD **)(v4 + 1440);
        if ( v18 != (_QWORD *)(v4 + 1440) )
        {
          do
          {
            if ( (unsigned __int8)VmsNblHelperIsPortInDestinations(a4, *((unsigned int *)v18 - 1058)) == 0
              && v19 != *(_DWORD *)(v6 + 5920) )
            {
              v20 = *(v18 - 1112);
              v21 = *(_QWORD *)(a4 + 32) + *(_DWORD *)(a4 + 20) * v17;
              *(_QWORD *)(v21 + 8) = v20;
              if ( v20 == 0 )
              {
                WPP_RECORDER_SF_s(
                  VmsIfrLog,
                  v19,
                  19,
                  39,
                  (__int64)&WPP_c3c588523cb4314afb82f659d2f01117_Traceguids,
                  (__int64)&NewIrql);
                if ( *(_QWORD *)(v21 + 8) == 0 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
              }
              ++v17;
              *(_DWORD *)v21 = *((_DWORD *)v18 - 1058);
              v6 = a2;
            }
            v18 = (_QWORD *)*v18;
          }
          while ( v18 != (_QWORD *)(v4 + 1440) );
          if ( v17 != v5 )
          {
            v9 = v17 - v5;
            VmsNblHelperCommitDestinations(v4, a4, v17 - v5);
          }
        }
      }
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 56), &LockState);
  return v9;
}

// ==================== 0x14005d954: VmsNblUpdateDestinationForSet ====================
int __fastcall VmsNblUpdateDestinationForSet(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 NicHeaderAtIndex; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // esi
  __int128 v10; // xmm1
  __int64 v11; // xmm0_8
  unsigned __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // r12
  unsigned int v17; // [rsp+3Ch] [rbp-2Ch]
  __int64 v18; // [rsp+40h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(NicHeaderAtIndex) = VmsDiagnosticFlags;
  if ( (VmsDiagnosticFlags & 1) != 0 )
  {
    if ( a1 == 0 )
      return NicHeaderAtIndex;
    NicHeaderAtIndex = *(_QWORD *)(a1 + 288);
    if ( NicHeaderAtIndex != 0 )
    {
      NicHeaderAtIndex = *(_QWORD *)(NicHeaderAtIndex + 16);
      if ( NicHeaderAtIndex != 0 )
      {
        *(_DWORD *)(NicHeaderAtIndex + 184) = 4335;
        *(_QWORD *)(NicHeaderAtIndex + 176) = "VmsNblUpdateDestinationForSet";
        *(_QWORD *)(NicHeaderAtIndex + 168) = retaddr;
      }
    }
  }
  else if ( a1 == 0 )
  {
    return NicHeaderAtIndex;
  }
  if ( a2 != 0 && a4 != 0 )
  {
    v7 = *(_QWORD *)(a1 + 288);
    v8 = v7 != 0 ? *(_QWORD *)(v7 + 16) : 0LL;
    v9 = 0;
    v10 = *(_OWORD *)(v8 + 56);
    v11 = *(_QWORD *)(v8 + 72);
    NicHeaderAtIndex = HIDWORD(*(_QWORD *)(v8 + 64));
    v18 = v11;
    v17 = HIDWORD(v10);
    if ( (_DWORD)NicHeaderAtIndex != 0 )
    {
      v12 = DWORD1(v10);
      do
      {
        NicHeaderAtIndex = *(_QWORD *)(a2 + 1984);
        v13 = v18 + v9 * (unsigned int)v12;
        if ( *(_DWORD *)v13 == *(_DWORD *)(NicHeaderAtIndex + 5920) )
        {
          NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(a2, a4);
          v14 = NicHeaderAtIndex;
          if ( NicHeaderAtIndex != 0 )
          {
            LODWORD(NicHeaderAtIndex) = KeGetCurrentProcessorNumberEx(nullptr);
            _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v14 + 24)
                                                              + ((unsigned __int64)(unsigned int)NicHeaderAtIndex << 6)));
          }
          if ( (*(_BYTE *)(v13 + 6) & 8) != 0 )
          {
            NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(a2, 0);
            v15 = NicHeaderAtIndex;
            if ( NicHeaderAtIndex != 0 )
            {
              LODWORD(NicHeaderAtIndex) = KeGetCurrentProcessorNumberEx(nullptr);
              _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v15 + 24)
                                                                + ((unsigned __int64)(unsigned int)NicHeaderAtIndex << 6)));
            }
          }
          *(_WORD *)(v13 + 6) |= 8u;
          *(_WORD *)(v13 + 4) = a4;
        }
        ++v9;
      }
      while ( v9 < v17 );
    }
  }
  return NicHeaderAtIndex;
}

// ==================== 0x140061bac: VmsNblAddSingleDestinationToChain ====================
__int64 __fastcall VmsNblAddSingleDestinationToChain(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && a1 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 288);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 184) = 4421;
        *(_QWORD *)(v5 + 176) = "VmsNblAddSingleDestinationToChain";
        *(_QWORD *)(v5 + 168) = retaddr;
      }
    }
  }
  LODWORD(v11) = a3;
  WORD2(v11) = 0;
  v6 = VmsExtMpNdisSwitchAddNblDestination(a2, a1, &v11);
  if ( v6 == 0 )
  {
    v7 = *(_QWORD *)(a1 + 288);
    if ( v7 != 0 )
      v8 = *(_QWORD *)(v7 + 16);
    else
      v8 = 0;
    if ( *(_DWORD *)(v8 + 68) == 1 )
    {
      if ( *(_QWORD *)a1 != 0 )
        VmsNblHelperApplySingleDestinationToChain(*(__int64 **)a1, *(const char **)(v8 + 72));
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return v6;
}

// ==================== 0x140061c80: VmsExtMpNdisSwitchAddNblDestination ====================
__int64 __fastcall VmsExtMpNdisSwitchAddNblDestination(__int64 a1, const char *a2, unsigned int *a3)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned int v10; // edi
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // r10
  __int16 v14; // ax
  __int16 v15; // r9
  __int16 v16; // ax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v19 = a1;
  v3 = a1;
  v5 = (__int64)a2;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != nullptr )
  {
    v6 = *((_QWORD *)a2 + 36);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( v7 != 0 )
      {
        a2 = "VmsExtMpNdisSwitchAddNblDestination";
        *(_DWORD *)(v7 + 184) = 6838;
        *(_QWORD *)(v7 + 176) = "VmsExtMpNdisSwitchAddNblDestination";
        *(_QWORD *)(v7 + 168) = retaddr;
        v3 = v19;
      }
    }
  }
  v8 = *(_QWORD *)(v5 + 288);
  if ( v8 == 0 || (v8 = *(_QWORD *)(v8 + 16)) == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      147,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( VmsVerifierEnabled != 0 && v8 == 0 )
    VmsTrcVerifierFailure(40963, v5, v3, 0);
  v9 = v8 + 40;
  if ( *(_DWORD *)(v8 + 68) != 0 && (unsigned __int8)VmsNblHelperIsPortInDestinations(v8 + 40, *a3) != 0 )
  {
    return 0;
  }
  else
  {
    v11 = VmsNblHelperGetOrGrowDestinations(v8 + 40, 1u);
    v10 = v11;
    if ( v11 != 0 )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qqqd(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        12,
        148,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (char)&v19,
        v5,
        (char)a3,
        v11);
    }
    else
    {
      v13 = *(_QWORD *)(v9 + 32) + (unsigned int)(*(_DWORD *)(v9 + 28) * *(_DWORD *)(v9 + 20));
      v14 = *(_WORD *)(v13 + 6);
      *(_DWORD *)v13 = *a3;
      *(_WORD *)(v13 + 4) = *((_WORD *)a3 + 2);
      v15 = v14 ^ (*((_WORD *)a3 + 3) ^ v14) & 2;
      *(_WORD *)(v13 + 6) = v15;
      v16 = *((_WORD *)a3 + 3) ^ v15;
      *(_QWORD *)(v13 + 8) = 0;
      *(_WORD *)(v13 + 6) = v15 ^ v16 & 4;
      VmsNblHelperCommitDestinations(v3, v9, 1);
      VmsNblHelperUpdateDestinationForwardingDetail(v5);
    }
  }
  return v10;
}

// ==================== 0x1400674a0: VmsExtMpNdisSwitchGetNblDestinations ====================
__int64 __fastcall VmsExtMpNdisSwitchGetNblDestinations(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v6 = *(_QWORD *)(a2 + 288);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 184) = 7031;
        *(_QWORD *)(v7 + 176) = "VmsExtMpNdisSwitchGetNblDestinations";
        *(_QWORD *)(v7 + 168) = retaddr;
      }
    }
  }
  v4 = *(_QWORD *)(a2 + 288);
  if ( v4 != 0 )
    v4 = *(_QWORD *)(v4 + 16);
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v4 != 0 )
      goto LABEL_6;
    VmsTrcVerifierFailure(40963, a2, a1, 0);
LABEL_13:
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      151,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_6;
  }
  if ( v4 == 0 )
    goto LABEL_13;
LABEL_6:
  *a3 = v4 + 56;
  return v4 + 56;
}

// ==================== 0x140080878: QosTerminate ====================
__int64 QosTerminate()
{
  __int64 result; // rax

  result = (unsigned int)QosgInitializedModules;
  if ( (QosgInitializedModules & 2) != 0 && QosgTimerTable != 0 )
    QosgTimerTable = 0;
  if ( (QosgInitializedModules & 1) != 0 )
    QosgEtwDispatchTable = 0;
  return result;
}

// ==================== 0x1400843b8: VmsPtNativeRssUpdateSwitchState ====================
char __fastcall VmsPtNativeRssUpdateSwitchState(__int64 a1, __int64 a2, char a3)
{
  char result; // al

  result = 0;
  if ( a3 == 0 )
    result = *(_BYTE *)(*(_QWORD *)(a2 + 3312) + 3729LL);
  *(_BYTE *)(a1 + 9104) = result;
  return result;
}

// ==================== 0x1400d4320: VmsExtMpNdisSwitchGrowNblDestinations ====================
__int64 __fastcall VmsExtMpNdisSwitchGrowNblDestinations(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v5; // edx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  int v12; // edx
  unsigned int v13; // edi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = a1;
  v5 = (int)retaddr;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v8 = *(_QWORD *)(a2 + 288);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      if ( v9 != 0 )
      {
        *(_DWORD *)(v9 + 184) = 6958;
        *(_QWORD *)(v9 + 176) = "VmsExtMpNdisSwitchGrowNblDestinations";
        *(_QWORD *)(v9 + 168) = retaddr;
        a1 = v16;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 288);
  if ( v10 != 0 )
    v10 = *(_QWORD *)(v10 + 16);
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v10 != 0 )
      goto LABEL_13;
    VmsTrcVerifierFailure(40963, a2, a1, 0);
  }
  else if ( v10 != 0 )
  {
    goto LABEL_13;
  }
  WPP_RECORDER_SF_s(
    VmsIfrLog,
    v5,
    19,
    149,
    (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
    (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_13:
  v11 = v10 + 40;
  v13 = VmsNblHelperGrowDestinations(v10 + 40, a3);
  if ( v13 != 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qqdd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      12,
      150,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (char)&v16,
      a2,
      a3,
      v13);
  }
  else
  {
    VmsNblHelperUpdateDestinationForwardingDetail(a2);
    *a4 = v11 + 16;
  }
  return v13;
}

// ==================== 0x1400d4be0: VmsExtMpNdisSwitchUpdateNblDestinations ====================
__int64 __fastcall VmsExtMpNdisSwitchUpdateNblDestinations(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // r14
  unsigned int i; // ebp
  __int64 v15; // rdi
  __int64 NicHeaderAtIndex; // r12
  __int64 v17; // rdi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (int)retaddr;
  if ( (VmsDiagnosticFlags & 1) != 0 && a2 != 0 )
  {
    v9 = *(_QWORD *)(a2 + 288);
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 16);
      if ( v10 != 0 )
      {
        *(_DWORD *)(v10 + 184) = 7096;
        *(_QWORD *)(v10 + 176) = "VmsExtMpNdisSwitchUpdateNblDestinations";
        *(_QWORD *)(v10 + 168) = retaddr;
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 288);
  if ( v11 != 0 )
    v12 = *(_QWORD *)(v11 + 16);
  else
    v12 = 0;
  if ( VmsVerifierEnabled != 0 )
  {
    if ( v12 == 0 )
    {
      VmsTrcVerifierFailure(40963, a2, a1, 0);
LABEL_13:
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v5,
        19,
        152,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else if ( v12 == 0 )
  {
    goto LABEL_13;
  }
  v13 = v12 + 40;
  if ( VmsVerifierEnabled != 0 && a4 != v12 + 56 )
  {
    VmsTrcVerifierFailure(40965, a2, a4, a1);
LABEL_18:
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      153,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_19;
  }
  if ( a4 != v12 + 56 )
    goto LABEL_18;
LABEL_19:
  if ( (*(_BYTE *)(a1 + 1232) & 8) == 0 && a3 == 0 && (*(_DWORD *)(a2 + 300) & 0x100) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a4 + 12); ++i )
    {
      v15 = *(_QWORD *)(a4 + 16) + *(_DWORD *)(a4 + 4) * i;
      if ( (*(_BYTE *)(v15 + 6) & 8) != 0 && *(_WORD *)(v15 + 4) != 0 )
      {
        NicHeaderAtIndex = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v15 + 8), 0);
        if ( NicHeaderAtIndex != 0 )
          _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(NicHeaderAtIndex + 24)
                                                            + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)));
        v17 = VmsPtGetNicHeaderAtIndex(*(_QWORD *)(v15 + 8), *(unsigned __int16 *)(v15 + 4));
        if ( v17 != 0 )
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v17 + 24)
                                                            + ((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)));
      }
    }
  }
  VmsNblHelperCommitDestinations(a1, v13, a3);
  VmsNblHelperUpdateDestinationForwardingDetail(a2);
  return 0;
}

// ==================== 0x1400d7440: VmsIoExtMpNdisPDExtProviderAddPDBufferDestination ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderAddPDBufferDestination(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r10
  __int16 v11; // ax
  __int16 v12; // r9
  __int16 v13; // ax
  int v14; // eax
  int v15; // edx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  v17 = a1;
  v3 = *(_QWORD *)(a2 + 24);
  v4 = 0;
  if ( v3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      185,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v8 = v3 + 16;
  if ( *(_DWORD *)(v8 + 28) == 0 || VmsNblHelperIsPortInDestinations(v8, *(_DWORD *)a3) == 0 )
  {
    v9 = VmsNblHelperGetOrGrowDestinations(v8, 1u);
    if ( v9 == 0 )
    {
      v10 = *(_QWORD *)(v8 + 32) + (unsigned int)(*(_DWORD *)(v8 + 28) * *(_DWORD *)(v8 + 20));
      v11 = *(_WORD *)(v10 + 6);
      *(_DWORD *)v10 = *(_DWORD *)a3;
      *(_WORD *)(v10 + 4) = *(_WORD *)(a3 + 4);
      v12 = v11 ^ (*(_WORD *)(a3 + 6) ^ v11) & 2;
      *(_WORD *)(v10 + 6) = v12;
      v13 = *(_WORD *)(a3 + 6) ^ v12;
      *(_QWORD *)(v10 + 8) = 0;
      *(_WORD *)(v10 + 6) = v12 ^ v13 & 4;
      VmsNblHelperCommitDestinations(a1, v8, 1);
      *(_WORD *)(*(_QWORD *)(a2 + 24) + 56LL) = *(_WORD *)(*(_QWORD *)(a2 + 24) + 40LL)
                                              - *(_WORD *)(*(_QWORD *)(a2 + 24) + 44LL);
    }
    v14 = NdisConvertNdisStatusToNtStatus(v9);
    v4 = v14;
    if ( v14 < 0 )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_qqqd(
        VmsIfrLog,
        v15,
        20,
        186,
        (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
        (char)&v17,
        a2,
        a3,
        v14);
    }
  }
  return v4;
}

// ==================== 0x1400d7b50: VmsIoExtMpNdisPDExtProviderGetPDBufferDestinations ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderGetPDBufferDestinations(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      184,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  *a3 = v3 + 32;
  return 0;
}

// ==================== 0x1400d7cc0: VmsIoExtMpNdisPDExtProviderGrowPDBufferDestinations ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderGrowPDBufferDestinations(char a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  unsigned int v9; // eax
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ebx

  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      189,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = VmsNblHelperGrowDestinations(v4 + 16, a3);
  if ( v9 == 0 )
  {
    *(_WORD *)(*(_QWORD *)(a2 + 24) + 56LL) = *(_WORD *)(*(_QWORD *)(a2 + 24) + 40LL)
                                            - *(_WORD *)(*(_QWORD *)(a2 + 24) + 44LL);
    *a4 = v4 + 32;
  }
  v10 = NdisConvertNdisStatusToNtStatus(v9);
  v12 = v10;
  if ( v10 < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qqdd(
      VmsIfrLog,
      v11,
      20,
      190,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      a1,
      a2,
      a3,
      v10);
  }
  return v12;
}

// ==================== 0x1400d8240: VmsIoExtMpNdisPDExtProviderUpdatePDBufferDestinations ====================
__int64 __fastcall VmsIoExtMpNdisPDExtProviderUpdatePDBufferDestinations(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      187,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a4 != v4 + 32 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      188,
      (__int64)&WPP_e7f2917d836f3b4c7167bab8e089dad0_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  VmsNblHelperCommitDestinations(a1, v4 + 16, a3);
  *(_WORD *)(*(_QWORD *)(a2 + 24) + 56LL) = *(_WORD *)(*(_QWORD *)(a2 + 24) + 40LL)
                                          - *(_WORD *)(*(_QWORD *)(a2 + 24) + 44LL);
  return 0;
}

// ==================== 0x140104e90: VmsPDBufferIsDestinationGroup ====================
char __fastcall VmsPDBufferIsDestinationGroup(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v3; // bl
  __int64 v5; // rdi
  __int16 v6; // r14
  __int64 v7; // rbp
  _QWORD *i; // rdi
  __int64 v9; // rsi
  __int64 v10; // rsi

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  if ( *(_DWORD *)(v2 + 44) == 1 )
  {
    v5 = *(_QWORD *)(v2 + 48);
    v3 = 1;
    v6 = *(_WORD *)(v5 + 4);
    if ( *(_QWORD *)(v5 + 8) == 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        10,
        (__int64)&WPP_f1be9435a3f732a6c274b49b78f9b044_Traceguids,
        (__int64)&NewIrql);
      if ( *(_QWORD *)(v5 + 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v7 = *(_QWORD *)(v5 + 8);
    for ( i = *(_QWORD **)a1; i != nullptr; i = (_QWORD *)*i )
    {
      v9 = i[3];
      if ( *(_DWORD *)(v9 + 44) != 1 )
        return 0;
      v10 = *(_QWORD *)(v9 + 48);
      if ( *(_QWORD *)(v10 + 8) == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          a2,
          19,
          11,
          (__int64)&WPP_f1be9435a3f732a6c274b49b78f9b044_Traceguids,
          (__int64)&NewIrql);
        if ( *(_QWORD *)(v10 + 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( v7 != *(_QWORD *)(v10 + 8) || v6 != *(_WORD *)(v10 + 4) )
        return 0;
    }
  }
  return v3;
}

// ==================== 0x140105854: VmsPDCopyDestinations ====================
__int64 __fastcall VmsPDCopyDestinations(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v7; // edi

  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(v3 + 44) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      23,
      (__int64)&WPP_f1be9435a3f732a6c274b49b78f9b044_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(v3 + 44) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v7 = VmsNblHelperGetOrGrowDestinations(v3 + 16, *(_DWORD *)(a3 + 28));
  if ( v7 == 0 )
  {
    VmsNblHelperCopyDestinations(*(_QWORD *)(v3 + 48), *(_QWORD *)(a3 + 32), *(_DWORD *)(a3 + 28), *(_DWORD *)(a3 + 20));
    VmsNblHelperCommitDestinations(a1, v3 + 16, *(_DWORD *)(a3 + 28));
    *(_WORD *)(*(_QWORD *)(a2 + 24) + 56LL) = *(_WORD *)(*(_QWORD *)(a2 + 24) + 40LL)
                                            - *(_WORD *)(*(_QWORD *)(a2 + 24) + 44LL);
  }
  return NdisConvertNdisStatusToNtStatus(v7);
}

// ==================== 0x14010e7a4: VmsPtNicNetPnPEventUpdateNativeRssState ====================
__int64 __fastcall VmsPtNicNetPnPEventUpdateNativeRssState(__int64 a1, int *a2, char a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // esi
  int v6; // esi
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != 0 )
  {
    LODWORD(v8) = 0;
    if ( *(_BYTE *)(a1 + 4027) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 8);
      v4 = *(_QWORD *)(v3 + 3312);
      if ( a3 == 1 )
      {
        v5 = a2[9];
        if ( *(_BYTE *)(v4 + 4380) != 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            (_DWORD)a2,
            19,
            192,
            (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
            (__int64)&NewIrql);
          if ( *(_BYTE *)(v4 + 4380) != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        VmsPtNativeRssInitializePortRssState(v5, v3, 0, 0, (__int64)&v8, (void *)(v4 + 4064));
      }
      else
      {
        v6 = *a2;
        if ( *a2 != *(_DWORD *)(v4 + 4376) )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            (_DWORD)a2,
            19,
            193,
            (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
            (__int64)&NewIrql);
          if ( v6 != *(_DWORD *)(v4 + 4376) )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        VmsPtNativeRssDeactivatePortRssState((void *)(v4 + 4064));
      }
      VmsPtNativeRssUpdateCurrentRssState(v3);
      return VmsPtNativeRssUpdateSendIndirectionTable(v3);
    }
  }
  return result;
}

// ==================== 0x14012c774: VmsPtNicMUXGetNativeVMQId ====================
__int64 __fastcall VmsPtNicMUXGetNativeVMQId(unsigned int a1, _DWORD *a2, __int16 *a3)
{
  int v3; // ebp
  unsigned int v7; // edi
  int v8; // edx
  __int16 v9; // ax
  unsigned int v10; // ecx

  v3 = 0;
  *a2 = 0;
  v7 = 0xC0000001;
  if ( a1 >= 0x7E000 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      90,
      (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v8 = 0x2000;
  v9 = 1;
  v10 = 0x2000;
  while ( (unsigned __int16)v9 <= 0x3Fu )
  {
    if ( v10 >= a1 )
    {
      *a3 = v9;
      *a2 = a1 - v3;
      return 0;
    }
    v3 += 0x2000;
    v10 += 0x2000;
    ++v9;
  }
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_dqd(VmsIfrLog, v8, 20, 91, (__int64)&WPP_2a37d57b02c931767d2e495729b9dbec_Traceguids, a1, (char)a2, 1);
  return v7;
}

// ==================== 0x1401304f8: VmsPtNicMuxTaskOffloadLowestCommonDenominator ====================
char __fastcall VmsPtNicMuxTaskOffloadLowestCommonDenominator(__int64 a1, unsigned __int16 *a2)
{
  size_t v4; // rdi
  int v5; // r10d
  unsigned int v6; // r11d
  unsigned int v7; // edi
  int v8; // r9d
  int v9; // r8d
  int v10; // r9d
  int v11; // r8d
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  unsigned __int64 v20; // rdx
  int v21; // eax
  int v22; // r8d
  int v23; // eax
  unsigned int v24; // r8d
  int v25; // eax
  unsigned int v26; // r8d
  int v27; // eax
  unsigned int v28; // r8d
  int v29; // eax
  unsigned int v30; // r8d
  int v31; // eax
  unsigned __int64 v32; // rdx
  int v33; // eax
  int v34; // r8d
  int v35; // eax
  unsigned int v36; // r8d
  int v37; // eax
  unsigned int v38; // r8d
  int v39; // eax
  unsigned int v40; // r8d
  int v41; // eax
  unsigned __int64 v42; // rdx
  int v43; // eax
  int v44; // r8d
  int v45; // eax
  unsigned int v46; // r8d
  int v47; // eax
  unsigned int v48; // r8d
  int v49; // eax
  unsigned int v50; // r8d
  int v51; // eax
  unsigned int v52; // ecx
  unsigned __int64 v53; // rdx
  int v54; // eax
  int v55; // r8d
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // ecx
  int v60; // eax
  unsigned int v61; // r8d
  int v62; // eax
  unsigned __int8 v63; // dl
  unsigned int v64; // eax
  int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  __int16 v68; // ax
  _QWORD v70[28]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v71[10]; // [rsp+100h] [rbp+0h]
  __int128 v72; // [rsp+128h] [rbp+28h]
  int v73; // [rsp+138h] [rbp+38h]
  __int64 v74; // [rsp+13Ch] [rbp+3Ch]
  int v75; // [rsp+144h] [rbp+44h]
  int v76; // [rsp+148h] [rbp+48h]

  v73 = 1;
  v71[1] = 1;
  v4 = 220;
  v71[3] = 1;
  v71[4] = 1;
  v74 = 2;
  v75 = 2;
  v76 = 2;
  v71[2] = 2;
  v71[6] = 2;
  v71[8] = 2;
  v72 = 0;
  v71[0] = 0;
  v71[5] = 1;
  v71[7] = 1;
  memset(v70, 0, 0xDCu);
  if ( a2[1] < 0xDCu )
    v4 = a2[1];
  memmove(v70, a2, v4);
  v5 = v70[10];
  if ( LODWORD(v70[10]) == 0 && HIDWORD(v70[4]) != 0 && (v70[6] & 3) == 1 && (v70[6] & 0xC) == 4 )
  {
    v6 = v70[5];
    v5 = HIDWORD(v70[4]);
    v7 = HIDWORD(v70[5]);
  }
  else
  {
    v7 = v70[11];
    v6 = HIDWORD(v70[10]);
  }
  *(_DWORD *)(a1 + 108) &= HIDWORD(v70[13]);
  *(_DWORD *)(a1 + 4) &= HIDWORD(v70[0]);
  v8 = *(_DWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 8) & 3) == 3 || (v70[1] & 3) == 3 )
    LOBYTE(v9) = 0;
  else
    v9 = *((_DWORD *)&v72 + 3 * (v8 & 3) + (v70[1] & 3));
  v10 = ((unsigned __int8)v9 ^ (unsigned __int8)v8) & 3 ^ v8;
  if ( (v9 & 3) == 3 || (v70[1] & 3) == 3 )
    v11 = 0;
  else
    v11 = *((_DWORD *)&v72 + 3 * (v10 & 3) + (v70[1] & 3));
  v12 = v10 ^ (v11 ^ v10) & 3;
  if ( (v12 & 0xC) >= 0xC || (v70[1] & 0xC) >= 0xC )
    v13 = 0;
  else
    v13 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v12 >> 2) & 3) + ((v70[1] >> 2) & 3LL));
  v14 = v12 ^ (v12 ^ (4 * v13)) & 0xC;
  if ( (v14 & 0x30) >= 0x30 || (v70[1] & 0x30) >= 0x30 )
    v15 = 0;
  else
    v15 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v14 >> 4) & 3) + ((v70[1] >> 4) & 3LL));
  v16 = v14 ^ (v14 ^ (16 * v15)) & 0x30;
  if ( (v16 & 0xC0) >= 0xC0 || (v70[1] & 0xC0) >= 0xC0 )
    v17 = 0;
  else
    v17 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v16 >> 6) & 3) + (LOBYTE(v70[1]) >> 6));
  v18 = v16 ^ (v16 ^ (v17 << 6)) & 0xC0;
  if ( (v18 & 0x300) >= 0x300 || (v70[1] & 0x300) >= 0x300 )
    v19 = 0;
  else
    v19 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v18 >> 8) & 3) + ((v70[1] >> 8) & 3LL));
  v20 = v70[2];
  v21 = v18 ^ (v18 ^ (v19 << 8)) & 0x300;
  v22 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = v21;
  *(_DWORD *)(a1 + 12) |= HIDWORD(v70[1]);
  if ( (v22 & 3) == 3 || (v20 & 3) == 3 )
    v23 = 0;
  else
    v23 = v71[3 * (v22 & 3) + (v20 & 3)];
  v24 = v22 ^ (v22 ^ v23) & 3;
  if ( (v24 & 0xC) >= 0xC || (v20 & 0xC) >= 0xC )
    v25 = 0;
  else
    v25 = v71[3 * (((unsigned __int64)v24 >> 2) & 3) + ((v20 >> 2) & 3)];
  v26 = v24 ^ (v24 ^ (4 * v25)) & 0xC;
  if ( (v26 & 0x30) >= 0x30 || (v20 & 0x30) >= 0x30 )
    v27 = 0;
  else
    v27 = v71[3 * (((unsigned __int64)v26 >> 4) & 3) + ((v20 >> 4) & 3)];
  v28 = v26 ^ (v26 ^ (16 * v27)) & 0x30;
  if ( (v28 & 0xC0) >= 0xC0 || (v20 & 0xC0) >= 0xC0 )
    v29 = 0;
  else
    v29 = v71[3 * (((unsigned __int64)v28 >> 6) & 3) + ((unsigned __int8)v20 >> 6)];
  v30 = v28 ^ (v28 ^ (v29 << 6)) & 0xC0;
  if ( (v30 & 0x300) >= 0x300 || (v20 & 0x300) >= 0x300 )
    v31 = 0;
  else
    v31 = v71[3 * (((unsigned __int64)v30 >> 8) & 3) + ((v20 >> 8) & 3)];
  v32 = v70[3];
  v33 = v30 ^ (v30 ^ (v31 << 8)) & 0x300;
  v34 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 16) = v33;
  *(_DWORD *)(a1 + 20) &= HIDWORD(v70[2]);
  if ( (v34 & 3) == 3 || (v32 & 3) == 3 )
    v35 = 0;
  else
    v35 = *((_DWORD *)&v72 + 3 * (v34 & 3) + (v32 & 3));
  v36 = v34 ^ (v34 ^ v35) & 3;
  if ( (v36 & 0xC) >= 0xC || (v32 & 0xC) >= 0xC )
    v37 = 0;
  else
    v37 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v36 >> 2) & 3) + ((v32 >> 2) & 3));
  v38 = v36 ^ (v36 ^ (4 * v37)) & 0xC;
  if ( (v38 & 0x30) >= 0x30 || (v32 & 0x30) >= 0x30 )
    v39 = 0;
  else
    v39 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v38 >> 4) & 3) + ((v32 >> 4) & 3));
  v40 = v38 ^ (v38 ^ (16 * v39)) & 0x30;
  if ( (v40 & 0xC0) >= 0xC0 || (v32 & 0xC0) >= 0xC0 )
    v41 = 0;
  else
    v41 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v40 >> 6) & 3) + ((unsigned __int8)v32 >> 6));
  v42 = v70[4];
  v43 = v40 ^ (v40 ^ (v41 << 6)) & 0xC0;
  v44 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 24) = v43;
  *(_DWORD *)(a1 + 28) |= HIDWORD(v70[3]);
  if ( (v44 & 3) == 3 || (v42 & 3) == 3 )
    v45 = 0;
  else
    v45 = v71[3 * (v44 & 3) + (v42 & 3)];
  v46 = v44 ^ (v44 ^ v45) & 3;
  if ( (v46 & 0xC) >= 0xC || (v42 & 0xC) >= 0xC )
    v47 = 0;
  else
    v47 = v71[3 * (((unsigned __int64)v46 >> 2) & 3) + ((v42 >> 2) & 3)];
  v48 = v46 ^ (v46 ^ (4 * v47)) & 0xC;
  if ( (v48 & 0x30) >= 0x30 || (v42 & 0x30) >= 0x30 )
    v49 = 0;
  else
    v49 = v71[3 * (((unsigned __int64)v48 >> 4) & 3) + ((v42 >> 4) & 3)];
  v50 = v48 ^ (v48 ^ (16 * v49)) & 0x30;
  if ( (v50 & 0xC0) >= 0xC0 || (v42 & 0xC0) >= 0xC0 )
    v51 = 0;
  else
    v51 = v71[3 * (((unsigned __int64)v50 >> 6) & 3) + ((unsigned __int8)v42 >> 6)];
  *(_DWORD *)(a1 + 80) &= v5;
  v52 = v70[12];
  v53 = v70[13];
  v54 = v50 ^ (v50 ^ (v51 << 6)) & 0xC0;
  v55 = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 32) = v54;
  if ( *(_DWORD *)(a1 + 84) < v6 )
    v6 = *(_DWORD *)(a1 + 84);
  v56 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 84) = v6;
  if ( v56 > v7 )
    v7 = v56;
  *(_DWORD *)(a1 + 92) &= HIDWORD(v70[11]);
  v57 = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 88) = v7;
  if ( v57 < v52 )
    v52 = v57;
  v58 = *(_DWORD *)(a1 + 100);
  *(_DWORD *)(a1 + 96) = v52;
  v59 = HIDWORD(v70[12]);
  if ( v58 > HIDWORD(v70[12]) )
    v59 = v58;
  *(_DWORD *)(a1 + 100) = v59;
  if ( (v55 & 3) == 3 || (v53 & 3) == 3 )
    v60 = 0;
  else
    v60 = *((_DWORD *)&v72 + 3 * (v55 & 3) + (v53 & 3));
  v61 = v55 ^ (v55 ^ v60) & 3;
  if ( (v61 & 0xC) >= 0xC || (v53 & 0xC) >= 0xC )
    v62 = 0;
  else
    v62 = *((_DWORD *)&v72 + 3 * (((unsigned __int64)v61 >> 2) & 3) + ((v53 >> 2) & 3));
  v63 = *(_BYTE *)(a1 + 1);
  v64 = v61 ^ (v61 ^ (4 * v62)) & 0xC;
  *(_DWORD *)(a1 + 104) = v64;
  if ( v63 >= 2u )
  {
    *(_DWORD *)(a1 + 112) &= LODWORD(v70[14]);
    *(_BYTE *)(a1 + 116) &= BYTE4(v70[14]);
    *(_BYTE *)(a1 + 117) &= BYTE5(v70[14]);
    *(_BYTE *)(a1 + 118) &= BYTE6(v70[14]);
    *(_BYTE *)(a1 + 119) &= HIBYTE(v70[14]);
    *(_BYTE *)(a1 + 120) &= LOBYTE(v70[15]);
    *(_BYTE *)(a1 + 121) &= BYTE1(v70[15]);
    *(_BYTE *)(a1 + 122) &= BYTE2(v70[15]);
    *(_BYTE *)(a1 + 123) &= BYTE3(v70[15]);
    *(_BYTE *)(a1 + 124) &= BYTE4(v70[15]);
    *(_BYTE *)(a1 + 125) &= BYTE5(v70[15]);
    *(_BYTE *)(a1 + 126) &= BYTE6(v70[15]);
    *(_DWORD *)(a1 + 128) &= LODWORD(v70[16]);
    *(_DWORD *)(a1 + 132) &= HIDWORD(v70[16]);
    *(_DWORD *)(a1 + 136) &= LODWORD(v70[17]);
    v64 = *(_DWORD *)(a1 + 140);
    v65 = HIDWORD(v70[17]);
    if ( v64 < HIDWORD(v70[17]) )
      v65 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 140) = v65;
  }
  if ( v63 >= 3u )
  {
    *(_BYTE *)(a1 + 144) |= LOBYTE(v70[18]);
    *(_BYTE *)(a1 + 145) |= BYTE1(v70[18]);
    v66 = v70[19];
    *(_DWORD *)(a1 + 148) &= HIDWORD(v70[18]) | 0xFFF00000;
    v64 = *(_DWORD *)(a1 + 152);
    if ( v64 < v66 )
      v66 = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(a1 + 152) = v66;
  }
  if ( v63 >= 4u )
  {
    v67 = v70[20];
    *(_DWORD *)(a1 + 156) &= HIDWORD(v70[19]) | 0xFFF00000;
    if ( *(_DWORD *)(a1 + 160) < v67 )
      v67 = *(_DWORD *)(a1 + 160);
    v68 = WORD2(v70[20]);
    *(_DWORD *)(a1 + 160) = v67;
    if ( *(_WORD *)(a1 + 164) != v68 )
      *(_WORD *)(a1 + 164) = 0;
    *(_WORD *)(a1 + 166) &= HIWORD(v70[20]) | 0xFFFE;
    LOBYTE(v64) = v70[22];
    *(_BYTE *)(a1 + 176) &= LOBYTE(v70[22]);
  }
  return v64;
}

// ==================== 0x14013a000: VmsPtNativeRssActivateSendSpreading ====================
__int64 __fastcall VmsPtNativeRssActivateSendSpreading(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  int v5; // edx
  void *v6; // rbp
  __int64 v7; // r13
  int v8; // r14d
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // rbx
  int v12; // edx
  int v13; // edx
  __int64 LeastLoadedCpu; // rbx
  int v15; // edx
  unsigned __int64 v16; // rdx
  volatile signed __int64 *v17; // rax
  int v18; // edx
  int v19; // edx
  int v20; // r8d
  __int64 v22; // [rsp+78h] [rbp+10h]

  v4 = 0;
  VmsOmAssertIoctlMutexIsHeld();
  v6 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_SUCCEEDED;
  v7 = 0;
  v8 = 0;
  if ( *a2 != 0 && (v9 = *(_QWORD *)(*a2 + 1888LL)) != 0 )
  {
    if ( *(_BYTE *)(v9 + 9104) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 3312);
      v22 = v11;
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_I(VmsIfrNicLog, v5, 18, 14, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
      if ( (unsigned __int8)VmsCpuSetIsEmpty(a2 + 432) != 0 )
      {
        v4 = -1073741670;
        v6 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_FAILED;
        v8 = 11;
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_(VmsIfrNicLog, v12, 20, 15, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
      }
      else
      {
        v7 = VmsVmNicTryAcquireChannel(v11, 0);
        if ( v7 != 0 )
        {
          LeastLoadedCpu = (unsigned int)VmsPlanFindLeastLoadedCpu(0, a2 + 432);
          VmsVmNicChannelResetProcAssignments(a1, LeastLoadedCpu, 3);
          LOBYTE(v15) = 4;
          WPP_RECORDER_SF_id(
            VmsIfrNicLog,
            v15,
            18,
            17,
            (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
            a1,
            LeastLoadedCpu);
          v16 = a2[193];
          if ( ((v16 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
            v16 = 10000000000LL;
          v17 = (volatile signed __int64 *)VmsPlanCpuTable;
          *(_QWORD *)(v22 + 216) = v16;
          _InterlockedAdd64(&v17[680 * LeastLoadedCpu + 18], v16);
          LOBYTE(v16) = 4;
          WPP_RECORDER_SF_qq(
            VmsIfrNicLog,
            v16,
            18,
            18,
            (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
            a1,
            *(_QWORD *)(v22 + 216));
        }
        else
        {
          v4 = -1073741436;
          v8 = 12;
          v6 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_(VmsIfrNicLog, v13, 18, 16, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
        }
      }
    }
    else
    {
      v4 = -1073741436;
      v6 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_UNSUPPORTED;
      v8 = 14;
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        v5,
        19,
        12,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(VmsIfrNicLog, v10, 20, 13, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
    }
  }
  else
  {
    v4 = -1073741811;
    v6 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
    v8 = 13;
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v5,
      19,
      10,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_(VmsIfrNicLog, v18, 20, 11, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
  }
  VmsVmNicReleaseChannel(v7);
  if ( v4 < 0 )
  {
    if ( v8 != 12 )
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_qqd(
        VmsIfrNicLog,
        v19,
        20,
        19,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        a1,
        (char)a2,
        v4);
    }
    VmsEtwTraceSwitchSuccess((_DWORD)v6, a1 + 616, v20, a1 + 72, a1 + 616, v4, v8);
  }
  return (unsigned int)v4;
}

// ==================== 0x14013a318: VmsPtNativeRssCheckCapability ====================
void __fastcall VmsPtNativeRssCheckCapability(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // r10d
  bool v5; // zf
  int v6; // r11d
  int v7; // eax
  int v8; // r11d
  int v9; // ecx
  __int16 v10; // ax
  char v11; // [rsp+28h] [rbp-20h]

  LOBYTE(v3) = 0;
  v5 = VmsIsNativeRssEnabled == 0;
  *(_BYTE *)(a1 + 304) = 0;
  if ( v5 )
  {
    *a3 = 9;
  }
  else if ( a2 != 0 && *(_DWORD *)(a2 + 12) != 0 && *(_WORD *)(a2 + 16) != 0 )
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 1) != 0 )
    {
      v8 = v6 & 0xFFFF00;
      if ( v8 != 0 )
      {
        v9 = (v8 & 0x100) != 0 ? 0x300 : 0;
        if ( (v8 & 0x400) != 0 )
        {
          v9 |= 0x1C00u;
        }
        else if ( (v8 & 0x200) != 0 )
        {
          v9 |= 0x1400u;
        }
        *(_DWORD *)(a1 + 288) = v9 | 1;
        if ( v9 != 0 )
        {
          *(_BYTE *)(a1 + 304) = 1;
          *(_DWORD *)(a1 + 292) = v9;
          *(_DWORD *)(a1 + 296) = *(unsigned __int16 *)(a2 + 16);
        }
      }
      else
      {
        *a3 = 5;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_(VmsIfrLog, a2, 20, 69, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
      }
    }
    else
    {
      *a3 = 4;
      v7 = *(_DWORD *)(a2 + 4);
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 68, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v7);
    }
  }
  else
  {
    *a3 = 6;
    if ( a2 != 0 )
    {
      v10 = *(_WORD *)(a2 + 16);
      v3 = *(_DWORD *)(a2 + 12);
    }
    else
    {
      LOBYTE(v10) = 0;
    }
    v11 = a2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdd(VmsIfrLog, a2, 20, 67, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v11, v3, v10);
  }
}

// ==================== 0x14013a490: VmsPtNativeRssCoalesceSendSpreading ====================
void __fastcall VmsPtNativeRssCoalesceSendSpreading(__int64 a1, int a2, char a3)
{
  int v4; // r15d
  __int64 v6; // rbx
  int v7; // edx
  int v8; // edx
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  unsigned __int16 *v12; // r14
  __int64 i; // r12
  int v14; // edi
  unsigned int OpenChannelProcIndex; // eax
  int v16; // edx
  __int64 v17; // r15
  __int64 v18; // rax
  __int16 v19; // di
  unsigned __int16 *v20; // r14
  int v21; // esi
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+18h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v4 = a2;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  v6 = *(_QWORD *)(a1 + 3312);
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_qdd(VmsIfrNicLog, v7, 18, 42, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1, v4, a3);
  VmsOmObjectLockExclusive(*(_QWORD *)(v6 + 680), &LockState, 0);
  v10 = *(_QWORD *)(v6 + 216);
  if ( v10 != 0 )
  {
    v11 = v10 >> 4;
    v12 = (unsigned __int16 *)(v6 + 152);
    for ( i = 16; i != 0; --i )
    {
      v14 = *v12;
      if ( (_WORD)v14 != 0 && (a3 != 0 || v14 == v4) )
      {
        LOBYTE(v9) = 1;
        OpenChannelProcIndex = VmsVmNicPvtChannelGetOpenChannelProcIndex(v6, (unsigned __int16)v14, v9);
        v17 = OpenChannelProcIndex;
        if ( OpenChannelProcIndex == -1 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v16,
            19,
            44,
            (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
            (__int64)&NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        if ( *(_DWORD *)(v6 + 40) == -1 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrNicLog,
            v16,
            19,
            45,
            (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
            (__int64)&NewIrql);
          if ( *(_DWORD *)(v6 + 40) == -1 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        LOBYTE(v16) = 4;
        WPP_RECORDER_SF_qddd(
          VmsIfrNicLog,
          v16,
          18,
          46,
          (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
          a1,
          v14,
          v17,
          *(_DWORD *)(v6 + 40));
        if ( (_DWORD)v17 != -1 )
          _InterlockedAdd64((volatile signed __int64 *)VmsPlanCpuTable + 680 * v17 + 18, -(int)v11);
        v18 = *(unsigned int *)(v6 + 40);
        v4 = a2;
        if ( (_DWORD)v18 != -1 )
          _InterlockedAdd64((volatile signed __int64 *)VmsPlanCpuTable + 680 * v18 + 18, v11);
      }
      v12 += 2;
    }
    v19 = 0;
    v20 = (unsigned __int16 *)(v6 + 152);
    do
    {
      v21 = *v20;
      if ( (_WORD)v21 != 0 && (a3 != 0 || v21 == v4) )
      {
        VmsVmNicChannelMoveRssQueue(a1, (unsigned __int16)v19, (unsigned __int16)v21, 0);
        VmsVmChannelSetProcAssignment(a1, (unsigned __int16)v21, *(unsigned int *)(v6 + 40), 3);
      }
      ++v19;
      v20 += 2;
    }
    while ( v19 < 16 );
  }
  else
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_I(VmsIfrNicLog, v8, 18, 43, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v6 + 680) + 56LL), &LockState);
}

// ==================== 0x14013a778: VmsPtNativeRssDeactivateSendSpreading ====================
void __fastcall VmsPtNativeRssDeactivateSendSpreading(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edx
  int v4; // edx
  __int64 v5; // r8
  unsigned int OpenChannelProcIndex; // eax
  int v7; // edx
  __int64 v8; // rsi
  int v9; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  VmsOmAssertIoctlMutexIsHeld();
  v2 = *(_QWORD *)(a1 + 3312);
  LOBYTE(v3) = 4;
  WPP_RECORDER_SF_I(VmsIfrNicLog, v3, 18, 20, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  if ( *(_QWORD *)(v2 + 216) != 0 )
  {
    VmsPtNativeRssCoalesceSendSpreading(a1, 0, 1);
    LOBYTE(v5) = 1;
    OpenChannelProcIndex = VmsVmNicPvtChannelGetOpenChannelProcIndex(v2, 0, v5);
    v8 = OpenChannelProcIndex;
    if ( OpenChannelProcIndex == -1 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        v7,
        19,
        22,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_I(VmsIfrNicLog, v9, 20, 24, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
    }
    else
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qq(
        VmsIfrNicLog,
        v7,
        18,
        23,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        a1,
        *(_QWORD *)(v2 + 216));
      _InterlockedAdd64((volatile signed __int64 *)VmsPlanCpuTable + 680 * v8 + 18, -*(_DWORD *)(v2 + 216));
    }
    *(_QWORD *)(v2 + 216) = 0;
  }
  else
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_I(VmsIfrNicLog, v4, 18, 21, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
}

// ==================== 0x14013a90c: VmsPtNativeRssDeactivateSendSpreadingOnSwitch ====================
void __fastcall VmsPtNativeRssDeactivateSendSpreadingOnSwitch(__int64 a1)
{
  int v2; // edx
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  _QWORD *i; // rdi
  __int64 v6; // rax
  int v7; // ecx
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-38h]

  VmsOmAssertIoctlMutexIsHeld();
  v3 = (_QWORD *)(a1 + 1416);
  if ( a1 != 0 )
    v4 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v4) = VmsIfrLog;
  LOBYTE(v2) = 4;
  WPP_RECORDER_SF_(v4, v2, 18, 47, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v6 = i[157];
    if ( v6 == 0 )
    {
      LOBYTE(v7) = 0;
LABEL_12:
      v8 = 0;
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v6 + 1880) == 1 && *(_DWORD *)(v6 + 1872) == 3 )
    {
      VmsPtNativeRssDeactivateSendSpreading(i[157]);
      continue;
    }
    v7 = *(_DWORD *)(v6 + 1872);
    if ( *(_DWORD *)(v6 + 1880) != 1 )
      goto LABEL_12;
    v8 = 1;
LABEL_13:
    if ( a1 != 0 )
      v9 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v9) = VmsIfrLog;
    WPP_RECORDER_SF_qdqL(v9, v9, v8, 48, v10, (char)i, v8, v6, v7);
  }
}

// ==================== 0x14013aa00: VmsPtNativeRssEnableSendSpreading ====================
__int64 __fastcall VmsPtNativeRssEnableSendSpreading(__int64 a1)
{
  char v1; // r14
  int v3; // edx
  char v4; // r12
  __int64 v5; // r15
  int v6; // edx
  __int64 v7; // rcx
  void *v8; // rsi
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r8
  unsigned int v13; // r13d
  int v14; // edx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  int v25; // edx
  __int16 i; // r13
  __int64 LeastLoadedCpu; // rbx
  __int64 v28; // r8
  int v29; // edx
  int v30; // edx
  __int16 v31; // r13
  __int64 v32; // rsi
  _DWORD *v33; // r15
  unsigned __int64 v34; // r14
  char v35; // bl
  int v36; // edx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // r8d
  int v41; // edx
  int v43; // [rsp+58h] [rbp-B0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A8h] BYREF
  int v46; // [rsp+64h] [rbp-A4h]
  __int64 v47; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v48; // [rsp+70h] [rbp-98h]
  _BYTE v49[256]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v50[256]; // [rsp+178h] [rbp+70h] BYREF

  LOWORD(v43) = 0;
  v1 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v46 = 0;
  VmsOmAssertIoctlMutexIsHeld();
  v4 = 0;
  if ( VmsIsNativeRssEnabled == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v3,
      19,
      25,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    if ( VmsIsNativeRssEnabled == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v5 = *(_QWORD *)(a1 + 3312);
  LOBYTE(v3) = 4;
  WPP_RECORDER_SF_I(VmsIfrNicLog, v3, 18, 26, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
  VmsOmObjectLockExclusive(a1, &LockState, 0);
  v6 = 1;
  if ( *(_DWORD *)(a1 + 1880) != 1 || (v7 = *(_QWORD *)(a1 + 1888)) == 0 )
  {
    v1 = -99;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
    v4 = 13;
    WPP_RECORDER_SF_I(VmsIfrNicLog, 2, 20, 27, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v41,
      19,
      28,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v7 + 9104) == 0 )
  {
    v1 = -124;
    v4 = 14;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_UNSUPPORTED;
    WPP_RECORDER_SF_id(VmsIfrNicLog, 2, 20, 29, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v7, 0);
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v9,
      19,
      30,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_38:
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
    return VmsEtwTraceSwitchSuccess((_DWORD)v8, v39, v40, (int)a1 + 72, a1 + 616, v1, v4);
  }
  v10 = *(_QWORD *)(v7 + 4264);
  if ( v10 == 0 )
  {
    v1 = -99;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
    v4 = 19;
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_I(
      VmsIfrNicLog,
      v6,
      18,
      31,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      *(_QWORD *)(a1 + 1888));
    goto LABEL_38;
  }
  v11 = *(_QWORD *)(v10 + 3312);
  if ( *(_QWORD *)(v5 + 216) == 0 )
  {
    v46 = VmsPtNativeRssActivateSendSpreading(a1, *(_QWORD **)(v10 + 3312));
    v1 = v46;
    if ( v46 < 0 )
    {
      v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
      goto LABEL_38;
    }
    v6 = 1;
  }
  if ( *(_DWORD *)(v5 + 144) == 0 )
  {
    v4 = 15;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_UNSUPPORTED;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(a1 + 5496) == 0 )
  {
    v1 = -93;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
    v4 = 16;
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_id(VmsIfrNicLog, v6, 18, 32, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1, 0);
    goto LABEL_38;
  }
  if ( *(_DWORD *)(v5 + 148) != *(_DWORD *)(v5 + 144) )
  {
    v1 = -93;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_NOT_READY;
    v4 = 17;
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_qdd(
      VmsIfrNicLog,
      v6,
      18,
      33,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      a1,
      *(_DWORD *)(v5 + 144),
      *(_DWORD *)(v5 + 148));
    goto LABEL_38;
  }
  VmsPtNativeRssCoalesceSendSpreading(a1, 0, 1);
  LOBYTE(v12) = 1;
  v48 = *(_QWORD *)(v5 + 216) >> 4;
  HIDWORD(v47) = VmsVmNicPvtChannelGetOpenChannelProcIndex(v5, 0, v12);
  v13 = HIDWORD(v47);
  if ( HIDWORD(v47) == -1 )
  {
    v1 = -93;
    v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_FAILED;
    v4 = 18;
    WPP_RECORDER_SF_I(VmsIfrNicLog, 2, 20, 34, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v14,
      19,
      35,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_38;
  }
  memset(v50, 0, sizeof(v50));
  v15 = 2;
  v16 = (_OWORD *)(v11 + 3456);
  v17 = v49;
  do
  {
    v18 = v16[1];
    *v17 = *v16;
    v19 = v16[2];
    v17[1] = v18;
    v20 = v16[3];
    v17[2] = v19;
    v21 = v16[4];
    v17[3] = v20;
    v22 = v16[5];
    v17[4] = v21;
    v23 = v16[6];
    v17[5] = v22;
    v24 = v16[7];
    v16 += 8;
    v17[6] = v23;
    v17 += 8;
    *(v17 - 1) = v24;
    --v15;
  }
  while ( v15 != 0 );
  VmsCpuSetAddProcessor(v50, v13, 128);
  VmsCpuSetRemoveProcessor(v49, v13);
  LOBYTE(v25) = 4;
  WPP_RECORDER_SF_id(VmsIfrNicLog, v25, 18, 36, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1, v13);
  for ( i = 0; i < *(__int16 *)(v5 + 144); ++i )
  {
    if ( (unsigned __int8)VmsCpuSetIsEmpty(v49) != 0 )
      break;
    LeastLoadedCpu = (unsigned int)VmsPlanFindLeastLoadedCpu(0, v49);
    VmsCpuSetAddProcessor(v50, LeastLoadedCpu, v28);
    VmsCpuSetRemoveProcessor(v49, (unsigned int)LeastLoadedCpu);
    LOBYTE(v29) = 4;
    WPP_RECORDER_SF_id(
      VmsIfrNicLog,
      v29,
      18,
      37,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      a1,
      LeastLoadedCpu);
  }
  if ( (unsigned __int8)VmsCpuSetIsEmpty(v50) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v30,
      19,
      38,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v45 = 0xFFFFFFFF;
  v31 = 0;
  v32 = HIDWORD(v47);
  v33 = (_DWORD *)(v5 + 152);
  v34 = v48;
  do
  {
    VmsCpuSetRoundRobinScan(&v45, v50);
    v35 = v45;
    VmsVmNicChannelFindChannelFromProc(a1, v45, 3, &v43);
    LOBYTE(v36) = 4;
    WPP_RECORDER_SF_qddd(
      VmsIfrNicLog,
      v36,
      18,
      39,
      (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
      a1,
      v31,
      v43,
      v35);
    if ( *v33 != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        v37,
        19,
        40,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        (__int64)&NewIrql);
      if ( *v33 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( (_WORD)v43 != 0 )
    {
      VmsVmNicChannelMoveRssQueue(a1, (unsigned __int16)v31, 0, (unsigned __int16)v43);
      _InterlockedAdd64((volatile signed __int64 *)VmsPlanCpuTable + 680 * v32 + 18, -(int)v34);
      _InterlockedAdd64((volatile signed __int64 *)VmsPlanCpuTable + 680 * v45 + 18, v34);
    }
    ++v31;
    ++v33;
  }
  while ( v31 < 16 );
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 56), &LockState);
  VmsVmNicSendRssSendIndirectionTableMsg(a1);
  LOBYTE(v38) = 4;
  WPP_RECORDER_SF_I(VmsIfrNicLog, v38, 18, 41, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, a1);
  v1 = v46;
  v8 = &VM_SWITCH_NATIVE_RSS_SEND_SPREADING_SUCCEEDED;
  v4 = 0;
  return VmsEtwTraceSwitchSuccess((_DWORD)v8, v39, v40, (int)a1 + 72, a1 + 616, v1, v4);
}

// ==================== 0x14013b134: VmsPtNativeRssEnableSendSpreadingOnSwitch ====================
__int64 __fastcall VmsPtNativeRssEnableSendSpreadingOnSwitch(__int64 a1)
{
  int v2; // edx
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 result; // rax
  _QWORD *i; // rdi
  __int64 v7; // rax
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-38h]

  VmsOmAssertIoctlMutexIsHeld();
  v3 = (_QWORD *)(a1 + 1416);
  if ( a1 != 0 )
    v4 = *(_QWORD *)(a1 + 9096);
  else
    LODWORD(v4) = VmsIfrLog;
  LOBYTE(v2) = 4;
  result = WPP_RECORDER_SF_(v4, v2, 18, 49, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v7 = i[157];
    if ( v7 == 0 )
    {
      LOBYTE(v8) = 0;
LABEL_12:
      v9 = 0;
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v7 + 1880) == 1 && *(_DWORD *)(v7 + 1872) == 3 )
    {
      result = VmsPtNativeRssEnableSendSpreading(i[157]);
      continue;
    }
    v8 = *(_DWORD *)(v7 + 1872);
    if ( *(_DWORD *)(v7 + 1880) != 1 )
      goto LABEL_12;
    v9 = 1;
LABEL_13:
    if ( a1 != 0 )
      v10 = *(_QWORD *)(a1 + 9096);
    else
      LODWORD(v10) = VmsIfrLog;
    result = WPP_RECORDER_SF_qdqL(v10, v10, v9, 50, v11, (char)i, v9, v7, v8);
  }
  return result;
}

// ==================== 0x14013b404: VmsPtNativeRssInitializeRssIndirectionTable ====================
__int64 __fastcall VmsPtNativeRssInitializeRssIndirectionTable(int a1, __int64 a2, void *a3, int *a4)
{
  int v4; // esi
  int *v5; // r15
  void *v6; // rbx
  __int64 v7; // r12
  _WORD *v9; // r13
  unsigned int v10; // edi
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  _WORD *Pool2; // rax
  int v16; // edx
  NDIS_STATUS RssProcessorInformation; // eax
  int v18; // edx
  struct _NDIS_RSS_PROCESSOR_INFO *v19; // rax
  int v20; // edx
  struct _NDIS_RSS_PROCESSOR_INFO *v21; // r14
  NDIS_STATUS v22; // eax
  int v23; // edx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // edx
  unsigned int v27; // eax
  ULONG RssProcessorCount; // eax
  unsigned __int8 *v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // r9
  unsigned int v33; // edi
  __int64 v34; // r15
  ULONG v35; // edx
  __int16 v36; // r14
  struct _PROCESSOR_NUMBER *v37; // rcx
  BYTE Number; // al
  ULONG ProcessorIndexFromNumber; // eax
  char v40; // bl
  __int64 v41; // r8
  int v42; // edx
  __int128 v43; // xmm0
  int v44; // eax
  int v46; // [rsp+28h] [rbp-79h]
  ULONG MaxNumRssProcessors; // [rsp+78h] [rbp-29h]
  NDIS_STATUS v48; // [rsp+7Ch] [rbp-25h]
  ULONG_PTR Size; // [rsp+88h] [rbp-19h] BYREF
  __int64 v50; // [rsp+90h] [rbp-11h]
  struct _NDIS_RSS_PROCESSOR_INFO *v51; // [rsp+98h] [rbp-9h]
  __int128 v52; // [rsp+A0h] [rbp-1h]
  __int64 v54; // [rsp+110h] [rbp+6Fh] BYREF
  void *v55; // [rsp+118h] [rbp+77h]
  int *v56; // [rsp+120h] [rbp+7Fh]

  v56 = a4;
  v55 = a3;
  v4 = *(_DWORD *)(a2 + 312);
  v5 = a4;
  v6 = a3;
  v7 = a2;
  Size = 0;
  v9 = nullptr;
  LODWORD(v54) = 0;
  v52 = 0;
  if ( *(_QWORD *)(a2 + 8) == 0 )
  {
    Pool2 = (_WORD *)ExAllocatePool2(64, 4LL * *(unsigned __int16 *)(a2 + 296), 1953067862);
    v9 = Pool2;
    if ( Pool2 == nullptr )
    {
      *v5 = 1;
      v10 = 0xC000009A;
      v16 = 4 * *(unsigned __int16 *)(v7 + 296);
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_ddd(
        VmsIfrLog,
        v16,
        20,
        54,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        4 * *(_WORD *)(v7 + 296),
        *(_WORD *)(v7 + 296),
        154);
      goto LABEL_40;
    }
    memset(Pool2, 0, 4LL * *(unsigned __int16 *)(v7 + 296));
    if ( v6 != nullptr )
    {
      RssProcessorInformation = NdisGetRssProcessorInformation(v6, nullptr, &Size);
      v10 = RssProcessorInformation;
      if ( RssProcessorInformation != -1073676266 )
      {
        *v5 = 2;
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_id(
          VmsIfrLog,
          v18,
          20,
          55,
          (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
          (char)v6,
          RssProcessorInformation);
        goto LABEL_39;
      }
      if ( Size == 0 )
      {
        v10 = 0xC000000D;
        *v5 = 3;
        WPP_RECORDER_SF_(VmsIfrLog, 2, 20, 56, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
        goto LABEL_40;
      }
      v19 = (struct _NDIS_RSS_PROCESSOR_INFO *)ExAllocatePool2(64, Size, 1766814550);
      v51 = v19;
      v21 = v19;
      if ( v19 == nullptr )
      {
        *v5 = 1;
        v10 = 0xC000009A;
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_ld(VmsIfrLog, v20, 20, 57, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, Size, 154);
        goto LABEL_40;
      }
      v22 = NdisGetRssProcessorInformation(v6, v19, &Size);
      v48 = v22;
      v10 = v22;
      if ( v22 != 0 )
      {
        *v5 = 2;
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_qdd(
          VmsIfrLog,
          v23,
          20,
          58,
          (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
          (char)v6,
          Size,
          v22);
LABEL_38:
        ExFreePoolWithTag(v21, 0);
LABEL_39:
        if ( v10 == 0 )
          return v10;
        goto LABEL_40;
      }
    }
    else
    {
      v24 = VmsPtPvtProcessPrivateOid(a1, 0, -100597502, v4, 0, 0, 0, 0, Size, 0, (__int64)&v54, 0, 0);
      v25 = v54;
      v10 = v24;
      Size = (unsigned int)v54;
      if ( v24 != -1073676266 )
      {
        *v5 = 2;
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF_ld(VmsIfrLog, v25, 20, 59, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v4, v24);
        goto LABEL_39;
      }
      if ( (_DWORD)v54 == 0 )
      {
        v10 = 0xC00000BB;
        *v5 = 23;
        WPP_RECORDER_SF_d(VmsIfrLog, 4, 18, 60, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v4);
        goto LABEL_40;
      }
      v51 = (struct _NDIS_RSS_PROCESSOR_INFO *)ExAllocatePool2(64, (unsigned int)v54, 1766814550);
      v21 = v51;
      if ( v51 == nullptr )
      {
        *v5 = 1;
        v10 = 0xC000009A;
        LOBYTE(v26) = 2;
        WPP_RECORDER_SF_ld(VmsIfrLog, v26, 20, 61, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, Size, 154);
        goto LABEL_40;
      }
      v27 = VmsPtPvtProcessPrivateOid(a1, 0, -100597502, v4, 0, 0, 0, (__int64)v51, Size, 0, 0, 0, 0);
      v48 = v27;
      v10 = v27;
      if ( v27 != 0 )
      {
        *v5 = 2;
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_ddd(
          VmsIfrLog,
          v23,
          20,
          62,
          (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
          v4,
          Size,
          v27);
        goto LABEL_38;
      }
    }
    RssProcessorCount = v21->RssProcessorCount;
    v29 = &v21->Header.Type + v21->RssProcessorArrayOffset;
    v50 = (__int64)v29;
    if ( v21->MaxNumRssProcessors > RssProcessorCount )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v23,
        19,
        63,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        (__int64)&NewIrql);
      if ( v21->MaxNumRssProcessors > v21->RssProcessorCount )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v29 = (unsigned __int8 *)v50;
    }
    MaxNumRssProcessors = v21->MaxNumRssProcessors;
    if ( MaxNumRssProcessors != 0 )
    {
      LOWORD(v54) = *(_WORD *)v29;
      WORD4(v52) = v54;
      memset((void *)(v7 + 32), 0, 0x100u);
      v30 = 0;
      v31 = 0;
      if ( *(_WORD *)(v7 + 296) != 0 )
      {
        v32 = v52;
        v33 = 0;
        v34 = v50;
        v35 = MaxNumRssProcessors;
        v36 = v54;
        do
        {
          if ( v31 != v35 )
            v30 = v31;
          v54 = v30;
          v37 = (struct _PROCESSOR_NUMBER *)(v34 + 8 * v30);
          if ( v37->Group == v36 )
          {
            v9[2 * v33] = v37->Group;
            Number = v37->Number;
            LOBYTE(v9[2 * v33 + 1]) = Number;
            v50 = v32 | (1LL << Number);
            *(_QWORD *)&v52 = v50;
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(v37);
            v40 = ProcessorIndexFromNumber;
            VmsCpuSetAddProcessor(v7 + 32, ProcessorIndexFromNumber, v41);
            LOBYTE(v42) = 4;
            WPP_RECORDER_SF_d(VmsIfrLog, v42, 18, 65, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v40);
            v35 = MaxNumRssProcessors;
            ++v33;
            LODWORD(v30) = v54;
            v32 = v50;
          }
          v31 = v30 + 1;
          v30 = 0;
        }
        while ( v33 < *(unsigned __int16 *)(v7 + 296) );
        v10 = v48;
        v21 = v51;
        v5 = v56;
        LOBYTE(v6) = (_BYTE)v55;
      }
      v43 = v52;
      *(_QWORD *)(v7 + 8) = v9;
      *(__int128 *)(v7 + 16) = v43;
      *(PROCESSOR_NUMBER *)v7 = v21->RssBaseProcessor;
    }
    else
    {
      v10 = 0xC000000D;
      *v5 = 3;
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_(VmsIfrLog, v23, 20, 64, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids);
    }
    goto LABEL_38;
  }
  *a4 = 1;
  v10 = 0xC000009A;
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 53, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, 154);
LABEL_40:
  if ( v5 != nullptr )
    v44 = *v5;
  else
    LOBYTE(v44) = 0;
  WPP_RECORDER_SF_qqdLd(v12, v11, v13, v14, v46, v7, (char)v6, v4, v44, v10);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
  return v10;
}

// ==================== 0x14013ba44: VmsPtNativeRssInterfaceInitialize ====================
__int64 __fastcall VmsPtNativeRssInterfaceInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // r14
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // r8d
  void *v11; // rcx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_BYTE **)(a1 + 3312);
  LODWORD(v13) = 0;
  KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
  v3[3729] = 0;
  memset(v3 + 3744, 0, 0x280u);
  VmsPtNativeRssInitializePortRssState(0, a1, a2, *(__int128 **)(a3 + 144), &v13, v3 + 3744);
  v8 = **(_QWORD **)(a3 + 200);
  if ( v8 != 0 )
  {
    if ( *(_QWORD *)v8 != 0 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v7,
        19,
        74,
        (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
        (__int64)&NewIrql);
      if ( *(_QWORD *)v8 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    VmsPtNativeRssInitializePortRssState(*(_DWORD *)(v8 + 36), a1, 0, nullptr, &v13, v3 + 4064);
  }
  VmsPtNativeRssUpdateCurrentRssState(a1);
  v9 = *(_QWORD *)(a1 + 1888);
  if ( v9 != 0 )
  {
    VmsPtNativeRssUpdateSwitchState(v9, a1, 0);
    VmsPtNativeRssUpdateSendIndirectionTable(a1);
  }
  KeReleaseMutex(&VmsOmIoctlMutex, 0);
  if ( v3[3729] != 0 )
  {
    v11 = &VM_SWITCH_NATIVE_RSS_ENABLE_SUCCEEDED;
  }
  else
  {
    v11 = &VM_SWITCH_NATIVE_RSS_ENABLE_UNSUPPORTED;
    if ( v3[3728] != 0 )
      v11 = &VM_SWITCH_NATIVE_RSS_ENABLE_FAILED;
  }
  return VmsEtwTraceSwitchSuccess((_DWORD)v11, (int)a1 + 616, v10, (int)a1 + 72, a1 + 616, 0, v13);
}

// ==================== 0x14013bbe8: VmsPtNativeRssPrepareParameters ====================
__int64 __fastcall VmsPtNativeRssPrepareParameters(__int64 *a1, char a2, __int64 a3, __m128i *a4)
{
  int *v4; // r14
  unsigned __int16 v8; // ax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 result; // rax

  v4 = (int *)a4->m128i_i64[1];
  *(_DWORD *)a3 = 2884489;
  if ( a2 != 0 )
  {
    *(_WORD *)(a3 + 4) = 16;
  }
  else
  {
    *(_DWORD *)(a3 + 8) = a4[18].m128i_i32[0];
    *(_DWORD *)(a3 + 16) = 44;
    v8 = 4 * a4[18].m128i_i16[4];
    *(_WORD *)(a3 + 12) = v8;
    memmove((void *)(a3 + 44), v4, v8);
    v9 = *v4;
    v10 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 28) = v10;
    *(_DWORD *)(a3 + 40) = v9;
    *(_DWORD *)(a3 + 32) = 1;
    *(_BYTE *)(a3 + 43) = 0;
    *(__m128i *)(v10 + a3) = a4[1];
    LODWORD(v10) = *(_DWORD *)(a3 + 32);
    *(_DWORD *)(a3 + 36) = 16;
    v11 = (unsigned int)(*(_DWORD *)(a3 + 28) + 16 * v10);
    *(_DWORD *)(a3 + 24) = v11;
    *(_WORD *)(a3 + 20) = *(_WORD *)(*a1 + 4928);
    result = *a1;
    *(_OWORD *)(v11 + a3) = *(_OWORD *)(*a1 + 4932);
    *(_OWORD *)(v11 + a3 + 16) = *(_OWORD *)(result + 4948);
    *(_QWORD *)(v11 + a3 + 32) = *(_QWORD *)(result + 4964);
  }
  return result;
}

// ==================== 0x14013bce0: VmsPtNativeRssQueryCapabilities ====================
__int64 __fastcall VmsPtNativeRssQueryCapabilities(int a1, int a2, __int64 a3)
{
  char v3; // di
  char v4; // si
  unsigned int v5; // eax
  int v6; // edx
  unsigned int v7; // ebx

  v3 = a2;
  v4 = a1;
  v5 = VmsPtPvtProcessPrivateOid(a1, 0, 66051, a2, 0, 0, 0, a3, 20, 0, 0, 0, 0);
  v7 = v5;
  if ( v5 != 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(VmsIfrLog, v6, 20, 70, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v4, v3, v5);
  }
  return v7;
}

// ==================== 0x14013bd84: VmsPtNativeRssSetParameters ====================
__int64 __fastcall VmsPtNativeRssSetParameters(__int64 a1, char a2, __m128i *a3, _DWORD *a4)
{
  unsigned __int16 v7; // bx
  __int64 Pool2; // rax
  int v10; // edx
  int v11; // r13d
  void *v12; // rbp
  unsigned int v13; // edi
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  __int32 *v18; // rbx
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+30h] [rbp-48h]
  size_t Size; // [rsp+90h] [rbp+18h]

  v7 = 4 * (a3[18].m128i_i16[4] + 25);
  Size = v7;
  Pool2 = ExAllocatePool2(64, v7, 1766814550);
  v11 = v7;
  v12 = (void *)Pool2;
  if ( Pool2 == 0 )
  {
    v13 = 0xC000009A;
    *a4 = 1;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v10, 20, 51, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v7, 154);
    v18 = &a3[19].m128i_i32[2];
LABEL_11:
    WPP_RECORDER_SF_qddqd(v15, v14, v16, v17, v20, a1, a2, *v18, (char)a4, v13);
    return v13;
  }
  if ( a2 != 0 )
  {
    VmsPtNativeRssPrepareParameters(*(__int64 **)(a1 + 3312), 1, Pool2, a3);
    v21 = v7;
    v18 = &a3[19].m128i_i32[2];
    v13 = VmsPtPvtProcessRssOid(a1, 66052, a3[19].m128i_u16[4], 0, 0, (__int64)v12, v21);
    if ( v13 != 0 )
    {
      *a4 = 7;
      goto LABEL_10;
    }
    memset(v12, 0, Size);
  }
  else
  {
    v18 = &a3[19].m128i_i32[2];
  }
  VmsPtNativeRssPrepareParameters(*(__int64 **)(a1 + 3312), 0, (__int64)v12, a3);
  v13 = VmsPtPvtProcessRssOid(a1, 66052, *(unsigned __int16 *)v18, 0, 0, (__int64)v12, v11);
  if ( v13 != 0 )
    *a4 = 8;
LABEL_10:
  ExFreePoolWithTag(v12, 0);
  if ( v13 != 0 )
    goto LABEL_11;
  return v13;
}

// ==================== 0x14013bf38: VmsPtNativeRssUpdateCurrentRssState ====================
__int64 __fastcall VmsPtNativeRssUpdateCurrentRssState(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  char v24; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 3312);
  v2 = 2;
  v3 = (_OWORD *)(v1 + 3424);
  if ( *(_BYTE *)(v1 + 4380) == 1 )
  {
    v4 = (_OWORD *)(v1 + 4064);
    do
    {
      v5 = v4[1];
      *v3 = *v4;
      v6 = v4[2];
      v3[1] = v5;
      v7 = v4[3];
      v3[2] = v6;
      v8 = v4[4];
      v3[3] = v7;
      v9 = v4[5];
      v3[4] = v8;
      v10 = v4[6];
      v3[5] = v9;
      v11 = v4[7];
      v4 += 8;
      v3[6] = v10;
      v3 += 8;
      *(v3 - 1) = v11;
      --v2;
    }
    while ( v2 != 0 );
  }
  else
  {
    v4 = (_OWORD *)(v1 + 3744);
    do
    {
      v12 = v4[1];
      *v3 = *v4;
      v13 = v4[2];
      v3[1] = v12;
      v14 = v4[3];
      v3[2] = v13;
      v15 = v4[4];
      v3[3] = v14;
      v16 = v4[5];
      v3[4] = v15;
      v17 = v4[6];
      v3[5] = v16;
      v18 = v4[7];
      v4 += 8;
      v3[6] = v17;
      v3 += 8;
      *(v3 - 1) = v18;
      --v2;
    }
    while ( v2 != 0 );
  }
  v19 = v4[1];
  *v3 = *v4;
  v20 = v4[2];
  v3[1] = v19;
  v21 = v4[3];
  v3[2] = v20;
  v3[3] = v21;
  v24 = *(_BYTE *)(v1 + 3729);
  v22 = *(_DWORD *)(v1 + 3736);
  LOBYTE(v1) = 4;
  return WPP_RECORDER_SF_ld(VmsIfrLog, v1, 18, 76, (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids, v22, v24);
}

// ==================== 0x14013c064: VmsPtNativeRssUpdateHashKey ====================
void __fastcall VmsPtNativeRssUpdateHashKey(__int64 a1, const void *a2, unsigned __int16 a3)
{
  __int64 v3; // rbx
  size_t v4; // rsi
  __m128i *v6; // rdi
  size_t v7; // rbp
  int v8; // eax
  int v9; // r8d
  char v10; // r15
  void *v11; // rsi
  void *v12; // rcx
  int v13; // [rsp+40h] [rbp-78h] BYREF
  _BYTE Src[40]; // [rsp+48h] [rbp-70h] BYREF

  v3 = *(_QWORD *)(a1 + 4264);
  v4 = a3;
  v13 = 0;
  if ( v3 != 0 )
  {
    v6 = *(__m128i **)(v3 + 3312);
    if ( v6[233].m128i_i8[0] != 0 )
    {
      if ( a3 != 40 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          (_DWORD)a2,
          19,
          75,
          (__int64)&WPP_843933901f4038263b00755881bab372_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v7 = *(unsigned __int16 *)(v3 + 4928);
      if ( (_WORD)v7 != (_WORD)v4 || memcmp((const void *)(v3 + 4932), a2, v4) != 0 )
      {
        memmove(Src, (const void *)(v3 + 4932), v7);
        memmove((void *)(v3 + 4932), a2, v4);
        *(_WORD *)(v3 + 4928) = v4;
        v8 = VmsPtNativeRssSetParameters(v3, 1, v6 + 214, &v13);
        v10 = v8;
        if ( v8 != 0 )
        {
          v11 = &VM_SWITCH_NATIVE_RSS_ENABLE_FAILED;
          v12 = (void *)(v3 + 4932);
          if ( v13 == 8 )
          {
            memset(v12, 0, *(unsigned __int16 *)(v3 + 4928));
            *(_WORD *)(v3 + 4928) = 0;
            v6[233].m128i_i8[1] = 0;
          }
          else
          {
            memmove(v12, Src, v7);
            *(_WORD *)(v3 + 4928) = v7;
          }
        }
        else
        {
          v11 = &VM_SWITCH_NATIVE_RSS_ENABLE_SUCCEEDED;
        }
        VmsEtwTraceSwitchSuccess((_DWORD)v11, v3 + 616, v9, v3 + 72, v3 + 616, v10, v13);
      }
    }
  }
}

// ==================== 0x14013c204: VmsPtNativeRssUpdateSendIndirectionTable ====================
__int64 __fastcall VmsPtNativeRssUpdateSendIndirectionTable(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1888);
  if ( v2 != 0 && *(_BYTE *)(v2 + 9104) != 0 )
  {
    VmsPtNativeRssDeactivateSendSpreadingOnSwitch(v2);
    return VmsPtNativeRssEnableSendSpreadingOnSwitch(*(_QWORD *)(a1 + 1888));
  }
  return result;
}

// ==================== 0x140141e34: VmsUtilComputeFlowSignature ====================
__int64 __fastcall VmsUtilComputeFlowSignature(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax

  v2 = RtlCompute37Hash((unsigned int)Vms37HashSeed, a1, 1);
  v3 = RtlCompute37Hash(v2, a1 + 4, 16);
  v4 = RtlCompute37Hash(v3, a1 + 20, 16);
  v5 = RtlCompute37Hash(v4, a1 + 36, 2);
  return RtlCompute37Hash(v5, a1 + 38, 2);
}

// ==================== 0x140147218: VmsScpIpsecComputeBannedIpSignature ====================
__int64 __fastcall VmsScpIpsecComputeBannedIpSignature(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v4; // r10
  __int64 v5; // rdx
  unsigned int v6; // r11d
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  VmsScpIpsecGenericUpdateHash(a1, 8, &v8);
  v5 = 4;
  if ( *v4 != 4 )
    v5 = 16;
  VmsScpIpsecGenericUpdateHash(v4 + 1, v5, &v8);
  if ( *a3 != v6 )
    v6 = 16;
  VmsScpIpsecGenericUpdateHash(a3 + 1, v6, &v8);
  return v8;
}

// ==================== 0x140147ff4: VmsScpIpsecOffloadSaComputeIpSpiSignature ====================
__int64 __fastcall VmsScpIpsecOffloadSaComputeIpSpiSignature(_DWORD *a1, int a2)
{
  __int64 v2; // rdx
  unsigned int v3; // r10d
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v5 = 0;
  v2 = 4;
  if ( *a1 != 4 )
    v2 = 16;
  VmsScpIpsecGenericUpdateHash(a1 + 1, v2, &v5);
  VmsScpIpsecGenericUpdateHash(&v6, v3, &v5);
  return v5;
}

// ==================== 0x140152f74: NvspRoutingObjFindSingleDestination ====================
__int64 __fastcall NvspRoutingObjFindSingleDestination(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  unsigned int v11; // edi
  int v12; // edx
  int v13; // r8d
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = a1;
  if ( KeGetCurrentIrql() != 2 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      46,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( KeGetCurrentIrql() != 2 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( v15 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      47,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    if ( v15 == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a3 == nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      48,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      49,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (a2 & 1) != 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v5,
      19,
      50,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v6 = v15;
  *a3 = 0;
  v7 = NvspRoutingObjPriLookup(v6, a2);
  if ( v7 != 0 && (v9 = *(_QWORD *)v7, (v8 = *(_QWORD *)(*(_QWORD *)v7 + 1256LL)) != 0) && *(_BYTE *)(v8 + 1860) != 1 )
  {
    *a3 = v9;
    return 0;
  }
  else
  {
    v11 = 0xC0000225;
    WPP_RECORDER_SF_qIdd(v9, v8, v10, 51, (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids, v6, a2, 0, 37);
    WPP_RECORDER_SF_qId(
      VmsIfrLog,
      v12,
      v13,
      52,
      (__int64)&WPP_26b107f007a73acdefc067131415e752_Traceguids,
      (char)&v15,
      a2,
      37);
  }
  return v11;
}

// ==================== 0x1401aafe4: SetBufferSuballocationSignature ====================
void __fastcall SetBufferSuballocationSignature(_QWORD *a1, int a2)
{
  _QWORD *i; // rax

  while ( a1 != nullptr )
  {
    for ( i = (_QWORD *)*(a1 - 3); i != nullptr && i != (_QWORD *)16; i = (_QWORD *)*i )
      *((_DWORD *)i - 1) = a2;
    a1 = (_QWORD *)*a1;
  }
}

// ==================== 0x1401b9b50: PktMonAttachProvider ====================
__int64 __fastcall PktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext, __int64 a3)
{
  __int64 v4; // rax
  unsigned int v6; // ebx
  PVOID ProviderBindingContext; // [rsp+50h] [rbp+18h] BYREF

  ProviderBindingContext = nullptr;
  v4 = *(_QWORD *)(a3 + 32);
  if ( v4 != 0 && *(_WORD *)(v4 + 4) != 1 || *((_QWORD *)&xmmword_1401F0A20 + 1) != 0 )
  {
    v6 = 0xC00002B9;
    goto LABEL_4;
  }
  if ( RunRef != nullptr )
  {
    ExReInitializeRundownProtectionCacheAware(RunRef);
  }
  else
  {
    RunRef = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 0x72644D50u);
    if ( RunRef == nullptr )
    {
      v6 = 0xC0000017;
      goto LABEL_4;
    }
  }
  v6 = NmrClientAttachProvider(
         NmrBindingHandle,
         ClientBindingContext,
         &PktMonClientDispatch,
         &ProviderBindingContext,
         (const void **)&xmmword_1401F0A20 + 1);
  if ( v6 == 0 )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, nullptr);
    *(_QWORD *)&xmmword_1401F0A20 = ProviderBindingContext;
    ((void (*)(void))qword_1401F0A08)();
    KeReleaseMutex(&PktMonCompMutex, 0);
    return v6;
  }
LABEL_4:
  if ( RunRef != nullptr )
  {
    ExFreeCacheAwareRundownProtection(RunRef);
    RunRef = nullptr;
  }
  return v6;
}

