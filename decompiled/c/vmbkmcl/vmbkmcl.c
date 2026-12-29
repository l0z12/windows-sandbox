// Binary: vmbkmcl.sys
// Group:  vmbkmcl.c
// Functions: 308

// ==================== 0x140001120: VmbPacketSendWithExternalMdl ====================
__int64 __fastcall VmbPacketSendWithExternalMdl(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int a6, char a7)
{
  int v7; // r10d
  char v8; // dl
  char v9; // r11
  int v10; // eax
  int v11; // r9d
  char v12; // al
  __int64 result; // rax
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  int v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v7 = a2;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v8 = a7;
  v9 = *(_BYTE *)(a1 + 62) & 0xFE;
  *(_DWORD *)(a1 + 72) = a5;
  v10 = a6;
  *(_QWORD *)(a1 + 64) = a4;
  v11 = v8 & 2;
  *(_DWORD *)(a1 + 76) = v10;
  *(_BYTE *)(a1 + 61) = 1;
  *(_QWORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 62) = v9 | (v11 != 0);
  if ( (v8 & 8) != 0 )
  {
    v12 = (v11 != 0) + 16;
  }
  else
  {
    if ( (v8 & 0x10) == 0 )
      goto LABEL_8;
    v12 = (v11 != 0) + 32;
  }
  *(_BYTE *)(a1 + 62) = v9 | v12;
LABEL_8:
  if ( (v8 & 4) != 0 )
  {
    result = OutCopyAndSendPacket(a1, (unsigned int)&v14, (unsigned int)&v15, v11, v8 & 1, 0);
  }
  else
  {
    LOBYTE(v11) = (v8 & 1) != 0;
    result = OutSendPacket(a1, v7, a3, v11, 1);
  }
  if ( (int)result >= 0 )
    return 0;
  return result;
}

// ==================== 0x140001200: OutSendPacket ====================
__int64 __fastcall OutSendPacket(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v8; // rsi
  KIRQL v9; // al
  int v10; // ecx
  KIRQL v11; // r15
  __int64 v12; // rbp
  unsigned int Handle; // eax
  int v14; // eax
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  int v22; // eax
  int v23; // r8d
  __int64 v24; // rdx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rdx
  struct _RTL_AVL_TABLE *v29; // rcx
  int v30; // [rsp+28h] [rbp-40h]
  int v31; // [rsp+30h] [rbp-38h]
  char v32; // [rsp+38h] [rbp-30h]
  int Buffer; // [rsp+40h] [rbp-28h] BYREF
  __int64 v34; // [rsp+44h] [rbp-24h]
  KIRQL v35; // [rsp+70h] [rbp+8h]

  if ( *(_DWORD *)(a1 + 24) != 1 )
    return 3221225488LL;
  v8 = *(_QWORD **)(a1 + 16);
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 56) = a3;
  *(_BYTE *)(a1 + 60) = a4;
  v9 = KeAcquireSpinLockRaiseToDpc(v8 + 32);
  v10 = *((_DWORD *)v8 + 66);
  v11 = v9;
  v35 = v9;
  if ( v10 != 1 )
  {
    if ( v10 == 0 )
    {
      ++*((_DWORD *)v8 + 130);
      v15 = -1073741436;
      *(_DWORD *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 61) = 0;
      goto LABEL_71;
    }
    goto LABEL_12;
  }
  v12 = 0;
  if ( a4 != 0 )
  {
    Handle = OutpAllocateHandle(v8, a1);
    v12 = Handle;
    if ( Handle == 0 )
    {
LABEL_12:
      if ( *(_BYTE *)(a1 + 61) == 1 && *(_QWORD *)(a1 + 80) != 0 && (_QWORD *)v8[34] != v8 + 34 )
      {
        KmclpFreeBounceList(*v8);
        *(_QWORD *)(a1 + 80) = 0;
      }
      if ( (a5 & 4) != 0 )
      {
        ++*((_DWORD *)v8 + 129);
        v15 = -2147483643;
        v17 = a1;
        v18 = v8;
LABEL_19:
        OutpTransitionPacketToReadyToComplete(v18, v17);
        *(_DWORD *)(a1 + 24) = 1;
        *(_BYTE *)(a1 + 61) = 0;
        goto LABEL_71;
      }
      if ( (a5 & 1) != 0 )
      {
        if ( *(_DWORD *)(a1 + 172) < *(_DWORD *)(a1 + 56) )
        {
          ++*((_DWORD *)v8 + 131);
          v15 = -1073741789;
          v17 = a1;
          v18 = v8;
          goto LABEL_19;
        }
        memmove((void *)(a1 + 240), *(const void **)(a1 + 48), *(unsigned int *)(a1 + 56));
        *(_QWORD *)(a1 + 48) = a1 + 240;
      }
      OutpEnqueuePacket(v8, a1 + 144);
      *(_DWORD *)(a1 + 24) = 2;
      if ( *((_DWORD *)v8 + 66) == 2 )
        ++*((_DWORD *)v8 + 115);
LABEL_70:
      v15 = 259;
      goto LABEL_71;
    }
  }
  if ( *(_BYTE *)(a1 + 61) == 1
    && *(_BYTE *)(*v8 + 2897LL) != 0
    && (*(_DWORD *)(a1 + 24) != 2 || *(_QWORD *)(a1 + 80) == 0) )
  {
    v14 = OutpPreparePacketForIsolation(v8, a1);
    v15 = v14;
    if ( v14 == -1073741801 )
    {
      v16 = *v8;
      *((_DWORD *)v8 + 66) = 5;
      IoQueueWorkItem(*(PIO_WORKITEM *)(v16 + 2936), OutPacketAddMoreBounceWorkerRoutine, DelayedWorkQueue, v8);
      goto LABEL_12;
    }
    v17 = a1;
    v18 = v8;
    if ( v14 < 0 )
      goto LABEL_19;
    OutpPacketCopyToBouncePagesCycleLock((ULONG_PTR)v8);
    v19 = *((_DWORD *)v8 + 66);
    if ( v19 != 1 && v19 != 5 )
    {
      v11 = v35;
      goto LABEL_12;
    }
    v11 = v35;
  }
  v20 = *(unsigned int *)(a1 + 56);
  if ( *(_BYTE *)(a1 + 61) != 0 )
  {
    v21 = v8 + 8;
    if ( *(_BYTE *)(a1 + 61) == 1 )
    {
      v24 = *(_QWORD *)(a1 + 80);
      v32 = *(_BYTE *)(a1 + 62) & 1;
      v31 = *(_DWORD *)(a1 + 76);
      v30 = *(_DWORD *)(a1 + 72);
      if ( v24 != 0 )
        v22 = PkSendPacketGpaDirectList(v21, *(_QWORD *)(a1 + 48), v20, v12, v24, v30, v31, v32);
      else
        v22 = PkSendPacketGpaDirect(v21, *(_QWORD *)(a1 + 48), v20, v12, *(_QWORD *)(a1 + 64), v30, v31, v32);
    }
    else
    {
      v22 = PkSendPacketTransferPage(v21, *(_QWORD *)(a1 + 48), v20, v12, *(_WORD *)(a1 + 72), *(_QWORD *)(a1 + 64));
    }
  }
  else
  {
    v22 = PkSendPacketSimple(v8 + 8, *(_QWORD *)(a1 + 48), v20, v12, a4);
  }
  v15 = v22;
  if ( (WPP_MAIN_CB.AlignmentRequirement & 2) != 0 )
    McTemplateK0jjxth_EtwWriteTransfer(
      *(_DWORD *)v8 + 2752,
      (unsigned int)&VMBUS_SEND_PACKET,
      v23,
      *(_DWORD *)v8 + 2768,
      *v8 + 2752LL,
      v12,
      0,
      *(_WORD *)(*v8 + 3280LL));
  if ( v15 < 0 )
  {
    if ( v15 != -2147483643 )
    {
      if ( v15 != -1073741811 )
      {
        *((_DWORD *)v8 + 66) = 6;
        *((_DWORD *)v8 + 267) = v15;
      }
      v28 = *(unsigned int *)(a1 + 28);
      if ( (_DWORD)v28 != 0 )
      {
        v34 = 0;
        if ( (unsigned int)v28 >= *((_DWORD *)v8 + 180) )
        {
          v29 = (struct _RTL_AVL_TABLE *)v8[94];
          Buffer = v28;
          RtlDeleteElementGenericTableAvl(v29, &Buffer);
        }
        else
        {
          DvpPushFreeEntries(v8[89], v28, v8[89] + 8 * v28);
        }
        *(_DWORD *)(a1 + 28) = 0;
      }
      if ( *(_BYTE *)(a1 + 61) == 1 && *(_QWORD *)(a1 + 80) != 0 )
      {
        KmclpFreeBounceList(*v8);
        *(_QWORD *)(a1 + 80) = 0;
      }
      *(_DWORD *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 61) = 0;
      goto LABEL_71;
    }
    if ( *((_DWORD *)v8 + 66) != 5 )
    {
      v27 = v8[11];
      *((_DWORD *)v8 + 66) = 2;
      if ( (*(_BYTE *)(v27 + 64) & 1) == 0 )
        OutpEnqueuePollingTimer(v8);
    }
    goto LABEL_12;
  }
  if ( a4 != 0 && KmclPerformanceCounterTimingCounters != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    v26 = KmclPerformanceCounterTimingCounters == 0;
    *(LARGE_INTEGER *)(a1 + 128) = PerformanceCounter;
    if ( !v26 )
      ++*((_DWORD *)v8 + 128);
  }
  ++*((_DWORD *)v8 + 114);
  if ( v15 == 532 )
  {
    if ( (unsigned __int8)KmclSendSignal(*v8) != 0 )
      ++v8[59];
    else
      ++v8[60];
  }
  if ( a4 != 0 )
  {
    *(_DWORD *)(a1 + 24) = 3;
    goto LABEL_70;
  }
  if ( (a5 & 2) == 0 )
  {
    OutpTransitionPacketToReadyToComplete(v8, a1);
    KeReleaseSpinLock(v8 + 32, v11);
    OutCompletePacketToClient(a1, 0, 0);
    return 259;
  }
  v15 = 0;
LABEL_71:
  KeReleaseSpinLock(v8 + 32, v11);
  if ( *(_BYTE *)(*v8 + 2897LL) != 0 && *((_DWORD *)v8 + 114) == 10000 * (*((_DWORD *)v8 + 114) / 0x2710u) )
    KmclpFreeOldBounceBlocks(*v8);
  return (unsigned int)v15;
}

// ==================== 0x1400016f0: InpBatchProcessAndEnqueue ====================
__int64 __fastcall InpBatchProcessAndEnqueue(_DWORD *a1, __int64 a2, int a3)
{
  LARGE_INTEGER **v4; // r14
  LARGE_INTEGER *v5; // rdi
  unsigned int v6; // esi
  LARGE_INTEGER *v7; // rbx
  int LowPart_low; // ecx
  int v9; // ecx
  int v10; // ecx
  LARGE_INTEGER **QuadPart; // rcx
  LARGE_INTEGER *v12; // rax
  LONGLONG v13; // rcx
  LONGLONG *v14; // rax
  LARGE_INTEGER *v15; // rax
  LARGE_INTEGER **v16; // rcx
  LONGLONG v17; // rcx
  LARGE_INTEGER **v18; // rax
  bool v19; // zf

  v4 = (LARGE_INTEGER **)(a1 + 324);
  v5 = (LARGE_INTEGER *)(a1 + 320);
LABEL_2:
  v6 = 1;
  while ( 1 )
  {
    v7 = *v4;
    if ( *v4 == (LARGE_INTEGER *)v4 )
      return v6;
    LowPart_low = LOWORD(v7[2].LowPart);
    if ( LowPart_low != 9 )
    {
      v9 = LowPart_low - 6;
      if ( v9 != 0 )
      {
        v10 = v9 - 1;
        if ( v10 != 0 )
        {
          if ( v10 != 4 )
          {
            a1[350] = 3;
            goto LABEL_26;
          }
          QuadPart = (LARGE_INTEGER **)v5[1].QuadPart;
          v12 = v7 - 4;
          if ( *QuadPart != v5
            || (v12->QuadPart = (LONGLONG)v5,
                v12[1].QuadPart = (LONGLONG)QuadPart,
                *QuadPart = v12,
                v5[1].QuadPart = (LONGLONG)v12,
                v13 = v7->QuadPart,
                *(LARGE_INTEGER **)(v7->QuadPart + 8) != v7)
            || (LARGE_INTEGER *)*(v14 = (LONGLONG *)v7[1].QuadPart) != v7 )
          {
LABEL_29:
            __fastfail(3u);
          }
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
            McTemplateK0jjxth_EtwWriteTransfer(
              *a1 + 2752,
              (unsigned int)&VMBUS_FETCH_PACKET,
              a3,
              *a1 + 2768,
              *(_QWORD *)a1 + 2752LL,
              v7[3].QuadPart,
              1,
              *(_WORD *)(*(_QWORD *)a1 + 3280LL));
          v5 = (LARGE_INTEGER *)(a1 + 320);
          goto LABEL_2;
        }
      }
    }
    memset((char *)&v7[7] + v7[5].LowPart, 0, v7[-12].LowPart - v7[5].LowPart - 160);
    if ( LOWORD(v7[2].LowPart) == 9
      && (unsigned __int8)InpParseGpaDirectPacket(&v7[-13], (unsigned int)v7[5].HighPart, (unsigned int)v7[6].HighPart) == 0 )
    {
      if ( a1[274] != 0 )
      {
        a1[350] = 1;
LABEL_26:
        a1[351] = 2;
      }
      return 11;
    }
    v15 = v7 - 10;
    LOBYTE(v7[-11].LowPart) = v7[-11].LowPart & 0xFB | (4 * (BYTE6(v7[2].QuadPart) & 1));
    v6 = 1;
    v16 = (LARGE_INTEGER **)v5[1].QuadPart;
    if ( *v16 != v5 )
      goto LABEL_29;
    v15->QuadPart = (LONGLONG)v5;
    v15[1].QuadPart = (LONGLONG)v16;
    *v16 = v15;
    v5[1].QuadPart = (LONGLONG)v15;
    v17 = v7->QuadPart;
    if ( *(LARGE_INTEGER **)(v7->QuadPart + 8) != v7 )
      goto LABEL_29;
    v18 = (LARGE_INTEGER **)v7[1].QuadPart;
    if ( *v18 != v7 )
      goto LABEL_29;
    v19 = KmclPerformanceCounterTimingCounters == 0;
    *v18 = (LARGE_INTEGER *)v17;
    *(_QWORD *)(v17 + 8) = v18;
    if ( !v19 )
      v7[-2] = KeQueryPerformanceCounter(nullptr);
    if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      McTemplateK0jjxth_EtwWriteTransfer(
        *a1 + 2752,
        (unsigned int)&VMBUS_FETCH_PACKET,
        a3,
        *a1 + 2768,
        *(_QWORD *)a1 + 2752LL,
        v7[3].QuadPart,
        0,
        *(_WORD *)(*(_QWORD *)a1 + 3280LL));
  }
}

// ==================== 0x140001960: InpProcessQueue ====================
__int64 __fastcall InpProcessQueue(__int64 *a1, char a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r13
  unsigned int v5; // ebx
  char v7; // r9
  unsigned int v9; // r15d
  __int64 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 **v13; // rax
  int v14; // edx
  __int64 *v15; // rdi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned int v18; // r12d
  unsigned int v19; // r14d
  LARGE_INTEGER PerformanceCounter; // rax
  void (__fastcall *v21)(__int64, _QWORD, __int64 *, __int64, unsigned int, int); // rax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v27; // [rsp+90h] [rbp+18h]

  v4 = *a1;
  v5 = 0;
  v7 = a2;
  v9 = 1;
  while ( v5 < a3 )
  {
    v10 = (__int64 *)a1[160];
    if ( v10 == a1 + 160 )
      break;
    if ( *((_DWORD *)v10 + 4) == 1 )
    {
      v11 = *v10;
      v12 = 0;
      if ( (*((_BYTE *)v10 - 82) & 2) == 0 )
        v12 = 3221225507LL;
      if ( *(__int64 **)(v11 + 8) != v10 )
        goto LABEL_33;
      v13 = (__int64 **)v10[1];
      if ( *v13 != v10 )
        goto LABEL_33;
      *v13 = (__int64 *)v11;
      *(_QWORD *)(v11 + 8) = v13;
      OutCompletePacketToClient(v10 - 18, v12, *((unsigned int *)v10 - 7));
    }
    else
    {
      v14 = 0;
      v15 = v10 - 3;
      v27 = 0;
      if ( (*(_BYTE *)(v10 - 1) & 2) != 0 && v7 != 0 )
      {
        *((_BYTE *)a1 + 1201) = 1;
        break;
      }
      if ( *((_DWORD *)v15 + 19) != 0 )
      {
        v14 = 1;
        v27 = 1;
      }
      *(__int64 *)((char *)a1 + 1412) = 0;
      v16 = *v10;
      if ( *(__int64 **)(*v10 + 8) != v10 || (__int64 *)*(v17 = (_QWORD *)v10[1]) != v10 )
LABEL_33:
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      ++*((_DWORD *)a1 + 329);
      if ( *((_BYTE *)v15 + 17) != 0 )
        ++*((_DWORD *)a1 + 330);
      v18 = *((unsigned __int16 *)v15 + 81);
      v19 = 8 * *((unsigned __int16 *)v15 + 82) - v18 * 8;
      if ( KmclPerformanceCounterTimingCounters != 0 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(nullptr);
        v14 = v27;
        v15[12] = PerformanceCounter.QuadPart;
      }
      v21 = *(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64, unsigned int, int))(v4 + 2000);
      if ( *(_BYTE *)(v4 + 1992) != 0 )
        v21(v4, *(_QWORD *)(v4 + 2016), v15, (__int64)&v15[v18 + 20], v19, v14);
      else
        ((void (__fastcall *)(__int64, __int64 *, __int64 *, _QWORD, int))v21)(v4, v15, &v15[v18 + 20], v19, v14);
      v22 = *((_DWORD *)a1 + 353);
      if ( v22 != 0 )
      {
        v23 = v22 - 1;
        if ( v23 == 0 )
        {
          *((_DWORD *)a1 + 353) = 0;
          InRequeuePacket(a1, v15);
          v9 = 8;
          break;
        }
        v24 = v23 - 1;
        if ( v24 == 0 )
        {
          *((_DWORD *)a1 + 353) = 0;
          InRequeuePacket(a1, v15);
          v9 = 7;
          break;
        }
        if ( v24 == 1 )
        {
          *((_DWORD *)a1 + 353) = 0;
          *((_BYTE *)a1 + 1201) = 1;
          InRequeuePacket(a1, v15);
          break;
        }
      }
    }
    v7 = a2;
    ++v5;
  }
  *a4 = v5;
  return v9;
}

// ==================== 0x140001bc0: OutpPacketNeedsIsolation ====================
bool __fastcall OutpPacketNeedsIsolation(__int64 a1, __int64 a2)
{
  return *(_BYTE *)(a2 + 61) == 1
      && *(_BYTE *)(*(_QWORD *)a1 + 2897LL) != 0
      && (*(_DWORD *)(a2 + 24) != 2 || *(_QWORD *)(a2 + 80) == 0);
}

// ==================== 0x140001bf0: OutpTrySendControlPacket ====================
__int64 __fastcall OutpTrySendControlPacket(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v5; // rcx
  char v8; // bp
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rdx
  int v13; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v15; // zf
  __int64 v17; // rcx
  int v18; // [rsp+28h] [rbp-20h]
  int v19; // [rsp+30h] [rbp-18h]
  char v20; // [rsp+38h] [rbp-10h]

  v5 = a1 + 8;
  v8 = a2;
  if ( *(_BYTE *)(a3 + 61) != 0 )
  {
    if ( *(_BYTE *)(a3 + 61) == 1 )
    {
      v12 = *(_QWORD *)(a3 + 80);
      v20 = *(_BYTE *)(a3 + 62) & 1;
      v19 = *(_DWORD *)(a3 + 76);
      v18 = *(_DWORD *)(a3 + 72);
      if ( v12 != 0 )
        v10 = PkSendPacketGpaDirectList(v5, *(_QWORD *)(a3 + 48), *(unsigned int *)(a3 + 56), a2, v12, v18, v19, v20);
      else
        v10 = PkSendPacketGpaDirect(
                v5,
                *(_QWORD *)(a3 + 48),
                *(unsigned int *)(a3 + 56),
                a2,
                *(_QWORD *)(a3 + 64),
                v18,
                v19,
                v20);
    }
    else
    {
      v10 = PkSendPacketTransferPage(
              v5,
              *(_QWORD *)(a3 + 48),
              *(unsigned int *)(a3 + 56),
              a2,
              *(_WORD *)(a3 + 72),
              *(_QWORD *)(a3 + 64));
    }
  }
  else
  {
    v10 = PkSendPacketSimple(v5, *(_QWORD *)(a3 + 48), *(unsigned int *)(a3 + 56), a2, a4);
  }
  v13 = v10;
  if ( (WPP_MAIN_CB.AlignmentRequirement & 2) != 0 )
    McTemplateK0jjxth_EtwWriteTransfer(
      *(_DWORD *)a1 + 2752,
      (unsigned int)&VMBUS_SEND_PACKET,
      v11,
      *(_DWORD *)a1 + 2768,
      *a1 + 2752LL,
      v8,
      0,
      *(_WORD *)(*a1 + 3280LL));
  if ( v13 < 0 )
  {
    if ( v13 == -2147483643 )
    {
      if ( *((_DWORD *)a1 + 66) != 5 )
      {
        v17 = a1[11];
        *((_DWORD *)a1 + 66) = 2;
        if ( (*(_BYTE *)(v17 + 64) & 1) == 0 )
          OutpEnqueuePollingTimer(a1);
      }
      return 2147483653LL;
    }
    else
    {
      if ( v13 != -1073741811 )
      {
        *((_DWORD *)a1 + 66) = 6;
        *((_DWORD *)a1 + 267) = v13;
      }
      return (unsigned int)v13;
    }
  }
  else
  {
    if ( a4 != 0 && KmclPerformanceCounterTimingCounters != 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      v15 = KmclPerformanceCounterTimingCounters == 0;
      *(LARGE_INTEGER *)(a3 + 128) = PerformanceCounter;
      if ( !v15 )
        ++*((_DWORD *)a1 + 128);
    }
    ++*((_DWORD *)a1 + 114);
    if ( v13 == 532 )
    {
      if ( (unsigned __int8)KmclSendSignal(*a1) != 0 )
        ++a1[59];
      else
        ++a1[60];
    }
    return 0;
  }
}

// ==================== 0x140001dd0: OutpPacketCopyBouncePagesToMdl ====================
void __fastcall OutpPacketCopyBouncePagesToMdl(KSPIN_LOCK *BugCheckParameter2, __int64 a2, char a3)
{
  unsigned int v5; // esi
  ULONG ByteCount; // ebp
  _QWORD *v7; // rdi
  char v8; // al
  struct _MDL *v10; // rbx
  unsigned int ByteOffset; // r12d
  CSHORT MdlFlags; // ax
  char *MappedSystemVa; // r15
  char *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdi
  char *v17; // rdi
  unsigned int v18; // ebx
  unsigned int v19; // ebp
  __int64 v20; // rsi
  KIRQL v21; // al
  struct _MDL *v22; // r15
  void *v23; // rbp
  PVOID v24; // rax
  const void *v25; // rdx
  void *v26; // rcx
  KSPIN_LOCK v27; // rbp
  void *v28; // rcx
  char v29; // [rsp+30h] [rbp-88h]
  ULONG v30; // [rsp+34h] [rbp-84h]
  unsigned int v31; // [rsp+38h] [rbp-80h]
  ULONG v32; // [rsp+3Ch] [rbp-7Ch]
  char *VirtualAddress; // [rsp+40h] [rbp-78h]
  char *v34; // [rsp+48h] [rbp-70h]
  struct _MDL *SourceMdl; // [rsp+50h] [rbp-68h]
  _QWORD *v36; // [rsp+58h] [rbp-60h]
  __int64 *v37; // [rsp+60h] [rbp-58h]
  char *v38; // [rsp+68h] [rbp-50h]
  char *v39; // [rsp+70h] [rbp-48h]
  char v40; // [rsp+C8h] [rbp+10h]
  KIRQL v41; // [rsp+D8h] [rbp+20h]

  v41 = 0;
  v5 = 0;
  v40 = 0;
  ByteCount = 0;
  v31 = 0;
  v32 = 0;
  if ( *(_BYTE *)(a2 + 61) == 1 )
  {
    v7 = *(_QWORD **)(a2 + 80);
    v36 = v7;
    if ( v7 != nullptr )
    {
      v8 = *(_BYTE *)(a2 + 62);
      if ( a3 != 0 ? (v8 & 0x20) == 0 : (v8 & 0x10) == 0 )
      {
        if ( (*(_DWORD *)(a2 + 72) != 0 || *(_DWORD *)(a2 + 76) != 0 || (v8 & 1) != 0)
          && (v31 = *(_DWORD *)(a2 + 72), v5 = v31, (v8 & 1) != 0) )
        {
          ByteCount = *(_DWORD *)(a2 + 76);
          v32 = ByteCount;
        }
        else
        {
          v36 = *(_QWORD **)(a2 + 80);
        }
        v10 = *(struct _MDL **)(a2 + 64);
        SourceMdl = v10;
        while ( 1 )
        {
          ByteOffset = v10->ByteOffset;
          VirtualAddress = (char *)v10->StartVa + ByteOffset;
          MdlFlags = v10->MdlFlags;
          v29 = MdlFlags & 1;
          if ( (MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)v10->MappedSystemVa;
            v34 = MappedSystemVa;
          }
          else
          {
            v14 = (char *)MmMapLockedPagesSpecifyCache(
                            v10,
                            0,
                            MmCached,
                            nullptr,
                            0,
                            ExDefaultMdlProtection | 0x40000020u);
            ByteOffset = v10->ByteOffset;
            MappedSystemVa = v14;
            v34 = v14;
          }
          v38 = MappedSystemVa;
          v39 = MappedSystemVa;
          if ( ByteCount != 0 )
            v32 = 0;
          else
            ByteCount = v10->ByteCount;
          v15 = v7[2];
          v30 = ByteCount;
          v37 = (__int64 *)v15;
          if ( (_QWORD *)v15 != v7 + 2 )
          {
            do
            {
              v16 = *(_QWORD *)(v15 + 32);
              if ( ByteOffset != 0 && a3 == 0 )
                memset(*(void **)(v15 + 32), 0, ByteOffset);
              v17 = (char *)(ByteOffset + v16);
              v18 = 4096 - ByteOffset;
              ByteOffset = 0;
              if ( v5 != 0 )
              {
                v19 = v5;
                if ( v5 > v18 )
                  v19 = v18;
                if ( a3 == 0 )
                  memset(v17, 0, v19);
                VirtualAddress += v19;
                v18 -= v19;
                MappedSystemVa += v19;
                ByteOffset = -v19;
                v34 = MappedSystemVa;
                v17 += v19;
                v31 -= v19;
                ByteCount = v30;
              }
              v20 = ByteCount;
              if ( ByteCount > v18 )
                v20 = v18;
              if ( (_DWORD)v20 != 0 )
              {
                if ( v38 != nullptr )
                {
                  v24 = MappedSystemVa;
                }
                else
                {
                  if ( a3 != 0 )
                  {
                    v22 = (struct _MDL *)BugCheckParameter2[96];
                    v23 = (void *)BugCheckParameter2[95];
                  }
                  else
                  {
                    v21 = KeAcquireSpinLockRaiseToDpc(BugCheckParameter2 + 32);
                    v22 = (struct _MDL *)BugCheckParameter2[82];
                    v23 = (void *)BugCheckParameter2[81];
                    v41 = v21;
                    v40 = 1;
                  }
                  v22->Next = nullptr;
                  v22->MdlFlags = 0;
                  v22->StartVa = nullptr;
                  v22->ByteOffset = 0;
                  v22->Size = 8 * (((unsigned __int64)(v20 + 4095) >> 12) + 6);
                  v22->ByteCount = v20;
                  IoBuildPartialMdl(SourceMdl, v22, VirtualAddress, v20);
                  v24 = MmMapLockedPagesWithReservedMapping(v23, 0x636D6B56u, v22, MmCached);
                  if ( v24 == nullptr )
                    KeBugCheckEx(0x53495650u, 0x362u, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v23, 0);
                  MappedSystemVa = v34;
                  ByteCount = v30;
                }
                if ( a3 != 0 )
                {
                  v25 = v17;
                  v26 = v24;
                }
                else
                {
                  v25 = v24;
                  v26 = v17;
                }
                memmove(v26, v25, (unsigned int)v20);
                if ( v39 == nullptr )
                {
                  if ( a3 != 0 )
                  {
                    v27 = BugCheckParameter2[96];
                    v28 = (void *)BugCheckParameter2[95];
                  }
                  else
                  {
                    v27 = BugCheckParameter2[82];
                    v28 = (void *)BugCheckParameter2[81];
                  }
                  MmUnmapReservedMapping(v28, 0x636D6B56u, (PMDL)v27);
                  if ( (*(_BYTE *)(v27 + 10) & 0x20) != 0 )
                    MmUnmapLockedPages(*(PVOID *)(v27 + 24), (PMDL)v27);
                  if ( v40 != 0 )
                  {
                    KeReleaseSpinLock(BugCheckParameter2 + 32, v41);
                    v40 = 0;
                  }
                  ByteCount = v30;
                }
                v18 -= v20;
                v17 += (unsigned int)v20;
                VirtualAddress += (unsigned int)v20;
                MappedSystemVa += (unsigned int)v20;
                ByteCount -= v20;
                v34 = MappedSystemVa;
                v30 = ByteCount;
              }
              if ( v18 != 0 && a3 == 0 )
                memset(v17, 0, v18);
              v7 = v36;
              v5 = v31;
              v15 = *v37;
              v37 = (__int64 *)v15;
            }
            while ( (_QWORD *)v15 != v36 + 2 );
            v10 = SourceMdl;
          }
          if ( v29 == 0 && (v10->MdlFlags & 1) != 0 )
            MmUnmapLockedPages(v10->MappedSystemVa, v10);
          v7 = (_QWORD *)*v7;
          v10 = v10->Next;
          v36 = v7;
          SourceMdl = v10;
          if ( v7 == nullptr )
            break;
          v5 = v31;
          ByteCount = v32;
        }
      }
    }
  }
}

// ==================== 0x140002220: OutSendCompletionAtDpcLevel ====================
__int64 __fastcall OutSendCompletionAtDpcLevel(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, char a5)
{
  KSPIN_LOCK *v5; // r14
  size_t v6; // r15
  const void *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // r9
  int v13; // esi
  __int64 v14; // rbp
  int v15; // edi
  unsigned int v16; // r12d
  unsigned int v17; // r13d
  _DWORD *v18; // r10
  unsigned int v19; // eax
  int v20; // edx
  int v21; // r11d
  unsigned int v22; // edx
  __int64 v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // eax
  __int64 v30; // rax
  unsigned __int8 v31; // bl
  signed __int32 v33[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v34; // [rsp+40h] [rbp-48h]
  char v35; // [rsp+90h] [rbp+8h]

  v5 = a1 + 32;
  v6 = a4;
  v8 = a3;
  v9 = a2;
  KeAcquireSpinLockAtDpcLevel(a1 + 32);
  if ( *((_DWORD *)a1 + 66) != 1 )
    goto LABEL_44;
  v12 = *(_QWORD *)(v9 + 40);
  v13 = 0;
  v14 = (unsigned int)(v6 + 16);
  v35 = v12;
  if ( (unsigned int)v14 <= 0x7FFF8 )
  {
    v16 = *((_DWORD *)a1 + 48);
    v17 = *((_DWORD *)a1 + 20);
    v18 = (_DWORD *)(a1[9] + v16);
    _m_prefetchw(v18);
    v19 = *((_DWORD *)a1 + 49) - v16 - 8;
    if ( v19 >= v17 )
      v19 += v17;
    if ( v19 < (((_DWORD)v6 + 23) & 0xFFFFFFF8) + 8 )
    {
      v34 = a1[8];
      if ( (unsigned __int8)PkpValidatePointer(v17, *(unsigned int *)(v34 + 4)) == 0 )
      {
        v15 = -1073741566;
        goto LABEL_27;
      }
      *((_DWORD *)a1 + 49) = v20;
      v22 = v20 - v16 - 8;
      if ( v22 >= v17 )
        v22 += v17;
      if ( v22 < v11 )
      {
        if ( v11 >= v17 )
        {
          v15 = -1073741811;
          goto LABEL_27;
        }
        if ( *((_DWORD *)a1 + 50) == 0 )
        {
          PkpExpectInterrupt(a1 + 8, 0);
          v11 = v21 + 8;
        }
        v23 = v34;
        v24 = v16 - *((_DWORD *)a1 + 48);
        if ( v24 >= v17 )
          v24 += v17;
        v25 = v17 - 8;
        v26 = v11 + v24;
        if ( v26 < v17 )
          v25 = v26;
        *(_DWORD *)(v34 + 12) = v25;
        *((_DWORD *)a1 + 50) = v21;
        _InterlockedOr(v33, 0);
        if ( (unsigned __int8)PkpValidatePointer(v17, *(unsigned int *)(v23 + 4)) == 0 )
        {
          v15 = -1073741566;
          goto LABEL_27;
        }
        *((_DWORD *)a1 + 49) = v27;
        v28 = v27 - v16 - 8;
        if ( v28 >= v17 )
          v28 += v17;
        if ( v28 < v11 )
        {
          v15 = -2147483643;
          goto LABEL_27;
        }
      }
    }
    *v18 = 131083;
    v18[1] = (unsigned __int16)((unsigned __int64)(v14 + 7) >> 3);
    *((_QWORD *)v18 + 1) = v12;
    memmove(v18 + 4, a3, v6);
    v29 = PkWritePacketFooter(a1 + 8, v16, (unsigned int)v14);
    v15 = PkCompleteInsertion(a1 + 8, v29);
    goto LABEL_27;
  }
  v15 = -1073741811;
LABEL_27:
  if ( (WPP_MAIN_CB.AlignmentRequirement & 2) != 0 )
    McTemplateK0jjxth_EtwWriteTransfer(
      *(unsigned __int16 *)(*a1 + 3280LL),
      (unsigned int)&VMBUS_SEND_PACKET,
      v11,
      *(_DWORD *)a1 + 2768,
      *a1 + 2752LL,
      v35,
      1,
      *(_WORD *)(*a1 + 3280LL));
  if ( v15 < 0 )
  {
    if ( v15 == -2147483643 )
    {
      if ( *((_DWORD *)a1 + 66) != 5 )
      {
        v30 = a1[11];
        *((_DWORD *)a1 + 66) = 2;
        if ( (*(_BYTE *)(v30 + 64) & 1) == 0 )
          OutpEnqueuePollingTimer(a1);
      }
      v13 = -2147483643;
    }
    else
    {
      if ( v15 != -1073741811 )
      {
        *((_DWORD *)a1 + 66) = 6;
        *((_DWORD *)a1 + 267) = v15;
      }
      v13 = v15;
    }
  }
  else
  {
    ++*((_DWORD *)a1 + 132);
    ++*((_DWORD *)a1 + 114);
    if ( v15 == 532 )
    {
      if ( (unsigned __int8)KmclSendSignal(*a1) != 0 )
        ++a1[59];
      else
        ++a1[60];
    }
  }
  if ( v13 < 0 )
  {
    v9 = a2;
    v8 = a3;
LABEL_44:
    if ( a5 == 0 )
    {
      *(_QWORD *)(v9 + 48) = v8;
      goto LABEL_50;
    }
    if ( (unsigned int)v6 <= *(_DWORD *)(v9 + 24) )
    {
      memmove(*(void **)(v9 + 48), v8, v6);
LABEL_50:
      *(_DWORD *)(v9 + 24) = v6;
      *(_DWORD *)(v9 + 16) = 2;
      OutpEnqueuePacket(a1, v9);
      v31 = 0;
      goto LABEL_51;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM(v10, (unsigned int)v6);
  }
  v31 = 1;
LABEL_51:
  KeReleaseSpinLockFromDpcLevel(v5);
  return v31;
}

// ==================== 0x140002570: OutpTrySendCompletionPacket ====================
_BOOL8 __fastcall OutpTrySendCompletionPacket(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4)
{
  int v4; // ebx
  size_t v6; // r14
  const void *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rbp
  int v10; // edi
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  _DWORD *v14; // r10
  unsigned int v15; // eax
  int v16; // edx
  int v17; // r11d
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // eax
  signed __int32 v27[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v28; // [rsp+80h] [rbp+8h]
  int v29; // [rsp+88h] [rbp+10h]

  v29 = a2;
  v4 = 0;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = (unsigned int)(v6 + 16);
  if ( (unsigned int)v9 > 0x7FFF8 )
  {
    v10 = -1073741811;
    goto LABEL_26;
  }
  v11 = *((_DWORD *)a1 + 20);
  v12 = *((_DWORD *)a1 + 48);
  v13 = ((v6 + 23) & 0xFFFFFFF8) + 8;
  v14 = (_DWORD *)(a1[9] + v12);
  _m_prefetchw(v14);
  v15 = *((_DWORD *)a1 + 49) - v12 - 8;
  if ( v15 >= v11 )
    v15 += v11;
  if ( v15 >= v13 )
    goto LABEL_25;
  v28 = a1[8];
  if ( (unsigned __int8)PkpValidatePointer(v11, *(unsigned int *)(v28 + 4)) == 0 )
  {
    v10 = -1073741566;
    goto LABEL_26;
  }
  *((_DWORD *)a1 + 49) = v16;
  v18 = v16 - v12 - 8;
  if ( v18 >= v11 )
    v18 += v11;
  if ( v18 >= v13 )
    goto LABEL_25;
  if ( v13 >= v11 )
  {
    v10 = -1073741811;
    goto LABEL_26;
  }
  if ( *((_DWORD *)a1 + 50) == 0 )
    PkpExpectInterrupt(a1 + 8, 0);
  v19 = v12 - *((_DWORD *)a1 + 48);
  if ( v19 >= v11 )
    v19 += v11;
  v20 = v11 - 8;
  v21 = v13 + v19;
  if ( v21 < v11 )
    v20 = v21;
  *(_DWORD *)(v28 + 12) = v20;
  *((_DWORD *)a1 + 50) = v17;
  _InterlockedOr(v27, 0);
  if ( (unsigned __int8)PkpValidatePointer(v11, *(unsigned int *)(v28 + 4)) == 0 )
  {
    v10 = -1073741566;
    goto LABEL_26;
  }
  *((_DWORD *)a1 + 49) = v22;
  v23 = v22 - v12 - 8;
  if ( v23 >= v11 )
    v23 += v11;
  if ( v23 >= v13 )
  {
LABEL_25:
    *v14 = 131083;
    v14[1] = (unsigned __int16)((unsigned __int64)(v9 + 7) >> 3);
    *((_QWORD *)v14 + 1) = v8;
    memmove(v14 + 4, v7, v6);
    v24 = PkWritePacketFooter(a1 + 8, v12, (unsigned int)v9);
    v25 = PkCompleteInsertion(a1 + 8, v24);
    LODWORD(v8) = v29;
    v10 = v25;
  }
  else
  {
    v10 = -2147483643;
  }
LABEL_26:
  if ( (WPP_MAIN_CB.AlignmentRequirement & 2) != 0 )
    McTemplateK0jjxth_EtwWriteTransfer(
      *(unsigned __int16 *)(*a1 + 3280LL),
      (unsigned int)&VMBUS_SEND_PACKET,
      v8,
      *(_DWORD *)a1 + 2768,
      *a1 + 2752LL,
      v8,
      1,
      *(_WORD *)(*a1 + 3280LL));
  if ( v10 < 0 )
  {
    if ( v10 == -2147483643 )
    {
      if ( *((_DWORD *)a1 + 66) != 5 )
      {
        *((_DWORD *)a1 + 66) = 2;
        if ( (*(_BYTE *)(a1[11] + 64LL) & 1) == 0 )
          OutpEnqueuePollingTimer(a1);
      }
      v4 = -2147483643;
    }
    else
    {
      if ( v10 != -1073741811 )
      {
        *((_DWORD *)a1 + 66) = 6;
        *((_DWORD *)a1 + 267) = v10;
      }
      v4 = v10;
    }
  }
  else
  {
    ++*((_DWORD *)a1 + 132);
    ++*((_DWORD *)a1 + 114);
    if ( v10 == 532 )
    {
      if ( (unsigned __int8)KmclSendSignal(*a1) != 0 )
        ++a1[59];
      else
        ++a1[60];
    }
  }
  return v4 >= 0;
}

// ==================== 0x140002840: InCompletePacket ====================
void __fastcall InCompletePacket(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rax
  const void *v5; // r14
  size_t v6; // r13
  __int64 v9; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v11; // zf
  KSPIN_LOCK *v12; // rbp
  KIRQL v13; // r12
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rdi
  _QWORD *v17; // rax
  int v18; // eax
  struct _KEVENT *v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // r14
  int v24; // ebp
  int v25; // edi
  unsigned int v26; // r8d
  unsigned int v27; // r13d
  _DWORD *v28; // r10
  unsigned int v29; // eax
  int v30; // edx
  unsigned int v31; // r9d
  int v32; // r11d
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  __int64 v36; // rdx
  int v37; // edx
  unsigned int v38; // r9d
  unsigned int v39; // edx
  __int64 v40; // rax
  unsigned int v41; // eax
  __int64 v42; // rax
  unsigned int v43; // edi
  int v44; // ecx
  bool v45; // r8
  int v46; // edx
  int v47; // eax
  int v48; // ecx
  struct _KEVENT *v49; // rcx
  _DWORD *v50; // rcx
  int LockArray_high; // eax
  int v52; // ecx
  int v53; // edx
  int v54; // r8d
  __int64 v55; // rax
  _QWORD *v56; // rax
  void *v57; // rcx
  signed __int32 v58[8]; // [rsp+0h] [rbp-98h] BYREF
  char v59; // [rsp+40h] [rbp-58h]
  unsigned int v60; // [rsp+44h] [rbp-54h]
  __int64 v61; // [rsp+48h] [rbp-50h]
  __int64 v62; // [rsp+50h] [rbp-48h]

  v4 = *(_QWORD *)(a2 + 88);
  v5 = a3;
  v6 = a4;
  if ( v4 != 0 )
  {
    v9 = *(_QWORD *)(a2 + 96);
    if ( v9 != 0 && KmclPerformanceCounterTimingCounters != 0 )
    {
      *(_QWORD *)(a2 + 88) = v9 - v4;
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      v11 = KmclPerformanceCounterTimingCounters == 0;
      *(_QWORD *)(a2 + 96) = PerformanceCounter.QuadPart - *(_QWORD *)(a2 + 96);
      if ( !v11 )
      {
        a1[171] += *(_QWORD *)(a2 + 88);
        a1[172] += *(_QWORD *)(a2 + 96);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) != 0 )
    InpUnmapPacketMdl(a1, a2);
  v12 = a1 + 136;
  v13 = KfRaiseIrql(2u);
  if ( (*(_BYTE *)(a2 + 16) & 0x10) == 0 )
  {
    v16 = a2 + 24;
    goto LABEL_23;
  }
  KeAcquireSpinLockAtDpcLevel(a1 + 136);
  v14 = *((_DWORD *)a1 + 274);
  if ( v14 != 0 && v14 != 10 )
  {
    v15 = *(_QWORD *)(a2 + 24);
    v16 = a2 + 24;
    if ( *(_QWORD *)(v15 + 8) != a2 + 24 || *(v17 = *(_QWORD **)(a2 + 32)) != v16 )
      __fastfail(3u);
    *v17 = v15;
    *(_QWORD *)(v15 + 8) = v17;
    --*((_DWORD *)a1 + 288);
    KeReleaseSpinLockFromDpcLevel(a1 + 136);
LABEL_23:
    v11 = (*(_BYTE *)(a2 + 16) & 4) == 0;
    v59 = *(_BYTE *)(a2 + 17);
    if ( v11 )
    {
LABEL_72:
      v43 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 12);
      InpFreePacket(a1, a2);
      KeAcquireSpinLockAtDpcLevel(a1 + 136);
      InpPacketFreedLocked(a1, v43);
LABEL_73:
      v44 = *((_DWORD *)a1 + 274);
      v45 = false;
      if ( v59 != 0 )
      {
        v46 = *((_DWORD *)a1 + 290) - 1;
        *((_DWORD *)a1 + 290) = v46;
        if ( v44 == 4 )
        {
          if ( *((_DWORD *)a1 + 33) != *(_DWORD *)a1[11] )
          {
            ++*((_DWORD *)a1 + 287);
            v47 = *((_DWORD *)a1 + 274);
            goto LABEL_80;
          }
          if ( v46 + *((_DWORD *)a1 + 330) == *((_DWORD *)a1 + 331) - 1 )
            v45 = (unsigned __int8)InpDisableInterruptMaskingAndPollLocked(a1) == 0;
        }
      }
      else if ( v44 == 4 && *((_BYTE *)a1 + 1200) != 0 )
      {
        v50 = (_DWORD *)a1[11];
        if ( *((_DWORD *)a1 + 33) != *v50 )
        {
          v50[2] = 1;
          *((_BYTE *)a1 + 1100) |= 4u;
          ++*((_DWORD *)a1 + 287);
          v47 = *((_DWORD *)a1 + 274);
          goto LABEL_80;
        }
      }
      v47 = *((_DWORD *)a1 + 274);
      v48 = *((_DWORD *)a1 + 287) + 1;
      *((_DWORD *)a1 + 287) = v48;
      if ( !v45 )
      {
        if ( v47 == 2 )
        {
          if ( (unsigned __int8)InpPrepareToQueueWorkerLocked(a1, 0, 0) != 0 )
            ++*((_DWORD *)a1 + 295);
        }
        else if ( v47 == 9 && *((_DWORD *)a1 + 288) + v48 == *((_DWORD *)a1 + 329) )
        {
          v57 = (void *)*a1;
          *((_DWORD *)a1 + 274) = 0;
          KmclDecrementRundownCount(v57);
        }
        goto LABEL_106;
      }
LABEL_80:
      if ( v47 == 1 )
      {
        v49 = (struct _KEVENT *)a1[152];
        if ( v49 != nullptr )
        {
          KeSetEvent(v49, 0, 0);
          a1[152] = 0;
          a1[141] = 0;
LABEL_106:
          InpReleaseLockAndPerformWork(a1, v13);
          return;
        }
      }
      *((_DWORD *)a1 + 274) = 2;
      a1[141] = 0;
      if ( a1[142] != 0 )
        goto LABEL_106;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v52 = *((_DWORD *)a1 + 408);
      if ( v52 == LockArray_high )
        goto LABEL_106;
      v53 = *((_DWORD *)a1 + 409);
      if ( v53 == LockArray_high )
        goto LABEL_106;
      v54 = *((_DWORD *)a1 + 410);
      if ( v54 == LockArray_high )
        goto LABEL_106;
      if ( *((_BYTE *)a1 + 1201) != 0 )
      {
        if ( v54 != -1 )
          goto LABEL_106;
        *((_BYTE *)a1 + 1100) |= 2u;
        ++a1[148];
        *((_DWORD *)a1 + 410) = LockArray_high;
        v56 = (_QWORD *)a1[203];
      }
      else
      {
        if ( v52 == -1 )
        {
          *((_DWORD *)a1 + 408) = LockArray_high;
          v55 = 187;
        }
        else
        {
          if ( v53 != -1 )
            goto LABEL_106;
          *((_DWORD *)a1 + 409) = LockArray_high;
          v55 = 195;
        }
        ++a1[149];
        v56 = &a1[v55];
        *((_BYTE *)a1 + 1100) &= ~1u;
      }
      ++*((_DWORD *)a1 + 291);
      ++*((_DWORD *)a1 + 294);
      a1[142] = v56;
      goto LABEL_106;
    }
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 168);
    *(_QWORD *)(a2 + 56) = InpCompletionSent;
    *(_QWORD *)(a2 + 72) = a2 + 160;
    *(_DWORD *)(a2 + 48) = *((_DWORD *)a1 + 363);
    KeAcquireSpinLockAtDpcLevel(a1 + 32);
    if ( *((_DWORD *)a1 + 66) != 1 )
      goto LABEL_68;
    v22 = *(_QWORD *)(v16 + 40);
    v23 = (unsigned int)(v6 + 16);
    v61 = v22;
    v24 = -2147483643;
    if ( (unsigned int)v23 > 0x7FFF8 )
    {
      v25 = -1073741811;
LABEL_51:
      if ( (WPP_MAIN_CB.AlignmentRequirement & 2) != 0 )
        McTemplateK0jjxth_EtwWriteTransfer(
          *(unsigned __int16 *)(*a1 + 3280LL),
          (unsigned int)&VMBUS_SEND_PACKET,
          v21,
          *(_DWORD *)a1 + 2768,
          *a1 + 2752LL,
          v22,
          1,
          *(_WORD *)(*a1 + 3280LL));
      if ( v25 < 0 )
      {
        if ( v25 == -2147483643 )
        {
          if ( *((_DWORD *)a1 + 66) != 5 )
          {
            v42 = a1[11];
            *((_DWORD *)a1 + 66) = 2;
            if ( (*(_BYTE *)(v42 + 64) & 1) == 0 )
              OutpEnqueuePollingTimer(a1);
          }
        }
        else
        {
          if ( v25 != -1073741811 )
          {
            *((_DWORD *)a1 + 66) = 6;
            *((_DWORD *)a1 + 267) = v25;
          }
          v24 = v25;
        }
      }
      else
      {
        ++*((_DWORD *)a1 + 132);
        ++*((_DWORD *)a1 + 114);
        if ( v25 == 532 )
        {
          if ( (unsigned __int8)KmclSendSignal(*a1) != 0 )
            ++a1[59];
          else
            ++a1[60];
        }
        v24 = 0;
      }
      if ( v24 >= 0 )
      {
LABEL_71:
        KeReleaseSpinLockFromDpcLevel(a1 + 32);
        goto LABEL_72;
      }
      v5 = a3;
      v12 = a1 + 136;
LABEL_68:
      if ( (unsigned int)v6 <= *(_DWORD *)(a2 + 48) )
      {
        memmove(*(void **)(a2 + 72), v5, (unsigned int)v6);
        *(_DWORD *)(a2 + 48) = v6;
        *(_DWORD *)(a2 + 40) = 2;
        OutpEnqueuePacket(a1, a2 + 24);
        KeReleaseSpinLockFromDpcLevel(a1 + 32);
        KeAcquireSpinLockAtDpcLevel(v12);
        goto LABEL_73;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM(v20, (unsigned int)v6);
      goto LABEL_71;
    }
    v27 = *((_DWORD *)a1 + 20);
    v60 = *((_DWORD *)a1 + 48);
    v26 = v60;
    v28 = (_DWORD *)(a1[9] + v60);
    _m_prefetchw(v28);
    v29 = *((_DWORD *)a1 + 49) - v26 - 8;
    if ( v29 >= v27 )
      v29 += v27;
    if ( v29 < (((_DWORD)v23 + 7) & 0xFFFFFFF8) + 8 )
    {
      v62 = a1[8];
      if ( (unsigned __int8)PkpValidatePointer(v27, *(unsigned int *)(v62 + 4)) == 0 )
      {
        LODWORD(v6) = a4;
        v25 = -1073741566;
LABEL_50:
        LOBYTE(v22) = v61;
        goto LABEL_51;
      }
      *((_DWORD *)a1 + 49) = v30;
      v33 = v30 - v21 - 8;
      if ( v33 >= v27 )
        v33 += v27;
      if ( v33 < v31 )
      {
        if ( v31 >= v27 )
        {
          LODWORD(v6) = a4;
          v25 = -1073741811;
          goto LABEL_50;
        }
        if ( *((_DWORD *)a1 + 50) == 0 )
        {
          PkpExpectInterrupt(a1 + 8, 0);
          v21 = v60;
          v31 = v32 + 8;
        }
        v34 = v21 - *((_DWORD *)a1 + 48);
        if ( v34 >= v27 )
          v34 += v27;
        v35 = v34 + v31;
        if ( v34 + v31 >= v27 )
          v35 = v27 - 8;
        v36 = v62;
        *(_DWORD *)(v62 + 12) = v35;
        *((_DWORD *)a1 + 50) = v32;
        _InterlockedOr(v58, 0);
        if ( (unsigned __int8)PkpValidatePointer(v27, *(unsigned int *)(v36 + 4)) == 0 )
        {
          LODWORD(v6) = a4;
          v25 = -1073741566;
          goto LABEL_50;
        }
        *((_DWORD *)a1 + 49) = v37;
        v39 = v37 - v21 - 8;
        if ( v39 >= v27 )
          v39 += v27;
        if ( v39 < v38 )
        {
          LODWORD(v6) = a4;
          v25 = -2147483643;
          goto LABEL_50;
        }
      }
    }
    *v28 = 131083;
    *((_WORD *)v28 + 2) = (unsigned __int64)(v23 + 7) >> 3;
    v40 = v61;
    *((_WORD *)v28 + 3) = 0;
    *((_QWORD *)v28 + 1) = v40;
    LODWORD(v6) = a4;
    memmove(v28 + 4, a3, a4);
    v41 = PkWritePacketFooter(a1 + 8, v60, (unsigned int)v23);
    v25 = PkCompleteInsertion(a1 + 8, v41);
    goto LABEL_50;
  }
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 && v14 == 0 )
  {
    memmove((void *)(a2 + *(unsigned int *)(a2 + 84) + *(unsigned int *)(a2 + 64) + 160LL), v5, v6);
    *(_DWORD *)(a2 + 80) = v6;
  }
  *(_BYTE *)(a2 + 16) |= 0x20u;
  v18 = *((_DWORD *)a1 + 289) + 1;
  v11 = *((_DWORD *)a1 + 274) == 10;
  *((_DWORD *)a1 + 289) = v18;
  if ( v11 && *((_DWORD *)a1 + 288) == v18 )
  {
    v19 = (struct _KEVENT *)a1[152];
    *((_DWORD *)a1 + 274) = 0;
    KeSetEvent(v19, 0, 0);
    a1[152] = 0;
  }
  KeReleaseSpinLock(a1 + 136, v13);
}

// ==================== 0x140002fc0: InpReleaseLockAndPerformWork ====================
void __fastcall InpReleaseLockAndPerformWork(KSPIN_LOCK *a1, KIRQL a2)
{
  struct _KDPC *v2; // rsi
  KIRQL v3; // di
  char v5; // bp
  KSPIN_LOCK v6; // r14
  char v7; // al
  KSPIN_LOCK *v8; // rcx

  v2 = (struct _KDPC *)a1[142];
  v3 = a2;
  if ( v2 == nullptr )
  {
    *((_BYTE *)a1 + 1100) = 0;
    KeReleaseSpinLock(a1 + 136, a2);
    return;
  }
  v5 = *((_BYTE *)a1 + 1100);
  a1[142] = 0;
  *((_BYTE *)a1 + 1100) = 0;
  if ( (v5 & 4) != 0 )
  {
    v6 = *a1;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*a1 + 2520))(*(_QWORD *)(*a1 + 2368));
    v8 = a1 + 136;
    a2 = v3;
    if ( v7 != 0 )
    {
      ++*(_QWORD *)(v6 + 1672);
      KeReleaseSpinLock(v8, v3);
      OutPollQueue(a1, 0);
      goto LABEL_8;
    }
  }
  else
  {
    v8 = a1 + 136;
  }
  KeReleaseSpinLock(v8, a2);
LABEL_8:
  if ( (v5 & 2) != 0 )
    (*(void (__fastcall **)(_QWORD, struct _KDPC *, __int64 (__fastcall *)(ULONG_PTR), KSPIN_LOCK *))(*a1 + 2528))(
      *(_QWORD *)(*a1 + 2368),
      v2,
      InpProcessingWorkerRoutine,
      a1);
  else
    KeInsertQueueDpc(v2, (PVOID)(v5 & 1), nullptr);
}

// ==================== 0x1400030f0: InpPacketFreedLocked ====================
__int64 __fastcall InpPacketFreedLocked(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1144));
  result = a2;
  *(_QWORD *)(a1 + 1168) += a2;
  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    *(_BYTE *)(a1 + 1120) |= 2u;
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 1096) - 5) <= 1 )
  {
    return InpPrepareToQueueWorkerLocked(a1, 0, 0);
  }
  return result;
}

// ==================== 0x140003138: PkCompleteInsertion ====================
__int64 __fastcall PkCompleteInsertion(__int64 a1, int a2)
{
  _DWORD *v2; // rax
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // r8
  int v7; // r9d
  int v8; // r10d
  signed __int32 v10[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(_DWORD **)a1;
  v4 = *(unsigned int *)(a1 + 16);
  *(_DWORD *)(a1 + 128) = a2;
  *v2 = a2;
  _InterlockedOr(v10, 0);
  if ( (unsigned __int8)PkpValidatePointer(v4, (unsigned int)v2[1]) == 0 )
    return 3221225730LL;
  *(_DWORD *)(v6 + 132) = v5;
  if ( v8 == v5 )
  {
    if ( v7 == 0 )
      return 532;
    ++**(_QWORD **)(v6 + 152);
  }
  return 0;
}

// ==================== 0x1400031a4: PkWritePacketFooter ====================
__int64 __fastcall PkWritePacketFooter(__int64 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v5; // r11d
  char v6; // cl
  _QWORD *v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+8h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 4);
  v5 = a3;
  v6 = a3 & 7;
  if ( (a3 & 7) != 0 )
  {
    v7 = (_QWORD *)(a1[1] + a2 + (a3 & 0xFFFFFFF8));
    *v7 &= (1LL << (8 * v6)) - 1;
    v5 = (v5 + 7) & 0xFFFFFFF8;
  }
  LODWORD(v11) = 0;
  v8 = a2 + v5;
  HIDWORD(v11) = a2;
  *(_QWORD *)(v8 + a1[1]) = v11;
  if ( *((_DWORD *)a1 + 34) != 0 )
  {
    v9 = *a1;
    *((_DWORD *)a1 + 34) = 0;
    *(_DWORD *)(v9 + 12) = 0;
  }
  result = (_DWORD)v8 + 8 - v3;
  if ( (int)v8 + 8 < v3 )
    return (unsigned int)(v8 + 8);
  return result;
}

// ==================== 0x140003240: InpFreePacket ====================
void __fastcall InpFreePacket(__int64 a1, __int64 a2)
{
  int v3; // r9d
  _DWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax

  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    if ( a2 == *(_QWORD *)(a1 + 1456) )
    {
      _InterlockedExchange64((volatile __int64 *)(a1 + 1464), a2);
      return;
    }
  }
  else
  {
    v3 = *(_DWORD *)(a2 + 8);
    v4 = *(_DWORD **)(a1 + 1440);
    v5 = (unsigned int)(v3 - 1) >> 10;
    if ( (unsigned int)v5 < *v4 )
    {
      v6 = v5 << 7;
      if ( v3 == *(_DWORD *)((char *)v4 + v6 + 108) )
      {
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)v4 + v6 + 64), (PVOID)a2);
        return;
      }
    }
  }
  ExFreePoolWithTag((PVOID)a2, 0x6E696B56u);
}

// ==================== 0x1400032c0: KmclpVmbusIsr ====================
__int64 __fastcall KmclpVmbusIsr(ULONG_PTR BugCheckParameter2)
{
  unsigned __int8 v2; // si
  KSPIN_LOCK *v3; // rcx
  KIRQL v4; // bp

  ++*(_QWORD *)(BugCheckParameter2 + 1664);
  if ( (unsigned int)PkpExpectedInterruptCount(BugCheckParameter2 + 64) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 140));
    v2 = 1;
  }
  else
  {
    v2 = 0;
    ++*(_DWORD *)(BugCheckParameter2 + 1680);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 1088));
  v3 = (KSPIN_LOCK *)(BugCheckParameter2 + 1088);
  if ( *(_DWORD *)(BugCheckParameter2 + 1096) == 4 )
  {
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 88) + 8LL) = 1;
    *(_DWORD *)(BugCheckParameter2 + 1096) = 1;
    *(_QWORD *)(BugCheckParameter2 + 1128) = KeGetCurrentThread();
    KeReleaseSpinLockFromDpcLevel(v3);
    InpRunQueueAtDpcLevel(BugCheckParameter2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v3);
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 200) != 0 && (unsigned __int8)PkIsOutgoingRingFull(BugCheckParameter2 + 64) == 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 256));
    if ( *(_DWORD *)(BugCheckParameter2 + 264) == 2 )
    {
      OutpEnqueuePollingDpc(BugCheckParameter2);
      if ( KeCancelTimer((PKTIMER)(BugCheckParameter2 + 840)) != 0 )
        --*(_DWORD *)(BugCheckParameter2 + 1032);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 256), v4);
  }
  return v2;
}

// ==================== 0x140003400: PkpExpectedInterruptCount ====================
__int64 __fastcall PkpExpectedInterruptCount(_DWORD *a1)
{
  return (unsigned int)(a1[18] + a1[35] - a1[19]);
}

// ==================== 0x140003418: InpRunQueueAtDpcLevel ====================
void __fastcall InpRunQueueAtDpcLevel(ULONG_PTR BugCheckParameter2, char a2)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r8d
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(BugCheckParameter2 + 1488) == -1 )
  {
    v4 = (unsigned int)InpFillAndProcessQueue(BugCheckParameter2);
LABEL_15:
    LOBYTE(v3) = 1;
    InpTransitionRunningQueue(BugCheckParameter2, v3, v4);
    return;
  }
  if ( a2 == 0 )
  {
    v5 = MEMORY[0xFFFFF78000000320];
    v6 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(BugCheckParameter2 + 1472);
    if ( MEMORY[0xFFFFF78000000320] != *(_QWORD *)(BugCheckParameter2 + 1472) )
    {
      if ( v6 < 0x10 )
      {
        v7 = *(_QWORD *)(BugCheckParameter2 + 1480);
        if ( v6 == 1 )
          *(_QWORD *)(BugCheckParameter2 + 1480) = v7 - (v7 >> 4);
        else
          *(_QWORD *)(BugCheckParameter2 + 1480) = (v7 * (16 - v6)) >> 4;
      }
      else
      {
        *(_QWORD *)(BugCheckParameter2 + 1480) = 0;
      }
      *(_QWORD *)(BugCheckParameter2 + 1472) = v5;
    }
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 1480) < *(_QWORD *)(BugCheckParameter2 + 1488) )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
      || WatchdogInformation.DpcWatchdogCount >= 30 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      v8 = __rdtsc();
      v4 = (unsigned int)InpFillAndProcessQueue(BugCheckParameter2);
      v9 = __rdtsc();
      v3 = (unsigned __int64)HIDWORD(v9) << 32;
      *(_QWORD *)(BugCheckParameter2 + 1480) += (v3 | (unsigned int)v9) - v8;
      goto LABEL_15;
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 1088));
  LOBYTE(v10) = 1;
  InpPrepareToQueueWorkerLocked(BugCheckParameter2, v10, 0);
  InpReleaseLockAndPerformWork((KSPIN_LOCK *)BugCheckParameter2, 2u);
  ++*(_DWORD *)(BugCheckParameter2 + 1332);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 4) != 0 )
    McTemplateK0jjh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2752,
      (unsigned int)&VMBUS_HIT_DPC_LIMIT,
      v11,
      *(_DWORD *)BugCheckParameter2 + 2768,
      *(_QWORD *)BugCheckParameter2 + 2752LL);
}

// ==================== 0x1400035d0: InpPacketCompletedLocked ====================
int __fastcall InpPacketCompletedLocked(__int64 a1, char a2)
{
  bool v2; // r8
  int v4; // ecx
  int v5; // edx
  __int64 v6; // rax
  int v7; // ecx
  struct _KEVENT *v8; // rcx
  _DWORD *v9; // rcx
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rax
  void *v14; // rcx

  v2 = false;
  v4 = *(_DWORD *)(a1 + 1096);
  if ( a2 != 0 )
  {
    v5 = *(_DWORD *)(a1 + 1160) - 1;
    *(_DWORD *)(a1 + 1160) = v5;
    if ( v4 == 4 )
    {
      if ( *(_DWORD *)(a1 + 132) != **(_DWORD **)(a1 + 88) )
      {
        ++*(_DWORD *)(a1 + 1148);
        LODWORD(v6) = *(_DWORD *)(a1 + 1096);
        goto LABEL_8;
      }
      if ( v5 + *(_DWORD *)(a1 + 1320) == *(_DWORD *)(a1 + 1324) - 1 )
        v2 = (unsigned __int8)InpDisableInterruptMaskingAndPollLocked(a1) == 0;
    }
  }
  else if ( v4 == 4 && *(_BYTE *)(a1 + 1200) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 88);
    if ( *(_DWORD *)(a1 + 132) != *v9 )
    {
      v9[2] = 1;
      *(_BYTE *)(a1 + 1100) |= 4u;
      ++*(_DWORD *)(a1 + 1148);
      LODWORD(v6) = *(_DWORD *)(a1 + 1096);
      goto LABEL_8;
    }
  }
  LODWORD(v6) = *(_DWORD *)(a1 + 1096);
  v7 = *(_DWORD *)(a1 + 1148) + 1;
  *(_DWORD *)(a1 + 1148) = v7;
  if ( !v2 )
  {
    if ( (_DWORD)v6 == 2 )
    {
      LODWORD(v6) = InpPrepareToQueueWorkerLocked(a1, 0, 0);
      if ( (_BYTE)v6 != 0 )
        ++*(_DWORD *)(a1 + 1180);
    }
    else if ( (_DWORD)v6 == 9 && *(_DWORD *)(a1 + 1152) + v7 == *(_DWORD *)(a1 + 1316) )
    {
      v14 = *(void **)a1;
      *(_DWORD *)(a1 + 1096) = 0;
      LODWORD(v6) = KmclDecrementRundownCount(v14);
    }
    return v6;
  }
LABEL_8:
  if ( (_DWORD)v6 == 1 && (v8 = *(struct _KEVENT **)(a1 + 1216)) != nullptr )
  {
    KeSetEvent(v8, 0, 0);
    *(_QWORD *)(a1 + 1216) = 0;
    *(_QWORD *)(a1 + 1128) = 0;
    LODWORD(v6) = 0;
  }
  else
  {
    LODWORD(v6) = 0;
    *(_DWORD *)(a1 + 1096) = 2;
    *(_QWORD *)(a1 + 1128) = 0;
    if ( *(_QWORD *)(a1 + 1136) == 0 )
    {
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      v10 = *(_DWORD *)(a1 + 1632);
      if ( v10 != (_DWORD)v6 )
      {
        v11 = *(_DWORD *)(a1 + 1636);
        if ( v11 != (_DWORD)v6 )
        {
          v12 = *(_DWORD *)(a1 + 1640);
          if ( v12 != (_DWORD)v6 )
          {
            if ( *(_BYTE *)(a1 + 1201) != 0 )
            {
              if ( v12 != -1 )
                return v6;
              *(_BYTE *)(a1 + 1100) |= 2u;
              ++*(_QWORD *)(a1 + 1184);
              *(_DWORD *)(a1 + 1640) = v6;
              v6 = *(_QWORD *)(a1 + 1624);
            }
            else
            {
              if ( v10 == -1 )
              {
                *(_DWORD *)(a1 + 1632) = v6;
                v13 = 1496;
              }
              else
              {
                if ( v11 != -1 )
                  return v6;
                *(_DWORD *)(a1 + 1636) = v6;
                v13 = 1560;
              }
              ++*(_QWORD *)(a1 + 1192);
              v6 = a1 + v13;
              *(_BYTE *)(a1 + 1100) &= ~1u;
            }
            ++*(_DWORD *)(a1 + 1164);
            ++*(_DWORD *)(a1 + 1176);
            *(_QWORD *)(a1 + 1136) = v6;
          }
        }
      }
    }
  }
  return v6;
}

// ==================== 0x1400037f0: OutSetupGpaDirectPacket ====================
char __fastcall OutSetupGpaDirectPacket(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  char v5; // r8
  int v6; // edx
  char result; // al

  *(_DWORD *)(a1 + 72) = a3;
  v5 = *(_BYTE *)(a1 + 62) & 0xFE;
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 76) = a4;
  v6 = a5 & 2;
  *(_BYTE *)(a1 + 61) = 1;
  *(_QWORD *)(a1 + 80) = 0;
  result = v5 | (v6 != 0);
  *(_BYTE *)(a1 + 62) = result;
  if ( (a5 & 8) != 0 )
  {
    result = v5 | ((v6 != 0) + 16);
    *(_BYTE *)(a1 + 62) = result;
  }
  else if ( (a5 & 0x10) != 0 )
  {
    result = v5 | ((v6 != 0) + 32);
    *(_BYTE *)(a1 + 62) = result;
  }
  return result;
}

// ==================== 0x140003860: PkGetSendBufferEx ====================
__int64 __fastcall PkGetSendBufferEx(__int64 *a1, unsigned int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  const void *v7; // r10
  unsigned int v10; // ebp
  unsigned int v11; // edx
  __int64 v12; // r15
  int v13; // edx
  _DWORD *v14; // r11
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // edx
  __int64 v20; // r11
  signed __int32 v21[14]; // [rsp+0h] [rbp-38h] BYREF

  v5 = *((_DWORD *)a1 + 4);
  v6 = (a3 + 7) & 0xFFFFFFF8;
  v7 = (const void *)(a1[1] + a2);
  v10 = v6 + 8;
  _m_prefetchw(v7);
  v11 = *((_DWORD *)a1 + 33) - a2 - 8;
  if ( v11 >= v5 )
    v11 += v5;
  if ( v11 < v10 )
  {
    v12 = *a1;
    if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(*a1 + 4)) == 0 )
      return 3221225730LL;
    v14[33] = v13;
    v11 = v13 - a2 - 8;
    if ( v11 >= v5 )
      v11 += v5;
    if ( v11 < v10 )
    {
      if ( v10 >= v5 )
        return 3221225485LL;
      if ( v14[34] == 0 )
        PkpExpectInterrupt(v14, 0);
      v16 = a2 - v14[32];
      if ( v16 >= v5 )
        v16 += v5;
      v17 = v5 - 8;
      v18 = v10 + v16;
      if ( v18 < v5 )
        v17 = v18;
      *(_DWORD *)(v12 + 12) = v17;
      v14[34] = v6;
      _InterlockedOr(v21, 0);
      if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(v12 + 4)) == 0 )
        return 3221225730LL;
      *(_DWORD *)(v20 + 132) = v19;
      v11 = v19 - a2 - 8;
      if ( v11 >= v5 )
        v11 += v5;
      if ( v11 < v10 )
        return 2147483653LL;
    }
  }
  *a4 = v7;
  *a5 = v11 - 8;
  return 0;
}

// ==================== 0x1400039a0: OutpTransitionPacketToReadyToComplete ====================
BOOLEAN __fastcall OutpTransitionPacketToReadyToComplete(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  BOOLEAN result; // al
  struct _RTL_AVL_TABLE *v6; // rcx
  int Buffer; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+24h] [rbp-14h]

  v4 = *(unsigned int *)(a2 + 28);
  if ( (_DWORD)v4 != 0 )
  {
    v8 = 0;
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 720) )
    {
      v6 = *(struct _RTL_AVL_TABLE **)(a1 + 752);
      Buffer = v4;
      result = RtlDeleteElementGenericTableAvl(v6, &Buffer);
    }
    else
    {
      result = DvpPushFreeEntries(*(_QWORD *)(a1 + 712), v4, *(_QWORD *)(a1 + 712) + 8 * v4);
    }
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( *(_BYTE *)(a2 + 61) == 1 && *(_QWORD *)(a2 + 80) != 0 )
  {
    result = KmclpFreeBounceList(*(_QWORD *)a1);
    *(_QWORD *)(a2 + 80) = 0;
  }
  *(_DWORD *)(a2 + 24) = 4;
  return result;
}

// ==================== 0x140003a40: InpPrepareToQueueWorkerLocked ====================
char __fastcall InpPrepareToQueueWorkerLocked(__int64 a1, char a2, char a3)
{
  struct _KEVENT *v4; // rcx
  int LockArray_high; // eax
  int v7; // ecx
  int v8; // r9d
  int v9; // r10d
  __int64 v10; // rax

  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    v4 = *(struct _KEVENT **)(a1 + 1216);
    if ( v4 != nullptr )
    {
      KeSetEvent(v4, 0, 0);
      *(_QWORD *)(a1 + 1216) = 0;
      *(_QWORD *)(a1 + 1128) = 0;
      return 0;
    }
  }
  *(_DWORD *)(a1 + 1096) = 2;
  *(_QWORD *)(a1 + 1128) = 0;
  if ( *(_QWORD *)(a1 + 1136) == 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v7 = *(_DWORD *)(a1 + 1632);
    if ( v7 != LockArray_high )
    {
      v8 = *(_DWORD *)(a1 + 1636);
      if ( v8 != LockArray_high )
      {
        v9 = *(_DWORD *)(a1 + 1640);
        if ( v9 != LockArray_high )
        {
          if ( a2 != 0 || *(_BYTE *)(a1 + 1201) != 0 )
          {
            if ( v9 == -1 )
            {
              *(_BYTE *)(a1 + 1100) |= 2u;
              ++*(_QWORD *)(a1 + 1184);
              *(_DWORD *)(a1 + 1640) = LockArray_high;
              *(_QWORD *)(a1 + 1136) = *(_QWORD *)(a1 + 1624);
              goto LABEL_17;
            }
          }
          else
          {
            if ( v7 == -1 )
            {
              *(_DWORD *)(a1 + 1632) = LockArray_high;
              v10 = 1496;
LABEL_14:
              ++*(_QWORD *)(a1 + 1192);
              *(_QWORD *)(a1 + 1136) = a1 + v10;
              *(_BYTE *)(a1 + 1100) = *(_BYTE *)(a1 + 1100) & 0xFE | (a3 != 0);
LABEL_17:
              ++*(_DWORD *)(a1 + 1164);
              return 1;
            }
            if ( v8 == -1 )
            {
              *(_DWORD *)(a1 + 1636) = LockArray_high;
              v10 = 1560;
              goto LABEL_14;
            }
          }
        }
      }
    }
  }
  return 0;
}

// ==================== 0x140003b80: OutPollQueue ====================
void __fastcall OutPollQueue(__int64 a1, char a2)
{
  KIRQL v3; // si

  if ( a2 != 0 || *(_DWORD *)(a1 + 200) != 0 && (unsigned __int8)PkIsOutgoingRingFull(a1 + 64) == 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
    if ( *(_DWORD *)(a1 + 264) == 2 )
    {
      OutpEnqueuePollingDpc(a1);
      if ( KeCancelTimer((PKTIMER)(a1 + 840)) != 0 )
        --*(_DWORD *)(a1 + 1032);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 256), v3);
  }
}

// ==================== 0x140003c3d: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140003c50: KmclCalibrateTsc ====================
unsigned __int64 KmclCalibrateTsc()
{
  unsigned int v0; // ebx
  KIRQL v1; // r14
  LARGE_INTEGER v2; // rsi
  LARGE_INTEGER v3; // rbp
  unsigned __int64 v4; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  bool v6; // zf
  unsigned int v7; // ecx
  LARGE_INTEGER v8; // rdi
  unsigned __int64 v9; // rbx
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  PerformanceFrequency.QuadPart = 0;
  v1 = KfRaiseIrql(2u);
  v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v3 = v2;
  v4 = __rdtsc();
  do
  {
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    v6 = PerformanceCounter.QuadPart == v3.QuadPart;
    v7 = v0 + 1;
    v8 = PerformanceCounter;
    v3 = PerformanceCounter;
    if ( v6 )
      v7 = v0;
    v0 = v7;
  }
  while ( v7 < 0xA );
  v9 = __rdtsc();
  KeLowerIrql(v1);
  return PerformanceFrequency.QuadPart * (v9 - v4) / (v8.QuadPart - v2.QuadPart);
}

// ==================== 0x140003d18: KmclChannelCleanupParentDevice ====================
void __fastcall KmclChannelCleanupParentDevice(_QWORD *a1)
{
  struct _IO_WORKITEM *v2; // rcx
  struct _IO_WORKITEM *v3; // rcx
  void *v4; // rcx

  v2 = (struct _IO_WORKITEM *)a1[278];
  if ( v2 != nullptr )
  {
    IoFreeWorkItem(v2);
    a1[278] = 0;
  }
  v3 = (struct _IO_WORKITEM *)a1[349];
  if ( v3 != nullptr )
  {
    IoFreeWorkItem(v3);
    a1[349] = 0;
  }
  v4 = (void *)a1[408];
  if ( v4 != nullptr )
  {
    ObfDereferenceObject(v4);
    a1[408] = 0;
  }
}

// ==================== 0x140003d90: KmclInitializeChannel ====================
__int64 __fastcall KmclInitializeChannel(_QWORD *BugCheckParameter2, PVOID Object, char a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v9; // rax
  PIO_WORKITEM v10; // rax
  ULONG v11; // r9d
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF

  memset(BugCheckParameter2, 0, 0xD80u);
  v6 = 0;
  *((_DWORD *)BugCheckParameter2 + 572) = 1;
  BugCheckParameter2[287] = 0;
  *((_DWORD *)BugCheckParameter2 + 576) = 0;
  KeInitializeEvent((PRKEVENT)(BugCheckParameter2 + 289), SynchronizationEvent, 0);
  *((_DWORD *)BugCheckParameter2 + 794) = 1;
  BugCheckParameter2[398] = 0;
  *((_DWORD *)BugCheckParameter2 + 798) = 0;
  KeInitializeEvent((PRKEVENT)(BugCheckParameter2 + 400), SynchronizationEvent, 0);
  LOBYTE(v7) = 30;
  BugCheckParameter2[407] = BugCheckParameter2 + 406;
  BugCheckParameter2[406] = BugCheckParameter2 + 406;
  BugCheckParameter2[405] = BugCheckParameter2 + 404;
  BugCheckParameter2[404] = BugCheckParameter2 + 404;
  BugCheckParameter2[364] = BugCheckParameter2 + 363;
  BugCheckParameter2[363] = BugCheckParameter2 + 363;
  BugCheckParameter2[366] = BugCheckParameter2 + 365;
  BugCheckParameter2[365] = BugCheckParameter2 + 365;
  *BugCheckParameter2 = BugCheckParameter2;
  *((_BYTE *)BugCheckParameter2 + 1200) = 1;
  *((_DWORD *)BugCheckParameter2 + 349) = a3 != 0 ? 256 : -1;
  VmbChannelSetAllowableDpcCpuUsage(BugCheckParameter2, v7);
  *((_BYTE *)BugCheckParameter2 + 1728) = a3;
  if ( a3 == 0 )
    *((_BYTE *)BugCheckParameter2 + 2344) |= 1u;
  *((_DWORD *)BugCheckParameter2 + 492) = -1;
  BugCheckParameter2[255] = KmclpDefaultChannelOpenedEx;
  *((_BYTE *)BugCheckParameter2 + 2024) = 0;
  BugCheckParameter2[256] = KmclpDefaultChannelClosed;
  BugCheckParameter2[257] = KmclpDefaultChannelClosed;
  BugCheckParameter2[258] = KmclpDefaultChannelClosed;
  BugCheckParameter2[259] = KmclpDefaultChannelClosed;
  BugCheckParameter2[267] = KmclpDefaultChannelClosed;
  BugCheckParameter2[408] = Object;
  ObfReferenceObject(Object);
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)BugCheckParameter2[408]);
  BugCheckParameter2[278] = WorkItem;
  if ( WorkItem == nullptr )
    goto LABEL_10;
  v9 = IoAllocateWorkItem((PDEVICE_OBJECT)BugCheckParameter2[408]);
  BugCheckParameter2[349] = v9;
  if ( v9 == nullptr )
    goto LABEL_10;
  if ( a3 == 0 )
  {
    v16 = 0;
    HviGetHypervisorFeatures(&v16);
    if ( (v16 & 0x40000000000000LL) != 0 )
      *((_WORD *)BugCheckParameter2 + 1448) = 257;
    if ( *((_BYTE *)BugCheckParameter2 + 2897) != 0 )
    {
      v10 = IoAllocateWorkItem((PDEVICE_OBJECT)BugCheckParameter2[408]);
      BugCheckParameter2[367] = v10;
      if ( v10 == nullptr )
      {
LABEL_10:
        v6 = 0xC000009A;
        VmbChannelCleanup((ULONG_PTR)BugCheckParameter2);
        return v6;
      }
      v11 = ExDefaultNonPagedPoolType | 0x200;
      *((_DWORD *)BugCheckParameter2 + 493) = 0;
      *((_DWORD *)BugCheckParameter2 + 494) = 0x80000;
      *((_DWORD *)BugCheckParameter2 + 495) = 0x2000000;
      ExInitializeNPagedLookasideList(
        (PNPAGED_LOOKASIDE_LIST)BugCheckParameter2 + 23,
        nullptr,
        nullptr,
        v11,
        0x20u,
        0x636D6B56u,
        0);
      *((_BYTE *)BugCheckParameter2 + 3072) = 1;
    }
  }
  ExAcquireFastMutex(&KmclChannelListLock);
  v12 = (_QWORD *)qword_140016288;
  v13 = BugCheckParameter2 + 268;
  if ( *(__int64 **)qword_140016288 != &KmclChannelList )
    __fastfail(3u);
  BugCheckParameter2[269] = qword_140016288;
  *v13 = &KmclChannelList;
  *v12 = v13;
  qword_140016288 = (__int64)(BugCheckParameter2 + 268);
  ExReleaseFastMutex(&KmclChannelListLock);
  v14 = KmclPerformanceCounterFrequency;
  BugCheckParameter2[74] = -1;
  BugCheckParameter2[76] = v14;
  BugCheckParameter2[73] = 0;
  return v6;
}

// ==================== 0x1400040d0: KmclpDefaultChannelClosed ====================
void KmclpDefaultChannelClosed()
{
  ;
}

// ==================== 0x1400040e0: KmclpDefaultChannelOpenedEx ====================
__int64 KmclpDefaultChannelOpenedEx()
{
  return 0;
}

// ==================== 0x1400040f0: VmbChannelAllocate ====================
__int64 __fastcall VmbChannelAllocate(PVOID Object, char a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _BYTE *v7; // rbx
  int v9; // edi

  Pool2 = (_QWORD *)ExAllocatePool2(64, 3456, 1668115286);
  v7 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  v9 = KmclInitializeChannel(Pool2, Object, a2);
  if ( v9 >= 0 )
  {
    v7[2344] |= 8u;
    *a3 = v7;
    return 0;
  }
  else
  {
    ExFreePoolWithTag(v7, 0x636D6B56u);
    return (unsigned int)v9;
  }
}

// ==================== 0x140004190: VmbChannelCleanup ====================
void __fastcall VmbChannelCleanup(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  _QWORD **v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  ULONG_PTR v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  struct _IO_WORKITEM *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  if ( *(_DWORD *)(BugCheckParameter2 + 2200) == 12 )
    return;
  v2 = *(_QWORD *)(BugCheckParameter2 + 3160);
  if ( v2 != 0 )
  {
    KmclLockChannel(*(_QWORD *)(BugCheckParameter2 + 3160));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 3176));
    v3 = *(_QWORD *)(BugCheckParameter2 + 3248);
    if ( *(_QWORD *)(v3 + 8) != BugCheckParameter2 + 3248 )
      goto LABEL_35;
    v4 = *(_QWORD **)(BugCheckParameter2 + 3256);
    if ( *v4 != BugCheckParameter2 + 3248 )
      goto LABEL_35;
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 3176));
    KmclUnlockChannel(v2);
    *(_QWORD *)(BugCheckParameter2 + 3160) = 0;
  }
  v5 = (_QWORD **)(BugCheckParameter2 + 3232);
  if ( *v5 != v5 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(BugCheckParameter2 + 3176));
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
        break;
      if ( (_QWORD **)v6[1] != v5 )
        goto LABEL_35;
      v7 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        goto LABEL_35;
      *v5 = v7;
      v7[1] = v5;
      v6[1] = v6;
      *v6 = v6;
      *(v6 - 11) = 0;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(BugCheckParameter2 + 3176));
    KeLeaveCriticalRegion();
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 2192) != 0 )
    RtlFreeUnicodeString((PUNICODE_STRING)(BugCheckParameter2 + 2184));
  ExAcquireFastMutex(&KmclChannelListLock);
  v8 = BugCheckParameter2 + 2144;
  v9 = *(_QWORD *)(BugCheckParameter2 + 2144);
  if ( v9 != 0 )
  {
    if ( *(_QWORD *)(v9 + 8) != v8 || *(v10 = *(_QWORD **)(BugCheckParameter2 + 2152)) != v8 )
LABEL_35:
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  ExReleaseFastMutex(&KmclChannelListLock);
  v11 = *(struct _IO_WORKITEM **)(BugCheckParameter2 + 2936);
  if ( v11 != nullptr )
  {
    IoFreeWorkItem(v11);
    *(_QWORD *)(BugCheckParameter2 + 2936) = 0;
  }
  KmclpFreeAllBounceBlocks(BugCheckParameter2);
  if ( *(_BYTE *)(BugCheckParameter2 + 3072) != 0 )
  {
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(BugCheckParameter2 + 2944));
    *(_BYTE *)(BugCheckParameter2 + 3072) = 0;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1729) == 0 && (*(_BYTE *)(BugCheckParameter2 + 2344) & 0x20) != 0 )
    OutUninitializeQueue(BugCheckParameter2);
  if ( *(_BYTE *)(BugCheckParameter2 + 2280) != 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 2281) = 1;
    KeSetEvent((PRKEVENT)(BugCheckParameter2 + 2232), 0, 0);
    KeWaitForSingleObject((PVOID)(BugCheckParameter2 + 2256), Executive, 0, 0, nullptr);
    *(_BYTE *)(BugCheckParameter2 + 2280) = 0;
  }
  v12 = *(void **)(BugCheckParameter2 + 2720);
  if ( v12 != nullptr )
  {
    ObfDereferenceObject(v12);
    *(_QWORD *)(BugCheckParameter2 + 2720) = 0;
  }
  v13 = *(void **)(BugCheckParameter2 + 2728);
  if ( v13 != nullptr )
  {
    ObfDereferenceObject(v13);
    *(_QWORD *)(BugCheckParameter2 + 2728) = 0;
  }
  KmclChannelCleanupParentDevice((_QWORD *)BugCheckParameter2);
  if ( (*(_BYTE *)(BugCheckParameter2 + 2344) & 8) != 0 )
    ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x636D6B56u);
}

// ==================== 0x140004450: VmbChannelInitSetBounceBufferSizes ====================
__int64 __fastcall VmbChannelInitSetBounceBufferSizes(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 != 0 )
  {
    if ( a2 < 0x40000 || (a2 & 0xFFF) != 0 )
      return 3221225712LL;
    *(_DWORD *)(a1 + 1972) = a2;
  }
  if ( a3 != 0 )
  {
    if ( a3 < 0x40000 || (a3 & 0xFFF) != 0 )
      return 3221225713LL;
    *(_DWORD *)(a1 + 1976) = a3;
  }
  if ( a4 == 0 )
    return 0;
  if ( a4 >= 0x40000 && (a4 & 0xFFF) == 0 )
  {
    *(_DWORD *)(a1 + 1980) = a4;
    return 0;
  }
  return 3221225714LL;
}

// ==================== 0x1400044e0: VmbChannelInitSetFlags ====================
__int64 __fastcall VmbChannelInitSetFlags(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( (a2 & 0xFFFFFFFC) != 0 )
    return 3221225712LL;
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(a1 + 1792) = 1;
  if ( (a2 & 2) != 0 )
    *(_BYTE *)(a1 + 1986) = 1;
  return 0;
}

// ==================== 0x140004530: VmbChannelInitSetMaximumPacketSize ====================
__int64 __fastcall VmbChannelInitSetMaximumPacketSize(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 == 0 )
    return 3221225712LL;
  *(_DWORD *)(a1 + 1736) = (a2 + 7) & 0xFFFFFFF8;
  return 0;
}

// ==================== 0x140004570: VmbChannelInitSetPrimaryChannel ====================
__int64 __fastcall VmbChannelInitSetPrimaryChannel(__int64 a1, __int64 a2, __int16 a3)
{
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int128 v8; // xmm1

  if ( *(_DWORD *)(a2 + 2200) == 12 )
    return 0;
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( *(_BYTE *)(a1 + 3168) != 0
    || *(_BYTE *)(a1 + 1984) != 0
    || *(_BYTE *)(a2 + 3168) != 0
    || (*(_BYTE *)(a2 + 2344) & 4) != 0 )
  {
    return 3221225712LL;
  }
  if ( a3 != 0 )
  {
    *(_QWORD *)(a1 + 3160) = a2;
    *(_BYTE *)(a1 + 3168) = 1;
    *(_WORD *)(a1 + 3280) = a3;
    KmclLockChannel(a2);
    *(_BYTE *)(a2 + 2344) &= ~2u;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 3176));
    v6 = *(_QWORD **)(a2 + 3240);
    v7 = (_QWORD *)(a1 + 3248);
    if ( *v6 != a2 + 3232 )
      __fastfail(3u);
    *v7 = a2 + 3232;
    *(_QWORD *)(a1 + 3256) = v6;
    *v6 = v7;
    *(_QWORD *)(a2 + 3240) = v7;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 3176));
    KmclUnlockChannel(a2);
    if ( *(_BYTE *)(a1 + 1728) != 0 )
    {
      *(__m128i *)(a1 + 1772) = *(__m128i *)(a2 + 1772);
      v8 = *(_OWORD *)(a2 + 1756);
    }
    else
    {
      *(__m128i *)(a1 + 1772) = *(__m128i *)(a2 + 2752);
      v8 = *(_OWORD *)(a2 + 2736);
      *(_BYTE *)(a1 + 1984) = 1;
    }
    *(__int128 *)(a1 + 1756) = v8;
    return 0;
  }
  return 3221225713LL;
}

// ==================== 0x1400046e0: VmbChannelInitSetProcessPacketCallbacks ====================
__int64 __fastcall VmbChannelInitSetProcessPacketCallbacks(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a1 + 2200);
  if ( v3 != 0 && v3 != 12 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1992) = 0;
  *(_QWORD *)(a1 + 2000) = a2;
  *(_QWORD *)(a1 + 2008) = a3;
  return 0;
}

// ==================== 0x140004720: VmbChannelInitSetProcessPacketCallbacksEx ====================
__int64 __fastcall VmbChannelInitSetProcessPacketCallbacksEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 2200);
  if ( v4 != 0 && v4 != 12 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1992) = 1;
  *(_QWORD *)(a1 + 2016) = a2;
  *(_QWORD *)(a1 + 2000) = a3;
  *(_QWORD *)(a1 + 2008) = a4;
  return 0;
}

// ==================== 0x140004760: VmbChannelInitSetStateChangeCallbacks ====================
__int64 __fastcall VmbChannelInitSetStateChangeCallbacks(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 (*v5)(); // rax
  void (*v6)(); // rax
  void (*v7)(); // rax
  void (*v8)(); // rax
  void (*v9)(); // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v2 = *(_DWORD *)(a1 + 2200);
  if ( v2 != 0 && v2 != 12 )
    return 3221225711LL;
  if ( *(_DWORD *)a2 == 5 )
  {
    if ( *(_DWORD *)(a2 + 4) == 56 )
    {
      *(_BYTE *)(a1 + 2024) = 1;
      *(_QWORD *)(a1 + 2040) = *(_QWORD *)(a2 + 8);
      v5 = KmclpDefaultChannelOpenedEx;
      if ( *(_QWORD *)(a2 + 16) != 0 )
        v5 = *(__int64 (**)())(a2 + 16);
      *(_QWORD *)(a1 + 2048) = v5;
      v6 = KmclpDefaultChannelClosed;
      if ( *(_QWORD *)(a2 + 24) != 0 )
        v6 = *(void (**)())(a2 + 24);
      *(_QWORD *)(a1 + 2056) = v6;
      v7 = KmclpDefaultChannelClosed;
      if ( *(_QWORD *)(a2 + 40) != 0 )
        v7 = *(void (**)())(a2 + 40);
      *(_QWORD *)(a1 + 2072) = v7;
      v8 = KmclpDefaultChannelClosed;
      if ( *(_QWORD *)(a2 + 48) != 0 )
        v8 = *(void (**)())(a2 + 48);
      v9 = KmclpDefaultChannelClosed;
      *(_QWORD *)(a1 + 2080) = v8;
      if ( *(_QWORD *)(a2 + 32) != 0 )
        v9 = *(void (**)())(a2 + 32);
      *(_QWORD *)(a1 + 2064) = v9;
      return 0;
    }
  }
  else if ( *(_DWORD *)a2 == 1 && *(_DWORD *)(a2 + 4) == 48 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 != 0 )
      *(_QWORD *)(a1 + 2048) = v10;
    v11 = *(_QWORD *)(a2 + 8);
    if ( v11 != 0 )
      *(_QWORD *)(a1 + 2040) = v11;
    v12 = *(_QWORD *)(a2 + 32);
    if ( v12 != 0 )
      *(_QWORD *)(a1 + 2064) = v12;
    v13 = *(_QWORD *)(a2 + 40);
    if ( v13 != 0 )
      *(_QWORD *)(a1 + 2072) = v13;
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 != 0 )
      *(_QWORD *)(a1 + 2056) = v14;
    return 0;
  }
  return 3221225712LL;
}

// ==================== 0x140004890: VmbClientChannelInitSetRingBufferPageCount ====================
__int64 __fastcall VmbClientChannelInitSetRingBufferPageCount(__int64 a1, int a2, int a3)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1960) = a2;
  *(_DWORD *)(a1 + 1964) = a3;
  return 0;
}

// ==================== 0x1400048c0: VmbClientChannelInitSetTargetPnp ====================
__int64 __fastcall VmbClientChannelInitSetTargetPnp(__int64 a1, __m128i *a2, __m128i *a3, __int64 a4)
{
  __int64 result; // rax

  result = 0;
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( *(_BYTE *)(a1 + 1985) != 0 )
    return 3221225712LL;
  *(__m128i *)(a1 + 1756) = *a2;
  if ( a3 != nullptr )
    *(__m128i *)(a1 + 1772) = *a3;
  if ( a4 != 0 )
    *(_QWORD *)(a1 + 2136) = a4;
  *(_BYTE *)(a1 + 1984) = 1;
  return result;
}

// ==================== 0x140004920: VmbClientChannelInitSetTargetProcessorIndex ====================
__int64 __fastcall VmbClientChannelInitSetTargetProcessorIndex(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1968) = a2;
  return 0;
}

// ==================== 0x140004950: VmbSizeofChannel ====================
__int64 VmbSizeofChannel()
{
  return 3456;
}

// ==================== 0x140004960: Feature_3466216760__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3466216760__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 1;
  else
    return Feature_3466216760__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink), 3);
}

// ==================== 0x140004998: Feature_3466216760__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3466216760__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3466216760__private_descriptor);
}

// ==================== 0x1400049b4: InClientPollQueue ====================
char __fastcall InClientPollQueue(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v1; // r15
  char v3; // di
  char v4; // r14
  bool v5; // si
  KIRQL v6; // bp
  _DWORD *v7; // rax
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // esi

  v1 = (KSPIN_LOCK *)(BugCheckParameter2 + 1088);
  v3 = 0;
  v4 = 0;
  v5 = false;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 1088));
  if ( *(_DWORD *)(BugCheckParameter2 + 1096) == 1 )
  {
    *(_BYTE *)(BugCheckParameter2 + 1120) |= 1u;
  }
  else
  {
    switch ( *(_DWORD *)(BugCheckParameter2 + 1096) )
    {
      case 3:
        v5 = true;
        if ( *(_BYTE *)(BugCheckParameter2 + 1201) != 0 )
        {
          v4 = 1;
          *(_BYTE *)(BugCheckParameter2 + 1201) = 0;
        }
        break;
      case 4:
        v7 = *(_DWORD **)(BugCheckParameter2 + 88);
        v8 = *(_DWORD *)(BugCheckParameter2 + 132);
        v5 = v8 != *v7;
        if ( v8 == *v7 )
          goto LABEL_12;
        break;
      case 7:
        v5 = true;
        break;
      default:
        goto LABEL_12;
    }
    *(_DWORD *)(BugCheckParameter2 + 1096) = 1;
    *(_QWORD *)(BugCheckParameter2 + 1128) = KeGetCurrentThread();
  }
LABEL_12:
  KeReleaseSpinLock(v1, v6);
  if ( !v5 )
    return 0;
  v9 = InpFillAndProcessQueue(BugCheckParameter2);
  v10 = v9;
  if ( v4 != 0 )
    *(_BYTE *)(BugCheckParameter2 + 1201) = 1;
  InpTransitionRunningQueue(BugCheckParameter2, 0, v9);
  if ( v10 == 1 || v10 - 5 <= 2 )
    return 1;
  return v3;
}

// ==================== 0x140004ae8: InCloseChannel ====================
void __fastcall InCloseChannel(_QWORD *a1)
{
  void *v2; // rcx

  InpReleasePacketAllocationResources();
  v2 = (void *)a1[178];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x636D6B56u);
    a1[178] = 0;
  }
  if ( a1[203] != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*a1 + 2552LL))(*(_QWORD *)(*a1 + 2368LL));
    a1[203] = 0;
  }
}

// ==================== 0x140004b54: InDereferencePacketProfiler ====================
void __fastcall InDereferencePacketProfiler(PVOID P)
{
  ExAcquireFastMutex(&KmclProfilerListLock);
  if ( (*((_DWORD *)P + 1))-- == 1 )
    InpFreePacketProfilerLocked(P);
  ExReleaseFastMutex(&KmclProfilerListLock);
}

// ==================== 0x140004ba0: InInitializeQueue ====================
__int64 __fastcall InInitializeQueue(char *DeferredContext)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // r9d
  int v8; // r8d
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax

  v1 = *(_QWORD *)DeferredContext;
  *((_DWORD *)DeferredContext + 274) = 0;
  KeInitializeDpc((PRKDPC)(DeferredContext + 1496), InpProcessingDpcRoutine, DeferredContext);
  KeInitializeDpc((PRKDPC)(DeferredContext + 1560), InpProcessingDpcRoutine, DeferredContext);
  *((_DWORD *)DeferredContext + 408) = -1;
  *((_DWORD *)DeferredContext + 409) = -1;
  *((_DWORD *)DeferredContext + 410) = -1;
  *((_QWORD *)DeferredContext + 161) = DeferredContext + 1280;
  *((_QWORD *)DeferredContext + 160) = DeferredContext + 1280;
  *((_QWORD *)DeferredContext + 139) = DeferredContext + 1104;
  *((_QWORD *)DeferredContext + 138) = DeferredContext + 1104;
  *((_QWORD *)DeferredContext + 163) = DeferredContext + 1296;
  *((_QWORD *)DeferredContext + 162) = DeferredContext + 1296;
  *((_DWORD *)DeferredContext + 348) = *(_DWORD *)(v1 + 1748);
  DeferredContext[1203] = *(_BYTE *)(v1 + 1798);
  v3 = *(_DWORD *)(v1 + 1788);
  *((_DWORD *)DeferredContext + 353) = 0;
  *((_QWORD *)DeferredContext + 180) = 0;
  *((_DWORD *)DeferredContext + 331) = v3;
  v4 = *(_QWORD *)DeferredContext;
  v5 = *(_QWORD *)(*(_QWORD *)DeferredContext + 2000LL);
  if ( *(_BYTE *)(*(_QWORD *)DeferredContext + 1992LL) != 0 )
  {
    if ( v5 == 0 )
      *(_QWORD *)(v4 + 2000) = InpChannelProcessPacketExNoOp;
    v6 = *(_QWORD *)DeferredContext;
    if ( *(_QWORD *)(*(_QWORD *)DeferredContext + 2008LL) == 0 )
LABEL_9:
      *(_QWORD *)(v6 + 2008) = KmclpDefaultChannelClosed;
  }
  else
  {
    if ( v5 == 0 )
      *(_QWORD *)(v4 + 2000) = InpChannelProcessPacketNoOp;
    v6 = *(_QWORD *)DeferredContext;
    if ( *(_QWORD *)(*(_QWORD *)DeferredContext + 2008LL) == 0 )
      goto LABEL_9;
  }
  v7 = *(_DWORD *)(v1 + 1744);
  v8 = *(_DWORD *)(v1 + 1736);
  if ( v7 != 0 )
  {
    v10 = ((unsigned int)(*(_DWORD *)(v1 + 1740) + 4095) >> 12) + 2 * v7;
    v9 = ((v8 + 215 + 8 * (v7 + v10)) & 0xFFFFFFF0) + 8 * (v10 + 8 * v7);
  }
  else
  {
    v9 = v8 + 176;
  }
  v11 = *((_DWORD *)DeferredContext + 348) + ((v9 + 15) & 0xFFFFFFF0);
  if ( DeferredContext[1203] != 0 )
  {
    v8 = *(_DWORD *)(v1 + 1944);
    v11 += v8;
  }
  *((_DWORD *)DeferredContext + 363) = v8;
  *((_DWORD *)DeferredContext + 362) = v11;
  return 0;
}

// ==================== 0x140004d60: InLookasideAllocate ====================
_DWORD *__fastcall InLookasideAllocate(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  int v3; // ebx
  _DWORD *result; // rax

  v3 = NumberOfBytes;
  result = ExAllocatePoolWithTag(PoolType, NumberOfBytes, Tag);
  if ( result != nullptr )
    result[2] = v3;
  return result;
}

// ==================== 0x140004d8c: InMapPacketMdl ====================
__int64 __fastcall InMapPacketMdl(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rbp

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1728LL) == 0 )
    return 3221225860LL;
  v7 = *(unsigned int *)(a2 + 76);
  if ( (_DWORD)v7 == 0 )
    return 0;
  if ( KeGetCurrentIrql() > *(_BYTE *)(a1 + 1432) )
    return 3221225800LL;
  v8 = 1;
  if ( (a3 & 1) == 0 )
    v8 = (*(_BYTE *)(a2 + 16) & 0x10) != 0 ? 4 : 2;
  v9 = *(unsigned int *)(a2 + 56);
  *(_DWORD *)(a2 + 68) = v8;
  *(_QWORD *)(*(_QWORD *)(a1 + 1424) + 8LL) = a2;
  v10 = a2 + v9 + 160 + 8 * v7;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 (__fastcall *)()))(*(_QWORD *)a1 + 2592LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 2368LL),
             *(_QWORD *)(a1 + 1424) + 16LL,
             InpMapPacketMdlComplete);
  if ( (_DWORD)result == 0 )
  {
    InpPostProcessMappedMdl(a2, v10, (unsigned int)v7);
    return 0;
  }
  if ( (_DWORD)result == -1073741608 )
    return 3221225800LL;
  return result;
}

// ==================== 0x140004e98: InMarkPacketShortLifetime ====================
void __fastcall InMarkPacketShortLifetime(__int64 a1, __int64 a2)
{
  char v3; // al
  KIRQL v4; // al
  int v5; // ecx
  bool v6; // zf

  v3 = *(_BYTE *)(a2 + 17);
  *(_BYTE *)(a2 + 17) = 1;
  if ( v3 == 0 )
  {
    if ( *(_DWORD *)(a1 + 1096) == 1
      && *(struct _KTHREAD **)(a1 + 1128) == KeGetCurrentThread()
      && ((unsigned int)KeIsExecutingDpc() == 0 || *(_BYTE *)(a1 + 1408) != 0) )
    {
      ++*(_DWORD *)(a1 + 1320);
    }
    else
    {
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
      v5 = *(_DWORD *)(a1 + 1160) + 1;
      v6 = *(_DWORD *)(a1 + 1096) == 4;
      *(_DWORD *)(a1 + 1160) = v5;
      if ( v6 && v5 + *(_DWORD *)(a1 + 1320) == *(_DWORD *)(a1 + 1324) )
        *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), v4);
    }
  }
}

// ==================== 0x140004f60: InOpenChannel ====================
__int64 __fastcall InOpenChannel(_QWORD *a1)
{
  __int64 v1; // rbp
  _QWORD *v3; // rsi
  int v4; // edi
  _QWORD *Pool2; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v7 = 0;
  v3 = (_QWORD *)(v1 + 2368);
  if ( *(_BYTE *)(v1 + 1728) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(v1 + 2584))(*v3, &v7);
    if ( v4 < 0 )
      goto LABEL_5;
    Pool2 = (_QWORD *)ExAllocatePool2(64, (unsigned int)(v7 + 16), 1668115286);
    a1[178] = Pool2;
    if ( Pool2 == nullptr )
    {
      v4 = -1073741670;
      goto LABEL_5;
    }
    *Pool2 = a1;
    *((_BYTE *)a1 + 1432) = BYTE4(v7);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(v1 + 2544))(*v3, *(_QWORD *)(*a1 + 3264LL), a1 + 203);
  if ( v4 >= 0 )
  {
    v4 = InpReacquirePacketAllocationResources(a1, *((unsigned int *)a1 + 362));
    if ( v4 >= 0 )
      return 0;
  }
LABEL_5:
  InCloseChannel(a1);
  return (unsigned int)v4;
}

// ==================== 0x140005048: InPauseQueue ====================
void __fastcall InPauseQueue(KSPIN_LOCK *a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  int v5; // eax
  struct _KEVENT *v6; // rcx
  KSPIN_LOCK v7; // rdi
  signed __int32 v8; // ebx
  signed int v9; // ebx
  __int64 v10; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 136;
  v3 = KeAcquireSpinLockRaiseToDpc(a1 + 136);
  v4 = *((_DWORD *)a1 + 274) == 8;
  NewIrql = v3;
  if ( v4 && (unsigned __int8)InpCancelMdlMapLocked(a1) != 0 )
    *((_DWORD *)a1 + 274) = 7;
  v5 = *((_DWORD *)a1 + 274);
  if ( v5 == 1 || v5 == 8 )
  {
    InpWaitForQueueStopEvent(a1, &NewIrql);
    v6 = (struct _KEVENT *)a1[151];
    if ( v6 != nullptr )
    {
      KeSetEvent(v6, 0, 0);
      a1[151] = 0;
    }
  }
  if ( *((_DWORD *)a1 + 329) == *((_DWORD *)a1 + 287) + *((_DWORD *)a1 + 288) )
  {
    *((_DWORD *)a1 + 274) = 0;
  }
  else
  {
    v7 = *a1;
    *((_DWORD *)a1 + 274) = 9;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 2216));
    v8 = _InterlockedIncrement((volatile signed __int32 *)(v7 + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v9 = v8 % 0x18u;
    else
      v9 = v8 % -24;
    *(_BYTE *)(v7 + 6LL * v9 + 3300) = *(_BYTE *)(v7 + 2200);
    v10 = 3LL * v9;
    *(_BYTE *)(v7 + 2 * v10 + 3301) = *(_BYTE *)(v7 + 2204);
    *(_WORD *)(v7 + 2 * v10 + 3302) = *(_DWORD *)(v7 + 2216);
    *(_WORD *)(v7 + 2 * v10 + 3304) = 3546;
  }
  KeReleaseSpinLock(v1, NewIrql);
}

// ==================== 0x1400051b4: InPurgeQueue ====================
_QWORD *__fastcall InPurgeQueue(__int64 a1)
{
  _QWORD **v2; // rsi
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rbp
  unsigned int v6; // ebx

  v2 = (_QWORD **)(a1 + 1280);
  while ( 1 )
  {
    result = *v2;
    if ( *v2 == v2 )
      break;
    if ( (_QWORD **)result[1] != v2 || (v4 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
      __fastfail(3u);
    *v2 = v4;
    v5 = (__int64)(result - 3);
    v4[1] = v2;
    if ( result[3] != 0 )
      InpUnmapPacketMdl(a1, result - 3);
    v6 = *(_DWORD *)(v5 + 8) - *(_DWORD *)(v5 + 12);
    InpFreePacket(a1, v5);
    InpPacketFreedLocked(a1, v6);
  }
  if ( *(_BYTE *)(a1 + 1203) != 0 )
    return (_QWORD *)InpProcessCompletedDeferredPackets(a1, 0);
  return result;
}

// ==================== 0x14000525c: InReferenceProfilerForQueue ====================
__int64 __fastcall InReferenceProfilerForQueue(__int64 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  __int64 v9; // rcx
  int v10; // ebx
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = nullptr;
  ExAcquireFastMutex(&KmclProfilerListLock);
  if ( *(_BYTE *)(*a1 + 1728) != 0 )
  {
    v6 = KmclProfilerList;
    if ( (__int64 *)KmclProfilerList != &KmclProfilerList )
    {
      do
      {
        v7 = *a1;
        v8 = (_DWORD *)(v6 - 8);
        v12 = (_DWORD *)(v6 - 8);
        if ( *(_QWORD *)(v6 + 40) == *(_QWORD *)(v7 + 3264)
          && RtlCompareMemory(v8 + 6, (const void *)(v7 + 2736), 0x10u) == 16
          && *(_WORD *)(*a1 + 3272) == *(_WORD *)(v6 + 32)
          && *(_DWORD *)(v6 - 4) < 4u )
        {
          v9 = v6 - 8;
          if ( a2 <= *v8 << 10 )
            break;
        }
        v6 = *(_QWORD *)v6;
        v8 = nullptr;
        v9 = 0;
        v12 = nullptr;
      }
      while ( (__int64 *)v6 != &KmclProfilerList );
      if ( v9 != 0 )
        goto LABEL_12;
    }
  }
  v10 = InpAllocatePacketProfilerLocked(a1, a2, &v12);
  if ( v10 >= 0 )
  {
    v8 = v12;
LABEL_12:
    ++v8[1];
    *a3 = v8;
    v10 = 0;
  }
  ExReleaseFastMutex(&KmclProfilerListLock);
  return (unsigned int)v10;
}

// ==================== 0x140005384: InRequeuePacket ====================
_QWORD *__fastcall InRequeuePacket(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v5; // rbp
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *result; // rax
  __int64 v10; // rcx

  v2 = (_QWORD *)(a2 + 24);
  if ( (*(_BYTE *)(a2 + 16) & 0x10) != 0 )
  {
    v5 = (KSPIN_LOCK *)(a1 + 1088);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
    v7 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*(v8 = (_QWORD *)v2[1]) != v2 )
LABEL_6:
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    --*(_DWORD *)(a1 + 1152);
    KeReleaseSpinLock(v5, v6);
    *(_BYTE *)(a2 + 16) &= ~0x10u;
  }
  result = (_QWORD *)(a1 + 1280);
  v10 = *(_QWORD *)(a1 + 1280);
  if ( *(_QWORD *)(v10 + 8) != a1 + 1280 )
    goto LABEL_6;
  *v2 = v10;
  v2[1] = result;
  *(_QWORD *)(v10 + 8) = v2;
  *result = v2;
  --*(_DWORD *)(a1 + 1316);
  if ( *(_BYTE *)(a2 + 17) != 0 )
    --*(_DWORD *)(a1 + 1320);
  return result;
}

// ==================== 0x140005448: InSetPollingMode ====================
void __fastcall InSetPollingMode(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rbp
  KIRQL v5; // si
  KSPIN_LOCK v6; // rcx
  __int64 v7; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1088);
  memset(&Event, 0, sizeof(Event));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( *(_BYTE *)(a1 + 1204) == a2 )
    goto LABEL_8;
  v6 = *(_QWORD *)a1;
  *(_BYTE *)(a1 + 1204) = a2;
  *(_BYTE *)(v6 + 2345) = a2;
  switch ( *(_DWORD *)(a1 + 1096) )
  {
    case 1:
      if ( a2 == 0 )
        goto LABEL_8;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *(_QWORD *)(a1 + 1208) = &Event;
      KeReleaseSpinLock(v2, v5);
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
      break;
    case 2:
LABEL_12:
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) = 1;
      *(_DWORD *)(a1 + 1096) = 3;
      goto LABEL_8;
    case 3:
      if ( (unsigned __int8)InpDisableInterruptMaskingAndPollLocked(a1) != 0 )
      {
        *(_DWORD *)(a1 + 1096) = 4;
LABEL_8:
        KeReleaseSpinLock(v2, v5);
        return;
      }
      InpPrepareToQueueWorkerLocked(v7, 0, 0);
      InpReleaseLockAndPerformWork((KSPIN_LOCK *)a1, v5);
      break;
    default:
      if ( *(_DWORD *)(a1 + 1096) != 4 && *(_DWORD *)(a1 + 1096) != 5 && (unsigned int)(*(_DWORD *)(a1 + 1096) - 6) >= 2 )
        goto LABEL_8;
      goto LABEL_12;
  }
}

// ==================== 0x1400055a4: InStartQueue ====================
void __fastcall InStartQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v3; // rdx
  KIRQL v4; // si
  __int64 v5; // rax

  v1 = (KSPIN_LOCK *)(a1 + 1088);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( *(_DWORD *)(a1 + 1164) == 0 )
    *(_DWORD *)(a1 + 1164) = 1;
  if ( *(_BYTE *)(a1 + 1203) != 0 )
  {
    LOBYTE(v3) = 1;
    InpProcessCompletedDeferredPackets(a1, v3);
  }
  v5 = *(_QWORD *)(a1 + 88);
  if ( *(_BYTE *)(a1 + 1204) != 0 )
  {
    *(_DWORD *)(a1 + 1096) = 3;
    *(_DWORD *)(v5 + 8) = 1;
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_DWORD *)(a1 + 1096) = 1;
    *(_QWORD *)(a1 + 1128) = KeGetCurrentThread();
    InpPrepareToQueueWorkerLocked(a1, 0, 0);
    InpReleaseLockAndPerformWork((KSPIN_LOCK *)a1, v4);
  }
}

// ==================== 0x140005678: InStopQueue ====================
void __fastcall InStopQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  KIRQL v5; // di
  unsigned __int8 (__fastcall *v6)(_QWORD, _QWORD); // rax
  int v7; // eax
  unsigned int v8; // eax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1088);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  v4 = *(_DWORD *)(a1 + 1640) == -1;
  v5 = v3;
  NewIrql = v3;
  if ( !v4 )
  {
    v6 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1 + 2536LL);
    if ( v6 != nullptr && v6(*(_QWORD *)(*(_QWORD *)a1 + 2368LL), *(_QWORD *)(a1 + 1624)) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 1164);
      if ( v7 == 0 )
        __fastfail(0xEu);
      *(_DWORD *)(a1 + 1640) = -1;
      *(_DWORD *)(a1 + 1164) = v7 - 1;
    }
  }
  v8 = *(_DWORD *)(a1 + 1164);
  if ( v8 <= 1 )
  {
    *(_DWORD *)(a1 + 1164) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1164) = v8 - 1;
    InpWaitForQueueStopEvent(a1, &NewIrql);
    v5 = NewIrql;
  }
  KeReleaseSpinLock(v1, v5);
}

// ==================== 0x14000574c: InpAllocatePacket ====================
__int64 __fastcall InpAllocatePacket(__int64 a1, int a2, int a3, int a4, char a5, __int64 *a6)
{
  unsigned int v7; // esi
  int v8; // r14d
  unsigned int v9; // ebp
  unsigned int v10; // edx
  unsigned int v11; // edi
  unsigned int v12; // eax
  _BYTE *v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // ecx

  v7 = (a2 + 15) & 0xFFFFFFF0;
  v8 = 2 * a3;
  v9 = (8 * (a4 + 6 * a3) + 15) & 0xFFFFFFF0;
  v10 = *(_DWORD *)(a1 + 1392) + v7 + v9 + 16 * a3;
  v11 = v10 + 160;
  if ( a5 != 0 )
  {
    v12 = *(_DWORD *)(a1 + 1452);
    if ( *(_BYTE *)(a1 + 1203) == 0 )
    {
      if ( v10 >= v12 )
        goto LABEL_6;
      v12 -= v10;
    }
    v11 += v12;
  }
LABEL_6:
  if ( v11 <= *(_DWORD *)(a1 + 1448) )
  {
    v14 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 1440)
                                                                   + 64LL
                                                                   + ((unsigned __int64)(v11 - 1) >> 10 << 7)));
    v15 = (__int64)v14;
    if ( v14 != nullptr )
    {
      v14[16] = 0;
    }
    else
    {
      v15 = _InterlockedExchange64((volatile __int64 *)(a1 + 1464), 0);
      if ( v15 == 0 )
        return 6;
      *(_BYTE *)(v15 + 16) = 1;
    }
    v16 = v7 + 8 * v8;
    *(_QWORD *)(a1 + 1384) += *(_DWORD *)(v15 + 8) - v11;
    *(_DWORD *)(v15 + 60) = v16;
    *(_DWORD *)(v15 + 64) = v9 + v16;
    *(_DWORD *)(v15 + 12) = v11;
    *(_QWORD *)v15 = a1;
    *(_DWORD *)(v15 + 40) = 0;
    *(_QWORD *)(v15 + 48) = 0;
    *(_DWORD *)(v15 + 56) = v7;
    *(_DWORD *)(v15 + 84) = *(_DWORD *)(a1 + 1392);
    *(_QWORD *)(v15 + 72) = 0;
    *(_BYTE *)(v15 + 17) = 0;
    *(_QWORD *)(v15 + 88) = 0;
    *a6 = v15;
    *(_QWORD *)(v15 + 96) = 0;
    return 1;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1096) != 0 )
    {
      *(_DWORD *)(a1 + 1400) = 0;
      *(_DWORD *)(a1 + 1404) = 1;
    }
    return 11;
  }
}

// ==================== 0x1400058a8: InpAllocatePacketProfilerLocked ====================
__int64 __fastcall InpAllocatePacketProfilerLocked(__m128i **a1, unsigned int a2, __int64 *a3)
{
  __int64 *v4; // r15
  unsigned int v5; // eax
  unsigned int v6; // ebp
  __int64 Pool2; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  unsigned int v11; // r14d
  _WORD *v12; // r15
  struct _NPAGED_LOOKASIDE_LIST *v13; // r12
  _QWORD *v14; // rax

  v4 = a3;
  v5 = (a2 >> 10) + 1;
  if ( (a2 & 0x3FF) == 0 )
    v5 = a2 >> 10;
  v6 = v5;
  Pool2 = ExAllocatePool2(64, ((unsigned __int64)v5 << 7) + 64, 1852402518);
  v8 = 0;
  v9 = Pool2;
  if ( Pool2 != 0 )
  {
    v10 = (_QWORD *)(Pool2 + 8);
    v11 = 0;
    *(_QWORD *)(Pool2 + 16) = Pool2 + 8;
    *(_QWORD *)(Pool2 + 8) = Pool2 + 8;
    if ( v6 != 0 )
    {
      v12 = (_WORD *)(Pool2 + 82);
      v13 = (struct _NPAGED_LOOKASIDE_LIST *)(Pool2 + 64);
      do
      {
        ExInitializeNPagedLookasideList(
          v13,
          (PALLOCATE_FUNCTION)InLookasideAllocate,
          nullptr,
          ExDefaultNonPagedPoolType | 0x200,
          (v11 + 1) << 10,
          0x6E696B56u,
          0);
        *v12 = 1024;
        ++v13;
        v12 += 64;
        ++v11;
      }
      while ( v11 < v6 );
      v4 = a3;
    }
    *(_DWORD *)v9 = v6;
    *(_WORD *)(v9 + 40) = (*a1)[204].m128i_i16[4];
    *(_QWORD *)(v9 + 48) = (*a1)[204].m128i_i64[0];
    *(__m128i *)(v9 + 24) = (*a1)[171];
    v14 = (_QWORD *)qword_140016228;
    if ( *(__int64 **)qword_140016228 != &KmclProfilerList )
      __fastfail(3u);
    *v10 = &KmclProfilerList;
    v10[1] = v14;
    *v14 = v10;
    qword_140016228 = (__int64)v10;
    *v4 = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}

// ==================== 0x140005a18: InpBuildDeferredDataPacket ====================
__int64 __fastcall InpBuildDeferredDataPacket(
        __int64 a1,
        int a2,
        __m128i *a3,
        unsigned int a4,
        int a5,
        __int64 *a6,
        __m128i *a7)
{
  int v7; // r12d
  __int64 v11; // rax
  unsigned int v12; // ebp
  unsigned int v13; // esi
  unsigned int v14; // esi
  __m128i *v15; // r13
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v7 = a5;
  v11 = *(_QWORD *)a1;
  v19 = 0;
  if ( a5 - a4 > *(_DWORD *)(v11 + 1736) )
  {
    if ( *(_DWORD *)(a1 + 1096) != 0 )
    {
      *(_DWORD *)(a1 + 1400) = 0;
LABEL_16:
      *(_DWORD *)(a1 + 1404) = 1;
      return 11;
    }
    return 11;
  }
  if ( a2 == 9 )
  {
    if ( a4 < 0x18 || (v12 = a3[1].m128i_u32[1], v14 = a4 - 24, v12 == 0) || v12 > v14 >> 3 )
    {
      if ( *(_DWORD *)(a1 + 1096) != 0 )
      {
        *(_DWORD *)(a1 + 1400) = 1;
        goto LABEL_16;
      }
      return 11;
    }
    v13 = (v14 - 8 * v12) >> 3;
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }
  v15 = a3;
  if ( a7 != nullptr )
    v15 = a7;
  result = InpAllocatePacket(a1, a5, v12, v13, v15->m128i_i8[6] & 1, &v19);
  if ( (_DWORD)result == 1 )
  {
    v17 = v19;
    *(__m128i *)(v19 + 120) = *v15;
    *(_QWORD *)(v17 + 112) = v17 + 104;
    *(_QWORD *)(v17 + 104) = v17 + 104;
    v18 = a6;
    *(_DWORD *)(v17 + 144) = v7;
    *(_QWORD *)(v17 + 136) = a3;
    *(_DWORD *)(v17 + 148) = a4;
    *(_DWORD *)(v17 + 156) = v12;
    *(_DWORD *)(v17 + 152) = v13;
    ++*(_DWORD *)(a1 + 1312);
    *v18 = v17;
  }
  return result;
}

// ==================== 0x140005b80: InpCancelMdlMapLocked ====================
__int64 __fastcall InpCancelMdlMapLocked(_QWORD *a1)
{
  __int64 result; // rax

  result = 0;
  if ( *(_QWORD *)(*a1 + 2664LL) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*a1 + 2664LL))(*(_QWORD *)(*a1 + 2368LL), a1[178] + 16LL);
  return result;
}

// ==================== 0x140005bc0: InpChannelProcessPacketExNoOp ====================
__int64 __fastcall InpChannelProcessPacketExNoOp(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = *a3;
  *(_DWORD *)(*a3 + 1412) = 2;
  return result;
}

// ==================== 0x140005be0: InpChannelProcessPacketNoOp ====================
__int64 __fastcall InpChannelProcessPacketNoOp(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_DWORD *)(*a2 + 1412) = 2;
  return result;
}

// ==================== 0x140005c00: InpCompletionSent ====================
void __fastcall InpCompletionSent(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  unsigned int v2; // edi
  KIRQL v3; // bl

  v1 = *(KSPIN_LOCK **)(a1 - 24);
  v2 = *(_DWORD *)(a1 - 24 + 8) - *(_DWORD *)(a1 - 24 + 12);
  InpFreePacket((__int64)v1, a1 - 24);
  v3 = KeAcquireSpinLockRaiseToDpc(v1 + 136);
  InpPacketFreedLocked((__int64)v1, v2);
  InpReleaseLockAndPerformWork(v1, v3);
}

// ==================== 0x140005c64: InpDisableInterruptMaskingAndPollLocked ====================
char __fastcall InpDisableInterruptMaskingAndPollLocked(__int64 a1)
{
  _DWORD *v1; // rdx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) = 0;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v1 = *(_DWORD **)(a1 + 88);
  if ( *(_DWORD *)(a1 + 132) == *v1 )
    return 1;
  v1[2] = 1;
  return 0;
}

// ==================== 0x140005c98: InpFillAndProcessQueue ====================
__int64 __fastcall InpFillAndProcessQueue(ULONG_PTR BugCheckParameter2, char a2, unsigned int a3)
{
  unsigned int v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+70h] [rbp+18h]

  v12 = 0;
  v13 = 0;
  v6 = 0;
  *(_BYTE *)(BugCheckParameter2 + 1408) = a2 == 2;
  while ( v6 < a3 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 1216) != 0 )
    {
      v7 = 7;
      goto LABEL_12;
    }
    if ( *(_QWORD *)(BugCheckParameter2 + 1280) == BugCheckParameter2 + 1280 )
    {
      v7 = InpFillQueue(BugCheckParameter2);
      if ( v7 != 1 )
        goto LABEL_12;
    }
    if ( *(_BYTE *)(BugCheckParameter2 + 1201) != 0 && a2 != 0 )
      break;
    v8 = InpProcessQueue((__int64 *)BugCheckParameter2, a2, a3 - v6, &v12);
    v6 += v12;
    v7 = v8;
    if ( v8 != 1 )
      goto LABEL_12;
  }
  v7 = 1;
LABEL_12:
  if ( v6 != 0 )
  {
    v9 = *(_QWORD *)BugCheckParameter2;
    v10 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)BugCheckParameter2 + 2008LL);
    if ( *(_BYTE *)(*(_QWORD *)BugCheckParameter2 + 1992LL) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))v10)(v9, *(_QWORD *)(v9 + 2016), v6);
    else
      v10(v9, v6);
  }
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0jjqqh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2752,
      a2,
      a3,
      *(_DWORD *)BugCheckParameter2 + 2768,
      *(_QWORD *)BugCheckParameter2 + 2752LL,
      v6,
      a3,
      *(_WORD *)(*(_QWORD *)BugCheckParameter2 + 3280LL));
  *(_BYTE *)(BugCheckParameter2 + 1408) = 0;
  return v7;
}

// ==================== 0x140005dd0: InpFillQueue ====================
__int64 __fastcall InpFillQueue(__int64 *BugCheckParameter2, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r12d
  unsigned int v5; // r14d
  __m128i *v6; // r8
  unsigned int v7; // r15d
  unsigned int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __m128i v11; // xmm0
  unsigned int v12; // ebp
  unsigned int v13; // eax
  unsigned int v14; // r13d
  __int64 v15; // rdi
  struct _RTL_AVL_TABLE *v16; // rcx
  _QWORD *v17; // rax
  KSPIN_LOCK *v18; // rcx
  LARGE_INTEGER v19; // rax
  bool v20; // zf
  ULONG v21; // ebx
  ULONG v22; // r12d
  _QWORD *v23; // r15
  char v24; // al
  struct _MDL *v25; // rbp
  CSHORT MdlFlags; // ax
  ULONG ByteOffset; // ecx
  char *v28; // r13
  char *MappedSystemVa; // r14
  char *v30; // rax
  char *v31; // rdx
  ULONG ByteCount; // r8d
  _QWORD *v33; // r12
  char *v34; // r15
  ULONG v35; // eax
  ULONG v36; // ecx
  __int64 v37; // rdi
  struct _MDL *v38; // rbx
  struct _MDL *v39; // r8
  PVOID v40; // rbx
  PVOID v41; // rax
  __int64 v42; // rbx
  __m128i v43; // xmm0
  unsigned int v44; // r9d
  unsigned int v45; // r10d
  unsigned int v46; // ebp
  char v47; // cl
  __m128i ***v48; // rax
  unsigned int v49; // ebp
  __m128i **v50; // rcx
  __int64 *i; // rdi
  unsigned int v52; // eax
  int v53; // r15d
  KIRQL v54; // r14
  _QWORD *v55; // rdi
  _QWORD *v56; // r8
  __int64 v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // rcx
  void (__fastcall *v60)(_QWORD *, __int64, _QWORD, _QWORD); // rax
  int v61; // ecx
  __int64 v62; // r8
  unsigned int v63; // ebx
  _DWORD *v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // ecx
  int v68; // ecx
  __int64 v69; // rdx
  __int64 v70; // rbx
  int Priority; // [rsp+28h] [rbp-100h]
  char v73; // [rsp+40h] [rbp-E8h]
  KIRQL v74; // [rsp+41h] [rbp-E7h]
  unsigned int v75; // [rsp+44h] [rbp-E4h]
  ULONG v76; // [rsp+48h] [rbp-E0h]
  ULONG v77; // [rsp+4Ch] [rbp-DCh]
  ULONG v78; // [rsp+50h] [rbp-D8h]
  unsigned int v79; // [rsp+54h] [rbp-D4h]
  unsigned int v80; // [rsp+58h] [rbp-D0h]
  unsigned int v81; // [rsp+5Ch] [rbp-CCh]
  _QWORD *v82; // [rsp+60h] [rbp-C8h]
  struct _MDL *v83; // [rsp+68h] [rbp-C0h]
  __int64 v84; // [rsp+70h] [rbp-B8h]
  __m128i *v85; // [rsp+78h] [rbp-B0h]
  int v86; // [rsp+80h] [rbp-A8h]
  char *v87; // [rsp+88h] [rbp-A0h]
  __int64 v88; // [rsp+90h] [rbp-98h] BYREF
  _QWORD Buffer[2]; // [rsp+98h] [rbp-90h] BYREF
  PVOID MappingAddress; // [rsp+A8h] [rbp-80h]
  char *v91; // [rsp+B0h] [rbp-78h]
  unsigned int *v92; // [rsp+B8h] [rbp-70h]
  __m128i v93; // [rsp+C0h] [rbp-68h]
  __m128i v94; // [rsp+D0h] [rbp-58h] BYREF

  v3 = *((_DWORD *)BugCheckParameter2 + 33);
  v92 = a3;
  v5 = v3;
  v94 = 0;
  v74 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)BugCheckParameter2 + 88);
  v7 = 0;
  v75 = 0;
  while ( 1 )
  {
    v8 = *((_DWORD *)BugCheckParameter2 + 32);
    v9 = *((unsigned int *)BugCheckParameter2 + 26);
    if ( v8 == v5 )
    {
      v8 = *(_DWORD *)BugCheckParameter2[11];
      if ( v8 >= (unsigned int)v9 || (v8 & 7) != 0 )
        goto LABEL_92;
      *((_DWORD *)BugCheckParameter2 + 32) = v8;
      if ( v8 == v5 )
      {
        v49 = 4;
        goto LABEL_94;
      }
    }
    v10 = v8 - v5;
    if ( v10 >= (unsigned int)v9 )
      v10 += v9;
    v6 = (__m128i *)(BugCheckParameter2[12] + v5);
    v85 = v6;
    v11 = *v6;
    v93 = *v6;
    v12 = 8 * v93.m128i_u16[2];
    v80 = v12;
    v13 = v12 + 8;
    if ( v12 < 0x10 || v13 > v10 )
    {
LABEL_92:
      BugCheckParameter2[175] = 4;
      goto LABEL_93;
    }
    v5 += v13;
    v79 = v5;
    if ( v5 >= (unsigned int)v9 )
    {
      v5 -= v9;
      v79 = v5;
    }
    v94 = v11;
    v14 = 8 * v11.m128i_i16[1];
    v81 = v14;
    if ( v14 > v12 || v14 < 0x10 )
    {
      BugCheckParameter2[175] = 0;
      goto LABEL_93;
    }
    v9 = v94.m128i_u16[0];
    if ( v94.m128i_u16[0] == 6 || v94.m128i_u16[0] == 7 || v94.m128i_u16[0] == 9 )
      break;
    if ( v94.m128i_u16[0] != 11 )
    {
      BugCheckParameter2[175] = 3;
      goto LABEL_93;
    }
    if ( v12 - v14 > *((_DWORD *)BugCheckParameter2 + 363) )
      goto LABEL_86;
    v84 = 0;
    LODWORD(Buffer[1]) = 0;
    v15 = 0;
    Buffer[0] = 0;
    if ( v94.m128i_i32[2] >= *((_DWORD *)BugCheckParameter2 + 180) )
    {
      v16 = (struct _RTL_AVL_TABLE *)BugCheckParameter2[94];
      if ( v16 != nullptr )
      {
        LODWORD(Buffer[0]) = v94.m128i_i32[2];
        v17 = RtlLookupElementGenericTableAvl(v16, Buffer);
        if ( v17 != nullptr )
        {
          v15 = v17[1];
          v84 = v15;
        }
      }
    }
    else
    {
      _mm_lfence();
      if ( *(__int64 *)(BugCheckParameter2[89] + 8LL * v94.m128i_u32[2]) < 0 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2[89] + 8LL * v94.m128i_u32[2]);
        v84 = v15;
      }
    }
    if ( v15 == 0 )
      goto LABEL_86;
    if ( *(_DWORD *)(v15 + 24) != 3 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)BugCheckParameter2 + 32);
      v18 = (KSPIN_LOCK *)(BugCheckParameter2 + 32);
      if ( *(_DWORD *)(v15 + 24) != 3 )
      {
        KeReleaseSpinLockFromDpcLevel(v18);
LABEL_86:
        BugCheckParameter2[175] = 2;
LABEL_93:
        v49 = 11;
        goto LABEL_94;
      }
      ++*((_DWORD *)BugCheckParameter2 + 266);
      KeReleaseSpinLockFromDpcLevel(v18);
      v80 = v12;
      v81 = v14;
      v79 = v5;
    }
    if ( *(_QWORD *)(v15 + 128) != 0 && KmclPerformanceCounterTimingCounters != 0 )
    {
      v19 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(nullptr) - *(_QWORD *)(v15 + 128));
      v20 = KmclPerformanceCounterTimingCounters == 0;
      *(LARGE_INTEGER *)(v15 + 128) = v19;
      if ( !v20 )
        BugCheckParameter2[63] += v19.QuadPart;
    }
    v21 = 0;
    v77 = 0;
    v22 = 0;
    v78 = 0;
    if ( *(_BYTE *)(v15 + 61) == 1 )
    {
      v23 = *(_QWORD **)(v15 + 80);
      v82 = v23;
      if ( v23 != nullptr )
      {
        v24 = *(_BYTE *)(v15 + 62);
        if ( (v24 & 0x20) == 0 )
        {
          if ( (*(_DWORD *)(v15 + 72) != 0 || *(_DWORD *)(v15 + 76) != 0 || (v24 & 1) != 0)
            && (v77 = *(_DWORD *)(v15 + 72), v21 = v77, (v24 & 1) != 0) )
          {
            v22 = *(_DWORD *)(v15 + 76);
            v78 = v22;
          }
          else
          {
            v82 = *(_QWORD **)(v15 + 80);
          }
          v25 = *(struct _MDL **)(v15 + 64);
          v83 = v25;
          do
          {
            MdlFlags = v25->MdlFlags;
            ByteOffset = v25->ByteOffset;
            v28 = (char *)v25->StartVa + ByteOffset;
            v73 = MdlFlags & 1;
            if ( (MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)v25->MappedSystemVa;
            }
            else
            {
              v30 = (char *)MmMapLockedPagesSpecifyCache(
                              v25,
                              0,
                              MmCached,
                              nullptr,
                              0,
                              ExDefaultMdlProtection | 0x40000020u);
              ByteOffset = v25->ByteOffset;
              MappedSystemVa = v30;
            }
            v91 = MappedSystemVa;
            v31 = MappedSystemVa;
            v87 = MappedSystemVa;
            if ( v22 != 0 )
            {
              ByteCount = v22;
              v78 = 0;
            }
            else
            {
              ByteCount = v25->ByteCount;
            }
            v33 = (_QWORD *)v23[2];
            v76 = ByteCount;
            if ( v33 != v23 + 2 )
            {
              do
              {
                v34 = (char *)(ByteOffset + v33[4]);
                v35 = 4096 - ByteOffset;
                v86 = 0;
                if ( v21 != 0 )
                {
                  v36 = 4096 - ByteOffset;
                  if ( v21 <= v35 )
                    v36 = v21;
                  v35 -= v36;
                  v34 += v36;
                  v28 += v36;
                  MappedSystemVa += v36;
                  v21 -= v36;
                  v86 = -v36;
                  v31 = v87;
                  v77 = v21;
                }
                v37 = ByteCount;
                if ( ByteCount > v35 )
                  v37 = v35;
                if ( (_DWORD)v37 != 0 )
                {
                  if ( v31 != nullptr )
                  {
                    v41 = MappedSystemVa;
                  }
                  else
                  {
                    v38 = (struct _MDL *)BugCheckParameter2[96];
                    MappingAddress = (PVOID)BugCheckParameter2[95];
                    v38->Next = nullptr;
                    v38->MdlFlags = 0;
                    v38->StartVa = nullptr;
                    v38->ByteOffset = 0;
                    v38->Size = 8 * (((unsigned __int64)(v37 + 4095) >> 12) + 6);
                    v38->ByteCount = v37;
                    IoBuildPartialMdl(v25, v38, v28, v37);
                    v39 = v38;
                    v40 = MappingAddress;
                    v41 = MmMapLockedPagesWithReservedMapping(MappingAddress, 0x636D6B56u, v39, MmCached);
                    if ( v41 == nullptr )
                      KeBugCheckEx(0x53495650u, 0x362u, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v40, 0);
                  }
                  memmove(v41, v34, (unsigned int)v37);
                  if ( v91 == nullptr )
                  {
                    v42 = BugCheckParameter2[96];
                    MmUnmapReservedMapping((PVOID)BugCheckParameter2[95], 0x636D6B56u, (PMDL)v42);
                    if ( (*(_BYTE *)(v42 + 10) & 0x20) != 0 )
                      MmUnmapLockedPages(*(PVOID *)(v42 + 24), (PMDL)v42);
                  }
                  v28 += (unsigned int)v37;
                  v21 = v77;
                  ByteCount = v76 - v37;
                  MappedSystemVa += (unsigned int)v37;
                  v76 -= v37;
                  v25 = v83;
                }
                v23 = v82;
                v33 = (_QWORD *)*v33;
                ByteOffset = v86;
                v31 = v87;
              }
              while ( v33 != v82 + 2 );
            }
            if ( v73 == 0 && (v25->MdlFlags & 1) != 0 )
              MmUnmapLockedPages(v25->MappedSystemVa, v25);
            v23 = (_QWORD *)*v23;
            v25 = v25->Next;
            v22 = v78;
            v82 = v23;
            v83 = v25;
          }
          while ( v23 != nullptr );
          v15 = v84;
          v5 = v79;
          v12 = v80;
          v14 = v81;
        }
      }
      v7 = v75;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)BugCheckParameter2 + 32);
    OutpTransitionPacketToReadyToComplete((__int64)BugCheckParameter2, v15);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)BugCheckParameter2 + 32);
    v43 = v94;
    v9 = v15 + 176;
    *(_QWORD *)(v15 + 184) = v15 + 176;
    v44 = v12 - v14;
    *(_QWORD *)(v15 + 176) = v15 + 176;
    *(__m128i *)(v15 + 192) = v43;
    *(_QWORD *)(v15 + 208) = v85;
    *(_DWORD *)(v15 + 216) = v14;
    *(_DWORD *)(v15 + 220) = v12;
    v45 = *(_DWORD *)(v15 + 112);
    if ( v12 - v14 > v45 )
      v46 = 0;
    else
      v46 = v12 - v14;
    v47 = *(_BYTE *)(v15 + 62) | 2;
    if ( v44 > v45 )
      v47 = *(_BYTE *)(v15 + 62) & 0xFD;
    *(_BYTE *)(v15 + 62) = v47;
    v6 = (__m128i *)(BugCheckParameter2 + 162);
    v48 = (__m128i ***)(BugCheckParameter2 + 163);
    *(_DWORD *)(v15 + 116) = v46;
LABEL_81:
    v50 = *v48;
    if ( **v48 != v6 )
LABEL_123:
      __fastfail(3u);
    *(_QWORD *)v9 = v6;
    ++v7;
    *(_QWORD *)(v9 + 8) = v50;
    v3 = v5;
    *v50 = (__m128i *)v9;
    *v48 = (__m128i **)v9;
    ++*((_DWORD *)BugCheckParameter2 + 332);
    v75 = v7;
    if ( v7 >= 0x40 )
    {
      v49 = 1;
      goto LABEL_94;
    }
  }
  if ( *((_DWORD *)BugCheckParameter2 + 349) > (unsigned int)(*((_DWORD *)BugCheckParameter2 + 328)
                                                            - *((_DWORD *)BugCheckParameter2 + 286)) )
  {
    v88 = 0;
    v49 = InpBuildDeferredDataPacket(
            (__int64)BugCheckParameter2,
            v94.m128i_u16[0],
            v6,
            v14,
            8 * (unsigned int)v93.m128i_u16[2],
            &v88,
            &v94);
    if ( v49 != 1 )
      goto LABEL_94;
    v6 = (__m128i *)(BugCheckParameter2 + 162);
    v9 = v88 + 104;
    v48 = (__m128i ***)(BugCheckParameter2 + 163);
    goto LABEL_81;
  }
  ++BugCheckParameter2[167];
  v49 = 5;
  if ( (WPP_MAIN_CB.AlignmentRequirement & 4) != 0 )
  {
    LOWORD(Priority) = *(_WORD *)(*BugCheckParameter2 + 3280);
    McTemplateK0jjh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2752,
      (unsigned int)&VMBUS_HIT_INCOMING_QUOTA,
      (_DWORD)v6,
      *(_DWORD *)BugCheckParameter2 + 2768,
      *BugCheckParameter2 + 2752);
  }
LABEL_94:
  for ( i = (__int64 *)BugCheckParameter2[162]; i != BugCheckParameter2 + 162; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 8) == 11 )
    {
      v52 = *((_DWORD *)i - 15);
      if ( v52 != 0 )
        memmove((void *)*(i - 9), (const void *)(i[4] + *((unsigned int *)i + 10)), v52);
    }
    else
    {
      memmove(i + 7, (const void *)i[4], *((unsigned int *)i + 10));
      *(_OWORD *)(i + 7) = *((_OWORD *)i + 1);
    }
  }
  v53 = InpBatchProcessAndEnqueue(BugCheckParameter2, v9, (int)v6);
  KeReleaseSpinLock((PKSPIN_LOCK)BugCheckParameter2 + 88, v74);
  if ( (__int64 *)BugCheckParameter2[162] != BugCheckParameter2 + 162 )
  {
    v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)BugCheckParameter2 + 136);
    v55 = BugCheckParameter2 + 162;
    while ( 1 )
    {
      while ( 1 )
      {
        v56 = (_QWORD *)*v55;
        if ( (_QWORD *)*v55 == v55 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)BugCheckParameter2 + 136, v54);
          goto LABEL_125;
        }
        v57 = *v56;
        if ( *(_QWORD **)(*v56 + 8LL) != v56 )
          goto LABEL_123;
        v58 = (_QWORD *)v56[1];
        if ( (_QWORD *)*v58 != v56 )
          goto LABEL_123;
        *v58 = v57;
        *(_QWORD *)(v57 + 8) = v58;
        if ( *((_WORD *)v56 + 8) == 6 || *((_WORD *)v56 + 8) == 7 || *((_WORD *)v56 + 8) == 9 )
          break;
        if ( *((_WORD *)v56 + 8) == 11 )
        {
          v20 = (*((_BYTE *)v56 - 114) & 0x40) == 0;
          v59 = v56 - 22;
          v60 = (void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))*(v56 - 11);
          *((_DWORD *)v59 + 6) = 1;
          *((_BYTE *)v59 + 61) = 0;
          *((_DWORD *)v59 + 29) = 0;
          if ( v20 )
            v60(v59, 3221226166LL, v59[13], 0);
          else
            ((void (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, _DWORD, int))v60)(
              v59,
              v59[12],
              3221226166LL,
              v59[13],
              0,
              Priority);
        }
      }
      v61 = *((_DWORD *)v56 - 24);
      v62 = (__int64)(v56 - 13);
      v63 = v61 - *(_DWORD *)(v62 + 12);
      if ( (*(_BYTE *)(v62 + 16) & 1) != 0 )
      {
        if ( v62 != BugCheckParameter2[182] )
          goto LABEL_118;
        _InterlockedExchange64(BugCheckParameter2 + 183, v62);
      }
      else
      {
        v64 = (_DWORD *)BugCheckParameter2[180];
        v65 = (unsigned int)(v61 - 1) >> 10;
        if ( (unsigned int)v65 >= *v64 || (v66 = v65 << 7, v61 != *(_DWORD *)((char *)v64 + v66 + 108)) )
        {
LABEL_118:
          ExFreePoolWithTag((PVOID)v62, 0x6E696B56u);
          goto LABEL_119;
        }
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)v64 + v66 + 64), (PVOID)v62);
      }
LABEL_119:
      _InterlockedIncrement((volatile signed __int32 *)BugCheckParameter2 + 286);
      v67 = *((_DWORD *)BugCheckParameter2 + 274);
      BugCheckParameter2[146] += v63;
      v68 = v67 - 1;
      if ( v68 != 0 )
      {
        if ( (unsigned int)(v68 - 4) <= 1 )
          InpPrepareToQueueWorkerLocked((__int64)BugCheckParameter2, 0, 0);
      }
      else
      {
        *((_BYTE *)BugCheckParameter2 + 1120) |= 2u;
      }
    }
  }
LABEL_125:
  *v92 = v75;
  if ( v53 == 11 || v49 == 11 )
    return 11;
  if ( v75 != 0 )
  {
    if ( (unsigned int)PkCompleteRemoval(BugCheckParameter2 + 8, v3) == 532 )
    {
      v70 = *BugCheckParameter2;
      LOBYTE(v69) = *(_BYTE *)(*BugCheckParameter2 + 2345) == 0;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*BugCheckParameter2 + 2512))(
             *(_QWORD *)(*BugCheckParameter2 + 2368),
             v69) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v70 + 1684));
        ++BugCheckParameter2[168];
        return 1;
      }
      ++BugCheckParameter2[169];
    }
    return 1;
  }
  return v49;
}

// ==================== 0x140006838: InpFreePacketProfilerLocked ====================
void __fastcall InpFreePacketProfilerLocked(_QWORD *P)
{
  unsigned int i; // ebx
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  for ( i = 0; i < *(_DWORD *)P; ++i )
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&P[16 * (unsigned __int64)i + 8]);
  v3 = P[1];
  if ( *(_QWORD **)(v3 + 8) != P + 1 || (_QWORD *)*(v4 = (_QWORD *)P[2]) != P + 1 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  ExFreePoolWithTag(P, 0x6E696B56u);
}

// ==================== 0x1400068c0: InpMapPacketMdlComplete ====================
void __fastcall InpMapPacketMdlComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v4; // di
  unsigned int v5; // esi
  KIRQL v6; // dl
  char v7; // al

  v2 = *(_QWORD *)(a1 - 16);
  v4 = 1;
  if ( a2 < 0 )
  {
    *(_DWORD *)(v2 + 1400) = 5;
    v5 = 11;
    *(_DWORD *)(v2 + 1404) = 4;
  }
  else
  {
    InpPostProcessMappedMdl(
      *(_QWORD *)(a1 - 8),
      *(_QWORD *)(a1 - 8)
    + *(unsigned int *)(*(_QWORD *)(a1 - 8) + 56LL)
    + 8LL * *(unsigned int *)(*(_QWORD *)(a1 - 8) + 76LL)
    + 160,
      *(unsigned int *)(*(_QWORD *)(a1 - 8) + 76LL));
    v5 = 1;
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1088));
  if ( *(_DWORD *)(v2 + 1096) == 8 )
  {
    *(_DWORD *)(v2 + 1096) = 1;
    *(_QWORD *)(v2 + 1128) = KeGetCurrentThread();
  }
  else
  {
    v7 = *(_BYTE *)(v2 + 1120) | 4;
    *(_BYTE *)(v2 + 1120) = v7;
    if ( a2 < 0 )
      *(_BYTE *)(v2 + 1120) = v7 | 8;
    v4 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1088), v6);
  if ( v4 != 0 )
    InpTransitionRunningQueue(v2, 0, v5);
}

// ==================== 0x1400069bc: InpParseGpaDirectPacket ====================
char __fastcall InpParseGpaDirectPacket(_DWORD *a1, int a2, unsigned int a3)
{
  int v3; // ebp
  int v4; // r14d
  int v5; // esi
  int v6; // r9d
  __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // r9
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v3 = a1[15];
  v4 = (_DWORD)a1 + 184;
  v5 = a1[16];
  v6 = a1[14] + (_DWORD)a1 + 160;
  v12 = 0;
  v8 = a3;
  v9 = v5 - v3;
  if ( (int)PkParseGpaRanges((int)a1 + 184, a2 - 24, a3, v6, (__int64)&v12) < 0 )
    return 0;
  PkCalculateMdlOffsets((_DWORD)a1 + v3 + 160, v9, v4, v8, v10 + 8 * v8);
  a1[18] = v12;
  a1[19] = v8;
  a1[45] = v8;
  return 1;
}

// ==================== 0x140006a60: InpPostProcessMappedMdl ====================
_QWORD *__fastcall InpPostProcessMappedMdl(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 *v4; // r10
  _QWORD **v5; // r11
  __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rax
  _QWORD *result; // rax

  if ( a3 > 1 )
  {
    v4 = a2 + 1;
    v5 = (_QWORD **)a2;
    v6 = a3 - 1;
    do
    {
      v7 = *v5++;
      v8 = *v4++;
      *v7 = v8;
      --v6;
    }
    while ( v6 != 0 );
  }
  result = (_QWORD *)*a2;
  *(_QWORD *)(a1 + 48) = *a2;
  return result;
}

// ==================== 0x140006a9c: InpProcessCompletedDeferredPackets ====================
int __fastcall InpProcessCompletedDeferredPackets(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  _QWORD *v3; // r15
  _QWORD *v5; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  char v12; // bp
  __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned int v16; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = (_QWORD *)(a1 + 1104);
  v5 = *(_QWORD **)(a1 + 1104);
  while ( v5 != v3 )
  {
    v7 = v5;
    v8 = v5;
    v5 = (_QWORD *)*v5;
    v9 = (__int64)(v7 - 3);
    if ( (*(_BYTE *)(v9 + 16) & 0x20) != 0 )
    {
      if ( *(_QWORD *)(v9 + 48) != 0 )
        InpUnmapPacketMdl(a1, v9);
      v10 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*(v11 = (_QWORD *)v8[1]) != v8 )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      --*(_DWORD *)(a1 + 1152);
      --*(_DWORD *)(a1 + 1156);
      v12 = *(_BYTE *)(v9 + 17);
      if ( a2 == 0
        || (*(_BYTE *)(v9 + 16) & 4) == 0
        || (v13 = *(unsigned int *)(v9 + 64) + 160LL,
            v14 = *(_DWORD *)(v9 + 80),
            v15 = v9 + *(unsigned int *)(v9 + 84),
            *(_QWORD *)(v9 + 64) = *(_QWORD *)(v9 + 168),
            *(_QWORD *)(v9 + 56) = InpCompletionSent,
            (unsigned __int8)OutSendCompletionAtDpcLevel((_QWORD *)a1, (__int64)v8, (const void *)(v13 + v15), v14, 0) != 0) )
      {
        v16 = *(_DWORD *)(v9 + 8) - *(_DWORD *)(v9 + 12);
        InpFreePacket(a1, v9);
        InpPacketFreedLocked(a1, v16);
      }
      LODWORD(v2) = InpPacketCompletedLocked(a1, v12);
    }
  }
  return (int)v2;
}

// ==================== 0x140006be0: InpProcessingDpcRoutine ====================
void __fastcall InpProcessingDpcRoutine(
        KSPIN_LOCK *Dpc,
        KSPIN_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v4; // rsi
  char v8; // bl

  v4 = DeferredContext + 136;
  KeAcquireSpinLockAtDpcLevel(DeferredContext + 136);
  if ( Dpc == DeferredContext + 187 )
    *((_DWORD *)DeferredContext + 408) = -1;
  else
    *((_DWORD *)DeferredContext + 409) = -1;
  v8 = InpWorkerTakeProcessingOwnershipLocked(DeferredContext);
  KeReleaseSpinLockFromDpcLevel(v4);
  if ( v8 != 0 )
    InpRunQueueAtDpcLevel((ULONG_PTR)DeferredContext, SystemArgument1 != nullptr);
}

// ==================== 0x140006c80: InpProcessingWorkerRoutine ====================
void __fastcall InpProcessingWorkerRoutine(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  KIRQL v4; // di
  char v5; // bl
  unsigned int v6; // eax

  v1 = (KSPIN_LOCK *)(BugCheckParameter2 + 1088);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 1088));
  *(_DWORD *)(BugCheckParameter2 + 1640) = -1;
  v4 = v3;
  v5 = InpWorkerTakeProcessingOwnershipLocked(BugCheckParameter2);
  KeReleaseSpinLock(v1, v4);
  if ( v5 != 0 )
  {
    v6 = InpFillAndProcessQueue(BugCheckParameter2, 0, 0xC8u);
    *(_BYTE *)(BugCheckParameter2 + 1201) = *(_BYTE *)(BugCheckParameter2 + 1202);
    InpTransitionRunningQueue(BugCheckParameter2, 0, v6);
  }
}

// ==================== 0x140006d1c: InpReacquirePacketAllocationResources ====================
__int64 __fastcall InpReacquirePacketAllocationResources(__int64 *a1, unsigned int a2)
{
  __int64 Pool2; // rax
  void *v5; // rbx
  int v6; // edi
  PVOID v7; // rax
  PVOID v8; // rcx
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = nullptr;
  Pool2 = ExAllocatePool2(64, a2, 1852402518);
  v5 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 8) = a2;
    v6 = InReferenceProfilerForQueue(a1, a2, &P);
    if ( v6 < 0 )
    {
      v8 = P;
    }
    else
    {
      InpReleasePacketAllocationResources(a1);
      v7 = P;
      v8 = nullptr;
      a1[182] = (__int64)v5;
      a1[183] = (__int64)v5;
      v5 = nullptr;
      a1[180] = (__int64)v7;
      v6 = 0;
    }
    if ( v8 != nullptr )
      InDereferencePacketProfiler(v8);
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x6E696B56u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}

// ==================== 0x140006de4: InpReleasePacketAllocationResources ====================
void __fastcall InpReleasePacketAllocationResources(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)a1[182];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x6E696B56u);
    a1[182] = 0;
    a1[183] = 0;
  }
  v3 = (void *)a1[180];
  if ( v3 != nullptr )
  {
    InDereferencePacketProfiler(v3);
    a1[180] = 0;
  }
}

// ==================== 0x140006e40: InpTransitionRunningQueue ====================
void __fastcall InpTransitionRunningQueue(__int64 a1, char a2, int a3)
{
  int v6; // edi
  KIRQL v7; // r14
  char v8; // al
  bool v9; // zf
  struct _KEVENT *v10; // rcx

  v6 = 1;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  switch ( a3 )
  {
    case 1:
      goto LABEL_21;
    case 4:
      if ( *(_BYTE *)(a1 + 1204) != 0
        || *(_DWORD *)(a1 + 132) != **(_DWORD **)(a1 + 88)
        || (unsigned int)(*(_DWORD *)(a1 + 1160) + *(_DWORD *)(a1 + 1320)) < *(_DWORD *)(a1 + 1324)
        && InpDisableInterruptMaskingAndPollLocked(a1) == 0 )
      {
        goto LABEL_21;
      }
LABEL_20:
      v6 = a3;
      goto LABEL_21;
    case 5:
    case 6:
      v9 = (*(_BYTE *)(a1 + 1120) & 2) == 0;
LABEL_14:
      if ( !v9 )
        goto LABEL_21;
      goto LABEL_20;
    case 7:
      v9 = (*(_BYTE *)(a1 + 1120) & 1) == 0;
      goto LABEL_14;
    case 8:
      v8 = *(_BYTE *)(a1 + 1120);
      if ( (v8 & 4) == 0 )
        goto LABEL_20;
      if ( (v8 & 8) != 0 )
      {
        v6 = 11;
        *(_DWORD *)(a1 + 1400) = 5;
        *(_DWORD *)(a1 + 1404) = 3;
      }
LABEL_21:
      *(_BYTE *)(a1 + 1120) = 0;
      if ( v6 != 1 || *(_BYTE *)(a1 + 1204) != 0 )
      {
        if ( *(_QWORD *)(a1 + 1216) != 0 && (v6 != 8 || (unsigned __int8)InpCancelMdlMapLocked((_QWORD *)a1) != 0) )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 1216), 0, 0);
          *(_QWORD *)(a1 + 1216) = 0;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 1204) != 0 )
          {
            if ( v6 != 8 && v6 != 11 )
              v6 = 3;
            v10 = *(struct _KEVENT **)(a1 + 1208);
            if ( v10 != nullptr )
            {
              KeSetEvent(v10, 0, 0);
              *(_QWORD *)(a1 + 1208) = 0;
            }
          }
          *(_DWORD *)(a1 + 1096) = v6;
        }
        *(_QWORD *)(a1 + 1128) = 0;
      }
      else
      {
        InpPrepareToQueueWorkerLocked(a1, 0, a2);
      }
      InpReleaseLockAndPerformWork((KSPIN_LOCK *)a1, v7);
      break;
    case 11:
      goto LABEL_20;
    default:
      __fastfail(5u);
  }
}

// ==================== 0x140006ff4: InpUnmapPacketMdl ====================
__int64 __fastcall InpUnmapPacketMdl(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  __int64 result; // rax

  v2 = *(unsigned int *)(a2 + 76);
  v4 = *(unsigned int *)(a2 + 56) + a2 + 160;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1 + 2600LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 2368LL),
             v4,
             v4 + 8 * v2);
  if ( (int)result >= 0 )
    *(_QWORD *)(a2 + 48) = 0;
  return result;
}

// ==================== 0x140007048: InpWaitForQueueStopEvent ====================
KIRQL __fastcall InpWaitForQueueStopEvent(__int64 a1, KIRQL *a2)
{
  KIRQL v4; // dl
  KIRQL result; // al
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = *a2;
  *(_QWORD *)(a1 + 1216) = &Event;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), v4);
  KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  *a2 = result;
  return result;
}

// ==================== 0x1400070e8: InpWorkerTakeProcessingOwnershipLocked ====================
char __fastcall InpWorkerTakeProcessingOwnershipLocked(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  bool v4; // zf

  v1 = *(_DWORD *)(a1 + 1164);
  if ( v1 == 0 )
    __fastfail(0xEu);
  v3 = v1 - 1;
  v4 = *(_DWORD *)(a1 + 1096) == 2;
  *(_DWORD *)(a1 + 1164) = v3;
  if ( v4 )
  {
    *(_DWORD *)(a1 + 1096) = 1;
    *(_QWORD *)(a1 + 1128) = KeGetCurrentThread();
    return 1;
  }
  else
  {
    if ( v3 == 0 )
    {
      KeSetEvent(*(PRKEVENT *)(a1 + 1216), 0, 0);
      *(_QWORD *)(a1 + 1216) = 0;
    }
    return 0;
  }
}

// ==================== 0x1400071c8: McTemplateK0jjh_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjh_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[8]; // [rsp+30h] [rbp-58h] BYREF

  v7[4] = a5;
  v7[6] = &a6;
  v7[2] = a4;
  v7[3] = 16;
  v7[5] = 16;
  v7[7] = 2;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4, v7);
}

// ==================== 0x140007240: McTemplateK0jjqqh_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjqqh_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  char *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  char *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  char *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v12 = a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  v10 = a4;
  v11 = 16;
  v13 = 16;
  v15 = 4;
  v17 = 4;
  v19 = 2;
  return McGenEventWrite_EtwWriteTransfer(a1, &VMBUS_FINISH_FETCHING, a3, 6, v9);
}

// ==================== 0x1400072e0: McTemplateK0jjxth_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjxth_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  char *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  char *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  char *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v12 = a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  v10 = a4;
  v11 = 16;
  v13 = 16;
  v15 = 8;
  v17 = 4;
  v19 = 2;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6, v9);
}

// ==================== 0x140007378: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}

// ==================== 0x140007418: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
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

// ==================== 0x1400074f0: wil_details_FeatureReporting_IncrementUsageInCache ====================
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

// ==================== 0x1400075d4: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x140007754: wil_details_FeatureReporting_ReportUsageToService ====================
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

// ==================== 0x1400077d8: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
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

// ==================== 0x1400078c8: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}

// ==================== 0x1400079dc: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}

// ==================== 0x140007a40: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}

// ==================== 0x140007b58: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}

// ==================== 0x140007bec: wil_details_MapReportingKind ====================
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

// ==================== 0x140007c8c: KmclpAllocateBounceBlock ====================
__int64 __fastcall KmclpAllocateBounceBlock(__int64 a1, int a2, char a3)
{
  __int64 Pool2; // rdi
  int v8; // esi
  PMDL PagesForMdl; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  __int64 *v15; // r12
  char *v16; // rsi
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r8d
  __int64 v22; // r9
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int64 **v25; // rax
  KIRQL v26; // al
  __int64 *v27; // rdx

  if ( *(_BYTE *)(a1 + 2897) == 0 )
    return *(_BYTE *)(a1 + 2896) == 0 ? 0xC00000BB : 0;
  Pool2 = ExAllocatePool2(64, 72, 1668115286);
  if ( Pool2 != 0 )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, (a2 + 4095) & 0xFFFFF000, MmCached, 4u);
    *(_QWORD *)(Pool2 + 64) = PagesForMdl;
    if ( PagesForMdl != nullptr )
    {
      v10 = Pool2 + 16;
      v11 = (LODWORD(PagesForMdl->StartVa) + PagesForMdl->ByteOffset) & 0xFFF;
      v12 = PagesForMdl->ByteCount + 4095LL;
      *(_QWORD *)(Pool2 + 8) = Pool2;
      *(_QWORD *)Pool2 = Pool2;
      v13 = (unsigned __int64)(v11 + v12) >> 12;
      *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
      *(_DWORD *)(Pool2 + 44) = v13;
      *(_BYTE *)(Pool2 + 49) = a3;
      if ( *(_BYTE *)(a1 + 2896) != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 2656))(
               *(_QWORD *)(a1 + 2368),
               *(_QWORD *)(Pool2 + 64),
               1);
        if ( v8 < 0 )
        {
LABEL_15:
          v18 = *(void **)(Pool2 + 32);
          if ( v18 != nullptr )
          {
            ExFreePoolWithTag(v18, 0x636D6B56u);
            *(_QWORD *)(Pool2 + 32) = 0;
          }
          v19 = *(_QWORD *)(Pool2 + 64);
          if ( v19 != 0 )
          {
            if ( (*(_BYTE *)(v19 + 10) & 1) != 0 )
              MmUnmapLockedPages(*(PVOID *)(v19 + 24), *(PMDL *)(Pool2 + 64));
            if ( *(_BYTE *)(Pool2 + 48) != 0 )
            {
              v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 2656))(
                     *(_QWORD *)(a1 + 2368),
                     *(_QWORD *)(Pool2 + 64),
                     3);
              if ( v8 < 0 )
                __fastfail(0x3Au);
              *(_BYTE *)(Pool2 + 48) = 0;
            }
            MmFreePagesFromMdl(*(PMDL *)(Pool2 + 64));
            ExFreePoolWithTag(*(PVOID *)(Pool2 + 64), 0);
          }
          ExFreePoolWithTag((PVOID)Pool2, 0x636D6B56u);
          goto LABEL_26;
        }
        *(_BYTE *)(Pool2 + 48) = 1;
      }
      v14 = *(_QWORD *)(Pool2 + 64);
      v15 = (__int64 *)(v14 + 48);
      if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
        v16 = *(char **)(v14 + 24);
      else
        v16 = (char *)MmMapLockedPagesSpecifyCache(
                        (PMDL)v14,
                        0,
                        MmCached,
                        nullptr,
                        0,
                        ExDefaultMdlProtection | 0x40000010u);
      if ( v16 != nullptr )
      {
        v17 = ExAllocatePool2(64, 40LL * (unsigned int)v13, 1668115286);
        *(_QWORD *)(Pool2 + 32) = v17;
        if ( v17 != 0 )
        {
          v21 = 0;
          if ( (_DWORD)v13 != 0 )
          {
            v22 = 0;
            while ( 1 )
            {
              v23 = (__int64 *)(v22 + *(_QWORD *)(Pool2 + 32));
              v23[1] = (__int64)v23;
              *v23 = (__int64)v23;
              v24 = *v15++;
              v23[2] = v24;
              v23[3] = Pool2;
              v23[4] = (__int64)&v16[4096 * v21];
              v25 = *(__int64 ***)(Pool2 + 24);
              if ( *v25 != (__int64 *)v10 )
                break;
              *v23 = v10;
              ++v21;
              v23[1] = (__int64)v25;
              v22 += 40;
              *v25 = v23;
              *(_QWORD *)(Pool2 + 24) = v23;
              if ( v21 >= (unsigned int)v13 )
                goto LABEL_31;
            }
          }
          else
          {
LABEL_31:
            if ( *(_BYTE *)(Pool2 + 49) == 0 )
              *(_QWORD *)(Pool2 + 56) = KeQueryUnbiasedInterruptTime();
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
            v27 = *(__int64 **)(a1 + 2912);
            if ( *v27 == a1 + 2904 )
            {
              *(_QWORD *)Pool2 = a1 + 2904;
              *(_QWORD *)(Pool2 + 8) = v27;
              *v27 = Pool2;
              *(_QWORD *)(a1 + 2912) = Pool2;
              KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 256), v26);
              v8 = 0;
              v20 = 536;
              goto LABEL_36;
            }
          }
          __fastfail(3u);
        }
      }
    }
    v8 = -1073741670;
    goto LABEL_15;
  }
  v8 = -1073741670;
LABEL_26:
  v20 = 544;
LABEL_36:
  _InterlockedIncrement64((volatile signed __int64 *)(v20 + a1));
  return (unsigned int)v8;
}

// ==================== 0x140007fbc: KmclpAllocateBounceList ====================
__int64 __fastcall KmclpAllocateBounceList(__int64 a1, __int64 *a2, _QWORD *a3)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  _QWORD *v4; // r15
  unsigned __int64 v8; // rbp
  _DWORD *v9; // rax
  char *v10; // r9
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  char **v13; // r8
  char *v14; // rax
  char *v15; // r10
  char **v16; // r10
  __int64 *v17; // rax
  __int64 ***v18; // r10
  __int64 **v19; // r8
  int v20; // esi
  LONGLONG v21; // rax
  __m128i v22; // xmm1

  PerformanceCounter.QuadPart = 0;
  v4 = nullptr;
  *a3 = 0;
  if ( KmclPerformanceCounterTimingCounters != 0 )
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  while ( 1 )
  {
    if ( a2 == nullptr )
    {
      ++*(_QWORD *)(a1 + 560);
      v20 = 0;
      goto LABEL_33;
    }
    v8 = (((*((_DWORD *)a2 + 11) + *((_DWORD *)a2 + 8)) & 0xFFF) + 4095LL + (unsigned __int64)*((unsigned int *)a2 + 10)) >> 12;
    v9 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 2944));
    if ( v9 == nullptr )
      break;
    *(_QWORD *)v9 = 0;
    v10 = (char *)(v9 + 4);
    v9[2] = *((_DWORD *)a2 + 10);
    v9[3] = *((_DWORD *)a2 + 11);
    *((_QWORD *)v9 + 3) = v9 + 4;
    *((_QWORD *)v9 + 2) = v9 + 4;
    if ( v4 != nullptr )
      *v4 = v9;
    else
      *a3 = v9;
    v4 = v9;
    v11 = *(__int64 **)(a1 + 2904);
    if ( v11 != (__int64 *)(a1 + 2904) )
    {
      while ( v11 != (__int64 *)(a1 + 2904) )
      {
        v12 = v11;
        v13 = (char **)(v11 + 2);
        while ( 1 )
        {
          v14 = *v13;
          if ( *v13 == (char *)v13 || (_DWORD)v8 == 0 )
            break;
          ++*((_DWORD *)v11 + 10);
          v11[7] = 0;
          if ( *((char ***)v14 + 1) != v13 )
            goto LABEL_26;
          v15 = *(char **)v14;
          if ( *(char **)(*(_QWORD *)v14 + 8LL) != v14 )
            goto LABEL_26;
          *v13 = v15;
          LODWORD(v8) = v8 - 1;
          *((_QWORD *)v15 + 1) = v13;
          v16 = *((char ***)v10 + 1);
          if ( *v16 != v10 )
            goto LABEL_26;
          *(_QWORD *)v14 = v10;
          *((_QWORD *)v14 + 1) = v16;
          *v16 = v14;
          *((_QWORD *)v10 + 1) = v14;
        }
        if ( *((_DWORD *)v11 + 10) == *((_DWORD *)v11 + 11) )
        {
          v17 = (__int64 *)*v11;
          v18 = (__int64 ***)(v11 + 1);
          v11 = (__int64 *)v11[1];
          if ( *(__int64 **)(*v12 + 8) != v12
            || (__int64 *)*v11 != v12
            || (*v11 = (__int64)v17, v17[1] = (__int64)v11, *(v19 = *(__int64 ***)(a1 + 2928)) != (__int64 *)(a1 + 2920)) )
          {
LABEL_26:
            __fastfail(3u);
          }
          *v12 = a1 + 2920;
          *v18 = v19;
          *v19 = v12;
          *(_QWORD *)(a1 + 2928) = v12;
          *((_BYTE *)v12 + 50) = 1;
        }
        if ( (_DWORD)v8 == 0 )
          goto LABEL_25;
        v11 = (__int64 *)*v11;
      }
    }
    if ( (_DWORD)v8 != 0 )
    {
      v20 = -1073741801;
      goto LABEL_29;
    }
LABEL_25:
    a2 = (__int64 *)*a2;
  }
  v20 = -1073741670;
LABEL_29:
  if ( *a3 != 0 )
    KmclpFreeBounceList(a1);
  *a3 = 0;
  ++*(_QWORD *)(a1 + 568);
LABEL_33:
  if ( KmclPerformanceCounterTimingCounters != 0 )
  {
    v21 = *(_QWORD *)&KeQueryPerformanceCounter(nullptr) - PerformanceCounter.QuadPart;
    if ( (unsigned __int64)v21 > *(_QWORD *)(a1 + 584) )
      *(_QWORD *)(a1 + 584) = v21;
    if ( (unsigned __int64)v21 < *(_QWORD *)(a1 + 592) )
      *(_QWORD *)(a1 + 592) = v21;
    if ( v20 < 0 )
    {
      v22.m128i_i64[0] = 1;
      v22.m128i_i64[1] = v21;
      *(__m128i *)(a1 + 624) = _mm_add_epi64(v22, *(__m128i *)(a1 + 624));
    }
    else
    {
      ++*(_QWORD *)(a1 + 616);
      *(_QWORD *)(a1 + 640) += v21;
    }
  }
  return (unsigned int)v20;
}

// ==================== 0x140008214: KmclpFreeAllBounceBlocks ====================
PVOID *__fastcall KmclpFreeAllBounceBlocks(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // r8
  PVOID ***v4; // rdx
  PVOID **v5; // rcx
  PVOID **v6; // rax
  PVOID *v7; // rax
  PVOID v8; // rdx
  PVOID *result; // rax
  __int64 v10; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  v2 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  P = &P;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 256));
  v4 = (PVOID ***)(BugCheckParameter2 + 2904);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (PVOID **)v4 )
      break;
    if ( v5[1] != (PVOID *)v4
      || (v6 = (PVOID **)*v5, (*v5)[1] != v5)
      || (*v4 = v6, v6[1] = (PVOID *)v4, v7 = p_P, *p_P != &P) )
    {
LABEL_12:
      __fastfail(3u);
    }
    v5[1] = p_P;
    *v5 = &P;
    *v7 = v5;
    p_P = (PVOID *)v5;
  }
  KeReleaseSpinLock(v2, v3);
  while ( 1 )
  {
    v8 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_12;
    v10 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_12;
    P = *(PVOID *)P;
    *(_QWORD *)(v10 + 8) = &P;
    KmclpFreeBounceBlock(BugCheckParameter2, v8);
  }
}

// ==================== 0x140008300: KmclpFreeBounceBlock ====================
void __fastcall KmclpFreeBounceBlock(ULONG_PTR BugCheckParameter2, ULONG_PTR P)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = *(void **)(P + 32);
  if ( v4 != nullptr )
  {
    ExFreePoolWithTag(v4, 0x636D6B56u);
    *(_QWORD *)(P + 32) = 0;
  }
  v5 = *(_QWORD *)(P + 64);
  if ( v5 != 0 )
  {
    if ( (*(_BYTE *)(v5 + 10) & 1) != 0 )
      MmUnmapLockedPages(*(PVOID *)(v5 + 24), *(PMDL *)(P + 64));
    if ( *(_BYTE *)(P + 48) != 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(BugCheckParameter2 + 2656))(
             *(_QWORD *)(BugCheckParameter2 + 2368),
             *(_QWORD *)(P + 64),
             3) < 0 )
        KeBugCheckEx(0x53495650u, 0xF65u, BugCheckParameter2, P, 0);
      *(_BYTE *)(P + 48) = 0;
    }
    MmFreePagesFromMdl(*(PMDL *)(P + 64));
    ExFreePoolWithTag(*(PVOID *)(P + 64), 0);
  }
  ExFreePoolWithTag((PVOID)P, 0x636D6B56u);
  _InterlockedIncrement64((volatile signed __int64 *)(BugCheckParameter2 + 552));
}

// ==================== 0x1400083f4: KmclpFreeBounceList ====================
void __fastcall KmclpFreeBounceList(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 **v4; // rbp
  __int64 **v5; // r14
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // rax

  v2 = a2;
  while ( v2 != nullptr )
  {
    v4 = (__int64 **)v2;
    v2 = (__int64 *)*v2;
    v5 = v4 + 2;
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == (__int64 *)v5 )
        break;
      if ( (__int64 **)v6[1] != v5
        || (v7 = (__int64 *)*v6, *(__int64 **)(*v6 + 8) != v6)
        || (*v5 = v7, v7[1] = (__int64)v5, v8 = v6[3] + 16, *(v9 = *(__int64 ***)(v6[3] + 24)) != (__int64 *)v8) )
      {
LABEL_17:
        __fastfail(3u);
      }
      *v6 = v8;
      v6[1] = (__int64)v9;
      *v9 = v6;
      *(_QWORD *)(v8 + 8) = v6;
      --*(_DWORD *)(v6[3] + 40);
      v10 = v6[3];
      if ( *(_DWORD *)(v10 + 40) == 0 && *(_BYTE *)(v10 + 49) == 0 )
        *(_QWORD *)(v6[3] + 56) = KeQueryUnbiasedInterruptTime();
      v11 = v6[3];
      if ( *(_BYTE *)(v11 + 50) != 0 )
      {
        v12 = *(_QWORD *)v11;
        if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
          goto LABEL_17;
        v13 = *(_QWORD **)(v11 + 8);
        if ( *v13 != v11 )
          goto LABEL_17;
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        v14 = *(_QWORD **)(a1 + 2912);
        v15 = (_QWORD *)v6[3];
        if ( *v14 != a1 + 2904 )
          goto LABEL_17;
        *v15 = a1 + 2904;
        v15[1] = v14;
        *v14 = v15;
        *(_QWORD *)(a1 + 2912) = v15;
        *(_BYTE *)(v6[3] + 50) = 0;
      }
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 2944), v4);
  }
  ++*(_QWORD *)(a1 + 576);
}

// ==================== 0x140008548: KmclpFreeOldBounceBlocks ====================
PVOID *__fastcall KmclpFreeOldBounceBlocks(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  ULONGLONG UnbiasedInterruptTime; // r10
  PVOID *v5; // r8
  PVOID v6; // rcx
  PVOID **v7; // rdx
  PVOID *v8; // rax
  PVOID *v9; // rcx
  PVOID *v10; // rax
  PVOID v11; // rdx
  PVOID *result; // rax
  __int64 v13; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  v2 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  P = &P;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 256));
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v5 = *(PVOID **)(BugCheckParameter2 + 2904);
  while ( v5 != (PVOID *)(BugCheckParameter2 + 2904) )
  {
    v6 = v5[7];
    v7 = nullptr;
    if ( v6 != nullptr && UnbiasedInterruptTime - (unsigned __int64)v6 > 0x23C34600 )
      v7 = (PVOID **)v5;
    v5 = (PVOID *)*v5;
    if ( v7 != nullptr )
    {
      v8 = *v7;
      if ( (*v7)[1] != v7 || *(v9 = v7[1]) != v7 || (*v9 = v8, v8[1] = v9, v10 = p_P, *p_P != &P) )
LABEL_16:
        __fastfail(3u);
      v7[1] = p_P;
      *v7 = &P;
      *v10 = v7;
      p_P = (PVOID *)v7;
    }
  }
  KeReleaseSpinLock(v2, v3);
  while ( 1 )
  {
    v11 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_16;
    v13 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_16;
    P = *(PVOID *)P;
    *(_QWORD *)(v13 + 8) = &P;
    KmclpFreeBounceBlock(BugCheckParameter2, (ULONG_PTR)v11);
  }
}

// ==================== 0x140008674: OutCancelPacket ====================
void __fastcall OutCancelPacket(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbp
  char v5; // si
  KSPIN_LOCK *v6; // r14
  KIRQL v7; // r15

  v2 = (KSPIN_LOCK *)(a1 + 704);
  v5 = 0;
  v6 = (KSPIN_LOCK *)(a1 + 256);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 704));
  KeAcquireSpinLockAtDpcLevel(v6);
  if ( *(_DWORD *)(a2 + 24) == 2 )
  {
    OutpDequeuePacket(a1, a2 + 144);
    OutpTransitionPacketToReadyToComplete(a1, a2);
    v5 = 1;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 256));
  KeReleaseSpinLock(v2, v7);
  if ( v5 != 0 )
    OutCompletePacketToClient(a2, 3221225760LL, 0);
}

// ==================== 0x140008740: OutCompletePacketToClient ====================
__int64 __fastcall OutCompletePacketToClient(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v3; // zf
  __int64 v4; // r10
  __int64 (__fastcall *v5)(__int64, __int64, __int64, _QWORD); // rax

  v3 = (*(_BYTE *)(a1 + 62) & 0x40) == 0;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a1 + 88);
  *(_DWORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 61) = 0;
  *(_DWORD *)(a1 + 116) = a3;
  if ( v3 )
    return v5(a1, a2, v4, a3);
  else
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned int))v5)(
             a1,
             *(_QWORD *)(a1 + 96),
             (unsigned int)a2,
             v4,
             a3);
}

// ==================== 0x140008794: OutCopyAndSendPacket ====================
__int64 __fastcall OutCopyAndSendPacket(__int64 a1, const void **a2, unsigned int *a3, __int64 a4, char a5, char a6)
{
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  int i; // ebx
  unsigned int v12; // edi

  v6 = *(_DWORD *)(a1 + 172);
  v7 = 0;
  for ( i = 0; i == 0; i = 1 )
  {
    v12 = *a3;
    if ( v6 < *a3 )
      return 3221225507LL;
    memmove((void *)(a1 + v7 + 240LL), *a2, v12);
    v7 += v12;
    v6 -= v12;
  }
  return OutSendPacket(a1, a1 + 240, v7, a5, a6 & 0xFE);
}

// ==================== 0x140008848: OutInitializePacket ====================
__int64 __fastcall OutInitializePacket(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)(a2 + 16) = a1;
  *(_QWORD *)(a2 + 24) = 1;
  *(_QWORD *)(a2 + 104) = a2 + 240;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_DWORD *)(a2 + 160) = 1;
  *(_WORD *)(a2 + 61) = 0;
  *(_DWORD *)(a2 + 172) = a3 - 240;
  *(_DWORD *)(a2 + 112) = a3 - 240;
  *(_QWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  *(_QWORD *)(a2 + 128) = 0;
  *(_QWORD *)(a2 + 88) = a4;
  return 1;
}

// ==================== 0x1400088a8: OutInitializeQueue ====================
__int64 __fastcall OutInitializeQueue(char *DeferredContext)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // edx
  unsigned int v5; // ecx
  PVOID MappingAddress; // rax
  PMDL Mdl; // rax
  PVOID v8; // rax
  PMDL v9; // rax

  v2 = 0;
  *((_DWORD *)DeferredContext + 66) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 32);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 88);
  *((_QWORD *)DeferredContext + 35) = DeferredContext + 272;
  *((_QWORD *)DeferredContext + 34) = DeferredContext + 272;
  KeInitializeTimer((PKTIMER)(DeferredContext + 840));
  KeInitializeDpc((PRKDPC)(DeferredContext + 904), OutpPollingDpcRoutine, DeferredContext);
  KeInitializeDpc((PRKDPC)(DeferredContext + 968), OutpPollingDpcRoutine, DeferredContext);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)(DeferredContext + 320),
    nullptr,
    nullptr,
    ExDefaultNonPagedPoolType | 0x200,
    *(unsigned int *)(*(_QWORD *)DeferredContext + 1752LL)
  + 240LL
  + *(unsigned int *)(*(_QWORD *)DeferredContext + 1736LL),
    0x756F6B56u,
    0);
  v3 = *(_QWORD *)DeferredContext;
  DeferredContext[448] = 1;
  v4 = 0x4000;
  v5 = *(_DWORD *)(v3 + 1732);
  *(_OWORD *)(DeferredContext + 712) = 0;
  if ( v5 > 0x4000 )
    v4 = v5;
  *(_OWORD *)(DeferredContext + 728) = 0;
  *(_OWORD *)(DeferredContext + 744) = 0;
  *((_DWORD *)DeferredContext + 181) = v4;
  *((_QWORD *)DeferredContext + 89) = DeferredContext + 744;
  *((_QWORD *)DeferredContext + 92) = 64;
  *((_DWORD *)DeferredContext + 182) = 1668115286;
  *((_DWORD *)DeferredContext + 180) = 1;
  if ( *(_BYTE *)(*(_QWORD *)DeferredContext + 2897LL) != 0 )
  {
    MappingAddress = MmAllocateMappingAddress(0x1000u, 0x636D6B56u);
    *((_QWORD *)DeferredContext + 81) = MappingAddress;
    if ( MappingAddress == nullptr
      || (Mdl = IoAllocateMdl(nullptr, 0x1000u, 0, 0, nullptr), *((_QWORD *)DeferredContext + 82) = Mdl, Mdl == nullptr)
      || (v8 = MmAllocateMappingAddress(0x1000u, 0x636D6B56u), *((_QWORD *)DeferredContext + 95) = v8, v8 == nullptr)
      || (v9 = IoAllocateMdl(nullptr, 0x1000u, 0, 0, nullptr), *((_QWORD *)DeferredContext + 96) = v9, v9 == nullptr) )
    {
      v2 = 0xC000009A;
      OutUninitializeQueue(DeferredContext);
    }
  }
  return v2;
}

// ==================== 0x140008ac0: OutPacketAddMoreBounceWorkerRoutine ====================
void __fastcall OutPacketAddMoreBounceWorkerRoutine(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  __int64 v2; // rcx
  unsigned int v4; // edx
  _QWORD v5[2]; // [rsp+20h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+48h] [rbp+18h]

  v2 = *Context;
  v4 = *(_DWORD *)(*Context + 1976);
  if ( v4 < 0x40000 )
    v4 = 0x40000;
  KmclpAllocateBounceBlock(v2, v4, 0);
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 32);
  if ( *((_DWORD *)Context + 66) == 5 )
  {
    *((_DWORD *)Context + 66) = 2;
    v5[1] = v5;
    v5[0] = v5;
    OutpProcessQueueLocked((ULONG_PTR)Context);
    if ( (_QWORD *)v5[0] != v5 )
    {
      KeReleaseSpinLock(Context + 32, NewIrql);
      OutpCompletePacketListToClient(v5);
      return;
    }
  }
  else
  {
    KeSetEvent((PRKEVENT)Context[130], 0, 0);
    Context[130] = 0;
  }
  KeReleaseSpinLock(Context + 32, NewIrql);
}

// ==================== 0x140008bac: OutPurgeQueue ====================
__int64 __fastcall OutPurgeQueue(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 NextHandleEntry; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-8h]
  int v12; // [rsp+40h] [rbp+10h] BYREF

  v11 = &v10;
  v2 = (_QWORD *)(a1 + 272);
  v10 = (__int64)&v10;
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    OutpDequeuePacket(a1, *v2);
    if ( *((_DWORD *)v3 + 4) == 1 )
    {
      *((_DWORD *)v3 + 6) = -1073741130;
      OutpTransitionPacketToReadyToComplete(a1, (__int64)(v3 - 18));
    }
    v4 = v11;
    if ( (__int64 *)*v11 != &v10 )
LABEL_12:
      __fastfail(3u);
    v3[1] = v11;
    *v3 = &v10;
    *v4 = (__int64)v3;
    v11 = v3;
  }
  v12 = 0;
  while ( 1 )
  {
    NextHandleEntry = DvGetNextHandleEntry(a1 + 712, &v12);
    v8 = NextHandleEntry;
    if ( NextHandleEntry == 0 )
      return OutpCompletePacketListToClient(&v10);
    *(_DWORD *)(NextHandleEntry + 168) = -1073741130;
    OutpTransitionPacketToReadyToComplete(a1, NextHandleEntry);
    v5 = v11;
    v6 = (__int64 *)(v8 + 144);
    if ( (__int64 *)*v11 != &v10 )
      goto LABEL_12;
    v6[1] = (__int64)v11;
    *v6 = (__int64)&v10;
    *v5 = (__int64)v6;
    v11 = v6;
  }
}

// ==================== 0x140008cbc: OutStopQueue ====================
void __fastcall OutStopQueue(__int64 a1)
{
  char v2; // r14
  char v3; // di
  char v4; // si
  KIRQL v5; // r15
  struct _KEVENT Object; // [rsp+30h] [rbp-50h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-38h] BYREF
  struct _KEVENT v8; // [rsp+60h] [rbp-20h] BYREF

  memset(&Object, 0, sizeof(Object));
  v2 = 0;
  v3 = 0;
  memset(&Event, 0, sizeof(Event));
  v4 = 0;
  memset(&v8, 0, sizeof(v8));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
  if ( *(_DWORD *)(a1 + 264) == 5 )
  {
    v3 = 1;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 1040) = &Event;
  }
  if ( *(_DWORD *)(a1 + 1048) != 0 )
  {
    v4 = 1;
    KeInitializeEvent(&v8, SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 1056) = &v8;
  }
  *(_DWORD *)(a1 + 264) = 0;
  if ( KeCancelTimer((PKTIMER)(a1 + 840)) != 0 )
    --*(_DWORD *)(a1 + 1032);
  if ( *(_DWORD *)(a1 + 1032) != 0 )
  {
    v2 = 1;
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 832) = &Object;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 256), v5);
  if ( v2 != 0 )
    KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
  if ( v3 != 0 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  if ( v4 != 0 )
    KeWaitForSingleObject(&v8, Executive, 0, 0, nullptr);
}

// ==================== 0x140008e70: OutUninitializeQueue ====================
void __fastcall OutUninitializeQueue(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  struct _MDL *v5; // rcx
  void *v6; // rcx
  struct _MDL *v7; // rcx

  v2 = *(void **)(a1 + 712);
  if ( v2 != (void *)(a1 + 744) && v2 != nullptr )
    ExFreePoolWithTag(v2, *(_DWORD *)(a1 + 728));
  *(_QWORD *)(a1 + 712) = 0;
  v3 = *(void **)(a1 + 752);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, *(_DWORD *)(a1 + 728));
    *(_QWORD *)(a1 + 752) = 0;
  }
  if ( *(_BYTE *)(a1 + 448) != 0 )
  {
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 320));
    *(_BYTE *)(a1 + 448) = 0;
  }
  v4 = *(void **)(a1 + 648);
  if ( v4 != nullptr )
  {
    MmFreeMappingAddress(v4, 0x636D6B56u);
    *(_QWORD *)(a1 + 648) = 0;
  }
  v5 = *(struct _MDL **)(a1 + 656);
  if ( v5 != nullptr )
  {
    IoFreeMdl(v5);
    *(_QWORD *)(a1 + 656) = 0;
  }
  v6 = *(void **)(a1 + 760);
  if ( v6 != nullptr )
  {
    MmFreeMappingAddress(v6, 0x636D6B56u);
    *(_QWORD *)(a1 + 760) = 0;
  }
  v7 = *(struct _MDL **)(a1 + 768);
  if ( v7 != nullptr )
  {
    IoFreeMdl(v7);
    *(_QWORD *)(a1 + 768) = 0;
  }
}

// ==================== 0x140008f8c: OutpAllocateHandle ====================
__int64 __fastcall OutpAllocateHandle(__int64 a1)
{
  unsigned int HandleEntryWithoutResizing; // eax
  __int64 v2; // rdx
  __int64 v3; // r10
  unsigned int v4; // ebx

  HandleEntryWithoutResizing = DvAllocateHandleEntryWithoutResizing(a1 + 712);
  v4 = HandleEntryWithoutResizing;
  if ( HandleEntryWithoutResizing != 0 )
  {
    *(_DWORD *)(v2 + 28) = HandleEntryWithoutResizing;
  }
  else
  {
    *(_DWORD *)(v3 + 264) = 4;
    OutpEnqueuePollingDpc(v3);
  }
  return v4;
}

// ==================== 0x140008fd0: OutpCompletePacketListToClient ====================
void __fastcall OutpCompletePacketListToClient(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax

  while ( 1 )
  {
    v2 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 == a1 )
      break;
    if ( (_QWORD *)v2[1] != a1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    if ( *((_DWORD *)v2 + 4) == 2 )
      ((void (*)(void))v2[4])();
    else
      OutCompletePacketToClient((__int64)(v2 - 18), *((unsigned int *)v2 + 6), 0);
  }
}

// ==================== 0x140009030: OutpDequeuePacket ====================
__int64 __fastcall OutpDequeuePacket(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 result; // rax
  bool v7; // zf

  v4 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (__int64 *)*(v5 = (_QWORD *)a2[1]) != a2 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  result = a1 + 272;
  if ( *(_QWORD *)result == result && *(_DWORD *)(a1 + 264) != 0 )
    *(_DWORD *)(a1 + 264) = 1;
  if ( *((_DWORD *)a2 + 4) == 1 && *(a2 - 3) != 0 && KmclPerformanceCounterTimingCounters != 0 )
  {
    result = *(_QWORD *)&KeQueryPerformanceCounter(nullptr) - *(a2 - 3);
    v7 = KmclPerformanceCounterTimingCounters == 0;
    *(a2 - 3) = result;
    if ( !v7 )
      *(_QWORD *)(a1 + 496) += result;
  }
  return result;
}

// ==================== 0x1400090d0: OutpEnqueuePacket ====================
__int64 __fastcall OutpEnqueuePacket(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // rcx

  if ( *(_DWORD *)(a2 + 16) == 1 && KmclPerformanceCounterTimingCounters != 0 )
    *(LARGE_INTEGER *)(a2 - 24) = KeQueryPerformanceCounter(nullptr);
  result = a1 + 272;
  v5 = *(_QWORD **)(a1 + 280);
  if ( *v5 != a1 + 272 )
    __fastfail(3u);
  *(_QWORD *)a2 = result;
  *(_QWORD *)(a2 + 8) = v5;
  *v5 = a2;
  *(_QWORD *)(a1 + 280) = a2;
  return result;
}

// ==================== 0x14000913c: OutpEnqueuePollingDpc ====================
BOOLEAN __fastcall OutpEnqueuePollingDpc(__int64 a1)
{
  BOOLEAN result; // al

  result = KeInsertQueueDpc((PRKDPC)(a1 + 968), nullptr, nullptr);
  if ( result != 0 )
    ++*(_DWORD *)(a1 + 1032);
  return result;
}

// ==================== 0x140009174: OutpEnqueuePollingTimer ====================
BOOLEAN __fastcall OutpEnqueuePollingTimer(__int64 a1)
{
  BOOLEAN result; // al

  result = KeSetTimer((PKTIMER)(a1 + 840), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 904));
  if ( result == 0 )
    ++*(_DWORD *)(a1 + 1032);
  return result;
}

// ==================== 0x1400091b8: OutpPacketCopyToBouncePagesCycleLock ====================
void __fastcall OutpPacketCopyToBouncePagesCycleLock(ULONG_PTR BugCheckParameter2, __int64 a2, KIRQL *a3)
{
  KSPIN_LOCK *v3; // rdi
  KSPIN_LOCK *v7; // rcx
  struct _KEVENT *v9; // rcx

  ++*(_DWORD *)(BugCheckParameter2 + 1048);
  v3 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  v7 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  if ( a3 != nullptr )
    KeReleaseSpinLock(v7, *a3);
  else
    KeReleaseSpinLockFromDpcLevel(v7);
  OutpPacketCopyBouncePagesToMdl((KSPIN_LOCK *)BugCheckParameter2, a2, 0);
  if ( a3 != nullptr )
    *a3 = KeAcquireSpinLockRaiseToDpc(v3);
  else
    KeAcquireSpinLockAtDpcLevel(v3);
  if ( (*(_DWORD *)(BugCheckParameter2 + 1048))-- == 1 )
  {
    v9 = *(struct _KEVENT **)(BugCheckParameter2 + 1056);
    if ( v9 != nullptr )
      KeSetEvent(v9, 0, 0);
  }
}

// ==================== 0x140009280: OutpPollingDpcRoutine ====================
void __fastcall OutpPollingDpcRoutine(
        struct _KDPC *Dpc,
        KSPIN_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v5; // rbp
  int v6; // eax
  int v7; // ebx
  struct _KEVENT *v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[1] = v10;
  v5 = DeferredContext + 32;
  v10[0] = v10;
  KeAcquireSpinLockAtDpcLevel(DeferredContext + 32);
  v6 = *((_DWORD *)DeferredContext + 66);
  if ( v6 != 4 )
    goto LABEL_6;
  KeReleaseSpinLockFromDpcLevel(v5);
  KeAcquireSpinLockAtDpcLevel(DeferredContext + 88);
  KeAcquireSpinLockAtDpcLevel(v5);
  v7 = DvEnsureFreeHandleEntries(DeferredContext + 89);
  *((_DWORD *)DeferredContext + 116) = *((_DWORD *)DeferredContext + 180);
  KeReleaseSpinLockFromDpcLevel(DeferredContext + 88);
  if ( v7 < 0 )
  {
    OutpEnqueuePollingTimer((__int64)DeferredContext);
    goto LABEL_9;
  }
  v6 = *((_DWORD *)DeferredContext + 66);
  if ( v6 == 4 )
  {
    *((_DWORD *)DeferredContext + 66) = 2;
  }
  else
  {
LABEL_6:
    if ( v6 != 2 )
      goto LABEL_9;
  }
  OutpProcessQueueLocked((ULONG_PTR)DeferredContext);
  if ( (_QWORD *)v10[0] != v10 )
  {
    KeReleaseSpinLockFromDpcLevel(v5);
    OutpCompletePacketListToClient(v10);
    KeAcquireSpinLockAtDpcLevel(v5);
  }
LABEL_9:
  if ( (*((_DWORD *)DeferredContext + 258))-- == 1 )
  {
    v9 = (struct _KEVENT *)DeferredContext[104];
    if ( v9 != nullptr )
    {
      KeSetEvent(v9, 0, 0);
      DeferredContext[104] = 0;
    }
  }
  KeReleaseSpinLockFromDpcLevel(v5);
}

// ==================== 0x1400093f0: OutpPreparePacketForIsolation ====================
__int64 __fastcall OutpPreparePacketForIsolation(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( KmclPerformanceCounterTimingCounters != 0 && *(_QWORD *)(a2 + 136) == 0 )
    *(LARGE_INTEGER *)(a2 + 136) = KeQueryPerformanceCounter(nullptr);
  result = KmclpAllocateBounceList(*a1, *(__int64 **)(a2 + 64), (_QWORD *)(a2 + 80));
  if ( (int)result >= 0 )
  {
    if ( KmclPerformanceCounterTimingCounters != 0 )
      *(_QWORD *)(*a1 + 600) += *(_QWORD *)&KeQueryPerformanceCounter(nullptr) - *(_QWORD *)(a2 + 136);
    return 0;
  }
  return result;
}

// ==================== 0x14000947c: OutpProcessQueueLocked ====================
void __fastcall OutpProcessQueueLocked(__int64 *BugCheckParameter2, __int64 a2, KIRQL *a3)
{
  _QWORD *v6; // r15
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  char v9; // r14
  __int64 v10; // rdx
  __int64 *v11; // rcx
  int v12; // eax
  int v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx

  if ( *((_DWORD *)BugCheckParameter2 + 66) != 3 )
  {
    v6 = BugCheckParameter2 + 34;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          v7 = (_QWORD *)*v6;
          if ( (_QWORD *)*v6 == v6 )
            return;
          if ( *((_DWORD *)v7 + 4) == 1 )
            break;
          if ( !OutpTrySendCompletionPacket(BugCheckParameter2, v7[5], (const void *)v7[6], *((_DWORD *)v7 + 6)) )
            return;
          OutpDequeuePacket((__int64)BugCheckParameter2, v7);
LABEL_22:
          v14 = *(_QWORD **)(a2 + 8);
          if ( *v14 != a2 )
            __fastfail(3u);
          *v7 = a2;
          v7[1] = v14;
          *v14 = v7;
          *(_QWORD *)(a2 + 8) = v7;
        }
        v8 = v7 - 18;
      }
      while ( *((_DWORD *)v7 - 30) != 2 );
      v9 = *((_BYTE *)v8 + 60);
      if ( v9 != 0 && *((_DWORD *)v8 + 7) == 0 && (unsigned int)OutpAllocateHandle((__int64)BugCheckParameter2) == 0 )
      {
        *((_DWORD *)BugCheckParameter2 + 66) = 4;
        OutpEnqueuePollingDpc((__int64)BugCheckParameter2);
        return;
      }
      if ( OutpPacketNeedsIsolation((__int64)BugCheckParameter2, (__int64)(v7 - 18)) )
      {
        v12 = OutpPreparePacketForIsolation(v11, v10);
        if ( v12 == -1073741801 )
        {
          v15 = *BugCheckParameter2;
          *((_DWORD *)BugCheckParameter2 + 66) = 5;
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v15 + 2936),
            (PIO_WORKITEM_ROUTINE)OutPacketAddMoreBounceWorkerRoutine,
            DelayedWorkQueue,
            BugCheckParameter2);
          return;
        }
        if ( v12 < 0 )
        {
LABEL_15:
          v9 = 0;
          goto LABEL_17;
        }
        *((_DWORD *)v8 + 6) = 5;
        *((_DWORD *)BugCheckParameter2 + 66) = 3;
        OutpPacketCopyToBouncePagesCycleLock((ULONG_PTR)BugCheckParameter2, (__int64)(v7 - 18), a3);
        *((_DWORD *)v8 + 6) = 2;
        if ( *((_DWORD *)BugCheckParameter2 + 66) != 3 )
          return;
        *((_DWORD *)BugCheckParameter2 + 66) = 2;
      }
      v13 = OutpTrySendControlPacket(BugCheckParameter2, *((unsigned int *)v8 + 7), (__int64)(v7 - 18), v9);
      *((_DWORD *)v8 + 42) = v13;
      if ( v13 == -1073741811 )
        goto LABEL_15;
      if ( v13 < 0 )
        return;
LABEL_17:
      OutpDequeuePacket((__int64)BugCheckParameter2, v7);
      if ( v9 == 0 )
      {
        OutpTransitionPacketToReadyToComplete((__int64)BugCheckParameter2, (__int64)(v7 - 18));
        goto LABEL_22;
      }
      *((_DWORD *)v8 + 6) = 3;
    }
  }
}

// ==================== 0x140009660: KmclpFreeCompletionRoutine ====================
__int64 __fastcall KmclpFreeCompletionRoutine(void *a1)
{
  return VmbPacketFree(a1);
}

// ==================== 0x140009680: KmclpSynchronousPacketCompletionRoutine ====================
LONG __fastcall KmclpSynchronousPacketCompletionRoutine(__int64 a1, LONG a2)
{
  struct _KEVENT *v2; // rcx

  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v2 = *(struct _KEVENT **)(a1 + 32);
  v2[1].Header.LockNV = a2;
  return KeSetEvent(v2, 0, 0);
}

// ==================== 0x1400096bc: VmbChannelSendMultipleBufferSynchronousRequest ====================
__int64 __fastcall VmbChannelSendMultipleBufferSynchronousRequest(
        __int64 a1,
        const void **a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _DWORD *a8,
        PLARGE_INTEGER Timeout)
{
  char v12; // di
  __int64 v13; // r9
  char v14; // r11
  char v15; // r10
  __int64 result; // rax
  _DWORD Event[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[30]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v18, 0, sizeof(v18));
  memset(Event, 0, sizeof(Event));
  v12 = 1;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  OutInitializePacket(a1, (__int64)v18, 240, (__int64)KmclpSynchronousPacketCompletionRoutine);
  v14 = a6;
  v18[4] = Event;
  if ( (a6 & 1) != 0 )
  {
    LODWORD(v18[14]) = *a8;
    v18[13] = a7;
  }
  else
  {
    v12 = 0;
  }
  v15 = 2;
  if ( Timeout != nullptr && Timeout->QuadPart == 0 )
    v15 = 6;
  if ( a5 != 0 )
    OutSetupGpaDirectPacket((__int64)v18, a5, 0, 0, a6 & 0xFD);
  if ( (v14 & 4) != 0 )
    result = OutCopyAndSendPacket((__int64)v18, a2, a3, v13, v12, v15);
  else
    result = OutSendPacket((__int64)v18, (__int64)*a2, *a3, v12, v15);
  if ( (_DWORD)result == 259 )
  {
    if ( KeWaitForSingleObject(Event, Executive, 0, 0, Timeout) == 258 )
    {
      OutCancelPacket(a1, (__int64)v18);
      KeWaitForSingleObject(Event, Executive, 0, 0, nullptr);
    }
    if ( a8 != nullptr )
      *a8 = HIDWORD(v18[14]);
    return Event[6];
  }
  return result;
}

// ==================== 0x140009890: VmbChannelSendSynchronousRequest ====================
__int64 __fastcall VmbChannelSendSynchronousRequest(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        union _LARGE_INTEGER *a8)
{
  const void *v9; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  return VmbChannelSendMultipleBufferSynchronousRequest(a1, &v9, &v10, a4, a4, a5, a6, a7, a8);
}

// ==================== 0x1400098f0: VmbPacketAddTransferPageRanges ====================
__int64 __fastcall VmbPacketAddTransferPageRanges(__int64 a1, __int16 a2, __int64 a3, __int64 a4)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  *(_BYTE *)(a1 + 62) |= 4u;
  *(_QWORD *)(a1 + 64) = a4;
  *(_WORD *)(a1 + 72) = a2;
  return 0;
}

// ==================== 0x140009920: VmbPacketAllocate ====================
PVOID __fastcall VmbPacketAllocate(__int64 a1)
{
  PVOID result; // rax
  __int64 v3; // r11

  result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 320));
  if ( result != nullptr )
  {
    OutInitializePacket(
      a1,
      (__int64)result,
      *(_DWORD *)(*(_QWORD *)a1 + 1736LL) + 240,
      (__int64)KmclpFreeCompletionRoutine);
    if ( *(_DWORD *)(*(_QWORD *)a1 + 1752LL) != 0 )
      *(_QWORD *)(v3 + 40) = v3 + *(unsigned int *)(v3 + 172) + 240LL;
    *(_BYTE *)(v3 + 62) |= 8u;
    return (PVOID)v3;
  }
  return result;
}

// ==================== 0x1400099a0: VmbPacketFree ====================
void __fastcall VmbPacketFree(_DWORD *Entry)
{
  int v2; // ecx

  v2 = Entry[6];
  if ( (unsigned int)(v2 - 1) > 4 || v2 != 1 )
    __fastfail(5u);
  Entry[6] = 6;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*((_QWORD *)Entry + 2) + 320LL), Entry);
}

// ==================== 0x1400099f0: VmbPacketGetChannel ====================
__int64 __fastcall VmbPacketGetChannel(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  return **(_QWORD **)(a1 + 16);
}

// ==================== 0x140009a10: VmbPacketGetInlinePacketContextPointer ====================
__int64 __fastcall VmbPacketGetInlinePacketContextPointer(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  return *(_QWORD *)(a1 + 40);
}

// ==================== 0x140009a30: VmbPacketGetPointer ====================
__int64 __fastcall VmbPacketGetPointer(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  return *(_QWORD *)(a1 + 32);
}

// ==================== 0x140009a50: VmbPacketInitialize ====================
__int64 __fastcall VmbPacketInitialize(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a2 + 16) = a1;
  *(_QWORD *)(a2 + 24) = 1;
  *(_DWORD *)(a2 + 172) = a3 - 240;
  *(_QWORD *)(a2 + 104) = a2 + 240;
  *(_DWORD *)(a2 + 112) = a3 - 240;
  *(_QWORD *)(a2 + 88) = KmclpDefaultChannelClosed;
  *(_DWORD *)(a2 + 160) = 1;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_WORD *)(a2 + 61) = 0;
  *(_QWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  *(_QWORD *)(a2 + 128) = 0;
  return 0;
}

// ==================== 0x140009ac0: VmbPacketSend ====================
__int64 __fastcall VmbPacketSend(__int64 a1, const void *a2, int a3, __int64 a4, char a5)
{
  char v7; // r10
  unsigned int v8; // ebx
  int v9; // eax
  const void *v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v7 = a5;
  v8 = 0;
  if ( a4 != 0 )
    OutSetupGpaDirectPacket(a1, a4, 0, 0, a5 & 0xFD);
  LOBYTE(a4) = v7 & 1;
  if ( (v7 & 4) != 0 )
    v9 = OutCopyAndSendPacket(a1, &v11, (unsigned int *)&v12, a4, v7 & 1, 0);
  else
    v9 = OutSendPacket(a1, (__int64)a2, a3, a4, 1);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}

// ==================== 0x140009b70: VmbPacketSendWithExternalPfns ====================
__int64 __fastcall VmbPacketSendWithExternalPfns(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        unsigned int a5,
        char a6)
{
  PMDL Mdl; // rax
  struct _MDL *v11; // rsi
  unsigned int v12; // ebx

  if ( a4 != nullptr && a5 != 0 )
  {
    Mdl = IoAllocateMdl(nullptr, a5 << 12, 0, 0, nullptr);
    v11 = Mdl;
    if ( Mdl != nullptr )
    {
      Mdl->MdlFlags |= 2u;
      memmove(&Mdl[1], a4, 8LL * a5);
      v12 = VmbPacketSendWithExternalMdl(a1, a2, a3, (__int64)v11, 0, a5 << 12, a6);
      IoFreeMdl(v11);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v12;
}

// ==================== 0x140009c60: VmbPacketSendWithTransferPageRanges ====================
__int64 __fastcall VmbPacketSendWithTransferPageRanges(
        __int64 a1,
        const void *a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  unsigned int v8; // ebx
  bool v9; // zf
  int v10; // eax
  const void *v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v12 = a2;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v7 = a6;
  v8 = 0;
  *(_WORD *)(a1 + 72) = a4;
  LOBYTE(a4) = a7 & 1;
  *(_BYTE *)(a1 + 61) = 2;
  v9 = (a7 & 4) == 0;
  *(_QWORD *)(a1 + 64) = v7;
  if ( v9 )
    v10 = OutSendPacket(a1, (__int64)a2, a3, a4, 1);
  else
    v10 = OutCopyAndSendPacket(a1, &v12, (unsigned int *)&v13, a4, a4, 0);
  if ( v10 < 0 )
    return (unsigned int)v10;
  return v8;
}

// ==================== 0x140009ce0: VmbPacketSetCompletionRoutine ====================
__int64 __fastcall VmbPacketSetCompletionRoutine(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (unsigned int)result > 4 )
    __fastfail(5u);
  if ( (*(_BYTE *)(a1 + 62) & 0x40) == 0 )
    *(_QWORD *)(a1 + 88) = a2;
  return result;
}

// ==================== 0x140009d10: VmbPacketSetCompletionRoutineEx ====================
__int64 __fastcall VmbPacketSetCompletionRoutineEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (unsigned int)result > 4 )
    __fastfail(5u);
  *(_BYTE *)(a1 + 62) |= 0x40u;
  *(_QWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 96) = a2;
  return result;
}

// ==================== 0x140009d40: VmbPacketSetPointer ====================
__int64 __fastcall VmbPacketSetPointer(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (unsigned int)result > 4 )
    __fastfail(5u);
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}

// ==================== 0x140009d60: KmclSendSignal ====================
char __fastcall KmclSendSignal(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 2345) == 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(a1 + 2512))(*(_QWORD *)(a1 + 2368), a2) == 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1684));
  return 1;
}

// ==================== 0x140009db0: VmbChannelSendInterrupt ====================
char __fastcall VmbChannelSendInterrupt(__int64 a1, __int64 a2)
{
  return KmclSendSignal(a1, a2);
}

// ==================== 0x140009dc8: VmbusDropArrivalRemovalInterface ====================
void *__fastcall VmbusDropArrivalRemovalInterface(__int64 a1)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( *(_BYTE *)(a1 + 2825) != 0 )
  {
    KmclUnlockChannel(a1);
    ((void (__fastcall *)(__int64, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.CurrentIrp)(
      a1 + 1756,
      a1 + 1772,
      *(unsigned __int16 *)(a1 + 3280));
    KmclLockChannel(a1);
  }
  v2 = *(void (__fastcall **)(_QWORD))(a1 + 2856);
  if ( v2 != nullptr )
    v2(*(_QWORD *)(a1 + 2840));
  return memset((void *)(a1 + 2832), 0, 0x40u);
}

// ==================== 0x140009e40: VmbusDropInterface ====================
void *__fastcall VmbusDropInterface(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_49e0e7fd91be3488c49f0fce69c73577_Traceguids, a1);
  }
  v2 = (void (__fastcall *)(_QWORD))a1[298];
  if ( v2 != nullptr )
    v2(a1[296]);
  return memset(a1 + 295, 0, 0x140u);
}

// ==================== 0x140009ebc: VmbusSendInterfaceQuery ====================
__int64 __fastcall VmbusSendInterfaceQuery(__int64 a1)
{
  struct _DEVICE_OBJECT *v2; // rcx
  struct _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  PIRP v4; // rax
  IRP *v5; // rdx
  NTSTATUS Status; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v8; // rcx
  void (__fastcall *v9)(_QWORD); // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(struct _DEVICE_OBJECT **)(a1 + 2720);
  IoStatusBlock = 0;
  memset(&Event, 0, sizeof(Event));
  AttachedDeviceReference = IoGetAttachedDeviceReference(v2);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildAsynchronousFsdRequest(0x1Bu, AttachedDeviceReference, nullptr, 0, nullptr, &IoStatusBlock);
  v5 = v4;
  if ( v4 != nullptr )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&VmbusSendInterfaceQueryCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = 0xE0u;
    v8 = v5->Tail.Overlay.CurrentStackLocation;
    v8[-1].Parameters.Create.SecurityContext = (PIO_SECURITY_CONTEXT)&GUID_VMBUS_INTERFACE_STANDARD;
    v8[-1].Parameters.Read.ByteOffset.QuadPart = a1 + 2360;
    v8[-1].MinorFunction = 8;
    v8[-1].Parameters.Create.Options = 852288;
    v8[-1].Parameters.CreatePipe.Parameters = *(PNAMED_PIPE_CREATE_PARAMETERS *)(a1 + 2728);
    v8[-1].FileObject = *(PFILE_OBJECT *)(a1 + 2728);
    v5->IoStatus.Status = -1073741637;
    Status = IofCallDriver(AttachedDeviceReference, v5);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( *(_WORD *)(a1 + 2362) == 13 )
      {
        Status = 0;
      }
      else
      {
        v9 = *(void (__fastcall **)(_QWORD))(a1 + 2384);
        if ( v9 != nullptr )
        {
          v9(*(_QWORD *)(a1 + 2368));
          *(_QWORD *)(a1 + 2384) = 0;
        }
        Status = -1073741735;
      }
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}

// ==================== 0x14000a060: VmbusSendInterfaceQueryCompletionRoutine ====================
__int64 __fastcall VmbusSendInterfaceQueryCompletionRoutine(__int64 a1, IRP *a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 0, 0);
  IoFreeIrp(a2);
  return 3221225494LL;
}

// ==================== 0x14000a0e4: Feature_1881863482__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1881863482__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceObjectExtension & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceObjectExtension & 1;
  else
    return Feature_1881863482__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.DeviceObjectExtension), 3);
}

// ==================== 0x14000a11c: Feature_1881863482__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1881863482__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1881863482__private_descriptor);
}

// ==================== 0x14000a140: KmclChannelArriveCallback ====================
struct _KTHREAD *__fastcall KmclChannelArriveCallback(
        ULONG_PTR BugCheckParameter2,
        PVOID Object,
        _OWORD *a3,
        _OWORD *a4)
{
  struct _KTHREAD *result; // rax
  char v5; // si
  bool v10; // zf
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1

  result = KeGetCurrentThread();
  v5 = 0;
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 2688) != result )
  {
    result = (struct _KTHREAD *)KmclLockChannel(BugCheckParameter2);
    v5 = 1;
  }
  v10 = *(_DWORD *)(BugCheckParameter2 + 2200) == 1;
  *(_BYTE *)(BugCheckParameter2 + 2825) = 0;
  if ( v10 )
  {
    v11 = 2;
    v12 = (_OWORD *)(BugCheckParameter2 + 2360);
    *(_OWORD *)(BugCheckParameter2 + 2832) = *a4;
    *(_OWORD *)(BugCheckParameter2 + 2848) = a4[1];
    *(_OWORD *)(BugCheckParameter2 + 2864) = a4[2];
    *(_OWORD *)(BugCheckParameter2 + 2880) = a4[3];
    do
    {
      *v12 = *a3;
      v12[1] = a3[1];
      v12[2] = a3[2];
      v12[3] = a3[3];
      v12[4] = a3[4];
      v12[5] = a3[5];
      v12[6] = a3[6];
      v12 += 8;
      v13 = a3[7];
      a3 += 8;
      *(v12 - 1) = v13;
      --v11;
    }
    while ( v11 != 0 );
    *v12 = *a3;
    v12[1] = a3[1];
    v12[2] = a3[2];
    v12[3] = a3[3];
    result = (struct _KTHREAD *)ObfReferenceObject(Object);
    *(_QWORD *)(BugCheckParameter2 + 2720) = Object;
    if ( v5 == 0 )
    {
      *(_DWORD *)(BugCheckParameter2 + 2696) = 0;
      return result;
    }
    if ( (unsigned int)KmclpClientOpenChannel(BugCheckParameter2) == 0 )
      return (struct _KTHREAD *)KmclpResumePausedChannelAndUnlock((PVOID)BugCheckParameter2);
    KmclpDisableClosedChannel(BugCheckParameter2);
  }
  else if ( v5 == 0 )
  {
    return result;
  }
  return (struct _KTHREAD *)KmclUnlockChannel(BugCheckParameter2);
}

// ==================== 0x14000a2ac: KmclDecrementRundownCount ====================
void __fastcall KmclDecrementRundownCount(PVOID Context, char a2, __int16 a3)
{
  signed __int32 v6; // esi
  signed __int32 v7; // edi
  signed int v8; // edi
  __int64 v9; // rcx
  signed __int32 v10; // edi
  signed int v11; // edi
  __int64 v12; // rcx

  v6 = _InterlockedDecrement((volatile signed __int32 *)Context + 554);
  v7 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v8 = v7 % 0x18u;
  else
    v8 = v7 % -24;
  *((_BYTE *)Context + 6 * v8 + 3300) = *((_BYTE *)Context + 2200);
  v9 = 3LL * v8;
  *((_BYTE *)Context + 2 * v9 + 3301) = *((_BYTE *)Context + 2204);
  *((_WORD *)Context + v9 + 1651) = *((_DWORD *)Context + 554);
  *((_WORD *)Context + v9 + 1652) = a3;
  if ( v6 == 0 && a2 != 0 )
  {
    v10 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v11 = v10 % 0x18u;
    else
      v11 = v10 % -24;
    *((_BYTE *)Context + 6 * v11 + 3300) = *((_BYTE *)Context + 2200);
    v12 = 3LL * v11;
    *((_BYTE *)Context + 2 * v12 + 3301) = *((_BYTE *)Context + 2204);
    *((_WORD *)Context + v12 + 1651) = *((_DWORD *)Context + 554);
    *((_WORD *)Context + v12 + 1652) = 4310;
    if ( *((_BYTE *)Context + 2280) != 0 )
      KeSetEvent((PRKEVENT)Context + 93, 0, 0);
    else
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 278), KmclpRundownCountZero, DelayedWorkQueue, Context);
  }
}

// ==================== 0x14000a44c: KmclLockChannel ====================
void __fastcall KmclLockChannel(__int64 a1)
{
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 2288));
}

// ==================== 0x14000a484: KmclUnlockChannel ====================
void __fastcall KmclUnlockChannel(__int64 a1)
{
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 2288));
  KeLeaveCriticalRegion();
}

// ==================== 0x14000a4b4: KmclpAllocateForStorageChannel ====================
NTSTATUS __fastcall KmclpAllocateForStorageChannel(struct _KEVENT *StartContext)
{
  NTSTATUS result; // eax
  void *v3; // rcx
  struct _IO_WORKITEM *Blink; // rcx
  void *ThreadHandle; // [rsp+50h] [rbp+8h] BYREF

  ThreadHandle = nullptr;
  StartContext[95].Header.Signalling = 0;
  KeInitializeEvent(StartContext + 93, SynchronizationEvent, 0);
  KeInitializeEvent(StartContext + 94, NotificationEvent, 0);
  result = PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             nullptr,
             nullptr,
             nullptr,
             KmclpRundownCountZeroThread,
             StartContext);
  if ( result >= 0 )
  {
    v3 = ThreadHandle;
    StartContext[95].Header.Type = 1;
    ZwClose(v3);
    Blink = (struct _IO_WORKITEM *)StartContext[92].Header.WaitListHead.Blink;
    if ( Blink != nullptr )
    {
      IoFreeWorkItem(Blink);
      StartContext[92].Header.WaitListHead.Blink = nullptr;
    }
    return 0;
  }
  return result;
}

// ==================== 0x14000a57c: KmclpClientCloseChannel ====================
__int64 __fastcall KmclpClientCloseChannel(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 2808;
  ExAcquirePushLockExclusiveEx(a1 + 2808, 0);
  *(_BYTE *)(a1 + 2806) = 0;
  ExReleasePushLockExclusiveEx(v1, 0);
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2392))(*(_QWORD *)(a1 + 2368));
}

// ==================== 0x14000a5e0: KmclpClientFindVmbusAndUnlock ====================
__int64 __fastcall KmclpClientFindVmbusAndUnlock(unsigned __int16 *Context, __int64 a2, __int64 a3)
{
  void *v4; // rbp
  signed __int32 v5; // edi
  signed int v6; // edi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  int v10; // edi
  PDEVICE_OBJECT LowerDeviceObject; // rax
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  NTSTATUS v16; // eax
  __int64 v17; // r8
  void **v18; // rsi
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 36, a3, Context, *((_DWORD *)Context + 550));
  }
  v4 = nullptr;
  *((_DWORD *)Context + 550) = 1;
  v5 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v6 = v5 % 0x18u;
  else
    v6 = v5 % -24;
  LOBYTE(Context[3 * v6 + 1650]) = *((_BYTE *)Context + 2200);
  v7 = 3LL * v6;
  HIBYTE(Context[v7 + 1650]) = *((_BYTE *)Context + 2204);
  Context[v7 + 1651] = *((_DWORD *)Context + 554);
  Context[v7 + 1652] = 1296;
  if ( *((_BYTE *)Context + 1985) != 0 )
  {
    v8 = VmbusSendInterfaceQuery((__int64)Context);
    v10 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 37, v9, Context, v8);
      }
      goto LABEL_49;
    }
  }
  else if ( *((_BYTE *)Context + 1984) != 0 )
  {
    v14 = Context[1640];
    *((_QWORD *)Context + 336) = KeGetCurrentThread();
    *((_DWORD *)Context + 674) = 259;
    if ( ((unsigned __int8 (__fastcall *)(unsigned __int16 *, __int64))WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc)(
           Context + 878,
           v14) != 0 )
    {
      v15 = Context[1640];
      Context[1412] = 257;
      v16 = ((__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, __int64, struct _KTHREAD *(__fastcall *)(ULONG_PTR, PVOID, _OWORD *, _OWORD *), unsigned __int16 *))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
              Context + 878,
              Context + 886,
              v15,
              KmclChannelArriveCallback,
              Context);
      v18 = (void **)(Context + 1340);
    }
    else
    {
      v18 = (void **)(Context + 1340);
      v16 = IoRegisterPlugPlayNotification(
              EventCategoryDeviceInterfaceChange,
              1u,
              Context + 878,
              *(PDRIVER_OBJECT *)(*((_QWORD *)Context + 408) + 8LL),
              KmclpVmbusArrivalNotification,
              Context,
              (PVOID *)Context + 335);
    }
    *((_QWORD *)Context + 336) = 0;
    v10 = v16;
    if ( v16 < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_49;
      }
      v20 = 40;
LABEL_48:
      WPP_SF_qd(v19->AttachedDevice, v20, v17, Context, v10);
      goto LABEL_49;
    }
    v10 = *((_DWORD *)Context + 674);
    if ( v10 == 259 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 41, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
      }
      v10 = 0;
      goto LABEL_50;
    }
    if ( *((_BYTE *)Context + 2824) == 0 )
    {
      v4 = *v18;
      *v18 = nullptr;
      if ( v10 < 0 )
      {
LABEL_49:
        KmclpDisableClosedChannel((ULONG_PTR)Context);
LABEL_50:
        KmclUnlockChannel((__int64)Context);
        goto LABEL_52;
      }
    }
  }
  else
  {
    LowerDeviceObject = IoGetLowerDeviceObject(*((PDEVICE_OBJECT *)Context + 408));
    *((_QWORD *)Context + 340) = LowerDeviceObject;
    if ( LowerDeviceObject == nullptr )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 38, v12, Context, *((_QWORD *)Context + 408));
      }
      v10 = -1073741811;
      goto LABEL_49;
    }
    v10 = VmbusSendInterfaceQuery((__int64)Context);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 39, v13, Context, v10);
      }
      ObfDereferenceObject(*((PVOID *)Context + 340));
      *((_QWORD *)Context + 340) = 0;
      goto LABEL_49;
    }
  }
  v10 = KmclpClientOpenChannel((ULONG_PTR)Context);
  if ( v10 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_49;
    }
    v20 = 42;
    goto LABEL_48;
  }
  KmclpResumePausedChannelAndUnlock(Context);
  v10 = 0;
LABEL_52:
  if ( v4 != nullptr )
    IoUnregisterPlugPlayNotificationEx(v4);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 43, v21, Context, v10);
  }
  return (unsigned int)v10;
}

// ==================== 0x14000a9e8: KmclpClientOpenChannel ====================
__int64 __fastcall KmclpClientOpenChannel(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // r8
  int BounceBlock; // ebx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  ULONG v10; // esi
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // edx
  int v18; // r13d
  int v19; // eax
  unsigned int v20; // r14d
  __int64 *v21; // r12
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v25; // r8
  PDEVICE_OBJECT v26; // rcx
  __int64 v27; // rdx
  bool v28; // zf
  int v29; // eax
  int v30; // eax
  signed __int32 v31; // ebx
  signed int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  struct _PROCESSOR_NUMBER ProcNumber[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+70h] [rbp-98h]
  struct _GROUP_AFFINITY Affinity_8; // [rsp+80h] [rbp-88h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v41[22]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD v42[32]; // [rsp+150h] [rbp+48h] BYREF

  memset(v42, 0, sizeof(v42));
  memset(v41, 0, sizeof(v41));
  v36 = 0;
  ProcNumber[1] = 0;
  Affinity_8 = 0;
  ProcNumber[0] = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(
      WPP_GLOBAL_Control->AttachedDevice,
      53,
      v2,
      BugCheckParameter2,
      *(_DWORD *)(BugCheckParameter2 + 2200),
      *(unsigned __int8 *)(BugCheckParameter2 + 2824));
  }
  PreviousAffinity = 0;
  if ( *(_BYTE *)(BugCheckParameter2 + 2824) != 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(BugCheckParameter2 + 2872))(
           *(_QWORD *)(BugCheckParameter2 + 2840),
           v41);
  else
    v3 = KmclpSynchronousIoControl(BugCheckParameter2, 4112420, 0, 0, v41, 176);
  BounceBlock = v3;
  if ( v3 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_40;
    }
    v7 = 54;
    goto LABEL_33;
  }
  v8 = *(_OWORD *)v41;
  *(_QWORD *)(BugCheckParameter2 + 3080) = v41[5];
  v9 = *(_OWORD *)&v41[2];
  *(_QWORD *)(BugCheckParameter2 + 3088) = v41[6];
  *(__int128 *)(BugCheckParameter2 + 2736) = v8;
  *(__int128 *)(BugCheckParameter2 + 2752) = v9;
  if ( *(_BYTE *)(BugCheckParameter2 + 2896) != 0 )
    *(_BYTE *)(BugCheckParameter2 + 2897) = BYTE6(v41[4]);
  v10 = *(_DWORD *)(BugCheckParameter2 + 1968);
  v11 = *(_OWORD *)&v41[9];
  *(_OWORD *)(BugCheckParameter2 + 1824) = *(_OWORD *)&v41[7];
  v12 = *(_OWORD *)&v41[11];
  *(_OWORD *)(BugCheckParameter2 + 1840) = v11;
  v13 = *(_OWORD *)&v41[13];
  *(_OWORD *)(BugCheckParameter2 + 1856) = v12;
  v14 = *(_OWORD *)&v41[15];
  *(_OWORD *)(BugCheckParameter2 + 1872) = v13;
  v15 = *(_OWORD *)&v41[17];
  *(_OWORD *)(BugCheckParameter2 + 1888) = v14;
  v16 = *(_OWORD *)&v41[19];
  *(_OWORD *)(BugCheckParameter2 + 1904) = v15;
  *(_QWORD *)&v15 = v41[21];
  *(_OWORD *)(BugCheckParameter2 + 1920) = v16;
  *(_QWORD *)(BugCheckParameter2 + 1936) = v15;
  if ( v10 == -1 )
  {
    v10 = v41[4];
    *(_DWORD *)(BugCheckParameter2 + 1968) = v41[4];
  }
  if ( KeGetProcessorNumberFromIndex(v10, ProcNumber) >= 0 )
  {
    Affinity_8.Group = ProcNumber[0].Group;
    Affinity_8.Mask = 1LL << ProcNumber[0].Number;
    KeSetSystemGroupAffinityThread(&Affinity_8, &PreviousAffinity);
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 2897) != 0 )
  {
    v17 = *(_DWORD *)(BugCheckParameter2 + 1972);
    if ( v17 != 0 )
    {
      BounceBlock = KmclpAllocateBounceBlock(BugCheckParameter2, v17, 1);
      if ( BounceBlock < 0 )
        goto LABEL_40;
    }
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1729) == 0 )
  {
    BounceBlock = InOpenChannel((_QWORD *)BugCheckParameter2);
    if ( BounceBlock < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_40;
      }
      v7 = 55;
      goto LABEL_33;
    }
  }
  BounceBlock = KmclpInitializeVmbusConnection(BugCheckParameter2);
  if ( BounceBlock < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v7 = 56;
LABEL_33:
      WPP_SF_qd(v6->AttachedDevice, v7, v4, BugCheckParameter2, BounceBlock);
    }
LABEL_40:
    KmclpTeardownOpenChannelState(BugCheckParameter2);
    KmclpDisableClosedChannel(BugCheckParameter2);
    goto LABEL_41;
  }
  v18 = *(_DWORD *)(BugCheckParameter2 + 1964);
  v19 = *(_DWORD *)(BugCheckParameter2 + 1960) + 1;
  v20 = v18 + 1;
  *(_DWORD *)(BugCheckParameter2 + 2712) = v19;
  *(_DWORD *)(BugCheckParameter2 + 2716) = v18 + 1;
  if ( *(_BYTE *)(BugCheckParameter2 + 2824) != 0 )
  {
    v21 = (__int64 *)(BugCheckParameter2 + 2704);
    BounceBlock = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(BugCheckParameter2 + 2880))(
                    *(_QWORD *)(BugCheckParameter2 + 2840),
                    (unsigned int)(v19 + v18 + 1),
                    v20,
                    BugCheckParameter2 + 2704);
    if ( BounceBlock < 0 )
    {
LABEL_36:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 57, v22, BugCheckParameter2, BounceBlock);
      }
      goto LABEL_40;
    }
  }
  else
  {
    LODWORD(v36) = v19 + v20;
    HIDWORD(v36) = v18 + 1;
    BounceBlock = KmclpSynchronousIoControl(BugCheckParameter2, 4112430, &v36, 8, &ProcNumber[1], 4);
    if ( BounceBlock < 0 )
      goto LABEL_36;
    (*(void (__fastcall **)(_QWORD, _QWORD, ULONG_PTR))(BugCheckParameter2 + 2448))(
      *(_QWORD *)(BugCheckParameter2 + 2368),
      *(_DWORD *)&ProcNumber[1],
      BugCheckParameter2 + 2704);
    v21 = (__int64 *)(BugCheckParameter2 + 2704);
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1729) == 0 )
  {
    BounceBlock = PkInitializeRingBuffer((void *)(BugCheckParameter2 + 64), *v21, *v21 + 4096, v18);
    if ( BounceBlock < 0 )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v27 = 58;
LABEL_78:
        WPP_SF_qd(v26->AttachedDevice, v27, v25, BugCheckParameter2, BounceBlock);
      }
LABEL_79:
      KmclpClientCloseChannel(BugCheckParameter2);
      goto LABEL_40;
    }
    *(_QWORD *)(BugCheckParameter2 + 216) = BugCheckParameter2 + 488;
  }
  ExAcquirePushLockExclusiveEx(BugCheckParameter2 + 2808, 0);
  *(_BYTE *)(BugCheckParameter2 + 2806) = 1;
  ExReleasePushLockExclusiveEx(BugCheckParameter2 + 2808, 0);
  v28 = *(_BYTE *)(BugCheckParameter2 + 1986) == 0;
  v29 = 1;
  v42[30] = v10;
  if ( !v28 )
    v29 = 3;
  v42[31] = v29;
  if ( *(_BYTE *)(BugCheckParameter2 + 2824) != 0 )
  {
    Event.Header.WaitListHead = 0;
    v38 = 0;
    KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, SynchronizationEvent, 0);
    BounceBlock = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64 (__fastcall *)(), LIST_ENTRY *))(BugCheckParameter2 + 2888))(
                    *(_QWORD *)(BugCheckParameter2 + 2840),
                    v42,
                    KmclpOpenChannelCompletionCallback,
                    &Event.Header.WaitListHead);
    if ( BounceBlock == 259 )
    {
      KeWaitForSingleObject(&Event.Header.WaitListHead, Executive, 0, 0, nullptr);
      BounceBlock = DWORD2(v38);
    }
  }
  else
  {
    BounceBlock = KmclpSynchronousIoControl(BugCheckParameter2, 4112436, v42, 128, 0, 0);
  }
  if ( BounceBlock < 0 )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_79;
    }
    v27 = 59;
    goto LABEL_78;
  }
  *(_DWORD *)(BugCheckParameter2 + 3276) = v10;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      60,
      &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids,
      BugCheckParameter2);
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 2024) != 0 )
    v30 = (*(__int64 (__fastcall **)(ULONG_PTR, _QWORD))(BugCheckParameter2 + 2048))(
            BugCheckParameter2,
            *(_QWORD *)(BugCheckParameter2 + 2040));
  else
    v30 = (*(__int64 (__fastcall **)(ULONG_PTR))(BugCheckParameter2 + 2040))(BugCheckParameter2);
  BounceBlock = v30;
  if ( v30 < 0 )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_79;
    }
    v27 = 61;
    goto LABEL_78;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 62, v25, BugCheckParameter2, v30);
  }
  *(_DWORD *)(BugCheckParameter2 + 2200) = 4;
  v31 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 3296));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v32 = v31 % 0x18u;
  else
    v32 = v31 % -24;
  v33 = v32;
  BounceBlock = 0;
  *(_BYTE *)(BugCheckParameter2 + 6 * v33 + 3300) = *(_BYTE *)(BugCheckParameter2 + 2200);
  v34 = 3 * v33;
  *(_BYTE *)(BugCheckParameter2 + 2 * v34 + 3301) = *(_BYTE *)(BugCheckParameter2 + 2204);
  *(_WORD *)(BugCheckParameter2 + 2 * v34 + 3302) = *(_DWORD *)(BugCheckParameter2 + 2216);
  *(_WORD *)(BugCheckParameter2 + 2 * v34 + 3304) = 2330;
LABEL_41:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 63, v23, BugCheckParameter2, BounceBlock);
  }
  return (unsigned int)BounceBlock;
}

// ==================== 0x14000b178: KmclpContinueChannelRundownAndUnlock ====================
__int64 __fastcall KmclpContinueChannelRundownAndUnlock(char *Context, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  void *v5; // r12
  signed __int32 v6; // edi
  signed int v7; // edi
  __int64 v8; // rcx
  signed __int32 v9; // edi
  signed int v10; // edi
  __int64 v11; // rcx
  signed __int32 v12; // edi
  signed int v13; // edi
  __int64 v14; // rcx
  signed __int32 v15; // edi
  signed int v16; // edi
  __int64 v17; // rcx
  struct _FAST_MUTEX *v18; // r13
  char *v19; // r14
  signed __int32 v20; // edi
  __int64 v21; // r8
  signed int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int16 v25; // r8
  signed __int32 v26; // edi
  signed int v27; // edi
  __int64 v28; // rcx
  signed __int32 v29; // edi
  signed int v30; // edi
  __int64 v31; // rcx
  signed __int32 v32; // edi
  signed int v33; // edi
  __int64 v34; // rcx
  signed __int32 v35; // edi
  signed int v36; // edi
  __int64 v37; // rcx
  int v38; // eax
  char v39; // al
  signed __int32 v40; // edi
  signed int v41; // edi
  __int64 v42; // rcx
  signed __int32 v43; // edi
  signed int v44; // edi
  __int64 v45; // rcx
  char *v46; // r14
  signed __int32 v47; // edi
  __int64 v48; // r8
  signed int v49; // edi
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // eax
  signed __int32 v53; // edi
  signed int v54; // edi
  __int64 v55; // rcx
  __int64 result; // rax
  void *v57; // [rsp+70h] [rbp+8h]
  __int64 v58; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v58 = 0;
  v5 = nullptr;
  v57 = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 98, a3, Context, *((_DWORD *)Context + 550));
  }
  switch ( *((_DWORD *)Context + 550) )
  {
    case 3:
      v52 = *((_DWORD *)Context + 551);
      if ( v52 != 1 )
      {
        if ( v52 == 4 || Context[1728] == 0 )
        {
          Context[2344] &= ~2u;
          KmclpDisableClosedChannel((ULONG_PTR)Context);
        }
        else if ( v52 != 3 )
        {
          *((_DWORD *)Context + 550) = 5;
          v53 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
          if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
            v54 = v53 % 0x18u;
          else
            v54 = v53 % -24;
          Context[6 * v54 + 3300] = Context[2200];
          v55 = 3LL * v54;
          Context[2 * v55 + 3301] = Context[2204];
          *(_WORD *)&Context[2 * v55 + 3302] = *((_DWORD *)Context + 554);
          *(_WORD *)&Context[2 * v55 + 3304] = 3925;
          KmclpStartWaitForAction(Context);
        }
      }
      goto LABEL_137;
    case 4:
      v38 = *((_DWORD *)Context + 551);
      if ( v38 != 1 )
      {
        if ( Context[1798] != 0 && v38 == 3 )
        {
          v4 = *((_QWORD *)Context + 276);
          v39 = Context[2344];
          v58 = v4;
          *((_QWORD *)Context + 276) = 0;
          if ( (v39 & 0x40) != 0 )
          {
            v5 = *((void **)Context + 395);
            v57 = v5;
            Context[2344] = v39 & 0xBF;
          }
        }
        *((_DWORD *)Context + 550) = 11;
        v40 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
          v41 = v40 % 0x18u;
        else
          v41 = v40 % -24;
        Context[6 * v41 + 3300] = Context[2200];
        v42 = 3LL * v41;
        Context[2 * v42 + 3301] = Context[2204];
        *(_WORD *)&Context[2 * v42 + 3302] = *((_DWORD *)Context + 554);
        *(_WORD *)&Context[2 * v42 + 3304] = 3756;
        _InterlockedExchange((volatile __int32 *)Context + 554, 1);
        v43 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
          v44 = v43 % 0x18u;
        else
          v44 = v43 % -24;
        Context[6 * v44 + 3300] = Context[2200];
        v45 = 3LL * v44;
        Context[2 * v45 + 3301] = Context[2204];
        *(_WORD *)&Context[2 * v45 + 3302] = *((_DWORD *)Context + 554);
        *(_WORD *)&Context[2 * v45 + 3304] = 3758;
        Context[2344] &= ~2u;
        KmclUnlockChannel((__int64)Context);
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(Context + 3176));
        v46 = *((char **)Context + 404);
        if ( v46 != Context + 3232 )
        {
          do
          {
            _InterlockedIncrement((volatile signed __int32 *)Context + 554);
            v47 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
            if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
              v49 = v47 % 0x18u;
            else
              v49 = v47 % -24;
            Context[6 * v49 + 3300] = Context[2200];
            v50 = 3LL * v49;
            Context[2 * v50 + 3301] = Context[2204];
            *(_WORD *)&Context[2 * v50 + 3302] = *((_DWORD *)Context + 554);
            *(_WORD *)&Context[2 * v50 + 3304] = 3781;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            {
              WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 105, v48, Context, v46 - 3248);
            }
            KmclpDisableChannel(v46 - 3248);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            {
              WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 106, v51, Context, v46 - 3248);
            }
            v46 = *(char **)v46;
          }
          while ( v46 != Context + 3232 );
          v5 = v57;
          v4 = v58;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(Context + 3176));
        KeLeaveCriticalRegion();
        if ( Context[1729] == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 107, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
          }
          InStopQueue((__int64)Context);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 108, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
          }
        }
        if ( Context[1728] == 0 )
          KmclpClientCloseChannel((__int64)Context);
        if ( v4 != 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 109, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
          }
          KmclpSignalWaiters(v4);
        }
        if ( v5 != nullptr )
          KmclDecrementRundownCount(v5, 1, 3850);
        v25 = 3853;
        goto LABEL_64;
      }
LABEL_137:
      KmclpFinishSuspendProcessAndUnlock(Context);
      break;
    case 5:
      *((_DWORD *)Context + 550) = 8;
      v29 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v30 = v29 % 0x18u;
      else
        v30 = v29 % -24;
      Context[6 * v30 + 3300] = Context[2200];
      v31 = 3LL * v30;
      Context[2 * v31 + 3301] = Context[2204];
      *(_WORD *)&Context[2 * v31 + 3302] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[2 * v31 + 3304] = 3864;
      _InterlockedExchange((volatile __int32 *)Context + 554, 1);
      v32 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v33 = v32 % 0x18u;
      else
        v33 = v32 % -24;
      Context[6 * v33 + 3300] = Context[2200];
      v34 = 3LL * v33;
      Context[2 * v34 + 3301] = Context[2204];
      *(_WORD *)&Context[2 * v34 + 3302] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[2 * v34 + 3304] = 3866;
      if ( Context[2804] != 0 )
      {
        if ( Context[2824] != 0 )
        {
          (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))Context + 358))(*((_QWORD *)Context + 355), 0, 0);
          Context[2804] = 0;
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)Context + 554, 1u);
          v35 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
          if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
            v36 = v35 % 0x18u;
          else
            v36 = v35 % -24;
          Context[6 * v36 + 3300] = Context[2200];
          v37 = 3LL * v36;
          Context[2 * v37 + 3301] = Context[2204];
          *(_WORD *)&Context[2 * v37 + 3302] = *((_DWORD *)Context + 554);
          *(_WORD *)&Context[2 * v37 + 3304] = 3882;
          IoCancelIrp(*((PIRP *)Context + 348));
        }
      }
      KmclUnlockChannel((__int64)Context);
      v25 = 3889;
      goto LABEL_64;
    case 6:
      *((_DWORD *)Context + 550) = 9;
      v26 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v27 = v26 % 0x18u;
      else
        v27 = v26 % -24;
      Context[6 * v27 + 3300] = Context[2200];
      v28 = 3LL * v27;
      Context[2 * v28 + 3301] = Context[2204];
      *(_WORD *)&Context[2 * v28 + 3302] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[2 * v28 + 3304] = 3563;
      KmclUnlockChannel((__int64)Context);
      break;
    case 7:
      v6 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v7 = v6 % 0x18u;
      else
        v7 = v6 % -24;
      Context[6 * v7 + 3300] = Context[2200];
      v8 = 3LL * v7;
      Context[2 * v8 + 3301] = Context[2204];
      *(_WORD *)&Context[2 * v8 + 3302] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[2 * v8 + 3304] = 3577;
      _InterlockedExchange((volatile __int32 *)Context + 554, 1);
      v9 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v10 = v9 % 0x18u;
      else
        v10 = v9 % -24;
      Context[6 * v10 + 3300] = Context[2200];
      v11 = 3LL * v10;
      Context[2 * v11 + 3301] = Context[2204];
      *(_WORD *)&Context[2 * v11 + 3302] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[2 * v11 + 3304] = 3579;
      *((_DWORD *)Context + 550) = 10;
      v12 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v13 = v12 % 0x18u;
      else
        v13 = v12 % -24;
      Context[6 * v13 + 3300] = Context[2200];
      v14 = 3LL * v13;
      Context[2 * v14 + 3301] = Context[2204];
      *(_WORD *)&Context[2 * v14 + 3302] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[2 * v14 + 3304] = 3587;
      if ( Context[2804] != 0 )
      {
        if ( Context[2824] != 0 )
        {
          (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))Context + 358))(*((_QWORD *)Context + 355), 0, 0);
          Context[2804] = 0;
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)Context + 554, 1u);
          v15 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
          if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
            v16 = v15 % 0x18u;
          else
            v16 = v15 % -24;
          Context[6 * v16 + 3300] = Context[2200];
          v17 = 3LL * v16;
          Context[2 * v17 + 3301] = Context[2204];
          *(_WORD *)&Context[2 * v17 + 3302] = *((_DWORD *)Context + 554);
          *(_WORD *)&Context[2 * v17 + 3304] = 3607;
          IoCancelIrp(*((PIRP *)Context + 348));
        }
      }
      KmclUnlockChannel((__int64)Context);
      KeEnterCriticalRegion();
      v18 = (struct _FAST_MUTEX *)(Context + 3176);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(Context + 3176));
      v19 = *((char **)Context + 404);
      if ( v19 != Context + 3232 )
      {
        do
        {
          _InterlockedIncrement((volatile signed __int32 *)Context + 554);
          v20 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
          if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
            v22 = v20 % 0x18u;
          else
            v22 = v20 % -24;
          Context[6 * v22 + 3300] = Context[2200];
          v23 = 3LL * v22;
          Context[2 * v23 + 3301] = Context[2204];
          *(_WORD *)&Context[2 * v23 + 3302] = *((_DWORD *)Context + 554);
          *(_WORD *)&Context[2 * v23 + 3304] = 3629;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 99, v21, Context, v19 - 3248);
          }
          KmclpPauseChannel(v19 - 3248);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 100, v24, Context, v19 - 3248);
          }
          v19 = *(char **)v19;
        }
        while ( v19 != Context + 3232 );
        v18 = (struct _FAST_MUTEX *)(Context + 3176);
      }
      ExReleaseFastMutexUnsafe(v18);
      KeLeaveCriticalRegion();
      if ( Context[1729] == 0 || *((_QWORD *)Context + 266) != 0 )
        (*((void (__fastcall **)(_QWORD))Context + 313))(*((_QWORD *)Context + 296));
      if ( Context[1729] == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 101, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
        }
        InPauseQueue((KSPIN_LOCK *)Context);
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          goto LABEL_56;
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 102, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 103, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
      }
LABEL_56:
      if ( Context[2024] != 0 )
        (*((void (__fastcall **)(char *, _QWORD))Context + 258))(Context, *((_QWORD *)Context + 255));
      else
        (*((void (__fastcall **)(char *))Context + 257))(Context);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 104, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
      }
      v25 = 3722;
LABEL_64:
      KmclDecrementRundownCount(Context, 1, v25);
      break;
    default:
      break;
  }
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      return WPP_SF_q(
               WPP_GLOBAL_Control->AttachedDevice,
               110,
               &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids,
               Context);
  }
  return result;
}

// ==================== 0x14000be90: KmclpDirectWaitForActionCallback ====================
void __fastcall KmclpDirectWaitForActionCallback(PVOID Context, int a2)
{
  *((_DWORD *)Context + 700) = a2;
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 349), KmclpWaitForActionWorkerRoutine, DelayedWorkQueue, Context);
}

// ==================== 0x14000becc: KmclpDisableChannel ====================
void __fastcall KmclpDisableChannel(__int64 Context, unsigned __int8 a2)
{
  int v2; // r14d
  __int64 v4; // r8
  int v5; // ecx
  int v6; // ecx
  signed __int32 v7; // ebx
  signed int v8; // ebx
  __int64 v9; // rcx
  signed __int32 v10; // ebx
  signed int v11; // ebx
  __int64 v12; // rcx
  void *v13; // rbx
  signed __int32 v14; // ebx
  signed int v15; // ebx
  __int64 v16; // rcx
  signed __int32 v17; // ebx
  signed int v18; // ebx
  __int64 v19; // rcx

  v2 = a2;
  KmclLockChannel(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 23, v4, Context, *(_DWORD *)(Context + 2200), v2);
  }
  *(_BYTE *)(Context + 2344) &= ~4u;
  v5 = *(_DWORD *)(Context + 2200);
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      if ( v6 == 11 )
      {
        KmclUnlockChannel(Context);
        if ( *(_BYTE *)(Context + 2024) != 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(Context + 2056))(Context, *(_QWORD *)(Context + 2040));
        else
          (*(void (__fastcall **)(__int64))(Context + 2048))(Context);
      }
      else
      {
        *(_DWORD *)(Context + 2204) = 4;
        v7 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
          v8 = v7 % 0x18u;
        else
          v8 = v7 % -24;
        *(_BYTE *)(Context + 6LL * v8 + 3300) = *(_BYTE *)(Context + 2200);
        v9 = 3LL * v8;
        *(_BYTE *)(Context + 2 * v9 + 3301) = *(_BYTE *)(Context + 2204);
        *(_WORD *)(Context + 2 * v9 + 3302) = *(_DWORD *)(Context + 2216);
        *(_WORD *)(Context + 2 * v9 + 3304) = 669;
        KmclpRundownChannelStateAndUnlock((PVOID)Context);
      }
      return;
    }
    *(_DWORD *)(Context + 2200) = 2;
    v10 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v11 = v10 % 0x18u;
    else
      v11 = v10 % -24;
    *(_BYTE *)(Context + 6LL * v11 + 3300) = *(_BYTE *)(Context + 2200);
    v12 = 3LL * v11;
    *(_BYTE *)(Context + 2 * v12 + 3301) = *(_BYTE *)(Context + 2204);
    *(_WORD *)(Context + 2 * v12 + 3302) = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v12 + 3304) = 623;
    if ( *(_BYTE *)(Context + 2824) != 0 )
    {
      VmbusDropArrivalRemovalInterface(Context);
    }
    else
    {
      v13 = *(void **)(Context + 2680);
      *(_QWORD *)(Context + 2680) = 0;
      KmclUnlockChannel(Context);
      IoUnregisterPlugPlayNotificationEx(v13);
      KmclLockChannel(Context);
    }
    *(_DWORD *)(Context + 2200) = 0;
    v14 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v15 = v14 % 0x18u;
    else
      v15 = v14 % -24;
    *(_BYTE *)(Context + 6LL * v15 + 3300) = *(_BYTE *)(Context + 2200);
    v16 = 3LL * v15;
    *(_BYTE *)(Context + 2 * v16 + 3301) = *(_BYTE *)(Context + 2204);
    *(_WORD *)(Context + 2 * v16 + 3302) = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v16 + 3304) = 652;
  }
  KmclUnlockChannel(Context);
  if ( (_BYTE)v2 == 0 )
  {
    v17 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v18 = v17 % 0x18u;
    else
      v18 = v17 % -24;
    v19 = 3LL * v18;
    *(_BYTE *)(Context + 2 * v19 + 3300) = *(_BYTE *)(Context + 2200);
    *(_BYTE *)(Context + 2 * v19 + 3301) = *(_BYTE *)(Context + 2204);
    *(_WORD *)(Context + 2 * v19 + 3302) = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v19 + 3304) = 661;
    KmclDecrementRundownCount(*(PVOID *)(Context + 3160), 0, 662);
  }
}

// ==================== 0x14000c234: KmclpDisableClosedChannel ====================
__int64 __fastcall KmclpDisableClosedChannel(ULONG_PTR BugCheckParameter2)
{
  void *v2; // rdi
  IRP *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  signed __int32 v6; // edi
  signed int v7; // edi
  __int64 v8; // rcx
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      121,
      &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids,
      BugCheckParameter2);
  }
  v2 = nullptr;
  ExAcquireFastMutex(&KmclPerformanceCounterLock);
  if ( *(_QWORD *)(BugCheckParameter2 + 2168) != 0 )
  {
    v2 = *(void **)(BugCheckParameter2 + 2168);
    *(_QWORD *)(BugCheckParameter2 + 2168) = 0;
    *(_WORD *)(BugCheckParameter2 + 2160) = 0;
  }
  ExReleaseFastMutex(&KmclPerformanceCounterLock);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x636D6B56u);
  v3 = *(IRP **)(BugCheckParameter2 + 2784);
  if ( v3 != nullptr )
  {
    IoFreeIrp(v3);
    *(_QWORD *)(BugCheckParameter2 + 2784) = 0;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 2897) != 0 )
    KmclpFreeAllBounceBlocks(BugCheckParameter2);
  VmbusDropInterface((_QWORD *)BugCheckParameter2);
  VmbusDropArrivalRemovalInterface(BugCheckParameter2);
  if ( *(_BYTE *)(BugCheckParameter2 + 1985) == 0 )
  {
    v4 = *(void **)(BugCheckParameter2 + 2720);
    if ( v4 != nullptr )
    {
      ObfDereferenceObject(v4);
      *(_QWORD *)(BugCheckParameter2 + 2720) = 0;
    }
    v5 = *(void **)(BugCheckParameter2 + 2728);
    if ( v5 != nullptr )
    {
      ObfDereferenceObject(v5);
      *(_QWORD *)(BugCheckParameter2 + 2728) = 0;
    }
  }
  *(_OWORD *)(BugCheckParameter2 + 2752) = 0;
  *(_OWORD *)(BugCheckParameter2 + 2736) = 0;
  *(_DWORD *)(BugCheckParameter2 + 2200) = 0;
  v6 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 3296));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v7 = v6 % 0x18u;
  else
    v7 = v6 % -24;
  *(_BYTE *)(BugCheckParameter2 + 6LL * v7 + 3300) = *(_BYTE *)(BugCheckParameter2 + 2200);
  v8 = 3LL * v7;
  *(_BYTE *)(BugCheckParameter2 + 2 * v8 + 3301) = *(_BYTE *)(BugCheckParameter2 + 2204);
  result = *(unsigned int *)(BugCheckParameter2 + 2216);
  *(_WORD *)(BugCheckParameter2 + 2 * v8 + 3302) = result;
  *(_WORD *)(BugCheckParameter2 + 2 * v8 + 3304) = 4532;
  return result;
}

// ==================== 0x14000c414: KmclpFinishSuspendProcessAndUnlock ====================
void __fastcall KmclpFinishSuspendProcessAndUnlock(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int32 v4; // edi
  signed int v5; // edi
  __int64 v6; // rcx
  char v7; // al
  void *v8; // rsi
  __int64 v9; // rdi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(
      WPP_GLOBAL_Control->AttachedDevice,
      119,
      a3,
      a1,
      *(_DWORD *)(a1 + 2200),
      (*(_BYTE *)(a1 + 2344) & 0x40) != 0);
  }
  *(_DWORD *)(a1 + 2204) = 0;
  v4 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 3296));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v5 = v4 % 0x18u;
  else
    v5 = v4 % -24;
  *(_BYTE *)(a1 + 6LL * v5 + 3300) = *(_BYTE *)(a1 + 2200);
  v6 = 3LL * v5;
  *(_BYTE *)(a1 + 2 * v6 + 3301) = *(_BYTE *)(a1 + 2204);
  *(_WORD *)(a1 + 2 * v6 + 3302) = *(_DWORD *)(a1 + 2216);
  *(_WORD *)(a1 + 2 * v6 + 3304) = 4368;
  v7 = *(_BYTE *)(a1 + 2344);
  if ( (v7 & 0x40) != 0 )
  {
    v8 = *(void **)(a1 + 3160);
    *(_BYTE *)(a1 + 2344) = v7 & 0xBF;
  }
  else
  {
    v8 = nullptr;
  }
  v9 = *(_QWORD *)(a1 + 2208);
  *(_QWORD *)(a1 + 2208) = 0;
  if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() == 0 )
    KmclUnlockChannel(a1);
  if ( v8 != nullptr && (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() == 0 )
    KmclDecrementRundownCount(*(PVOID *)(a1 + 3160), 1, 4396);
  if ( v9 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 120, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, a1);
    }
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() == 0 )
      KmclpSignalWaiters(v9);
  }
  if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KmclUnlockChannel(a1);
    if ( v8 != nullptr )
      KmclDecrementRundownCount(v8, 1, 4428);
    if ( v9 != 0 )
      KmclpSignalWaiters(v9);
  }
}

// ==================== 0x14000c5f4: KmclpInitializeVmbusConnection ====================
__int64 __fastcall KmclpInitializeVmbusConnection(__int64 a1)
{
  __int64 result; // rax
  PIRP Irp; // rax

  if ( *(_BYTE *)(a1 + 2824) != 0 )
  {
    *(_QWORD *)(a1 + 2784) = 0;
  }
  else
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 2720) + 76LL), 0);
    *(_QWORD *)(a1 + 2784) = Irp;
    if ( Irp == nullptr )
      return 3221225626LL;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(a1 + 2576))(*(_QWORD *)(a1 + 2368), 0, 0, a1 + 2768);
  result = KmclpEnablePerformanceCounters(a1);
  if ( (int)result >= 0 )
    return 0;
  return result;
}

// ==================== 0x14000c680: KmclpOpenChannelCompletionCallback ====================
LONG __fastcall KmclpOpenChannelCompletionCallback(struct _KEVENT *a1, LONG a2)
{
  a1[1].Header.LockNV = a2;
  return KeSetEvent(a1, 0, 0);
}

// ==================== 0x14000c6a4: KmclpPauseChannel ====================
void __fastcall KmclpPauseChannel(__int64 Context, unsigned __int8 a2)
{
  int v2; // esi
  __int64 v4; // r8
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  signed __int32 v10; // edi
  signed int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int32 v14; // edi
  signed int v15; // edi
  __int64 v16; // rcx
  signed __int32 v17; // edi
  signed int v18; // edi
  __int16 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  signed __int32 v22; // edi
  signed int v23; // edi

  v2 = a2;
  KmclLockChannel(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLLd(
      WPP_GLOBAL_Control->AttachedDevice,
      28,
      v4,
      Context,
      *(_DWORD *)(Context + 2200),
      *(_DWORD *)(Context + 2204),
      v2);
  }
  v5 = *(_DWORD *)(Context + 2200);
  if ( v5 == 0 || (v6 = v5 - 1) == 0 || (v7 = v6 - 2) == 0 || (v8 = v7 - 1) == 0 || v8 == 8 )
  {
    KmclUnlockChannel(Context);
    if ( (_BYTE)v2 != 0 )
      goto LABEL_32;
    v22 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v23 = v22 % 0x18u;
    else
      v23 = v22 % -24;
    v19 = 958;
    *(_BYTE *)(Context + 6LL * v23 + 3300) = *(_BYTE *)(Context + 2200);
    v20 = 3LL * v23;
    *(_BYTE *)(Context + 2 * v20 + 3301) = *(_BYTE *)(Context + 2204);
    v21 = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v20 + 3304) = 957;
    goto LABEL_31;
  }
  v9 = *(_DWORD *)(Context + 2204);
  if ( v9 != 0 )
  {
    if ( v9 != 2 )
      goto LABEL_15;
    *(_DWORD *)(Context + 2204) = 3;
    v14 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    v15 = (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 ? v14 % 0x18u : v14 % -24;
    *(_BYTE *)(Context + 6LL * v15 + 3300) = *(_BYTE *)(Context + 2200);
    v16 = 3LL * v15;
    *(_BYTE *)(Context + 2 * v16 + 3301) = *(_BYTE *)(Context + 2204);
    *(_WORD *)(Context + 2 * v16 + 3302) = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v16 + 3304) = 972;
    if ( *(_DWORD *)(Context + 2200) != 11 )
      goto LABEL_15;
    KmclUnlockChannel(Context);
    if ( (_BYTE)v2 != 0 )
      goto LABEL_32;
    v17 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v18 = v17 % 0x18u;
    else
      v18 = v17 % -24;
    v19 = 995;
    *(_BYTE *)(Context + 6LL * v18 + 3300) = *(_BYTE *)(Context + 2200);
    v20 = 3LL * v18;
    *(_BYTE *)(Context + 2 * v20 + 3301) = *(_BYTE *)(Context + 2204);
    v21 = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v20 + 3304) = 994;
LABEL_31:
    *(_WORD *)(Context + 2 * v20 + 3302) = v21;
    KmclDecrementRundownCount(*(PVOID *)(Context + 3160), 0, v19);
    goto LABEL_32;
  }
  *(_DWORD *)(Context + 2204) = 1;
  v10 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v11 = v10 % 0x18u;
  else
    v11 = v10 % -24;
  *(_BYTE *)(Context + 6LL * v11 + 3300) = *(_BYTE *)(Context + 2200);
  v12 = 3LL * v11;
  *(_BYTE *)(Context + 2 * v12 + 3301) = *(_BYTE *)(Context + 2204);
  *(_WORD *)(Context + 2 * v12 + 3302) = *(_DWORD *)(Context + 2216);
  *(_WORD *)(Context + 2 * v12 + 3304) = 967;
LABEL_15:
  KmclpRundownChannelStateAndUnlock((PVOID)Context);
LABEL_32:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 29, v13, Context, v2);
  }
}

// ==================== 0x14000c9f8: KmclpResumePausedChannelAndUnlock ====================
void __fastcall KmclpResumePausedChannelAndUnlock(char *Context, __int64 a2, __int64 a3)
{
  signed __int32 v4; // ebx
  signed int v5; // ebx
  __int64 v6; // rcx
  KIRQL v7; // al
  char v8; // al
  __int64 (__fastcall *v9)(); // rdx
  char *i; // rbx
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // esi
  signed __int32 v14; // ebx
  __int64 v15; // r8
  signed int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 70, a3, Context, *((_DWORD *)Context + 550));
  }
  *((_DWORD *)Context + 550) = 6;
  v4 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v5 = v4 % 0x18u;
  else
    v5 = v4 % -24;
  Context[6 * v5 + 3300] = Context[2200];
  v6 = 3LL * v5;
  Context[2 * v6 + 3301] = Context[2204];
  *(_WORD *)&Context[2 * v6 + 3302] = *((_DWORD *)Context + 554);
  *(_WORD *)&Context[2 * v6 + 3304] = 2690;
  if ( Context[1729] == 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 32);
    *((_DWORD *)Context + 66) = (*((_QWORD *)Context + 34) != (_QWORD)(Context + 272)) + 1;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 32, v7);
  }
  KmclUnlockChannel((__int64)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 71, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
  if ( Context[2024] != 0 )
    (*((void (__fastcall **)(char *, _QWORD))Context + 259))(Context, *((_QWORD *)Context + 255));
  else
    (*((void (__fastcall **)(char *))Context + 258))(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 72, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
  v8 = Context[1729];
  if ( v8 == 0 || *((_QWORD *)Context + 266) != 0 )
  {
    v9 = KmclpVmbusManualIsr;
    if ( v8 == 0 )
      v9 = (__int64 (__fastcall *)())KmclpVmbusIsr;
    (*((void (__fastcall **)(_QWORD, __int64 (__fastcall *)(), char *))Context + 312))(
      *((_QWORD *)Context + 296),
      v9,
      Context);
  }
  if ( Context[1729] == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 73, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
    OutPollQueue((__int64)Context, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 74, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
    InStartQueue((__int64)Context);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 75, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(Context + 3176));
  for ( i = *((char **)Context + 404); i != Context + 3232; i = *(char **)i )
  {
    KmclLockChannel((__int64)(i - 3248));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 76, v11, Context, i - 3248);
    }
    KmclpStartChannelAndUnlock(i - 3248);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 77, v12, Context, i - 3248);
    }
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(Context + 3176));
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 78, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
  if ( Context[2024] != 0 )
    (*((void (__fastcall **)(char *, _QWORD))Context + 260))(Context, *((_QWORD *)Context + 255));
  else
    (*((void (__fastcall **)(char *))Context + 259))(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 79, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
  KmclLockChannel((__int64)Context);
  v13 = *((_DWORD *)Context + 550);
  *((_DWORD *)Context + 550) = 7;
  v14 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v16 = v14 % 0x18u;
  else
    v16 = v14 % -24;
  v17 = v16;
  Context[6 * v16 + 3300] = Context[2200];
  v18 = 3LL * v16;
  Context[2 * v18 + 3301] = Context[2204];
  *(_WORD *)&Context[2 * v18 + 3302] = *((_DWORD *)Context + 554);
  *(_WORD *)&Context[2 * v18 + 3304] = 2852;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 80, v15, Context, v13);
  }
  if ( v13 == 6 )
  {
    KmclpStartWaitForAction(Context);
    KmclUnlockChannel((__int64)Context);
  }
  else
  {
    KmclpContinueChannelRundownAndUnlock(Context, v17, v15);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 81, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
}

// ==================== 0x14000cf44: KmclpRundownChannelStateAndUnlock ====================
void __fastcall KmclpRundownChannelStateAndUnlock(_DWORD *Context, __int64 a2, __int64 a3)
{
  char v3; // di
  _QWORD Event[5]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  memset(Event, 0, 32);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLLd(WPP_GLOBAL_Control->AttachedDevice, 116, a3, Context, Context[550], Context[551], (unsigned __int8)a2);
  }
  if ( v3 != 0 )
  {
    KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
    Event[3] = *((_QWORD *)Context + 276);
    *((_QWORD *)Context + 276) = Event;
  }
  else
  {
    *((_BYTE *)Context + 2344) |= 0x40u;
  }
  if ( (unsigned int)(Context[550] - 8) <= 3 )
    KmclUnlockChannel((__int64)Context);
  else
    KmclpContinueChannelRundownAndUnlock((char *)Context, a2, a3);
  if ( v3 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 117, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
    KeWaitForSingleObject(Event, Executive, 0, 0, nullptr);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 118, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
  }
}

// ==================== 0x14000d0b0: KmclpRundownCountZero ====================
void __fastcall KmclpRundownCountZero(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // r8
  char *v4; // rdi
  char *v5; // rax
  void **v6; // rcx
  __int64 v7; // rcx
  KIRQL v8; // al
  int v9; // edx
  signed __int32 v10; // edi
  __int64 v11; // r8
  signed int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  signed __int32 v16; // edi
  signed int v17; // edi
  signed __int32 v18; // edi
  signed int v19; // edi
  KIRQL v20; // [rsp+58h] [rbp+10h] BYREF

  KmclLockChannel((__int64)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 111, v3, Context, *((_DWORD *)Context + 550));
  }
  if ( *((_DWORD *)Context + 550) == 8 )
  {
    *((_DWORD *)Context + 550) = 3;
    v18 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v19 = v18 % 0x18u;
    else
      v19 = v18 % -24;
    v13 = v19;
    Context[6 * v19 + 3300] = Context[2200];
    v14 = 3LL * v19;
    Context[2 * v14 + 3301] = Context[2204];
    v15 = *((_DWORD *)Context + 554);
    *(_WORD *)&Context[2 * v14 + 3304] = 4000;
  }
  else if ( *((_DWORD *)Context + 550) == 10 )
  {
    if ( Context[1729] == 0 )
      OutStopQueue((__int64)Context);
    *((_DWORD *)Context + 550) = 4;
    v16 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v17 = v16 % 0x18u;
    else
      v17 = v16 % -24;
    v13 = v17;
    Context[6 * v17 + 3300] = Context[2200];
    v14 = 3LL * v17;
    Context[2 * v14 + 3301] = Context[2204];
    v15 = *((_DWORD *)Context + 554);
    *(_WORD *)&Context[2 * v14 + 3304] = 3995;
  }
  else
  {
    if ( Context[1729] == 0 )
    {
      OutPurgeQueue((__int64)Context);
      v4 = *((char **)Context + 160);
      while ( v4 != Context + 1280 )
      {
        v5 = *(char **)v4;
        if ( *((_DWORD *)v4 + 4) == 1 )
        {
          v6 = *((void ***)v4 + 1);
          if ( *((char **)v5 + 1) != v4 || *v6 != v4 )
            __fastfail(3u);
          *v6 = v5;
          *((_QWORD *)v5 + 1) = v6;
          v7 = (__int64)(v4 - 144);
          v4 = *(char **)v4;
          OutCompletePacketToClient(v7, 3221226166LL, 0);
        }
        else
        {
          v4 = *(char **)v4;
        }
      }
    }
    KmclUnlockChannel((__int64)Context);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 112, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
    if ( Context[2024] != 0 )
      (*((void (__fastcall **)(char *, _QWORD))Context + 257))(Context, *((_QWORD *)Context + 255));
    else
      (*((void (__fastcall **)(char *))Context + 256))(Context);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 113, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
    if ( Context[1729] == 0 )
    {
      if ( Context[1798] != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 114, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
        }
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 136);
        v9 = *((_DWORD *)Context + 289);
        v20 = v8;
        if ( *((_DWORD *)Context + 288) != v9 )
        {
          *((_DWORD *)Context + 274) = 10;
          InpWaitForQueueStopEvent((__int64)Context, &v20);
          v8 = v20;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)Context + 136, v8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 115, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
        }
      }
      InPurgeQueue((__int64)Context);
    }
    KmclLockChannel((__int64)Context);
    KmclpTeardownOpenChannelState(Context);
    *((_DWORD *)Context + 550) = 3;
    v10 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v12 = v10 % 0x18u;
    else
      v12 = v10 % -24;
    v13 = v12;
    Context[6 * v12 + 3300] = Context[2200];
    v14 = 3LL * v12;
    Context[2 * v14 + 3301] = Context[2204];
    v15 = *((_DWORD *)Context + 554);
    *(_WORD *)&Context[2 * v14 + 3304] = 4092;
  }
  *(_WORD *)&Context[2 * v14 + 3302] = v15;
  KmclpContinueChannelRundownAndUnlock(Context, v13, v11);
}

// ==================== 0x14000d4d0: KmclpRundownCountZeroThread ====================
void __fastcall KmclpRundownCountZeroThread(char *StartContext)
{
  signed __int32 v2; // edi
  signed int v3; // edi
  __int64 v4; // rcx

  while ( StartContext[2281] == 0 )
  {
    KeWaitForSingleObject(StartContext + 2232, Executive, 0, 0, nullptr);
    if ( StartContext[2281] != 0 )
      break;
    v2 = _InterlockedIncrement((volatile signed __int32 *)StartContext + 824);
    v3 = (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 ? v2 % 0x18u : v2 % -24;
    v4 = 3LL * v3;
    StartContext[2 * v4 + 3300] = StartContext[2200];
    StartContext[2 * v4 + 3301] = StartContext[2204];
    *(_WORD *)&StartContext[2 * v4 + 3302] = *((_DWORD *)StartContext + 554);
    *(_WORD *)&StartContext[2 * v4 + 3304] = 4181;
    KmclpRundownCountZero(nullptr, StartContext);
  }
  KeSetEvent((PRKEVENT)StartContext + 94, 0, 0);
}

// ==================== 0x14000d5e0: KmclpSignalWaiters ====================
LONG __fastcall KmclpSignalWaiters(__int64 a1)
{
  __int64 v1; // rbx
  LONG result; // eax

  if ( a1 != 0 )
  {
    do
    {
      v1 = *(_QWORD *)(a1 + 24);
      result = KeSetEvent((PRKEVENT)a1, 0, 0);
      a1 = v1;
    }
    while ( v1 != 0 );
  }
  return result;
}

// ==================== 0x14000d614: KmclpStartChannelAndUnlock ====================
void __fastcall KmclpStartChannelAndUnlock(__int64 Context, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  signed __int32 v8; // edi
  signed int v9; // edi
  __int64 v10; // rcx
  signed __int32 v11; // edi
  signed int v12; // edi
  __int64 v13; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 33, a3, Context, *(_DWORD *)(Context + 2200));
  }
  v4 = *(_DWORD *)(Context + 2200);
  if ( v4 == 0 )
    goto LABEL_23;
  v5 = v4 - 1;
  if ( v5 == 0 )
    goto LABEL_23;
  v6 = v5 - 2;
  if ( v6 == 0 )
  {
    *(_DWORD *)(Context + 2200) = 5;
    v11 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v12 = v11 % 0x18u;
    else
      v12 = v11 % -24;
    *(_BYTE *)(Context + 6LL * v12 + 3300) = *(_BYTE *)(Context + 2200);
    v13 = 3LL * v12;
    *(_BYTE *)(Context + 2 * v13 + 3301) = *(_BYTE *)(Context + 2204);
    *(_WORD *)(Context + 2 * v13 + 3302) = *(_DWORD *)(Context + 2216);
    *(_WORD *)(Context + 2 * v13 + 3304) = 1159;
    KmclpStartWaitForAction((PVOID)Context);
LABEL_23:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 35, a3, Context, *(_DWORD *)(Context + 2200));
    }
    KmclUnlockChannel(Context);
    return;
  }
  v7 = v6 - 1;
  if ( v7 != 0 )
  {
    if ( v7 == 7 && *(_DWORD *)(Context + 2204) == 3 )
    {
      *(_DWORD *)(Context + 2204) = 2;
      v8 = _InterlockedIncrement((volatile signed __int32 *)(Context + 3296));
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v9 = v8 % 0x18u;
      else
        v9 = v8 % -24;
      *(_BYTE *)(Context + 6LL * v9 + 3300) = *(_BYTE *)(Context + 2200);
      v10 = 3LL * v9;
      *(_BYTE *)(Context + 2 * v10 + 3301) = *(_BYTE *)(Context + 2204);
      *(_WORD *)(Context + 2 * v10 + 3302) = *(_DWORD *)(Context + 2216);
      *(_WORD *)(Context + 2 * v10 + 3304) = 1128;
    }
    goto LABEL_23;
  }
  KmclpResumePausedChannelAndUnlock((char *)Context, a2, a3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 34, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
}

// ==================== 0x14000d874: KmclpStartWaitForAction ====================
void __fastcall KmclpStartWaitForAction(_DWORD *Context, __int64 a2, __int64 a3)
{
  struct _IO_WORKITEM *v4; // rcx
  int v5; // eax
  IRP *v6; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *v8; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 94, a3, Context, Context[550], *((unsigned __int8 *)Context + 2805));
  }
  if ( *((_BYTE *)Context + 2805) != 0 )
  {
    v4 = *((struct _IO_WORKITEM **)Context + 349);
    *((_BYTE *)Context + 2805) = 0;
    IoQueueWorkItem(v4, KmclpWaitForActionWorkerRoutine, DelayedWorkQueue, Context);
    goto LABEL_14;
  }
  if ( *((_BYTE *)Context + 2824) == 0 )
  {
    v6 = *((IRP **)Context + 348);
    IoReuseIrp(v6, 259);
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.Create.Options = 0;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4112392;
    CurrentStackLocation[-1].Parameters.Read.Length = 4;
    CurrentStackLocation[-1].FileObject = *((PFILE_OBJECT *)Context + 341);
    CurrentStackLocation[-1].DeviceObject = *((PDEVICE_OBJECT *)Context + 340);
    v6->RequestorMode = 0;
    v6->Tail.Overlay.Thread = KeGetCurrentThread();
    v6->Tail.Overlay.OriginalFileObject = CurrentStackLocation[-1].FileObject;
    v6->AssociatedIrp.MasterIrp = (struct _IRP *)(Context + 700);
    v6->UserBuffer = Context + 700;
    v8 = v6->Tail.Overlay.CurrentStackLocation;
    v8[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&KmclpWaitForActionCompleted;
    v8[-1].Context = Context;
    v8[-1].Control = 0xE0u;
    IofCallDriver(CurrentStackLocation[-1].DeviceObject, v6);
    goto LABEL_14;
  }
  v5 = (*((__int64 (__fastcall **)(_QWORD, void (__fastcall *)(PVOID, int), _DWORD *))Context + 358))(
         *((_QWORD *)Context + 355),
         KmclpDirectWaitForActionCallback,
         Context);
  if ( v5 >= 0 )
  {
LABEL_14:
    *((_BYTE *)Context + 2804) = 1;
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 95, (unsigned int)v5, Context, Context[550], v5);
  }
}

// ==================== 0x14000da3c: KmclpSynchronousIoControl ====================
NTSTATUS __fastcall KmclpSynchronousIoControl(
        __int64 a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  PIRP v10; // rax
  NTSTATUS result; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v10 = IoBuildDeviceIoControlRequest(
          a2,
          *(PDEVICE_OBJECT *)(a1 + 2720),
          a3,
          a4,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  if ( v10 == nullptr )
    return -1073741670;
  v10->Tail.Overlay.CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(a1 + 2728);
  result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 2720), v10);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
    return IoStatusBlock.Status;
  }
  return result;
}

// ==================== 0x14000db54: KmclpTeardownOpenChannelState ====================
void __fastcall KmclpTeardownOpenChannelState(__int64 a1)
{
  _QWORD *v2; // rbx

  if ( *(_BYTE *)(a1 + 1729) == 0 )
  {
    PkUninitializeRingBuffer(a1 + 64);
    InCloseChannel((_QWORD *)a1);
  }
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    ExAcquirePushLockExclusiveEx(a1 + 2808, 0);
    *(_BYTE *)(a1 + 2806) = 0;
    ExReleasePushLockExclusiveEx(a1 + 2808, 0);
    v2 = (_QWORD *)(a1 + 2368);
    if ( *(_DWORD *)(a1 + 3096) != 0 )
    {
      *(_QWORD *)(a1 + 2704) = 0;
      (*(void (__fastcall **)(_QWORD))(a1 + 2472))(*v2);
      *(_DWORD *)(a1 + 3096) = 0;
    }
    if ( (*(_BYTE *)(a1 + 2344) & 0x10) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(a1 + 2392))(*v2);
      *(_BYTE *)(a1 + 2344) &= ~0x10u;
    }
  }
}

// ==================== 0x14000dc20: KmclpVmbusArrivalNotification ====================
__int64 __fastcall KmclpVmbusArrivalNotification(char *NotificationStructure, char *Context)
{
  __int64 v4; // r8
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbp
  char v6; // si
  __int64 v7; // rax
  PVOID *v8; // r14
  PVOID *v9; // r15
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v11; // r8
  int v12; // edi
  PDEVICE_OBJECT *v13; // rdx
  void *v14; // rcx
  NTSTATUS DeviceProperty; // eax
  NTSTATUS v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // rdx
  int PropertyBuffer; // [rsp+30h] [rbp-E8h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-E4h] BYREF
  _QWORD v24[22]; // [rsp+38h] [rbp-E0h] BYREF

  PropertyBuffer = 0;
  ResultLength = 0;
  memset(v24, 0, sizeof(v24));
  DeviceAttachmentBaseRef = nullptr;
  if ( *((struct _KTHREAD **)Context + 336) == KeGetCurrentThread() )
  {
    v6 = 1;
  }
  else
  {
    KmclLockChannel((__int64)Context);
    v6 = 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 44, v4, Context, *((_DWORD *)Context + 550));
  }
  if ( *((_DWORD *)Context + 674) == 259 && *((_DWORD *)Context + 550) == 1 )
  {
    v7 = *(_QWORD *)(NotificationStructure + 4) - 0x11D046F0CB3A4004LL;
    if ( *(_QWORD *)(NotificationStructure + 4) == 0x11D046F0CB3A4004LL )
      v7 = *(_QWORD *)(NotificationStructure + 12) - 0x3F05139760008FB0LL;
    if ( v7 == 0 )
    {
      v8 = (PVOID *)(Context + 2720);
      v9 = (PVOID *)(Context + 2728);
      DeviceObjectPointer = IoGetDeviceObjectPointer(
                              *((PUNICODE_STRING *)NotificationStructure + 5),
                              0x1F01FFu,
                              (PFILE_OBJECT *)Context + 341,
                              (PDEVICE_OBJECT *)Context + 340);
      v11 = (unsigned int)DeviceObjectPointer;
      if ( DeviceObjectPointer < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(
            WPP_GLOBAL_Control->AttachedDevice,
            46,
            (unsigned int)DeviceObjectPointer,
            Context,
            DeviceObjectPointer);
        }
        goto LABEL_18;
      }
      ObfReferenceObject(*v8);
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef((PDEVICE_OBJECT)*v8);
      DeviceProperty = IoGetDeviceProperty(
                         DeviceAttachmentBaseRef,
                         DevicePropertyInstallState,
                         4u,
                         &PropertyBuffer,
                         &ResultLength);
      if ( DeviceProperty >= 0 && PropertyBuffer != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 47, v11, Context, DeviceProperty);
        }
        goto LABEL_18;
      }
      v16 = KmclpSynchronousIoControl((__int64)Context, 0x3EC024u, nullptr, 0, v24, 0xB0u);
      v12 = v16;
      if ( v16 < 0 )
      {
        v13 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 48, v11, Context, v16);
          goto LABEL_19;
        }
        goto LABEL_23;
      }
      v17 = *(_QWORD *)(Context + 1772);
      if ( v17 == 0 )
        v17 = *(_QWORD *)(Context + 1780);
      if ( v17 != 0 )
      {
        v18 = *(_QWORD *)(Context + 1772) - v24[2];
        if ( v18 == 0 )
          v18 = *(_QWORD *)(Context + 1780) - v24[3];
        if ( v18 != 0 || *((_WORD *)Context + 1640) != WORD2(v24[4]) )
          goto LABEL_18;
      }
      else if ( WORD2(v24[4]) != 0 )
      {
LABEL_18:
        v12 = 259;
        goto LABEL_19;
      }
      v12 = VmbusSendInterfaceQuery((__int64)Context);
      if ( v12 >= 0 )
      {
        if ( v6 != 0 || (v12 = KmclpClientOpenChannel((ULONG_PTR)Context)) >= 0 )
        {
          v12 = 0;
          goto LABEL_19;
        }
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
LABEL_23:
          *((_DWORD *)Context + 674) = v12;
          if ( v12 != 0 )
          {
            VmbusDropInterface(Context);
            if ( *v8 != nullptr )
            {
              ObfDereferenceObject(*v8);
              *v8 = nullptr;
            }
            if ( *v9 != nullptr )
            {
              ObfDereferenceObject(*v9);
              *v9 = nullptr;
            }
          }
          if ( v6 == 0 )
          {
            if ( v12 == 259 )
              goto LABEL_68;
            v14 = *((void **)Context + 335);
            if ( v14 != nullptr )
            {
              IoUnregisterPlugPlayNotificationEx(v14);
              *((_QWORD *)Context + 335) = 0;
            }
            if ( v12 != 0 )
            {
LABEL_68:
              KmclUnlockChannel((__int64)Context);
              if ( v12 < 0 )
                (*((void (__fastcall **)(char *, _QWORD))Context + 267))(Context, (unsigned int)v12);
            }
            else
            {
              KmclpResumePausedChannelAndUnlock(Context, (__int64)v13, v11);
            }
          }
          if ( DeviceAttachmentBaseRef != nullptr )
            ObfDereferenceObject(DeviceAttachmentBaseRef);
          return 0;
        }
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v20 = 50;
          goto LABEL_60;
        }
      }
      else
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          goto LABEL_23;
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v20 = 49;
LABEL_60:
          WPP_SF_qd(v19->AttachedDevice, v20, v11, Context, v12);
        }
      }
LABEL_19:
      v13 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 51, v11, Context, v12);
      }
      goto LABEL_23;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 45, v4, Context, *((_DWORD *)Context + 550));
  }
  if ( v6 == 0 )
    KmclUnlockChannel((__int64)Context);
  return 0;
}

// ==================== 0x14000e0f0: KmclpVmbusManualIsr ====================
char __fastcall KmclpVmbusManualIsr(__int64 a1)
{
  unsigned __int8 (*v1)(void); // rax

  v1 = *(unsigned __int8 (**)(void))(a1 + 2128);
  ++*(_QWORD *)(a1 + 1664);
  if ( v1() != 0 )
    return 1;
  ++*(_DWORD *)(a1 + 1680);
  return 0;
}

// ==================== 0x14000e130: KmclpWaitForActionCompleted ====================
__int64 __fastcall KmclpWaitForActionCompleted(__int64 a1, __int64 a2, PIO_WORKITEM *a3)
{
  IoQueueWorkItem(a3[349], KmclpWaitForActionWorkerRoutine, DelayedWorkQueue, a3);
  return 3221225494LL;
}

// ==================== 0x14000e170: KmclpWaitForActionWorkerRoutine ====================
void __fastcall KmclpWaitForActionWorkerRoutine(PDEVICE_OBJECT DeviceObject, unsigned int *Context)
{
  __int64 v3; // r8
  bool v4; // zf
  __int64 v5; // rdx
  __int64 v6; // r8
  signed __int32 v7; // edi
  __int64 v8; // r8
  signed int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  signed __int32 v13; // edi
  signed int v14; // edi

  KmclLockChannel((__int64)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 96, v3, Context, Context[550]);
  }
  v4 = *((_BYTE *)Context + 2824) == 0;
  *((_BYTE *)Context + 2804) = 0;
  if ( v4 )
    v5 = *(unsigned int *)(*((_QWORD *)Context + 348) + 48LL);
  else
    v5 = 0;
  v6 = Context[700];
  if ( Context[550] == 5 )
  {
    if ( (int)v5 >= 0 )
    {
      if ( (_DWORD)v6 == 1 && (int)KmclpServerOpenChannel(Context) >= 0 )
      {
        KmclpResumePausedChannelAndUnlock((char *)Context, v5, v6);
        goto LABEL_33;
      }
LABEL_31:
      KmclpStartWaitForAction(Context, v5, v6);
    }
LABEL_32:
    KmclUnlockChannel((__int64)Context);
    goto LABEL_33;
  }
  if ( Context[550] != 7 )
  {
    if ( Context[550] == 8 || Context[550] == 10 )
    {
      if ( (int)v5 >= 0 )
        *((_BYTE *)Context + 2805) = 1;
      KmclDecrementRundownCount(Context, 1, 3499);
    }
    goto LABEL_32;
  }
  if ( (int)v5 < 0 )
    goto LABEL_32;
  if ( (_DWORD)v6 != 3 )
  {
    if ( (_DWORD)v6 == 4 )
    {
      Context[551] = 4;
      v13 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v14 = v13 % 0x18u;
      else
        v14 = v13 % -24;
      v10 = v14;
      *((_BYTE *)Context + 6 * v14 + 3300) = *((_BYTE *)Context + 2200);
      v11 = 3LL * v14;
      *((_BYTE *)Context + 2 * v11 + 3301) = *((_BYTE *)Context + 2204);
      v12 = Context[554];
      *((_WORD *)Context + v11 + 1652) = 3457;
      goto LABEL_26;
    }
    goto LABEL_31;
  }
  Context[551] = 2;
  v7 = _InterlockedIncrement((volatile signed __int32 *)Context + 824);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v9 = v7 % 0x18u;
  else
    v9 = v7 % -24;
  v10 = v9;
  *((_BYTE *)Context + 6 * v9 + 3300) = *((_BYTE *)Context + 2200);
  v11 = 3LL * v9;
  *((_BYTE *)Context + 2 * v11 + 3301) = *((_BYTE *)Context + 2204);
  v12 = Context[554];
  *((_WORD *)Context + v11 + 1652) = 3450;
LABEL_26:
  *((_WORD *)Context + v11 + 1651) = v12;
  KmclpContinueChannelRundownAndUnlock((char *)Context, v10, v8);
LABEL_33:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 97, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
  }
}

// ==================== 0x14000e3d4: RtlUnicodeStringPrintf ====================
NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  USHORT MaximumLength; // ax
  NTSTATUS v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( Length > MaximumLength )
    return -1073741811;
  if ( MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( DestinationString->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
    return -1073741811;
  v6 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v7 = _vsnwprintf(DestinationString->Buffer, v6, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}

// ==================== 0x14000e480: VmbChannelDisable ====================
void __fastcall VmbChannelDisable(__int64 a1)
{
  KmclpDisableChannel(a1, 1u);
}

// ==================== 0x14000e4a0: VmbChannelEnable ====================
__int64 __fastcall VmbChannelEnable(unsigned int *Context, __int64 a2, __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // rcx
  int v7; // esi
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int VmbusAndUnlock; // ebp
  __int64 v18; // r8
  __int64 Timer_high; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  BOOL v22; // [rsp+28h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v22 = (Context[586] & 4) != 0;
    WPP_SF_qLd_guid__guid_(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)Context + 1756,
      v22,
      (_DWORD)Context,
      Context[550],
      v22,
      (__int64)(Context + 439),
      (__int64)(Context + 443));
  }
  if ( Context[550] != 12 )
  {
    if ( *((_BYTE *)Context + 1729) != 0 )
    {
      if ( *((_BYTE *)Context + 1798) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
        }
        return 3221225485LL;
      }
    }
    else
    {
      a3 = Context[434];
      if ( (_DWORD)a3 == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 11, a3, Context, Context[434]);
        }
        return 3221225485LL;
      }
    }
    if ( Context[436] == 0 )
      Context[436] = 1;
    if ( Context[447] == 0 )
      Context[447] = 1;
    v5 = Context[452];
    v6 = 0;
    if ( v5 != 0 || Context[453] != 0 || Context[454] != 0 || Context[455] != 0 )
    {
      a3 = *((_QWORD *)Context + 244);
      if ( a3 != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_q_guid_q(WPP_GLOBAL_Control->AttachedDevice, 13, a3, (_DWORD)Context, (__int64)(Context + 452));
        }
        return 3221225485LL;
      }
    }
    if ( *((_BYTE *)Context + 1793) != 0
      && (v5 != 0 || Context[453] != 0 || Context[454] != 0 || Context[455] != 0 || *((_QWORD *)Context + 244) != 0) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_q_guid_q(
          WPP_GLOBAL_Control->AttachedDevice,
          14,
          (_DWORD)Context + 1808,
          (_DWORD)Context,
          (__int64)(Context + 452));
      }
      return 3221225485LL;
    }
    if ( *((_BYTE *)Context + 1729) == 0 && (Context[586] & 0x20) == 0 )
    {
      v7 = InInitializeQueue((char *)Context);
      if ( v7 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v7;
        }
        v9 = 15;
LABEL_52:
        WPP_SF_qd(v8->AttachedDevice, v9, a3, Context, v7);
        return (unsigned int)v7;
      }
      v7 = OutInitializeQueue((char *)Context);
      if ( v7 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v7;
        }
        v9 = 16;
        goto LABEL_52;
      }
      *((_BYTE *)Context + 2344) |= 0x20u;
    }
    if ( *((_BYTE *)Context + 1728) == 0 )
    {
      if ( _InterlockedIncrement(&KmclDirectInterfaceReferenceCount) == 1 )
      {
        while ( (int)KmclpFindVmbus(v6) < 0 )
          _mm_pause();
        KeSetEvent(&KmclDirectInterfaceReady, 0, 0);
      }
      else
      {
        KeWaitForSingleObject(&KmclDirectInterfaceReady, Executive, 0, 0, nullptr);
      }
    }
    v10 = *((_QWORD *)Context + 395);
    if ( v10 != 0 )
    {
      KmclLockChannel(*((_QWORD *)Context + 395));
      KmclLockChannel((__int64)Context);
      v12 = *(unsigned int *)(v10 + 2200);
      if ( (unsigned int)v12 > 0xA || (v13 = 1744, !_bittest(&v13, (unsigned __int8)v12)) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qLqd(WPP_GLOBAL_Control->AttachedDevice, v12, v11, Context, Context[550], v10, *(_DWORD *)(v10 + 2200));
        }
        KmclUnlockChannel((__int64)Context);
        v15 = v10;
LABEL_106:
        KmclUnlockChannel(v15);
        return 3221225860LL;
      }
      KmclUnlockChannel(v10);
    }
    else
    {
      if ( *((_BYTE *)Context + 3168) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 18, a3, Context, Context[550]);
        }
        return 3221225860LL;
      }
      KmclLockChannel((__int64)Context);
    }
    v16 = Context[550];
    if ( (_DWORD)v16 == 0 && (Context[586] & 4) == 0 )
    {
      if ( *((_BYTE *)Context + 1728) != 0 )
      {
        VmbusAndUnlock = KmclpServerOfferChannel((ULONG_PTR)Context);
        KmclUnlockChannel((__int64)Context);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          Timer_high = HIDWORD(WPP_GLOBAL_Control->Timer);
          if ( (Timer_high & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            WPP_SF_qqd(WPP_GLOBAL_Control->AttachedDevice, Timer_high, v18, Context, v10, VmbusAndUnlock);
        }
        if ( v10 != 0 )
        {
          KmclLockChannel(v10);
          if ( (unsigned int)(*(_DWORD *)(v10 + 2200) - 6) <= 1 )
          {
            KmclLockChannel((__int64)Context);
            KmclUnlockChannel(v10);
            KmclpStartChannelAndUnlock((__int64)Context, v20, v21);
          }
          else
          {
            KmclUnlockChannel(v10);
          }
        }
      }
      else
      {
        VmbusAndUnlock = KmclpClientFindVmbusAndUnlock((unsigned __int16 *)Context, v14, v16);
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          return VmbusAndUnlock;
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 21, v18, Context, VmbusAndUnlock);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 22, v18, Context, VmbusAndUnlock);
      }
      return VmbusAndUnlock;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 19, v16, Context, v16, (Context[586] & 4) != 0);
    }
    v15 = (__int64)Context;
    goto LABEL_106;
  }
  if ( *((_BYTE *)Context + 2024) != 0 )
    (*((void (__fastcall **)(unsigned int *, _QWORD))Context + 256))(Context, *((_QWORD *)Context + 255));
  else
    (*((void (__fastcall **)(unsigned int *))Context + 255))(Context);
  return 0;
}

// ==================== 0x14000ea80: VmbChannelGetServicingState ====================
bool __fastcall VmbChannelGetServicingState(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 27, a3, a1, *(_DWORD *)(a1 + 2200));
  }
  return *(_DWORD *)(a1 + 2200) == 12;
}

// ==================== 0x14000eae0: VmbChannelSetInterruptLatency ====================
__int64 __fastcall VmbChannelSetInterruptLatency(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2640))(*(_QWORD *)(a1 + 2368));
}

// ==================== 0x14000eb10: VmbChannelSetServicingState ====================
__int64 __fastcall VmbChannelSetServicingState(__int64 a1, unsigned __int8 a2)
{
  int v2; // esi
  __int64 v4; // r8
  int v5; // r15d
  unsigned int v6; // edi
  int v7; // ebp
  signed __int32 v8; // esi
  signed int v9; // esi
  __int64 v10; // rdx
  _QWORD **v11; // rsi
  __int64 v12; // rcx
  _QWORD *v13; // r12
  _QWORD *v14; // r14
  signed __int32 v15; // esi
  signed int v16; // esi
  __int64 v17; // r8

  v2 = a2;
  KmclLockChannel(a1);
  v5 = *(_DWORD *)(a1 + 2200);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 25, v4, a1, v5, v2);
  }
  v6 = 0;
  if ( *(_BYTE *)(a1 + 2897) == 0 && *(_DWORD *)(a1 + 264) == 0 )
  {
    if ( (_BYTE)v2 != 0 )
    {
      if ( v5 == 4 )
      {
        v7 = 12;
        KmclChannelCleanupParentDevice((_QWORD *)a1);
        goto LABEL_13;
      }
    }
    else if ( v5 == 12 && *(_QWORD *)(a1 + 3264) != 0 )
    {
      v7 = 4;
LABEL_13:
      *(_DWORD *)(a1 + 2200) = v7;
      v8 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 3296));
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
        v9 = v8 % 0x18u;
      else
        v9 = v8 % -24;
      v10 = v9;
      v11 = (_QWORD **)(a1 + 3232);
      *(_BYTE *)(a1 + 6 * v10 + 3300) = *(_BYTE *)(a1 + 2200);
      v12 = 3 * v10;
      *(_BYTE *)(a1 + 2 * v12 + 3301) = *(_BYTE *)(a1 + 2204);
      *(_WORD *)(a1 + 2 * v12 + 3302) = *(_DWORD *)(a1 + 2216);
      *(_WORD *)(a1 + 2 * v12 + 3304) = 830;
      if ( *v11 != v11 )
      {
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 3176));
        v13 = *v11;
        if ( *v11 != v11 )
        {
          do
          {
            v14 = v13 - 406;
            if ( v5 == 4 )
              KmclChannelCleanupParentDevice(v13 - 406);
            *((_DWORD *)v14 + 550) = v7;
            v15 = _InterlockedIncrement((volatile signed __int32 *)v14 + 824);
            if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
              v16 = v15 % 0x18u;
            else
              v16 = v15 % -24;
            v17 = 3LL * v16;
            *((_BYTE *)v14 + 6 * v16 + 3300) = *((_BYTE *)v14 + 2200);
            *((_BYTE *)v14 + 2 * v17 + 3301) = *((_BYTE *)v14 + 2204);
            *((_WORD *)v14 + v17 + 1651) = *((_DWORD *)v14 + 554);
            *((_WORD *)v14 + v17 + 1652) = 858;
            v13 = (_QWORD *)*v13;
          }
          while ( v13 != (_QWORD *)(a1 + 3232) );
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 3176));
        KeLeaveCriticalRegion();
      }
      goto LABEL_29;
    }
  }
  v6 = 0xC0000184;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 26, v4, a1, v5);
  }
LABEL_29:
  KmclUnlockChannel(a1);
  return v6;
}

// ==================== 0x14000f290: VmbChannelAllocateBounceBuffer ====================
__int64 __fastcall VmbChannelAllocateBounceBuffer(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 )
    return 3221225659LL;
  else
    return KmclpAllocateBounceBlock(a1, a2, 1);
}

// ==================== 0x14000f2c0: VmbChannelAllocateForStorage ====================
NTSTATUS __fastcall VmbChannelAllocateForStorage(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 )
    return -1073741637;
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return -1073741585;
  return KmclpAllocateForStorageChannel((struct _KEVENT *)a1);
}

// ==================== 0x14000f300: VmbChannelCreateGpadl ====================
__int64 __fastcall VmbChannelCreateGpadl(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 2416))(*(_QWORD *)(a1 + 2368), a3, a4);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2816));
  return result;
}

// ==================== 0x14000f340: VmbChannelCreateGpadlFromBuffer ====================
__int64 __fastcall VmbChannelCreateGpadlFromBuffer(__int64 a1, char a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(a1 + 2424))(
             *(_QWORD *)(a1 + 2368),
             a3,
             a4,
             2 * (unsigned int)((a2 & 1) == 0),
             a5);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2816));
  return result;
}

// ==================== 0x14000f3a0: VmbChannelCreateGpadlFromMdl ====================
__int64 __fastcall VmbChannelCreateGpadlFromMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(a1 + 2440))(
             *(_QWORD *)(a1 + 2368),
             a3,
             a4,
             a5,
             a6);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2816));
  return result;
}

// ==================== 0x14000f3f0: VmbChannelCreateGpadlFromPfnList ====================
__int64 __fastcall VmbChannelCreateGpadlFromPfnList(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1728) != 0 )
    return 3221225711LL;
  if ( a3 == 0 || a4 == 0 )
    return 3221225713LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(a1 + 2432))(*(_QWORD *)(a1 + 2368), a3, a4, a5);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2816));
  return result;
}

// ==================== 0x14000f460: VmbChannelDeleteGpadl ====================
__int64 __fastcall VmbChannelDeleteGpadl(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 2816));
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2456))(*(_QWORD *)(a1 + 2368));
}

// ==================== 0x14000f490: VmbChannelGetClientStatsBuffer ====================
__int64 __fastcall VmbChannelGetClientStatsBuffer(__int64 a1)
{
  return a1 + 1688;
}

// ==================== 0x14000f4a0: VmbChannelGetInterfaceInstance ====================
void __fastcall VmbChannelGetInterfaceInstance(__m128i *a1, __m128i *a2)
{
  *a2 = a1[172];
}

// ==================== 0x14000f4c0: VmbChannelGetMmioSpace ====================
__int64 __fastcall VmbChannelGetMmioSpace(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_QWORD *)(a1 + 3080);
  result = *(_QWORD *)(a1 + 3088);
  *a3 = result;
  return result;
}

// ==================== 0x14000f4e0: VmbChannelGetNumaNodeMap ====================
__int64 __fastcall VmbChannelGetNumaNodeMap(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2568))(*(_QWORD *)(a1 + 2368));
}

// ==================== 0x14000f520: VmbChannelGetOfferData ====================
void __fastcall VmbChannelGetOfferData(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 1824);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 1840);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 1856);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 1872);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 1888);
  *(_OWORD *)(a2 + 80) = *(_OWORD *)(a1 + 1904);
  *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 1920);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a1 + 1936);
}

// ==================== 0x14000f590: VmbChannelGetPacketDescriptor ====================
__int64 __fastcall VmbChannelGetPacketDescriptor(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = a1 + 160;
  if ( a2 != nullptr )
    *a2 = 8 * *(unsigned __int16 *)(a1 + 164);
  return result;
}

// ==================== 0x14000f5b0: VmbChannelGetParentDeviceObject ====================
__int64 __fastcall VmbChannelGetParentDeviceObject(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    result = *(_QWORD *)(a1 + 3264);
    *a2 = result;
  }
  return result;
}

// ==================== 0x14000f5d0: VmbChannelGetPointer ====================
__int64 __fastcall VmbChannelGetPointer(__int64 a1)
{
  return *(_QWORD *)(a1 + 2352);
}

// ==================== 0x14000f5e0: VmbChannelGetRingBuffer ====================
_DWORD *__fastcall VmbChannelGetRingBuffer(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v6; // rax
  int v7; // eax
  _DWORD *result; // rax
  int v9; // ecx

  v6 = *(_QWORD *)(a1 + 2704);
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    *a2 = v6;
    v7 = *(_DWORD *)(a1 + 2712);
    *a3 = v7;
    *a4 = *a2 + (unsigned int)(v7 << 12);
    *a5 = *(_DWORD *)(a1 + 2716);
    return a5;
  }
  else
  {
    *a4 = v6;
    v9 = *(_DWORD *)(a1 + 2716);
    *a5 = v9;
    *a2 = *a4 + (unsigned int)(v9 << 12);
    result = (_DWORD *)*(unsigned int *)(a1 + 2712);
    *a3 = (_DWORD)result;
  }
  return result;
}

// ==================== 0x14000f650: VmbChannelGetSystemAddressForGpadl ====================
__int64 __fastcall VmbChannelGetSystemAddressForGpadl(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(a1 + 2448))(*(_QWORD *)(a1 + 2368), a3, a4);
  return *a4 == 0 ? 0xC000009A : 0;
}

// ==================== 0x14000f690: VmbChannelGetTargetDeviceObject ====================
__int64 __fastcall VmbChannelGetTargetDeviceObject(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    result = *(_QWORD *)(a1 + 2720);
    *a2 = result;
  }
  return result;
}

// ==================== 0x14000f6b0: VmbChannelGetTargetProcessorIndex ====================
__int64 __fastcall VmbChannelGetTargetProcessorIndex(__int64 a1)
{
  return *(unsigned int *)(a1 + 3276);
}

// ==================== 0x14000f6c0: VmbChannelGetVMBusInterface ====================
__int64 __fastcall VmbChannelGetVMBusInterface(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  bool v4; // zf
  _OWORD *v6; // rcx
  __int64 v7; // rax
  _OWORD *v8; // rdx
  __int128 v9; // xmm1

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 2368) == 0;
  v6 = (_OWORD *)a2;
  if ( v4 )
  {
    memset((void *)a2, 0, 0x140u);
    return (unsigned int)-1073741127;
  }
  else
  {
    v7 = 2;
    v8 = (_OWORD *)(a1 + 2360);
    do
    {
      *v6 = *v8;
      v6[1] = v8[1];
      v6[2] = v8[2];
      v6[3] = v8[3];
      v6[4] = v8[4];
      v6[5] = v8[5];
      v6[6] = v8[6];
      v6 += 8;
      v9 = v8[7];
      v8 += 8;
      *(v6 - 1) = v9;
      --v7;
    }
    while ( v7 != 0 );
    *v6 = *v8;
    v6[1] = v8[1];
    v6[2] = v8[2];
    v6[3] = v8[3];
    (*(void (__fastcall **)(_QWORD, _OWORD *, __int64))(a2 + 16))(*(_QWORD *)(a2 + 8), v8, 128);
  }
  return v3;
}

// ==================== 0x14000f790: VmbChannelGetVirtualProcessorCount ====================
__int64 __fastcall VmbChannelGetVirtualProcessorCount(__int64 a1)
{
  void (__fastcall *v1)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *); // rax
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *))(a1 + 2568);
  v3 = 0;
  v1(*(_QWORD *)(a1 + 2368), 0, 0, 0, &v3);
  return v3;
}

// ==================== 0x14000f7d0: VmbChannelPacketComplete ====================
void __fastcall VmbChannelPacketComplete(_QWORD **a1, const void *a2, unsigned int a3)
{
  InCompletePacket(*a1, (__int64)a1, a2, a3);
}

// ==================== 0x14000f800: VmbChannelPacketDeferToPassive ====================
__int64 __fastcall VmbChannelPacketDeferToPassive(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_DWORD *)(*a1 + 1412) = 3;
  return result;
}

// ==================== 0x14000f820: VmbChannelPacketDeferUntilPolled ====================
// Alternative name is 'VmbChannelPacketDeferUntilPolled'
__int64 __fastcall VmbChannelPacketDeferUntilPolled(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_DWORD *)(*a1 + 1412) = 2;
  return result;
}

// ==================== 0x14000f840: VmbChannelPacketGetClientContext ====================
__int64 __fastcall VmbChannelPacketGetClientContext(__int64 a1)
{
  return a1 + *(unsigned int *)(a1 + 64) + 160LL;
}

// ==================== 0x14000f860: VmbChannelPacketGetExternalData ====================
__int64 __fastcall VmbChannelPacketGetExternalData(__int64 *a1, char a2, __int64 *a3)
{
  __int64 v3; // rax
  unsigned int v6; // edx
  unsigned int v7; // eax

  v3 = a1[6];
  if ( v3 != 0 )
  {
    *a3 = v3;
    return 0;
  }
  else
  {
    v7 = InMapPacketMdl(*a1, (__int64)a1, a2);
    v6 = v7;
    if ( v7 != 0 )
    {
      if ( v7 == 259 )
      {
        *(_DWORD *)(*a1 + 1412) = 1;
      }
      else if ( v7 == -1073741496 )
      {
        v6 = 259;
        *(_DWORD *)(*a1 + 1412) = 3;
      }
    }
    else
    {
      *a3 = a1[6];
    }
  }
  return v6;
}

// ==================== 0x14000f8e0: VmbChannelPacketShortLifetime ====================
void __fastcall VmbChannelPacketShortLifetime(__int64 *a1)
{
  InMarkPacketShortLifetime(*a1, (__int64)a1);
}

// ==================== 0x14000f900: VmbChannelPollRingBuffer ====================
char __fastcall VmbChannelPollRingBuffer(ULONG_PTR a1)
{
  return InClientPollQueue(a1);
}

// ==================== 0x14000f920: VmbChannelSetAllowableDpcCpuUsage ====================
__int64 __fastcall VmbChannelSetAllowableDpcCpuUsage(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8
  __int64 result; // rax

  if ( a2 < 0x64u )
  {
    v3 = (__int64)WPP_MAIN_CB.DeviceExtension * 16 * (unsigned int)a2;
    result = 0x47AE147AE147AE15LL * v3;
    v2 = v3 / 0x64;
  }
  else
  {
    v2 = -1;
  }
  *(_QWORD *)(a1 + 1488) = v2;
  return result;
}

// ==================== 0x14000f970: VmbChannelSetIncomingPollOnCompletion ====================
bool __fastcall VmbChannelSetIncomingPollOnCompletion(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 1200) = a2 != 0;
  return a2 != 0;
}

// ==================== 0x14000f990: VmbChannelSetIncomingProcessingAtPassive ====================
bool __fastcall VmbChannelSetIncomingProcessingAtPassive(__int64 a1, char a2)
{
  bool result; // al

  result = a2 != 0;
  *(_BYTE *)(a1 + 1202) = a2 != 0;
  if ( a2 != 0 )
    *(_BYTE *)(a1 + 1201) = 1;
  return result;
}

// ==================== 0x14000f9b0: VmbChannelSetPointer ====================
void __fastcall VmbChannelSetPointer(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 2352) = a2;
}

// ==================== 0x14000f9c0: VmbChannelSetPollingMode ====================
void __fastcall VmbChannelSetPollingMode(__int64 a1, char a2)
{
  if ( (*(_BYTE *)(a1 + 2344) & 0x20) != 0 )
    InSetPollingMode(a1, a2);
  else
    *(_BYTE *)(a1 + 1204) = a2;
}

// ==================== 0x14000f9f0: VmbChannelSetTransactionQuota ====================
void __fastcall VmbChannelSetTransactionQuota(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1396) = a2;
}

// ==================== 0x14000fa00: VmbChannelSizeofPacket ====================
__int64 __fastcall VmbChannelSizeofPacket(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 1752) + *(_DWORD *)(a1 + 1736) + 240);
}

// ==================== 0x14000fa20: VmbChannelUpdateClientContextSize ====================
__int64 VmbChannelUpdateClientContextSize()
{
  return InChangeClientContextSize();
}

// ==================== 0x14000fa40: VmbChannelUpdateInterruptProcessor ====================
__int64 __fastcall VmbChannelUpdateInterruptProcessor(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2648))(*(_QWORD *)(a1 + 2368));
}

// ==================== 0x14000fa70: DllUnload ====================
__int64 DllUnload()
{
  if ( KmclPcChannel != nullptr )
    PcwUnregister(KmclPcChannel);
  if ( KmclPcPipeChannel != nullptr )
    PcwUnregister(KmclPcPipeChannel);
  if ( KmclPcChannelState != nullptr )
    PcwUnregister(KmclPcChannelState);
  UninitializeTelemetryAssertsKM();
  McGenEventUnregister_EtwUnregister();
  WppCleanupKm();
  wil_UninitializeFeatureStaging();
  return 0;
}

// ==================== 0x14000fc70: WppClassicProviderCallback ====================
void __fastcall __spoils<> WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a2 <= 1u )
  {
    v4 = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v4 = *a3;
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
    }
    *(_QWORD *)(a4 + 24) = v4;
  }
}

// ==================== 0x14000fca4: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_z )
  {
    if ( *a1 != 0 )
      return a1;
    ++a1;
  }
  return nullptr;
}

// ==================== 0x14000fcd0: wil_details_RecordCachedUsage ====================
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

// ==================== 0x14000fe20: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x14000fea4: KmclpEnablePerformanceCounters ====================
__int64 __fastcall KmclpEnablePerformanceCounters(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 InstanceNameLength; // di
  __int64 Pool2; // rsi
  int v5; // eax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  result = KmclpUsePerformanceCounters(&v6);
  if ( (int)result >= 0 && v6 != 0 )
  {
    InstanceNameLength = KmclpGetInstanceNameLength(a1);
    Pool2 = ExAllocatePool2(64, InstanceNameLength, 1668115286);
    if ( Pool2 != 0 )
    {
      ExAcquireFastMutex(&KmclPerformanceCounterLock);
      v5 = KmclPerformanceCounterNextID;
      *(_OWORD *)(a1 + 2160) = 0;
      *(_WORD *)(a1 + 2162) = InstanceNameLength;
      *(_QWORD *)(a1 + 2168) = Pool2;
      *(_DWORD *)(a1 + 2176) = v5;
      KmclPerformanceCounterNextID = v5 + 1;
      if ( v5 == -1 )
        KmclPerformanceCounterNextID = 1;
      ExReleaseFastMutex(&KmclPerformanceCounterLock);
      return 0;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

// ==================== 0x14000ff84: KmclpGetInstanceNameLength ====================
__int64 __fastcall KmclpGetInstanceNameLength(__int64 a1)
{
  int v2; // edi
  __int64 result; // rax
  unsigned __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 2192) != 0 )
    v2 = *(unsigned __int16 *)(a1 + 2184) + 2;
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, _QWORD))(a1 + 2576))(*(_QWORD *)(a1 + 2368), 0, &v4, 0);
    v2 += v4 + 2;
  }
  result = v2 + (*(_WORD *)(a1 + 3280) != 0 ? 86 : 76);
  if ( (unsigned int)result > 0xFFFE )
    return 65534;
  return result;
}

// ==================== 0x14001000c: KmclpUsePerformanceCounters ====================
__int64 __fastcall KmclpUsePerformanceCounters(_BYTE *a1)
{
  NTSTATUS v2; // ebx
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+50h] [rbp-10h]

  memset(&Info, 0, sizeof(Info));
  LODWORD(v5) = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe(&KmclPerformanceCounterLock);
  if ( KmclPerformanceCountersRegistered != 0 )
  {
    v2 = 0;
  }
  else
  {
    *(_QWORD *)&Info.Version = 256;
    Info.Name = (PCUNICODE_STRING)L"PR";
    *(_QWORD *)&Info.CounterCount = 43;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KmclPcInitRegistrationInformationChannel'::`2'::Descriptors;
    v5 = 0;
    Info.Callback = (PPCW_CALLBACK)KmclpStatsCallback;
    Info.CallbackContext = (PVOID)1;
    if ( PcwRegister(&KmclPcChannel, &Info) < 0 )
      goto LABEL_10;
    if ( KmclPcChannel == nullptr )
      goto LABEL_10;
    *(_QWORD *)&Info.Version = 256;
    Info.Name = (PCUNICODE_STRING)L"\\^";
    *(_QWORD *)&Info.CounterCount = 12;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KmclPcInitRegistrationInformationChannelState'::`2'::Descriptors;
    v5 = 0;
    Info.Callback = (PPCW_CALLBACK)KmclpStatsCallback;
    Info.CallbackContext = (PVOID)3;
    if ( PcwRegister(&KmclPcChannelState, &Info) < 0 )
      goto LABEL_10;
    if ( KmclPcChannel == nullptr )
      goto LABEL_10;
    *(_QWORD *)&Info.Version = 256;
    Info.Name = (PCUNICODE_STRING)L"BD";
    *(_QWORD *)&Info.CounterCount = 4;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KmclPcInitRegistrationInformationPipeChannel'::`2'::Descriptors;
    v5 = 0;
    Info.Callback = (PPCW_CALLBACK)KmclpStatsCallback;
    Info.CallbackContext = (PVOID)2;
    v2 = PcwRegister(&KmclPcPipeChannel, &Info);
    if ( v2 < 0 )
      goto LABEL_10;
    if ( KmclPcPipeChannel != nullptr )
      KmclPerformanceCountersRegistered = 1;
    else
LABEL_10:
      v2 = -1073741823;
  }
  *a1 = KmclPerformanceCountersRegistered;
  ExReleaseFastMutexUnsafe(&KmclPerformanceCounterLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}

// ==================== 0x1400101e0: HviGetHypervisorFeatures ====================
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

// ==================== 0x140010220: HviIsAnyHypervisorPresent ====================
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

// ==================== 0x14001027c: HviIsHypervisorMicrosoftCompatible ====================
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

// ==================== 0x1400102d4: GetImageTuple ====================
__int64 __fastcall GetImageTuple(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int16 v3; // cx
  int v4; // ecx
  int v5; // r9d

  v3 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
  if ( v3 == 267 || v3 == 523 )
  {
    v4 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    v5 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  *a2 = v5;
  *a3 = v4;
  return 1;
}

// ==================== 0x140010324: InitializeTelemetryAssertsKM ====================
__int64 __fastcall InitializeTelemetryAssertsKM(const void **a1)
{
  NTSTATUS RegistryValues; // ebx
  void *Pool2; // rax
  void *v5; // rdi
  __int64 i; // rcx
  struct _STRING DestinationString; // [rsp+38h] [rbp-59h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-49h] BYREF
  struct _STRING v9; // [rsp+58h] [rbp-39h] BYREF
  __m128i v10; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v11[14]; // [rsp+78h] [rbp-19h] BYREF

  DestinationString = 0;
  RegistryValues = -1073741801;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) != 0 )
    return 0;
  RtlInitAnsiString(&DestinationString, nullptr);
  Pool2 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a1 + 2LL, 1953657665);
  v5 = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    SourceString = 0;
    RtlInitUnicodeString(&SourceString, nullptr);
    memset(v11, 0, sizeof(v11));
    v11[2] = L"ImagePath";
    LODWORD(v11[1]) = 32;
    v11[3] = &SourceString;
    LODWORD(v11[4]) = 2;
    RegistryValues = RtlQueryRegistryValuesEx(0, v5, v11, 0, 0);
    if ( RegistryValues >= 0 )
    {
      RegistryValues = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
      ExFreePoolWithTag(SourceString.Buffer, 0);
      if ( RegistryValues >= 0 )
      {
        for ( i = (unsigned int)DestinationString.Length - 1; (_DWORD)i != 0; i = (unsigned int)(i - 1) )
        {
          if ( DestinationString.Buffer[i] == 92 )
          {
            if ( (_DWORD)i != DestinationString.Length )
            {
              v9 = 0;
              RtlInitAnsiString(&v9, &DestinationString.Buffer[(unsigned int)(i + 1)]);
              v10 = (__m128i)v9;
              RegistryValues = InitializeTelemetryAssertsKMWorkerInternal(&v10);
            }
            break;
          }
        }
        RtlFreeAnsiString(&DestinationString);
      }
    }
    ExFreePoolWithTag(v5, 0x74727341u);
  }
  return (unsigned int)RegistryValues;
}

// ==================== 0x1400104e4: InitializeTelemetryAssertsKMWorkerInternal ====================
__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  unsigned int v2; // ebx
  void *Pool2; // rax

  KeInitializeSpinLock(&g_AssertSpinLock);
  v2 = 0;
  Pool2 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a1 + 1LL, 1953657665);
  g_ModuleName = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_1400161A8 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_14001B040);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_14001B008);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_14001B078);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}

// ==================== 0x140010598: MicrosoftTelemetryAssertTriggeredArgsKM ====================
__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsKM(__int64 a1, int a2, int a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, 0, a2, a3);
}

// ==================== 0x1400105c8: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  KIRQL v6; // al
  __int64 *v7; // rcx
  KIRQL v8; // r14
  __int64 *v9; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v11; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r10
  __int64 v19; // r12
  int v20; // r15d
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  const char *v24; // r14
  const char *v25; // r9
  const char *v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  int v29; // r8d
  int v30; // r9d
  int v31; // edi
  __int64 v32; // r8
  __int64 v33; // r8
  int v34; // ecx
  int v35; // r8d
  int v36; // r9d
  KIRQL v37; // al
  __int64 *v38; // rcx
  unsigned int v39; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v40; // [rsp+54h] [rbp-ACh] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+6Ch] [rbp-94h] BYREF
  int CurrentIrql; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v48; // [rsp+74h] [rbp-8Ch] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+7Ch] [rbp-84h]
  unsigned int v51; // [rsp+80h] [rbp-80h]
  PVOID v52; // [rsp+88h] [rbp-78h]
  __int64 v53[4]; // [rsp+90h] [rbp-70h] BYREF
  int *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  int *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  int *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  int *v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  _BYTE v62[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  int *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  int *p_CurrentIrql; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  _BYTE v69[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  int *v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  char v74[16]; // [rsp+160h] [rbp+60h] BYREF

  v51 = a4;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
    return;
  v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v7 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v8 = v6;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66, 48, 1953657665);
    v9 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
    {
LABEL_35:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    v11 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v9 + 4) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 + 6) = 0;
    v9[1] = ((__int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v13 = v9 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v9[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v9 + 4);
  }
  else
  {
    while ( 1 )
    {
      v9 = v7 - 4;
      if ( *(v7 - 4) == a1 )
        break;
      v7 = (__int64 *)*v7;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v7 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v9 + 4);
  ++*((_DWORD *)v9 + 5);
  v15 = MEMORY[0xFFFFF78000000320];
  v40 = 0;
  v39 = 0;
  v16 = v15 * KeQueryTimeIncrement();
  if ( (unsigned __int64)(v16 / 10000 - v9[1]) <= 0xEA60 )
    goto LABEL_35;
  ImageTuple = GetImageTuple(v16, &v40, &v39);
  v19 = v39;
  v20 = ImageTuple;
  if ( ImageTuple != 0
    && a1 >= 0x140000000LL
    && 0x140000000LL + (unsigned __int64)v39 > 0x140000000LL
    && a1 <= 0x140000000LL + (unsigned __int64)v39 )
  {
    v21 = a1 - 0x40000000;
  }
  else
  {
    v21 = 0;
  }
  v39 = *((_DWORD *)v9 + 4);
  v22 = *((_DWORD *)v9 + 5);
  v9[1] = v18;
  v23 = *((_DWORD *)v9 + 6);
  v50 = v22;
  KeReleaseSpinLock(&g_AssertSpinLock, v8);
  v24 = "<unknown>";
  v52 = g_ModuleName;
  if ( (unsigned int)dword_14001B040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_14001B040, 0x400000000000LL) != 0 )
  {
    v41 = 10;
    v54 = &v41;
    v26 = "<unknown>";
    v55 = 4;
    v56 = (int *)&v42;
    v42 = v21;
    v57 = 4;
    v58 = &v43;
    v43 = v20 != 0 ? v40 : 0;
    v59 = 4;
    v60 = &v44;
    v61 = 4;
    v44 = v20 != 0 ? v19 : 0;
    if ( v25 != nullptr )
      v26 = v25;
    tlgCreate1Sz_char(v62, v26, 0);
    v63 = (int *)&v45;
    v46 = v50;
    v65 = &v46;
    v45 = v39;
    v64 = 4;
    v66 = 4;
    CurrentIrql = KeGetCurrentIrql();
    p_CurrentIrql = &CurrentIrql;
    v68 = 4;
    tlgCreate1Sz_char(v69, v52, v27);
    v70 = (int *)&v48;
    v49 = a5;
    v48 = v51;
    v72 = &v49;
    v71 = 4;
    v73 = 4;
    tlgCreate1Sz_char(v74, "<unknown>", v28);
    tlgWriteTransfer_EtwWriteTransfer((int)v53, (int)&dword_140014811, v29, v30, 0xEu, (__int64)v53);
  }
  if ( dword_14001B078 != 0 && v23 == 0 && KeGetCurrentIrql() == 0 )
  {
    v31 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v21, g_ModuleName, v40, v19, 0, 0, 0);
    if ( (unsigned int)dword_14001B040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_14001B040, 0x400000000000LL) != 0 )
    {
      v49 = 10;
      v54 = &v49;
      v56 = (int *)&v48;
      v55 = 4;
      v48 = v21;
      v58 = &CurrentIrql;
      CurrentIrql = v20 != 0 ? v40 : 0;
      v57 = 4;
      v59 = 4;
      v61 = 4;
      v46 = v20 != 0 ? v19 : 0;
      v60 = &v46;
      if ( g_ModuleName != nullptr )
        v24 = (const char *)g_ModuleName;
      tlgCreate1Sz_char(v62, v24, v32);
      v45 = v39;
      v63 = (int *)&v45;
      v44 = v50;
      v65 = &v44;
      p_CurrentIrql = &v43;
      v64 = 4;
      v66 = 4;
      v43 = v31;
      v68 = 4;
      tlgCreate1Sz_char(v69, v52, v33);
      v42 = v51;
      v70 = (int *)&v42;
      v41 = a5;
      v72 = &v41;
      v71 = 4;
      v73 = 4;
      tlgWriteTransfer_EtwWriteTransfer(v34, (int)&dword_140014928, v35, v36, 0xDu, (__int64)v53);
    }
    if ( v31 == 0 )
    {
      v37 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v38 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v8 = v37;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v38 - 4) != a1 )
        {
          v38 = (__int64 *)*v38;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v38 )
            goto LABEL_35;
        }
        ++*((_DWORD *)v38 - 2);
      }
      goto LABEL_35;
    }
  }
}

// ==================== 0x140010b80: UninitializeTelemetryAssertsKM ====================
NTSTATUS UninitializeTelemetryAssertsKM()
{
  NTSTATUS result; // eax
  KIRQL v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rax
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  result = _InterlockedExchangeAdd(&g_AssertsOperational, 0);
  if ( result != 0 )
  {
    _InterlockedDecrement(&g_AssertsOperational);
    v1 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    while ( 1 )
    {
      v2 = g_MicrosoftTelemetryAssertsTriggeredList;
      if ( (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList == &g_MicrosoftTelemetryAssertsTriggeredList )
        break;
      if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList
        || (v3 = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList,
            *(_QWORD *)(*(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList + 8LL) != g_MicrosoftTelemetryAssertsTriggeredList) )
      {
        __fastfail(3u);
      }
      g_MicrosoftTelemetryAssertsTriggeredList = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList;
      *(_QWORD *)(v3 + 8) = &g_MicrosoftTelemetryAssertsTriggeredList;
      ExFreePoolWithTag((PVOID)(v2 - 32), 0x74727341u);
    }
    KeReleaseSpinLock(&g_AssertSpinLock, v1);
    if ( g_ModuleName != nullptr )
    {
      ExFreePoolWithTag(g_ModuleName, 0x74727341u);
      g_ModuleName = nullptr;
    }
    v4 = qword_14001B098;
    qword_14001B098 = 0;
    dword_14001B078 = 0;
    EtwUnregister(v4);
    v5 = qword_14001B028;
    qword_14001B028 = 0;
    dword_14001B008 = 0;
    EtwUnregister(v5);
    v6 = RegHandle;
    RegHandle = 0;
    dword_14001B040 = 0;
    return EtwUnregister(v6);
  }
  return result;
}

// ==================== 0x140010cc4: DvAllocateHandleEntryWithoutResizing ====================
__int64 __fastcall DvAllocateHandleEntryWithoutResizing(const void **a1, volatile signed __int64 a2)
{
  volatile signed __int64 *v2; // r9
  signed __int64 v3; // rax
  __int64 v4; // r8
  signed __int64 v5; // rtt

  v2 = (volatile signed __int64 *)*a1;
  _m_prefetchw(*a1);
  v3 = *v2;
  do
  {
    if ( v3 == 0 )
    {
      LODWORD(v4) = 0;
      return (unsigned int)v4;
    }
    v4 = (unsigned int)v3;
    v5 = v3;
    v3 = _InterlockedCompareExchange64(v2, v2[(unsigned int)v3], v3);
  }
  while ( v5 != v3 );
  if ( (_DWORD)v4 != 0 )
    v2[v4] = a2;
  return (unsigned int)v4;
}

// ==================== 0x140010cfc: DvEnsureFreeHandleEntries ====================
__int64 __fastcall DvEnsureFreeHandleEntries(__int64 a1)
{
  if ( **(_DWORD **)a1 != 0 )
    return 0;
  else
    return DvpReallocateTable(a1, (unsigned int)(*(_DWORD *)(a1 + 8) + 1));
}

// ==================== 0x140010d24: DvGetNextHandleEntry ====================
__int64 __fastcall DvGetNextHandleEntry(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  unsigned int v4; // edx
  __int64 result; // rax
  struct _RTL_AVL_TABLE *v7; // rcx
  PVOID v8; // rax
  struct _RTL_AVL_TABLE *v9; // rcx
  _QWORD *v10; // rax
  int v11; // ecx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID RestartKey; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v2) = *a2;
  RestartKey = nullptr;
  v4 = *(_DWORD *)(a1 + 8);
  LODWORD(Buffer[1]) = 0;
  Buffer[0] = 0;
  while ( 1 )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= v4 )
      break;
    result = *(_QWORD *)(*(_QWORD *)a1 + 8 * v2);
    if ( result < 0 )
    {
      *a2 = v2;
      return result;
    }
  }
  v7 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
  if ( v7 == nullptr )
    return 0;
  LODWORD(Buffer[0]) = v2 - 1;
  v8 = RtlLookupElementGenericTableAvl(v7, Buffer);
  v9 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
  RestartKey = v8;
  v10 = RtlEnumerateGenericTableWithoutSplayingAvl(v9, &RestartKey);
  if ( v10 == nullptr )
    return 0;
  v11 = *(_DWORD *)v10;
  result = v10[1];
  *a2 = v11;
  return result;
}

// ==================== 0x140010dcc: DvpPushFreeEntries ====================
signed __int64 __fastcall DvpPushFreeEntries(signed __int64 *a1, unsigned int a2, signed __int64 *a3)
{
  signed __int64 result; // rax
  signed __int64 v4; // r9

  _m_prefetchw(a1);
  result = *a1;
  do
  {
    *a3 = result;
    v4 = result;
    result = _InterlockedCompareExchange64(a1, a2, result);
  }
  while ( result != v4 );
  return result;
}

// ==================== 0x140010dec: DvpReallocateTable ====================
__int64 __fastcall DvpReallocateTable(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // r14
  unsigned int v6; // ecx
  unsigned int v7; // eax
  signed __int64 *Pool2; // rax
  signed __int64 *v9; // rsi
  __int64 v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rax
  signed __int64 v14; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  v4 = *(unsigned int *)(a1 + 8);
  if ( a2 > v2 )
    return 3221225540LL;
  v6 = 8;
  if ( a2 >= 8 )
    v6 = a2;
  v7 = 2 * v4;
  if ( v6 > 2 * (int)v4 )
    v7 = v6;
  if ( v2 >= v7 )
  {
    v2 = 2 * v4;
    if ( v6 > 2 * (int)v4 )
      v2 = v6;
  }
  Pool2 = (signed __int64 *)ExAllocatePool2(*(_QWORD *)(a1 + 24), 8LL * v2, *(unsigned int *)(a1 + 16));
  v9 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  memmove(Pool2, *(const void **)a1, 8 * v4);
  v10 = v2 - 1;
  v11 = v10;
  if ( (unsigned int)v10 >= (unsigned int)v4 )
  {
    v12 = v2;
    do
    {
      v13 = v11--;
      v14 = v12--;
      v9[v13] = v14;
    }
    while ( v11 >= (unsigned int)v4 );
  }
  DvpPushFreeEntries(v9, v4, &v9[v10]);
  if ( *(_QWORD *)a1 != a1 + 32 )
    ExFreePoolWithTag(*(PVOID *)a1, *(_DWORD *)(a1 + 16));
  *(_QWORD *)a1 = v9;
  *(_DWORD *)(a1 + 8) = v2;
  return 0;
}

// ==================== 0x140010eec: PkCompleteRemoval ====================
__int64 __fastcall PkCompleteRemoval(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rsi
  __int64 v3; // r10
  unsigned int v4; // r11d
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // r9d
  __int64 v10; // r10
  unsigned int v11; // r11d
  unsigned int v13; // r8d
  unsigned int v14; // eax
  signed __int32 v15[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned int **)(a1 + 24);
  v3 = a1;
  v4 = *(_DWORD *)(a1 + 40);
  v5 = a2;
  if ( *v2 == (unsigned __int64)(unsigned int)a2 )
  {
    LOBYTE(a2) = 1;
    PkpExpectInterrupt(a1, a2);
  }
  *(_DWORD *)(v3 + 68) = v5;
  v2[1] = v5;
  _InterlockedOr(v15, 0);
  v6 = v2[3] & 0xFFFFFFF8;
  if ( (unsigned __int8)PkpValidatePointer(v4, *v2) == 0 )
    return 3221225730LL;
  *(_DWORD *)(v10 + 64) = v7;
  if ( v6 != 0 )
  {
    v13 = v8 - v7 - 8;
    if ( v13 >= v11 )
      v13 += v11;
    v14 = v5 - v7 - 8;
    if ( v14 >= v11 )
      v14 += v11;
    if ( v14 >= v6 && v13 < v6 )
      return 532;
  }
  if ( v5 == v7 )
    return 531;
  return v9;
}

// ==================== 0x140010fa0: PkIsOutgoingRingFull ====================
bool __fastcall PkIsOutgoingRingFull(unsigned int *a1)
{
  char v1; // al
  int v2; // edx
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  int v5; // r10d
  unsigned int v6; // ecx

  v1 = PkpValidatePointer(a1[4], *(unsigned int *)(*(_QWORD *)a1 + 4LL));
  v6 = 0;
  if ( v1 != 0 )
  {
    v6 = v2 - v5 - 8;
    if ( v6 >= v3 )
      v6 += v3;
  }
  return v4 > v6;
}

// ==================== 0x140010ff4: PkSendPacketSimple ====================
__int64 __fastcall PkSendPacketSimple(__int64 a1, const void *a2, unsigned int a3, __int64 a4, char a5)
{
  __int16 v5; // bx
  size_t v6; // rbp
  __int64 v10; // rdi
  __int64 result; // rax
  unsigned int v12; // r14d
  _DWORD *v13; // rcx
  bool v14; // zf
  int v15; // eax
  _DWORD *v16; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+80h] [rbp+18h] BYREF

  HIBYTE(v5) = 0;
  v6 = a3;
  v16 = nullptr;
  v17 = 0;
  v10 = a3 + 16;
  if ( (unsigned int)v10 > 0x7FFF8 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v12, v10, &v16, &v17);
  if ( (int)result >= 0 )
  {
    v13 = v16;
    v14 = a5 == 0;
    *v16 = 131078;
    LOBYTE(v5) = !v14;
    *((_WORD *)v13 + 2) = (unsigned __int64)(v10 + 7) >> 3;
    *((_WORD *)v13 + 3) = v5;
    *((_QWORD *)v13 + 1) = a4;
    memmove(v13 + 4, a2, v6);
    v15 = PkWritePacketFooter((__int64 *)a1, v12, v10);
    return PkCompleteInsertion(a1, v15);
  }
  return result;
}

// ==================== 0x1400110cc: PkSendPacketTransferPage ====================
__int64 PkSendPacketTransferPage(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 *a6,
        ...)
{
  __int64 *v6; // rbx
  size_t v8; // r12
  int v9; // edi
  unsigned int v10; // r15d
  __int64 *i; // rax
  unsigned int v12; // r14d
  __int64 v13; // rsi
  __int64 result; // rax
  _OWORD *v15; // rdi
  __int128 v16; // xmm1
  int v17; // eax
  _OWORD *v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h]
  __int128 v20; // [rsp+48h] [rbp-18h]
  unsigned int v22; // [rsp+B0h] [rbp+50h]
  __int64 v24; // [rsp+D0h] [rbp+70h] BYREF
  va_list va; // [rsp+D0h] [rbp+70h]
  va_list va1; // [rsp+D8h] [rbp+78h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  HIDWORD(v24) = va_arg(va1, _QWORD) >> 32;
  v6 = a6;
  v8 = a3;
  LODWORD(v24) = 0;
  v9 = 0;
  v18 = nullptr;
  v10 = 0;
  *((_QWORD *)&v20 + 1) = 0;
  for ( i = a6; i != nullptr; i = (__int64 *)*i )
    v9 += *((_DWORD *)i + 2);
  v12 = 8 * v9 + 24;
  v13 = v12 + a3;
  if ( (unsigned int)v13 > 0x7FFF8 )
    return 3221225485LL;
  v22 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v22, v13, &v18, (__int64 *)va);
  if ( (int)result >= 0 )
  {
    DWORD1(v20) = v9;
    v15 = v18;
    WORD1(v19) = v12 >> 3;
    LOWORD(v19) = 7;
    WORD2(v19) = (unsigned __int64)(v13 + 7) >> 3;
    WORD3(v19) = 1;
    *((_QWORD *)&v19 + 1) = a4;
    LODWORD(v20) = a5;
    v16 = v20;
    *v18 = v19;
    v15[1] = v16;
    while ( v6 != nullptr )
    {
      memmove((char *)v15 + 8 * v10 + 24, (char *)v6 + 12, 8LL * *((unsigned int *)v6 + 2));
      v10 += *((_DWORD *)v6 + 2);
      v6 = (__int64 *)*v6;
    }
    memmove((char *)v15 + v12, a2, v8);
    v17 = PkWritePacketFooter((__int64 *)a1, v22, v13);
    return PkCompleteInsertion(a1, v17);
  }
  return result;
}

// ==================== 0x14001122c: PkpExpectInterrupt ====================
__int64 __fastcall PkpExpectInterrupt(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  char v3; // r9

  result = PkpExpectedInterruptCount(a1);
  if ( (unsigned int)result < 0x40 )
  {
    if ( v3 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 72));
    else
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 140));
  }
  return result;
}

// ==================== 0x140011260: PkpInitRingBufferControl ====================
__int64 __fastcall PkpInitRingBufferControl(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  __int64 v5; // r10
  __int64 v6; // rcx
  unsigned int v7; // r11d
  int v8; // r8d
  int v9; // r9d
  _DWORD *v10; // r10
  int v11; // r11d
  __int64 v12; // rax
  _DWORD *v13; // r10

  v1 = **(_DWORD **)(a1 + 24);
  if ( (unsigned __int8)PkpValidatePointer(*(unsigned int *)(a1 + 40), v1) == 0
    || (unsigned __int8)PkpValidatePointer(v2, v3) == 0
    || (unsigned __int8)PkpValidatePointer(*(unsigned int *)(v5 + 16), v4) == 0
    || (unsigned __int8)PkpValidatePointer(v6, v7) == 0 )
  {
    return 3221225730LL;
  }
  v12 = *(_QWORD *)v10;
  v10[16] = v1;
  v10[17] = v8;
  v10[32] = v9;
  v10[33] = v11;
  *(_DWORD *)(v12 + 12) = 0;
  *(_DWORD *)(*((_QWORD *)v10 + 3) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)v10 + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)v10 + 64LL) |= 1u;
  PkpExpectInterrupt(v10);
  PkpExpectInterrupt(v13);
  return 0;
}

// ==================== 0x140011318: PkpValidatePointer ====================
bool __fastcall PkpValidatePointer(unsigned int a1, unsigned int a2)
{
  return a2 < a1 && (a2 & 7) == 0;
}

// ==================== 0x140011330: PkCalculateMdlOffsets ====================
__int64 __fastcall PkCalculateMdlOffsets(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned __int64 v6; // r11
  __int64 i; // r10
  unsigned __int64 v8; // rcx

  v6 = a1;
  for ( i = 0; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v8 = ((a3[1] & 0xFFF) + (unsigned __int64)*a3 + 4095) >> 12;
    if ( (unsigned int)v8 > 0xFFFFF )
      return 3221225485LL;
    *(_QWORD *)(a5 + 8 * i) = v6;
    a3 += 2 * (unsigned int)v8 + 2;
    v6 += 8LL * (unsigned int)v8 + 48;
    if ( a2 != 0 && v6 > a1 + a2 )
      return 3221225507LL;
  }
  return 0;
}

// ==================== 0x1400113c8: PkCreateGpaRangesEx ====================
_UNKNOWN **__fastcall PkCreateGpaRangesEx(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  _UNKNOWN **result; // rax
  char v10; // bl
  __int64 *i; // r9
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 j; // rsi
  __int64 v20; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( a2 != nullptr )
  {
    result = &retaddr;
    v10 = 0;
    for ( i = a2; i != nullptr; i = (__int64 *)*i )
    {
      v13 = *((_DWORD *)i + 10);
      if ( a5 >= v13 )
      {
        a5 -= v13;
      }
      else
      {
        v14 = v13 - a5;
        if ( a6 != 0 )
        {
          if ( a7 != 0 || a6 <= v14 )
          {
            v10 = 1;
            v14 = a6;
          }
          else
          {
            a6 -= v14;
          }
        }
        v15 = *((_DWORD *)i + 11);
        *a3 = v14;
        result = (_UNKNOWN **)(((_WORD)a5 + (unsigned __int16)*((_DWORD *)i + 11)) & 0xFFF);
        a3[1] = (unsigned int)result;
        v16 = ((((_WORD)a5 + (_WORD)v15) & 0xFFF) + (unsigned __int64)v14 + 4095) >> 12;
        v17 = (a5 + *((_DWORD *)i + 11)) >> 12;
        if ( (_WORD)v16 != 0 )
        {
          v18 = a3 + 2;
          for ( j = (unsigned __int16)v16; j != 0; --j )
          {
            v20 = i[v17 + 6];
            v17 = (unsigned int)(v17 + 1);
            *v18++ = v20;
          }
        }
        a3 = (unsigned int *)((char *)a3 + (unsigned int)(8 * v16 + 8));
        if ( v10 != 0 )
          return result;
        a5 = 0;
      }
    }
  }
  return result;
}

// ==================== 0x1400114bc: PkCreateGpaRangesList ====================
_UNKNOWN **__fastcall PkCreateGpaRangesList(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  _UNKNOWN **result; // rax
  __int64 *v11; // r10
  char v12; // di
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  unsigned __int64 v16; // rsi
  __int64 *v17; // rdx
  unsigned int v18; // r11d
  unsigned __int64 v19; // rsi
  __int64 v20; // r8
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( a2 != nullptr )
  {
    result = &retaddr;
    v11 = a2;
    v12 = 0;
    do
    {
      v13 = *((_DWORD *)v11 + 2);
      if ( a5 >= v13 )
      {
        a5 -= v13;
      }
      else
      {
        v14 = v13 - a5;
        if ( a6 != 0 )
        {
          if ( a7 != 0 || a6 <= v14 )
          {
            v12 = 1;
            v14 = a6;
          }
          else
          {
            a6 -= v14;
          }
        }
        v15 = *((_DWORD *)v11 + 3);
        *a3 = v14;
        result = (_UNKNOWN **)(((_WORD)a5 + (unsigned __int16)*((_DWORD *)v11 + 3)) & 0xFFF);
        a3[1] = (unsigned int)result;
        v16 = (((_WORD)a5 + (_WORD)v15) & 0xFFF) + v14 + 4095LL;
        v17 = (__int64 *)v11[2];
        v18 = (a5 + *((_DWORD *)v11 + 3)) >> 12;
        v19 = v16 >> 12;
        v20 = 0;
        while ( v17 != v11 + 2 && (unsigned int)v20 < (unsigned int)v19 )
        {
          if ( v18 != 0 )
          {
            --v18;
          }
          else
          {
            result = (_UNKNOWN **)v17[2];
            *(_QWORD *)&a3[2 * v20 + 2] = result;
            v20 = (unsigned int)(v20 + 1);
          }
          v17 = (__int64 *)*v17;
        }
        a3 = (unsigned int *)((char *)a3 + (unsigned int)(8 * v19 + 8));
        if ( v12 != 0 )
          return result;
        a5 = 0;
      }
      v11 = (__int64 *)*v11;
    }
    while ( v11 != nullptr );
  }
  return result;
}

// ==================== 0x1400115c0: PkParseGpaRanges ====================
__int64 __fastcall PkParseGpaRanges(char *a1, unsigned int a2, unsigned int a3, __int64 a4, unsigned int *a5)
{
  unsigned int v5; // r11d
  __int64 v6; // rsi
  signed int v7; // eax
  __int64 v9; // rbx
  char *v10; // r10
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // rcx
  char *v18; // rdx

  v5 = 0;
  v6 = a2;
  v7 = 0;
  v9 = 0;
  v10 = a1;
  while ( (unsigned int)v9 < a3 )
  {
    if ( v7 < 0 )
      return 3221225476LL;
    v11 = (unsigned __int64)&a1[v6 - (_QWORD)v10];
    if ( v11 < 8 )
      return 3221225476LL;
    v12 = *(unsigned int *)v10;
    if ( (_DWORD)v12 == 0 )
      return 3221225485LL;
    v13 = *((_DWORD *)v10 + 1);
    if ( v13 >= 0x1000 )
      return 3221225485LL;
    v14 = (v12 + (unsigned __int64)(v13 & 0xFFF) + 4095) >> 12;
    if ( (unsigned int)v14 > 0xFFFFF )
      return 3221225485LL;
    if ( v5 + (unsigned int)v14 < v5 )
      return 3221225621LL;
    v5 += v14;
    v15 = 8LL * (unsigned int)v14 + 8;
    if ( v15 > v11 )
      return 3221225476LL;
    if ( a4 != 0 )
      *(_QWORD *)(a4 + 8 * v9) = v10;
    v16 = -1;
    v17 = &v10[v15];
    v18 = v10;
    if ( v17 >= v10 )
      v16 = (__int64)v17;
    v10 = (char *)v16;
    v7 = v17 < v18 ? 0xC0000095 : 0;
    v9 = (unsigned int)(v9 + 1);
  }
  if ( a5 != nullptr )
    *a5 = v5;
  return 0;
}

// ==================== 0x1400116b8: PkSendPacketGpaDirect ====================
__int64 __fastcall PkSendPacketGpaDirect(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v8; // esi
  char v9; // bl
  unsigned int v10; // r10d
  int v11; // r15d
  unsigned int v12; // r11d
  size_t v14; // r13
  __int64 *i; // r8
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 result; // rax
  unsigned int v21; // ebp
  __int64 v22; // rcx
  __int64 v23; // r9
  _WORD *v24; // rbx
  __int64 *v25; // rdx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // [rsp+28h] [rbp-60h]
  char v29; // [rsp+30h] [rbp-58h]
  _WORD *v30; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  v32 = 0;
  v8 = 0;
  v30 = nullptr;
  v9 = 0;
  v10 = a7;
  v11 = 0;
  v12 = a6;
  v14 = a3;
  for ( i = a5; i != nullptr; i = (__int64 *)*i )
  {
    v16 = *((_DWORD *)i + 10);
    if ( v12 >= v16 )
    {
      v12 -= v16;
    }
    else
    {
      ++v11;
      v17 = v16 - v12;
      if ( v10 != 0 )
      {
        if ( a8 != 0 || v10 <= (unsigned int)v17 )
        {
          v9 = 1;
          v17 = v10;
        }
        else
        {
          v10 -= v17;
        }
      }
      v8 += 8 * ((v17 + (unsigned __int64)(((_WORD)v12 + (unsigned __int16)*((_DWORD *)i + 11)) & 0xFFF) + 4095) >> 12)
          + 8;
      v12 = 0;
    }
    if ( v9 != 0 )
      break;
  }
  v18 = v8 + 24;
  v19 = v18 + (unsigned int)v14;
  if ( (unsigned int)v19 > 0x7FFF8 )
    return 3221225485LL;
  v21 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v21, v19, &v30, &v32);
  if ( (int)result >= 0 )
  {
    v24 = v30;
    v25 = a5;
    *v30 = 9;
    v24[3] = 1;
    v24[1] = v18 >> 3;
    v24[2] = (unsigned __int64)(v19 + 7) >> 3;
    *((_QWORD *)v24 + 1) = v33;
    v29 = a8;
    v28 = a7;
    v26 = a6;
    *((_DWORD *)v24 + 5) = v11;
    PkCreateGpaRangesEx(v22, v25, (unsigned int *)v24 + 6, v23, v26, v28, v29);
    memmove((char *)v24 + v18, a2, v14);
    v27 = PkWritePacketFooter((__int64 *)a1, v21, v19);
    return PkCompleteInsertion(a1, v27);
  }
  return result;
}

// ==================== 0x140011860: PkSendPacketGpaDirectList ====================
__int64 __fastcall PkSendPacketGpaDirectList(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v8; // esi
  char v9; // bl
  unsigned int v10; // r10d
  int v11; // r15d
  unsigned int v12; // r11d
  size_t v14; // r13
  __int64 *i; // r8
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 result; // rax
  unsigned int v21; // ebp
  __int64 v22; // rcx
  __int64 v23; // r9
  _WORD *v24; // rbx
  __int64 *v25; // rdx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // [rsp+28h] [rbp-60h]
  char v29; // [rsp+30h] [rbp-58h]
  _WORD *v30; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  v32 = 0;
  v8 = 0;
  v30 = nullptr;
  v9 = 0;
  v10 = a7;
  v11 = 0;
  v12 = a6;
  v14 = a3;
  for ( i = a5; i != nullptr; i = (__int64 *)*i )
  {
    v16 = *((_DWORD *)i + 2);
    if ( v12 >= v16 )
    {
      v12 -= v16;
    }
    else
    {
      ++v11;
      v17 = v16 - v12;
      if ( v10 != 0 )
      {
        if ( a8 != 0 || v10 <= (unsigned int)v17 )
        {
          v9 = 1;
          v17 = v10;
        }
        else
        {
          v10 -= v17;
        }
      }
      v8 += 8 * ((v17 + (unsigned __int64)(((_WORD)v12 + (unsigned __int16)*((_DWORD *)i + 3)) & 0xFFF) + 4095) >> 12)
          + 8;
      v12 = 0;
    }
    if ( v9 != 0 )
      break;
  }
  v18 = v8 + 24;
  v19 = v18 + (unsigned int)v14;
  if ( (unsigned int)v19 > 0x7FFF8 )
    return 3221225485LL;
  v21 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v21, v19, &v30, &v32);
  if ( (int)result >= 0 )
  {
    v24 = v30;
    v25 = a5;
    *v30 = 9;
    v24[3] = 1;
    v24[1] = v18 >> 3;
    v24[2] = (unsigned __int64)(v19 + 7) >> 3;
    *((_QWORD *)v24 + 1) = v33;
    v29 = a8;
    v28 = a7;
    v26 = a6;
    *((_DWORD *)v24 + 5) = v11;
    PkCreateGpaRangesList(v22, v25, (unsigned int *)v24 + 6, v23, v26, v28, v29);
    memmove((char *)v24 + v18, a2, v14);
    v27 = PkWritePacketFooter((__int64 *)a1, v21, v19);
    return PkCompleteInsertion(a1, v27);
  }
  return result;
}

// ==================== 0x140011a08: PkInitializeRingBuffer ====================
__int64 __fastcall PkInitializeRingBuffer(char *a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v8; // r14d
  struct _MDL *v10; // rsi
  int inited; // edi
  struct _MDL *v13; // [rsp+20h] [rbp-20h] BYREF
  PMDL Mdl; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF

  v15 = 0;
  v16 = 0;
  Mdl = nullptr;
  v8 = a4 << 12;
  v10 = nullptr;
  v13 = nullptr;
  inited = PkpDoubleMapBuffer(a3, (unsigned int)(a4 << 12), &Mdl, &v15);
  if ( inited >= 0 )
  {
    inited = PkpDoubleMapBuffer(a6, (unsigned int)(a7 << 12), &v13, &v16);
    if ( inited >= 0 )
    {
      memset(a1, 0, 0xC0u);
      *((_QWORD *)a1 + 4) = v15;
      *(_QWORD *)a1 = a5;
      *((_QWORD *)a1 + 1) = v16;
      *((_QWORD *)a1 + 19) = a1 + 144;
      *((_QWORD *)a1 + 3) = a2;
      *((_DWORD *)a1 + 10) = v8;
      *((_DWORD *)a1 + 4) = a7 << 12;
      inited = PkpInitRingBufferControl((__int64)a1);
      if ( inited >= 0 )
      {
        inited = 0;
        *((_QWORD *)a1 + 6) = Mdl;
        *((_QWORD *)a1 + 7) = v13;
        return (unsigned int)inited;
      }
    }
    v10 = v13;
  }
  if ( Mdl != nullptr )
    PkpFreeDoubleMappedBuffer(Mdl);
  if ( v10 != nullptr )
    PkpFreeDoubleMappedBuffer(v10);
  return (unsigned int)inited;
}

// ==================== 0x140011b28: PkUninitializeRingBuffer ====================
__int64 __fastcall PkUninitializeRingBuffer(__int64 a1)
{
  struct _MDL *v2; // rcx
  __int64 result; // rax
  struct _MDL *v4; // rcx

  v2 = *(struct _MDL **)(a1 + 48);
  if ( v2 != nullptr )
  {
    result = PkpFreeDoubleMappedBuffer(v2);
    *(_QWORD *)(a1 + 48) = 0;
  }
  v4 = *(struct _MDL **)(a1 + 56);
  if ( v4 != nullptr )
  {
    result = PkpFreeDoubleMappedBuffer(v4);
    *(_QWORD *)(a1 + 56) = 0;
  }
  return result;
}

// ==================== 0x140011b64: PkpDoubleMapBuffer ====================
__int64 __fastcall PkpDoubleMapBuffer(void *a1, unsigned int a2, struct _MDL **a3, PVOID *a4)
{
  unsigned __int64 v6; // rdi
  char v7; // si
  int v8; // r12d
  PMDL Mdl; // rax
  struct _MDL *v10; // rbx
  unsigned int v11; // edi

  v6 = a2;
  v7 = 0;
  v8 = 2 * a2;
  Mdl = IoAllocateMdl(a1, 2 * a2, 0, 0, nullptr);
  v10 = Mdl;
  if ( Mdl == nullptr )
    goto LABEL_2;
  Mdl->ByteCount = v6;
  MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
  v7 = 1;
  memmove(&v10[1].Next + (v6 >> 12), &v10[1], 8 * (v6 >> 12));
  v10->ByteCount = v8;
  if ( MmMapLockedPagesSpecifyCache(v10, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u) == nullptr )
  {
    v10->ByteCount >>= 1;
LABEL_2:
    v11 = 0xC000009A;
    goto LABEL_6;
  }
  *a3 = v10;
  *a4 = v10->MappedSystemVa;
  v10 = nullptr;
  v11 = 0;
LABEL_6:
  if ( v10 != nullptr )
  {
    if ( v7 != 0 )
      MmUnlockPages(v10);
    IoFreeMdl(v10);
  }
  return v11;
}

// ==================== 0x140011c9c: PkpFreeDoubleMappedBuffer ====================
void __fastcall PkpFreeDoubleMappedBuffer(PMDL Mdl)
{
  MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  Mdl->ByteCount >>= 1;
  MmUnlockPages(Mdl);
  IoFreeMdl(Mdl);
}

// ==================== 0x140011ce8: PkSetInterruptMaskSkipCount ====================
void __fastcall PkSetInterruptMaskSkipCount(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 152) = a2;
}

// ==================== 0x140011da0: __cpu_features_init ====================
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

// ==================== 0x140011f10: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x140011f80: memmove ====================
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size != 0 )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size != 0 );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size != 0 );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}

// ==================== 0x140012280: memset ====================
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  _OWORD *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return _memset_repmovs();
    *(_OWORD *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (char *)a1 + Size - 16;
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (char *)a1 + Size - 16;
    *(_OWORD *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x1400123c0: __memset_repmovs ====================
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

// ==================== 0x140012440: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x1400124c0: __memset_spec_ermsb ====================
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

// ==================== 0x140012600: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x140012680: __memset_spec_plain ====================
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

// ==================== 0x140013020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x14001c010: VmbChannelInitSetClientContextSize ====================
__int64 __fastcall VmbChannelInitSetClientContextSize(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1748) = a2;
  return 0;
}

// ==================== 0x14001c030: VmbChannelInitSetFriendlyName ====================
NTSTATUS __fastcall VmbChannelInitSetFriendlyName(__int64 a1, const UNICODE_STRING *a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return -1073741585;
  if ( *(_QWORD *)(a1 + 2192) != 0 )
    return -1073741584;
  return RtlDuplicateUnicodeString(1u, a2, (PUNICODE_STRING)(a1 + 2184));
}

// ==================== 0x14001c080: VmbChannelInitSetInlinePacketContextSize ====================
__int64 __fastcall VmbChannelInitSetInlinePacketContextSize(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1752) = (a2 + 7) & 0xFFFFFFF8;
  return 0;
}

// ==================== 0x14001c0b0: VmbChannelInitSetMaximumExternalData ====================
__int64 __fastcall VmbChannelInitSetMaximumExternalData(_DWORD *a1, int a2, int a3)
{
  if ( a1[550] != 0 )
    return 3221225711LL;
  if ( a2 == 0 )
    return 3221225712LL;
  if ( a3 == 0 )
    return 3221225713LL;
  a1[435] = a2;
  a1[436] = a3;
  return 0;
}

// ==================== 0x14001c0f0: VmbChannelInitSetMaximumPacketCount ====================
__int64 __fastcall VmbChannelInitSetMaximumPacketCount(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 == 0 )
    return 3221225712LL;
  *(_DWORD *)(a1 + 1732) = a2;
  return 0;
}

// ==================== 0x14001c120: VmbChannelInitSetShortLifetimeThreshold ====================
__int64 __fastcall VmbChannelInitSetShortLifetimeThreshold(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1788) = a2;
  return 0;
}

// ==================== 0x14001c140: VmbChannelInitSuppressQueueManagement ====================
__int64 __fastcall VmbChannelInitSuppressQueueManagement(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 2200);
  if ( v2 != 0 && v2 != 12 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1729) = 1;
  *(_QWORD *)(a1 + 2128) = a2;
  return 0;
}

// ==================== 0x14001c170: VmbChannelInitialize ====================
__int64 __fastcall VmbChannelInitialize(PVOID Object, char a2, _QWORD *a3, unsigned int a4)
{
  int v5; // eax
  unsigned int v6; // ecx

  if ( a4 < 0xD80 )
    return 3221225507LL;
  v5 = KmclInitializeChannel(a3, Object, a2);
  v6 = 0;
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v6;
}

// ==================== 0x14001c1b0: VmbClientChannelInitSetTargetFile ====================
__int64 __fastcall VmbClientChannelInitSetTargetFile(__int64 a1, void *a2, void *a3)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( *(_BYTE *)(a1 + 1984) != 0 || *(_BYTE *)(a1 + 1985) != 0 )
    return 3221225712LL;
  ObfReferenceObject(a2);
  *(_QWORD *)(a1 + 2720) = a2;
  if ( a3 != nullptr )
  {
    ObfReferenceObject(a3);
    *(_QWORD *)(a1 + 2728) = a3;
  }
  *(_BYTE *)(a1 + 1985) = 1;
  return 0;
}

// ==================== 0x14001c24c: InChangeClientContextSize ====================
__int64 __fastcall InChangeClientContextSize(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 Pool2; // r14
  __int64 *v11; // rsi
  char v12; // al
  unsigned int v13; // r8d
  __int64 **v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  struct _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-68h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a1 + 1096) == 0;
  Affinity = 0;
  if ( !v2 )
    return 3221225860LL;
  if ( a2 == *(_DWORD *)(a1 + 1392) )
    return 0;
  v6 = *(_QWORD *)a1;
  PreviousAffinity = 0;
  KeQueryNodeActiveAffinity(*(_WORD *)(v6 + 3272), &Affinity, nullptr);
  if ( Affinity.Mask != 0 )
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  v7 = *(_QWORD *)(a1 + 1280);
  v8 = a2 + *(_DWORD *)(a1 + 1448) - *(_DWORD *)(a1 + 1392);
  while ( v7 != a1 + 1280 )
  {
    if ( *(_DWORD *)(v7 + 16) == 0 )
    {
      v9 = a2 + *(_DWORD *)(v7 - 12) - *(_DWORD *)(v7 + 60);
      if ( *(_DWORD *)(v7 - 16) < v9 )
      {
        Pool2 = ExAllocatePool2(64, v9, 1852402518);
        if ( Pool2 == 0 )
        {
          v16 = 0xC000009A;
          goto LABEL_26;
        }
        *(_DWORD *)(Pool2 + 8) = v9;
        *(_DWORD *)(Pool2 + 12) = v9;
        *(_BYTE *)(Pool2 + 16) = 64;
        v11 = (__int64 *)(Pool2 + 24);
        *(_QWORD *)(Pool2 + 32) = Pool2 + 24;
        *(_QWORD *)(Pool2 + 24) = Pool2 + 24;
        *(_DWORD *)(Pool2 + 40) = 0;
        *(_QWORD *)(Pool2 + 48) = 0;
        *(_QWORD *)(Pool2 + 72) = 0;
        *(_BYTE *)(Pool2 + 17) = 0;
        v12 = *(_BYTE *)(v7 - 8);
        *(_DWORD *)(v7 + 60) = a2;
        *(_QWORD *)Pool2 = a1;
        *(_BYTE *)(Pool2 + 16) = v12 & 0xBE | 0x40;
        *(_DWORD *)(Pool2 + 56) = *(_DWORD *)(v7 + 32);
        *(_DWORD *)(Pool2 + 60) = *(_DWORD *)(v7 + 36);
        *(_DWORD *)(Pool2 + 64) = *(_DWORD *)(v7 + 40);
        memmove((void *)(Pool2 + 160), (const void *)(v7 + 136), *(unsigned int *)(v7 + 32));
        v13 = *(_DWORD *)(v7 + 52);
        if ( v13 != 0 && InpParseGpaDirectPacket((_DWORD *)Pool2, 8 * *(unsigned __int16 *)(Pool2 + 162), v13) == 0 )
        {
          v16 = 0xC0000102;
          ExFreePoolWithTag((PVOID)Pool2, 0x6E696B56u);
          goto LABEL_26;
        }
        v14 = *(__int64 ***)(v7 + 8);
        if ( *v14 != (__int64 *)v7
          || (*v11 = v7,
              *(_QWORD *)(Pool2 + 32) = v14,
              *v14 = v11,
              *(_QWORD *)(v7 + 8) = v11,
              v15 = *(_QWORD *)v7,
              *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7)
          || *v11 != v7 )
        {
          __fastfail(3u);
        }
        *v11 = v15;
        *(_QWORD *)(v15 + 8) = v11;
        InpFreePacket(a1, v7 - 24);
        v7 = Pool2 + 24;
      }
      else
      {
        *(_QWORD *)(a1 + 1384) += (unsigned int)(*(_DWORD *)(v7 + 60) - a2);
        *(_DWORD *)(v7 - 12) = v9;
        *(_DWORD *)(v7 + 60) = a2;
      }
    }
    v7 = *(_QWORD *)v7;
  }
  if ( *(_QWORD *)(a1 + 1456) == 0
    || ((v16 = InpReacquirePacketAllocationResources((__int64 *)a1, v8)) & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 1448) = v8;
    v16 = 0;
    *(_DWORD *)(a1 + 1392) = a2;
  }
LABEL_26:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return v16;
}

// ==================== 0x14001c4b8: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}

// ==================== 0x14001c584: KmclpFindVmbus ====================
__int64 KmclpFindVmbus()
{
  NTSTATUS DeviceObjectPointer; // ebx
  PIRP v1; // rax
  IRP *v2; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _UNICODE_STRING ObjectName; // [rsp+40h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp+10h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp+18h] BYREF

  DeviceObject = nullptr;
  FileObject = nullptr;
  ObjectName.Buffer = L"\\Device\\VMBus\\kmcl_interface";
  *(_QWORD *)&ObjectName.Length = 3801144;
  WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = nullptr;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0;
  *(_OWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = 0;
  *(_OWORD *)&WPP_MAIN_CB.Queue.Wcb.DeviceContext = 0;
  *(_OWORD *)&WPP_MAIN_CB.Queue.Wcb.DeviceObject = 0;
  DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0x1F01FFu, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v1 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, nullptr, 0, nullptr, &Event, &IoStatusBlock);
    v2 = v1;
    if ( v1 != nullptr )
    {
      CurrentStackLocation = v1->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = nullptr;
      CurrentStackLocation[-1].Parameters.Create.SecurityContext = (PIO_SECURITY_CONTEXT)&VMBUS_DIRECT_INTERFACE_TYPE;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels;
      CurrentStackLocation[-1].MinorFunction = 8;
      CurrentStackLocation[-1].Parameters.Create.Options = 65592;
      v2->IoStatus.Status = -1073741637;
      DeviceObjectPointer = IofCallDriver(DeviceObject, v2);
      if ( DeviceObjectPointer == 259 )
      {
        DeviceObjectPointer = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
        if ( DeviceObjectPointer == 0 )
          DeviceObjectPointer = IoStatusBlock.Status;
      }
    }
    else
    {
      DeviceObjectPointer = -1073741670;
    }
  }
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  return (unsigned int)DeviceObjectPointer;
}

// ==================== 0x14001c70c: KmclpServerOfferChannel ====================
__int64 __fastcall KmclpServerOfferChannel(ULONG_PTR BugCheckParameter2)
{
  void *v2; // rcx
  int v3; // ebx
  __int64 v4; // r8
  void *v6; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __int64 v10; // rax
  __int16 v11; // ax
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __int64 v18; // r8
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // rdx
  signed __int32 v21; // ebx
  signed int v22; // ebx
  __int64 v23; // rcx
  void *FileHandle; // [rsp+78h] [rbp-90h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+80h] [rbp-88h] BYREF
  __int64 FsInformation; // [rsp+90h] [rbp-78h] BYREF
  PVOID Object; // [rsp+98h] [rbp-70h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v30[12]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v31[8]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v32; // [rsp+1E8h] [rbp+E0h] BYREF

  wcscpy((wchar_t *)v31, L"\\DosDevices\\VMBus\\offer\\");
  Destination.Buffer = (PWSTR)&v32;
  *(_QWORD *)&Destination.Length = 8257536;
  FsInformation = 0;
  FileHandle = nullptr;
  IoStatusBlock = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(v30, 0, sizeof(v30));
  v2 = *(void **)(BugCheckParameter2 + 1952);
  *(__m128i *)(BugCheckParameter2 + 2736) = *(__m128i *)(BugCheckParameter2 + 1756);
  *(__m128i *)(BugCheckParameter2 + 2752) = *(__m128i *)(BugCheckParameter2 + 1772);
  if ( v2 != nullptr )
  {
    if ( ObIsKernelHandle(v2) == 0 )
      goto LABEL_3;
    v3 = ZwQueryVolumeInformationFile(
           *(HANDLE *)(BugCheckParameter2 + 1952),
           &IoStatusBlock,
           &FsInformation,
           8u,
           FileFsDeviceInformation);
    if ( v3 < 0 )
      goto LABEL_4;
    if ( (_DWORD)FsInformation != 62 )
    {
LABEL_3:
      v3 = -1073741811;
      goto LABEL_4;
    }
    RtlAppendUnicodeToString(&Destination, L"offer");
    ObjectAttributes.RootDirectory = *(HANDLE *)(BugCheckParameter2 + 1952);
  }
  else
  {
    RtlUnicodeStringPrintf(
      &Destination,
      L"%s{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      v31,
      *(unsigned int *)(BugCheckParameter2 + 1808),
      *(unsigned __int16 *)(BugCheckParameter2 + 1812),
      *(unsigned __int16 *)(BugCheckParameter2 + 1814),
      *(unsigned __int8 *)(BugCheckParameter2 + 1816),
      *(unsigned __int8 *)(BugCheckParameter2 + 1817),
      *(unsigned __int8 *)(BugCheckParameter2 + 1818),
      *(unsigned __int8 *)(BugCheckParameter2 + 1819),
      *(unsigned __int8 *)(BugCheckParameter2 + 1820),
      *(unsigned __int8 *)(BugCheckParameter2 + 1821),
      *(unsigned __int8 *)(BugCheckParameter2 + 1822),
      *(unsigned __int8 *)(BugCheckParameter2 + 1823));
    ObjectAttributes.RootDirectory = nullptr;
  }
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &Destination;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v3 = ZwOpenFile(&FileHandle, 0x1F01FFu, &ObjectAttributes, &IoStatusBlock, 0, 0x40u);
  if ( v3 < 0 )
    goto LABEL_4;
  Object = nullptr;
  ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, nullptr);
  v6 = FileHandle;
  *(_QWORD *)(BugCheckParameter2 + 2728) = Object;
  ZwClose(v6);
  RelatedDeviceObject = IoGetRelatedDeviceObject(*(PFILE_OBJECT *)(BugCheckParameter2 + 2728));
  *(_QWORD *)(BugCheckParameter2 + 2720) = RelatedDeviceObject;
  ObfReferenceObject(RelatedDeviceObject);
  v8 = *(__m128i *)(BugCheckParameter2 + 1756);
  v30[2].m128i_i16[5] = *(_WORD *)(BugCheckParameter2 + 1802);
  v9 = *(__m128i *)(BugCheckParameter2 + 1772);
  v30[2].m128i_i16[6] = *(_WORD *)(BugCheckParameter2 + 1804);
  v30[3].m128i_i8[0] = *(_BYTE *)(BugCheckParameter2 + 1987);
  v10 = *(unsigned __int16 *)(BugCheckParameter2 + 1800);
  v30[0] = v8;
  v30[1] = v9;
  if ( (_WORD)v10 != 0 )
  {
    v30[2].m128i_i64[0] = v10;
    v11 = v30[2].m128i_i16[4] | 0x400;
    v30[2].m128i_i16[4] |= 0x400u;
  }
  else
  {
    v11 = v30[2].m128i_i16[4];
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1795) != 0 )
  {
    v11 |= 0x10u;
    v30[2].m128i_i16[4] = v11;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1793) != 0 )
  {
    v11 |= 0x100u;
    v30[2].m128i_i16[4] = v11;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1794) != 0 )
  {
    v11 |= 1u;
    v30[2].m128i_i16[4] = v11;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1796) != 0 )
  {
    v11 |= 0x1000u;
    v30[2].m128i_i16[4] = v11;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1797) != 0 )
    v30[2].m128i_i16[4] = v11 | 0x2000;
  if ( *(_BYTE *)(BugCheckParameter2 + 3168) != 0 )
    v30[2].m128i_i16[7] = *(_WORD *)(BugCheckParameter2 + 3280);
  v12 = *(__m128i *)(BugCheckParameter2 + 1840);
  *(__m128i *)((char *)&v30[3] + 8) = *(__m128i *)(BugCheckParameter2 + 1824);
  v13 = *(__m128i *)(BugCheckParameter2 + 1856);
  *(__m128i *)((char *)&v30[4] + 8) = v12;
  v14 = *(__m128i *)(BugCheckParameter2 + 1872);
  *(__m128i *)((char *)&v30[5] + 8) = v13;
  v15 = *(__m128i *)(BugCheckParameter2 + 1888);
  *(__m128i *)((char *)&v30[6] + 8) = v14;
  v16 = *(__m128i *)(BugCheckParameter2 + 1904);
  *(__m128i *)((char *)&v30[7] + 8) = v15;
  v17 = *(__m128i *)(BugCheckParameter2 + 1920);
  *(__m128i *)((char *)&v30[8] + 8) = v16;
  v16.m128i_i64[0] = *(_QWORD *)(BugCheckParameter2 + 1936);
  *(__m128i *)((char *)&v30[9] + 8) = v17;
  v30[10].m128i_i64[1] = v16.m128i_i64[0];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      64,
      &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids,
      BugCheckParameter2);
  }
  v3 = KmclpSynchronousIoControl(BugCheckParameter2, 0x3EC01Cu, v30, 0xC0u, nullptr, 0);
  if ( v3 < 0 )
    goto LABEL_4;
  v3 = VmbusSendInterfaceQuery(BugCheckParameter2);
  if ( v3 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_4;
    }
    v20 = 65;
    goto LABEL_40;
  }
  v3 = KmclpInitializeVmbusConnection(BugCheckParameter2);
  if ( v3 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_4;
    }
    v20 = 66;
LABEL_40:
    WPP_SF_qd(v19->AttachedDevice, v20, v18, BugCheckParameter2, v3);
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      67,
      &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids,
      BugCheckParameter2);
  }
  *(_DWORD *)(BugCheckParameter2 + 2200) = 3;
  v21 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 3296));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v22 = v21 % 0x18u;
  else
    v22 = v21 % -24;
  *(_BYTE *)(BugCheckParameter2 + 6LL * v22 + 3300) = *(_BYTE *)(BugCheckParameter2 + 2200);
  v23 = 3LL * v22;
  *(_BYTE *)(BugCheckParameter2 + 2 * v23 + 3301) = *(_BYTE *)(BugCheckParameter2 + 2204);
  *(_WORD *)(BugCheckParameter2 + 2 * v23 + 3302) = *(_DWORD *)(BugCheckParameter2 + 2216);
  *(_WORD *)(BugCheckParameter2 + 2 * v23 + 3304) = 2610;
  v3 = KmclpServerOpenChannel(BugCheckParameter2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 68, v4, BugCheckParameter2, v3);
  }
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741661 )
  {
    v3 = 0;
    goto LABEL_5;
  }
LABEL_4:
  KmclpDisableClosedChannel(BugCheckParameter2);
LABEL_5:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 69, v4, BugCheckParameter2, v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x14001cd94: KmclpServerOpenChannel ====================
__int64 __fastcall KmclpServerOpenChannel(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  int v5; // eax
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  PMDL v10; // rcx
  ULONG ByteCount; // ebx
  int v12; // esi
  ULONG v13; // ebx
  unsigned int v14; // ebx
  PVOID MappedSystemVa; // r10
  bool v16; // zf
  __int64 v17; // r8
  PDEVICE_OBJECT v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  signed __int32 v21; // ebx
  signed int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r8
  PMDL MemoryDescriptorList; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  int v28; // [rsp+50h] [rbp-30h]
  struct _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+68h] [rbp-18h] BYREF

  MemoryDescriptorList = nullptr;
  v3 = 0;
  v27 = 0;
  v28 = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 82, a3, a1, *(_DWORD *)(a1 + 2200));
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 2400))(*(_QWORD *)(a1 + 2368), &v27);
  v7 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 83, v6, a1, v5);
  }
  if ( v7 < 0 )
    goto LABEL_66;
  v8 = (unsigned int)v27;
  *(_WORD *)(a1 + 3272) = v28;
  v3 = 1;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, PMDL *))(a1 + 2464))(
         *(_QWORD *)(a1 + 2368),
         v8,
         2,
         &MemoryDescriptorList);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 84, v9, a1, v7);
  }
  if ( v7 < 0 )
    goto LABEL_66;
  v10 = MemoryDescriptorList;
  *(_DWORD *)(a1 + 3096) = v27;
  if ( v10->ByteOffset != 0
    || ((ByteCount = v10->ByteCount) & 0xFFF) != 0
    || (v12 = HIDWORD(v27), v13 = ByteCount >> 12, HIDWORD(v27) >= v13)
    || (v14 = v13 - HIDWORD(v27), HIDWORD(v27) < 2)
    || v14 < 2 )
  {
    v7 = -1073741811;
    goto LABEL_66;
  }
  if ( (v10->MdlFlags & 5) != 0 )
    MappedSystemVa = v10->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
  *(_QWORD *)(a1 + 2704) = MappedSystemVa;
  if ( MappedSystemVa == nullptr )
  {
    v7 = -1073741670;
    goto LABEL_66;
  }
  v16 = *(_BYTE *)(a1 + 1729) == 0;
  *(_DWORD *)(a1 + 2712) = v12;
  *(_DWORD *)(a1 + 2716) = v14;
  if ( v16 )
  {
    v7 = PkInitializeRingBuffer(
           (char *)(a1 + 64),
           (__int64)MappedSystemVa,
           (__int64)MappedSystemVa + 4096,
           v12 - 1,
           (__int64)MappedSystemVa + (unsigned int)(v12 << 12),
           (__int64)MappedSystemVa + (unsigned int)(v12 << 12) + 4096,
           v14 - 1);
    if ( v7 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v19 = 85;
LABEL_31:
        WPP_SF_qd(v18->AttachedDevice, v19, v17, a1, v7);
        goto LABEL_66;
      }
      goto LABEL_66;
    }
    PkSetInterruptMaskSkipCount(a1 + 64, a1 + 488);
  }
  ExAcquirePushLockExclusiveEx(a1 + 2808, 0);
  *(_BYTE *)(a1 + 2806) = 1;
  ExReleasePushLockExclusiveEx(a1 + 2808, 0);
  if ( *(_BYTE *)(a1 + 1729) == 0 )
  {
    KeQueryNodeActiveAffinity(v28, &Affinity, nullptr);
    if ( Affinity.Mask != 0 )
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v7 = InOpenChannel((_QWORD *)a1);
    if ( v7 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v19 = 86;
        goto LABEL_31;
      }
LABEL_66:
      KmclpTeardownOpenChannelState(a1);
      if ( v3 == 0 )
        goto LABEL_75;
      goto LABEL_67;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 87, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, a1);
  }
  if ( *(_BYTE *)(a1 + 2024) != 0 )
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 2048))(a1, *(_QWORD *)(a1 + 2040));
  else
    v20 = (*(__int64 (__fastcall **)(__int64))(a1 + 2040))(a1);
  v7 = v20;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 88, v17, a1, v20);
  }
  if ( v7 < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v19 = 89;
      goto LABEL_31;
    }
    goto LABEL_66;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 90, v17, a1, v7);
  }
  *(_DWORD *)(a1 + 2200) = 4;
  v21 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 3296));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v22 = v21 % 0x18u;
  else
    v22 = v21 % -24;
  *(_BYTE *)(a1 + 6LL * v22 + 3300) = *(_BYTE *)(a1 + 2200);
  v23 = 3LL * v22;
  *(_BYTE *)(a1 + 2 * v23 + 3301) = *(_BYTE *)(a1 + 2204);
  *(_WORD *)(a1 + 2 * v23 + 3302) = *(_DWORD *)(a1 + 2216);
  *(_WORD *)(a1 + 2 * v23 + 3304) = 3147;
  *(_BYTE *)(a1 + 2344) |= 0x10u;
  v7 = 0;
LABEL_67:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 91, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, a1);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 2408))(*(_QWORD *)(a1 + 2368), (unsigned int)v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 92, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, a1);
  }
LABEL_75:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 93, v24, a1, v7);
  }
  return (unsigned int)v7;
}

// ==================== 0x14001d350: VmbChannelPause ====================
void __fastcall VmbChannelPause(__int64 a1)
{
  KmclpPauseChannel(a1, 1u);
}

// ==================== 0x14001d370: VmbChannelPurge ====================
void __fastcall VmbChannelPurge(_DWORD *Context)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  signed __int32 v7; // edi
  signed int v8; // edi
  __int64 v9; // rcx

  KmclLockChannel((__int64)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLL(WPP_GLOBAL_Control->AttachedDevice, v2, v3, Context, Context[550], Context[551]);
  }
  *((_BYTE *)Context + 2344) &= ~4u;
  v4 = Context[550];
  if ( v4 != 0 && (v5 = v4 - 1) != 0 && (v6 = v5 - 2) != 0 && v6 != 9 )
  {
    if ( Context[551] != 4 )
    {
      Context[551] = 3;
      v7 = _InterlockedIncrement(Context + 824);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        v2 = v7 / 0x18u;
        v8 = v7 % 0x18u;
      }
      else
      {
        v2 = (unsigned int)(v7 / -24);
        v8 = v7 % -24;
      }
      v3 = v8;
      *((_BYTE *)Context + 6 * v8 + 3300) = *((_BYTE *)Context + 2200);
      v9 = 3LL * v8;
      *((_BYTE *)Context + 2 * v9 + 3301) = *((_BYTE *)Context + 2204);
      *((_WORD *)Context + v9 + 1651) = Context[554];
      *((_WORD *)Context + v9 + 1652) = 724;
    }
    LOBYTE(v2) = 1;
    KmclpRundownChannelStateAndUnlock(Context, v2, v3);
  }
  else
  {
    KmclUnlockChannel((__int64)Context);
  }
}

// ==================== 0x14001d4b0: VmbChannelStart ====================
void __fastcall VmbChannelStart(_DWORD *Context)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  KmclLockChannel((__int64)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL_guid__guid_(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)Context + 1756,
      v2,
      (_DWORD)Context,
      Context[550],
      (__int64)(Context + 439),
      (__int64)(Context + 443));
  }
  v3 = *((unsigned __int8 *)Context + 2344);
  if ( (v3 & 6) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qLdd(
        WPP_GLOBAL_Control->AttachedDevice,
        (v3 & 2) != 0,
        v2,
        Context,
        Context[550],
        (v3 & 2) != 0,
        (v3 & 4) != 0);
    }
    KmclUnlockChannel((__int64)Context);
  }
  else
  {
    KmclpStartChannelAndUnlock((__int64)Context, v3, v2);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 32, &WPP_532a605ee8d435059e5a30a0e586723c_Traceguids, Context);
    }
  }
}

// ==================== 0x14001d5c0: VmbChannelGetStatistics ====================
void *__fastcall VmbChannelGetStatistics(__int64 a1, __int64 a2)
{
  *(_QWORD *)a2 = *(unsigned int *)(a1 + 456);
  *(_QWORD *)(a2 + 8) = *(unsigned int *)(a1 + 1328);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 1664);
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 1192);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1184);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a1 + 472);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a1 + 480);
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a1 + 488);
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a1 + 1344);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 1352);
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 1672);
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a1 + 1336);
  *(_QWORD *)(a2 + 112) = (unsigned int)(*(_DWORD *)(a1 + 1312) - *(_DWORD *)(a1 + 1144));
  *(_OWORD *)(a2 + 120) = 0;
  *(_OWORD *)(a2 + 136) = 0;
  *(_OWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 176) = 0;
  *(_QWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a1 + 460);
  *(_QWORD *)(a2 + 196) = 0;
  *(_DWORD *)(a2 + 204) = 0;
  return memset((void *)(a2 + 208), 0, 0x60u);
}

// ==================== 0x14001d6c4: WppCleanupKm ====================
void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 != nullptr )
      {
        if ( v0->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v0->Vpb = nullptr;
        }
        v0 = v0->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}

// ==================== 0x14001d744: WppInitKm ====================
void WppInitKm()
{
  struct _DEVICE_OBJECT *v0; // rbx
  void (__fastcall *v1)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  v0 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      do
      {
        v1 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v0->Vpb = nullptr;
        v1(v0->DriverObject, 0, WppClassicProviderCallback, v0, &v0->Vpb);
        v0 = v0->NextDevice;
      }
      while ( v0 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
  }
}

// ==================== 0x14001d7d4: WppLoadTracingSupport ====================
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

// ==================== 0x14001d920: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}

// ==================== 0x14001dba8: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  WPP_MAIN_CB.SectorSize = 0u;
  WPP_MAIN_CB.Spare1 = 0u;
  return result;
}

// ==================== 0x14001dc00: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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

// ==================== 0x14001dc68: wil_details_EvaluateFeatureDependencies ====================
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

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&Feature_3466216760__private_descriptor);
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
  for ( i = &Feature_3466216760__private_descriptor; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x14001dd20: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x14001dd58: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x14001de70: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &Feature_3466216760__private_descriptor; ; i = v3 + 7 )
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

// ==================== 0x14001ded0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x14001deec: wil_details_RegisterFeatureUsageProvider ====================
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
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&Feature_3466216760__private_descriptor);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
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

// ==================== 0x14001dfa0: wil_details_UpdateFeatureConfiguredStates ====================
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

  for ( i = &Feature_3466216760__private_descriptor; ; i = v4 + 7 )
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
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}

// ==================== 0x14001e054: KmclpCreateInstanceName ====================
__int64 __fastcall KmclpCreateInstanceName(__int64 a1, struct _UNICODE_STRING *a2)
{
  NTSTATUS v4; // esi
  USHORT Length; // dx
  PWSTR Buffer; // rax
  unsigned __int64 v7; // rcx
  WCHAR *v8; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+40h] [rbp-10h] BYREF
  __int16 v12; // [rsp+70h] [rbp+20h] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v12 = 0;
  GuidString = 0;
  KmclpGetInstanceNameLength(a1);
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct _UNICODE_STRING *, __int16 *, _QWORD))(a1 + 2576))(
      *(_QWORD *)(a1 + 2368),
      a2,
      &v12,
      0);
    RtlAppendUnicodeToString(a2, L":");
  }
  if ( *(_QWORD *)(a1 + 2192) != 0 )
  {
    RtlAppendUnicodeStringToString(a2, (PCUNICODE_STRING)(a1 + 2184));
    RtlAppendUnicodeToString(a2, L"-");
  }
  v4 = RtlStringFromGUID((const GUID *const)(a1 + 2752), &GuidString);
  if ( v4 >= 0 )
  {
    RtlAppendUnicodeStringToString(a2, &GuidString);
    if ( *(_WORD *)(a1 + 3280) != 0 )
    {
      Length = a2->Length;
      Buffer = a2->Buffer;
      v7 = (unsigned __int64)a2->Length >> 1;
      DestinationString.Length = 0;
      v8 = &Buffer[v7];
      LOWORD(Buffer) = a2->MaximumLength - Length;
      DestinationString.Buffer = v8;
      DestinationString.MaximumLength = (unsigned __int16)Buffer;
      RtlUnicodeStringPrintf(&DestinationString, L"-%04x");
      a2->Length += DestinationString.Length;
    }
    v4 = 0;
  }
  if ( GuidString.Buffer != nullptr )
    ExFreePoolWithTag(GuidString.Buffer, 0x636D6B56u);
  return (unsigned int)v4;
}

// ==================== 0x14001e1b0: KmclpStatsCallback ====================
__int64 __fastcall KmclpStatsCallback(int a1, __int64 a2, unsigned int a3)
{
  int v3; // ecx

  if ( a1 == 0 )
  {
    if ( a3 == 1 )
      KmclPerformanceCounterTimingCounters |= *(_DWORD *)a2 & 0x200000 | 0xFC00000LL;
    return 0;
  }
  v3 = a1 - 1;
  if ( a1 == 1 )
  {
    if ( a3 == 1 )
      KmclPerformanceCounterTimingCounters &= ~(*(_DWORD *)a2 & 0x200000 | 0xFC00000LL);
    return 0;
  }
  if ( (unsigned int)(v3 - 1) < 2 )
    return KmclpStatsRequest(a3, *(unsigned int *)(a2 + 16), *(_QWORD *)(a2 + 24));
  else
    return 3221225473LL;
}

// ==================== 0x14001e22c: KmclpStatsRequest ====================
__int64 __fastcall KmclpStatsRequest(int a1, int a2, struct _PCW_BUFFER *a3)
{
  NTSTATUS v4; // edi
  __int64 *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rcx
  ULONG v10; // r9d
  struct _PCW_DATA *Data; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm0
  __int128 v16; // [rsp+38h] [rbp-89h] BYREF
  __int128 *v17; // [rsp+48h] [rbp-79h]
  int v18; // [rsp+50h] [rbp-71h]
  __int64 v19; // [rsp+58h] [rbp-69h] BYREF
  int v20; // [rsp+60h] [rbp-61h]
  __int128 v21; // [rsp+68h] [rbp-59h] BYREF
  __int128 *v22; // [rsp+78h] [rbp-49h]
  __int128 v23; // [rsp+80h] [rbp-41h] BYREF
  __int128 *v24; // [rsp+90h] [rbp-31h]
  struct _PCW_DATA v25; // [rsp+98h] [rbp-29h] BYREF
  int v27; // [rsp+B0h] [rbp-11h]
  int v29; // [rsp+C0h] [rbp-1h]
  int v31; // [rsp+D0h] [rbp+Fh]
  int v33; // [rsp+E0h] [rbp+1Fh]

  v4 = 0;
  ExAcquireFastMutex(&KmclChannelListLock);
  v7 = (__int64 *)KmclChannelList;
  while ( v7 != &KmclChannelList )
  {
    v8 = (__int64)(v7 - 268);
    v7 = (__int64 *)*v7;
    ExAcquireFastMutex(&KmclPerformanceCounterLock);
    if ( (unsigned int)(a2 - 1) <= 0xFFFFFFFD && a2 != *(_DWORD *)(v8 + 2176)
      || *(_QWORD *)(v8 + 2376) == 0
      || *(_QWORD *)(v8 + 2168) == 0 )
    {
      goto LABEL_23;
    }
    if ( *(_WORD *)(v8 + 2160) == 0 )
      KmclpCreateInstanceName(v8, (struct _UNICODE_STRING *)(v8 + 2160));
    switch ( a1 )
    {
      case 1:
        v9 = *(_QWORD *)(v8 + 1384) - *(_QWORD *)(v8 + 1168);
        v10 = 5;
        v25.Data = (const void *)(v8 + 1664);
        *(_QWORD *)(v8 + 1360) = v9;
        Data = &v25;
        v25.Size = 24;
        v27 = 192;
        v29 = 56;
        v31 = 24;
        v33 = 272;
        break;
      case 2:
        if ( *(_BYTE *)(v8 + 1792) == 0 )
          goto LABEL_22;
        v20 = 32;
        v19 = v8 + 1688;
        v10 = 1;
        Data = (struct _PCW_DATA *)&v19;
        break;
      case 3:
        v22 = nullptr;
        v24 = nullptr;
        v21 = 0;
        v23 = 0;
        ExAcquirePushLockSharedEx(v8 + 2808, 0);
        if ( *(_BYTE *)(v8 + 2806) != 0 )
        {
          v12 = *(_QWORD *)(v8 + 2704);
          if ( *(_BYTE *)(v8 + 1728) != 0 )
          {
            v13 = v12 + (unsigned int)(*(_DWORD *)(v8 + 2712) << 12);
          }
          else
          {
            v13 = *(_QWORD *)(v8 + 2704);
            v12 = v13 + (unsigned int)(*(_DWORD *)(v8 + 2716) << 12);
          }
          LODWORD(v16) = *(_DWORD *)(v8 + 2712) << 12;
          *(_QWORD *)((char *)&v16 + 4) = *(_QWORD *)v12;
          HIDWORD(v16) = *(_DWORD *)(v12 + 8);
          LODWORD(v17) = *(_DWORD *)(v12 + 12);
          v14 = v16;
          HIDWORD(v17) = *(_DWORD *)(v12 + 64);
          LODWORD(v16) = *(_DWORD *)(v8 + 2716) << 12;
          v21 = v14;
          v22 = v17;
          *(_QWORD *)((char *)&v16 + 4) = *(_QWORD *)v13;
          HIDWORD(v16) = *(_DWORD *)(v13 + 8);
          LODWORD(v17) = *(_DWORD *)(v13 + 12);
          HIDWORD(v17) = *(_DWORD *)(v13 + 64);
          v23 = v16;
          v24 = v17;
        }
        ExReleasePushLockSharedEx(v8 + 2808, 0);
        *(_QWORD *)&v16 = &v21;
        v17 = &v23;
        Data = (struct _PCW_DATA *)&v16;
        DWORD2(v16) = 24;
        v18 = 24;
        v10 = 2;
        break;
      default:
        goto LABEL_22;
    }
    v4 = PcwAddInstance(a3, (PCUNICODE_STRING)(v8 + 2160), *(_DWORD *)(v8 + 2176), v10, Data);
LABEL_22:
    if ( v4 < 0 )
    {
      v4 = -1073741823;
      break;
    }
LABEL_23:
    ExReleaseFastMutex(&KmclPerformanceCounterLock);
  }
  ExReleaseFastMutex(&KmclChannelListLock);
  return (unsigned int)v4;
}

// ==================== 0x140020010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

// ==================== 0x140020080: DllInitialize ====================
__int64 __fastcall DllInitialize(const void **a1)
{
  unsigned __int64 v2; // rbx
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-148h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF

  wil_InitializeFeatureStaging();
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VMBKmclDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
    ExDefaultMdlProtection = 0x40000000;
  }
  KmclChannelListLock.Count = 1;
  KmclChannelListLock.Owner = nullptr;
  KmclChannelListLock.Contention = 0;
  KeInitializeEvent(&KmclChannelListLock.Event, SynchronizationEvent, 0);
  KmclProfilerListLock.Count = 1;
  qword_140016288 = (__int64)&KmclChannelList;
  KmclChannelList = (__int64)&KmclChannelList;
  KmclProfilerListLock.Owner = nullptr;
  KmclProfilerListLock.Contention = 0;
  KeInitializeEvent(&KmclProfilerListLock.Event, SynchronizationEvent, 0);
  PerformanceFrequency.QuadPart = 0;
  qword_140016228 = (__int64)&KmclProfilerList;
  KmclProfilerList = (__int64)&KmclProfilerList;
  KmclPerformanceCounterLock.Count = 1;
  KmclPerformanceCounterLock.Owner = nullptr;
  KmclPerformanceCounterLock.Contention = 0;
  KeInitializeEvent(&KmclPerformanceCounterLock.Event, SynchronizationEvent, 0);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  KmclPerformanceCounterFrequency = PerformanceFrequency.QuadPart;
  InitializeTelemetryAssertsKM(a1);
  if ( WPP_MAIN_CB.DeviceExtension == nullptr )
  {
    v2 = 0x989680 / KeQueryTimeIncrement();
    WPP_MAIN_CB.DeviceExtension = (PVOID)(KmclCalibrateTsc() / v2);
  }
  KeInitializeEvent(&KmclDirectInterfaceReady, NotificationEvent, 0);
  McGenEventRegister_EtwRegister();
  return 0;
}

// ==================== 0x140020294: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  return -1073741823;
}

// ==================== 0x1400202a4: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( WPP_MAIN_CB.SectorSize != 0u || WPP_MAIN_CB.Spare1 != 0u )
    return 0;
  WPP_MAIN_CB.SectorSize = 1u;
  WPP_MAIN_CB.Spare1 = 0u;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &Feature_3466216760__private_descriptor; ; i = v2 + 56 )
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
                           &WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) != 0 )
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = nullptr;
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

// ==================== 0x140020368: wil_details_PopulateInitialConfiguredFeatureStates ====================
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

  v0 = &Feature_3466216760__private_descriptor;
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
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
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

