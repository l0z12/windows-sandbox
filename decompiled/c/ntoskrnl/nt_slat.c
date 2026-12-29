// Binary: ntoskrnl.exe
// Group:  nt_slat.c
// Functions: 11

// ==================== 0x1404249a4: VmpProcessUpdateSlat ====================
__int64 __fastcall VmpProcessUpdateSlat(int a1, unsigned __int64 a2, unsigned int a3, __int64 a4, char a5)
{
  char *v6; // rdi
  int v7; // ebp
  unsigned int v8; // r9d
  int v9; // r11d
  __int64 v10; // rcx
  unsigned __int64 *v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r10
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  int v17; // r15d
  __int64 v18; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-148h] BYREF
  char v21; // [rsp+40h] [rbp-138h] BYREF

  v20[0] = 0;
  if ( a4 != 0 )
  {
    v6 = *(char **)(a4 + 24);
    v7 = *(_DWORD *)a4;
  }
  else
  {
    v6 = &v21;
    v7 = 16;
  }
  v8 = 0;
  v9 = 0;
  v10 = 48LL * a3;
  if ( a2 < v10 + a2 )
  {
    v11 = (unsigned __int64 *)(a2 + 32);
    v12 = (v10 - 1) / 0x30uLL + 1;
    do
    {
      v13 = *v11;
      if ( (*v11 & 0x100000000000000LL) == 0 )
      {
        v14 = (v13 >> 51) & 2 | 0xD;
        if ( (v13 & 0x20000000000000LL) == 0 )
          v14 = (v13 >> 51) & 2 | 1;
        v15 = v14 | 0x200000;
        if ( (v13 & 0x40000000000000LL) == 0 )
          v15 = v14;
        v16 = v15 | 0x8000;
        if ( (v13 & 0x80000000000000LL) == 0 )
          v16 = v15;
        v17 = v16 | 0x2000000;
        if ( (a5 & 0x20) != 0 )
          v17 = v16;
        if ( v9 != v17 || v8 == v7 )
        {
          if ( v8 != 0 )
          {
            VmpFillSlat(a1, v9, v8, (_DWORD)v6, (__int64)v20);
            v13 = *v11;
            v8 = 0;
          }
          v9 = v17;
        }
        v18 = 2LL * v8++;
        *(_QWORD *)&v6[8 * v18] = v13 & 0xFFFFFFFFFFFFFLL;
        *(_QWORD *)&v6[8 * v18 + 8] = v11[1];
      }
      v11 += 6;
      --v12;
    }
    while ( v12 != 0 );
    if ( v8 != 0 )
      VmpFillSlat(a1, v9, v8, (_DWORD)v6, (__int64)v20);
  }
  return 0;
}


// ==================== 0x140424b64: VmpFillSlat ====================
__int64 __fastcall VmpFillSlat(__int64 a1, int a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v6; // esi
  unsigned int v9; // edi
  __int64 v11; // rcx
  _QWORD *v12; // r15
  __int64 v13; // r8
  _QWORD *v14; // rdx
  _QWORD *i; // rcx
  int v16; // ecx

  v6 = a3;
  if ( a3 != 512 )
    goto LABEL_2;
  if ( (*a4 & 0x1FFLL) != 0 )
    goto LABEL_2;
  v12 = a4 + 1;
  v13 = a4[1];
  if ( (v13 & 0x1FF) != 0 )
    goto LABEL_2;
  v14 = a4 + 1024;
  if ( a4[1022] != *a4 + 511LL || a4[1023] != v13 + 511 )
    goto LABEL_2;
  for ( i = a4 + 2; i < v14; i += 2 )
  {
    if ( *i != *(i - 2) + 1LL )
      goto LABEL_2;
    if ( i[1] != *(i - 1) + 1LL )
      break;
  }
  if ( i == v14 )
  {
    *(_WORD *)(a1 + 136) |= 1u;
    v9 = HvlMapGpaPages(*(_QWORD *)(a1 + 104), *a4, a2 | 0x80000000, 1, (__int64)v12, (__int64)a5);
    if ( *(_QWORD *)&VmpTraceLoggingProvider != 0
      && **(_DWORD **)&VmpTraceLoggingProvider != 0
      && (unsigned __int8)tlgKeywordOn(*(_QWORD *)&VmpTraceLoggingProvider, 1) != 0 )
    {
      VmpLogLargeSlatFill(v16, *a4, *v12, a2, *(_QWORD *)(a1 + 104), v9);
    }
    *a5 <<= 9;
  }
  else
  {
LABEL_2:
    v9 = HvlMapSparseGpaPages(*(_QWORD *)(a1 + 104), a2, v6, (_DWORD)a4, (__int64)a5);
    if ( *(_QWORD *)&VmpTraceLoggingProvider != 0
      && **(_DWORD **)&VmpTraceLoggingProvider != 0
      && (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 1) != 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL);
      if ( (v11 & 1) == v11 )
        VmpLogSparseSlatFill(v11, (_DWORD)a4, v6, a2, *(_QWORD *)(a1 + 104), v9);
    }
  }
  return v9;
}


// ==================== 0x1404866d0: VmpInvalidateSlatBatched ====================
__int64 __fastcall VmpInvalidateSlatBatched(
        PEX_SPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 *a5,
        int a6)
{
  unsigned __int64 v6; // r13
  __int64 v7; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r12
  char *v12; // rdi
  unsigned __int64 v13; // r15
  __int64 result; // rax
  __int64 v15; // rbx
  __int64 NextPinnedPageStateHelper; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+90h] [rbp+18h]
  unsigned __int64 v23; // [rsp+98h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  v6 = a4;
  v7 = a3;
  while ( 1 )
  {
    v9 = v6;
    v10 = a2;
    v11 = v7;
    v12 = (char *)KeGetCurrentPrcb()->VmInternal + 4608;
    if ( v6 > 0x40000 )
      v9 = 0x40000;
    v13 = 0;
    v21 = v9 + a2;
    result = v9 + a2 - 1;
    v20 = result;
    if ( v9 != 0 )
    {
      while ( 1 )
      {
        if ( (a6 & 4) != 0
          || (NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper(SpinLock, v10, result, 1)) == -1 )
        {
          v15 = v9 - v13;
        }
        else
        {
          if ( NextPinnedPageStateHelper == v10 )
          {
            result = VmpFindNextPinnedPageStateHelper(SpinLock, v10, v20, 0);
            if ( result == -1 )
              goto LABEL_16;
            v13 += result - v10;
            v17 = result - v10;
            v10 = result;
            v11 += v17;
            goto LABEL_15;
          }
          v15 = NextPinnedPageStateHelper - v10;
        }
        v18 = a6;
        if ( (a6 & 1) != 0 )
        {
          VmpInvalidateOutstandingFaults(SpinLock, v11, v15);
          v18 = a6;
        }
        VmpInsertInvalidateListRange((_DWORD)SpinLock, (_DWORD)v12, v10, v11, v15, v18);
        v10 += v15;
        v11 += v15;
        v13 += v15;
LABEL_15:
        result = v20;
        if ( v13 >= v9 )
        {
LABEL_16:
          v6 = v23;
          v7 = v22;
          break;
        }
      }
    }
    v6 -= v9;
    v23 = v6;
    if ( v6 == 0 )
      break;
    if ( *((_QWORD *)v12 + 1) != 0 )
      VmpProcessInvalidateList(SpinLock, v12);
    VmpProcessContextUnlockExclusive(SpinLock, *a5);
    v7 += v9;
    v22 = v7;
    v19 = VmpProcessContextLockExclusive(SpinLock);
    a2 = v21;
    *a5 = v19;
  }
  if ( *((_QWORD *)v12 + 1) != 0 )
    return VmpProcessInvalidateList(SpinLock, v12);
  return result;
}


// ==================== 0x140653628: VmpLogLargeSlatFill ====================
void __fastcall VmpLogLargeSlatFill(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v6; // r8
  int v7; // r9d
  int v8; // r10d
  __int64 v9; // r11
  int Flink; // eax
  int v11; // [rsp+20h] [rbp-99h]
  int v12; // [rsp+28h] [rbp-91h]
  int v13; // [rsp+40h] [rbp-79h] BYREF
  int v14; // [rsp+44h] [rbp-75h] BYREF
  int v15; // [rsp+48h] [rbp-71h] BYREF
  __int64 v16; // [rsp+50h] [rbp-69h] BYREF
  __int64 v17; // [rsp+58h] [rbp-61h] BYREF
  __int64 v18; // [rsp+60h] [rbp-59h] BYREF
  __int64 v19[5]; // [rsp+70h] [rbp-49h] BYREF
  int v20; // [rsp+98h] [rbp-21h]
  int v21; // [rsp+9Ch] [rbp-1Dh]
  __int64 *v22; // [rsp+A0h] [rbp-19h]
  int v23; // [rsp+A8h] [rbp-11h]
  int v24; // [rsp+ACh] [rbp-Dh]
  __int64 *v25; // [rsp+B0h] [rbp-9h]
  int v26; // [rsp+B8h] [rbp-1h]
  int v27; // [rsp+BCh] [rbp+3h]
  int *v28; // [rsp+C0h] [rbp+7h]
  int v29; // [rsp+C8h] [rbp+Fh]
  int v30; // [rsp+CCh] [rbp+13h]
  __int64 *v31; // [rsp+D0h] [rbp+17h]
  int v32; // [rsp+D8h] [rbp+1Fh]
  int v33; // [rsp+DCh] [rbp+23h]
  int *v34; // [rsp+E0h] [rbp+27h]
  int v35; // [rsp+E8h] [rbp+2Fh]
  int v36; // [rsp+ECh] [rbp+33h]

  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u
    && (unsigned __int8)tlgKeywordOn(*(_QWORD *)&VmpTraceLoggingProvider, 1) != 0 )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v13 = Flink;
    v19[4] = (__int64)&v13;
    v22 = &v16;
    v25 = &v17;
    v28 = &v14;
    v18 = a5;
    v31 = &v18;
    v15 = a6;
    v34 = &v15;
    v20 = 4;
    v23 = 8;
    v26 = 8;
    v14 = v7;
    v29 = 4;
    v32 = 8;
    v35 = 4;
    v16 = v9;
    v17 = v6;
    tlgWriteEx_EtwWriteEx(v8, (int)&word_140053E7E, v6, 0, v11, v12, 8u, (__int64)v19);
  }
}


// ==================== 0x140653898: VmpLogSparseSlatFill ====================
void __fastcall VmpLogSparseSlatFill(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5, int a6)
{
  int v6; // r8d
  int v7; // r9d
  int v8; // r10d
  __int64 v9; // r11
  int v10; // [rsp+20h] [rbp-99h]
  int v11; // [rsp+28h] [rbp-91h]
  __int16 v12; // [rsp+40h] [rbp-79h] BYREF
  int Flink; // [rsp+44h] [rbp-75h] BYREF
  int v14; // [rsp+48h] [rbp-71h] BYREF
  int v15; // [rsp+4Ch] [rbp-6Dh] BYREF
  int v16; // [rsp+50h] [rbp-69h] BYREF
  __int64 v17; // [rsp+58h] [rbp-61h] BYREF
  __int64 v18[11]; // [rsp+60h] [rbp-59h] BYREF
  int v19; // [rsp+B8h] [rbp-1h]
  int v20; // [rsp+BCh] [rbp+3h]
  int *v21; // [rsp+C0h] [rbp+7h]
  __int64 v22; // [rsp+C8h] [rbp+Fh]
  __int64 *v23; // [rsp+D0h] [rbp+17h]
  __int64 v24; // [rsp+D8h] [rbp+1Fh]
  int *v25; // [rsp+E0h] [rbp+27h]
  __int64 v26; // [rsp+E8h] [rbp+2Fh]

  v12 = a3;
  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u
    && (unsigned __int8)tlgKeywordOn(*(_QWORD *)&VmpTraceLoggingProvider, 1) != 0 )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    v18[4] = (__int64)&Flink;
    v18[6] = (__int64)&v14;
    v18[8] = (__int64)&v12;
    v19 = 16 * (unsigned __int16)v6;
    v21 = &v15;
    v17 = a5;
    v23 = &v17;
    v16 = a6;
    v25 = &v16;
    v20 = 0;
    v15 = v7;
    v18[5] = 4;
    v14 = v6;
    v18[7] = 4;
    v18[9] = 2;
    v18[10] = v9;
    v22 = 4;
    v24 = 8;
    v26 = 4;
    tlgWriteEx_EtwWriteEx(v8, (int)&dword_140053AE4, v6, 0, v10, v11, 9u, (__int64)v18);
  }
}


// ==================== 0x1406539c4: VmpLogTbFlushSlatFlushEntire ====================
void VmpLogTbFlushSlatFlushEntire()
{
  int v0; // r8d
  __int64 v1; // r9
  int Flink; // eax
  int v3; // [rsp+20h] [rbp-88h]
  int v4; // [rsp+28h] [rbp-80h]
  int v5; // [rsp+40h] [rbp-68h] BYREF
  __int64 v6; // [rsp+48h] [rbp-60h] BYREF
  __int64 v7[5]; // [rsp+50h] [rbp-58h] BYREF
  int v8; // [rsp+78h] [rbp-30h]
  int v9; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v10; // [rsp+80h] [rbp-28h]
  int v11; // [rsp+88h] [rbp-20h]
  int v12; // [rsp+8Ch] [rbp-1Ch]

  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u
    && (unsigned __int8)tlgKeywordOn(*(_QWORD *)&VmpTraceLoggingProvider, 256) != 0 )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    v9 = 0;
    v12 = 0;
    v5 = Flink;
    v7[4] = (__int64)&v5;
    v10 = &v6;
    v8 = 4;
    v6 = v1;
    v11 = 8;
    tlgWriteEx_EtwWriteEx(v0, (int)&word_140053DCE, v0, 0, v3, v4, 4u, (__int64)v7);
  }
}


// ==================== 0x140653a98: VmpLogTbFlushSlatInvalidate ====================
void __fastcall VmpLogTbFlushSlatInvalidate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  __int64 v10; // r11
  int Flink; // eax
  int v12; // [rsp+20h] [rbp-99h]
  int v13; // [rsp+28h] [rbp-91h]
  int v14; // [rsp+40h] [rbp-79h] BYREF
  int v15; // [rsp+44h] [rbp-75h] BYREF
  int v16; // [rsp+48h] [rbp-71h] BYREF
  __int64 v17; // [rsp+50h] [rbp-69h] BYREF
  __int64 v18; // [rsp+58h] [rbp-61h] BYREF
  __int64 v19; // [rsp+60h] [rbp-59h] BYREF
  __int64 v20[5]; // [rsp+70h] [rbp-49h] BYREF
  int v22; // [rsp+9Ch] [rbp-1Dh]
  __int64 *v23; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+ACh] [rbp-Dh]
  int *v26; // [rsp+B0h] [rbp-9h]
  int v28; // [rsp+BCh] [rbp+3h]
  int *v29; // [rsp+C0h] [rbp+7h]
  int v31; // [rsp+CCh] [rbp+13h]
  __int64 *v32; // [rsp+D0h] [rbp+17h]
  int v34; // [rsp+DCh] [rbp+23h]
  __int64 *v35; // [rsp+E0h] [rbp+27h]
  int v37; // [rsp+ECh] [rbp+33h]

  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u
    && (unsigned __int8)tlgKeywordOn(*(_QWORD *)&VmpTraceLoggingProvider, 2) != 0 )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v14 = Flink;
    v20[4] = (__int64)&v14;
    v23 = &v17;
    v26 = &v15;
    v29 = &v16;
    v18 = a5;
    v32 = &v18;
    v19 = a6;
    v35 = &v19;
    v16 = v8;
    v17 = v10;
    v15 = v7;
    tlgWriteEx_EtwWriteEx(v9, (int)&byte_140053D53, v7, 0, v12, v13, v6 + 6, (__int64)v20);
  }
}


// ==================== 0x140653bb0: VmpLogTbFlushSlatInvalidateInsert ====================
void __fastcall VmpLogTbFlushSlatInvalidateInsert(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r10d
  __int64 v10; // r11
  int Flink; // eax
  int v12; // [rsp+20h] [rbp-99h]
  int v13; // [rsp+28h] [rbp-91h]
  int v14; // [rsp+40h] [rbp-79h] BYREF
  int v15; // [rsp+44h] [rbp-75h] BYREF
  __int64 v16; // [rsp+48h] [rbp-71h] BYREF
  __int64 v17; // [rsp+50h] [rbp-69h] BYREF
  __int64 v18; // [rsp+58h] [rbp-61h] BYREF
  __int64 v19; // [rsp+60h] [rbp-59h] BYREF
  __int64 v20[5]; // [rsp+70h] [rbp-49h] BYREF
  int v22; // [rsp+9Ch] [rbp-1Dh]
  __int64 *v23; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+ACh] [rbp-Dh]
  __int64 *v26; // [rsp+B0h] [rbp-9h]
  int v28; // [rsp+BCh] [rbp+3h]
  __int64 *v29; // [rsp+C0h] [rbp+7h]
  int v31; // [rsp+CCh] [rbp+13h]
  int *v32; // [rsp+D0h] [rbp+17h]
  int v34; // [rsp+DCh] [rbp+23h]
  __int64 *v35; // [rsp+E0h] [rbp+27h]
  int v37; // [rsp+ECh] [rbp+33h]

  if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u
    && (unsigned __int8)tlgKeywordOn(*(_QWORD *)&VmpTraceLoggingProvider, 2) != 0 )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v14 = Flink;
    v20[4] = (__int64)&v14;
    v23 = &v16;
    v26 = &v17;
    v29 = &v18;
    v15 = a5;
    v32 = &v15;
    v19 = a6;
    v35 = &v19;
    v18 = v8;
    v16 = v10;
    v17 = v7;
    tlgWriteEx_EtwWriteEx(v9, (int)&byte_140053E09, v7, 0, v12, v13, v6 + 6, (__int64)v20);
  }
}


// ==================== 0x14078e754: PsCreateMinimalProcess ====================
__int64 __fastcall PsCreateMinimalProcess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        void *a5,
        int a6,
        int a7,
        __int64 a8,
        void *a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  void *v12; // r15
  unsigned int v15; // ebx
  __int64 v16; // r14
  int v17; // r12d
  int Process; // esi
  int MemoryPartitionContext; // eax
  int v20; // r9d
  __int64 v21; // rax
  _BYTE *v22; // rdi
  char v23; // al
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int16 v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h] BYREF
  PVOID v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  _QWORD *v33; // [rsp+C0h] [rbp-40h]
  struct _ACCESS_STATE AccessState; // [rsp+D0h] [rbp-30h] BYREF
  int v35; // [rsp+250h] [rbp+150h]
  __int64 v36; // [rsp+258h] [rbp+158h]
  __int128 v37; // [rsp+260h] [rbp+160h] BYREF
  __int128 v38; // [rsp+270h] [rbp+170h]
  __int64 v39; // [rsp+280h] [rbp+180h]
  _QWORD v40[6]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v41[608]; // [rsp+2B8h] [rbp+1B8h] BYREF

  v12 = a9;
  v30 = a10;
  v33 = a12;
  v32 = a3;
  v31 = a2;
  v39 = 0;
  v29 = a5;
  v28 = (__int64)a9;
  v26 = 0;
  v37 = 0;
  v38 = 0;
  memset(v40, 0, sizeof(v40));
  memset_0(&AccessState, 0, 0x190u);
  v27 = 0;
  Object = nullptr;
  v15 = 0;
  v16 = 0;
  memset_0(v41, 0, sizeof(v41));
  if ( a5 != nullptr )
    v15 = 1;
  else
    v29 = (PVOID)PsReferencePrimaryTokenWithTag(a1, 1953261124);
  v17 = a6 | 0x800;
  if ( a11 == 0
    || (v39 = 0,
        *((_QWORD *)&v38 + 1) = a11,
        *((_QWORD *)&v37 + 1) = 131085,
        *(_QWORD *)&v38 = 2,
        *(_QWORD *)&v37 = 40,
        (Process = PspBuildCreateProcessContext(&v37, 0, 0, v41)) >= 0) )
  {
    MemoryPartitionContext = PspGetMemoryPartitionContext(a1, v17, (unsigned int)&v28, a9 != nullptr, (__int64)&v27);
    v16 = v27;
    Process = MemoryPartitionContext;
    if ( MemoryPartitionContext >= 0 )
    {
      v21 = v30;
      LOBYTE(v20) = a4;
      if ( v27 != 0 )
        v21 = v27;
      Process = PspAllocateProcess(
                  a1,
                  0,
                  0,
                  v20,
                  0,
                  0,
                  0,
                  (__int64)v29,
                  v17,
                  a7,
                  (__int64)v41,
                  v15,
                  v21,
                  (__int64)&v26,
                  (__int64)&Object);
      if ( Process >= 0 )
      {
        if ( a8 != 0 )
          *((_QWORD *)Object + 200) = a8;
        v22 = Object;
        if ( (*((_DWORD *)Object + 383) & 1) != 0
          && *((_QWORD *)Object + 200) == 0
          && (unsigned int)KeKvaShadowingActive() != 0 )
        {
          v22[352] = 1;
          if ( !_interlockedbittestandset((volatile signed __int32 *)Object + 383, 0xEu) )
          {
            KiStackAttachProcess((ULONG_PTR)Object);
            MmSynchronizeAddressPolicy(Object);
            KiUnstackDetachProcess(v40, 0);
          }
          v12 = (void *)v28;
          v22 = Object;
          v16 = v27;
        }
        if ( v31 != 0 )
        {
          PspSetMinimalProcessName(v22, v31);
          v22 = Object;
        }
        memset_0(&AccessState, 0, 0x190u);
        v23 = 1;
        if ( (_BYTE)v26 != 0 )
          v23 = 3;
        Process = PspInsertProcess(v22, nullptr, v23, v32, &AccessState);
        if ( Process >= 0 )
        {
          v15 |= 4u;
          if ( v12 == nullptr || (Process = PsAssignProcessToJobObject(v12, (PEPROCESS)Object)) >= 0 )
          {
            DbgkCreateMinimalProcess(Object);
            v15 |= 2u;
            v35 |= 0x200u;
            Process = PspCreateObjectHandle(Object, &AccessState, PsProcessType);
            if ( Process >= 0 )
            {
              v15 &= ~4u;
              *v33 = v36;
            }
          }
        }
        else
        {
          PspRundownSingleProcess(Object);
        }
      }
      else
      {
        Object = nullptr;
      }
    }
  }
  if ( (v15 & 2) != 0 )
    SeDeleteAccessState(&AccessState);
  if ( Object != nullptr )
  {
    if ( v15 >= 4 )
    {
      if ( *((_QWORD *)Object + 200) != 0 )
        PsTerminateProcess(Object, (unsigned int)Process);
      else
        PsTerminateMinimalProcess((PRKPROCESS)Object);
    }
    ObfDereferenceObjectWithTag(Object, 0x72437350u);
  }
  if ( v16 != 0 )
    PspDeleteMemoryPartitionContext(v16);
  PspDeleteCreateProcessContext(v41);
  if ( (v15 & 1) == 0 )
    ObfDereferenceObject(v29);
  return (unsigned int)Process;
}


// ==================== 0x140bf2df8: VmInitSystem ====================
__int64 __fastcall VmInitSystem(int a1)
{
  __int64 result; // rax
  int v2; // [rsp+50h] [rbp+17h] BYREF
  __int64 (__fastcall **v3)(int, int, int, int, __int64, int); // [rsp+58h] [rbp+1Fh]
  _QWORD v4[2]; // [rsp+60h] [rbp+27h] BYREF
  int v5; // [rsp+70h] [rbp+37h]
  __m128i v6; // [rsp+74h] [rbp+3Bh]
  int v7; // [rsp+84h] [rbp+4Bh]

  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      v2 = 1;
      v3 = &VmpHostInterface;
      v4[0] = 65544;
      v4[1] = &v2;
      v7 = 0;
      v6 = 0;
      v5 = 512;
      result = ExRegisterHost(&VmpExtensionHost, 1, v4);
      if ( (int)result < 0 )
        return result;
      ExInitializeLookasideListExInternal(&VmpLargeFaultBatchLookasideList.L.ListHead, 0, 32800, 1649175894, 0, 0);
    }
    else if ( a1 == 2 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&unk_140E09178, VmpTracingEnabledCallback, 0);
      *(_QWORD *)&VmpTraceLoggingProvider = &unk_140E09178;
    }
    return 0;
  }
  result = VmInitializeProcessor(KeGetCurrentPrcb());
  if ( (int)result >= 0 )
    return 0;
  return result;
}


// ==================== 0x140c589b4: ExpInitializeCrossVmIntegration ====================
void __fastcall ExpInitializeCrossVmIntegration(__int64 a1, __int64 a2)
{
  int v2; // [rsp+20h] [rbp-40h] BYREF
  __int64 v3; // [rsp+28h] [rbp-38h]
  _QWORD v4[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v5; // [rsp+50h] [rbp-10h]

  if ( HvlHypervisorConnected != 0 )
  {
    v2 = 1;
    v3 = 0;
    v4[1] = &v2;
    v4[3] = ExpCrossVmIntHostCallback;
    v4[2] = 512;
    if ( (HvlpFlags & 2) != 0 )
    {
      v4[0] = 65551;
      v5 = &ExpCrossVmIntExtensionHostRoot;
      if ( (int)ExRegisterHost(&ExpCrossVmIntExtensionHostRoot, a2, v4) < 0 )
        ExpCrossVmIntExtensionHostRoot = 0;
    }
    else
    {
      v4[0] = 65552;
      v5 = &ExpCrossVmIntExtensionHostGuest;
      if ( (int)ExRegisterHost(&ExpCrossVmIntExtensionHostGuest, a2, v4) < 0 )
        ExpCrossVmIntExtensionHostGuest = 0;
    }
  }
}

