// Binary: vmsvc.dll
// Group:  vmsvc.c
// Functions: 89

// ==================== 0x1800010d8: SvcSysCall ====================
__int64 SvcSysCall()
{
  return 3221225659LL;
}


// ==================== 0x1800010f0: SvcPcCallUnimplemented ====================
__int64 SvcPcCallUnimplemented()
{
  return 3221225500LL;
}


// ==================== 0x180001100: SvcPrxCall ====================
__int64 __fastcall SvcPrxCall(unsigned int *a1, _QWORD *a2, __int64 a3, int a4)
{
  unsigned int v4; // r8d
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int16 v10; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-74h] BYREF
  __int64 v12[5]; // [rsp+40h] [rbp-68h] BYREF
  int v13; // [rsp+68h] [rbp-40h]
  int v14; // [rsp+6Ch] [rbp-3Ch]
  unsigned int *v15; // [rsp+70h] [rbp-38h]
  int v16; // [rsp+78h] [rbp-30h]
  int v17; // [rsp+7Ch] [rbp-2Ch]

  v4 = *a1;
  if ( (unsigned __int8)*a1 >= 3u || v4 >= 0x100 )
  {
    v6 = 0xC000001C;
  }
  else
  {
    v7 = 3LL * (unsigned __int8)v4;
    if ( KeGetCurrentIrql() <= *((_BYTE *)&ProxyCoreCallTable + 24 * (unsigned __int8)v4 + 12) )
    {
      if ( *((_WORD *)&ProxyCoreCallTable + 4 * v7 + 7) <= 0x50u
        && *((_WORD *)&ProxyCoreCallTable + 4 * v7 + 8) <= 0x50u )
      {
        v6 = (*(&ProxyCoreCallTable + v7))();
        goto LABEL_17;
      }
      v6 = 0xC0000023;
    }
    else
    {
      v6 = 0xC0000022;
    }
  }
  if ( (unsigned int)dword_180010000 > 2 && (qword_180010010 & 8) != 0 && (qword_180010018 & 8) == qword_180010018 )
  {
    v14 = 0;
    v17 = 0;
    v16 = 4;
    v10 = 83;
    v12[4] = (__int64)&v10;
    v15 = &v11;
    v13 = 2;
    v11 = v6;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000D979, v4, a4, 4u, (__int64)v12);
  }
LABEL_17:
  *a2 = v6;
  return v6;
}


// ==================== 0x180001260: SvcCallQueryPresence ====================
__int64 __fastcall SvcCallQueryPresence(__int64 a1, _BYTE *a2)
{
  *a2 = 1;
  return 0;
}


// ==================== 0x180001270: SvcCallpComputeTotalSize ====================
__int64 __fastcall SvcCallpComputeTotalSize(unsigned int a1, unsigned __int16 a2, int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int16 v5; // dx
  unsigned int v6; // eax
  char v7; // al
  __int16 v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  __int64 v11[8]; // [rsp+40h] [rbp-58h] BYREF

  if ( a2 == 0 )
  {
    a1 = (unsigned __int16)a1;
    goto LABEL_13;
  }
  if ( a3 * (unsigned int)a2 / a2 != a3 )
  {
    v4 = 0xC0000206;
    v5 = 75;
    goto LABEL_6;
  }
  v6 = (unsigned __int16)a1;
  a1 = (unsigned __int16)a1 + a3 * a2;
  if ( a1 >= v6 )
  {
LABEL_13:
    *a4 = a1;
    return 0;
  }
  v4 = 0xC0000206;
  v5 = 85;
LABEL_6:
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 8) == 0 || (v7 = 1, (qword_180010018 & 8) != qword_180010018) )
      v7 = 0;
    if ( v7 != 0 )
    {
      v9 = v5;
      v11[7] = 4;
      v11[4] = (__int64)&v9;
      v11[5] = 2;
      v11[6] = (__int64)&v10;
      v10 = -1073741306;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000D9FF, a3, (int)a4, 4u, (__int64)v11);
    }
  }
  return v4;
}


// ==================== 0x180001390: SvcSkCall ====================
__int64 __fastcall SvcSkCall(__int64 a1, _QWORD *a2, int a3, int a4)
{
  unsigned int v5; // ecx
  char v7; // r14
  int v8; // ebx
  __int16 v9; // dx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v13; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v14[3]; // [rsp+34h] [rbp-25h] BYREF
  __int64 v15[5]; // [rsp+40h] [rbp-19h] BYREF
  int v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  unsigned int *v18; // [rsp+70h] [rbp+17h]
  int v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+7Ch] [rbp+23h]

  v13 = 0;
  v5 = *(_DWORD *)a1;
  v14[0] = 0;
  v7 = 1;
  if ( v5 >= 0x200 || *(_QWORD *)(a1 + 8) != 0 )
  {
    v8 = -1073741796;
    v9 = 151;
  }
  else
  {
    if ( (unsigned __int8)v5 >= 0x14u )
    {
      v8 = -1073741796;
      v9 = 156;
      goto LABEL_28;
    }
    v10 = 3LL * (unsigned __int8)v5;
    if ( KeGetCurrentIrql() > *((_BYTE *)&SvcCallTable + 24 * (unsigned __int8)v5 + 14) )
    {
      v8 = -1073741790;
      v9 = 164;
      goto LABEL_28;
    }
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      a3 = *(_DWORD *)(a1 + 4);
      if ( (*((_BYTE *)&SvcCallTable + 8 * v10 + 12) & 1) != 0 )
      {
        if ( a3 != 0 )
        {
          v8 = SvcCallpComputeTotalSize(
                 *((unsigned __int16 *)&SvcCallTable + 4 * v10 + 8),
                 *((_WORD *)&SvcCallTable + 4 * v10 + 9),
                 a3,
                 &v13);
          if ( v8 >= 0 )
          {
            v8 = SvcCallpComputeTotalSize(0, *((_WORD *)&SvcCallTable + 4 * v10 + 11), *(_DWORD *)(a1 + 4), v14);
            if ( v8 >= 0 )
            {
              if ( v13 <= 0x50 && v14[0] <= 0x50 )
              {
                v11 = (*(&SvcCallTable + v10))();
                goto LABEL_14;
              }
              v8 = -1073741789;
              v9 = 210;
            }
            else
            {
              v9 = 205;
            }
          }
          else
          {
            v9 = 201;
          }
        }
        else
        {
          v8 = -1073741306;
          v9 = 195;
        }
      }
      else
      {
        if ( a3 != 0 )
        {
          v8 = -1073741306;
          v9 = 173;
          goto LABEL_28;
        }
        if ( *((_WORD *)&SvcCallTable + 4 * v10 + 8) <= 0x50u && *((_WORD *)&SvcCallTable + 4 * v10 + 10) <= 0x50u )
        {
          v11 = (*(&SvcCallTable + v10))();
LABEL_14:
          v8 = v11;
          goto LABEL_34;
        }
        v8 = -1073741789;
        v9 = 179;
      }
    }
    else
    {
      v8 = -1073741796;
      v9 = 231;
    }
  }
LABEL_28:
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 8) == 0 || (qword_180010018 & 8) != qword_180010018 )
      v7 = 0;
    if ( v7 != 0 )
    {
      v17 = 0;
      v20 = 0;
      v15[4] = (__int64)&v13;
      v18 = v14;
      LOWORD(v13) = v9;
      v19 = 4;
      v16 = 2;
      v14[0] = v8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000D9C1, a3, a4, 4u, (__int64)v15);
    }
  }
LABEL_34:
  *a2 = (unsigned int)v8;
  return (unsigned int)v8;
}


// ==================== 0x180001600: SvcPcCallKsrNotify ====================
__int64 __fastcall SvcPcCallKsrNotify(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    if ( *(_DWORD *)(a1 + 8) == 1 )
    {
LABEL_7:
      SvcPersistpKsrCancel();
      return v1;
    }
    if ( *(_DWORD *)(a1 + 8) != 3 )
    {
      if ( *(_DWORD *)(a1 + 8) == 4 )
        goto LABEL_7;
      if ( *(_DWORD *)(a1 + 8) == 5 )
        return (unsigned int)SvcPersistpKsrFinalize();
      return v1;
    }
  }
  return (unsigned int)SvcPersistpKsrPrepare();
}


// ==================== 0x18000164c: SvcPersistPartitionFree ====================
__int64 __fastcall SvcPersistPartitionFree(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int16 v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  __int64 v8[5]; // [rsp+40h] [rbp-58h] BYREF
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_180010000 > 4
    && (qword_180010010 & 0x200) != 0
    && (qword_180010018 & 0x200) == qword_180010018 )
  {
    v10 = 0;
    v13 = 0;
    v6 = 236;
    v8[4] = (__int64)&v6;
    v7 = *(_QWORD *)(a1 + 48);
    v11 = &v7;
    v9 = 2;
    v12 = 8;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DE66, 512, a4, 4u, (__int64)v8);
  }
  return 0;
}


// ==================== 0x180001728: SvcPersistPartitionPersist ====================
__int64 __fastcall SvcPersistPartitionPersist(__int64 a1, __m128i *a2, __int64 a3, int a4)
{
  char v6; // di
  unsigned int v7; // r14d
  int v8; // r8d
  __int64 Pool; // rax
  __int64 v10; // rsi
  int v11; // r8d
  int v12; // r9d
  _WORD v15[2]; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v17; // [rsp+40h] [rbp-31h] BYREF
  __int64 v18[4]; // [rsp+48h] [rbp-29h] BYREF
  _WORD *v19; // [rsp+68h] [rbp-9h]
  int v20; // [rsp+70h] [rbp-1h]
  int v21; // [rsp+74h] [rbp+3h]
  unsigned int *v22; // [rsp+78h] [rbp+7h]
  int v23; // [rsp+80h] [rbp+Fh]
  int v24; // [rsp+84h] [rbp+13h]
  __int64 *v25; // [rsp+88h] [rbp+17h]
  int v26; // [rsp+90h] [rbp+1Fh]
  int v27; // [rsp+94h] [rbp+23h]
  __m128i *v28; // [rsp+98h] [rbp+27h]
  int v29; // [rsp+A0h] [rbp+2Fh]
  int v30; // [rsp+A4h] [rbp+33h]

  v6 = 1;
  if ( *(_DWORD *)(a1 + 56) != 3 )
  {
    v7 = 0xC0000184;
    v8 = 75;
    goto LABEL_5;
  }
  *(_OWORD *)(a1 + 592) = 0;
  *(__m128i *)(a1 + 592) = *a2;
  _InterlockedAdd64(&SvcPersistedPartitionCount, 1u);
  Pool = SkAllocatePool(1, 184, 1934653011);
  v10 = Pool;
  if ( Pool == 0 )
  {
    v7 = 0xC000009A;
    v8 = 92;
    *(_OWORD *)(a1 + 592) = 0;
    _InterlockedDecrement64(&SvcPersistedPartitionCount);
LABEL_5:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 0x200) == 0 || (qword_180010018 & 0x200) != qword_180010018 )
        v6 = 0;
      if ( v6 != 0 )
      {
        v21 = 0;
        v24 = 0;
        v27 = 0;
        v30 = 0;
        v19 = v15;
        v22 = &v16;
        v17 = *(_QWORD *)(a1 + 48);
        v25 = &v17;
        v15[0] = v8;
        v20 = 2;
        v16 = v7;
        v23 = 4;
        v26 = 8;
        v28 = a2;
        v29 = 16;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DC7F, v8, a4, 6u, (__int64)v18);
      }
    }
    return v7;
  }
  memset((void *)(Pool + 12), 0, 0xACu);
  *(_DWORD *)v10 = 0;
  v7 = 0;
  *(_DWORD *)(v10 + 8) = 0;
  *(_DWORD *)(v10 + 4) = 3;
  *(_OWORD *)(v10 + 16) = *(_OWORD *)(a1 + 104);
  *(_OWORD *)(v10 + 32) = *(_OWORD *)(a1 + 120);
  *(_OWORD *)(v10 + 48) = *(_OWORD *)(a1 + 160);
  *(_OWORD *)(v10 + 64) = *(_OWORD *)(a1 + 176);
  *(_DWORD *)(v10 + 80) = *(_DWORD *)(a1 + 480);
  *(_OWORD *)(v10 + 84) = *(_OWORD *)(a1 + 496);
  *(_OWORD *)(v10 + 100) = *(_OWORD *)(a1 + 512);
  *(_OWORD *)(v10 + 116) = *(_OWORD *)(a1 + 528);
  *(_OWORD *)(v10 + 132) = *(_OWORD *)(a1 + 544);
  *(_OWORD *)(v10 + 148) = *(_OWORD *)(a1 + 560);
  *(_OWORD *)(v10 + 164) = *(_OWORD *)(a1 + 576);
  *(_DWORD *)(a1 + 56) = 7;
  if ( (unsigned int)dword_180010000 > 4
    && (qword_180010010 & 0x200) != 0
    && (qword_180010018 & 0x200) == qword_180010018 )
  {
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v15[0] = 113;
    v19 = v15;
    v17 = *(_QWORD *)(a1 + 48);
    v22 = (unsigned int *)&v17;
    v20 = 2;
    v23 = 8;
    v25 = (__int64 *)a2;
    v26 = 16;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DAE9, v11, v12, 5u, (__int64)v18);
  }
  SkFreePool(1, v10);
  return v7;
}


// ==================== 0x180001a18: SvcPersistPartitionUnpersist ====================
__int64 __fastcall SvcPersistPartitionUnpersist(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  _WORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  int v9; // [rsp+34h] [rbp-15h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-9h] BYREF
  _WORD *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  int *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]
  __int64 *v18; // [rsp+80h] [rbp+37h]
  int v19; // [rsp+88h] [rbp+3Fh]
  int v20; // [rsp+8Ch] [rbp+43h]

  if ( *(_DWORD *)(a1 + 56) == 7 )
  {
    *(_OWORD *)(a1 + 592) = 0;
    _InterlockedDecrement64(&SvcPersistedPartitionCount);
    *(_DWORD *)(a1 + 56) = 3;
    if ( (unsigned int)dword_180010000 > 4
      && (qword_180010010 & 0x200) != 0
      && (qword_180010018 & 0x200) == qword_180010018 )
    {
      v14 = 0;
      v17 = 0;
      v8[0] = 180;
      v12 = v8;
      v10 = *(_QWORD *)(a1 + 48);
      v15 = (int *)&v10;
      v13 = 2;
      v16 = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DB63, a3, a4, 4u, (__int64)v11);
    }
    return 0;
  }
  else
  {
    v4 = 0xC0000184;
    if ( (unsigned int)dword_180010000 > 2
      && (qword_180010010 & 0x200) != 0
      && (qword_180010018 & 0x200) == qword_180010018 )
    {
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v8[0] = 169;
      v12 = v8;
      v15 = &v9;
      v10 = *(_QWORD *)(a1 + 48);
      v18 = &v10;
      v13 = 2;
      v9 = -1073741436;
      v16 = 4;
      v19 = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DC32, a3, a4, 5u, (__int64)v11);
    }
  }
  return v4;
}


// ==================== 0x180001bd0: SvcPersistReferenceNonFinalized ====================
__int64 SvcPersistReferenceNonFinalized()
{
  __int16 v2; // [rsp+30h] [rbp-68h] BYREF
  __int16 v3; // [rsp+34h] [rbp-64h] BYREF
  __int64 v4[5]; // [rsp+40h] [rbp-58h] BYREF
  int v5; // [rsp+68h] [rbp-30h]
  int v6; // [rsp+6Ch] [rbp-2Ch]
  __int16 *v7; // [rsp+70h] [rbp-28h]
  int v8; // [rsp+78h] [rbp-20h]
  int v9; // [rsp+7Ch] [rbp-1Ch]

  SkeEnterCriticalRegion();
  SkAcquirePushLockShared(&SvcPersistSvcStateLock);
  if ( SvcPersistSvcState != 2 )
    return 0;
  if ( (unsigned int)dword_180010000 > 2
    && (qword_180010010 & 0x200) != 0
    && (qword_180010018 & 0x200) == qword_180010018 )
  {
    v6 = 0;
    v9 = 0;
    v2 = 332;
    v4[4] = (__int64)&v2;
    v7 = &v3;
    v3 = SvcPersistSvcState;
    v5 = 2;
    v8 = 2;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DCDF, 2, 512, 4u, (__int64)v4);
  }
  SkReleasePushLockShared(&SvcPersistSvcStateLock);
  SkeLeaveCriticalRegion();
  return 3221225860LL;
}


// ==================== 0x180001cfc: SvcPersistpKsrCancel ====================
char SvcPersistpKsrCancel()
{
  char result; // al
  int v1; // r8d
  int v2; // r9d
  __int16 v3; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4[5]; // [rsp+38h] [rbp-40h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(&SvcPersistSvcStateLock);
  SvcPersistSvcState = 0;
  SkReleasePushLockExclusive(&SvcPersistSvcStateLock);
  result = SkeLeaveCriticalRegion();
  if ( (unsigned int)dword_180010000 > 4 )
  {
    result = (qword_180010010 & 0x200) != 0 && (qword_180010018 & 0x200) == qword_180010018;
    if ( result != 0 )
    {
      v6 = 0;
      v5 = 2;
      v3 = 652;
      v4[4] = (__int64)&v3;
      return tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DB37, v1, v2, 3u, (__int64)v4);
    }
  }
  return result;
}


// ==================== 0x180001de8: SvcPersistpKsrFinalize ====================
__int64 SvcPersistpKsrFinalize()
{
  int v0; // r8d
  int v1; // r9d
  char v2; // di
  __int16 v3; // dx
  int v4; // r14d
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v8; // rax
  int v10; // r8d
  int v11; // r9d
  _WORD v13[2]; // [rsp+38h] [rbp-49h] BYREF
  _WORD v14[2]; // [rsp+3Ch] [rbp-45h] BYREF
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16[4]; // [rsp+48h] [rbp-39h] BYREF
  _WORD *v17; // [rsp+68h] [rbp-19h]
  int v18; // [rsp+70h] [rbp-11h]
  int v19; // [rsp+74h] [rbp-Dh]
  int *v20; // [rsp+78h] [rbp-9h]
  int v21; // [rsp+80h] [rbp-1h]
  int v22; // [rsp+84h] [rbp+3h]
  _WORD *v23; // [rsp+88h] [rbp+7h]
  int v24; // [rsp+90h] [rbp+Fh]
  int v25; // [rsp+94h] [rbp+13h]
  __int64 v26[4]; // [rsp+98h] [rbp+17h] BYREF
  _WORD *v27; // [rsp+B8h] [rbp+37h]
  int v28; // [rsp+C0h] [rbp+3Fh]
  int v29; // [rsp+C4h] [rbp+43h]

  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(&SvcPersistSvcStateLock);
  v2 = 1;
  if ( SvcPersistSvcState != 1 )
  {
    v3 = 690;
    v4 = -1073741436;
    v5 = qword_180010018;
LABEL_12:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 0x200) == 0 || (v5 & 0x200) != v5 )
        v2 = 0;
      if ( v2 != 0 )
      {
        v19 = 0;
        v22 = 0;
        v25 = 0;
        v17 = v14;
        v20 = &v15;
        v13[0] = SvcPersistSvcState;
        v23 = v13;
        v14[0] = v3;
        v18 = 2;
        v15 = v4;
        v21 = 4;
        v24 = 2;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&unk_18000DE1E, v0, v1, 5u, (__int64)v16);
      }
    }
    goto LABEL_31;
  }
  v6 = SvcPersistReservedMemory;
  *(_OWORD *)SvcPersistReservedMemory = 0;
  v6[2] = 0;
  v4 = SvcPersistpSerializeAndPersistGlobalPartitionList();
  if ( v4 < 0 )
  {
    v5 = qword_180010018;
    if ( (unsigned int)dword_180010000 > 2
      && (qword_180010010 & 0x200) != 0
      && (qword_180010018 & 0x200) == qword_180010018 )
    {
      v19 = 0;
      v22 = 0;
      v17 = v14;
      v20 = &v15;
      v14[0] = 911;
      v18 = 2;
      v15 = v4;
      v21 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DB9E, v0, v1, 4u, (__int64)v16);
      v5 = qword_180010018;
    }
    v3 = 699;
    goto LABEL_12;
  }
  v8 = SvcPersistReservedMemory;
  *(_OWORD *)SvcPersistReservedMemory = 0;
  v8[2] = 0;
  if ( (unsigned int)dword_180010000 > 4
    && (qword_180010010 & 0x200) != 0
    && (qword_180010018 & 0x200) == qword_180010018 )
  {
    v29 = 0;
    v28 = 2;
    v13[0] = 919;
    v27 = v13;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DA43, v0, v1, 3u, (__int64)v26);
  }
  SvcPtRemoveAndFreeAllPartitions();
  SvcPersistSvcState = 2;
  if ( (unsigned int)dword_180010000 > 4 )
  {
    if ( (qword_180010010 & 0x200) == 0 || (qword_180010018 & 0x200) != qword_180010018 )
      v2 = 0;
    if ( v2 != 0 )
    {
      v29 = 0;
      v28 = 2;
      v13[0] = 713;
      v27 = v13;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DD57, v10, v11, 3u, (__int64)v26);
    }
  }
LABEL_31:
  SkReleasePushLockExclusive(&SvcPersistSvcStateLock);
  SkeLeaveCriticalRegion();
  return (unsigned int)v4;
}


// ==================== 0x1800020e4: SvcPersistpKsrPrepare ====================
__int64 SvcPersistpKsrPrepare()
{
  unsigned int v0; // ebx
  int v1; // r9d
  const int *v3; // rdx
  char v4; // dl
  ULONG v6; // [rsp+20h] [rbp-29h]
  _WORD v7[2]; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  int v9; // [rsp+38h] [rbp-11h] BYREF
  __int64 v10[4]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  int *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  _WORD *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  v0 = 0;
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(&SvcPersistSvcStateLock);
  v1 = SvcPersistSvcState;
  if ( SvcPersistSvcState != 0 )
  {
    v0 = 0xC0000184;
    if ( (unsigned int)dword_180010000 > 2
      && (qword_180010010 & 0x200) != 0
      && (qword_180010018 & 0x200) == qword_180010018 )
    {
      v13 = 0;
      v3 = (const int *)&unk_18000DA71;
      v16 = 0;
      v19 = 0;
      v8 = 578;
      v11 = &v8;
      v14 = &v9;
      v17 = v7;
      v6 = 5;
      v9 = -1073741436;
      v15 = 4;
      v7[0] = SvcPersistSvcState;
      v18 = 2;
LABEL_15:
      v12 = 2;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)v3, 512, v1, v6, (__int64)v10);
    }
  }
  else
  {
    v4 = 1;
    SvcPersistSvcState = 1;
    if ( (unsigned int)dword_180010000 > 4 )
    {
      if ( (qword_180010010 & 0x200) == 0 || (qword_180010018 & 0x200) != qword_180010018 )
        v4 = 0;
      if ( v4 != 0 )
      {
        v13 = 0;
        v3 = &dword_18000DD2A;
        v7[0] = 595;
        v11 = v7;
        v6 = 3;
        goto LABEL_15;
      }
    }
  }
  SkReleasePushLockExclusive(&SvcPersistSvcStateLock);
  SkeLeaveCriticalRegion();
  return v0;
}


// ==================== 0x180002298: SvcPersistpSerializeAndPersistGlobalPartitionList ====================
__int64 SvcPersistpSerializeAndPersistGlobalPartitionList()
{
  unsigned __int64 v0; // rbx
  char v1; // si
  int v2; // edi
  int v3; // r8d
  int v4; // r9d
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  char v8; // dl
  __int16 v9; // [rsp+38h] [rbp-29h] BYREF
  int v10; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v11[5]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v12[5]; // [rsp+68h] [rbp+7h] BYREF
  int v13; // [rsp+90h] [rbp+2Fh]
  int v14; // [rsp+94h] [rbp+33h]
  int *v15; // [rsp+98h] [rbp+37h]
  int v16; // [rsp+A0h] [rbp+3Fh]
  int v17; // [rsp+A4h] [rbp+43h]

  memset(v11, 0, sizeof(v11));
  SkeEnterCriticalRegion();
  SkAcquirePushLockShared(&SvcPartitionLock);
  v0 = SvcPartitionSetById;
  v1 = 1;
  if ( (_QWORD)SvcPartitionSetById != 0 )
  {
    while ( 1 )
    {
      v2 = SvcPersistpSerializeAndPersistPartitionNode(v0, v11);
      if ( v2 < 0 )
        goto LABEL_3;
      v6 = *(_QWORD *)v0;
      if ( *(_QWORD *)v0 == 0 )
      {
        v6 = *(_QWORD *)(v0 + 8);
        if ( v6 == 0 )
          break;
      }
      if ( (BYTE8(SvcPartitionSetById) & 1) != 0 )
        v0 ^= v6;
      else
LABEL_27:
        v0 = v6;
    }
    v7 = v0;
    v8 = BYTE8(SvcPartitionSetById) & 1;
    while ( 1 )
    {
      v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v8 != 0 )
      {
        if ( v7 == 0 )
          goto LABEL_3;
        v7 ^= v0;
      }
      if ( v7 == 0 )
        goto LABEL_3;
      v6 = *(_QWORD *)(v7 + 8);
      if ( v8 != 0 )
      {
        if ( v6 == 0 )
          goto LABEL_26;
        v6 ^= v7;
      }
      if ( v6 != 0 && v6 != v0 )
        goto LABEL_27;
LABEL_26:
      v0 = v7;
    }
  }
  v2 = 0;
LABEL_3:
  SkReleasePushLockShared(&SvcPartitionLock);
  SkeLeaveCriticalRegion();
  if ( v2 < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x200) == 0 || (qword_180010018 & 0x200) != qword_180010018 )
      v1 = 0;
    if ( v1 != 0 )
    {
      v14 = 0;
      v17 = 0;
      v16 = 4;
      v9 = 979;
      v12[4] = (__int64)&v9;
      v15 = &v10;
      v13 = 2;
      v10 = v2;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DD85, v3, v4, 4u, (__int64)v12);
    }
  }
  return (unsigned int)v2;
}


// ==================== 0x180002474: SvcPersistpSerializeAndPersistPartitionNode ====================
__int64 __fastcall SvcPersistpSerializeAndPersistPartitionNode(__m128i *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // r8
  _QWORD *v4; // r9
  char *v5; // rax
  char v6; // r10
  __int64 v7; // rdi
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  void *v10; // rcx
  unsigned int v11; // ebx
  __int16 v13; // [rsp+30h] [rbp-19h] BYREF
  int v14; // [rsp+34h] [rbp-15h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  __int64 v16[5]; // [rsp+40h] [rbp-9h] BYREF
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  int *v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]
  __int64 *v22; // [rsp+80h] [rbp+37h]
  int v23; // [rsp+88h] [rbp+3Fh]
  int v24; // [rsp+8Ch] [rbp+43h]

  v2 = SvcPersistedPartitionCount;
  v3 = a2 + 4;
  v4 = a2 + 2;
  if ( *a2 == 0 )
  {
    v5 = (char *)SvcPersistReservedMemory;
    *(_DWORD *)SvcPersistReservedMemory = 0;
    *(_QWORD *)(v5 + 4) = 2;
    *a2 = v5;
    *v3 = v5 + 24;
    *v4 = 24;
  }
  v6 = 1;
  if ( a1[3].m128i_i32[2] == 7 && a1[4].m128i_i32[2] == 1 )
  {
    *(_QWORD *)*v3 = a1[3].m128i_i64[0];
    *(__m128i *)(*v3 + 8LL) = a1[37];
    *v4 += 24LL;
    v7 = a2[1] + 1LL;
    v8 = a2[3] + 1LL;
    v9 = *v4 + 24LL;
    a2[1] = v7;
    a2[3] = v8;
    if ( v9 > 0x1000 || v8 == v2 )
    {
      *(_QWORD *)(*a2 + 16LL) = v7;
      *v3 = 0;
      *a2 = 0;
      a2[1] = 0;
      v10 = SvcPersistReservedMemory;
      *v4 = 0;
      memset(v10, 0, 0x1000u);
    }
    else
    {
      *v3 += 24LL;
    }
    return 0;
  }
  else
  {
    v11 = 0xC0000184;
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 0x200) == 0 || (qword_180010018 & 0x200) != qword_180010018 )
        v6 = 0;
      if ( v6 != 0 )
      {
        v18 = 0;
        v21 = 0;
        v24 = 0;
        v13 = 1089;
        v16[4] = (__int64)&v13;
        v19 = &v14;
        v15 = a1[3].m128i_i64[0];
        v22 = &v15;
        v17 = 2;
        v14 = -1073741436;
        v20 = 4;
        v23 = 8;
        tlgWriteTransfer_EtwWriteTransfer(
          (int)&dword_180010000,
          (int)&dword_18000DBDA,
          (int)v3,
          (int)v4,
          5u,
          (__int64)v16);
      }
    }
  }
  return v11;
}


// ==================== 0x180002650: SvcCallCreateMetadataPage ====================
__int64 __fastcall SvcCallCreateMetadataPage(_QWORD *a1, int a2, int a3, int a4)
{
  int v4; // ecx
  __int64 result; // rax

  v4 = SvcMmpCreateDeleteMetadataPage(*a1, a2, a3, a4, 1);
  result = 0;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}


// ==================== 0x180002680: SvcCallDeflateIoSpaceMemory ====================
__int64 __fastcall SvcCallDeflateIoSpaceMemory(_QWORD *a1)
{
  return SvcMmpInflateDeflateIoSpaceMemory(*a1, a1[1], 0);
}


// ==================== 0x1800026a0: SvcCallDeleteMetadataPage ====================
__int64 __fastcall SvcCallDeleteMetadataPage(_QWORD *a1, int a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 0;
  v5 = SvcMmpCreateDeleteMetadataPage(*a1, a2, a3, a4, 0);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v4;
}


// ==================== 0x1800026d0: SvcCallGetMetadataPageSize ====================
__int64 __fastcall SvcCallGetMetadataPageSize(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // rcx
  int v4; // ebx
  int v5; // r8d
  int v6; // r9d
  unsigned int v9; // [rsp+30h] [rbp-9h] BYREF
  __int64 v10; // [rsp+38h] [rbp-1h] BYREF
  __int64 v11[5]; // [rsp+40h] [rbp+7h] BYREF
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  __int64 *v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  v2 = *a1;
  v10 = 0;
  v9 = 2;
  v4 = SvcPtReferencePartitionById(v2, &v9, &v10);
  if ( v4 >= 0 )
  {
    *a2 = 64;
    v4 = 0;
  }
  if ( v10 != 0 )
    SvcPtDereferencePartition(v10, v9);
  if ( v4 < 0
    && (unsigned int)dword_180010000 > 2
    && (qword_180010010 & 0x20) != 0
    && (qword_180010018 & 0x20) == qword_180010018 )
  {
    v13 = 0;
    v16 = 0;
    v15 = 4;
    LOWORD(v9) = 169;
    v11[4] = (__int64)&v9;
    v14 = &v10;
    v12 = 2;
    LODWORD(v10) = v4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DEAA, v5, v6, 4u, (__int64)v11);
  }
  return (unsigned int)v4;
}


// ==================== 0x1800027f0: SvcCallInflateIoSpaceMemory ====================
__int64 __fastcall SvcCallInflateIoSpaceMemory(_QWORD *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return SvcMmpInflateDeflateIoSpaceMemory(*a1, a1[1], a3);
}


// ==================== 0x180002810: SvcCallModifySpaPageOwnership ====================
__int64 __fastcall SvcCallModifySpaPageOwnership(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int16 v6; // di
  char v7; // r14
  int v8; // ebx
  int v9; // esi
  int v10; // r15d
  int v11; // r9d
  bool v12; // si
  __int16 v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h] BYREF
  int v16; // [rsp+40h] [rbp-49h] BYREF
  __int64 v17[10]; // [rsp+50h] [rbp-39h] BYREF

  v15 = a4;
  v6 = 0;
  v7 = 1;
  if ( *(_DWORD *)(a1 + 12) != 0 )
  {
    v8 = -1073741811;
    v6 = 218;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 8);
    if ( (v9 & 0xFFFFFFF8) != 0 )
    {
      v8 = -1073741811;
      v6 = 225;
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 8) & 1;
      if ( v10 == ((*(_DWORD *)(a1 + 8) & 2) != 0) )
      {
        v8 = -1073741811;
        v6 = 231;
      }
      else
      {
        v8 = SvcPersistReferenceNonFinalized();
        if ( v8 >= 0 )
        {
          v11 = v15;
          v12 = (v9 & 4) != 0;
          if ( v10 != 0 )
          {
            LOBYTE(v11) = v12;
            v8 = SvcMmConvertToExclusiveSpaPages(*(_QWORD *)a1, (int)a1 + 16, a2, v11, v15);
            if ( v8 >= 0 )
              v8 = 0;
            else
              v6 = 249;
          }
          else
          {
            LOBYTE(a3) = v12;
            v8 = SvcMmConvertToSharedSpaPages(a1 + 16, a2, a3, v15);
            if ( v8 >= 0 )
              v8 = 0;
            else
              v6 = 256;
          }
          SkReleasePushLockShared(&SvcPersistSvcStateLock);
          SkeLeaveCriticalRegion();
          if ( v8 >= 0 )
            return (unsigned int)v8;
        }
        else
        {
          v6 = 238;
        }
      }
    }
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x20) == 0 || (qword_180010018 & 0x20) != qword_180010018 )
      v7 = 0;
    if ( v7 != 0 )
    {
      v14 = v6;
      v17[4] = (__int64)&v14;
      v17[5] = 2;
      v17[6] = (__int64)&v16;
      LODWORD(v15) = *(_DWORD *)(a1 + 8);
      v17[8] = (__int64)&v15;
      v16 = v8;
      v17[7] = 4;
      v17[9] = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DFEA, a3, a4, 5u, (__int64)v17);
    }
  }
  return (unsigned int)v8;
}


// ==================== 0x1800029f0: SvcMmConvertToExclusiveSpaPages ====================
__int64 __fastcall SvcMmConvertToExclusiveSpaPages(__int64 a1, _QWORD *a2, unsigned int a3, char a4, unsigned int *a5)
{
  __int64 v5; // rdi
  char v8; // r15
  unsigned int v9; // r14d
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  __int16 v13; // r14
  unsigned int v14; // edx
  _QWORD *v15; // r15
  unsigned int v17; // [rsp+30h] [rbp-61h] BYREF
  __int16 v18; // [rsp+34h] [rbp-5Dh] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-59h] BYREF
  __int64 v20; // [rsp+40h] [rbp-51h] BYREF
  unsigned int *v21; // [rsp+48h] [rbp-49h]
  __int64 v22[5]; // [rsp+50h] [rbp-41h] BYREF
  int v23; // [rsp+78h] [rbp-19h]
  int v24; // [rsp+7Ch] [rbp-15h]
  __int64 *v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+88h] [rbp-9h]
  int v27; // [rsp+8Ch] [rbp-5h]
  _QWORD *v28; // [rsp+90h] [rbp-1h]
  int v29; // [rsp+98h] [rbp+7h]
  int v30; // [rsp+9Ch] [rbp+Bh]

  LODWORD(v5) = 0;
  v17 = 0;
  v21 = a5;
  v19 = a2;
  v20 = a1;
  v8 = 1;
  v9 = a4 != 0 ? 5 : 1;
  if ( a3 != 0 )
  {
    v10 = a2;
    while ( *v10 < 0x10000000000000uLL )
    {
      v11 = *v10 << 12;
      if ( a4 != 0 && (v11 & 0x1FFFFF) != 0 )
      {
        v12 = -1073741811;
        v13 = 402;
        goto LABEL_11;
      }
      v12 = SkmmRestrictPageRange(v11, a4 != 0 ? 512LL : 1LL, 4);
      if ( v12 < 0 )
      {
        v13 = 412;
        goto LABEL_11;
      }
      LODWORD(v5) = v5 + 1;
      ++v10;
      if ( (unsigned int)v5 >= a3 )
      {
        a2 = v19;
        goto LABEL_9;
      }
    }
    v12 = -1073741811;
    v13 = 397;
  }
  else
  {
LABEL_9:
    v17 = v5;
    v12 = ShvlModifySparseSpaPageHostAccess(v20, 0, 0, v9, a2, &v17);
    if ( v12 >= 0 )
    {
      v12 = 0;
      goto LABEL_25;
    }
    v13 = 428;
  }
LABEL_11:
  v14 = v17;
  if ( (unsigned int)v5 > v17 )
  {
    v15 = v19;
    do
    {
      v5 = (unsigned int)(v5 - 1);
      SkmmReleasePageRestriction(v15[v5] << 12, a4 != 0 ? 512LL : 1LL, 0);
      v14 = v17;
    }
    while ( (unsigned int)v5 > v17 );
    v8 = 1;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x20) == 0 || (qword_180010018 & 0x20) != qword_180010018 )
      v8 = 0;
    if ( v8 != 0 )
    {
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v22[4] = (__int64)&v18;
      v25 = &v20;
      v28 = &v19;
      v26 = 4;
      LODWORD(v19) = v14;
      v29 = 4;
      v18 = v13;
      v23 = 2;
      LODWORD(v20) = v12;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DF8E, a3, a4, 5u, (__int64)v22);
LABEL_25:
      v14 = v17;
    }
  }
  *v21 = v14;
  return (unsigned int)v12;
}


// ==================== 0x180002c38: SvcMmConvertToSharedSpaPages ====================
__int64 __fastcall SvcMmConvertToSharedSpaPages(_QWORD *a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v4; // rsi
  unsigned int v6; // r11d
  _QWORD *v7; // r15
  __int16 v8; // r12
  unsigned int v9; // r10d
  char v10; // di
  __int64 v11; // r14
  __int64 v12; // r9
  int v13; // ebx
  unsigned int v15; // [rsp+30h] [rbp-49h] BYREF
  __int16 v16; // [rsp+34h] [rbp-45h] BYREF
  int v17; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v19[5]; // [rsp+40h] [rbp-39h] BYREF
  int v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+6Ch] [rbp-Dh]
  int *v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]
  unsigned int *v25; // [rsp+80h] [rbp+7h]
  int v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+8Ch] [rbp+13h]

  v4 = 0;
  v15 = 0;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  v10 = 1;
  v11 = 1;
  v12 = 2;
  if ( a3 != 0 && (v11 = 512, v12 = 6, a2 = 0, v6 != 0) )
  {
    while ( ((*a1 << 12) & 0x1FFFFFLL) == 0 )
    {
      a2 = (unsigned int)(a2 + 1);
      ++a1;
      if ( (unsigned int)a2 >= v6 )
        goto LABEL_5;
    }
    v13 = -1073741811;
    v8 = 517;
  }
  else
  {
LABEL_5:
    v15 = v6;
    LOBYTE(a2) = 1;
    v13 = ShvlModifySparseSpaPageHostAccess(0, a2, 0, v12, v7, &v15);
    if ( v13 >= 0 )
      v13 = 0;
    else
      v8 = 542;
    v9 = v15;
  }
  if ( v9 != 0 )
  {
    do
    {
      SkmmReleasePageRestriction(v7[v4] << 12, v11, 3);
      v9 = v15;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v15 );
  }
  if ( v13 < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x20) == 0 || (qword_180010018 & 0x20) != qword_180010018 )
      v10 = 0;
    if ( v10 != 0 )
    {
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v19[4] = (__int64)&v16;
      v22 = &v17;
      v25 = &v18;
      v23 = 4;
      v26 = 4;
      v16 = v8;
      v20 = 2;
      v17 = v13;
      v18 = v9;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DEED, a3, v12, 5u, (__int64)v19);
      v9 = v15;
    }
  }
  *a4 = v9;
  return (unsigned int)v13;
}


// ==================== 0x180002dfc: SvcMmpCreateDeleteMetadataPage ====================
__int64 __fastcall SvcMmpCreateDeleteMetadataPage(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  int v6; // eax
  int v7; // r8d
  int v8; // r9d
  int v9; // ebx
  __int16 v10; // di
  char v11; // al
  unsigned int v13; // [rsp+30h] [rbp-51h] BYREF
  __int64 v14; // [rsp+38h] [rbp-49h] BYREF
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17[12]; // [rsp+50h] [rbp-31h] BYREF

  v13 = 2;
  v14 = 0;
  v6 = SvcPtReferencePartitionById(a1, &v13, &v14);
  v9 = v6;
  if ( v6 >= 0 )
    v9 = -1073741822;
  v10 = 624;
  if ( v6 >= 0 )
    v10 = 0;
  if ( v14 == 0 || (SvcPtDereferencePartition(v14, v13), v9 < 0) )
  {
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 0x20) == 0 || (v11 = 1, (qword_180010018 & 0x20) != qword_180010018) )
        v11 = 0;
      if ( v11 != 0 )
      {
        LOWORD(v13) = v10;
        v17[4] = (__int64)&v13;
        v17[5] = 2;
        v17[6] = (__int64)&v15;
        v15 = v9;
        v17[8] = (__int64)&v16;
        LODWORD(v14) = a5;
        v17[10] = (__int64)&v14;
        v17[7] = 4;
        v16 = a1;
        v17[9] = 8;
        v17[11] = 4;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E031, v7, v8, 6u, (__int64)v17);
      }
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x180002f48: SvcMmpInflateDeflateIoSpaceMemory ====================
__int64 __fastcall SvcMmpInflateDeflateIoSpaceMemory(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        int a4)
{
  int v4; // r15d
  __int16 v7; // di
  int v8; // ebx
  char v9; // al
  __int16 v11; // [rsp+30h] [rbp-39h] BYREF
  int v12; // [rsp+34h] [rbp-35h] BYREF
  int v13; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14[10]; // [rsp+40h] [rbp-29h] BYREF

  v4 = a3;
  v7 = 0;
  if ( a2 >= a1 )
  {
    if ( a1 >= 0x10000000000000LL || a2 >= 0x10000000000000LL )
    {
      v8 = -1073741811;
      v7 = 693;
    }
    else if ( ((a1 << 12) & 0x3FFFFFFF) != 0 )
    {
      v8 = -1073741811;
      v7 = 699;
    }
    else if ( ((((_DWORD)a2 + 1) << 12) & 0x3FFFFFFF) != 0 )
    {
      v8 = -1073741811;
      v7 = 704;
    }
    else
    {
      v8 = SvcPersistReferenceNonFinalized();
      if ( v8 >= 0 )
      {
        if ( (_BYTE)v4 != 0 )
        {
          v8 = SkmmInflateIoSpaceMemory(a1, a2);
          if ( v8 >= 0 )
            v8 = 0;
          else
            v7 = 716;
        }
        else
        {
          v8 = SkmmDeflateIoSpaceMemory(a1, a2);
          if ( v8 >= 0 )
            v8 = 0;
          else
            v7 = 720;
        }
        SkReleasePushLockShared(&SvcPersistSvcStateLock);
        SkeLeaveCriticalRegion();
        if ( v8 >= 0 )
          return (unsigned int)v8;
      }
      else
      {
        v7 = 711;
      }
    }
  }
  else
  {
    v8 = -1073741811;
    v7 = 688;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x20) == 0 || (v9 = 1, (qword_180010018 & 0x20) != qword_180010018) )
      v9 = 0;
    if ( v9 != 0 )
    {
      v11 = v7;
      v14[4] = (__int64)&v11;
      v14[5] = 2;
      v14[6] = (__int64)&v13;
      v13 = v8;
      v14[8] = (__int64)&v12;
      v14[7] = 4;
      v12 = v4;
      v14[9] = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000DF46, a3, a4, 5u, (__int64)v14);
    }
  }
  return (unsigned int)v8;
}


// ==================== 0x180003140: SvcCallExportGpaPage ====================
__int64 __fastcall SvcCallExportGpaPage(_QWORD *a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  _QWORD *v5; // r15
  __int16 v6; // di
  unsigned int v7; // r14d
  int v8; // r8d
  int v9; // r9d
  char v10; // r13
  int v11; // ebx
  unsigned int v12; // r12d
  unsigned int v13; // r15d
  unsigned int v14; // r12d
  int v15; // eax
  __int64 v16; // r10
  char v17; // al
  int v18; // r15d
  int v19; // eax
  _QWORD *v20; // rcx
  __int64 *v21; // rdx
  __int64 i; // r8
  __int64 v23; // rax
  int v24; // eax
  _QWORD *v25; // rsi
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int128 v32; // xmm1
  _OWORD *v33; // rax
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int64 v36; // rcx
  __int64 *v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int16 v40; // ax
  char v42; // [rsp+70h] [rbp+0h]
  __int16 v43; // [rsp+74h] [rbp+4h] BYREF
  __int16 v44; // [rsp+78h] [rbp+8h] BYREF
  unsigned int v45; // [rsp+7Ch] [rbp+Ch] BYREF
  int v46; // [rsp+80h] [rbp+10h] BYREF
  int v47; // [rsp+84h] [rbp+14h] BYREF
  unsigned int v48; // [rsp+88h] [rbp+18h] BYREF
  __int64 v49; // [rsp+90h] [rbp+20h]
  _QWORD *v50; // [rsp+98h] [rbp+28h]
  __int64 v51; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v52; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int *v53; // [rsp+B0h] [rbp+40h]
  __int128 v54; // [rsp+B8h] [rbp+48h] BYREF
  void *Src[2]; // [rsp+C8h] [rbp+58h]
  __int128 v56; // [rsp+D8h] [rbp+68h]
  __int64 v57; // [rsp+E8h] [rbp+78h]
  __int128 v58; // [rsp+F0h] [rbp+80h] BYREF
  void *v59[2]; // [rsp+100h] [rbp+90h]
  __int128 v60; // [rsp+110h] [rbp+A0h]
  unsigned __int64 v61; // [rsp+120h] [rbp+B0h]
  __int128 v62; // [rsp+128h] [rbp+B8h] BYREF
  __int128 v63; // [rsp+138h] [rbp+C8h]
  _QWORD v64[2]; // [rsp+148h] [rbp+D8h]
  unsigned __int64 v65; // [rsp+158h] [rbp+E8h]
  _QWORD v66[34]; // [rsp+160h] [rbp+F0h] BYREF
  __int64 v67[16]; // [rsp+270h] [rbp+200h] BYREF
  _QWORD v68[32]; // [rsp+2F0h] [rbp+280h] BYREF

  v50 = a1;
  v42 = 0;
  v5 = a1;
  v57 = 0;
  LOBYTE(v43) = 0;
  v61 = 0;
  LOBYTE(v44) = 0;
  v65 = 0;
  v6 = 0;
  v7 = 0;
  v45 = 0;
  v46 = 0;
  v51 = 0;
  v53 = a4;
  memset(v66, 0, 0x100u);
  v10 = 1;
  v54 = 0;
  *(_OWORD *)Src = 0;
  v56 = 0;
  v58 = 0;
  *(_OWORD *)v59 = 0;
  v60 = 0;
  v62 = 0;
  v63 = 0;
  *(_OWORD *)v64 = 0;
  if ( *((_DWORD *)v5 + 3) != 0 )
  {
    v11 = -1073741811;
    v6 = 95;
    goto LABEL_71;
  }
  v12 = *((_DWORD *)v5 + 2);
  v13 = v12 >> 3;
  if ( ((v12 >> 3) & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741811;
    v6 = 102;
LABEL_70:
    v5 = v50;
LABEL_71:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 4) == 0 || (qword_180010018 & 4) != qword_180010018 )
        v10 = 0;
      if ( v10 != 0 )
      {
        v44 = v6;
        v67[4] = (__int64)&v44;
        v67[5] = 2;
        v67[6] = (__int64)&v48;
        v52 = *v5;
        v67[8] = (__int64)&v52;
        v40 = v5[1] & 7;
        v48 = v11;
        v43 = v40;
        v67[10] = (__int64)&v43;
        v67[12] = (__int64)&v47;
        v67[7] = 4;
        v67[9] = 8;
        v67[11] = 2;
        v47 = v7;
        v67[13] = 4;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E0ED, v8, v9, 7u, (__int64)v67);
      }
    }
    goto LABEL_77;
  }
  v14 = v12 & 7;
  if ( v14 != 1 && v14 != 2 )
  {
    v11 = -1073741811;
    v6 = 108;
    goto LABEL_70;
  }
  v48 = 2;
  v15 = SvcPtReferencePartitionById(*v50, &v48, &v51);
  v16 = v51;
  v11 = v15;
  v49 = v51;
  if ( v15 < 0 )
  {
    v6 = 112;
    goto LABEL_58;
  }
  v11 = SvcExptpValidateExportType(v51, v14);
  if ( v11 < 0 )
  {
    v6 = 114;
LABEL_57:
    v16 = v49;
LABEL_58:
    if ( v45 > v7 )
    {
      v36 = 2LL * v7;
      v37 = &v50[3 * v7 + 2];
      v38 = v45 - v7;
      do
      {
        v66[v36 + 1] = 0;
        v36 += 2;
        v39 = *v37;
        v37 += 3;
        v64[v36 + 1] = (v39 & 0xFFFFFFFFFFLL) << 12;
        v66[v36 - 1] = v67[v36 + 15];
        --v38;
      }
      while ( v38 != 0 );
      v46 = v45 - v7;
      ShvlUnlockSparseGpaPageMapping(*(_QWORD *)(v16 + 48), &v66[2 * v7], &v46);
      v45 -= v46;
    }
    goto LABEL_62;
  }
  v17 = v13;
  v18 = v13 & 2;
  v19 = v17 & 1;
  v47 = v19;
  if ( v14 != 1 && ((_BYTE)v19 == 0 || v18 == 0) )
  {
    v11 = -1073741811;
    v6 = 127;
    goto LABEL_57;
  }
  if ( a2 >= 0x10 )
    a2 = 16;
  if ( a2 != 0 )
  {
    v20 = v66;
    v21 = v50 + 2;
    for ( i = a2; i != 0; --i )
    {
      v23 = *v21;
      v21 += 3;
      *v20++ = (v23 & 0xFFFFFFFFFFLL) << 12;
    }
  }
  v45 = a2;
  v24 = ShvlLockSparseGpaPageMapping(*(_QWORD *)(v49 + 48), 0, v66, v68, &v45);
  v11 = v24;
  if ( v45 != 0 )
  {
    v25 = v50;
    while ( 1 )
    {
      v26 = 3LL * v7;
      v51 = v26;
      v52 = 16LL * v7;
      if ( v25[3 * v7 + 2] >= 0x10000000000000uLL )
        break;
      v8 = v47;
      if ( (_BYTE)v47 != 0 && (v25[3 * v7 + 3] & 0xFFFLL) != 0
        || v18 != 0 && (((v25[3 * v7 + 4] & 0xFFF) + 4159) & 0x3000) != 0x1000 )
      {
        v11 = -1073740684;
        v6 = 191;
        goto LABEL_55;
      }
      v27 = v68[2 * v7];
      if ( (v27 & 1) == 0 )
      {
        v11 = -1073741788;
        v6 = 199;
        goto LABEL_55;
      }
      if ( (v27 & 0x1E) != 2 )
      {
        v11 = -1073741788;
        v6 = 207;
        goto LABEL_55;
      }
      if ( v14 == 2 && (v27 & 0x100) != 0 )
      {
        v11 = -1073741790;
        v6 = 216;
        goto LABEL_55;
      }
      if ( (_BYTE)v47 != 0 )
      {
        *(_QWORD *)&v56 = 0;
        *((_QWORD *)&v56 + 1) = 4096;
        v57 = (v27 >> 12) & 0xFFFFFFFFFFLL;
        v54 = 0;
        DWORD2(v54) = 655416;
        *(_OWORD *)Src = 0;
        v11 = SkmmMapMdl(&v54, 0x4000);
        if ( v11 < 0 )
        {
          v6 = 228;
          goto LABEL_55;
        }
        v60 = 0;
        v42 = 1;
        v58 = 0;
        v28 = v25[v51 + 3];
        DWORD2(v58) = 655416;
        v61 = v28 >> 12;
        *(_OWORD *)v59 = 0;
        DWORD2(v60) = 4096;
        HIDWORD(v60) = v28 & 0xFFF;
        v11 = SkmmMapMdl(&v58, 2);
        if ( v11 < 0 )
        {
          v6 = 235;
          goto LABEL_56;
        }
        v26 = v51;
        LOBYTE(v43) = 1;
      }
      if ( v18 != 0 )
      {
        v29 = v25[v26 + 4];
        v64[0] = 0;
        v65 = v29 >> 12;
        v62 = 0;
        DWORD2(v62) = 655416;
        v63 = 0;
        LODWORD(v64[1]) = 64;
        HIDWORD(v64[1]) = v29 & 0xFFF;
        v11 = SkmmMapMdl(&v62, 2);
        if ( v11 < 0 )
        {
          v6 = 245;
          goto LABEL_55;
        }
        LOBYTE(v44) = 1;
      }
      v30 = v52;
      *(_QWORD *)((char *)&v66[1] + v52) = 0;
      v31 = v25[v51 + 2];
      *(_QWORD *)((char *)v66 + v30) = (v31 & 0xFFFFFFFFFFLL) << 12;
      if ( v18 != 0 )
      {
        memset(v67, 0, 0x40u);
        v32 = *(_OWORD *)&v67[2];
        v67[1] = v31 & 0xFFFFFFFFFFFFFLL;
        v33 = *((_OWORD **)&v63 + 1);
        v67[0] = v67[0] & 0xFFFFFFFC00000000uLL | *(_QWORD *)((char *)&v68[1] + v52) & 0x3FFFFFFFFLL;
        **((_OWORD **)&v63 + 1) = *(_OWORD *)v67;
        v34 = *(_OWORD *)&v67[4];
        v33[1] = v32;
        v35 = *(_OWORD *)&v67[6];
        v33[2] = v34;
        v33[3] = v35;
      }
      if ( (_BYTE)v47 != 0 )
        memmove(v59[1], Src[1], 0x1000u);
      if ( v42 != 0 )
      {
        SkmmUnmapMdl(&v54);
        v42 = 0;
      }
      v46 = 1;
      v11 = ShvlUnlockSparseGpaPageMapping(*(_QWORD *)(v49 + 48), &v66[2 * v7], &v46);
      if ( v11 < 0 )
        goto LABEL_57;
      if ( (_BYTE)v43 != 0 )
      {
        SkmmUnmapMdl(&v58);
        LOBYTE(v43) = 0;
      }
      if ( (_BYTE)v44 != 0 )
      {
        SkmmUnmapMdl(&v62);
        LOBYTE(v44) = 0;
      }
      if ( ++v7 >= v45 )
      {
        v11 = 0;
        goto LABEL_55;
      }
    }
    v11 = -1073741811;
    v6 = 180;
LABEL_55:
    if ( v42 == 0 )
      goto LABEL_57;
LABEL_56:
    SkmmUnmapMdl(&v54);
    goto LABEL_57;
  }
  if ( v24 == -1070268391 )
    v11 = -1073741267;
  v6 = 157;
LABEL_62:
  if ( v49 != 0 )
    SvcPtDereferencePartition(v49, v48);
  if ( (_BYTE)v43 != 0 )
    SkmmUnmapMdl(&v58);
  if ( (_BYTE)v44 != 0 )
    SkmmUnmapMdl(&v62);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741267 )
    goto LABEL_70;
LABEL_77:
  *v53 = v7;
  return (unsigned int)v11;
}


// ==================== 0x18000398c: SvcExptpValidateExportType ====================
__int64 __fastcall SvcExptpValidateExportType(__int64 a1, int a2, __int64 a3, int a4)
{
  char v4; // r8
  unsigned int v6; // ebx
  __int16 v7; // dx
  __int16 v9; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+34h] [rbp-15h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12[5]; // [rsp+40h] [rbp-9h] BYREF
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  int *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]
  __int64 *v18; // [rsp+80h] [rbp+37h]
  int v19; // [rsp+88h] [rbp+3Fh]
  int v20; // [rsp+8Ch] [rbp+43h]

  v4 = 1;
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      v6 = 0xC000000D;
      v7 = 464;
      goto LABEL_8;
    }
    if ( (*(_BYTE *)(a1 + 104) & 1) == 0 )
    {
      v6 = 0xC000000D;
      v7 = 459;
      goto LABEL_8;
    }
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
    return 0;
  v6 = 0xC000000D;
  v7 = 452;
LABEL_8:
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 4) == 0 || (qword_180010018 & 4) != qword_180010018 )
      v4 = 0;
    if ( v4 != 0 )
    {
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v12[4] = (__int64)&v9;
      v15 = &v10;
      v11 = *(_QWORD *)(a1 + 48);
      v18 = &v11;
      v9 = v7;
      v13 = 2;
      v10 = -1073741811;
      v16 = 4;
      v19 = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E0A0, v4, a4, 5u, (__int64)v12);
    }
  }
  return v6;
}


// ==================== 0x180003ac0: SvcCallChangePartitionState ====================
__int64 __fastcall SvcCallChangePartitionState(__int64 *a1)
{
  void *v2; // r15
  size_t v3; // r12
  __int16 v4; // di
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rsi
  int v11; // ebx
  char v12; // r14
  unsigned __int16 v13; // dx
  __int64 v14; // r8
  void *Pool; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  char v20; // al
  int v22; // [rsp+38h] [rbp-D0h] BYREF
  _WORD v23[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  void *v26[14]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27[4]; // [rsp+C8h] [rbp-40h] BYREF
  int *v28; // [rsp+E8h] [rbp-20h]
  __int64 v29; // [rsp+F0h] [rbp-18h]
  _QWORD *v30; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  __int64 *v32; // [rsp+108h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+8h]
  int *v34; // [rsp+118h] [rbp+10h]
  __int64 v35; // [rsp+120h] [rbp+18h]

  v2 = nullptr;
  LODWORD(v3) = 0;
  v4 = 0;
  memset(v26, 0, sizeof(v26));
  v5 = *a1;
  v25[0] = 0;
  LODWORD(v24) = 0;
  v6 = SvcPtReferencePartitionById(v5, &v24, v25);
  v10 = v25[0];
  v11 = v6;
  v12 = 1;
  if ( v6 < 0 )
  {
    v4 = 73;
    goto LABEL_46;
  }
  v8 = *((unsigned __int16 *)a1 + 6);
  if ( (_WORD)v8 != 0 )
  {
    v13 = *((_WORD *)a1 + 7);
    if ( v13 >= 0x1000u || (v9 = 4095, ((*((unsigned __int16 *)a1 + 6) + 4095LL + (v13 & 0xFFF)) & 0x3F000uLL) > 0x8000) )
    {
      v11 = -1073741811;
      v4 = 80;
      goto LABEL_46;
    }
    LODWORD(v26[1]) = 655472;
    LODWORD(v26[5]) = v8;
    HIDWORD(v26[5]) = v13;
    v14 = ((v13 & 0xFFFu) + v8 + 4095) >> 12;
    if ( (_DWORD)v14 != 0 )
      memmove(&v26[6], a1 + 2, 8 * v14);
    v11 = SkmmMapMdl(v26, 1);
    if ( v11 < 0 )
    {
      v4 = 89;
      goto LABEL_46;
    }
    v3 = LODWORD(v26[5]);
    Pool = (void *)SkAllocatePool(1, LODWORD(v26[5]), 1951430227);
    v2 = Pool;
    if ( Pool == nullptr )
    {
      v11 = -1073741670;
      v4 = 97;
      SkmmUnmapMdl(v26);
      goto LABEL_46;
    }
    memmove(Pool, v26[3], v3);
    SkmmUnmapMdl(v26);
  }
  v16 = *((_DWORD *)a1 + 2);
  if ( v16 != 0 )
  {
    v17 = v16 - 1;
    if ( v17 != 0 )
    {
      v18 = v17 - 1;
      if ( v18 != 0 )
      {
        v19 = v18 - 1;
        if ( v19 != 0 )
        {
          if ( v19 != 1 )
          {
            v11 = -1073741811;
            v4 = 153;
            goto LABEL_44;
          }
          if ( *(_DWORD *)(v10 + 56) != 5 )
          {
            v11 = -1073700861;
            v4 = 143;
            goto LABEL_44;
          }
          v11 = SvcPtpConstructPartition(v10);
          if ( v11 < 0 )
          {
            v4 = 146;
            goto LABEL_44;
          }
          *(_DWORD *)(v10 + 56) = 1;
          SkReleasePushLockExclusive(v10 + 80);
          SkeLeaveCriticalRegion();
LABEL_25:
          if ( (unsigned int)dword_180010000 <= 4 )
          {
            v11 = 0;
          }
          else
          {
            if ( (qword_180010010 & 1) != 0 && (qword_180010018 & 1) == qword_180010018 )
            {
              v20 = 1;
              v11 = 0;
            }
            else
            {
              v11 = 0;
              v20 = 0;
            }
            if ( v20 != 0 )
            {
              v29 = 2;
              LOWORD(v22) = 160;
              v31 = 8;
              v28 = &v22;
              v25[0] = *a1;
              v30 = v25;
              v23[0] = *((_WORD *)a1 + 4);
              v32 = (__int64 *)v23;
              v33 = 2;
              tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E3AD, v8, v9, 5u, (__int64)v27);
            }
          }
          goto LABEL_44;
        }
        if ( *(_DWORD *)(v10 + 56) == 7 )
        {
          v11 = -1073741436;
          v4 = 129;
        }
        else
        {
          v11 = SvcPtTerminatePartition(v10);
          if ( v11 >= 0 )
          {
            SkeEnterCriticalRegion();
            SkAcquirePushLockExclusive(v10 + 80);
            *(_DWORD *)(v10 + 56) = 5;
            SvcPtpDestructPartition(v10);
            goto LABEL_25;
          }
          v4 = 132;
        }
      }
      else
      {
        v11 = SvcPtTerminatePartition(v10);
        if ( v11 >= 0 )
          goto LABEL_25;
        v4 = 123;
      }
    }
    else
    {
      v11 = SvcImptCompletePartitionImport(v10, v2, (unsigned int)v3);
      if ( v11 >= 0 )
        goto LABEL_25;
      v4 = 119;
    }
  }
  else
  {
    v11 = SvcImptBeginPartitionImport(v10, v7, v2, (unsigned int)v3);
    if ( v11 >= 0 )
      goto LABEL_25;
    v4 = 115;
  }
LABEL_44:
  if ( v2 != nullptr )
    SkFreePool(1, v2);
LABEL_46:
  if ( v10 != 0 )
    SvcPtDereferencePartition(v10, (unsigned int)v24);
  if ( v11 < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v12 = 0;
    if ( v12 != 0 )
    {
      v29 = 2;
      v28 = (int *)v23;
      v25[0] = *a1;
      v30 = v25;
      v32 = &v24;
      LOWORD(v22) = *((_WORD *)a1 + 4);
      v34 = &v22;
      v35 = 2;
      v23[0] = v4;
      v31 = 8;
      LODWORD(v24) = v11;
      v33 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E225, v8, v9, 6u, (__int64)v27);
    }
  }
  return (unsigned int)v11;
}


// ==================== 0x180003f80: SvcCallCreatePartition ====================
__int64 __fastcall SvcCallCreatePartition(__int64 *a1, __int64 a2, int a3, int a4)
{
  bool v5; // cf
  __int16 v6; // r14
  __int64 v7; // rdi
  char v8; // r12
  char v9; // si
  int inserted; // ebx
  char v11; // al
  _BYTE v13[4]; // [rsp+38h] [rbp-49h] BYREF
  _WORD v14[2]; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-31h] BYREF
  __int64 v18[4]; // [rsp+58h] [rbp-29h] BYREF
  _WORD *v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp-1h]
  __int64 *v21; // [rsp+88h] [rbp+7h]
  __int64 v22; // [rsp+90h] [rbp+Fh]
  __int64 *v23; // [rsp+98h] [rbp+17h]
  __int64 v24; // [rsp+A0h] [rbp+1Fh]

  v5 = (unsigned __int64)a1[1] < 2;
  v6 = 0;
  v7 = 0;
  v15 = 0;
  v8 = 0;
  v13[0] = 0;
  v9 = 1;
  v16 = 1;
  if ( v5 && (unsigned __int64)a1[2] < 2 )
  {
    SkQuerySecureKernelInformation(4, v13, &v16);
    if ( v13[0] != 0 )
    {
      inserted = -1073741637;
      v6 = 240;
      goto LABEL_24;
    }
    inserted = SvcPersistReferenceNonFinalized();
    if ( inserted < 0 )
    {
      v6 = 247;
LABEL_24:
      if ( (unsigned int)dword_180010000 > 2 )
      {
        if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
          v9 = 0;
        if ( v9 != 0 )
        {
          v14[0] = v6;
          v19 = v14;
          v17 = *a1;
          v21 = &v17;
          v23 = &v15;
          v20 = 2;
          v22 = 8;
          LODWORD(v15) = inserted;
          v24 = 4;
          tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E497, a3, a4, 5u, (__int64)v18);
        }
      }
      return (unsigned int)inserted;
    }
    SkeEnterCriticalRegion();
    SkAcquirePushLockExclusive(&SvcPartitionLock);
    v8 = 1;
    inserted = SvcPtpAllocateAndInsertPartition(*a1, &v15);
    if ( inserted >= 0 )
    {
      v7 = v15;
      inserted = SvcPtpConstructPartition(v15);
      if ( inserted >= 0 )
      {
        *(_OWORD *)(v7 + 104) = *(_OWORD *)(a1 + 1);
        *(_OWORD *)(v7 + 120) = *(_OWORD *)(a1 + 3);
        *(_DWORD *)(v7 + 56) = 1;
        if ( (unsigned int)dword_180010000 > 4 )
        {
          if ( (qword_180010010 & 1) == 0 || (v11 = 1, (qword_180010018 & 1) != qword_180010018) )
            v11 = 0;
          if ( v11 != 0 )
          {
            v20 = 2;
            v14[0] = 273;
            v19 = v14;
            v15 = *(_QWORD *)(v7 + 48);
            v21 = &v15;
            v22 = 8;
            tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E40E, a3, a4, 4u, (__int64)v18);
          }
        }
        SkReleasePushLockExclusive(v7 + 80);
        SkeLeaveCriticalRegion();
        SkReleasePushLockExclusive(v7 + 64);
        SkeLeaveCriticalRegion();
        v7 = 0;
        inserted = 0;
      }
      else
      {
        v6 = 260;
      }
    }
    else
    {
      v7 = v15;
      v6 = 259;
    }
  }
  else
  {
    inserted = -1073741811;
    v6 = 233;
  }
  if ( v7 != 0 )
  {
    *(_DWORD *)(v7 + 56) = 6;
    SvcPtpDestructPartition(v7);
    SvcPtpRemoveAndFreePartition(v7);
  }
  if ( v8 != 0 )
  {
    SkReleasePushLockExclusive(&SvcPartitionLock);
    SkeLeaveCriticalRegion();
    SkReleasePushLockShared(&SvcPersistSvcStateLock);
    SkeLeaveCriticalRegion();
  }
  if ( inserted < 0 )
    goto LABEL_24;
  return (unsigned int)inserted;
}


// ==================== 0x1800042a0: SvcCallDeletePartition ====================
__int64 __fastcall SvcCallDeletePartition(_QWORD *a1)
{
  char v2; // r14
  __int16 v3; // r15
  char v4; // di
  int v5; // esi
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rbx
  char v9; // al
  int v10; // r8d
  int v11; // r9d
  _WORD v13[2]; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v15; // [rsp+40h] [rbp-31h] BYREF
  __int64 v16[4]; // [rsp+48h] [rbp-29h] BYREF
  _WORD *v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  __int64 *v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  unsigned int *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]

  v2 = 0;
  v15 = 0;
  v3 = 0;
  v14 = 0;
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(&SvcPartitionLock);
  v4 = 1;
  v5 = SvcPtpReferencePartitionByIdWithPartitionLockHeld(*a1, &v14, &v15);
  if ( v5 < 0 )
  {
    v8 = v15;
    v3 = 353;
    goto LABEL_19;
  }
  v8 = v15;
  if ( *(_DWORD *)(v15 + 56) != 5 )
  {
    v5 = SvcPtTerminatePartition(v15);
    if ( v5 < 0 )
    {
      v3 = 372;
      goto LABEL_19;
    }
    SkeEnterCriticalRegion();
    SkAcquirePushLockExclusive(v8 + 80);
    v2 = 1;
    if ( *(_DWORD *)(v8 + 56) != 7 )
      *(_DWORD *)(v8 + 56) = 6;
    SvcPtpDestructPartition(v8);
  }
  if ( *(_DWORD *)(v8 + 56) == 7 )
  {
    *(_DWORD *)(v8 + 72) = 1;
  }
  else
  {
    SvcPtpRemoveAndFreePartition(v8);
    v8 = 0;
  }
  if ( (unsigned int)dword_180010000 > 4 )
  {
    if ( (qword_180010010 & 1) == 0 || (v9 = 1, (qword_180010018 & 1) != qword_180010018) )
      v9 = 0;
    if ( v9 != 0 )
    {
      v18 = 2;
      v13[0] = 411;
      v20 = 8;
      v17 = v13;
      v15 = *a1;
      v19 = &v15;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E4E0, v6, v7, 4u, (__int64)v16);
    }
  }
  v5 = 0;
LABEL_19:
  if ( v8 != 0 )
  {
    if ( v2 != 0 )
    {
      SkReleasePushLockExclusive(v8 + 80);
      SkeLeaveCriticalRegion();
    }
    SvcPtDereferencePartition(v8, v14);
  }
  SkReleasePushLockExclusive(&SvcPartitionLock);
  SkeLeaveCriticalRegion();
  if ( v5 < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v4 = 0;
    if ( v4 != 0 )
    {
      v13[0] = v3;
      v17 = v13;
      v15 = *a1;
      v19 = &v15;
      v21 = &v14;
      v18 = 2;
      v20 = 8;
      v14 = v5;
      v22 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E364, v10, v11, 5u, (__int64)v16);
    }
  }
  return (unsigned int)v5;
}


// ==================== 0x180004550: SvcCallFreePersistedPartition ====================
__int64 __fastcall SvcCallFreePersistedPartition(_QWORD *a1)
{
  __int16 v2; // r14
  char v3; // si
  int v4; // edi
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rbx
  unsigned int v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15[10]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  v13 = 0;
  v3 = 1;
  v12 = 1;
  v4 = SvcPersistReferenceNonFinalized();
  if ( v4 < 0 )
  {
    v2 = 636;
LABEL_12:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 0x200) == 0 || (qword_180010018 & 0x200) != qword_180010018 )
        v3 = 0;
      if ( v3 != 0 )
      {
        LOWORD(v12) = v2;
        v15[4] = (__int64)&v12;
        v15[5] = 2;
        v15[6] = (__int64)&v13;
        v14 = *a1;
        v15[8] = (__int64)&v14;
        LODWORD(v13) = v4;
        v15[7] = 4;
        v15[9] = 8;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E445, v5, v6, 5u, (__int64)v15);
      }
    }
    return (unsigned int)v4;
  }
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(&SvcPartitionLock);
  v4 = SvcPtpReferencePartitionByIdWithPartitionLockHeld(*a1, &v12, &v13);
  if ( v4 >= 0 )
  {
    v10 = v13;
    if ( *(_DWORD *)(v13 + 72) == 1 && *(_DWORD *)(v13 + 56) == 7 )
    {
      SvcPersistPartitionFree(v13, v7, v8, v9);
      *(_DWORD *)(v10 + 56) = 6;
      *(_OWORD *)(v10 + 592) = 0;
      _InterlockedDecrement64(&SvcPersistedPartitionCount);
      SvcPtpRemoveAndFreePartition(v13);
      v10 = 0;
      v4 = 0;
    }
    else
    {
      v4 = -1073741436;
      v2 = 659;
    }
  }
  else
  {
    v10 = v13;
    v2 = 644;
  }
  if ( v10 != 0 )
    SvcPtDereferencePartition(v10, v12);
  SkReleasePushLockExclusive(&SvcPartitionLock);
  SkeLeaveCriticalRegion();
  SkReleasePushLockShared(&SvcPersistSvcStateLock);
  SkeLeaveCriticalRegion();
  if ( v4 < 0 )
    goto LABEL_12;
  return (unsigned int)v4;
}


// ==================== 0x180004760: SvcCallGetPartitionLuid ====================
__int64 __fastcall SvcCallGetPartitionLuid(_QWORD *a1, _OWORD *a2)
{
  int v4; // eax
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rcx
  int v8; // ebx
  char v9; // dl
  unsigned int v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14[5]; // [rsp+50h] [rbp-19h] BYREF
  int v15; // [rsp+78h] [rbp+Fh]
  int v16; // [rsp+7Ch] [rbp+13h]
  __int64 *v17; // [rsp+80h] [rbp+17h]
  int v18; // [rsp+88h] [rbp+1Fh]
  int v19; // [rsp+8Ch] [rbp+23h]
  __int64 *v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+98h] [rbp+2Fh]
  int v22; // [rsp+9Ch] [rbp+33h]

  v12 = 0;
  v11 = 2;
  v4 = SvcPtReferencePartitionById(*a1, &v11, &v12);
  v7 = v12;
  v8 = v4;
  if ( v4 >= 0 )
  {
    v8 = 0;
    *a2 = *(_OWORD *)(v12 + 160);
    a2[1] = *(_OWORD *)(v7 + 176);
  }
  if ( v7 != 0 )
    SvcPtDereferencePartition(v7, v11);
  if ( v8 < 0 && (unsigned int)dword_180010000 > 2 )
  {
    v9 = 1;
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v9 = 0;
    if ( v9 != 0 )
    {
      v16 = 0;
      v19 = 0;
      v22 = 0;
      LOWORD(v11) = 493;
      v14[4] = (__int64)&v11;
      v13 = *a1;
      v17 = &v13;
      v20 = &v12;
      v15 = 2;
      v18 = 8;
      LODWORD(v12) = v8;
      v21 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E2CB, v5, v6, 5u, (__int64)v14);
    }
  }
  return (unsigned int)v8;
}


// ==================== 0x1800048b0: SvcCallPersistPartition ====================
__int64 __fastcall SvcCallPersistPartition(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // r8
  int v5; // r9d
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  v8 = 0;
  v7 = 0;
  v3 = SvcPtReferencePartitionById(v2, &v7, &v8);
  if ( v3 >= 0 )
  {
    v3 = SvcPersistPartitionPersist(v8, (__m128i *)(a1 + 1), v4, v5);
    if ( v3 >= 0 )
      v3 = 0;
  }
  if ( v8 != 0 )
    SvcPtDereferencePartition(v8, v7);
  return (unsigned int)v3;
}


// ==================== 0x180004930: SvcCallUnpersistPartition ====================
__int64 __fastcall SvcCallUnpersistPartition(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  int v3; // ebx
  int v4; // r8d
  int v5; // r9d
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = *a1;
  v8 = 0;
  v7 = 0;
  v3 = SvcPtReferencePartitionById(v1, &v7, &v8);
  if ( v3 >= 0 )
  {
    v3 = SvcPersistPartitionUnpersist(v8, v2, v4, v5);
    if ( v3 >= 0 )
      v3 = 0;
  }
  if ( v8 != 0 )
    SvcPtDereferencePartition(v8, v7);
  return (unsigned int)v3;
}


// ==================== 0x180004998: SvcPtDereferencePartition ====================
__int64 __fastcall SvcPtDereferencePartition(__int64 a1, int a2)
{
  __int64 v5; // rcx

  switch ( a2 )
  {
    case 0:
      v5 = a1 + 64;
      goto LABEL_8;
    case 1:
      SvcPtpReleaseAliveStateReference(a1, 1);
      v5 = a1 + 64;
LABEL_8:
      SkReleasePushLockExclusive(v5);
      return SkeLeaveCriticalRegion();
    case 2:
      return SvcPtpReleaseAliveStateReference(a1, 2);
    default:
      break;
  }
  SkReleasePushLockShared(a1 + 64);
  return SkeLeaveCriticalRegion();
}


// ==================== 0x180004a0c: SvcPtReferencePartitionById ====================
__int64 __fastcall SvcPtReferencePartitionById(__int64 a1, __int64 a2, __int64 a3)
{
  SkeEnterCriticalRegion();
  SkAcquirePushLockShared(&SvcPartitionLock);
  LODWORD(a3) = SvcPtpReferencePartitionByIdWithPartitionLockHeld(a1, a2, a3);
  SkReleasePushLockShared(&SvcPartitionLock);
  SkeLeaveCriticalRegion();
  return (unsigned int)a3;
}


// ==================== 0x180004a8c: SvcPtRemoveAndFreeAllPartitions ====================
__int64 SvcPtRemoveAndFreeAllPartitions()
{
  unsigned __int64 v0; // rcx
  int v1; // edi
  unsigned __int64 v2; // rax
  _QWORD *v3; // rdx
  unsigned __int64 v4; // rbx

  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(&SvcPartitionLock);
  v0 = SvcPartitionSetById;
  if ( (BYTE8(SvcPartitionSetById) & 1) != 0 && (_QWORD)SvcPartitionSetById != 0 )
    v0 = (unsigned __int64)&SvcPartitionSetById ^ SvcPartitionSetById;
  v1 = BYTE8(SvcPartitionSetById) & 1;
  if ( v0 != 0 )
  {
    while ( 1 )
    {
      v2 = *(_QWORD *)v0;
      if ( *(_QWORD *)v0 != 0 )
        break;
      v3 = (_QWORD *)(v0 + 8);
      v2 = *(_QWORD *)(v0 + 8);
      if ( v2 != 0 )
      {
LABEL_8:
        if ( v1 != 0 )
          v0 ^= v2;
        else
          v0 = v2;
        *v3 = 0;
      }
      else
      {
        v4 = *(_QWORD *)(v0 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v1 != 0 && v4 != 0 )
          v4 ^= v0;
        SvcPtpFreePartitionSetNode(v0, 0);
        if ( v4 == 0 )
          goto LABEL_17;
        v0 = v4;
      }
    }
    v3 = (_QWORD *)v0;
    goto LABEL_8;
  }
LABEL_17:
  SvcPartitionSetById = 0;
  SvcPartitionSetByLuid = 0;
  SkReleasePushLockExclusive(&SvcPartitionLock);
  return SkeLeaveCriticalRegion();
}


// ==================== 0x180004b78: SvcPtTerminatePartition ====================
__int64 __fastcall SvcPtTerminatePartition(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // edi
  int v6; // r8d
  char v7; // dl
  __int16 v9; // [rsp+30h] [rbp-39h] BYREF
  __int16 v10; // [rsp+34h] [rbp-35h] BYREF
  int v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h] BYREF
  __int64 v13[5]; // [rsp+50h] [rbp-19h] BYREF
  int v14; // [rsp+78h] [rbp+Fh]
  int v15; // [rsp+7Ch] [rbp+13h]
  __int64 *v16; // [rsp+80h] [rbp+17h]
  int v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+8Ch] [rbp+23h]
  int *v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]
  __int16 *v22; // [rsp+A0h] [rbp+37h]
  int v23; // [rsp+A8h] [rbp+3Fh]
  int v24; // [rsp+ACh] [rbp+43h]

  switch ( *(_DWORD *)(a1 + 56) )
  {
    case 1:
      goto LABEL_19;
    case 2:
      *(_DWORD *)(a1 + 464) = 0;
      goto LABEL_19;
    case 3:
      goto LABEL_9;
    default:
      break;
  }
  if ( *(_DWORD *)(a1 + 56) != 4 )
  {
    if ( *(_DWORD *)(a1 + 56) == 5 )
    {
      v5 = -1073700861;
      v6 = 1133;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 56) != 7 )
    {
      v5 = -1073741595;
      v6 = 1138;
      goto LABEL_12;
    }
LABEL_9:
    v5 = ShvlSetPartitionProperty(*(_QWORD *)(a1 + 48), 327693, 0);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a1 + 136) = 0;
      goto LABEL_19;
    }
    v6 = 1126;
LABEL_12:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      v7 = 1;
      if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
        v7 = 0;
      if ( v7 != 0 )
      {
        v15 = 0;
        v18 = 0;
        v21 = 0;
        v24 = 0;
        v13[4] = (__int64)&v9;
        v12 = *(_QWORD *)(a1 + 48);
        v16 = &v12;
        v19 = &v11;
        v10 = *(_WORD *)(a1 + 56);
        v22 = &v10;
        v9 = v6;
        v14 = 2;
        v17 = 8;
        v11 = v5;
        v20 = 4;
        v23 = 2;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E15A, v6, a4, 6u, (__int64)v13);
      }
    }
    return (unsigned int)v5;
  }
LABEL_19:
  if ( *(_DWORD *)(a1 + 56) != 7 )
    *(_DWORD *)(a1 + 56) = 4;
  return 0;
}


// ==================== 0x180004d1c: SvcPtpAcquireStateReference ====================
char __fastcall SvcPtpAcquireStateReference(__int64 a1, int a2)
{
  char v4; // dl
  __int16 v6; // [rsp+38h] [rbp-19h] BYREF
  __int16 v7; // [rsp+3Ch] [rbp-15h] BYREF
  __int64 v8; // [rsp+40h] [rbp-11h] BYREF
  __int64 v9[10]; // [rsp+48h] [rbp-9h] BYREF

  SkeEnterCriticalRegion();
  SkAcquirePushLockShared(a1 + 64);
  if ( *(_DWORD *)(a1 + 56) == a2 )
    return 1;
  if ( (unsigned int)dword_180010000 > 2 )
  {
    v4 = 1;
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v4 = 0;
    if ( v4 != 0 )
    {
      v9[5] = 2;
      v6 = 1863;
      v9[7] = 8;
      v9[4] = (__int64)&v6;
      v8 = *(_QWORD *)(a1 + 48);
      v9[6] = (__int64)&v8;
      v7 = *(_WORD *)(a1 + 56);
      v9[8] = (__int64)&v7;
      v9[9] = 2;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E1B5, 0, 2, 5u, (__int64)v9);
    }
  }
  SkReleasePushLockShared(a1 + 64);
  SkeLeaveCriticalRegion();
  return 0;
}


// ==================== 0x180004e64: SvcPtpAllocateAndInsertPartition ====================
__int64 __fastcall SvcPtpAllocateAndInsertPartition(__int64 a1, _QWORD *a2)
{
  char v4; // di
  char *Pool; // rax
  int v6; // r8d
  int v7; // r9d
  char *v8; // r14
  int v9; // ebx
  __int16 v10; // si
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  int v15; // esi
  int v16; // eax
  unsigned __int64 v17; // rax
  ULONG ClearBitsAndSet; // eax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rbx
  int v24; // esi
  unsigned __int64 v25; // rax
  __int16 v27; // [rsp+38h] [rbp-39h] BYREF
  int v28; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v29; // [rsp+40h] [rbp-31h] BYREF
  __int64 v30[5]; // [rsp+48h] [rbp-29h] BYREF
  int v31; // [rsp+70h] [rbp-1h]
  int v32; // [rsp+74h] [rbp+3h]
  __int64 *v33; // [rsp+78h] [rbp+7h]
  int v34; // [rsp+80h] [rbp+Fh]
  int v35; // [rsp+84h] [rbp+13h]
  int *v36; // [rsp+88h] [rbp+17h]
  int v37; // [rsp+90h] [rbp+1Fh]
  int v38; // [rsp+94h] [rbp+23h]

  v4 = 1;
  Pool = (char *)SkAllocatePool(1, 632, 1951430227);
  v8 = Pool;
  if ( Pool == nullptr )
  {
    v9 = -1073741670;
    v10 = 1203;
    goto LABEL_39;
  }
  memset(Pool, 0, 0x278u);
  *((_QWORD *)v8 + 6) = a1;
  SkInitializePushLock(v8 + 64);
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(v8 + 64);
  SkInitializePushLock(v8 + 80);
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(v8 + 80);
  SkInitializePushLock(v8 + 200);
  v9 = SvcCryptGenRandom((PUCHAR)v8 + 160, 0x20u);
  if ( v9 < 0 )
  {
    v10 = 1217;
LABEL_38:
    SkFreePool(1, v8);
LABEL_39:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
        v4 = 0;
      if ( v4 != 0 )
      {
        v32 = 0;
        v35 = 0;
        v38 = 0;
        v30[4] = (__int64)&v27;
        v33 = &v29;
        v36 = &v28;
        v27 = v10;
        v31 = 2;
        v29 = a1;
        v34 = 8;
        v28 = v9;
        v37 = 4;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E280, v6, v7, 5u, (__int64)v30);
      }
    }
    return (unsigned int)v9;
  }
  *((_DWORD *)v8 + 48) = -1;
  *((_QWORD *)v8 + 2) = -1;
  *((_QWORD *)v8 + 5) = -1;
  v11 = SvcPartitionSetById;
  if ( (BYTE8(SvcPartitionSetById) & 1) != 0 && (_QWORD)SvcPartitionSetById != 0 )
    v11 = (unsigned __int64)&SvcPartitionSetById ^ SvcPartitionSetById;
  if ( v11 != 0 )
  {
    v12 = *((_QWORD *)v8 + 6);
    do
    {
      if ( v12 >= *(_QWORD *)(v11 + 48) )
      {
        if ( v12 <= *(_QWORD *)(v11 + 48) )
          break;
        v13 = *(_QWORD *)(v11 + 8);
      }
      else
      {
        v13 = *(_QWORD *)v11;
      }
      if ( (BYTE8(SvcPartitionSetById) & 1) != 0 && v13 != 0 )
        v11 ^= v13;
      else
        v11 = v13;
    }
    while ( v11 != 0 );
    if ( v11 != 0 )
    {
      v9 = -1073741771;
      v10 = 1227;
      goto LABEL_38;
    }
  }
  v14 = SvcPartitionSetByLuid;
  if ( (BYTE8(SvcPartitionSetByLuid) & 1) != 0 && (_QWORD)SvcPartitionSetByLuid != 0 )
    v14 = (unsigned __int64)&SvcPartitionSetByLuid ^ SvcPartitionSetByLuid;
  v15 = BYTE8(SvcPartitionSetByLuid) & 1;
  if ( v14 != 0 )
  {
    do
    {
      v16 = memcmp(v8 + 160, (const void *)(v14 + 136), 0x20u);
      if ( v16 >= 0 )
      {
        if ( v16 <= 0 )
          break;
        v17 = *(_QWORD *)(v14 + 8);
      }
      else
      {
        v17 = *(_QWORD *)v14;
      }
      if ( v15 != 0 && v17 != 0 )
        v14 ^= v17;
      else
        v14 = v17;
    }
    while ( v14 != 0 );
    if ( v14 != 0 )
    {
      v9 = -1073741595;
      v10 = 1234;
      goto LABEL_38;
    }
  }
  ClearBitsAndSet = RtlFindClearBitsAndSet(&SvcPartitionSkIdBitmap, 1u, SvcPartitionSkIdBitmapHint);
  *((_DWORD *)v8 + 48) = ClearBitsAndSet;
  if ( ClearBitsAndSet == -1 )
  {
    v9 = -1073741670;
    v10 = 1245;
    goto LABEL_38;
  }
  SvcPartitionSkIdBitmapHint = ClearBitsAndSet + 1;
  if ( ClearBitsAndSet == 0x7FFF )
    SvcPartitionSkIdBitmapHint = 0;
  v20 = SvcPartitionSetById;
  if ( (BYTE8(SvcPartitionSetById) & 1) != 0 && (_QWORD)SvcPartitionSetById != 0 )
    v20 = (unsigned __int64)&SvcPartitionSetById ^ SvcPartitionSetById;
  LOBYTE(v19) = 0;
  if ( v20 != 0 )
  {
    v19 = *((_QWORD *)v8 + 6);
    while ( 1 )
    {
      if ( v19 >= *(_QWORD *)(v20 + 48) )
      {
        v21 = *(_QWORD *)(v20 + 8);
        if ( (BYTE8(SvcPartitionSetById) & 1) != 0 )
        {
          if ( v21 == 0 )
            goto LABEL_63;
          v21 ^= v20;
        }
        if ( v21 == 0 )
        {
LABEL_63:
          LOBYTE(v19) = 1;
          break;
        }
      }
      else
      {
        v21 = *(_QWORD *)v20;
        if ( (BYTE8(SvcPartitionSetById) & 1) != 0 )
        {
          if ( v21 == 0 )
            goto LABEL_57;
          v21 ^= v20;
        }
        if ( v21 == 0 )
        {
LABEL_57:
          LOBYTE(v19) = 0;
          break;
        }
      }
      v20 = v21;
    }
  }
  RtlRbInsertNodeEx(&SvcPartitionSetById, v20, v19, v8);
  v23 = SvcPartitionSetByLuid;
  if ( (BYTE8(SvcPartitionSetByLuid) & 1) != 0 && (_QWORD)SvcPartitionSetByLuid != 0 )
    v23 = (unsigned __int64)&SvcPartitionSetByLuid ^ SvcPartitionSetByLuid;
  LOBYTE(v22) = 0;
  v24 = BYTE8(SvcPartitionSetByLuid) & 1;
  if ( v23 != 0 )
  {
    while ( 1 )
    {
      if ( memcmp(v8 + 160, (const void *)(v23 + 136), 0x20u) < 0 )
      {
        v25 = *(_QWORD *)v23;
        if ( v24 != 0 )
        {
          if ( v25 == 0 )
            goto LABEL_79;
          v25 ^= v23;
        }
        if ( v25 == 0 )
        {
LABEL_79:
          LOBYTE(v22) = 0;
          break;
        }
      }
      else
      {
        v25 = *(_QWORD *)(v23 + 8);
        if ( v24 != 0 )
        {
          if ( v25 == 0 )
            goto LABEL_73;
          v25 ^= v23;
        }
        if ( v25 == 0 )
        {
LABEL_73:
          LOBYTE(v22) = 1;
          break;
        }
      }
      v23 = v25;
    }
  }
  RtlRbInsertNodeEx(&SvcPartitionSetByLuid, v23, v22, v8 + 24);
  v9 = 0;
  *a2 = v8;
  return (unsigned int)v9;
}


// ==================== 0x1800052c4: SvcPtpConstructPartition ====================
__int64 __fastcall SvcPtpConstructPartition(__int64 a1)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  SkInitializePushLock(a1 + 144);
  v2 = SkmmReserveMappingAddress(4096);
  *(_QWORD *)(a1 + 152) = v2;
  if ( v2 == 0 )
    return 3221225626LL;
  result = ShvlSetPartitionProperty(*(_QWORD *)(a1 + 48), 327692, 3);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 88) |= 1uLL;
    result = ShvlGetPartitionProperty(v4, 393221, &v6);
    if ( (int)result >= 0 )
    {
      v5 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 96) = v6;
      result = ShvlGetPartitionProperty(v5, 327708, &v6);
      if ( (int)result >= 0 )
      {
        if ( v6 == 1 )
        {
          result = SvcCryptPartitionConstruct(a1 + 608);
          if ( (int)result >= 0 )
            return 0;
        }
        else
        {
          return 3221225659LL;
        }
      }
    }
  }
  return result;
}


// ==================== 0x1800053ac: SvcPtpDestructPartition ====================
NTSTATUS __fastcall SvcPtpDestructPartition(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 v3; // rcx
  void *v4; // rcx

  if ( (*(_BYTE *)(a1 + 88) & 1) != 0 )
  {
    result = ShvlSetPartitionProperty(*(_QWORD *)(a1 + 48), 327692, 2);
    *(_QWORD *)(a1 + 88) &= ~1uLL;
  }
  if ( *(_DWORD *)(a1 + 72) != 1 )
  {
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 != 0 )
    {
      result = SkmmFreeReservedMapping(v3, 4096);
      *(_QWORD *)(a1 + 152) = 0;
    }
    v4 = *(void **)(a1 + 608);
    if ( v4 != nullptr )
      return BCryptDestroyKey(v4);
  }
  return result;
}


// ==================== 0x18000542c: SvcPtpFreePartition ====================
__int64 __fastcall SvcPtpFreePartition(__int64 a1)
{
  RtlClearBit(&SvcPartitionSkIdBitmap, *(_DWORD *)(a1 + 192));
  if ( SvcPartitionSkIdBitmapHint > *(_DWORD *)(a1 + 192) )
    SvcPartitionSkIdBitmapHint = *(_DWORD *)(a1 + 192);
  return SkFreePool(1, a1);
}


// ==================== 0x180005484: SvcPtpFreePartitionSetNode ====================
__int64 __fastcall SvcPtpFreePartitionSetNode(__int64 a1)
{
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(a1 + 64);
  SkeEnterCriticalRegion();
  SkAcquirePushLockExclusive(a1 + 80);
  return SvcPtpFreePartition(a1);
}


// ==================== 0x1800054dc: SvcPtpReferenceAliveState ====================
char __fastcall SvcPtpReferenceAliveState(__int64 a1, int a2)
{
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      return 0;
    SkeEnterCriticalRegion();
    SkAcquirePushLockShared(a1 + 80);
    if ( *(_DWORD *)(a1 + 72) != 0 )
    {
      SkReleasePushLockShared(a1 + 80);
      SkeLeaveCriticalRegion();
      return 0;
    }
  }
  else
  {
    SkeEnterCriticalRegion();
    SkAcquirePushLockExclusive(a1 + 80);
  }
  return 1;
}


// ==================== 0x180005568: SvcPtpReferencePartition ====================
__int64 __fastcall SvcPtpReferencePartition(__int64 a1, int a2, int a3, int a4)
{
  char v4; // di
  __int16 v6; // r14
  unsigned int v7; // ebx
  __int16 v8; // dx
  __int16 v10; // [rsp+38h] [rbp-29h] BYREF
  __int16 v11; // [rsp+3Ch] [rbp-25h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v13[5]; // [rsp+48h] [rbp-19h] BYREF
  int v14; // [rsp+70h] [rbp+Fh]
  int v15; // [rsp+74h] [rbp+13h]
  _DWORD *v16; // [rsp+78h] [rbp+17h]
  int v17; // [rsp+80h] [rbp+1Fh]
  int v18; // [rsp+84h] [rbp+23h]
  __int16 *v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+94h] [rbp+33h]

  v4 = 1;
  v6 = a2;
  if ( a2 != 0 )
  {
    switch ( a2 )
    {
      case 1:
        SkeEnterCriticalRegion((unsigned int)(a2 - 1));
        SkAcquirePushLockExclusive(a1 + 64);
        if ( SvcPtpReferenceAliveState(a1, 1) != 0 )
          return 0;
        SkReleasePushLockExclusive(a1 + 64);
        SkeLeaveCriticalRegion();
        v7 = 0xC0000184;
        v8 = 1561;
        break;
      case 2:
        if ( SvcPtpReferenceAliveState(a1, 2) != 0 )
          return 0;
        v7 = 0xC0000184;
        v8 = 1569;
        break;
      case 3:
        if ( SvcPtpAcquireStateReference(a1, 2) != 0 )
          return 0;
        v7 = 0xC0000184;
        v8 = 1576;
        break;
      case 4:
        if ( SvcPtpAcquireStateReference(a1, 3) == 0 )
        {
          v7 = 0xC0000184;
          v8 = 1593;
          break;
        }
        return 0;
      case 5:
        v12[0] = 3;
        v12[1] = 7;
        if ( (unsigned __int8)SvcPtpTryAcquireStateReferenceAny(a1, v12) == 0 )
        {
          v7 = 0xC0000184;
          v8 = 1615;
          break;
        }
        if ( SvcPtpReferenceAliveState(a1, 2) == 0 )
        {
          SkReleasePushLockShared(a1 + 64);
          SkeLeaveCriticalRegion();
          v7 = 0xC0000184;
          v8 = 1621;
          break;
        }
LABEL_33:
        SkReleasePushLockShared(a1 + 80);
        SkeLeaveCriticalRegion();
        return 0;
      case 6:
        if ( SvcPtpAcquireStateReference(a1, 4) == 0 )
        {
          v7 = 0xC0000184;
          v8 = 1639;
          break;
        }
        if ( SvcPtpReferenceAliveState(a1, 2) == 0 )
        {
          SkReleasePushLockShared(a1 + 64);
          SkeLeaveCriticalRegion();
          v7 = 0xC0000184;
          v8 = 1645;
          break;
        }
        goto LABEL_33;
      default:
        v7 = 0xC000000D;
        v8 = 1660;
        break;
    }
  }
  else
  {
    SkeEnterCriticalRegion(0);
    SkAcquirePushLockExclusive(a1 + 64);
    if ( SvcPtpReferenceAliveState(a1, 2) != 0 )
      goto LABEL_33;
    SkReleasePushLockExclusive(a1 + 64);
    SkeLeaveCriticalRegion();
    v7 = 0xC0000184;
    v8 = 1540;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v4 = 0;
    if ( v4 != 0 )
    {
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v13[4] = (__int64)&v10;
      v16 = v12;
      v19 = &v11;
      v10 = v8;
      v14 = 2;
      v12[0] = v7;
      v17 = 4;
      v11 = v6;
      v20 = 2;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E318, a3, a4, 5u, (__int64)v13);
    }
  }
  return v7;
}


// ==================== 0x1800058ac: SvcPtpReferencePartitionByIdWithPartitionLockHeld ====================
__int64 __fastcall SvcPtpReferencePartitionByIdWithPartitionLockHeld(unsigned __int64 a1, int *a2, __int64 *a3, int a4)
{
  char v4; // si
  __int64 v5; // rbx
  __int64 v8; // rax
  int v9; // edi
  __int16 v10; // dx
  __int16 v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int64 v15[5]; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+6Ch] [rbp+3h]
  __int64 *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  int *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]

  v4 = 1;
  v5 = SvcPartitionSetById;
  if ( (BYTE8(SvcPartitionSetById) & 1) != 0 && (_QWORD)SvcPartitionSetById != 0 )
    v5 = (unsigned __int64)&SvcPartitionSetById ^ SvcPartitionSetById;
  while ( v5 != 0 )
  {
    if ( a1 >= *(_QWORD *)(v5 + 48) )
    {
      if ( a1 <= *(_QWORD *)(v5 + 48) )
        break;
      v8 = *(_QWORD *)(v5 + 8);
    }
    else
    {
      v8 = *(_QWORD *)v5;
    }
    if ( (BYTE8(SvcPartitionSetById) & 1) != 0 && v8 != 0 )
      v5 ^= v8;
    else
      v5 = v8;
  }
  if ( v5 != 0 )
  {
    v9 = SvcPtpReferencePartition(v5, *a2, (int)a3, a4);
    if ( v9 >= 0 )
    {
      *a3 = v5;
      return 0;
    }
    v10 = 913;
  }
  else
  {
    v9 = -1073741275;
    v10 = 907;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v4 = 0;
    if ( v4 != 0 )
    {
      v17 = 0;
      v20 = 0;
      v23 = 0;
      v15[4] = (__int64)&v12;
      v18 = (__int64 *)&v14;
      v21 = &v13;
      v12 = v10;
      v16 = 2;
      v14 = a1;
      v19 = 8;
      v13 = v9;
      v22 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E570, (int)a3, a4, 5u, (__int64)v15);
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x180005a24: SvcPtpReleaseAliveStateReference ====================
__int64 __fastcall SvcPtpReleaseAliveStateReference(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      return result;
    SkReleasePushLockShared(a1 + 80);
  }
  else
  {
    SkReleasePushLockExclusive(a1 + 80);
  }
  return SkeLeaveCriticalRegion();
}


// ==================== 0x180005a6c: SvcPtpRemoveAndFreePartition ====================
__int64 __fastcall SvcPtpRemoveAndFreePartition(__int64 a1)
{
  RtlRbRemoveNode(&SvcPartitionSetById, a1);
  RtlRbRemoveNode(&SvcPartitionSetByLuid, a1 + 24);
  return SvcPtpFreePartition(a1);
}


// ==================== 0x180005ab8: SvcPtpTryAcquireStateReferenceAny ====================
char __fastcall SvcPtpTryAcquireStateReferenceAny(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // eax
  char v5; // dl
  __int16 v7; // [rsp+38h] [rbp-19h] BYREF
  __int16 v8; // [rsp+3Ch] [rbp-15h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  __int64 v10[10]; // [rsp+48h] [rbp-9h] BYREF

  SkeEnterCriticalRegion(a1);
  SkAcquirePushLockShared(a1 + 64);
  v4 = 0;
  v5 = 1;
  do
  {
    if ( *(_DWORD *)(a1 + 56) == *a2 )
      return 1;
    ++v4;
    ++a2;
  }
  while ( v4 < 2 );
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 1) == 0 || (qword_180010018 & 1) != qword_180010018 )
      v5 = 0;
    if ( v5 != 0 )
    {
      v10[5] = 2;
      v7 = 1914;
      v10[7] = 8;
      v10[4] = (__int64)&v7;
      v9 = *(_QWORD *)(a1 + 48);
      v10[6] = (__int64)&v9;
      v8 = *(_WORD *)(a1 + 56);
      v10[8] = (__int64)&v8;
      v10[9] = 2;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E5BC, 0, 2, 5u, (__int64)v10);
    }
  }
  SkReleasePushLockShared(a1 + 64);
  SkeLeaveCriticalRegion();
  return 0;
}


// ==================== 0x180005c10: SvcCallImportGpaPage ====================
__int64 __fastcall SvcCallImportGpaPage(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int16 v6; // di
  unsigned int v7; // r13d
  unsigned __int64 v8; // rsi
  int v9; // r9d
  char v10; // r14
  int v11; // ebx
  unsigned int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // r15d
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r12
  char v19; // al
  int v20; // esi
  unsigned int v21; // r12d
  unsigned int v22; // ebx
  char v23; // r8
  _DWORD *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rbx
  __int64 v28; // rdx
  _BOOL8 v29; // rcx
  __int64 *v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  int v34; // r8d
  unsigned __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // si
  __int64 v40; // rcx
  __int64 *v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int16 v44; // ax
  __int64 v46; // rcx
  char v47; // [rsp+70h] [rbp+0h]
  __int16 v48; // [rsp+74h] [rbp+4h] BYREF
  __int16 v49; // [rsp+78h] [rbp+8h] BYREF
  unsigned int v50; // [rsp+7Ch] [rbp+Ch] BYREF
  __int64 v51; // [rsp+80h] [rbp+10h] BYREF
  int v52; // [rsp+88h] [rbp+18h] BYREF
  int v53; // [rsp+8Ch] [rbp+1Ch]
  unsigned int v54; // [rsp+90h] [rbp+20h]
  int v55; // [rsp+94h] [rbp+24h] BYREF
  int v56; // [rsp+98h] [rbp+28h] BYREF
  unsigned int v57; // [rsp+9Ch] [rbp+2Ch]
  __int64 v58; // [rsp+A0h] [rbp+30h]
  __int64 v59; // [rsp+A8h] [rbp+38h]
  unsigned __int64 v60; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v61; // [rsp+B8h] [rbp+48h]
  unsigned int *v62; // [rsp+C0h] [rbp+50h]
  __int128 v63; // [rsp+C8h] [rbp+58h] BYREF
  void *v64[2]; // [rsp+D8h] [rbp+68h]
  __int128 v65; // [rsp+E8h] [rbp+78h]
  __int64 v66; // [rsp+F8h] [rbp+88h]
  __int128 v67; // [rsp+100h] [rbp+90h] BYREF
  void *Src[2]; // [rsp+110h] [rbp+A0h]
  __int128 v69; // [rsp+120h] [rbp+B0h]
  __int64 v70; // [rsp+130h] [rbp+C0h]
  __int128 v71; // [rsp+138h] [rbp+C8h] BYREF
  void *v72[2]; // [rsp+148h] [rbp+D8h]
  _QWORD v73[2]; // [rsp+158h] [rbp+E8h]
  unsigned __int64 v74; // [rsp+168h] [rbp+F8h]
  __int64 v75[160]; // [rsp+170h] [rbp+100h] BYREF
  __int64 v76[15]; // [rsp+670h] [rbp+600h] BYREF
  __int64 v77; // [rsp+6E8h] [rbp+678h]
  _QWORD v78[32]; // [rsp+6F0h] [rbp+680h] BYREF

  v54 = a2;
  v4 = a2;
  v59 = a1;
  v5 = a1;
  v66 = 0;
  LOBYTE(v48) = 0;
  v74 = 0;
  v47 = 0;
  v6 = 0;
  v70 = 0;
  v7 = 0;
  LOBYTE(v49) = 0;
  v8 = 0;
  v50 = 0;
  v52 = 0;
  v51 = 0;
  v60 = 0;
  v62 = a4;
  memset(v75, 0, sizeof(v75));
  v10 = 1;
  v63 = 0;
  *(_OWORD *)v64 = 0;
  v65 = 0;
  v71 = 0;
  *(_OWORD *)v72 = 0;
  *(_OWORD *)v73 = 0;
  v67 = 0;
  *(_OWORD *)Src = 0;
  v69 = 0;
  if ( *(_DWORD *)(a1 + 12) != 0 )
  {
    v11 = -1073741811;
    v6 = 117;
    goto LABEL_90;
  }
  v12 = *(_DWORD *)(a1 + 8);
  v13 = v12 >> 3;
  if ( ((v12 >> 3) & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741811;
    v6 = 124;
LABEL_5:
    v8 = 0;
LABEL_89:
    v4 = v54;
LABEL_90:
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
        v10 = 0;
      if ( v10 != 0 )
      {
        v49 = v6;
        v76[4] = (__int64)&v49;
        v60 = *(_QWORD *)v5;
        v76[6] = (__int64)&v60;
        v76[8] = (__int64)&v56;
        v76[10] = (__int64)&v51;
        v76[12] = (__int64)&v55;
        v44 = *(_WORD *)(v5 + 8) & 7;
        v76[5] = 2;
        v48 = v44;
        v76[14] = (__int64)&v48;
        v76[7] = 8;
        v56 = v11;
        v76[9] = 4;
        v51 = v8;
        v76[11] = 8;
        v55 = v4;
        v76[13] = 4;
        v77 = 2;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E6DA, 7, v9, 8u, (__int64)v76);
      }
    }
    goto LABEL_96;
  }
  v14 = v12 & 7;
  if ( v14 != 0 )
  {
    if ( v14 != 1 && v14 != 2 )
    {
      v11 = -1073741811;
      v6 = 130;
      goto LABEL_5;
    }
    v15 = 2;
  }
  else
  {
    v15 = 3;
  }
  v16 = *(_QWORD *)a1;
  v56 = v15;
  v17 = SvcPtReferencePartitionById(v16, (__int64)&v56, (__int64)&v51);
  v18 = v51;
  v58 = v51;
  v11 = v17;
  if ( v17 < 0 )
  {
    v6 = 134;
    goto LABEL_76;
  }
  v11 = SvcImptpValidateImportType(v51, v14);
  if ( v11 < 0 )
  {
    v6 = 136;
    goto LABEL_76;
  }
  v19 = v13 & 1;
  v53 = v13 & 1;
  v20 = v13 & 2;
  v21 = v14 != 0 ? 64 : 8;
  v55 = v20;
  if ( v14 != 1 && v20 == 0 )
  {
    v11 = -1073741811;
    v6 = 158;
    goto LABEL_19;
  }
  v22 = v54;
  v57 = 0;
  v9 = 4095;
  if ( v54 >= 0x10 )
    v22 = 16;
  v61 = v22;
  if ( v22 != 0 )
  {
    v23 = 0;
    v24 = (_DWORD *)(v59 + 32);
    v51 = 0;
    while ( 1 )
    {
      v60 = *((_QWORD *)v24 - 2);
      if ( v60 >= 0x10000000000000LL )
      {
        v11 = -1073741811;
        v6 = 179;
LABEL_19:
        v18 = v58;
LABEL_76:
        if ( v50 > v7 )
        {
          v40 = 2LL * v7;
          v41 = (__int64 *)(v59 + 24LL * v7 + 16);
          v42 = v50 - v7;
          do
          {
            v75[v40 + 1] = 0;
            v40 += 2;
            v43 = *v41;
            v41 += 3;
            v73[v40 + 1] = ((v43 & 0xFFFFFFFFFFLL) << 12) | 1;
            v75[v40 - 1] = v78[v40 - 1];
            --v42;
          }
          while ( v42 != 0 );
          v52 = v50 - v7;
          ShvlUnlockSparseGpaPageMapping(*(_QWORD *)(v18 + 48), &v75[2 * v7], &v52);
          v50 -= v52;
        }
        goto LABEL_80;
      }
      if ( v19 != 0 && (*(v24 - 2) & 0xFFFLL) != 0 )
      {
LABEL_41:
        v11 = -1073740684;
        v6 = 190;
        goto LABEL_19;
      }
      if ( v55 == 0 )
        goto LABEL_34;
      if ( (((v14 != 0 ? 64 : 8) + 4095LL + (*v24 & 0xFFFLL)) & 0x3000) != 0x1000 )
        goto LABEL_41;
      v25 = *(_QWORD *)v24 >> 12;
      v26 = *(_QWORD *)v24 & 0xFFFLL;
      *(_QWORD *)&v69 = 0;
      v70 = v25;
      v67 = 0;
      DWORD2(v67) = 655416;
      *(_OWORD *)Src = 0;
      DWORD2(v69) = v14 != 0 ? 64 : 8;
      HIDWORD(v69) = v26;
      v11 = SkmmMapMdl(&v67, 0);
      if ( v11 < 0 )
      {
        v6 = 205;
        goto LABEL_19;
      }
      v47 = 1;
      if ( v14 != 0 )
        break;
      v27 = &v75[v57 + 32];
      memmove(v27, Src[1], v21);
      v11 = SvcImptpValidateGpaPageBootMetadata(v27);
      if ( v11 < 0 )
      {
        v6 = 214;
        goto LABEL_19;
      }
      v28 = v51;
      v23 = 1;
      v22 = v61;
      v29 = (*(_DWORD *)((_BYTE *)&v75[32] + v51) & 4LL) == 0;
LABEL_35:
      *(__int64 *)((char *)v75 + v28) = v29 | ((*((_QWORD *)v24 - 2) & 0xFFFFFFFFFFLL) << 12);
      if ( v23 != 0 )
      {
        SkmmUnmapMdl(&v67);
        v23 = 0;
        v47 = 0;
      }
      v24 += 6;
      v51 += 8;
      if ( ++v57 >= v22 )
        goto LABEL_43;
      v19 = v53;
      v9 = 4095;
    }
    v30 = &v75[8 * (unsigned __int64)v57 + 32];
    memmove(v30, Src[1], v21);
    SvcImptpValidateGpaPageFullMetadata(v30);
    v22 = v61;
    v23 = 1;
LABEL_34:
    v28 = v51;
    v29 = false;
    goto LABEL_35;
  }
LABEL_43:
  v18 = v58;
  v50 = v22;
  v31 = ShvlLockSparseGpaPageMapping(*(_QWORD *)(v58 + 48), 0, v75, v78, &v50);
  v11 = v31;
  if ( v50 != 0 )
  {
    if ( v14 == 0 )
    {
      SkeEnterCriticalRegion(v32);
      SkAcquirePushLockExclusive(v18 + 472);
      LOBYTE(v49) = 1;
    }
    if ( v50 != 0 )
    {
      while ( 1 )
      {
        v51 = 3LL * v7;
        v33 = v78[2 * v7];
        if ( (v33 & 1) == 0 )
        {
          v11 = -1073741788;
          v6 = 295;
          goto LABEL_107;
        }
        if ( (v33 & 0x1E) != 2 )
          break;
        v66 = (v33 >> 12) & 0xFFFFFFFFFFLL;
        v63 = 0;
        DWORD2(v63) = 655416;
        *(_QWORD *)&v65 = 0;
        *((_QWORD *)&v65 + 1) = 4096;
        *(_OWORD *)v64 = 0;
        v11 = SkmmMapMdl(&v63, 16386);
        if ( v11 < 0 )
        {
          v6 = 310;
LABEL_107:
          v39 = 0;
          goto LABEL_72;
        }
        v34 = v53;
        if ( (_BYTE)v53 != 0 )
        {
          *(_OWORD *)v73 = 0;
          LODWORD(v73[1]) = 4096;
          v71 = 0;
          v35 = *(_QWORD *)(v59 + 8 * v51 + 24);
          DWORD2(v71) = 655416;
          v74 = v35 >> 12;
          *(_OWORD *)v72 = 0;
          HIDWORD(v73[1]) = v35 & 0xFFF;
          v11 = SkmmMapMdl(&v71, 0);
          if ( v11 < 0 )
          {
            v6 = 322;
            v39 = 1;
            goto LABEL_72;
          }
          v34 = v53;
          LOBYTE(v48) = 1;
        }
        v36 = v51;
        v37 = v59;
        v38 = v78[2 * v7 + 1];
        v75[2 * v7 + 1] = v38;
        v75[2 * v7] = ((*(_QWORD *)(v37 + 8 * v36 + 16) & 0xFFFFFFFFFFLL) << 12) | 1;
        if ( v55 != 0 )
        {
          if ( v14 != 0 )
            v75[2 * v7 + 1] = v75[8 * (unsigned __int64)v7 + 32]
                            ^ (v38
                             ^ v75[8 * (unsigned __int64)v7 + 32])
                            & 0xFFFFFFFC00000000uLL;
          else
            v75[2 * v7 + 1] = v38 & 0xFFFFFFFE003C003CuLL ^ v75[v7 + 32] & 3 | 0x2003C003CLL;
        }
        if ( (_BYTE)v34 != 0 )
        {
          memmove(v64[1], v72[1], 0x1000u);
          v34 = v53;
        }
        if ( v14 == 0 )
        {
          if ( (_BYTE)v34 == 0 )
            SkeCacheInvalidatePage(v64[1]);
          v11 = VbsVmBootMeasurementRecordGpaPage(
                  *(_QWORD *)(v18 + 488),
                  *(_QWORD *)(v59 + 8 * v36 + 16),
                  v34,
                  v75[v7 + 32],
                  v64[1]);
          if ( v11 < 0 )
          {
            SvcImptpCancelImport(v18);
            v6 = 390;
            v39 = 1;
            goto LABEL_72;
          }
        }
        SkmmUnmapMdl(&v63);
        v52 = 1;
        v11 = ShvlUnlockSparseGpaPageMapping(*(_QWORD *)(v18 + 48), &v75[2 * v7], &v52);
        if ( v11 < 0 )
        {
          v46 = *(_QWORD *)(v18 + 488);
          if ( v46 != 0 && *(_DWORD *)(v46 + 64) != 0 && *(_DWORD *)(v46 + 68) != 0 )
            RemoveRecordEntry((struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *)v46, 1u);
          v6 = 414;
          goto LABEL_71;
        }
        if ( (_BYTE)v48 != 0 )
        {
          SkmmUnmapMdl(&v71);
          LOBYTE(v48) = 0;
        }
        if ( ++v7 >= v50 )
          goto LABEL_70;
      }
      v11 = -1073741788;
      v6 = 303;
      goto LABEL_107;
    }
LABEL_70:
    v11 = 0;
LABEL_71:
    v39 = 0;
LABEL_72:
    if ( (_BYTE)v49 != 0 )
    {
      SkReleasePushLockExclusive(v18 + 472);
      SkeLeaveCriticalRegion();
    }
    if ( v39 != 0 )
      SkmmUnmapMdl(&v63);
    goto LABEL_76;
  }
  if ( v31 == -1070268391 )
    v11 = -1073741267;
  v6 = 264;
LABEL_80:
  if ( v18 != 0 )
    SvcPtDereferencePartition(v18, v56);
  if ( (_BYTE)v48 != 0 )
    SkmmUnmapMdl(&v71);
  if ( v47 != 0 )
    SkmmUnmapMdl(&v67);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741267 )
  {
    v5 = v59;
    v8 = v60;
    goto LABEL_89;
  }
LABEL_96:
  *v62 = v7;
  return (unsigned int)v11;
}


// ==================== 0x180006630: SvcCallImportVpRegister ====================
__int64 __fastcall SvcCallImportVpRegister(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *a4)
{
  unsigned int v4; // r12d
  struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *v6; // rsi
  int v7; // r9d
  int v8; // edx
  __int64 v9; // rdi
  char v10; // r13
  unsigned __int8 v11; // r12
  int RecordEntry; // ebx
  __int16 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int8 v16; // cl
  int v17; // r12d
  unsigned int v18; // ebx
  _OWORD *v19; // r12
  int v20; // eax
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // rbx
  __m128i v26; // xmm6
  __int16 v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD Buf1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v36[28]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v37[258]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v38[14]; // [rsp+1180h] [rbp+1080h] BYREF

  v4 = a2;
  v30 = a2;
  v33 = a4;
  v6 = a4;
  memset(v36, 0, sizeof(v36));
  v32 = 3;
  v8 = 0;
  v9 = 0;
  v31 = 0;
  v34 = 0;
  v10 = 1;
  v29 = 0;
  if ( *(_DWORD *)(a1 + 8) != 0 || *(_BYTE *)(a1 + 13) != 0 || *(_WORD *)(a1 + 14) != 0 )
  {
    RecordEntry = -1073741811;
    v13 = 547;
    goto LABEL_32;
  }
  v11 = *(_BYTE *)(a1 + 12);
  LOBYTE(v28) = v11;
  if ( v11 < 3u )
  {
    RecordEntry = SvcPtReferencePartitionById(*(_QWORD *)a1, (__int64)&v32, (__int64)&v34);
    if ( RecordEntry < 0 )
    {
      v8 = v29;
      v13 = 559;
      v9 = v34;
      goto LABEL_6;
    }
    SkeEnterCriticalRegion(v14);
    v9 = v34;
    SkAcquirePushLockExclusive(v34 + 472);
    v16 = v11;
    v17 = 1 << v11;
    if ( (v17 & *(_DWORD *)(v9 + 480)) == 0 )
    {
      v36[2] = 2;
      v36[24] = 2147483649LL;
      v36[23] = 1280;
      LOBYTE(v15) = v16;
      v36[26] = 32;
      RecordEntry = ShvlEnableVpVtlForPartition(*(_QWORD *)(v9 + 48), 0, v15, v36);
      if ( RecordEntry < 0 )
      {
        v13 = 586;
        goto LABEL_28;
      }
      *(_DWORD *)(v9 + 480) |= v17;
    }
    v18 = 0;
    if ( v30 == 0 )
      goto LABEL_27;
    v19 = (_OWORD *)(a1 + 16);
    do
    {
      v20 = *(_DWORD *)v19;
      Buf1[0] = 0;
      Buf1[1] = v19[1];
      LODWORD(Buf1[0]) = v20;
      if ( memcmp(Buf1, v19, 0x20u) != 0 )
        break;
      ++v18;
      v19 += 2;
    }
    while ( v18 < v30 );
    v6 = v33;
    v13 = v31;
    if ( v18 != 0 )
    {
      LOBYTE(v21) = v28;
      v29 = v18;
      v22 = ShvlSetVpRegisters(*(_QWORD *)(v9 + 48), 0, v21, a1 + 16, &v29);
      RecordEntry = v22;
      if ( *(_DWORD *)(v9 + 464) != 1 )
      {
        *(_DWORD *)v6 = v29;
        v13 = 0;
LABEL_30:
        SkReleasePushLockExclusive(v9 + 472);
        SkeLeaveCriticalRegion();
        v8 = v29;
        v4 = v30;
        goto LABEL_33;
      }
      v31 = v22;
      v23 = v29;
      v24 = 0;
      if ( v29 == 0 )
      {
LABEL_23:
        RecordEntry = v31;
LABEL_29:
        *(_DWORD *)v6 = v23;
        goto LABEL_30;
      }
      while ( 1 )
      {
        v25 = 32LL * v24;
        v33 = *(struct _VBS_VM_BOOT_MEASUREMENT_HANDLE **)(v9 + 488);
        v26 = *(__m128i *)(v25 + a1 + 32);
        if ( v33 == nullptr )
          break;
        memset(v37, 0, sizeof(v37));
        v37[1].m128i_i8[4] = v28;
        v37[1].m128i_i32[3] = *(_DWORD *)(v25 + a1 + 16);
        v37[0].m128i_i64[0] = 48;
        v37[2] = v26;
        RecordEntry = CreateRecordEntry(v33, (struct _VBS_VM_BOOT_MEASUREMENT_CHUNK *)v37);
        if ( RecordEntry < 0 )
          goto LABEL_25;
        v23 = v29;
        if ( ++v24 >= v29 )
          goto LABEL_23;
      }
      RecordEntry = -1073741816;
LABEL_25:
      SvcImptpCancelImport(v9);
      v13 = 655;
    }
    else
    {
LABEL_27:
      RecordEntry = -1073741811;
      v13 = 619;
    }
LABEL_28:
    v23 = v29;
    goto LABEL_29;
  }
  RecordEntry = -1073741811;
  v13 = 554;
LABEL_6:
  v4 = v30;
LABEL_32:
  *(_DWORD *)v6 = v8;
LABEL_33:
  if ( v9 != 0 )
  {
    SvcPtDereferencePartition(v9, v32);
    v8 = v29;
  }
  if ( RecordEntry < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
      v10 = 0;
    if ( v10 != 0 )
    {
      v32 = v8;
      v38[4] = (__int64)&v28;
      v33 = *(struct _VBS_VM_BOOT_MEASUREMENT_HANDLE **)a1;
      v38[6] = (__int64)&v33;
      v38[8] = (__int64)&v31;
      v38[10] = (__int64)&v32;
      v38[12] = (__int64)&v30;
      v28 = v13;
      v38[5] = 2;
      v38[7] = 8;
      v31 = RecordEntry;
      v38[9] = 4;
      v38[11] = 4;
      v30 = v4;
      v38[13] = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E932, 0, v7, 7u, (__int64)v38);
    }
  }
  return (unsigned int)RecordEntry;
}


// ==================== 0x180006a90: SvcCallResetGpaPages ====================
__int64 __fastcall SvcCallResetGpaPages(__int64 *a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned __int64 v4; // rsi
  __int64 *v5; // rdi
  __int16 v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // r12
  int v13; // ebx
  char v14; // r14
  unsigned int v15; // edx
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // esi
  unsigned int v19; // edx
  __int64 *v20; // r8
  unsigned __int64 v21; // rcx
  __int64 i; // r9
  unsigned __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // edi
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // r12
  unsigned __int64 v32; // rax
  __int64 *v33; // r9
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v38; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v44; // [rsp+58h] [rbp-A8h]
  _DWORD *v45; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v46; // [rsp+70h] [rbp-90h] BYREF
  __int128 v47; // [rsp+80h] [rbp-80h]
  __int128 v48; // [rsp+90h] [rbp-70h]
  _QWORD v49[64]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v50[128]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v51[14]; // [rsp+6A0h] [rbp+5A0h] BYREF
  _QWORD v52[128]; // [rsp+710h] [rbp+610h] BYREF

  v4 = a2;
  v5 = a1;
  v44 = a1;
  v42 = a2;
  v45 = a4;
  memset(v49, 0, sizeof(v49));
  v40 = 6;
  v38 = 0;
  v39 = 0;
  v43 = 0;
  v6 = 0;
  v7 = 0;
  memset(v50, 0, sizeof(v50));
  v8 = *v5;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v9 = SvcPtReferencePartitionById(v8, (__int64)&v40, (__int64)&v43);
  v12 = v43;
  v13 = v9;
  v41 = v43;
  v14 = 1;
  if ( v9 < 0 )
  {
    v6 = 758;
LABEL_3:
    v15 = v38;
    goto LABEL_47;
  }
  v16 = v5[1];
  if ( v16 > 0x10000000000000LL )
  {
    v13 = -1073741811;
    v6 = 765;
    goto LABEL_3;
  }
  if ( v4 >= 0x10000000000000LL - v16 )
    v17 = -*((_DWORD *)v5 + 2);
  else
    v17 = v4;
  v18 = 0;
  if ( v17 == 0 )
  {
    v13 = -1073741811;
    v15 = v38;
    v6 = 771;
LABEL_47:
    if ( v15 > v7 )
    {
      v33 = &v50[2 * v7];
      v34 = (v7 + v5[1]) << 12;
      v35 = v15 - v7;
      do
      {
        v33[1] = 0;
        v36 = v34 & 0xFFFFFFFFFF000LL;
        v34 += 4096;
        *v33 = v36;
        v33 += 2;
        --v35;
      }
      while ( v35 != 0 );
      v39 = v15 - v7;
      ShvlUnlockSparseGpaPageMapping(*(_QWORD *)(v12 + 48), &v50[2 * v7], &v39);
      v38 -= v39;
    }
    goto LABEL_51;
  }
  v19 = 64;
  if ( v17 < 0x40 )
    v19 = v17;
  v20 = v50;
  v21 = v16 << 12;
  for ( i = v19; i != 0; --i )
  {
    v23 = v21;
    v21 += 4096LL;
    *v20++ = v23 & 0xFFFFFFFFFF000LL;
  }
  v38 = v19;
  v24 = ShvlLockSparseGpaPageMapping(*(_QWORD *)(v12 + 48), 0, v50, v52, &v38);
  v15 = v38;
  v13 = v24;
  if ( v38 == 0 )
  {
    if ( v24 == -1070268391 )
      v13 = -1073741267;
    v6 = 800;
    goto LABEL_51;
  }
  v11 = 0;
  do
  {
    v10 = v52[2 * v11];
    if ( (v10 & 0x1E) != 2 )
    {
      v13 = -1073741788;
      v6 = 818;
      goto LABEL_47;
    }
    v50[2 * v11 + 1] = 0;
    v25 = v50[2 * v11 + 1];
    v50[2 * v11] = ((v5[1] + v11) << 12) & 0xFFFFFFFFFF000LL | 1;
    v50[2 * v11 + 1] = v25 & 0xFFFFFFFC00000000uLL | 0x2003C003ELL;
    if ( (v10 & 1) != 0 )
    {
      v26 = v18;
      v10 = (v10 >> 12) & 0xFFFFFFFFFFLL;
      ++v18;
      v49[v26] = v10;
    }
    ++v11;
  }
  while ( v11 < v15 );
  v27 = 0;
  if ( v18 == 0 )
  {
    v27 = v15;
LABEL_30:
    if ( v27 != 0 )
    {
      v39 = v27;
      v29 = ShvlUnlockSparseGpaPageMapping(*(_QWORD *)(v12 + 48), v50, &v39);
      v7 = v39;
      v13 = v29;
      if ( v29 >= 0 )
        v13 = 0;
      else
        v6 = 924;
      v15 = v38;
    }
    v5 = v44;
    goto LABEL_47;
  }
  *(_QWORD *)&v48 = 0;
  v46 = 0;
  *((_QWORD *)&v48 + 1) = v18 << 12;
  v47 = 0;
  DWORD2(v46) = 655920;
  v13 = SkmmMapMdl(&v46, 16386);
  if ( v13 >= 0 )
  {
    SkeZeroPages(*((_QWORD *)&v47 + 1), v18 << 12);
    do
      SkeCacheInvalidatePage(*((_QWORD *)&v47 + 1) + (v27++ << 12));
    while ( v27 < v18 );
    SkmmUnmapMdl(&v46);
    v15 = v38;
    v27 = v38;
LABEL_29:
    v12 = v41;
    goto LABEL_30;
  }
  v15 = v38;
  if ( v38 != 0 )
  {
    while ( 1 )
    {
      if ( (v52[2 * v27] & 1) != 0 )
      {
        SkeEnterCriticalRegion(v28);
        v30 = v41;
        v31 = v41 + 144;
        SkAcquirePushLockExclusive(v41 + 144);
        v32 = v52[2 * v27];
        *(_QWORD *)&v48 = 0;
        v46 = 0;
        DWORD2(v46) = 655920;
        v49[0] = (v32 >> 12) & 0xFFFFFFFFFFLL;
        v47 = 0;
        *((_QWORD *)&v48 + 1) = 4096;
        v13 = SkmmMapMdlWithReservedMapping(&v46, 16386, *(_QWORD *)(v30 + 152));
        if ( v13 >= 0 )
        {
          SkeZeroPages(*((_QWORD *)&v47 + 1), 4096);
          SkeCacheInvalidatePage(*((_QWORD *)&v47 + 1));
          SkmmUnmapMdl(&v46);
        }
        SkReleasePushLockExclusive(v31);
        SkeLeaveCriticalRegion();
        if ( v13 < 0 )
        {
          v15 = v38;
          v6 = 897;
          goto LABEL_29;
        }
        v15 = v38;
      }
      if ( ++v27 >= v15 )
        goto LABEL_29;
    }
  }
LABEL_51:
  if ( v41 != 0 )
    SvcPtDereferencePartition(v41, v40);
  *v45 = v7;
  if ( v13 < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
      v14 = 0;
    if ( v14 != 0 )
    {
      LOWORD(v40) = v6;
      v51[4] = (__int64)&v40;
      v51[5] = 2;
      v51[6] = (__int64)&v41;
      LODWORD(v41) = v13;
      v51[7] = 4;
      v51[9] = 8;
      v45 = (_DWORD *)*v44;
      v51[8] = (__int64)&v45;
      v51[10] = (__int64)&v43;
      v51[12] = (__int64)&v42;
      LODWORD(v43) = v7;
      v51[11] = 4;
      v51[13] = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E878, v10, v11, 7u, (__int64)v51);
    }
  }
  return (unsigned int)v13;
}


// ==================== 0x1800070e0: SvcImptBeginPartitionImport ====================
__int64 __fastcall SvcImptBeginPartitionImport(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  char v4; // si
  size_t v5; // r14
  int v8; // ebx
  __int16 v9; // dx
  _DWORD *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _WORD v16[2]; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+34h] [rbp-45h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19[4]; // [rsp+40h] [rbp-39h] BYREF
  _WORD *v20; // [rsp+60h] [rbp-19h]
  int v21; // [rsp+68h] [rbp-11h]
  int v22; // [rsp+6Ch] [rbp-Dh]
  int *v23; // [rsp+70h] [rbp-9h]
  int v24; // [rsp+78h] [rbp-1h]
  int v25; // [rsp+7Ch] [rbp+3h]
  int *v26; // [rsp+80h] [rbp+7h]
  int v27; // [rsp+88h] [rbp+Fh]
  int v28; // [rsp+8Ch] [rbp+13h]

  v4 = 1;
  v5 = a4;
  if ( *(_DWORD *)(a1 + 56) != 1 )
  {
    v8 = -1073700861;
    v9 = 1009;
    goto LABEL_7;
  }
  if ( a4 > 0x20 )
  {
    v8 = -1073741811;
    v9 = 1014;
    goto LABEL_7;
  }
  v10 = (_DWORD *)(a1 + 464);
  memset((void *)(a1 + 464), 0, 0x80u);
  SkInitializePushLock(a1 + 472);
  *(_DWORD *)(a1 + 480) = 1;
  v8 = VbsVmBootMeasurementStart(v12, v11, v13, a1 + 488);
  if ( v8 < 0 )
  {
    v9 = 1024;
LABEL_7:
    *(_DWORD *)(a1 + 464) = 0;
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
        v4 = 0;
      if ( v4 != 0 )
      {
        v22 = 0;
        v25 = 0;
        v28 = 0;
        v20 = v16;
        v23 = &v17;
        v18 = *(_QWORD *)(a1 + 48);
        v26 = (int *)&v18;
        v16[0] = v9;
        v21 = 2;
        v17 = v8;
        v24 = 4;
        v27 = 8;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E8E5, (int)a3, a4, 5u, (__int64)v19);
      }
    }
    return (unsigned int)v8;
  }
  *v10 = 1;
  *(_DWORD *)(a1 + 56) = 2;
  if ( a3 != nullptr )
    memmove((void *)(a1 + 560), a3, v5);
  if ( (unsigned int)dword_180010000 > 4 && (qword_180010010 & 2) != 0 && (qword_180010018 & 2) == qword_180010018 )
  {
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v16[0] = 1039;
    v20 = v16;
    v18 = *(_QWORD *)(a1 + 48);
    v23 = (int *)&v18;
    v26 = &v17;
    v21 = 2;
    v24 = 8;
    LOWORD(v17) = 1;
    v27 = 2;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E7E3, (int)a3, a4, 5u, (__int64)v19);
  }
  return 0;
}


// ==================== 0x180007320: SvcImptCompletePartitionImport ====================
__int64 __fastcall SvcImptCompletePartitionImport(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  char v7; // r14
  int v8; // ebx
  __int16 v9; // dx
  __int64 v10; // r15
  unsigned int v11; // eax
  void (__fastcall *v12)(__int64); // rbx
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  _WORD v17[2]; // [rsp+30h] [rbp-69h] BYREF
  __int16 v18; // [rsp+34h] [rbp-65h] BYREF
  int v19; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21[4]; // [rsp+50h] [rbp-49h] BYREF
  __int16 *v22; // [rsp+70h] [rbp-29h]
  int v23; // [rsp+78h] [rbp-21h]
  int v24; // [rsp+7Ch] [rbp-1Dh]
  int *v25; // [rsp+80h] [rbp-19h]
  int v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+8Ch] [rbp-Dh]
  _QWORD *v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+9Ch] [rbp+3h]
  _WORD *v31; // [rsp+A0h] [rbp+7h]
  int v32; // [rsp+A8h] [rbp+Fh]
  int v33; // [rsp+ACh] [rbp+13h]

  v7 = 1;
  if ( *(_DWORD *)(a1 + 56) != 2 )
  {
    v8 = -1073700861;
    v9 = 1095;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a1 + 464) == 1 )
  {
    v10 = *(_QWORD *)(a1 + 488);
    if ( v10 != 0 )
    {
      v11 = *(_DWORD *)(v10 + 68);
      if ( v11 == 0 )
      {
        v8 = -1073741816;
LABEL_9:
        v9 = 1105;
        goto LABEL_15;
      }
      if ( v11 > 0x20 )
      {
        v8 = -1073741789;
        goto LABEL_9;
      }
      UninitializeSha256Digest((struct _VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256 *)(v10 + 32));
      memmove((void *)(a1 + 496), (const void *)(v10 + 72), *(unsigned int *)(v10 + 68));
      RemoveRecordEntry((struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *)v10, *(_DWORD *)(v10 + 64));
      v12 = *(void (__fastcall **)(__int64))(v10 + 16);
      memset((void *)v10, 0, (unsigned int)(*(_DWORD *)(v10 + 68) + 72));
      v12(v10);
      *(_QWORD *)(a1 + 488) = 0;
    }
    if ( a2 != 0 && a3 != 0 )
    {
      v8 = SvcBmValidate(a1, a2, a3);
      if ( v8 < 0 )
      {
        v9 = 1120;
LABEL_15:
        if ( (unsigned int)dword_180010000 > 2 )
        {
          if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
            v7 = 0;
          if ( v7 != 0 )
          {
            v24 = 0;
            v27 = 0;
            v30 = 0;
            v33 = 0;
            v22 = &v18;
            v25 = &v19;
            v20[0] = *(_QWORD *)(a1 + 48);
            v28 = v20;
            v17[0] = *(_WORD *)(a1 + 464);
            v31 = v17;
            v18 = v9;
            v23 = 2;
            v19 = v8;
            v26 = 4;
            v29 = 8;
            v32 = 2;
            tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E63B, a3, a4, 6u, (__int64)v21);
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 464) = 0;
  if ( (int)ShvlCompleteIsolatedImport(v13, 0) >= 0 )
    *(_QWORD *)(a1 + 136) |= 1uLL;
  *(_DWORD *)(a1 + 56) = 3;
  if ( (unsigned int)dword_180010000 > 4 )
  {
    if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
      v7 = 0;
    if ( v7 != 0 )
    {
      v24 = 0;
      v27 = 0;
      v23 = 2;
      v17[0] = 1133;
      v22 = v17;
      v20[0] = *(_QWORD *)(a1 + 48);
      v25 = (int *)v20;
      v26 = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E69A, v14, v15, 4u, (__int64)v21);
    }
  }
  return 0;
}


// ==================== 0x1800075d0: SvcImptpAllocatePageMemory ====================
__int64 __fastcall SvcImptpAllocatePageMemory(__int64 a1)
{
  return SkAllocatePool(1, a1, 1665627731);
}


// ==================== 0x1800075fc: SvcImptpCancelImport ====================
__int64 __fastcall SvcImptpCancelImport(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rsi
  void (__fastcall *v6)(__int64); // rbx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 56) == 2 )
  {
    v5 = *(_QWORD *)(a1 + 488);
    if ( v5 != 0 )
    {
      UninitializeSha256Digest((struct _VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256 *)(v5 + 32));
      RemoveRecordEntry((struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *)v5, *(_DWORD *)(v5 + 64));
      v6 = *(void (__fastcall **)(__int64))(v5 + 16);
      memset((void *)v5, 0, (unsigned int)(*(_DWORD *)(v5 + 68) + 72));
      v6(v5);
    }
    *(_QWORD *)(a1 + 488) = 0;
    return SvcPtTerminatePartition(a1, a2, a3, a4);
  }
  return result;
}


// ==================== 0x180007680: SvcImptpFreePageMemory ====================
__int64 __fastcall SvcImptpFreePageMemory(__int64 a1)
{
  return SkFreePool(1, a1);
}


// ==================== 0x1800076a4: SvcImptpValidateGpaPageBootMetadata ====================
__int64 __fastcall SvcImptpValidateGpaPageBootMetadata(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  __int16 v5; // dx
  __int64 v6; // rax
  __int16 v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  __int64 v11[5]; // [rsp+40h] [rbp-58h] BYREF
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  if ( *a1 < 8u )
  {
    v6 = *a1 & 3LL;
    if ( v6 == 2 )
    {
      v4 = 0xC000000D;
      v5 = 1357;
    }
    else
    {
      if ( v6 != 3 || (*a1 & 4) != 0 )
        return 0;
      v4 = 0xC000000D;
      v5 = 1367;
    }
  }
  else
  {
    v4 = 0xC000000D;
    v5 = 1348;
  }
  if ( (unsigned int)dword_180010000 > 2 && (qword_180010010 & 2) != 0 && (qword_180010018 & 2) == qword_180010018 )
  {
    v13 = 0;
    v16 = 0;
    v11[4] = (__int64)&v9;
    v14 = &v10;
    v9 = v5;
    v12 = 2;
    v10 = -1073741811;
    v15 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E82C, 4, a4, 4u, (__int64)v11);
  }
  return v4;
}


// ==================== 0x1800077c4: SvcImptpValidateGpaPageFullMetadata ====================
__int64 __fastcall SvcImptpValidateGpaPageFullMetadata(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  __int16 v5; // dx
  char v6; // al
  __int16 v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  __int64 v10[8]; // [rsp+40h] [rbp-58h] BYREF

  if ( *a1 >= 0x4000000000uLL || a1[1] != 0 || a1[2] != 0 )
  {
    v4 = 0xC000000D;
    v5 = 1415;
  }
  else
  {
    if ( *a1 < 0x20u )
      return 0;
    v4 = 0xC000000D;
    v5 = 1421;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 2) == 0 || (v6 = 1, (qword_180010018 & 2) != qword_180010018) )
      v6 = 0;
    if ( v6 != 0 )
    {
      v8 = v5;
      v10[7] = 4;
      v10[4] = (__int64)&v8;
      v10[5] = 2;
      v10[6] = (__int64)&v9;
      v9 = -1073741811;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E74F, 0, a4, 4u, (__int64)v10);
    }
  }
  return v4;
}


// ==================== 0x1800078cc: SvcImptpValidateImportType ====================
__int64 __fastcall SvcImptpValidateImportType(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // r8d
  unsigned int v6; // ebx
  __int16 v7; // dx
  __int16 v9; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+34h] [rbp-15h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12[10]; // [rsp+40h] [rbp-9h] BYREF

  v4 = 1;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        v6 = 0xC000000D;
        v7 = 1301;
        goto LABEL_11;
      }
      if ( (*(_BYTE *)(a1 + 104) & 1) == 0 )
      {
        v6 = 0xC000000D;
        v7 = 1296;
        goto LABEL_11;
      }
      return 0;
    }
    if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      return 0;
    v6 = 0xC000000D;
    v7 = 1289;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 464) == 1 )
      return 0;
    v6 = 0xC000000D;
    v7 = 1282;
  }
LABEL_11:
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 2) == 0 || (qword_180010018 & 2) != qword_180010018 )
      LOBYTE(v4) = 0;
    if ( (_BYTE)v4 != 0 )
    {
      v9 = v7;
      v12[4] = (__int64)&v9;
      v12[5] = 2;
      v12[6] = (__int64)&v10;
      v11 = *(_QWORD *)(a1 + 48);
      v12[8] = (__int64)&v11;
      v10 = -1073741811;
      v12[7] = 4;
      v12[9] = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E796, v4, a4, 5u, (__int64)v12);
    }
  }
  return v6;
}


// ==================== 0x180007a20: SvcCallCompleteIntercept ====================
__int64 __fastcall SvcCallCompleteIntercept(__int64 a1)
{
  unsigned int v1; // r14d
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int16 v5; // si
  unsigned int v6; // r14d
  char v7; // r13
  int InterceptData; // ebx
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // r12
  signed __int8 v13; // cf
  __int64 v14; // rdx
  __int64 v15; // r13
  __int64 v16; // rdx
  char v17; // bl
  int v18; // r14d
  __int16 v19; // cx
  __int64 v20; // rdx
  __int64 (__fastcall **v21)(); // rdi
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33[10]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v34[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-30h]
  __int16 v36; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v37[2062]; // [rsp+EAh] [rbp-1Eh] BYREF
  _BYTE v38[256]; // [rsp+8F8h] [rbp+7F0h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v26 = 0x500000000LL;
  v3 = v1 >> 6;
  v4 = *(_QWORD *)a1;
  v5 = 0;
  v27 = 0;
  v28 = 0;
  v6 = v1 & 0x3F;
  v7 = 1;
  InterceptData = SvcPtReferencePartitionById(v4, (__int64)&v26 + 4, (__int64)&v27);
  if ( InterceptData < 0 )
  {
    v5 = 116;
    goto LABEL_32;
  }
  if ( (unsigned int)v3 >= 0x20 )
  {
    InterceptData = -1070268402;
    v5 = 120;
    goto LABEL_32;
  }
  v11 = v27;
  v31 = v6;
  v12 = (unsigned int)v3;
  v13 = _interlockedbittestandset64((volatile signed __int32 *)(v27 + 8 * v3 + 208), v6);
  v30 = v11;
  if ( v13 )
  {
    InterceptData = -1073740682;
    v5 = 126;
    goto LABEL_32;
  }
  v14 = *(unsigned int *)(a1 + 8);
  LODWORD(v26) = 1;
  v15 = v27;
  InterceptData = ShvlGetInterceptData(*(_QWORD *)(v27 + 48), v14, v38, &v26);
  if ( (int)(InterceptData + 0x80000000) < 0 || InterceptData == -1070268389 )
  {
    v16 = *(unsigned int *)(a1 + 8);
    v29 = 0xD000300020001LL;
    LOBYTE(v9) = -1;
    v28 = 2;
    InterceptData = ShvlGetVpRegisters(*(_QWORD *)(v15 + 48), v16, v9, &v29, v34, &v28);
    if ( InterceptData < 0 )
    {
      v5 = 163;
      goto LABEL_31;
    }
    v17 = v35;
    if ( (v34[0] & 0xC000) != 0xC000 || (v34[0] & 0x80000000) != 0 )
    {
      InterceptData = -1073741595;
      v5 = 178;
      goto LABEL_31;
    }
    v18 = 0;
    v36 = 0;
    if ( (v34[0] & 0x3FE0000) == 0 && (v34[1] & 0xFFF) == 0 && (v34[1] & 0xFFF0000) == 0 )
    {
      if ( (v34[0] & 0x3FFFu) >= 3 )
      {
        v19 = 2;
        goto LABEL_27;
      }
      v20 = *(unsigned int *)(a1 + 8);
      v21 = &SvcGcTable[2 * (v34[0] & 0x3FFF)];
      LODWORD(v26) = *((unsigned __int16 *)v21 + 6);
      if ( (int)ShvlGetInterceptData(*(_QWORD *)(v15 + 48), v20, v38, &v26) >= 0 )
      {
        if ( (unsigned int)v26 < 0x100 )
          memset(&v38[(unsigned int)v26], 0, (unsigned int)(256 - v26));
        memset(v37, 0, 0x800u);
        v18 = *((unsigned __int16 *)v21 + 7);
        LOBYTE(v22) = v17 & 0xF;
        v23 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, _BYTE *))*v21)(v15, v22, v38, v37);
        v19 = v23;
        if ( v23 < 0 )
        {
          if ( (v23 & 0x3FFF0000) != 0x350000 )
            v19 = 113;
        }
        else
        {
          v19 = 0;
        }
        goto LABEL_27;
      }
    }
    v19 = 3;
LABEL_27:
    v24 = *(unsigned int *)(a1 + 8);
    v36 = v19;
    InterceptData = ShvlCompleteIntercept(*(_QWORD *)(v15 + 48), v24, &v36, (unsigned int)(v18 + 2));
    if ( InterceptData >= 0 )
      InterceptData = 0;
    else
      v5 = 246;
    goto LABEL_31;
  }
  v5 = 138;
LABEL_31:
  v7 = 1;
  _interlockedbittestandreset64((volatile signed __int32 *)(v30 + 8 * v12 + 208), v31);
LABEL_32:
  if ( v27 != 0 )
    SvcPtDereferencePartition(v27, SHIDWORD(v26));
  if ( InterceptData < 0 && (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x10) == 0 || (qword_180010018 & 0x10) != qword_180010018 )
      v7 = 0;
    if ( v7 != 0 )
    {
      WORD2(v26) = v5;
      v33[4] = (__int64)&v26 + 4;
      v33[5] = 2;
      v33[6] = (__int64)&v27;
      v32 = *(_QWORD *)a1;
      v33[8] = (__int64)&v32;
      LODWORD(v27) = InterceptData;
      v33[7] = 4;
      v33[9] = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E9A9, v9, v10, 5u, (__int64)v33);
    }
  }
  return (unsigned int)InterceptData;
}


// ==================== 0x180007e00: SvcGuestCallUnimplemented ====================
__int64 SvcGuestCallUnimplemented()
{
  return 3224698882LL;
}


// ==================== 0x180007e10: SvcCryptGenRandom ====================
__int64 __fastcall SvcCryptGenRandom(PUCHAR pbBuffer, ULONG cbBuffer)
{
  NTSTATUS v2; // ebx
  int v3; // r8d
  int v4; // r9d
  __int16 v7; // [rsp+30h] [rbp-68h] BYREF
  NTSTATUS v8; // [rsp+34h] [rbp-64h] BYREF
  __int64 v9[5]; // [rsp+40h] [rbp-58h] BYREF
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  NTSTATUS *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v2 = BCryptGenRandom(nullptr, pbBuffer, cbBuffer, 2u);
  if ( v2 < 0
    && (unsigned int)dword_180010000 > 2
    && (qword_180010010 & 0x100) != 0
    && (qword_180010018 & 0x100) == qword_180010018 )
  {
    v11 = 0;
    v14 = 0;
    v13 = 4;
    v7 = 172;
    v9[4] = (__int64)&v7;
    v12 = &v8;
    v10 = 2;
    v8 = v2;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000EA3C, v3, v4, 4u, (__int64)v9);
  }
  return (unsigned int)v2;
}


// ==================== 0x180007f08: SvcCryptPartitionConstruct ====================
__int64 __fastcall SvcCryptPartitionConstruct(__int64 a1)
{
  BCRYPT_KEY_HANDLE v2; // rbx
  __int16 v3; // r12
  NTSTATUS v4; // edi
  int v5; // r8d
  int v6; // r9d
  BCRYPT_KEY_HANDLE v7; // rcx
  char v8; // r15
  char v9; // al
  __int16 v10; // r14
  _WORD v12[2]; // [rsp+40h] [rbp-49h] BYREF
  NTSTATUS v13; // [rsp+44h] [rbp-45h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-41h] BYREF
  __int64 v15[4]; // [rsp+50h] [rbp-39h] BYREF
  _WORD *v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+78h] [rbp-11h]
  NTSTATUS *v18; // [rsp+80h] [rbp-9h]
  __int64 v19; // [rsp+88h] [rbp-1h]
  UCHAR pbBuffer[32]; // [rsp+90h] [rbp+7h] BYREF

  phKey = nullptr;
  v2 = nullptr;
  v3 = 0;
  v4 = SvcCryptGenRandom(pbBuffer, 0x20u);
  if ( v4 < 0 )
  {
    v3 = 454;
LABEL_3:
    v7 = phKey;
    goto LABEL_7;
  }
  v4 = BCryptGenerateSymmetricKey(SvcCryptpGlobalContext, &phKey, nullptr, 0, pbBuffer, 0x20u, 0);
  if ( v4 < 0 )
  {
    v3 = 461;
    goto LABEL_3;
  }
  v2 = phKey;
  v7 = nullptr;
  phKey = nullptr;
LABEL_7:
  if ( v7 != nullptr )
    BCryptDestroyKey(v7);
  v8 = 1;
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 8) = -1;
    v4 = SvcCryptGenRandom((PUCHAR)(a1 + 16), 4u);
    if ( v4 >= 0 )
    {
      *(_QWORD *)a1 = v2;
      return (unsigned int)v4;
    }
    v10 = 254;
    if ( v2 != nullptr )
      BCryptDestroyKey(v2);
  }
  else
  {
    if ( (unsigned int)dword_180010000 > 2 )
    {
      if ( (qword_180010010 & 0x100) == 0 || (v9 = 1, (qword_180010018 & 0x100) != qword_180010018) )
        v9 = 0;
      if ( v9 != 0 )
      {
        v12[0] = v3;
        v16 = v12;
        v17 = 2;
        v18 = &v13;
        v13 = v4;
        v19 = 4;
        tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000EA7D, v5, v6, 4u, (__int64)v15);
      }
    }
    v10 = 243;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x100) == 0 || (qword_180010018 & 0x100) != qword_180010018 )
      v8 = 0;
    if ( v8 != 0 )
    {
      v12[0] = v10;
      v16 = v12;
      v17 = 2;
      v18 = &v13;
      v13 = v4;
      v19 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000EB34, v5, v6, 4u, (__int64)v15);
    }
  }
  return (unsigned int)v4;
}


// ==================== 0x180008144: SvcAttestBuildVbsVmReportForSigning ====================
__int64 __fastcall SvcAttestBuildVbsVmReportForSigning(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned int v3; // esi

  v3 = 0;
  if ( a3 != 0 )
  {
    *(_DWORD *)(a3 + 20) = 2;
    *(_OWORD *)(a3 + 24) = *a2;
    *(_OWORD *)(a3 + 40) = a2[1];
    *(_OWORD *)(a3 + 56) = a2[2];
    *(_OWORD *)(a3 + 72) = a2[3];
    SkeEnterCriticalRegion(a1);
    SkAcquirePushLockShared(a1 + 200);
    memset((void *)(a3 + 88), 0, 0xD8u);
    *(_OWORD *)(a3 + 88) = *(_OWORD *)(a1 + 160);
    *(_OWORD *)(a3 + 104) = *(_OWORD *)(a1 + 176);
    *(_OWORD *)(a3 + 152) = *(_OWORD *)(a1 + 528);
    *(_OWORD *)(a3 + 168) = *(_OWORD *)(a1 + 544);
    *(_OWORD *)(a3 + 120) = *(_OWORD *)(a1 + 496);
    *(_OWORD *)(a3 + 136) = *(_OWORD *)(a1 + 512);
    *(_OWORD *)(a3 + 184) = *(_OWORD *)(a1 + 560);
    *(_OWORD *)(a3 + 200) = *(_OWORD *)(a1 + 576);
    *(_DWORD *)(a3 + 216) = *(_DWORD *)(a1 + 480);
    *(_DWORD *)(a3 + 220) = *(_DWORD *)(a3 + 220) & 0xFFFFFFFE | *(_DWORD *)(a1 + 112) & 1;
    *(_DWORD *)(a3 + 228) = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a3 + 232) = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a3 + 236) = *(_DWORD *)(a1 + 128);
    *(_DWORD *)(a3 + 224) = 2;
    SkReleasePushLockShared(a1 + 200);
    SkeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}


// ==================== 0x1800082b8: SvcAttestProduceVbsVmSignedReport ====================
__int64 __fastcall SvcAttestProduceVbsVmSignedReport(__int64 a1, _OWORD *a2, _DWORD *a3, _DWORD *a4)
{
  char v8; // r14
  int IdkSignatureForData; // ebx
  __int16 v10; // dx
  int v11; // r15d
  __int16 v13; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  int v15; // [rsp+40h] [rbp-49h] BYREF
  __int64 v16; // [rsp+48h] [rbp-41h] BYREF
  __int64 v17[5]; // [rsp+50h] [rbp-39h] BYREF
  int v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+7Ch] [rbp-Dh]
  int *v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+88h] [rbp-1h]
  int v22; // [rsp+8Ch] [rbp+3h]
  __int64 *v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+98h] [rbp+Fh]
  int v25; // [rsp+9Ch] [rbp+13h]

  v14 = 0;
  v8 = 1;
  if ( a2 != nullptr && a4 != nullptr )
  {
    IdkSignatureForData = -1073741789;
    if ( (unsigned int)SkGetIdkSignatureForData(32780, 0, 0, 0, &v14) == -1073741789 )
    {
      if ( a3 != nullptr && *a4 >= 0x230u && (v11 = v14, v14 <= 0x100) )
      {
        memset(a3 + 5, 0, 0x21Cu);
        a3[4] = 0;
        *a3 = 560;
        a3[1] = 1;
        a3[2] = 1;
        a3[3] = v11;
        IdkSignatureForData = SvcAttestBuildVbsVmReportForSigning(a1, a2, (__int64)a3);
        if ( IdkSignatureForData >= 0 )
        {
          IdkSignatureForData = SkGetIdkSignatureForData(32780, a3, 304, a3 + 76, &v14);
          if ( IdkSignatureForData >= 0 )
          {
            if ( v14 == a3[3] )
            {
              *a4 = 560;
              return (unsigned int)IdkSignatureForData;
            }
            IdkSignatureForData = -1073741595;
            v10 = 241;
          }
          else
          {
            v10 = 238;
          }
        }
        else
        {
          v10 = 231;
        }
      }
      else
      {
        *a4 = 560;
        v10 = 214;
      }
    }
    else
    {
      IdkSignatureForData = -1073741595;
      v10 = 199;
    }
  }
  else
  {
    IdkSignatureForData = -1073741811;
    v10 = 185;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x40) == 0 || (qword_180010018 & 0x40) != qword_180010018 )
      v8 = 0;
    if ( v8 != 0 )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v17[4] = (__int64)&v13;
      v20 = &v15;
      v16 = *(_QWORD *)(a1 + 48);
      v23 = &v16;
      v13 = v10;
      v18 = 2;
      v15 = IdkSignatureForData;
      v21 = 4;
      v24 = 8;
      tlgWriteTransfer_EtwWriteTransfer(
        (int)&dword_180010000,
        (int)&dword_18000EBB8,
        (int)a3,
        (int)a4,
        5u,
        (__int64)v17);
    }
  }
  return (unsigned int)IdkSignatureForData;
}


// ==================== 0x1800084f0: SvcGuestCallReport ====================
__int64 __fastcall SvcGuestCallReport(__int64 a1, char a2, _OWORD *a3, _DWORD *a4)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 2048;
  if ( a2 == 2 )
    return SvcAttestProduceVbsVmSignedReport(a1, a3, a4, &v5);
  else
    return 3221225659LL;
}


// ==================== 0x18000852c: SvcBmValidate ====================
__int64 __fastcall SvcBmValidate(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  char v6; // r14
  NTSTATUS v7; // ebx
  __int16 v8; // dx
  __int128 v9; // xmm1
  __int16 v11; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS v12; // [rsp+44h] [rbp-BCh] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+48h] [rbp-B8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16[5]; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+8Ch] [rbp-74h]
  NTSTATUS *v19; // [rsp+90h] [rbp-70h]
  int v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+9Ch] [rbp-64h]
  __int64 *v22; // [rsp+A0h] [rbp-60h]
  int v23; // [rsp+A8h] [rbp-58h]
  int v24; // [rsp+ACh] [rbp-54h]
  __int128 v25; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-40h]
  UCHAR pbHash[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-20h]
  __int128 v29; // [rsp+F0h] [rbp-10h]

  phAlgorithm = nullptr;
  phKey = nullptr;
  v6 = 1;
  v25 = 0;
  v26 = 0;
  *(_OWORD *)pbHash = 0;
  v28 = 0;
  v29 = 0;
  if ( a2 + 260 <= a2 + (unsigned __int64)a3 )
  {
    v7 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"ECDSA_P384", L"Microsoft Primitive Provider", 0);
    if ( v7 >= 0 )
    {
      v7 = BCryptImportKeyPair(phAlgorithm, nullptr, L"ECCPUBLICBLOB", &phKey, (PUCHAR)(a2 + 156), 0x68u, 0);
      if ( v7 >= 0 )
      {
        v7 = BCryptHash(81, 0, 0, a2, 60, pbHash, 48);
        if ( v7 >= 0 )
        {
          v7 = BCryptVerifySignature(phKey, nullptr, pbHash, 0x30u, (PUCHAR)(a2 + 60), 0x60u, 0);
          if ( v7 >= 0 )
          {
            if ( RtlCompareMemory((const void *)(a1 + 496), (const void *)(a2 + 28), 0x20u) == 32 )
            {
              v7 = BCryptHash(65, 0, 0, a2 + 156, 104, &v25, 32);
              if ( v7 >= 0 )
              {
                v9 = v26;
                *(_OWORD *)(a1 + 528) = v25;
                *(_OWORD *)(a1 + 544) = v9;
                *(_QWORD *)(a1 + 112) = *(unsigned int *)(a2 + 16)
                                      ^ (*(_QWORD *)(a1 + 112)
                                       ^ *(unsigned int *)(a2 + 16))
                                      & 0xFFFFFFFFFFFFFFFEuLL;
                *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 12);
                *(_DWORD *)(a1 + 124) = *(_DWORD *)(a2 + 4);
                *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 8);
                if ( (*(_BYTE *)(a1 + 104) & 1) == 0 )
                  return (unsigned int)v7;
                v7 = -1073740007;
                v8 = 148;
              }
              else
              {
                v8 = 127;
              }
            }
            else
            {
              v7 = -1073740760;
              v8 = 115;
            }
          }
          else
          {
            v8 = 104;
          }
        }
        else
        {
          v8 = 93;
        }
      }
      else
      {
        v8 = 82;
      }
    }
    else
    {
      v8 = 70;
    }
  }
  else
  {
    v7 = -1073741701;
    v8 = 68;
  }
  if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x80u) == 0LL || (qword_180010018 & 0x80) != qword_180010018 )
      v6 = 0;
    if ( v6 != 0 )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v16[4] = (__int64)&v11;
      v19 = &v12;
      v15 = *(_QWORD *)(a1 + 48);
      v22 = &v15;
      v11 = v8;
      v17 = 2;
      v12 = v7;
      v20 = 4;
      v23 = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000EC0C, a3, a4, 5u, (__int64)v16);
    }
  }
  return (unsigned int)v7;
}


// ==================== 0x180008840: SvcGuestCallGetEntropy ====================
__int64 __fastcall SvcGuestCallGetEntropy(__int64 a1, __int64 a2, __int64 a3, UCHAR *a4)
{
  ULONG v4; // edx
  int v5; // ebx
  __int16 v6; // dx
  __int16 v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  __int64 v11[5]; // [rsp+40h] [rbp-58h] BYREF
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = *(_DWORD *)(a3 + 4);
  if ( v4 <= 0x800 )
  {
    v5 = SvcCryptGenRandom(a4, v4);
    if ( v5 >= 0 )
      return 0;
    v6 = 60;
  }
  else
  {
    v5 = -1073741811;
    v6 = 57;
  }
  if ( (unsigned int)dword_180010000 > 2
    && (qword_180010010 & 0x100) != 0
    && (qword_180010018 & 0x100) == qword_180010018 )
  {
    v13 = 0;
    v16 = 0;
    v11[4] = (__int64)&v9;
    v14 = &v10;
    v9 = v6;
    v15 = 4;
    v12 = 2;
    v10 = v5;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000EC59, 256, (int)a4, 4u, (__int64)v11);
  }
  return (unsigned int)v5;
}


// ==================== 0x180008944: ?CreateRecordEntry@@YAJPEAU_VBS_VM_BOOT_MEASUREMENT_HANDLE@@PEAU_VBS_VM_BOOT_MEASUREMENT_CHUNK@@@Z ====================
__int64 __fastcall CreateRecordEntry(struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *a1, UCHAR *a2)
{
  __int64 v4; // rdi
  NTSTATUS v6; // esi
  __int64 *v7; // rax
  __int64 v8; // rcx

  v4 = (*((__int64 (__fastcall **)(__int64))a1 + 1))(*((unsigned int *)a1 + 17) + 24LL);
  if ( v4 == 0 )
    return 3221225495LL;
  v6 = BCryptHashData(*((BCRYPT_HASH_HANDLE *)a1 + 5), (PUCHAR)a1 + 72, *((_DWORD *)a1 + 17), 0);
  if ( v6 < 0
    || (v6 = BCryptHashData(*((BCRYPT_HASH_HANDLE *)a1 + 5), a2, *(_DWORD *)a2, 0)) < 0
    || (memmove((void *)(v4 + 16), (char *)a1 + 72, *((unsigned int *)a1 + 17)),
        (v6 = BCryptFinishHash(*((BCRYPT_HASH_HANDLE *)a1 + 5), (PUCHAR)a1 + 72, *((_DWORD *)a1 + 17), 0)) < 0) )
  {
    BCryptFinishHash(*((BCRYPT_HASH_HANDLE *)a1 + 5), (PUCHAR)(v4 + 16), *((_DWORD *)a1 + 17), 0);
    (*((void (__fastcall **)(__int64))a1 + 2))(v4);
  }
  else
  {
    v7 = (__int64 *)((char *)a1 + 48);
    v8 = *((_QWORD *)a1 + 6);
    if ( *(struct _VBS_VM_BOOT_MEASUREMENT_HANDLE **)(v8 + 8) != (struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *)((char *)a1 + 48) )
      __fastfail(3u);
    *(_QWORD *)v4 = v8;
    *(_QWORD *)(v4 + 8) = v7;
    *(_QWORD *)(v8 + 8) = v4;
    *v7 = v4;
    ++*((_DWORD *)a1 + 16);
  }
  return (unsigned int)v6;
}


// ==================== 0x180008a6c: ?InitializeSha256Digest@@YAJPEAU_VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256@@PEAI@Z ====================
NTSTATUS __fastcall InitializeSha256Digest(BCRYPT_ALG_HANDLE *a1, PUCHAR pbOutput)
{
  NTSTATUS result; // eax
  NTSTATUS Hash; // ebx
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  pcbResult = 0;
  result = BCryptOpenAlgorithmProvider(a1, L"SHA256", L"Microsoft Primitive Provider", 0x20u);
  if ( result >= 0 )
  {
    Hash = BCryptCreateHash(*a1, a1 + 1, nullptr, 0, nullptr, 0, 0x20u);
    if ( Hash < 0 || (Hash = BCryptGetProperty(a1[1], L"HashDigestLength", pbOutput, 4u, &pcbResult, 0)) < 0 )
    {
      UninitializeSha256Digest((struct _VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256 *)a1);
      return Hash;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ==================== 0x180008b40: ?RemoveRecordEntry@@YAXPEAU_VBS_VM_BOOT_MEASUREMENT_HANDLE@@I@Z ====================
void __fastcall RemoveRecordEntry(void (**a1)(void), unsigned int a2)
{
  int v4; // ebp
  char *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rsi
  __int64 v9; // rax

  if ( a2 != 0 && *((_DWORD *)a1 + 16) != 0 )
  {
    v4 = 1;
    v5 = (char *)(a1 + 6);
    if ( a2 > 1 )
    {
      while ( 1 )
      {
        v6 = *(__int64 **)v5;
        if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
          break;
        v7 = *v6;
        if ( *(__int64 **)(*v6 + 8) != v6 )
          break;
        *(_QWORD *)v5 = v7;
        *(_QWORD *)(v7 + 8) = v5;
        a1[2]();
        if ( ++v4 >= a2 )
          goto LABEL_7;
      }
LABEL_11:
      __fastfail(3u);
    }
LABEL_7:
    v8 = *(__int64 **)v5;
    if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
      goto LABEL_11;
    v9 = *v8;
    if ( *(__int64 **)(*v8 + 8) != v8 )
      goto LABEL_11;
    *(_QWORD *)v5 = v9;
    *(_QWORD *)(v9 + 8) = v5;
    memmove(a1 + 9, v8 + 2, *((unsigned int *)a1 + 17));
    ((void (__fastcall *)(__int64 *))a1[2])(v8);
    *((_DWORD *)a1 + 16) -= v4;
  }
}


// ==================== 0x180008bf8: ?UninitializeSha256Digest@@YAXPEAU_VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256@@@Z ====================
void __fastcall UninitializeSha256Digest(struct _VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256 *a1)
{
  void *v2; // rcx

  v2 = *((void **)a1 + 1);
  if ( v2 != nullptr )
    BCryptDestroyHash(v2);
  if ( *(_QWORD *)a1 != 0 )
    BCryptCloseAlgorithmProvider(*(BCRYPT_ALG_HANDLE *)a1, 0);
  *(_OWORD *)a1 = 0;
}


// ==================== 0x180008c40: VbsVmBootMeasurementRecordGpaPage ====================
__int64 __fastcall VbsVmBootMeasurementRecordGpaPage(
        struct _VBS_VM_BOOT_MEASUREMENT_HANDLE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *Src)
{
  __int64 result; // rax
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  int v12; // ebx
  size_t v13; // rdi
  _QWORD v14[516]; // [rsp+20h] [rbp-1068h] BYREF

  if ( a1 == nullptr )
    return 3221225480LL;
  memset(v14, 0, sizeof(v14));
  v14[2] = a4;
  v10 = 0;
  v14[0] = 0x200001020LL;
  v11 = 4096;
  v12 = a4 & 4;
  do
  {
    if ( v12 == 0 )
    {
      if ( v11 <= 0x1000 )
      {
        v13 = v11;
        if ( v11 == 0 )
          goto LABEL_10;
      }
      else
      {
        v13 = 4096;
      }
      memmove(&v14[4], Src, v13);
      v11 -= v13;
LABEL_10:
      if ( v13 >= 0x1000 )
        goto LABEL_12;
      goto LABEL_11;
    }
    v13 = 0;
LABEL_11:
    memset((char *)&v14[4] + v13, 0, 4096 - v13);
LABEL_12:
    v14[3] = a2 + v10;
    result = CreateRecordEntry(a1, (UCHAR *)v14);
    if ( (int)result < 0 )
      return result;
    ++v10;
    Src += 4096;
  }
  while ( v10 == 0 );
  return 0;
}


// ==================== 0x180008d64: VbsVmBootMeasurementStart ====================
NTSTATUS __fastcall VbsVmBootMeasurementStart(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  NTSTATUS result; // eax
  _QWORD *PageMemory; // rax
  _QWORD *v7; // rbx
  BCRYPT_ALG_HANDLE v8[3]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  if ( a4 == nullptr )
    return -1073741811;
  v9 = 0;
  *(_OWORD *)v8 = 0;
  result = InitializeSha256Digest(v8, (PUCHAR)&v9);
  if ( result >= 0 )
  {
    PageMemory = (_QWORD *)SvcImptpAllocatePageMemory((unsigned int)(v9 + 72));
    v7 = PageMemory;
    if ( PageMemory != nullptr )
    {
      memset(PageMemory, 0, (unsigned int)(v9 + 72));
      *(_DWORD *)v7 = 1;
      v7[1] = SvcImptpAllocatePageMemory;
      v7[2] = SvcImptpFreePageMemory;
      *((_DWORD *)v7 + 6) = 16;
      *((_DWORD *)v7 + 17) = v9;
      *((_OWORD *)v7 + 2) = *(_OWORD *)v8;
      v7[7] = v7 + 6;
      v7[6] = v7 + 6;
      *a4 = v7;
      return 0;
    }
    else
    {
      UninitializeSha256Digest((struct _VBS_VM_BOOT_MEASUREMENT_DIGEST_SHA256 *)v8);
      return -1073741801;
    }
  }
  return result;
}


// ==================== 0x180008ec8: __cpu_features_init ====================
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


// ==================== 0x180008fe0: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *v2; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
  v2 = &v3;
  LOWORD(v2) = (unsigned __int16)&v3 & 0xF000;
  while ( v1 < v2 )
    v2 -= 4096;
  return result;
}


// ==================== 0x1800090e0: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x180009640: __memset_repmovs ====================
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


// ==================== 0x1800096c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x180009740: __memset_spec_ermsb ====================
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


// ==================== 0x180009880: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x180009900: __memset_spec_plain ====================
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


// ==================== 0x18000a010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x18000a078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  return 0;
}


// ==================== 0x18000a084: SvcCoreGetEntryPoints ====================
__int64 (__fastcall *__fastcall SvcCoreGetEntryPoints(_QWORD *a1))(unsigned int *a1, _QWORD *a2, __int64 a3, int a4)
{
  *a1 = SvcSkCall;
  a1[1] = SvcSysCall;
  a1[2] = SvcPrxCall;
  return SvcPrxCall;
}


// ==================== 0x18000a0b0: SvcPcCallInitSystem ====================
__int64 __fastcall SvcPcCallInitSystem(__int64 **a1)
{
  char v2; // di
  __int16 v3; // si
  NTSTATUS v4; // ebx
  int v5; // r8d
  int v6; // r9d
  BCRYPT_ALG_HANDLE v7; // rcx
  ULONG *Pool; // rax
  void *v9; // rax
  __int16 v11; // [rsp+38h] [rbp-39h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+40h] [rbp-31h] BYREF
  NTSTATUS v13; // [rsp+48h] [rbp-29h] BYREF
  GUID ProviderId; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15[8]; // [rsp+68h] [rbp-9h] BYREF

  ProviderId = *((GUID *)EventInformation - 1);
  if ( RegHandle != 0 )
    __fastfail(5u);
  xmmword_180010028 = 0;
  if ( EtwRegister(&ProviderId, tlgEnableCallback, &dword_180010000, &RegHandle) == 0 )
    EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  v2 = 1;
  phAlgorithm = nullptr;
  v3 = 0;
  v4 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"AES", nullptr, 1u);
  if ( v4 < 0 )
  {
    v3 = 546;
LABEL_7:
    v7 = phAlgorithm;
    goto LABEL_11;
  }
  v4 = BCryptSetProperty(phAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeGCM", 0x20u, 0);
  if ( v4 < 0 )
  {
    v3 = 552;
    goto LABEL_7;
  }
  v7 = nullptr;
  SvcCryptpGlobalContext = phAlgorithm;
  phAlgorithm = nullptr;
LABEL_11:
  if ( v7 != nullptr )
    BCryptCloseAlgorithmProvider(v7, 0);
  if ( v4 >= 0 )
  {
    SkInitializePushLock(&SvcPartitionLock);
    SvcPartitionSetById = 0;
    SvcPartitionSetByLuid = 0;
    Pool = (ULONG *)SkAllocatePool(1, 4096, 1951430227);
    if ( Pool == nullptr )
      return (unsigned int)-1073741670;
    SvcPartitionSkIdBitmapBuffer = (__int64)Pool;
    RtlInitializeBitMap(&SvcPartitionSkIdBitmap, Pool, 0x8000u);
    RtlClearAllBits(&SvcPartitionSkIdBitmap);
    SvcSkData = **a1;
    SkInitializePushLock(&SvcPersistSvcStateLock);
    SvcPersistSvcState = 0;
    v9 = (void *)SkAllocatePool(1, 4096, 1934653011);
    SvcPersistReservedMemory = v9;
    if ( v9 != nullptr )
    {
      memset(v9, 0, 0x1000u);
      SvcPersistedPartitionCount = 0;
      return 0;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else if ( (unsigned int)dword_180010000 > 2 )
  {
    if ( (qword_180010010 & 0x100) == 0 || (qword_180010018 & 0x100) != qword_180010018 )
      v2 = 0;
    if ( v2 != 0 )
    {
      v11 = v3;
      v15[7] = 4;
      v15[4] = (__int64)&v11;
      v15[5] = 2;
      v15[6] = (__int64)&v13;
      v13 = v4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_180010000, (int)&dword_18000E9FF, v5, v6, 4u, (__int64)v15);
    }
  }
  return (unsigned int)v4;
}

