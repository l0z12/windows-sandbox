// Binary: HyperVideo.sys
// Group:  HyperVideo.c
// Functions: 73

// ==================== 0x1c00010d0: __cpu_features_init ====================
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


// ==================== 0x1c00011a0: HvdDdiCommitVidPn ====================
__int64 __fastcall HvdDdiCommitVidPn(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rax
  _QWORD *v9; // r12
  __int64 v10; // r15
  int v11; // r13d
  int v12; // r8d
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // r15d
  int v16; // eax
  __int64 v17; // rdx
  int v18; // r12d
  int v19; // r15d
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-18h] BYREF
  __int64 v24; // [rsp+58h] [rbp-10h] BYREF
  int v25; // [rsp+B0h] [rbp+48h]
  unsigned int v26; // [rsp+B8h] [rbp+50h]
  int v27; // [rsp+C0h] [rbp+58h]
  int v28; // [rsp+C8h] [rbp+60h]

  v21 = 0;
  v24 = 0;
  v3 = 696;
  v22 = 0;
  v23 = 0;
  v5 = *(_QWORD *)(a1 + 656);
  if ( *((_DWORD *)a2 + 2) == 2 )
    v3 = 714;
  v6 = a1 + v3;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v5 + 8808));
  if ( (a2[3] & 1) != 0 )
  {
    v7 = 0;
    goto LABEL_24;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 192))(*a2, 1, &v24);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(v24 + 16))(
           *a2,
           *((unsigned int *)a2 + 2),
           &v22,
           &v23);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v23 + 24))(v22, &v21);
      if ( v7 >= 0 )
      {
        v8 = v21;
        if ( v21 == 0 )
        {
          v7 = 0;
          goto LABEL_26;
        }
        v9 = (_QWORD *)(a1 + 680);
        v10 = *(_QWORD *)(a1 + 680);
        if ( v10 != 0 )
        {
          *v9 = 0;
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 128))(*(_QWORD *)(a1 + 56), v10);
          if ( v7 < 0 )
          {
            *v9 = v10;
            goto LABEL_24;
          }
          v8 = v21;
        }
        *(_DWORD *)(v6 + 1) = 0;
        *(_BYTE *)v6 = 1;
        v11 = *(_DWORD *)(v8 + 8);
        *(_DWORD *)(v6 + 6) = v11;
        *(_DWORD *)(v6 + 10) = *(_DWORD *)(v8 + 12);
        *(_BYTE *)(v6 + 5) = 32;
        *(_DWORD *)(v6 + 14) = 4 * v11;
        v12 = *(_DWORD *)(a1 + 748);
        v13 = *(_DWORD *)(a1 + 706);
        if ( v12 == 3 )
          v12 = 2;
        if ( v13 < *(_DWORD *)(a1 + 724) )
          v13 = *(_DWORD *)(a1 + 724);
        v26 = v13;
        if ( *((_DWORD *)a2 + 2) == 2 )
        {
          v14 = *(_DWORD *)(a1 + 702);
        }
        else
        {
          v14 = v11;
          v11 = *(_DWORD *)(a1 + 720);
        }
        v15 = v12 - 1;
        v25 = v12 * v14;
        v16 = v13 * (v11 + v12 * v14 + *(_DWORD *)(a1 + 776) * (v12 - 1));
        v17 = *(_QWORD *)(a1 + 664);
        *(_QWORD *)(a1 + 688) = ((unsigned int)(4 * v16) + 4095LL) & 0x1FFFFF000LL;
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE, int, __int64))(a1 + 88))(
               *(_QWORD *)(a1 + 56),
               v17,
               *(unsigned int *)(a1 + 688),
               0,
               0,
               1,
               a1 + 680);
        if ( v7 >= 0 )
        {
          memset(*(void **)(a1 + 680), 0, *(_QWORD *)(a1 + 688));
          v18 = *(_DWORD *)(v6 + 6);
          v27 = *(_DWORD *)(v6 + 14);
          v28 = *(_DWORD *)(v6 + 10);
          v19 = v11 + v25 + *(_DWORD *)(a1 + 776) * v15;
          *(_DWORD *)(v6 + 6) = v19;
          *(_DWORD *)(v6 + 14) = 4 * v19;
          *(_DWORD *)(v6 + 10) = v26;
          v7 = SynthVidReportSituationUpdate(*(_QWORD *)(a1 + 656), v6);
          if ( v7 >= 0 )
          {
            *(_DWORD *)(v6 + 14) = v27;
            *(_DWORD *)(v6 + 10) = v28;
            *(_DWORD *)(v6 + 6) = v18;
            v7 = HvdSendInvisibleCursor(a1);
          }
        }
      }
    }
  }
LABEL_24:
  if ( v21 != 0 )
    (*(void (__fastcall **)(__int64))(v23 + 32))(v22);
LABEL_26:
  if ( v22 != 0 )
    (*(void (__fastcall **)(_QWORD))(v24 + 24))(*a2);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 656) + 8808LL));
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}


// ==================== 0x1c0001490: HvdDdiResetDevice ====================
void HvdDdiResetDevice()
{
  ;
}


// ==================== 0x1c00014a0: HvdDdiStopDeviceAndReleasePostDisplayOwnership ====================
__int64 __fastcall HvdDdiStopDeviceAndReleasePostDisplayOwnership(__int64 a1, int a2, __int64 a3)
{
  int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // ecx

  if ( *(_BYTE *)(a1 + 744) == 0 )
    return 3221225659LL;
  *(_OWORD *)a3 = 0;
  *(_OWORD *)(a3 + 16) = 0;
  v4 = *(_DWORD *)(a1 + 748);
  if ( v4 == 3 )
    v4 = 2;
  *(_DWORD *)a3 = *(_DWORD *)(a1 + 720) + *(_DWORD *)(a1 + 776) * (v4 - 1) + *(_DWORD *)(a1 + 702) * v4;
  v5 = *(_DWORD *)(a1 + 724);
  v6 = *(_DWORD *)(a1 + 706);
  if ( v6 < v5 )
    v6 = v5;
  *(_DWORD *)(a3 + 4) = v6;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 728) + *(_DWORD *)(a1 + 710) * v4 + 4 * *(_DWORD *)(a1 + 776) * (v4 - 1);
  *(_DWORD *)(a3 + 12) = 21;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 664);
  *(_DWORD *)(a3 + 24) = a2;
  return HvdDdiStopDevice(a1);
}


// ==================== 0x1c0001570: HvdDdiSystemDisplayEnable ====================
__int64 __fastcall HvdDdiSystemDisplayEnable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  int v6; // r8d
  int v9; // edx
  unsigned int v10; // ecx
  unsigned __int8 v11; // al

  v6 = 0;
  if ( *(_BYTE *)(a1 + 732) == 0 || *(_QWORD *)(a1 + 680) == 0 )
    return (unsigned int)-1073741823;
  if ( *(_QWORD *)(a1 + 736) == 0 )
  {
    v11 = __inbyte(0x3CCu);
    __outword(32 * (v11 & 1) + 948, 0xBD73u);
    v10 = 480;
    *a4 = 640;
LABEL_11:
    *a5 = v10;
    *a6 = 21;
    return (unsigned int)v6;
  }
  v6 = CrashHvdInitialize();
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 748);
    if ( v9 == 3 )
      v9 = 2;
    *a4 = *(_DWORD *)(a1 + 720) + *(_DWORD *)(a1 + 702) * v9 + *(_DWORD *)(a1 + 776) * (v9 - 1);
    v10 = *(_DWORD *)(a1 + 706);
    if ( v10 < *(_DWORD *)(a1 + 724) )
      v10 = *(_DWORD *)(a1 + 724);
    goto LABEL_11;
  }
  return (unsigned int)v6;
}


// ==================== 0x1c0001660: HvdDdiSystemDisplayWrite ====================
__int64 __fastcall HvdDdiSystemDisplayWrite(
        __int64 a1,
        char *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  int v7; // r15d
  unsigned int v8; // r14d
  unsigned int v9; // r12d
  unsigned int v10; // ebp
  __int64 v11; // rsi
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // ebx
  int v15; // edx
  __int64 result; // rax
  unsigned int v17; // ecx
  char *v18; // r13
  char *v19; // r15
  size_t v20; // r12
  __int64 i; // rsi
  _DWORD v26[2]; // [rsp+48h] [rbp-60h] BYREF
  __int16 v27; // [rsp+50h] [rbp-58h]
  unsigned int v28; // [rsp+52h] [rbp-56h]
  unsigned int v29; // [rsp+56h] [rbp-52h]
  unsigned int v30; // [rsp+5Ah] [rbp-4Eh]
  unsigned int v31; // [rsp+5Eh] [rbp-4Ah]

  v7 = a4;
  v8 = a6;
  v9 = a3;
  v10 = a7;
  v11 = a1;
  if ( *(_QWORD *)(a1 + 736) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 748);
    v13 = *(_DWORD *)(a1 + 706);
    if ( v12 == 3 )
      v12 = 2;
    v14 = *(_DWORD *)(a1 + 720) + *(_DWORD *)(a1 + 702) * v12 + *(_DWORD *)(a1 + 776) * (v12 - 1);
    if ( v13 < *(_DWORD *)(a1 + 724) )
      v13 = *(_DWORD *)(a1 + 724);
  }
  else
  {
    v14 = 640;
    v13 = 480;
  }
  v15 = a4;
  result = a6 + a3 - v14;
  v17 = a3;
  if ( (int)result <= 0 || (v17 = v14 - a6, (int)(v14 - a6) >= 0) )
  {
    result = a7 + a4 - v13;
    if ( (int)result <= 0 || (v15 = v13 - a7, (int)(v13 - a7) >= 0) )
    {
      v18 = (char *)(*(_QWORD *)(v11 + 680) + 4 * (a6 + (unsigned __int64)(a7 * v14)));
      if ( v15 > 0 )
      {
        v19 = a2;
        v20 = 4 * v17;
        for ( i = (unsigned int)v15; i != 0; --i )
        {
          result = (__int64)memmove(v18, v19, v20);
          v19 += 4 * (a5 >> 2);
          v18 += 4 * v14;
        }
        v11 = a1;
        v8 = a6;
        v10 = a7;
        v7 = a4;
        v9 = a3;
      }
    }
  }
  if ( *(_QWORD *)(v11 + 736) != 0 )
  {
    v26[0] = 10;
    v27 = 256;
    v28 = v8;
    v29 = v10;
    if ( v8 < v14 - v9 )
      v14 = v8 + v9;
    v26[1] = 26;
    v30 = v14;
    if ( v10 < v13 - v7 )
      v13 = v7 + v10;
    v31 = v13;
    return CrashHvdSendMessage(v11, v26, 26);
  }
  return result;
}


// ==================== 0x1c0001838: HvdSkipRestoringMonitorData ====================
char __fastcall HvdSkipRestoringMonitorData(unsigned int a1, int a2, int a3)
{
  __int64 v3; // rbx
  void *v4; // rcx

  v3 = 2LL * a1;
  v4 = *(&g_MonitorData + 2 * a1);
  if ( v4 != nullptr )
  {
    if ( *((_DWORD *)&g_MonitorData + 2 * v3 + 2) == a2 && *((_DWORD *)&g_MonitorData + 2 * v3 + 3) == a3 )
      return 0;
    ExFreePoolWithTag(v4, 0);
    *(&g_MonitorData + v3) = nullptr;
  }
  return 1;
}


// ==================== 0x1c0001890: UpdateEdidCrc ====================
__int64 __fastcall UpdateEdidCrc(unsigned __int8 *a1)
{
  char v1; // dl
  unsigned __int8 *v2; // r8
  __int64 i; // r9
  __int64 result; // rax

  v1 = 0;
  v2 = a1;
  for ( i = 127; i != 0; --i )
  {
    result = *v2++;
    v1 += result;
  }
  a1[127] = -v1;
  return result;
}


// ==================== 0x1c00018b8: HvdBlit32BppTo32Bpp ====================
__int64 __fastcall HvdBlit32BppTo32Bpp(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int *a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10)
{
  __int64 v10; // r12
  int v12; // r10d
  int v13; // ecx
  int v14; // r13d
  int v15; // r15d
  int v16; // edi
  char *v17; // r14
  char *v18; // rsi
  int v20; // [rsp+88h] [rbp+30h]

  v10 = a3;
  v12 = 0;
  v13 = a4[2];
  v20 = v13;
  v14 = a4[3];
  v15 = *a4;
  v16 = a4[1];
  if ( a9 == 1 )
  {
    v12 = a5 + a10;
  }
  else if ( a9 == 2 )
  {
    v12 = a10 + 2 * a5;
    v13 = a4[2];
  }
  v17 = (char *)(a1 + 4LL * (v15 + v12 + a7 * v16));
  v18 = (char *)(a2 + a3 * v16 + 4 * v15);
  while ( v16 < v14 )
  {
    memmove(v17, v18, 4 * (v13 - v15));
    v18 += v10;
    v17 += 4 * a7;
    ++v16;
    v13 = v20;
  }
  return 0;
}


// ==================== 0x1c00019e0: CrashHvdInitialize ====================
__int64 __fastcall CrashHvdInitialize(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rsi
  int v6; // edi
  int v7; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  __int16 v12; // [rsp+4Ch] [rbp-24h]
  _DWORD v13[4]; // [rsp+50h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 736);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v3 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(v2 + 8))(*(_QWORD *)v2) == 0 )
    return 3221225473LL;
  v13[0] = 1;
  v13[1] = 12;
  v13[2] = 327683;
  result = CrashHvdSendMessage(a1, v13, 12);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 736);
    v6 = 20000;
    v7 = 0;
    v9 = 0;
    while ( 1 )
    {
      v8 = 14;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, int *, __int64 *, __int64 *, int *))(v5 + 24))(
             *(_QWORD *)v5,
             &v7,
             &v9,
             &v10,
             &v8) != 0 )
        break;
      if ( v7 != 0 || v6 <= 0 )
        return 3221225473LL;
      --v6;
      KeStallExecutionProcessor(0x32u);
    }
    result = 3221225473LL;
    if ( (_DWORD)v10 == 2 )
    {
      if ( (_BYTE)v12 != 2 )
        return (unsigned int)-1073741823;
      return v3;
    }
  }
  return result;
}


// ==================== 0x1c0001afc: CrashHvdSendMessage ====================
__int64 __fastcall CrashHvdSendMessage(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  int v7; // edi

  v3 = *(_QWORD *)(a1 + 736);
  v6 = 0;
  v7 = 20000;
  while ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, _QWORD, _DWORD))(v3 + 16))(
            *(_QWORD *)v3,
            1,
            0,
            a2,
            a3,
            0,
            0) == 0 )
  {
    if ( v7 <= 0 )
      return (unsigned int)-1073741823;
    --v7;
    KeStallExecutionProcessor(0x32u);
  }
  return v6;
}


// ==================== 0x1c0001b94: SynthVidLockDirt ====================
void __fastcall SynthVidLockDirt(__int64 a1)
{
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 8808));
}


// ==================== 0x1c0001bcc: SynthVidUnlockDirt ====================
void __fastcall SynthVidUnlockDirt(__int64 a1)
{
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 8808));
  KeLeaveCriticalRegion();
}


// ==================== 0x1c0001bfc: SynthVidpAcquireWriteLock ====================
void __fastcall SynthVidpAcquireWriteLock(__int64 a1)
{
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 8744));
}


// ==================== 0x1c0001c34: SynthVidpGetWriteBufferLocked ====================
__int64 __fastcall SynthVidpGetWriteBufferLocked(__int64 a1)
{
  return a1 + 520;
}


// ==================== 0x1c0001c44: SynthVidpOnFeatureRequest ====================
char __fastcall SynthVidpOnFeatureRequest(__int64 a1, __int64 a2, char a3)
{
  char v4; // cl
  char result; // al
  __int64 v7; // rcx
  bool v8; // zf
  __int64 (__fastcall *v9)(__int64, __int128 *); // rax
  __int128 v10; // xmm0
  __int64 (__fastcall *v11)(__int64, __int128 *); // rax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, __int128 *); // rax
  __int64 v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_BYTE *)(a2 + 8);
  v15 = 0;
  LODWORD(v15) = 1;
  *(_BYTE *)(a1 + 8888) = v4;
  *(_BYTE *)(a1 + 8889) = *(_BYTE *)(a2 + 9);
  *(_BYTE *)(a1 + 8890) = *(_BYTE *)(a2 + 10);
  result = *(_BYTE *)(a2 + 11);
  *(_BYTE *)(a1 + 8891) = result;
  DWORD1(v15) = 5527112;
  if ( a3 != 0 && *(_BYTE *)(a1 + 9600) != 0 )
  {
    result = *(_BYTE *)(a1 + 9601);
    if ( v4 == 1 )
    {
      v7 = *(_QWORD *)(a1 + 8904);
      v8 = result == 0;
      v9 = *(__int64 (__fastcall **)(__int64, __int128 *))(a1 + 8928);
      if ( v8 )
      {
        v10 = *(_OWORD *)(a2 + 12);
        BYTE8(v15) = 1;
        *(_OWORD *)(a1 + 9472) = v10;
        *(_OWORD *)(a1 + 9488) = *(_OWORD *)(a2 + 28);
        *(_OWORD *)(a1 + 9504) = *(_OWORD *)(a2 + 44);
        *(_OWORD *)(a1 + 9520) = *(_OWORD *)(a2 + 60);
        *(_OWORD *)(a1 + 9536) = *(_OWORD *)(a2 + 76);
        *(_OWORD *)(a1 + 9552) = *(_OWORD *)(a2 + 92);
        *(_OWORD *)(a1 + 9568) = *(_OWORD *)(a2 + 108);
        *(_OWORD *)(a1 + 9584) = *(_OWORD *)(a2 + 124);
        result = v9(v7, &v15);
        *(_BYTE *)(a1 + 9601) = 1;
      }
      else
      {
        BYTE8(v15) = 0;
        v9(v7, &v15);
        v11 = *(__int64 (__fastcall **)(__int64, __int128 *))(a1 + 8928);
        v12 = *(_QWORD *)(a1 + 8904);
        *(_OWORD *)(a1 + 9472) = *(_OWORD *)(a2 + 12);
        BYTE8(v15) = 1;
        *(_OWORD *)(a1 + 9488) = *(_OWORD *)(a2 + 28);
        *(_OWORD *)(a1 + 9504) = *(_OWORD *)(a2 + 44);
        *(_OWORD *)(a1 + 9520) = *(_OWORD *)(a2 + 60);
        *(_OWORD *)(a1 + 9536) = *(_OWORD *)(a2 + 76);
        *(_OWORD *)(a1 + 9552) = *(_OWORD *)(a2 + 92);
        *(_OWORD *)(a1 + 9568) = *(_OWORD *)(a2 + 108);
        *(_OWORD *)(a1 + 9584) = *(_OWORD *)(a2 + 124);
        return v11(v12, &v15);
      }
    }
    else if ( result == 1 )
    {
      v13 = *(__int64 (__fastcall **)(__int64, __int128 *))(a1 + 8928);
      v14 = *(_QWORD *)(a1 + 8904);
      BYTE8(v15) = 0;
      result = v13(v14, &v15);
      *(_BYTE *)(a1 + 9601) = 0;
    }
  }
  return result;
}


// ==================== 0x1c0001e20: SynthVidpReadCompleted ====================
__int64 __fastcall SynthVidpReadCompleted(__int64 a1, __int64 a2, __int64 a3)
{
  const void *v5; // rdx
  __int64 v6; // rbx
  struct _KEVENT *v7; // rcx

  if ( *(int *)(a2 + 48) >= 0 )
  {
    v5 = (const void *)(a3 + 24);
    if ( *(_DWORD *)(a3 + 24) == 9 )
    {
      SynthVidpOnFeatureRequest(a3, (__int64)v5, *(_QWORD *)(a2 + 56) != 12);
    }
    else
    {
      v6 = *(_QWORD *)(a3 + 8800);
      *(_QWORD *)(a3 + 8800) = 0;
      memmove(*(void **)v6, v5, *(unsigned int *)(v6 + 8));
      v7 = *(struct _KEVENT **)(v6 + 16);
      *(_DWORD *)(v6 + 24) = *(_DWORD *)(a2 + 56);
      KeSetEvent(v7, 0, 0);
    }
  }
  if ( *(_BYTE *)(a2 + 65) != 0 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(a3 + 424), SynthVidpIssueRead, DelayedWorkQueue, (PVOID)a3);
  return 3221225494LL;
}


// ==================== 0x1c0001ed4: SynthVidpReleaseWriteLock ====================
void __fastcall SynthVidpReleaseWriteLock(__int64 a1)
{
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 8744));
  KeLeaveCriticalRegion();
}


// ==================== 0x1c0001f10: SynthVidpWriteCompleted ====================
__int64 __fastcall SynthVidpWriteCompleted(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}


// ==================== 0x1c0001f3c: DlpGetServiceNameInSystemSpace ====================
wchar_t *DlpGetServiceNameInSystemSpace()
{
  wchar_t *PoolWithTag; // rax
  wchar_t *v1; // rbx

  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x78u, 0x706D6C44u);
  v1 = PoolWithTag;
  if ( ExPoolZeroingNativelySupported != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_4;
  }
  else if ( PoolWithTag != nullptr )
  {
    memset(PoolWithTag, 0, 0x78u);
LABEL_4:
    wcscpy(v1, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\DXGKrnl");
    return v1;
  }
  return nullptr;
}


// ==================== 0x1c0001ff0: DlpLoadDxgkrnl ====================
__int64 __fastcall DlpLoadDxgkrnl(PFILE_OBJECT *FileObject, PDEVICE_OBJECT *DeviceObject)
{
  int v4; // ebp
  wchar_t *ServiceNameInSystemSpace; // rax
  wchar_t *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  NTSTATUS DeviceObjectPointer; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  struct _UNICODE_STRING ObjectName; // [rsp+30h] [rbp-38h] BYREF
  union _LARGE_INTEGER Interval; // [rsp+80h] [rbp+18h] BYREF

  DestinationString = 0;
  ObjectName = 0;
  v4 = 10;
  ServiceNameInSystemSpace = DlpGetServiceNameInSystemSpace();
  v6 = ServiceNameInSystemSpace;
  if ( ServiceNameInSystemSpace != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, ServiceNameInSystemSpace);
    v7 = ZwLoadDriver(&DestinationString);
    v8 = v7;
    ExFreePoolWithTag(v6, 0);
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -1073741554 )
    {
      RtlInitUnicodeString(&ObjectName, L"\\Device\\DxgKrnl");
      do
      {
        DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0xC0000000, FileObject, DeviceObject);
        if ( DeviceObjectPointer >= 0 )
          break;
        if ( v7 != -1073741554 )
          break;
        Interval.QuadPart = -50000;
        KeDelayExecutionThread(0, 0, &Interval);
        --v4;
      }
      while ( v4 != 0 );
      v7 = DeviceObjectPointer;
      if ( DeviceObjectPointer >= 0 )
      {
        if ( v8 == -1073741554 )
          return (unsigned int)-1073741554;
      }
      else if ( v8 != -1073741554 )
      {
        DlpUnloadDxgkrnl(v10, v9, v12, v13);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}


// ==================== 0x1c0002130: DlpUnloadDxgkrnl ====================
void DlpUnloadDxgkrnl()
{
  wchar_t *ServiceNameInSystemSpace; // rax
  wchar_t *v1; // rbx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  ServiceNameInSystemSpace = DlpGetServiceNameInSystemSpace();
  v1 = ServiceNameInSystemSpace;
  if ( ServiceNameInSystemSpace != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, ServiceNameInSystemSpace);
    ZwUnloadDriver(&DestinationString);
    ExFreePoolWithTag(v1, 0);
  }
}


// ==================== 0x1c0002190: DxgkInitializeDisplayOnlyDriver ====================
NTSTATUS __stdcall DxgkInitializeDisplayOnlyDriver(
        PDRIVER_OBJECT DriverObject,
        PUNICODE_STRING RegistryPath,
        PKMDDOD_INITIALIZATION_DATA KmdDodInitializationData)
{
  bool v3; // si
  ULONG Version; // ecx
  NTSTATUS v9; // ebx
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+30h] [rbp-38h]
  __int64 (__fastcall *v12)(PDRIVER_OBJECT, PUNICODE_STRING, PKMDDOD_INITIALIZATION_DATA); // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Object = nullptr;
  v3 = false;
  DeviceObject = nullptr;
  v12 = nullptr;
  v13 = 0;
  if ( DriverObject == nullptr || RegistryPath == nullptr || KmdDodInitializationData == nullptr )
    return -1073741811;
  Version = KmdDodInitializationData->Version;
  if ( KmdDodInitializationData->Version - 4178 > 1
    && Version != 8197
    && Version != 12302
    && Version - 16386 > 1
    && Version != 20515
    && Version != 24579
    && Version - 24592 > 1
    && Version != 28682
    && Version != 32769
    && Version != 36870
    && Version != 40971
    && Version != 45060
    && Version != 49156
    && Version != 53249
    && Version != 57347
    && Version != 61443
    && Version != 65540
    && Version < 0x11007 )
  {
    return -1073741735;
  }
  v9 = DlpLoadDxgkrnl((PFILE_OBJECT *)&Object, &DeviceObject);
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741554 )
  {
    v3 = v9 != -1073741554;
    v9 = DlpCallSyncDeviceIoControl(DeviceObject, v10, &v12, v11, (__int64)&v13);
  }
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( v9 < 0 )
  {
    if ( v3 )
      DlpUnloadDxgkrnl();
  }
  else
  {
    MiniportStartDevice = (__int64)KmdDodInitializationData->DxgkDdiStartDevice;
    KmdDodInitializationData->DxgkDdiStartDevice = (PDXGKDDI_START_DEVICE)DlpStartDevice;
    return v12(DriverObject, RegistryPath, KmdDodInitializationData);
  }
  return v9;
}


// ==================== 0x1c00025c0: __memset_repmovs ====================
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


// ==================== 0x1c0002640: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c00026c0: __memset_spec_ermsb ====================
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


// ==================== 0x1c0002800: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0002880: __memset_spec_plain ====================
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


// ==================== 0x1c0008010: HvdDdiAddDevice ====================
__int64 __fastcall HvdDdiAddDevice(__int64 a1, __int64 *a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  _DWORD *v7; // r14
  _DWORD *v8; // rsi
  _DWORD *v9; // rbx
  _DWORD *v10; // r15
  _DWORD *v11; // r13
  void (__fastcall *SystemRoutineAddress)(__int64, const wchar_t *, _QWORD *); // rax
  void (__fastcall *v13)(__int64, const wchar_t *, _QWORD *); // rax
  void (__fastcall *v14)(__int64, const wchar_t *, _QWORD *); // rax
  void (__fastcall *v15)(__int64, const wchar_t *, _QWORD *); // rax
  void (__fastcall *v16)(__int64, const wchar_t *, _QWORD *); // rax
  void (__fastcall *v17)(__int64, const wchar_t *, _QWORD *); // rax
  PVOID v18; // rax
  PVOID v19; // rax
  PVOID v20; // rax
  PVOID v21; // rax
  unsigned int v22; // edx
  int v23; // ecx
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v26[14]; // [rsp+48h] [rbp-39h] BYREF
  int v27; // [rsp+F8h] [rbp+77h] BYREF

  Pool2 = ExAllocatePool2(64, 792, 4478536);
  v5 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 4478536;
    v7 = (_DWORD *)(Pool2 + 756);
    *(_QWORD *)(Pool2 + 8) = a1;
    v8 = (_DWORD *)(Pool2 + 764);
    *(_DWORD *)(Pool2 + 764) = 0;
    v9 = (_DWORD *)(Pool2 + 748);
    *(_BYTE *)(Pool2 + 732) = 0;
    v10 = (_DWORD *)(Pool2 + 768);
    *(_QWORD *)(Pool2 + 736) = 0;
    v11 = (_DWORD *)(Pool2 + 752);
    *(_DWORD *)(Pool2 + 756) = 0;
    *(_DWORD *)(Pool2 + 768) = 0;
    *(_DWORD *)(Pool2 + 760) = 0;
    *(_DWORD *)(Pool2 + 772) = 0;
    *(_DWORD *)(Pool2 + 748) = 1;
    *(_DWORD *)(Pool2 + 752) = 1024;
    *(_QWORD *)(Pool2 + 776) = 10;
    v27 = 0;
    memset(v26, 0, sizeof(v26));
    v26[3] = v9;
    v26[2] = L"MonitorCount";
    LODWORD(v26[1]) = 288;
    v26[5] = &v27;
    LODWORD(v26[4]) = 0x4000000;
    LODWORD(v26[6]) = 4;
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationString);
    if ( SystemRoutineAddress == nullptr )
      SystemRoutineAddress = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
    SystemRoutineAddress(2, L"Video\\Virtualization", v26);
    if ( (unsigned int)(*v9 - 1) <= 2 )
    {
      v26[3] = v7;
      v26[2] = L"HorizontalSizeInCm";
      DestinationString = 0;
      RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
      v13 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationString);
      if ( v13 == nullptr )
        v13 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
      v13(2, L"Video\\Virtualization", v26);
      v26[3] = v10;
      v26[2] = L"VerticalSizeInCm";
      DestinationString = 0;
      RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
      v14 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationString);
      if ( v14 == nullptr )
        v14 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
      v14(2, L"Video\\Virtualization", v26);
      v26[2] = L"InternalDisplay";
      v26[3] = v5 + 780;
      DestinationString = 0;
      RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
      v15 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationString);
      if ( v15 == nullptr )
        v15 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
      v15(2, L"Video\\Virtualization", v26);
      if ( *v9 == 1 )
      {
        v26[2] = L"VirtualModeSupport";
        v26[3] = v5 + 784;
        DestinationString = 0;
        RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
        v16 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationString);
        if ( v16 == nullptr )
          v16 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
        v16(2, L"Video\\Virtualization", v26);
      }
      if ( *v9 < 2u && (*v7 == 0 || *v10 == 0) )
        goto LABEL_29;
      v26[3] = v11;
      v26[2] = L"HorizontalResolution";
      DestinationString = 0;
      RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
      v17 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationString);
      if ( v17 == nullptr )
        v17 = (void (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
      v17(2, L"Video\\Virtualization", v26);
      v26[3] = v8;
      v26[2] = L"VerticalResolution";
      DestinationString = 0;
      RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
      v18 = MmGetSystemRoutineAddress(&DestinationString);
      if ( v18 == nullptr )
        v18 = RtlQueryRegistryValues;
      ((void (__fastcall *)(__int64, const wchar_t *, _QWORD *, _QWORD, _QWORD))v18)(
        2,
        L"Video\\Virtualization",
        v26,
        0,
        0);
      if ( *v11 < 0x64u || (unsigned int)(*v8 - 1) <= 0x62 )
      {
        v6 = 0xC000000D;
        if ( g_TracingEnabled != 0 )
          DbgPrint("HyperVideo: Monitor resolution cannot be smaller than 100\n");
        goto LABEL_49;
      }
      if ( (((unsigned __int8)*v11 | (unsigned __int8)*v8) & 1) != 0 )
      {
        v6 = 0xC000000D;
        if ( g_TracingEnabled != 0 )
          DbgPrint("HyperVideo: Monitor resolution has to be even number\n");
      }
      else
      {
LABEL_29:
        if ( *v9 >= 2u )
        {
          *(_BYTE *)(v5 + 784) = 1;
          v26[2] = L"MaskWidth";
          v26[3] = v5 + 776;
          DestinationString = 0;
          RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
          v19 = MmGetSystemRoutineAddress(&DestinationString);
          if ( v19 == nullptr )
            v19 = RtlQueryRegistryValues;
          ((void (__fastcall *)(__int64, const wchar_t *, _QWORD *, _QWORD, _QWORD))v19)(
            2,
            L"Video\\Virtualization",
            v26,
            0,
            0);
        }
        if ( *(_DWORD *)(v5 + 748) != 3 )
          goto LABEL_46;
        *(_DWORD *)(v5 + 760) = 1024;
        v26[2] = L"HorizontalResolutionAuxiliary";
        v26[3] = v5 + 760;
        DestinationString = 0;
        RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
        v20 = MmGetSystemRoutineAddress(&DestinationString);
        if ( v20 == nullptr )
          v20 = RtlQueryRegistryValues;
        ((void (__fastcall *)(__int64, const wchar_t *, _QWORD *, _QWORD, _QWORD))v20)(
          2,
          L"Video\\Virtualization",
          v26,
          0,
          0);
        v26[2] = L"VerticalResolutionAuxiliary";
        v26[3] = v5 + 772;
        DestinationString = 0;
        RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
        v21 = MmGetSystemRoutineAddress(&DestinationString);
        if ( v21 == nullptr )
          v21 = RtlQueryRegistryValues;
        ((void (__fastcall *)(__int64, const wchar_t *, _QWORD *, _QWORD, _QWORD))v21)(
          2,
          L"Video\\Virtualization",
          v26,
          0,
          0);
        v22 = *(_DWORD *)(v5 + 760);
        if ( v22 < 0x64 || (unsigned int)((v23 = *(_DWORD *)(v5 + 772)) - 1) <= 0x62 )
        {
          v6 = 0xC000000D;
          if ( g_TracingEnabled != 0 )
            DbgPrint("HyperVideo: Auxiliary monitor resolution cannot be smaller than 100\n");
          goto LABEL_49;
        }
        if ( (v22 & 1) == 0 && (v23 & 1) == 0 )
        {
LABEL_46:
          *a2 = v5;
          return 0;
        }
        v6 = 0xC000000D;
        if ( g_TracingEnabled != 0 )
          DbgPrint("HyperVideo: Auxiliary monitor resolution has to be even number\n");
      }
    }
    else
    {
      v6 = 0xC000000D;
    }
LABEL_49:
    ExFreePoolWithTag((PVOID)v5, 0);
    return v6;
  }
  return (unsigned int)-1073741801;
}


// ==================== 0x1c0008670: HvdDdiDispatchIoRequest ====================
__int64 HvdDdiDispatchIoRequest()
{
  return 3221225474LL;
}


// ==================== 0x1c0008680: HvdDdiEnumVidPnCofuncModality ====================
__int64 __fastcall HvdDdiEnumVidPnCofuncModality(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64, __int64 *); // rax
  unsigned int *v5; // r14
  char v6; // r12
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // r15d
  unsigned int *v10; // rdx
  __int64 v11; // rcx
  int v12; // r9d
  PVOID *v13; // r8
  __int64 v14; // rcx
  int v15; // r9d
  PVOID *v16; // r8
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h] BYREF
  __int64 v22; // [rsp+50h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-10h] BYREF
  unsigned int *v24; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(a1 + 192);
  v25 = 0;
  v19 = 0;
  v5 = nullptr;
  v18 = 0;
  v6 = 0;
  v7 = *a2;
  v24 = nullptr;
  v22 = 0;
  v26 = 0;
  v20 = 0;
  v23 = 0;
  v27 = 0;
  v21 = 0;
  v8 = v2(v7, 1, &v25);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(v25 + 8))(*a2, &v19, &v18);
    if ( v8 >= 0 )
    {
      v9 = 0;
      if ( *(_DWORD *)(a1 + 748) != 0 )
      {
        while ( 1 )
        {
          if ( v9 != 0 )
          {
            if ( v5 != nullptr )
              (*(void (__fastcall **)(__int64, unsigned int *))(v18 + 64))(v19, v5);
            v5 = v24;
            v10 = v24;
            v24 = nullptr;
            v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int **))(v18 + 48))(v19, v10, &v24);
            if ( v8 < 0 || v24 == nullptr )
              goto LABEL_52;
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, unsigned int **))(v18 + 40))(v19, &v24);
            if ( v8 < 0 )
              goto LABEL_52;
          }
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(v25 + 16))(*a2, *v24, &v26, &v20);
          if ( v8 < 0 )
            goto LABEL_52;
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v20 + 24))(v26, &v22);
          if ( v8 < 0 )
            goto LABEL_52;
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(v25 + 56))(*a2, v24[1], &v27, &v21);
          if ( v8 < 0 )
            goto LABEL_52;
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v21 + 24))(v27, &v23);
          if ( v8 < 0 )
            goto LABEL_52;
          if ( *((_DWORD *)a2 + 2) != 1 && *((_DWORD *)a2 + 3) != *v24 && v22 == 0 )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v25 + 24))(*a2, v26);
            if ( v8 < 0 )
              goto LABEL_52;
            v11 = *a2;
            v26 = 0;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(v25 + 32))(v11, *v24, &v26, &v20);
            if ( v8 < 0 )
              goto LABEL_52;
            if ( *(_DWORD *)(a1 + 748) == 3 )
            {
              v13 = (PVOID *)&MonitorResolutions;
              if ( *v24 == 2 )
                v13 = (PVOID *)&unk_1C00051B1;
            }
            else
            {
              v13 = &SupportedResolutions;
            }
            LOBYTE(v12) = ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
                         | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) >= 0x30002u;
            v8 = HvdAddSourceModesToVidPn(v20, v26, v23, v12, (__int64)v13);
            if ( v8 < 0 )
              goto LABEL_52;
            v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v25 + 40))(*a2, *v24, v26);
            if ( v8 < 0 )
              goto LABEL_52;
            v26 = 0;
          }
          if ( *((_DWORD *)a2 + 2) != 2 && *((_DWORD *)a2 + 4) != v24[1] && v23 == 0 )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v25 + 64))(*a2, v27);
            if ( v8 < 0 )
              goto LABEL_52;
            v14 = *a2;
            v27 = 0;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(v25 + 72))(v14, v24[1], &v27, &v21);
            if ( v8 < 0 )
              goto LABEL_52;
            if ( *(_DWORD *)(a1 + 748) == 3 )
            {
              v16 = (PVOID *)&MonitorResolutions;
              if ( v24[1] == 218696 )
                v16 = (PVOID *)&unk_1C00051B1;
            }
            else
            {
              v16 = &SupportedResolutions;
            }
            LOBYTE(v15) = ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
                         | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) >= 0x30002u;
            v8 = HvdAddTargetModesToVidPn(v21, v27, v22, v15, (__int64)v16);
            if ( v8 < 0 )
              goto LABEL_52;
            v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v25 + 80))(*a2, v24[1], v27);
            if ( v8 < 0 )
              goto LABEL_52;
            v27 = 0;
          }
          if ( (*((_DWORD *)a2 + 2) != 3 || *((_DWORD *)a2 + 3) != *v24 || *((_DWORD *)a2 + 4) != v24[1])
            && v24[3] == 254 )
          {
            v6 = 1;
            v24[4] = 0;
            v24[4] |= 1u;
          }
          if ( (*((_DWORD *)a2 + 2) != 4 || *((_DWORD *)a2 + 3) != *v24 || *((_DWORD *)a2 + 4) != v24[1])
            && v24[5] == 254 )
          {
            break;
          }
          if ( v6 != 0 )
            goto LABEL_50;
LABEL_51:
          if ( (unsigned int)++v9 >= *(_DWORD *)(a1 + 748) )
            goto LABEL_52;
        }
        v6 = 1;
        v24[6] = 0;
        v24[6] |= 1u;
        v24[6] |= 0x10u;
LABEL_50:
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v18 + 56))(v19, v24);
        if ( v8 < 0 )
          goto LABEL_52;
        goto LABEL_51;
      }
    }
  }
LABEL_52:
  if ( v22 != 0 )
    (*(void (__fastcall **)(__int64))(v20 + 32))(v26);
  if ( v26 != 0 )
    (*(void (__fastcall **)(_QWORD))(v25 + 24))(*a2);
  if ( v23 != 0 )
    (*(void (__fastcall **)(__int64))(v21 + 32))(v27);
  if ( v27 != 0 )
    (*(void (__fastcall **)(_QWORD))(v25 + 64))(*a2);
  if ( v24 != nullptr )
    (*(void (__fastcall **)(__int64))(v18 + 64))(v19);
  if ( v5 != nullptr )
    (*(void (__fastcall **)(__int64, unsigned int *))(v18 + 64))(v19, v5);
  return (unsigned int)v8;
}


// ==================== 0x1c0008b90: HvdDdiIsSupportedVidPn ====================
__int64 __fastcall HvdDdiIsSupportedVidPn(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r14
  int v6; // ebx
  unsigned __int64 i; // rsi
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0;
  v3 = *a2;
  v4 = 0;
  v12 = 0;
  v11 = 0;
  v14 = 0;
  v13 = 0;
  if ( v3 == 0 )
  {
    v6 = 0;
    *((_BYTE *)a2 + 8) = 1;
    return (unsigned int)v6;
  }
  *((_BYTE *)a2 + 8) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(a1 + 192))(v3, 1, &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(v10 + 8))(*a2, &v12, &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))v11)(v12, &v14);
      if ( v6 >= 0 )
      {
        if ( v14 != 0 )
        {
          if ( v14 > *(unsigned int *)(a1 + 748) )
            goto LABEL_18;
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v11 + 40))(v12, &v13);
          if ( v6 < 0 )
            goto LABEL_18;
          for ( i = 1; i < v14; ++i )
          {
            if ( v4 != 0 )
              (*(void (__fastcall **)(__int64, __int64))(v11 + 64))(v12, v4);
            v4 = v13;
            v8 = v13;
            v13 = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(v11 + 48))(v12, v8, &v13);
            if ( v6 < 0 )
              goto LABEL_18;
            if ( v13 == 0 )
              goto LABEL_20;
          }
        }
        else
        {
          v6 = 0;
        }
        *((_BYTE *)a2 + 8) = 1;
      }
    }
  }
LABEL_18:
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(v11 + 64))(v12);
LABEL_20:
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v11 + 64))(v12, v4);
  return (unsigned int)v6;
}


// ==================== 0x1c0008d10: HvdDdiPresentDisplayOnly ====================
__int64 __fastcall HvdDdiPresentDisplayOnly(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  int v8; // eax
  bool v9; // sf
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // r8d
  int v15; // eax
  int v16; // edx
  int v17; // r8d
  __int64 v18; // r8
  int v19; // eax
  int v20; // edx
  int v21; // r8d
  int v23; // [rsp+28h] [rbp-38h]
  int v24; // [rsp+38h] [rbp-28h]
  __m128i v25; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 680) == 0 || g_MonitorsTurnedOn == 0 )
    return 0;
  v5 = *(_DWORD *)(a1 + 748);
  v6 = 0;
  if ( v5 == 3 )
    v5 = 2;
  v7 = *(_DWORD *)(a1 + 720) + *(_DWORD *)(a1 + 702) * v5 + *(_DWORD *)(a1 + 776) * (v5 - 1);
  if ( *(_DWORD *)(a2 + 28) != 0 )
  {
    do
    {
      v8 = HvdBlit32BppTo32Bpp(
             *(_QWORD *)(a1 + 680),
             *(_QWORD *)(a2 + 8),
             *(_DWORD *)(a2 + 20),
             (int *)(*(_QWORD *)(a2 + 32) + 8 * (3LL * v6 + 1)),
             *(_DWORD *)(a1 + 702),
             v23,
             v7,
             v24,
             *(_DWORD *)a2,
             *(_DWORD *)(a1 + 776));
      v9 = v8 < 0;
      if ( v8 < 0 )
        goto LABEL_26;
    }
    while ( ++v6 < *(_DWORD *)(a2 + 28) );
  }
  v10 = 0;
  if ( *(_DWORD *)(a2 + 40) != 0 )
  {
    do
    {
      v8 = HvdBlit32BppTo32Bpp(
             *(_QWORD *)(a1 + 680),
             *(_QWORD *)(a2 + 8),
             *(_DWORD *)(a2 + 20),
             (int *)(*(_QWORD *)(a2 + 48) + 16LL * v10),
             *(_DWORD *)(a1 + 702),
             v23,
             v7,
             v24,
             *(_DWORD *)a2,
             *(_DWORD *)(a1 + 776));
      v9 = v8 < 0;
      if ( v8 < 0 )
        goto LABEL_26;
    }
    while ( ++v10 < *(_DWORD *)(a2 + 40) );
  }
  v11 = *(_QWORD *)(a1 + 656);
  SynthVidLockDirt(v11);
  SynthVidpAcquireWriteLock(v11);
  v12 = SynthVidpGetWriteBufferLocked(v11);
  v14 = 0;
  *(_BYTE *)(v12 + 9) = 0;
  if ( *(_DWORD *)(a2 + 28) != 0 )
  {
    while ( 1 )
    {
      v15 = *(_DWORD *)a2;
      v25 = *(__m128i *)(*(_QWORD *)(a2 + 32) + 24LL * v14 + 8);
      if ( v15 == 1 )
        break;
      if ( v15 == 2 )
      {
        v16 = *(_DWORD *)(a1 + 776) + 2 * *(_DWORD *)(a1 + 702);
        goto LABEL_16;
      }
LABEL_17:
      SynthVidAddDirtRectangle(*(_QWORD *)(a1 + 656), &v25);
      v14 = v17 + 1;
      if ( v14 >= *(_DWORD *)(a2 + 28) )
        goto LABEL_18;
    }
    v16 = *(_DWORD *)(a1 + 702) + *(_DWORD *)(a1 + 776);
LABEL_16:
    v25.m128i_i32[0] += v16;
    v25.m128i_i32[2] += v16;
    goto LABEL_17;
  }
LABEL_18:
  v18 = 0;
  if ( *(_DWORD *)(a2 + 40) != 0 )
  {
    while ( 1 )
    {
      v19 = *(_DWORD *)a2;
      v25 = *(__m128i *)(*(_QWORD *)(a2 + 48) + 16LL * (unsigned int)v18);
      if ( v19 == 1 )
        break;
      if ( v19 == 2 )
      {
        v20 = *(_DWORD *)(a1 + 776) + 2 * *(_DWORD *)(a1 + 702);
        goto LABEL_23;
      }
LABEL_24:
      SynthVidAddDirtRectangle(*(_QWORD *)(a1 + 656), &v25);
      v18 = (unsigned int)(v21 + 1);
      if ( (unsigned int)v18 >= *(_DWORD *)(a2 + 40) )
        goto LABEL_25;
    }
    v20 = *(_DWORD *)(a1 + 702) + *(_DWORD *)(a1 + 776);
LABEL_23:
    v25.m128i_i32[0] += v20;
    v25.m128i_i32[2] += v20;
    goto LABEL_24;
  }
LABEL_25:
  v8 = SynthVidSendDirt(*(_QWORD *)(a1 + 656), v13, v18);
  v9 = v8 < 0;
LABEL_26:
  if ( v9 )
    return (unsigned int)v8;
  return v2;
}


// ==================== 0x1c0008f60: HvdDdiQueryAdapterInfo ====================
__int64 __fastcall HvdDdiQueryAdapterInfo(__int64 a1, __int64 a2)
{
  int *v3; // r8
  int v4; // edx
  __int64 v5; // rax

  if ( *(_DWORD *)a2 == 1 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)v5 = -1;
    *(_DWORD *)(v5 + 336) = 4608;
    *(_BYTE *)(v5 + 536) = 1;
    *(_DWORD *)(v5 + 8) = 0;
    *(_QWORD *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 36) = 0;
    *(_DWORD *)(v5 + 24) = 96;
    *(_DWORD *)(v5 + 28) = 96;
    *(_QWORD *)(v5 + 64) = 0;
    *(_QWORD *)(v5 + 72) = 0;
    *(_DWORD *)(v5 + 32) = 3;
    *(_QWORD *)(v5 + 44) = 0;
    *(_QWORD *)(v5 + 56) = 0;
    *(_DWORD *)(v5 + 52) = 0;
  }
  else
  {
    if ( *(_DWORD *)a2 != 16 )
      return 3221225659LL;
    if ( *(_DWORD *)(a2 + 32) < 4u )
      return 3221225507LL;
    v3 = *(int **)(a2 + 24);
    *v3 = 0;
    v4 = *(_BYTE *)(*(_QWORD *)(a1 + 656) + 9602LL) & 1;
    *v3 = v4;
    if ( *(_BYTE *)(a1 + 784) != 0 )
      *v3 = v4 | 2;
  }
  return 0;
}


// ==================== 0x1c0009010: HvdDdiQueryChildRelations ====================
__int64 __fastcall HvdDdiQueryChildRelations(__int64 a1, __int64 a2)
{
  unsigned int i; // r8d
  int v5; // ecx
  __int64 v6; // rdx
  bool v7; // cf

  for ( i = 0; i < *(_DWORD *)(a1 + 748); *(_DWORD *)(v6 + a2 + 4) = v7 ? 0x80000000 : -1 )
  {
    if ( i != 0 )
    {
      v5 = 218696;
      if ( i == 1 )
        v5 = 153160;
    }
    else
    {
      v5 = 5527112;
    }
    v6 = 28LL * i;
    *(_DWORD *)(v6 + a2 + 24) = v5;
    *(_DWORD *)(v6 + a2 + 20) = i;
    *(_DWORD *)(v6 + a2) = 1;
    *(_DWORD *)(v6 + a2 + 16) = 1;
    *(_BYTE *)(v6 + a2 + 12) = 0;
    v7 = *(_DWORD *)(a1 + 780) != 0;
    *(_DWORD *)(v6 + a2 + 8) = 1;
    ++i;
  }
  return 0;
}


// ==================== 0x1c00090a0: HvdDdiQueryChildStatus ====================
__int64 __fastcall HvdDdiQueryChildStatus(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 != 1 )
    return 3221225659LL;
  *(_BYTE *)(a2 + 8) = 1;
  return 0;
}


// ==================== 0x1c00090c0: HvdDdiQueryDeviceDescriptor ====================
__int64 __fastcall HvdDdiQueryDeviceDescriptor(__int64 a1, int a2, void **a3)
{
  void **v3; // r10
  size_t v5; // r11
  __int64 v6; // rdi
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  char v9; // cl
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  unsigned int v17; // ecx
  char v18; // al
  int v19; // ecx
  __int128 v21; // [rsp+20h] [rbp-39h] BYREF
  __int128 v22; // [rsp+30h] [rbp-29h]
  __int128 v23; // [rsp+40h] [rbp-19h]
  __int128 v24; // [rsp+50h] [rbp-9h]
  __int128 v25; // [rsp+60h] [rbp+7h]
  __int128 v26; // [rsp+70h] [rbp+17h]
  __int128 v27; // [rsp+80h] [rbp+27h]
  __int128 v28; // [rsp+90h] [rbp+37h]

  v3 = a3;
  v5 = *((unsigned int *)v3 + 1);
  v6 = *(unsigned int *)v3;
  if ( (unsigned int)(v6 + v5) <= 0x80 )
  {
    v8 = *(_OWORD **)(a1 + 656);
    v7 = 0;
    v9 = 0;
    v10 = v8[593];
    v21 = v8[592];
    v11 = v8[594];
    v22 = v10;
    v12 = v8[595];
    v23 = v11;
    v13 = v8[596];
    v24 = v12;
    v14 = v8[597];
    v25 = v13;
    v15 = v8[598];
    v26 = v14;
    v16 = v8[599];
    v27 = v15;
    v28 = v16;
    if ( *(_DWORD *)(a1 + 756) != 0 && *(_DWORD *)(a1 + 768) != 0 )
    {
      v17 = *(_DWORD *)(a1 + 752);
      BYTE5(v22) = *(_BYTE *)(a1 + 756);
      BYTE6(v22) = *(_BYTE *)(a1 + 768);
      BYTE8(v24) = *(_BYTE *)(a1 + 752);
      v18 = *(_BYTE *)(a1 + 764);
      BYTE10(v24) = BYTE10(v24) & 0xF | (v17 >> 4) & 0xF0;
      v19 = *(_DWORD *)(a1 + 764) >> 4;
      BYTE11(v24) = v18;
      BYTE13(v24) = BYTE13(v24) & 0xF | v19 & 0xF0;
      v9 = 1;
    }
    if ( a2 == 153160 )
    {
      BYTE12(v21) = 1;
    }
    else if ( a2 == 218696 )
    {
      BYTE12(v21) = 2;
    }
    else if ( v9 == 0 )
    {
LABEL_12:
      memmove(v3[1], (char *)&v21 + v6, v5);
      return v7;
    }
    UpdateEdidCrc((unsigned __int8 *)&v21);
    goto LABEL_12;
  }
  return (unsigned int)-1071841272;
}


// ==================== 0x1c0009240: HvdDdiQueryVidPnHWCapability ====================
__int64 __fastcall HvdDdiQueryVidPnHWCapability(__int64 a1, __int64 a2)
{
  if ( a1 == 0 )
    return 3221225485LL;
  *(_DWORD *)(a2 + 16) &= 0xFFFFFFC0;
  return 0;
}


// ==================== 0x1c0009260: HvdDdiRecommendFunctionalVidPn ====================
__int64 HvdDdiRecommendFunctionalVidPn()
{
  return 3223192355LL;
}


// ==================== 0x1c0009270: HvdDdiRecommendMonitorModes ====================
__int64 __fastcall HvdDdiRecommendMonitorModes(__int64 a1, _DWORD *a2)
{
  PVOID *v3; // r8
  __int64 v4; // rdx

  if ( a1 == 0 || a2 == nullptr || *(_DWORD *)a1 != 4478536 )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 748) == 3 )
  {
    v3 = (PVOID *)&MonitorResolutions;
    if ( *a2 == 218696 )
      v3 = (PVOID *)&unk_1C00051B1;
  }
  else
  {
    v3 = &SupportedResolutions;
  }
  v4 = (unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
     | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16);
  LOBYTE(v4) = (unsigned int)v4 >= 0x30002;
  return HvdAddRecommendMonitorModes(a2, v4, v3);
}


// ==================== 0x1c0009300: HvdDdiRemoveDevice ====================
__int64 __fastcall HvdDdiRemoveDevice(void *a1)
{
  ExFreePoolWithTag(a1, 0);
  return 0;
}


// ==================== 0x1c0009320: HvdDdiSetPointerPosition ====================
__int64 __fastcall HvdDdiSetPointerPosition(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  int v4; // ebp
  int v5; // esi
  int v6; // r14d
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 656);
  v3 = 0;
  v4 = a2[2];
  v5 = a2[3] & 1;
  v6 = a2[1];
  if ( *(_BYTE *)(v2 + 8889) != 0 )
  {
    SynthVidpAcquireWriteLock(v2);
    v7 = SynthVidpGetWriteBufferLocked(v2);
    *(_DWORD *)v7 = 7;
    *(_DWORD *)(v7 + 4) = 18;
    *(_DWORD *)(v7 + 10) = v6;
    *(_DWORD *)(v7 + 14) = v4;
    *(_BYTE *)(v7 + 8) = v5;
    *(_BYTE *)(v7 + 9) = 0;
    v3 = SynthVidpIssueWriteLocked();
    SynthVidpReleaseWriteLock(v2);
  }
  return v3;
}


// ==================== 0x1c00093c0: HvdDdiSetPointerShape ====================
__int64 __fastcall HvdDdiSetPointerShape(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  unsigned int v5; // ebp
  __int64 v6; // rbx
  unsigned int updated; // edi
  int v8; // ecx
  __int64 v9; // rdx
  char *v10; // r15
  char *v11; // r14

  SynthVidLockDirt(*(_QWORD *)(a1 + 656));
  Pool2 = ExAllocatePool2(256, 36890, 4478536);
  v5 = 0;
  v6 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_BYTE *)(Pool2 + 9) = (*(_DWORD *)a2 & 2) != 0;
    *(_DWORD *)(Pool2 + 10) = *(_DWORD *)(a2 + 4);
    v8 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(Pool2 + 14) = v8;
    *(_DWORD *)(Pool2 + 18) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(Pool2 + 22) = *(_DWORD *)(a2 + 36);
    if ( (*(_DWORD *)a2 & 2) != 0 )
    {
      LODWORD(v9) = *(_DWORD *)(a2 + 12);
      v10 = (char *)(Pool2 + 26);
      v11 = (char *)(*(_QWORD *)(a2 + 24) + (unsigned int)(v9 * (v8 - 1)));
      if ( v8 != 0 )
      {
        do
        {
          memmove(v10, v11, (unsigned int)v9);
          v9 = *(unsigned int *)(a2 + 12);
          ++v5;
          v10 += v9;
          v11 -= v9;
        }
        while ( v5 < *(_DWORD *)(v6 + 14) );
      }
    }
    else
    {
      if ( (*(_DWORD *)a2 & 1) == 0 )
      {
        updated = 0xC000000D;
        goto LABEL_11;
      }
      memmove((void *)(Pool2 + 26), *(const void **)(a2 + 24), (unsigned int)(2 * *(_DWORD *)(a2 + 12) * v8));
    }
    updated = SynthVidUpdatePointerShape(*(_QWORD *)(a1 + 656), v6);
LABEL_11:
    ExFreePoolWithTag((PVOID)v6, 0);
    goto LABEL_12;
  }
  updated = 0xC0000017;
LABEL_12:
  SynthVidUnlockDirt(*(_QWORD *)(a1 + 656));
  return updated;
}


// ==================== 0x1c00094f0: HvdDdiSetPowerState ====================
__int64 __fastcall HvdDdiSetPowerState(__int64 a1, int a2, int a3)
{
  int v3; // ebp
  bool v4; // zf
  __int64 v5; // rdx
  __int64 result; // rax
  _OWORD *v8; // rax
  char *v9; // rcx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  void *v20; // rax
  char *v21; // r14
  __int64 v22; // r12
  unsigned int v23; // r13d
  char *v24; // rbx
  unsigned int v25; // ecx
  int v26; // r15d
  size_t v27; // rbp
  __int64 v28; // r13
  char *v29; // rbx
  __int64 v30; // r15
  __int64 v31; // r12
  char *v32; // r14
  unsigned int v33; // ecx
  int v34; // r13d
  void *v35; // rax
  size_t v36; // rbp
  __int64 v37; // r12
  __int64 v38; // rbx
  unsigned int v39; // eax
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // r8
  _DWORD v45[2]; // [rsp+20h] [rbp-288h] BYREF
  int v46; // [rsp+28h] [rbp-280h]
  unsigned int v47; // [rsp+2Ch] [rbp-27Ch]
  char v48; // [rsp+30h] [rbp-278h] BYREF
  unsigned int Size; // [rsp+2B0h] [rbp+8h]
  unsigned int Sizea; // [rsp+2B0h] [rbp+8h]
  size_t Sizeb; // [rsp+2B0h] [rbp+8h]

  v3 = a2;
  v4 = a2 == -1;
  v5 = 4;
  if ( !v4 )
  {
    if ( a3 == 4 )
    {
      v21 = *(char **)(a1 + 680);
      g_MonitorsTurnedOn = 0;
      if ( v21 == nullptr )
        return 0;
      v22 = *(unsigned int *)(a1 + 706);
      v23 = *(_DWORD *)(a1 + 710);
      Size = *(_DWORD *)(a1 + 702);
      switch ( v3 )
      {
        case 153160:
          if ( qword_1C0005170 != 0 )
            return 0;
          qword_1C0005170 = ExAllocatePool2(64, (unsigned int)v22 * v23, 4478536);
          v24 = (char *)qword_1C0005170;
          if ( qword_1C0005170 != 0 )
          {
            dword_1C0005178 = *(_DWORD *)(a1 + 702);
            dword_1C000517C = *(_DWORD *)(a1 + 706);
            v21 += 4 * (unsigned int)(*(_DWORD *)(a1 + 702) + *(_DWORD *)(a1 + 776));
            goto LABEL_23;
          }
          return 3221225495LL;
        case 218696:
          if ( qword_1C0005180 != 0 )
            return 0;
          qword_1C0005180 = ExAllocatePool2(64, (unsigned int)(*(_DWORD *)(a1 + 728) * *(_DWORD *)(a1 + 724)), 4478536);
          v24 = (char *)qword_1C0005180;
          if ( qword_1C0005180 != 0 )
          {
            dword_1C0005188 = *(_DWORD *)(a1 + 720);
            dword_1C000518C = *(_DWORD *)(a1 + 724);
            v22 = *(unsigned int *)(a1 + 724);
            v23 = *(_DWORD *)(a1 + 728);
            v21 += 4 * (unsigned int)(*(_DWORD *)(a1 + 776) + 2 * *(_DWORD *)(a1 + 702));
            v25 = *(_DWORD *)(a1 + 720);
            goto LABEL_29;
          }
          return 3221225495LL;
        case 5527112:
          if ( g_MonitorData != nullptr )
            return 0;
          g_MonitorData = (PVOID)ExAllocatePool2(64, (unsigned int)v22 * v23, 4478536);
          v24 = (char *)g_MonitorData;
          if ( g_MonitorData != nullptr )
          {
            dword_1C0005168 = *(_DWORD *)(a1 + 702);
            dword_1C000516C = *(_DWORD *)(a1 + 706);
LABEL_23:
            v25 = Size;
LABEL_29:
            v26 = *(_DWORD *)(a1 + 748);
            if ( v26 == 3 )
              v26 = 2;
            if ( (_DWORD)v22 != 0 )
            {
              v27 = v23;
              v28 = 4LL * v25;
              do
              {
                memmove(v24, v21, v27);
                memset(v21, 0, v27);
                v24 += v28;
                v21 += 4
                     * (unsigned int)(*(_DWORD *)(a1 + 720)
                                    + *(_DWORD *)(a1 + 702) * v26
                                    + *(_DWORD *)(a1 + 776) * (v26 - 1));
                --v22;
              }
              while ( v22 != 0 );
              v3 = a2;
            }
LABEL_54:
            v38 = *(_QWORD *)(a1 + 656);
            SynthVidLockDirt(v38);
            SynthVidpAcquireWriteLock(v38);
            v45[1] = 0;
            *(_BYTE *)(SynthVidpGetWriteBufferLocked(v38) + 9) = 0;
            v39 = *(_DWORD *)(a1 + 724);
            if ( *(_DWORD *)(a1 + 706) >= v39 )
              v39 = *(_DWORD *)(a1 + 706);
            v47 = v39;
            v40 = *(_DWORD *)(a1 + 702);
            if ( v3 == 5527112 )
            {
              v45[0] = 0;
              v46 = v40;
            }
            else
            {
              v41 = *(_DWORD *)(a1 + 776);
              v42 = v41 + 2 * v40;
              if ( v3 == 153160 )
              {
                v45[0] = v41 + v40;
              }
              else
              {
                v45[0] = v41 + 2 * v40;
                v42 += *(_DWORD *)(a1 + 720);
              }
              v46 = v42;
            }
            SynthVidAddDirtRectangle(*(_QWORD *)(a1 + 656), v45);
            result = SynthVidSendDirt(*(_QWORD *)(a1 + 656), v43, v44);
LABEL_11:
            if ( (int)result >= 0 )
              return 0;
            return result;
          }
          return 3221225495LL;
        default:
          return 3221225485LL;
      }
    }
    if ( a3 != 1 )
      return 0;
    v29 = *(char **)(a1 + 680);
    g_MonitorsTurnedOn = 1;
    if ( v29 == nullptr )
      return 0;
    v30 = *(unsigned int *)(a1 + 706);
    v31 = *(unsigned int *)(a1 + 702);
    Sizea = *(_DWORD *)(a1 + 710);
    switch ( v3 )
    {
      case 153160:
        if ( HvdSkipRestoringMonitorData(1u, v31, v30) != 0 )
          return 0;
        v32 = (char *)qword_1C0005170;
        qword_1C0005170 = 0;
        v29 += 4 * (unsigned int)(*(_DWORD *)(a1 + 776) + *(_DWORD *)(a1 + 702));
        break;
      case 218696:
        if ( HvdSkipRestoringMonitorData(2u, *(_DWORD *)(a1 + 720), *(_DWORD *)(a1 + 724)) != 0 )
          return 0;
        v32 = (char *)qword_1C0005180;
        qword_1C0005180 = 0;
        v30 = *(unsigned int *)(a1 + 724);
        v31 = *(unsigned int *)(a1 + 720);
        v29 += 4 * (unsigned int)(*(_DWORD *)(a1 + 776) + 2 * *(_DWORD *)(a1 + 702));
        v33 = *(_DWORD *)(a1 + 728);
LABEL_47:
        v34 = *(_DWORD *)(a1 + 748);
        if ( v34 == 3 )
          v34 = 2;
        v35 = v32;
        Sizeb = (size_t)v32;
        if ( (_DWORD)v30 != 0 )
        {
          v36 = v33;
          v37 = 4 * v31;
          do
          {
            memmove(v29, v32, v36);
            v32 += v37;
            v29 += 4
                 * (unsigned int)(*(_DWORD *)(a1 + 720) + *(_DWORD *)(a1 + 776) * (v34 - 1)
                                                        + *(_DWORD *)(a1 + 702) * v34);
            --v30;
          }
          while ( v30 != 0 );
          v3 = a2;
          v35 = (void *)Sizeb;
        }
        ExFreePoolWithTag(v35, 0);
        goto LABEL_54;
      case 5527112:
        if ( HvdSkipRestoringMonitorData(0, v31, v30) != 0 )
          return 0;
        v32 = (char *)g_MonitorData;
        g_MonitorData = nullptr;
        break;
      default:
        return 3221225485LL;
    }
    v33 = Sizea;
    goto LABEL_47;
  }
  if ( a3 == 4 )
  {
    SynthVidDestroy(*(PVOID *)(a1 + 656));
    return 0;
  }
  v8 = (_OWORD *)(a1 + 48);
  v9 = &v48;
  do
  {
    v10 = v8[1];
    *(_OWORD *)v9 = *v8;
    v11 = v8[2];
    *((_OWORD *)v9 + 1) = v10;
    v12 = v8[3];
    *((_OWORD *)v9 + 2) = v11;
    v13 = v8[4];
    *((_OWORD *)v9 + 3) = v12;
    v14 = v8[5];
    *((_OWORD *)v9 + 4) = v13;
    v15 = v8[6];
    *((_OWORD *)v9 + 5) = v14;
    v16 = v8[7];
    v8 += 8;
    *((_OWORD *)v9 + 6) = v15;
    v9 += 128;
    *((_OWORD *)v9 - 1) = v16;
    --v5;
  }
  while ( v5 != 0 );
  v17 = v8[1];
  *(_OWORD *)v9 = *v8;
  v18 = v8[2];
  *((_OWORD *)v9 + 1) = v17;
  v19 = v8[3];
  *((_OWORD *)v9 + 2) = v18;
  *((_OWORD *)v9 + 3) = v19;
  v20 = (void *)SynthVidCreate(*(PDEVICE_OBJECT *)(a1 + 8));
  *(_QWORD *)(a1 + 656) = v20;
  result = SynthVidInitialize(v20);
  if ( (int)result >= 0 )
  {
    result = SynthVidReportVramLocation(*(_QWORD *)(a1 + 656), *(_QWORD *)(a1 + 664));
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 264))(*(_QWORD *)(a1 + 56), a1 + 624);
      goto LABEL_11;
    }
  }
  return result;
}


// ==================== 0x1c0009a90: HvdDdiSetVidPnSourceVisibility ====================
__int64 HvdDdiSetVidPnSourceVisibility()
{
  return 0;
}


// ==================== 0x1c0009aa0: HvdDdiStartDevice ====================
__int64 __fastcall HvdDdiStartDevice(__int64 a1, __int128 *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  __int64 v7; // r14
  _DWORD *v9; // r15
  _OWORD *v10; // rdx
  _OWORD *v11; // rcx
  __int64 v12; // r8
  __int128 v13; // xmm0
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int64 v17; // rcx
  char *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  struct _DEVICE_OBJECT *v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  void *v30; // rax
  char v31; // r13
  NTSTATUS Status; // ebx
  __int64 v33; // rcx
  char v34; // si
  __int64 v35; // rdx
  __int16 v36; // cx
  unsigned int v37; // edx
  unsigned int v38; // r8d
  __int64 v39; // rcx
  _WORD *v40; // rcx
  unsigned int v41; // edx
  char v42; // r15
  unsigned int v43; // r9d
  __int16 v44; // dx
  unsigned int v45; // r14d
  _DWORD *v46; // rbx
  __int64 v47; // r12
  char *v48; // rcx
  __int64 Pool2; // rax
  _WORD *v50; // r8
  char *v51; // rax
  char v52; // dl
  __int64 v53; // rdx
  __int16 v54; // cx
  int v55; // r8d
  unsigned int v56; // r10d
  int v57; // edx
  __int64 v58; // rax
  void *v59; // rcx
  void *v60; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  unsigned int v64; // eax
  __int64 v65; // rax
  IRP *v66; // rax
  __int64 v67; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v68; // [rsp+58h] [rbp-A8h]
  __int64 v69; // [rsp+60h] [rbp-A0h]
  struct _KEVENT Event; // [rsp+68h] [rbp-98h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v72[10]; // [rsp+90h] [rbp-70h] BYREF
  char v73; // [rsp+E0h] [rbp-20h] BYREF
  __int128 InputBuffer; // [rsp+320h] [rbp+220h] BYREF

  v5 = a5;
  v67 = a3;
  v7 = a3;
  v68 = a4;
  v69 = (__int64)a5;
  v9 = a4;
  memset(v72, 0, sizeof(v72));
  v10 = (_OWORD *)(a1 + 48);
  memset(&Event, 0, sizeof(Event));
  v11 = (_OWORD *)v7;
  v12 = 4;
  IoStatusBlock = 0;
  v13 = *a2;
  InputBuffer = 0;
  *(_OWORD *)(a1 + 16) = v13;
  *(_QWORD *)(a1 + 32) = *((_QWORD *)a2 + 2);
  *(_DWORD *)(a1 + 40) = *((_DWORD *)a2 + 6);
  v14 = (_OWORD *)(a1 + 48);
  do
  {
    *v14 = *v11;
    v14[1] = v11[1];
    v14[2] = v11[2];
    v14[3] = v11[3];
    v14[4] = v11[4];
    v14[5] = v11[5];
    v14[6] = v11[6];
    v14 += 8;
    v15 = v11[7];
    v11 += 8;
    *(v14 - 1) = v15;
    --v12;
  }
  while ( v12 != 0 );
  *v14 = *v11;
  v14[1] = v11[1];
  v14[2] = v11[2];
  v16 = v11[3];
  v17 = 4;
  v14[3] = v16;
  v18 = &v73;
  do
  {
    v19 = v10[1];
    *(_OWORD *)v18 = *v10;
    v20 = v10[2];
    *((_OWORD *)v18 + 1) = v19;
    v21 = v10[3];
    *((_OWORD *)v18 + 2) = v20;
    v22 = v10[4];
    *((_OWORD *)v18 + 3) = v21;
    v23 = v10[5];
    *((_OWORD *)v18 + 4) = v22;
    v24 = v10[6];
    *((_OWORD *)v18 + 5) = v23;
    v25 = v10[7];
    v10 += 8;
    *((_OWORD *)v18 + 6) = v24;
    v18 += 128;
    *((_OWORD *)v18 - 1) = v25;
    --v17;
  }
  while ( v17 != 0 );
  v26 = *(struct _DEVICE_OBJECT **)(a1 + 8);
  v27 = v10[1];
  *(_OWORD *)v18 = *v10;
  v28 = v10[2];
  *((_OWORD *)v18 + 1) = v27;
  v29 = v10[3];
  *((_OWORD *)v18 + 2) = v28;
  *((_OWORD *)v18 + 3) = v29;
  v30 = (void *)SynthVidCreate(v26);
  v31 = 0;
  *(_QWORD *)(a1 + 656) = v30;
  if ( v30 == nullptr )
    goto LABEL_6;
  Status = SynthVidInitialize(v30);
  if ( Status >= 0 )
  {
    v33 = *(_QWORD *)(a1 + 656);
    v34 = 1;
    v35 = (unsigned __int8)*(_WORD *)(v33 + 8866);
    if ( ((unsigned int)v35 | (*(unsigned __int16 *)(v33 + 8864) << 16)) >= 0x30004 )
    {
      LOBYTE(v35) = (*(_DWORD *)(a1 + 748) == 3) + 1;
      Status = SynthVidRequestResolutions(v33, v35, &SupportedResolutions);
      if ( Status < 0 )
        goto LABEL_61;
      if ( *(_DWORD *)(a1 + 748) >= 2u )
      {
        if ( *((unsigned __int16 *)SupportedResolutions + 2 * (unsigned int)(*((_DWORD *)&SupportedResolutions + 2) - 1)) < (unsigned int)(*(_DWORD *)(a1 + 760) + *(_DWORD *)(a1 + 776) + 2 * *(_DWORD *)(a1 + 752)) )
        {
          Status = -1073741811;
          if ( g_TracingEnabled != 0 )
            DbgPrint("HyperVideo: Maximum horizontal resolution setting on host is smaller than registry settings in guest\n");
          goto LABEL_61;
        }
        v36 = *((_WORD *)SupportedResolutions + 2 * *((unsigned int *)&SupportedResolutions + 3) + 1);
        *(_WORD *)SupportedResolutions = *(_WORD *)(a1 + 752);
        if ( *(_DWORD *)(a1 + 764) != 0 )
          v36 = *(_WORD *)(a1 + 764);
        *((_WORD *)SupportedResolutions + 1) = v36;
        v37 = *(_DWORD *)(a1 + 748) - 1;
        if ( *((_DWORD *)&SupportedResolutions + 2) > v37 )
        {
          v38 = *(_DWORD *)(a1 + 748) - 1;
          do
          {
            v39 = v38++;
            *((_WORD *)SupportedResolutions + 2 * v39) = 0;
            *((_WORD *)SupportedResolutions + 2 * v39 + 1) = 0;
          }
          while ( v38 < *((_DWORD *)&SupportedResolutions + 2) );
        }
        v40 = &unk_1C000C052;
        *(&SupportedResolutions + 1) = (PVOID)v37;
        byte_1C0005150 = 0;
        if ( *(_DWORD *)(a1 + 748) != 2 )
        {
          v42 = 0;
          v43 = 0;
          while ( 1 )
          {
            v44 = *(v40 - 1);
            if ( v44 == *(_WORD *)SupportedResolutions && *v40 == *((_WORD *)SupportedResolutions + 1) )
              v31 = 1;
            if ( v44 == *((_WORD *)SupportedResolutions + 2) && *v40 == *((_WORD *)SupportedResolutions + 3) )
              v42 = 1;
            if ( v31 != 0 && v42 != 0 )
              break;
            ++v43;
            v40 += 2;
            if ( v43 >= 0xD )
              goto LABEL_45;
          }
          byte_1C0005150 = 1;
LABEL_45:
          v45 = 0;
          v46 = &unk_1C00051AC;
          v47 = 0;
          while ( 1 )
          {
            v48 = (char *)&MonitorResolutions + 17 * v45;
            *(_OWORD *)v48 = 0;
            v48[16] = 0;
            Pool2 = ExAllocatePool2(64, 4, 1280725846);
            *(_QWORD *)(v46 - 3) = Pool2;
            v50 = (_WORD *)Pool2;
            if ( Pool2 == 0 )
              break;
            *v46 = 0;
            v51 = (char *)SupportedResolutions;
            *(v46 - 1) = 1;
            v52 = v42;
            if ( v45 == 0 )
              v52 = v31;
            ++v45;
            *((_BYTE *)v46 + 4) = v52;
            *v50 = *(_WORD *)&v51[v47];
            v53 = *(_QWORD *)(v46 - 3);
            v46 = (_DWORD *)((char *)v46 + 17);
            v54 = *(_WORD *)((char *)SupportedResolutions + v47 + 2);
            v47 += 4;
            *(_WORD *)(v53 + 2) = v54;
            if ( v45 >= 2 )
            {
              v7 = v67;
              v9 = v68;
              v5 = (_DWORD *)v69;
              goto LABEL_24;
            }
          }
          Status = -1073741801;
          goto LABEL_61;
        }
        v41 = 0;
        while ( *(v40 - 1) != *(_WORD *)SupportedResolutions || *v40 != *((_WORD *)SupportedResolutions + 1) )
        {
          ++v41;
          v40 += 2;
          if ( v41 >= 0xD )
            goto LABEL_24;
        }
        byte_1C0005150 = 1;
      }
    }
LABEL_24:
    if ( ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
        | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) < 0x30005u
      || (Status = SynthVidRequestCapability()) >= 0 )
    {
      if ( ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
          | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) < 0x30002u )
        ObfReferenceObject(VideoDriverObject);
      if ( byte_1C0005150 == 0
        && *((_WORD *)SupportedResolutions + 1) > 0x4B0u
        && ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
          | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) < 0x30002u )
      {
        Status = -1073741823;
        goto LABEL_61;
      }
      Status = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(v7 + 24))(*(_QWORD *)(v7 + 8), v72);
      if ( Status >= 0 )
      {
        v55 = 0;
        if ( *(_DWORD *)v72[4] == 0 )
        {
LABEL_60:
          Status = -1073741811;
          goto LABEL_61;
        }
        v56 = *(_DWORD *)(v72[4] + 16LL);
        while ( 1 )
        {
          v57 = 0;
          if ( v56 != 0 )
            break;
LABEL_59:
          if ( (unsigned int)++v55 >= *(_DWORD *)v72[4] )
            goto LABEL_60;
        }
        v58 = v72[4] + 20LL;
        while ( *(_BYTE *)v58 != 3 )
        {
          v58 += 20;
          if ( ++v57 >= v56 )
            goto LABEL_59;
        }
        v62 = *(_QWORD *)(v58 + 4);
        *(_QWORD *)(a1 + 664) = v62;
        *(_DWORD *)(a1 + 672) = *(_DWORD *)(v58 + 12);
        Status = SynthVidReportVramLocation(*(_QWORD *)(a1 + 656), v62);
        if ( Status >= 0 )
        {
          v63 = *(_QWORD *)(a1 + 656);
          if ( ((unsigned __int8)*(_WORD *)(v63 + 8866) | (*(unsigned __int16 *)(v63 + 8864) << 16)) < 0x30003u )
          {
            *(_BYTE *)(a1 + 744) = 0;
          }
          else
          {
            LODWORD(v67) = 0;
            Status = SynthVidRequestBiosInfo(v63, &v67);
            if ( Status < 0 )
              goto LABEL_61;
            if ( (v67 & 1) != 0 )
            {
              *(_BYTE *)(a1 + 744) = 1;
              goto LABEL_80;
            }
          }
          if ( ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
              | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) >= 0x30002u )
          {
            v64 = 0;
            if ( *((_DWORD *)&SupportedResolutions + 2) == 0 )
              goto LABEL_80;
            while ( *((_WORD *)SupportedResolutions + 2 * v64) >= 0x280u
                 && *((_WORD *)SupportedResolutions + 2 * v64 + 1) >= 0x1E0u )
            {
              if ( ++v64 >= *((_DWORD *)&SupportedResolutions + 2) )
                goto LABEL_80;
            }
          }
          v34 = 0;
LABEL_80:
          *(_BYTE *)(a1 + 732) = v34;
          Status = (*(__int64 (__fastcall **)(_QWORD, __int64))(v7 + 216))(*(_QWORD *)(v7 + 8), a1 + 624);
          if ( Status >= 0 )
          {
            *v9 = *(_DWORD *)(a1 + 748);
            *v5 = *(_DWORD *)(a1 + 748);
            v65 = ExAllocatePool2(64, 48, 4478536);
            *(_QWORD *)(a1 + 736) = v65;
            if ( v65 != 0 )
            {
              *(_QWORD *)&InputBuffer = 0x600000006LL;
              KeInitializeEvent(&Event, NotificationEvent, 0);
              v66 = IoBuildDeviceIoControlRequest(
                      0x3EC080u,
                      *(PDEVICE_OBJECT *)(a1 + 8),
                      &InputBuffer,
                      0x10u,
                      *(PVOID *)(a1 + 736),
                      0x30u,
                      0,
                      &Event,
                      &IoStatusBlock);
              if ( v66 == nullptr )
              {
LABEL_6:
                Status = -1073741670;
                goto LABEL_61;
              }
              Status = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 8), v66);
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
                Status = IoStatusBlock.Status;
              }
              if ( Status == -1073741637 )
              {
                ExFreePoolWithTag(*(PVOID *)(a1 + 736), 0);
                Status = 0;
                goto LABEL_65;
              }
              if ( Status >= 0 )
                return (unsigned int)Status;
            }
            else
            {
              Status = -1073741801;
            }
          }
        }
      }
    }
  }
LABEL_61:
  v59 = *(void **)(a1 + 656);
  if ( v59 != nullptr )
    SynthVidDestroy(v59);
  v60 = *(void **)(a1 + 736);
  if ( v60 != nullptr )
  {
    ExFreePoolWithTag(v60, 0);
LABEL_65:
    *(_QWORD *)(a1 + 736) = 0;
  }
  return (unsigned int)Status;
}


// ==================== 0x1c000a2c0: HvdDdiStopDevice ====================
__int64 __fastcall HvdDdiStopDevice(__int64 a1)
{
  __int64 v2; // rsi
  PVOID *v3; // rdi
  __int64 i; // rbp
  PVOID *v5; // rdi
  __int64 v6; // rcx
  __int64 result; // rax
  void *v8; // rcx
  char v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+21h] [rbp-27h]
  char v11; // [rsp+25h] [rbp-23h]
  int v12; // [rsp+26h] [rbp-22h]
  int v13; // [rsp+2Ah] [rbp-1Eh]
  int v14; // [rsp+2Eh] [rbp-1Ah]

  v2 = 3;
  if ( ((unsigned __int8)*(_WORD *)(*(_QWORD *)(a1 + 656) + 8866LL)
      | (*(unsigned __int16 *)(*(_QWORD *)(a1 + 656) + 8864LL) << 16)) >= 0x30004u )
  {
    if ( SupportedResolutions != nullptr )
    {
      ExFreePoolWithTag(SupportedResolutions, 0);
      SupportedResolutions = nullptr;
    }
    if ( *(_DWORD *)(a1 + 748) == 3 )
    {
      v3 = (PVOID *)&MonitorResolutions;
      for ( i = 2; i != 0; --i )
      {
        if ( *v3 != nullptr )
        {
          ExFreePoolWithTag(*v3, 0);
          *v3 = nullptr;
        }
        v3 = (PVOID *)((char *)v3 + 17);
      }
    }
  }
  v5 = &g_MonitorData;
  do
  {
    if ( *v5 != nullptr )
    {
      ExFreePoolWithTag(*v5, 0);
      *v5 = nullptr;
    }
    v5 += 2;
    --v2;
  }
  while ( v2 != 0 );
  v6 = *(_QWORD *)(a1 + 656);
  v13 = 0;
  v14 = 0;
  v10 = 0;
  v12 = 0;
  v9 = 0;
  v11 = 0;
  result = SynthVidReportSituationUpdate(v6, &v9);
  if ( (int)result >= 0 )
  {
    SynthVidDestroy(*(PVOID *)(a1 + 656));
    if ( *(_QWORD *)(a1 + 680) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(a1 + 128))(*(_QWORD *)(a1 + 56));
      *(_QWORD *)(a1 + 680) = 0;
    }
    v8 = *(void **)(a1 + 736);
    if ( v8 != nullptr )
    {
      ExFreePoolWithTag(v8, 0);
      *(_QWORD *)(a1 + 736) = 0;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c000a430: HvdDdiUnload ====================
void HvdDdiUnload()
{
  ;
}


// ==================== 0x1c000a440: HvdDdiUpdateActiveVidPnPresentPath ====================
__int64 __fastcall HvdDdiUpdateActiveVidPnPresentPath(__int64 a1, __int64 a2)
{
  if ( a1 != 0 )
    return a2 == 0 ? 0xC000000D : 0;
  else
    return 3221225485LL;
}


// ==================== 0x1c000a460: HvdAddRecommendMonitorModes ====================
__int64 __fastcall HvdAddRecommendMonitorModes(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // r15d
  int v8; // ecx
  int v9; // ecx
  __int64 v11; // [rsp+60h] [rbp+40h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a3 + 8) != 0 )
  {
    while ( 1 )
    {
      v11 = 0;
      if ( a2 != 0 || *(_WORD *)(*(_QWORD *)a3 + 4 * v3) <= 0x640u && *(_WORD *)(*(_QWORD *)a3 + 4 * v3 + 2) <= 0x4B0u )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 8), &v11);
        if ( v7 < 0 )
          return (unsigned int)v7;
        *(_DWORD *)(v11 + 84) = 5;
        *(_DWORD *)(v11 + 64) = 2;
        *(_DWORD *)(v11 + 68) = 8;
        *(_DWORD *)(v11 + 72) = 8;
        *(_DWORD *)(v11 + 76) = 8;
        *(_DWORD *)(v11 + 80) = 8;
        *(_DWORD *)(v11 + 8) = 255;
        v8 = *(unsigned __int16 *)(*(_QWORD *)a3 + 4 * v3);
        *(_DWORD *)(v11 + 20) = v8;
        *(_DWORD *)(v11 + 12) = v8;
        v9 = *(unsigned __int16 *)(*(_QWORD *)a3 + 4 * v3 + 2);
        *(_DWORD *)(v11 + 24) = v9;
        *(_DWORD *)(v11 + 16) = v9;
        *(_DWORD *)(v11 + 28) = -2;
        *(_DWORD *)(v11 + 32) = -2;
        *(_DWORD *)(v11 + 36) = -2;
        *(_DWORD *)(v11 + 40) = -2;
        *(_QWORD *)(v11 + 48) = 4294967294LL;
        *(_DWORD *)(v11 + 56) = 1;
        *(_DWORD *)(v11 + 88) = ((_DWORD)v3 != *(_DWORD *)(a3 + 12)) + 1;
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 8), v11);
        if ( v7 < 0 )
          break;
      }
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)(a3 + 8) )
        return 0;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 8), v11);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v7;
}


// ==================== 0x1c000a604: HvdAddSourceModesToVidPn ====================
__int64 __fastcall HvdAddSourceModesToVidPn(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v11; // ebx

  v5 = a5;
  v6 = 0;
  if ( *(_DWORD *)(a5 + 8) != 0 )
  {
    while ( 1 )
    {
      a5 = 0;
      if ( (a3 == 0
         || *(_DWORD *)(a3 + 12) == *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6)
         && *(_DWORD *)(a3 + 16) == *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6 + 2))
        && (a4 != 0 || *(_WORD *)(*(_QWORD *)v5 + 4 * v6) <= 0x640u && *(_WORD *)(*(_QWORD *)v5 + 4 * v6 + 2) <= 0x4B0u) )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 40))(a2, &a5);
        if ( v11 < 0 )
          break;
        *(_DWORD *)a5 = v6;
        *(_DWORD *)(a5 + 4) = 1;
        *(_DWORD *)(a5 + 8) = *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6);
        *(_DWORD *)(a5 + 12) = *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6 + 2);
        *(_QWORD *)(a5 + 16) = *(_QWORD *)(a5 + 8);
        *(_DWORD *)(a5 + 24) = 4 * *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6);
        *(_DWORD *)(a5 + 28) = 21;
        *(_DWORD *)(a5 + 32) = 2;
        *(_DWORD *)(a5 + 36) = 1;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 48))(a2, a5);
        if ( v11 < 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(a1 + 32))(a2, a5);
          if ( v11 != -1071774956 )
            break;
        }
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 8) )
        return 0;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}


// ==================== 0x1c000a778: HvdAddTargetModesToVidPn ====================
__int64 __fastcall HvdAddTargetModesToVidPn(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v11; // ebx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax

  v5 = a5;
  v6 = 0;
  if ( *(_DWORD *)(a5 + 8) != 0 )
  {
    while ( 1 )
    {
      a5 = 0;
      if ( (a3 == 0
         || *(_DWORD *)(a3 + 8) == *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6)
         && *(_DWORD *)(a3 + 12) == *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6 + 2))
        && (a4 != 0 || *(_WORD *)(*(_QWORD *)v5 + 4 * v6) <= 0x640u && *(_WORD *)(*(_QWORD *)v5 + 4 * v6 + 2) <= 0x4B0u) )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 40))(a2, &a5);
        if ( v11 < 0 )
          break;
        *(_DWORD *)a5 = v6;
        *(_DWORD *)(a5 + 8) = 255;
        v12 = *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6);
        *(_DWORD *)(a5 + 20) = v12;
        *(_DWORD *)(a5 + 12) = v12;
        v13 = *(unsigned __int16 *)(*(_QWORD *)v5 + 4 * v6 + 2);
        *(_DWORD *)(a5 + 24) = v13;
        *(_DWORD *)(a5 + 16) = v13;
        *(_DWORD *)(a5 + 28) = -2;
        *(_DWORD *)(a5 + 32) = -2;
        *(_DWORD *)(a5 + 36) = -2;
        *(_DWORD *)(a5 + 40) = -2;
        *(_QWORD *)(a5 + 48) = 4294967294LL;
        *(_DWORD *)(a5 + 56) = 1;
        v14 = *(_DWORD *)(a5 + 64);
        v15 = (_DWORD)v6 == *(_DWORD *)(v5 + 12) ? v14 & 0xFFFFFFFC | 1 : v14 & 0xFFFFFFFC | 2;
        *(_DWORD *)(a5 + 64) = v15;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 48))(a2, a5);
        if ( v11 < 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(a1 + 32))(a2, a5);
          if ( v11 != -1071774956 )
            break;
        }
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 8) )
        return 0;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}


// ==================== 0x1c000a90c: HvdReadHyperVideoConfigurationSettings ====================
__int64 __fastcall HvdReadHyperVideoConfigurationSettings(struct _UNICODE_STRING *a1)
{
  unsigned int v1; // ebx
  NTSTATUS v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  void *v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  void *v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+80h] [rbp+37h] BYREF
  int v24; // [rsp+90h] [rbp+47h]

  KeyHandle = nullptr;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  v1 = 0;
  DestinationString = 0;
  v24 = 0;
  KeyValueInformation = 0;
  byte_1C0005150 = 0;
  *(_OWORD *)&SupportedResolutions = 0;
  ObjectAttributes.Attributes = 576;
  v2 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"HyperVNonStandardVideoResolution");
    v2 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength);
    ZwClose(KeyHandle);
    if ( v2 >= 0 )
    {
      if ( *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
      {
        v2 = -1073741823;
        goto LABEL_47;
      }
      v1 = HIDWORD(KeyValueInformation);
    }
  }
  byte_1C0005150 = 0;
  if ( v1 > 0xA )
  {
    if ( v1 > 0x10 )
    {
      v15 = v1 - 17;
      if ( v15 == 0 )
      {
        v6 = &NonStandardResolutions17;
        goto LABEL_52;
      }
      v16 = v15 - 1;
      if ( v16 == 0 )
      {
        v6 = &NonStandardResolutions18;
        goto LABEL_52;
      }
      v17 = v16 - 1;
      if ( v17 == 0 )
      {
        v6 = &NonStandardResolutions19;
        goto LABEL_52;
      }
      if ( v17 == 1 )
      {
        v6 = &NonStandardResolutions20;
        goto LABEL_52;
      }
    }
    else
    {
      if ( v1 == 16 )
      {
        v6 = &NonStandardResolutions16;
        goto LABEL_52;
      }
      v11 = v1 - 11;
      if ( v11 == 0 )
      {
        v6 = &NonStandardResolutions11;
        goto LABEL_52;
      }
      v12 = v11 - 1;
      if ( v12 == 0 )
      {
        v6 = &NonStandardResolutions12;
        goto LABEL_52;
      }
      v13 = v12 - 1;
      if ( v13 == 0 )
      {
        v6 = &NonStandardResolutions13;
        goto LABEL_52;
      }
      v14 = v13 - 1;
      if ( v14 == 0 )
      {
        v6 = &NonStandardResolutions14;
        goto LABEL_52;
      }
      if ( v14 == 1 )
      {
        v6 = &NonStandardResolutions15;
        goto LABEL_52;
      }
    }
  }
  else
  {
    if ( v1 == 10 )
    {
      v6 = &NonStandardResolutions10;
      goto LABEL_52;
    }
    if ( v1 > 5 )
    {
      v7 = v1 - 6;
      if ( v7 != 0 )
      {
        v8 = v7 - 1;
        if ( v8 != 0 )
        {
          v9 = v8 - 1;
          if ( v9 != 0 )
          {
            if ( v9 != 1 )
              goto LABEL_47;
            v10 = &NonStandardResolutions9;
          }
          else
          {
            v10 = &NonStandardResolutions8;
          }
        }
        else
        {
          v10 = &NonStandardResolutions7;
        }
      }
      else
      {
        v10 = &NonStandardResolutions6;
      }
      SupportedResolutions = v10;
LABEL_53:
      *((_DWORD *)&SupportedResolutions + 2) = 1;
      return (unsigned int)v2;
    }
    if ( v1 == 5 )
    {
      v6 = &NonStandardResolutions5;
      goto LABEL_52;
    }
    if ( v1 != 0 )
    {
      v3 = v1 - 1;
      if ( v3 == 0 )
      {
        v6 = &NonStandardResolutions1;
        goto LABEL_52;
      }
      v4 = v3 - 1;
      if ( v4 == 0 )
      {
        v6 = &NonStandardResolutions2;
        goto LABEL_52;
      }
      v5 = v4 - 1;
      if ( v5 == 0 )
      {
        v6 = &NonStandardResolutions3;
        goto LABEL_52;
      }
      if ( v5 == 1 )
      {
        v6 = &NonStandardResolutions4;
LABEL_52:
        SupportedResolutions = v6;
        goto LABEL_53;
      }
    }
  }
LABEL_47:
  *(&SupportedResolutions + 1) = (PVOID)0x20000000DLL;
  SupportedResolutions = &StandardResolutions;
  byte_1C0005150 = 1;
  return (unsigned int)v2;
}


// ==================== 0x1c000abd4: HvdSendInvisibleCursor ====================
__int64 __fastcall HvdSendInvisibleCursor(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  __int16 v4; // [rsp+28h] [rbp-30h]
  int v5; // [rsp+2Ah] [rbp-2Eh]
  __int64 v6; // [rsp+2Eh] [rbp-2Ah]
  int v7; // [rsp+36h] [rbp-22h]
  int v8; // [rsp+3Ah] [rbp-1Eh]
  int v9; // [rsp+3Eh] [rbp-1Ah]

  v1 = *(_QWORD *)(a1 + 656);
  v3 = 0;
  v4 = 0;
  v5 = 16;
  v6 = 2;
  v8 = -1;
  v7 = 0;
  v9 = 0;
  return SynthVidUpdatePointerShape(v1, &v3);
}


// ==================== 0x1c000ac40: SynthVidAddDirtRectangle ====================
void __fastcall SynthVidAddDirtRectangle(__int64 a1)
{
  _DWORD *v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int v5; // eax
  int v6; // eax

  if ( *(_BYTE *)(a1 + 8888) != 0 )
  {
    v2 = SynthVidpGetWriteBufferLocked(a1);
    v3 = *(unsigned __int8 *)(v2 + 9);
    if ( (_BYTE)v3 == 0xFF )
    {
      v4 = v1[1];
      if ( v4 < *(_DWORD *)(v2 + 14) )
        *(_DWORD *)(v2 + 14) = v4;
      if ( *v1 < *(_DWORD *)(v2 + 10) )
        *(_DWORD *)(v2 + 10) = *v1;
      v5 = v1[3];
      if ( v5 > *(_DWORD *)(v2 + 22) )
        *(_DWORD *)(v2 + 22) = v5;
      v6 = v1[2];
      if ( v6 > *(_DWORD *)(v2 + 18) )
        *(_DWORD *)(v2 + 18) = v6;
    }
    else
    {
      *(__m128i *)(v2 + 16 * v3 + 10) = *(__m128i *)v1;
      ++*(_BYTE *)(v2 + 9);
    }
  }
}


// ==================== 0x1c000aca8: SynthVidCreate ====================
_QWORD *__fastcall SynthVidCreate(PDEVICE_OBJECT DeviceObject, _OWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *Pool2; // rbx
  PIRP Irp; // rax
  struct _MDL *Mdl; // rax
  PIRP v8; // rax
  struct _MDL *v9; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  ULONG ReturnedProductType; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  ReturnedProductType = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64, 9608, 1280725846);
  if ( Pool2 != nullptr )
  {
    Irp = IoAllocateIrp(DeviceObject->StackSize, 0);
    Pool2[1] = Irp;
    if ( Irp == nullptr )
      goto LABEL_12;
    Mdl = IoAllocateMdl(Pool2 + 3, 0x18Bu, 0, 0, nullptr);
    Pool2[2] = Mdl;
    if ( Mdl == nullptr )
      goto LABEL_12;
    MmBuildMdlForNonPagedPool(Mdl);
    v8 = IoAllocateIrp(DeviceObject->StackSize, 0);
    Pool2[63] = v8;
    if ( v8 == nullptr )
      goto LABEL_12;
    v9 = IoAllocateMdl(Pool2 + 65, 0x201Au, 0, 0, nullptr);
    Pool2[64] = v9;
    if ( v9 != nullptr
      && (MmBuildMdlForNonPagedPool(v9),
          WorkItem = IoAllocateWorkItem(DeviceObject),
          Pool2[53] = WorkItem,
          WorkItem != nullptr) )
    {
      Pool2[1094] = 0;
      *((_DWORD *)Pool2 + 2186) = 1;
      *((_DWORD *)Pool2 + 2190) = 0;
      KeInitializeEvent((PRKEVENT)(Pool2 + 1096), SynchronizationEvent, 0);
      *((_DWORD *)Pool2 + 112) = 1;
      Pool2[57] = 0;
      *((_DWORD *)Pool2 + 116) = 0;
      KeInitializeEvent((PRKEVENT)(Pool2 + 59), SynchronizationEvent, 0);
      *((_DWORD *)Pool2 + 2202) = 1;
      Pool2[1102] = 0;
      *((_DWORD *)Pool2 + 2206) = 0;
      KeInitializeEvent((PRKEVENT)Pool2 + 368, SynchronizationEvent, 0);
      ExInitializeRundownProtection((PEX_RUNDOWN_REF)Pool2 + 54);
      v11 = 4;
      *Pool2 = DeviceObject;
      *((_DWORD *)Pool2 + 2222) = 16843009;
      v12 = Pool2 + 1112;
      do
      {
        v13 = a2[1];
        *v12 = *a2;
        v14 = a2[2];
        v12[1] = v13;
        v15 = a2[3];
        v12[2] = v14;
        v16 = a2[4];
        v12[3] = v15;
        v17 = a2[5];
        v12[4] = v16;
        v18 = a2[6];
        v12[5] = v17;
        v19 = a2[7];
        a2 += 8;
        v12[6] = v18;
        v12 += 8;
        *(v12 - 1) = v19;
        --v11;
      }
      while ( v11 != 0 );
      v20 = a2[1];
      *v12 = *a2;
      v21 = a2[2];
      v12[1] = v20;
      v22 = a2[3];
      v12[2] = v21;
      v12[3] = v22;
      *((_OWORD *)Pool2 + 592) = xmmword_1C0005090;
      *((_OWORD *)Pool2 + 593) = xmmword_1C00050A0;
      *((_OWORD *)Pool2 + 594) = xmmword_1C00050B0;
      *((_OWORD *)Pool2 + 595) = xmmword_1C00050C0;
      *((_OWORD *)Pool2 + 596) = xmmword_1C00050D0;
      *((_OWORD *)Pool2 + 597) = xmmword_1C00050E0;
      *((_OWORD *)Pool2 + 598) = xmmword_1C00050F0;
      *((_OWORD *)Pool2 + 599) = xmmword_1C0005100;
      *((_BYTE *)Pool2 + 9600) = 0;
      if ( RtlGetProductInfo(6u, 3u, 0, 0, &ReturnedProductType) == 1 )
        *((_BYTE *)Pool2 + 9600) = 1;
      *(_WORD *)((char *)Pool2 + 9601) = 0;
      return Pool2;
    }
    else
    {
LABEL_12:
      SynthVidpDestroyContext(Pool2);
    }
  }
  return (_QWORD *)v2;
}


// ==================== 0x1c000afc0: SynthVidDestroy ====================
__int64 __fastcall SynthVidDestroy(char *P)
{
  struct _FAST_MUTEX *v1; // rbx

  v1 = (struct _FAST_MUTEX *)(P + 448);
  ExAcquireFastMutex((PFAST_MUTEX)P + 8);
  P[440] = 1;
  ExReleaseFastMutex(v1);
  IoCancelIrp(*((PIRP *)P + 1));
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)P + 54);
  return SynthVidpDestroyContext(P);
}


// ==================== 0x1c000b038: SynthVidInitialize ====================
__int64 __fastcall SynthVidInitialize(struct _EX_RUNDOWN_REF *Context)
{
  _DWORD *v2; // rax
  int v3; // ecx
  int v4; // edi
  char v5; // dl
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h]
  __int16 v10; // [rsp+44h] [rbp-14h]

  v8 = 0;
  v7 = 0;
  v9 = 0;
  v10 = 0;
  ExAcquireRundownProtection(Context + 54);
  SynthVidpIssueRead(nullptr, Context);
  SynthVidpAcquireWriteLock((__int64)Context);
  v2 = (_DWORD *)SynthVidpGetWriteBufferLocked((__int64)Context);
  *v2 = 1;
  v2[1] = 12;
  v2[2] = 327683;
  v4 = SynthVidpSendMessageSynchronousLocked(v3, 12, (unsigned int)&v8, 14, (__int64)&v7);
  SynthVidpReleaseWriteLock((__int64)Context);
  if ( v4 >= 0 )
  {
    v5 = v10;
    if ( (_BYTE)v10 != 0 )
    {
      LOWORD(Context[1108].Count) = v9;
      if ( v5 == 1 )
        WORD1(Context[1108].Ptr) = 0;
      else
        WORD1(Context[1108].Ptr) = HIWORD(v9);
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v4;
}


// ==================== 0x1c000b130: SynthVidReportSituationUpdate ====================
__int64 __fastcall SynthVidReportSituationUpdate(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  int v6; // ecx
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v8 = 0;
  v9 = 0;
  if ( *(_BYTE *)(a1 + 8891) != 0 )
  {
    SynthVidpAcquireWriteLock(a1);
    v5 = SynthVidpGetWriteBufferLocked(a1);
    *(_DWORD *)v5 = 5;
    *(_DWORD *)(v5 + 4) = 35;
    *(_QWORD *)(v5 + 8) = 0;
    *(_BYTE *)(v5 + 16) = 1;
    *(_OWORD *)(v5 + 17) = *(_OWORD *)a2;
    *(_WORD *)(v5 + 33) = *(_WORD *)(a2 + 16);
    v2 = SynthVidpSendMessageSynchronousLocked(v6, 35, (unsigned int)&v9, 16, (__int64)&v8);
    SynthVidpReleaseWriteLock(a1);
  }
  return v2;
}


// ==================== 0x1c000b1e8: SynthVidReportVramLocation ====================
__int64 __fastcall SynthVidReportVramLocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // ecx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0;
  v8 = 0;
  SynthVidpAcquireWriteLock(a1);
  v4 = SynthVidpGetWriteBufferLocked(a1);
  *(_BYTE *)(v4 + 16) = a2 != 0;
  *(_DWORD *)v4 = 3;
  *(_DWORD *)(v4 + 4) = 25;
  *(_QWORD *)(v4 + 17) = a2;
  *(_QWORD *)(v4 + 8) = a2;
  LODWORD(a2) = SynthVidpSendMessageSynchronousLocked(v5, 25, (unsigned int)&v8, 16, (__int64)&v7);
  SynthVidpReleaseWriteLock(a1);
  return (unsigned int)a2;
}


// ==================== 0x1c000b288: SynthVidRequestBiosInfo ====================
__int64 __fastcall SynthVidRequestBiosInfo(__int64 a1, int *a2)
{
  _DWORD *v4; // rax
  int v5; // ecx
  int v6; // edi
  char v7; // dl
  int v8; // edx
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  SynthVidpAcquireWriteLock(a1);
  v4 = (_DWORD *)SynthVidpGetWriteBufferLocked(a1);
  *v4 = 11;
  v4[1] = 8;
  v6 = SynthVidpSendMessageSynchronousLocked(v5, 8, (unsigned int)&v12, 24, (__int64)&v11);
  SynthVidpReleaseWriteLock(a1);
  if ( v6 >= 0 )
  {
    v7 = BYTE8(v12);
    *(_DWORD *)(a1 + 8872) = HIDWORD(v12);
    v8 = v7 & 1;
    v9 = v13;
    *(_DWORD *)(a1 + 8868) = v8;
    *(_QWORD *)(a1 + 8880) = v9;
    *a2 = v8;
  }
  return (unsigned int)v6;
}


// ==================== 0x1c000b350: SynthVidRequestCapability ====================
__int64 __fastcall SynthVidRequestCapability(__int64 a1)
{
  _DWORD *v2; // rax
  int v3; // ecx
  int v4; // edi
  _DWORD v6[4]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v7[72]; // [rsp+40h] [rbp-68h] BYREF

  v6[0] = 0;
  memset(v7, 0, sizeof(v7));
  SynthVidpAcquireWriteLock(a1);
  v2 = (_DWORD *)SynthVidpGetWriteBufferLocked(a1);
  *v2 = 15;
  v2[1] = 8;
  v4 = SynthVidpSendMessageSynchronousLocked(v3, 8, (unsigned int)v7, 72, (__int64)v6);
  SynthVidpReleaseWriteLock(a1);
  if ( v4 >= 0 )
    *(_BYTE *)(a1 + 9602) = v7[8] & 1;
  return (unsigned int)v4;
}


// ==================== 0x1c000b404: SynthVidRequestResolutions ====================
__int64 __fastcall SynthVidRequestResolutions(_OWORD *a1, unsigned __int8 a2, __int64 a3)
{
  __int64 Pool2; // rbx
  int v7; // edi
  __int64 v8; // rax
  int v9; // ecx
  unsigned __int8 v10; // r15
  unsigned __int8 v11; // bp
  void *v12; // rax
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  Pool2 = ExAllocatePool2(64, 395, 1280725846);
  if ( Pool2 != 0 )
  {
    SynthVidpAcquireWriteLock((__int64)a1);
    v8 = SynthVidpGetWriteBufferLocked((__int64)a1);
    *(_DWORD *)v8 = 13;
    *(_DWORD *)(v8 + 4) = 9;
    *(_BYTE *)(v8 + 8) = 64;
    v7 = SynthVidpSendMessageSynchronousLocked(v9, 9, Pool2, 395, (__int64)&v14);
    SynthVidpReleaseWriteLock((__int64)a1);
    if ( v7 >= 0 )
    {
      if ( *(_BYTE *)(Pool2 + 136) != 0 )
      {
        a1[592] = *(_OWORD *)(Pool2 + 8);
        a1[593] = *(_OWORD *)(Pool2 + 24);
        a1[594] = *(_OWORD *)(Pool2 + 40);
        a1[595] = *(_OWORD *)(Pool2 + 56);
        a1[596] = *(_OWORD *)(Pool2 + 72);
        a1[597] = *(_OWORD *)(Pool2 + 88);
        a1[598] = *(_OWORD *)(Pool2 + 104);
        a1[599] = *(_OWORD *)(Pool2 + 120);
        *(_OWORD *)a3 = 0;
        *(_BYTE *)(a3 + 16) = 0;
        v10 = *(_BYTE *)(Pool2 + 136);
        v11 = v10;
        if ( v10 < a2 )
          v11 = a2;
        v12 = (void *)ExAllocatePool2(64, 4LL * v11, 1280725846);
        *(_QWORD *)a3 = v12;
        if ( v12 != nullptr )
        {
          *(_DWORD *)(a3 + 8) = v11;
          *(_DWORD *)(a3 + 12) = *(unsigned __int8 *)(Pool2 + 137);
          *(_BYTE *)(a3 + 16) = *(_BYTE *)(Pool2 + 138);
          memmove(v12, (const void *)(Pool2 + 139), 4LL * *(unsigned __int8 *)(Pool2 + 136));
          if ( v10 < a2 )
          {
            *(_WORD *)(*(_QWORD *)a3 + 4LL * v11 - 4) = *(_WORD *)(*(_QWORD *)a3 + 4LL * v11 - 8);
            *(_WORD *)(*(_QWORD *)a3 + 4LL * v11 - 2) = *(_WORD *)(*(_QWORD *)a3 + 4LL * v11 - 6);
          }
        }
        else
        {
          v7 = -1073741801;
        }
      }
      else
      {
        v7 = -1073741811;
      }
    }
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}


// ==================== 0x1c000b5e0: SynthVidSendDirt ====================
__int64 __fastcall SynthVidSendDirt(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // ecx
  unsigned int v5; // edi

  v2 = SynthVidpGetWriteBufferLocked(a1);
  if ( *(_BYTE *)(v3 + 8888) == 0
    || (_BYTE)(v4 = *(unsigned __int8 *)(v2 + 9)) == 0
    || (*(_DWORD *)v2 = 10,
        *(_BYTE *)(v2 + 8) = 0,
        *(_DWORD *)(v2 + 4) = 16 * v4 + 10,
        ((v5 = SynthVidpIssueWriteLocked(a1)) & 0x80000000) == 0) )
  {
    v5 = 0;
  }
  SynthVidpReleaseWriteLock(a1);
  SynthVidUnlockDirt(a1);
  return v5;
}


// ==================== 0x1c000b64c: SynthVidUpdatePointerShape ====================
__int64 __fastcall SynthVidUpdatePointerShape(__int64 a1, __int64 a2)
{
  char v2; // r15
  char v5; // al
  int v6; // ecx
  unsigned int v7; // ecx
  char *v8; // r13
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r12
  void *v12; // rcx
  size_t v13; // r14
  int v14; // ebx

  v2 = 0;
  if ( *(_BYTE *)(a1 + 8890) != 0 )
  {
    v5 = *(_BYTE *)(a2 + 9);
    v6 = *(_DWORD *)(a2 + 10);
    if ( v5 != 0 )
      v7 = 4 * v6;
    else
      v7 = (unsigned int)(v6 + 7) >> 3;
    v8 = (char *)(a2 + 26);
    v9 = v7 * *(_DWORD *)(a2 + 14) * (2 - (v5 != 0));
    SynthVidpAcquireWriteLock(a1);
    v10 = SynthVidpGetWriteBufferLocked(a1);
    v11 = v10;
    if ( v9 != 0 )
    {
      v12 = (void *)(v10 + 26);
      do
      {
        if ( v9 >= 0x2000 )
        {
          v13 = 0x2000;
          if ( v9 != 0x2000 )
            goto LABEL_11;
        }
        else
        {
          v13 = v9;
        }
        v2 = -1;
LABEL_11:
        *(_OWORD *)v11 = *(_OWORD *)a2;
        *(_QWORD *)(v11 + 16) = *(_QWORD *)(a2 + 16);
        *(_WORD *)(v11 + 24) = *(_WORD *)(a2 + 24);
        *(_BYTE *)(v11 + 26) = *(_BYTE *)(a2 + 26);
        *(_BYTE *)(v11 + 8) = v2;
        *(_DWORD *)v11 = 8;
        *(_DWORD *)(v11 + 4) = v13 + 26;
        memmove(v12, v8, v13);
        v14 = SynthVidpIssueWriteLocked(a1);
        if ( v14 < 0 )
        {
          SynthVidpReleaseWriteLock(a1);
          return (unsigned int)v14;
        }
        v8 += v13;
        v12 = (void *)(v11 + 26);
        ++v2;
        v9 -= v13;
      }
      while ( v9 != 0 );
    }
    SynthVidpReleaseWriteLock(a1);
  }
  return 0;
}


// ==================== 0x1c000b784: SynthVidpDestroyContext ====================
void __fastcall SynthVidpDestroyContext(_QWORD *P)
{
  struct _IO_WORKITEM *v2; // rcx
  struct _MDL *v3; // rcx
  struct _MDL *v4; // rcx
  IRP *v5; // rcx
  IRP *v6; // rcx

  v2 = (struct _IO_WORKITEM *)P[53];
  if ( v2 != nullptr )
  {
    IoFreeWorkItem(v2);
    P[53] = 0;
  }
  v3 = (struct _MDL *)P[64];
  if ( v3 != nullptr )
  {
    IoFreeMdl(v3);
    P[64] = 0;
  }
  v4 = (struct _MDL *)P[2];
  if ( v4 != nullptr )
  {
    IoFreeMdl(v4);
    P[2] = 0;
  }
  v5 = (IRP *)P[63];
  if ( v5 != nullptr )
  {
    IoFreeIrp(v5);
    P[63] = 0;
  }
  v6 = (IRP *)P[1];
  if ( v6 != nullptr )
  {
    IoFreeIrp(v6);
    P[1] = 0;
  }
  ExFreePoolWithTag(P, 0x4C565356u);
}


// ==================== 0x1c000b850: SynthVidpIssueRead ====================
void __fastcall SynthVidpIssueRead(PDEVICE_OBJECT DeviceObject, char *Context)
{
  struct _FAST_MUTEX *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx

  v3 = (struct _FAST_MUTEX *)(Context + 448);
  while ( 1 )
  {
    ExAcquireFastMutex(v3);
    if ( Context[440] != 0 )
      break;
    IoReuseIrp(*((PIRP *)Context + 1), 0);
    ExReleaseFastMutex(v3);
    v4 = *(_QWORD *)(*((_QWORD *)Context + 1) + 184LL);
    *(_BYTE *)(v4 - 72) = 3;
    *(_DWORD *)(v4 - 64) = 395;
    *(_QWORD *)(*((_QWORD *)Context + 1) + 8LL) = *((_QWORD *)Context + 2);
    v5 = *(_QWORD *)(*((_QWORD *)Context + 1) + 184LL);
    *(_QWORD *)(v5 - 16) = SynthVidpReadCompleted;
    *(_QWORD *)(v5 - 8) = Context;
    *(_BYTE *)(v5 - 69) = -32;
    if ( IofCallDriver(*(PDEVICE_OBJECT *)Context, *((PIRP *)Context + 1)) == 259 )
      return;
  }
  ExReleaseFastMutex(v3);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)Context + 54);
}


// ==================== 0x1c000b938: SynthVidpIssueWriteLocked ====================
NTSTATUS __fastcall SynthVidpIssueWriteLocked(__int64 a1, int a2)
{
  IRP *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  NTSTATUS result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(IRP **)(a1 + 504);
  memset(&Event, 0, sizeof(Event));
  IoReuseIrp(v4, 0);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 184LL);
  *(_BYTE *)(v5 - 72) = 4;
  *(_DWORD *)(v5 - 64) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 504) + 8LL) = *(_QWORD *)(a1 + 512);
  *(_QWORD *)(*(_QWORD *)(a1 + 504) + 56LL) = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 184LL);
  *(_QWORD *)(v6 - 16) = SynthVidpWriteCompleted;
  *(_QWORD *)(v6 - 8) = &Event;
  *(_BYTE *)(v6 - 69) = -32;
  result = IofCallDriver(*(PDEVICE_OBJECT *)a1, *(PIRP *)(a1 + 504));
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    return *(_DWORD *)(*(_QWORD *)(a1 + 504) + 48LL);
  }
  return result;
}


// ==================== 0x1c000ba34: SynthVidpSendMessageSynchronousLocked ====================
NTSTATUS __fastcall SynthVidpSendMessageSynchronousLocked(__int64 a1, int a2, __int64 a3, int a4, _DWORD *a5)
{
  NTSTATUS result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+54h] [rbp-1Ch]
  struct _KEVENT *p_Event; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v13 = 0;
  v15 = 0;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v11 = a3;
  p_Event = &Event;
  v12 = a4;
  *(_QWORD *)(a1 + 8800) = &v11;
  result = SynthVidpIssueWriteLocked(a1, a2);
  if ( result >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    *a5 = v15;
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 8800) = 0;
  }
  return result;
}


// ==================== 0x1c000bb04: DlpCallSyncDeviceIoControl ====================
NTSTATUS __fastcall DlpCallSyncDeviceIoControl(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PVOID OutputBuffer,
        int a7,
        ULONG_PTR *a8)
{
  IRP *v9; // rax
  NTSTATUS result; // eax
  NTSTATUS Status; // edx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(0x230043u, DeviceObject, nullptr, 0, OutputBuffer, 8u, 1u, &Event, &IoStatusBlock);
  if ( v9 == nullptr )
    return -1073741670;
  Status = IofCallDriver(DeviceObject, v9);
  if ( Status == 259 )
  {
    result = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    if ( result < 0 )
      return result;
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
    *a8 = IoStatusBlock.Information;
  return Status;
}


// ==================== 0x1c000bc00: DlpStartDevice ====================
__int64 __fastcall DlpStartDevice(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64))MiniportStartDevice)(a1);
}


// ==================== 0x1c000d010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x1c000d078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  struct _KMDDOD_INITIALIZATION_DATA KmdDodInitializationData; // [rsp+20h] [rbp-E0h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+170h] [rbp+70h] BYREF

  memset(&KmdDodInitializationData, 0, sizeof(KmdDodInitializationData));
  memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  RtlGetVersion(&VersionInformation);
  KmdDodInitializationData.Version = 69639;
  KmdDodInitializationData.DxgkDdiAddDevice = (PDXGKDDI_ADD_DEVICE)HvdDdiAddDevice;
  KmdDodInitializationData.DxgkDdiStartDevice = (PDXGKDDI_START_DEVICE)HvdDdiStartDevice;
  KmdDodInitializationData.DxgkDdiStopDevice = (PDXGKDDI_STOP_DEVICE)HvdDdiStopDevice;
  KmdDodInitializationData.DxgkDdiRemoveDevice = (PDXGKDDI_REMOVE_DEVICE)HvdDdiRemoveDevice;
  KmdDodInitializationData.DxgkDdiDispatchIoRequest = (PDXGKDDI_DISPATCH_IO_REQUEST)HvdDdiDispatchIoRequest;
  KmdDodInitializationData.DxgkDdiQueryChildRelations = (PDXGKDDI_QUERY_CHILD_RELATIONS)HvdDdiQueryChildRelations;
  KmdDodInitializationData.DxgkDdiQueryChildStatus = (PDXGKDDI_QUERY_CHILD_STATUS)HvdDdiQueryChildStatus;
  KmdDodInitializationData.DxgkDdiQueryDeviceDescriptor = (PDXGKDDI_QUERY_DEVICE_DESCRIPTOR)HvdDdiQueryDeviceDescriptor;
  KmdDodInitializationData.DxgkDdiSetPowerState = (PDXGKDDI_SET_POWER_STATE)HvdDdiSetPowerState;
  KmdDodInitializationData.DxgkDdiResetDevice = (PDXGKDDI_RESET_DEVICE)HvdDdiResetDevice;
  KmdDodInitializationData.DxgkDdiUnload = HvdDdiUnload;
  KmdDodInitializationData.DxgkDdiSystemDisplayEnable = (PDXGKDDI_SYSTEM_DISPLAY_ENABLE)HvdDdiSystemDisplayEnable;
  KmdDodInitializationData.DxgkDdiSystemDisplayWrite = (PDXGKDDI_SYSTEM_DISPLAY_WRITE)HvdDdiSystemDisplayWrite;
  KmdDodInitializationData.DxgkDdiStopDeviceAndReleasePostDisplayOwnership = (PDXGKDDI_STOP_DEVICE_AND_RELEASE_POST_DISPLAY_OWNERSHIP)HvdDdiStopDeviceAndReleasePostDisplayOwnership;
  KmdDodInitializationData.DxgkDdiQueryAdapterInfo = (PDXGKDDI_QUERYADAPTERINFO)HvdDdiQueryAdapterInfo;
  KmdDodInitializationData.DxgkDdiSetPointerShape = (PDXGKDDI_SETPOINTERSHAPE)HvdDdiSetPointerShape;
  KmdDodInitializationData.DxgkDdiSetPointerPosition = (PDXGKDDI_SETPOINTERPOSITION)HvdDdiSetPointerPosition;
  KmdDodInitializationData.DxgkDdiPresentDisplayOnly = (PDXGKDDI_PRESENTDISPLAYONLY)HvdDdiPresentDisplayOnly;
  KmdDodInitializationData.DxgkDdiIsSupportedVidPn = (PDXGKDDI_ISSUPPORTEDVIDPN)HvdDdiIsSupportedVidPn;
  KmdDodInitializationData.DxgkDdiRecommendFunctionalVidPn = (PDXGKDDI_RECOMMENDFUNCTIONALVIDPN)HvdDdiRecommendFunctionalVidPn;
  KmdDodInitializationData.DxgkDdiEnumVidPnCofuncModality = (PDXGKDDI_ENUMVIDPNCOFUNCMODALITY)HvdDdiEnumVidPnCofuncModality;
  KmdDodInitializationData.DxgkDdiSetVidPnSourceVisibility = (PDXGKDDI_SETVIDPNSOURCEVISIBILITY)HvdDdiSetVidPnSourceVisibility;
  KmdDodInitializationData.DxgkDdiCommitVidPn = (PDXGKDDI_COMMITVIDPN)HvdDdiCommitVidPn;
  KmdDodInitializationData.DxgkDdiUpdateActiveVidPnPresentPath = (PDXGKDDI_UPDATEACTIVEVIDPNPRESENTPATH)HvdDdiUpdateActiveVidPnPresentPath;
  KmdDodInitializationData.DxgkDdiRecommendMonitorModes = (PDXGKDDI_RECOMMENDMONITORMODES)HvdDdiRecommendMonitorModes;
  KmdDodInitializationData.DxgkDdiQueryVidPnHWCapability = (PDXGKDDI_QUERYVIDPNHWCAPABILITY)HvdDdiQueryVidPnHWCapability;
  HvdReadHyperVideoConfigurationSettings(RegistryPath);
  VideoDriverObject = DriverObject;
  return DxgkInitializeDisplayOnlyDriver(DriverObject, RegistryPath, &KmdDodInitializationData);
}

