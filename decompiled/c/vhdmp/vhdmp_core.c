// Binary: vhdmp.sys
// Group:  vhdmp_core.c
// Functions: 53

// ==================== 0x140008c70: AeiCacheNodeLogWriteComplete ====================
__int64 **__fastcall AeiCacheNodeLogWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // r14
  _QWORD *i; // rdi
  char v16; // cl
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  __int64 ***v21; // rdi
  __int64 *v22; // rcx
  __int64 **result; // rax
  __int64 *v24; // rax
  int v25; // r8d
  int v26; // edx
  int v27; // ecx
  int v28; // eax
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // [rsp+20h] [rbp-40h]
  __int64 *v34; // [rsp+30h] [rbp-30h] BYREF
  __int64 **v35; // [rsp+38h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(a2 + 48);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 48LL) + 1LL;
  if ( v3 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v6 + 24) + 24LL))(a2 + 176);
    v9 = *(unsigned int *)(v6 + 304);
    if ( (int)v9 >= 0 )
    {
      v10 = *(_QWORD **)(v6 + 392);
      v11 = (_QWORD *)(a2 + 56);
      if ( *v10 == v6 + 384 )
      {
        *v11 = v6 + 384;
        *(_QWORD *)(a2 + 64) = v10;
        *v10 = v11;
        *(_QWORD *)(v6 + 392) = v11;
        *(_BYTE *)(a2 + 112) = 9;
        *(_QWORD *)(a2 + 192) = 0;
        *(_QWORD *)(a2 + 200) = 0;
        *(_QWORD *)(a2 + 208) = 0;
        *(_QWORD *)(a2 + 216) = 0;
        *(_QWORD *)(a2 + 176) = v7;
        *(_QWORD *)(a2 + 184) = v8;
        ++*(_DWORD *)(v6 + 452);
        if ( v7 > *(_QWORD *)(v6 + 464) )
          *(_QWORD *)(v6 + 464) = v7;
        goto LABEL_6;
      }
LABEL_46:
      __fastfail(3u);
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(v6 + 24) + 32LL))(
      *(_QWORD *)(v6 + 32),
      v8,
      v9,
      a3);
    v26 = a2;
    v25 = *(_DWORD *)(v6 + 304);
    v27 = v6;
    v33 = a3;
    if ( *(_DWORD *)(v6 + 56) != 4 )
    {
      AeiFailNodeLocked(v6, a2, v25, 10, a3);
      v29 = *(_QWORD **)(v6 + 408);
      v30 = (_QWORD *)(a2 + 56);
      if ( *v29 == v6 + 400 )
      {
        *v30 = v6 + 400;
        *(_QWORD *)(a2 + 64) = v29;
        *v29 = v30;
        *(_QWORD *)(v6 + 408) = v30;
        goto LABEL_6;
      }
      goto LABEL_46;
    }
LABEL_34:
    AeiFailNodeLocked(v27, v26, v25, 14, v33);
    goto LABEL_6;
  }
  v25 = v3;
  v33 = a3;
  v26 = a2;
  v27 = v6;
  if ( *(_DWORD *)(v6 + 56) == 4 )
    goto LABEL_34;
  AeiFailNodeLocked(v6, a2, v3, 10, a3);
  v31 = *(_QWORD **)(v6 + 408);
  v32 = (_QWORD *)(a2 + 56);
  if ( *v31 != v6 + 400 )
    goto LABEL_46;
  *v32 = v6 + 400;
  *(_QWORD *)(a2 + 64) = v31;
  *v31 = v32;
  *(_QWORD *)(v6 + 408) = v32;
  if ( *(int *)(v6 + 304) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, const wchar_t *))(v6 + 40))(
      *(_QWORD *)(v6 + 48),
      (unsigned int)v3,
      0,
      a3,
      L"Failed to log cache node");
LABEL_6:
  v12 = *(_QWORD *)(a2 + 168);
  if ( v12 > *(_QWORD *)(v6 + 752) )
  {
    v13 = 0;
    if ( v3 < 0 || *(int *)(v6 + 304) < 0 )
    {
      v28 = *(_DWORD *)(v6 + 304);
      v13 = (unsigned int)v3;
      if ( v28 < 0 )
        v13 = (unsigned int)v28;
    }
    else
    {
      *(_QWORD *)(v6 + 752) = v12;
    }
    AeiCompleteCacheFlushesLocked(v6, *(_QWORD *)(a2 + 168), v13, a3);
  }
  v14 = *(_QWORD **)(a2 + 120);
  v35 = &v34;
  v34 = (__int64 *)&v34;
  for ( i = v14 - 15; (*(_DWORD *)(v14 - 1) & 0x100) != 0; i = v14 - 15 )
  {
    v16 = *((_BYTE *)i + 112);
    v14 = (_QWORD *)*v14;
    if ( v16 == 9 )
    {
      --*(_DWORD *)(v6 + 452);
    }
    else if ( (unsigned __int8)(v16 - 10) > 1u )
    {
      if ( v16 != 12 )
        continue;
      --*(_DWORD *)(v6 + 456);
    }
    v17 = i + 7;
    v18 = i[7];
    if ( *(_QWORD **)(v18 + 8) != i + 7 )
      goto LABEL_46;
    v19 = (_QWORD *)i[8];
    if ( (_QWORD *)*v19 != v17 )
      goto LABEL_46;
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    i[8] = i + 7;
    *v17 = v17;
    if ( *((_BYTE *)i + 112) != 10 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(v6 + 24) + 32LL))(
        *(_QWORD *)(v6 + 32),
        i[23],
        (unsigned int)v3,
        a3);
    *((_DWORD *)i + 28) &= ~0x400u;
    i[18] = 0;
    *((_BYTE *)i + 112) = 2;
    AeiUnlinkNodeLocked(i);
    if ( *((_DWORD *)i + 29) == 0 )
    {
      AeiRemoveNodeLocked(v6, i);
      v20 = v35;
      v21 = (__int64 ***)(i + 4);
      if ( *v35 != (__int64 *)&v34 )
        goto LABEL_46;
      v21[1] = v35;
      *v21 = &v34;
      *v20 = v21;
      v35 = (__int64 **)v21;
    }
    AeiDecrementReserveNodeCountLocked(v6);
  }
  if ( *(_BYTE *)(v6 + 528) != 0 || *(_DWORD *)(v6 + 452) >= 0x40u )
    AeRequireFsn(*(_QWORD *)(v6 + 16), *(_QWORD *)(v6 + 464), a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v22 = v34;
    result = &v34;
    if ( v34 == (__int64 *)&v34 )
      return result;
    if ( (__int64 **)v34[1] != &v34 )
      goto LABEL_46;
    v24 = (__int64 *)*v34;
    if ( *(__int64 **)(*v34 + 8) != v34 )
      goto LABEL_46;
    v34 = (__int64 *)*v34;
    v24[1] = (__int64)&v34;
    AeiFreeNode(v22 - 4);
  }
}

// ==================== 0x14000a414: AeiUnlockAndSignalCompletionThread ====================
void __fastcall AeiUnlockAndSignalCompletionThread(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2, int a3)
{
  _QWORD *v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  struct _LIST_ENTRY *v11; // rdi
  struct _KQUEUE *v12; // rsi
  _QWORD *v13; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v14; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 72) == 0 )
    __fastfail(5u);
  v13 = nullptr;
  v6 = &v13;
  v14 = &v13;
  if ( a3 != 0 )
  {
    v7 = a1 + 32;
    while ( 1 )
    {
      v8 = *(_QWORD **)v7;
      if ( *(_QWORD *)v7 == 0 )
        break;
      v9 = (_QWORD *)*v8;
      *(_QWORD *)v7 = *v8;
      if ( v9 == nullptr )
        *(_QWORD *)(v7 + 8) = v7;
      *v6 = v8;
      v14 = (_QWORD **)v8;
      *v8 = 0;
      ++*(_DWORD *)(a1 + 76);
      if ( --a3 == 0 )
        break;
      v6 = v14;
    }
  }
  KeReleaseInStackQueuedSpinLock(a2);
  while ( 1 )
  {
    v10 = v13;
    if ( v13 == nullptr )
      break;
    v13 = (_QWORD *)*v13;
    if ( v13 == nullptr )
      v14 = &v13;
    v11 = (struct _LIST_ENTRY *)(v10 + 1);
    *v10 = a1;
    v12 = (struct _KQUEUE *)(*((_QWORD *)VhdmpThreadPool + *((unsigned int *)v10 + 14)) + 72LL * *((int *)v10 + 10));
    if ( (unsigned __int8)ExTryQueueWorkItem(v10 + 1, 1) == 0 )
      KeInsertQueue(v12, v11);
  }
}

// ==================== 0x140010218: AeiReadCacheNode ====================
__int64 __fastcall AeiReadCacheNode(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rbp
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r9
  _QWORD *v12; // rbx
  PMDL Mdl; // rax
  __int64 result; // rax

  v2 = a1[1];
  v5 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v2 + 64));
  v6 = v5;
  if ( v5 != nullptr )
  {
    v5[23] = 0;
    v5[21] = v2;
    v7 = v5 + 28;
    v8 = *(_WORD *)(v2 + 24);
    v9 = *(_QWORD *)(v2 + 16);
    v10 = *(_QWORD *)(v2 + 8);
    memset(v5 + 3, 0, 0x58u);
    *v6 = v10;
    v6[1] = v9;
    v6[2] = v7;
    LOBYTE(v11) = *(_BYTE *)(v10 + 544);
    IoInitializeIrpEx(v7, -1, v8, v11);
    v12 = v6 + 14;
    v7[18] = v6;
    *((_WORD *)v6 + 108) = 255;
    *((_DWORD *)v6 + 53) = 1073741825;
    Mdl = IoAllocateMdl(nullptr, 0x1000u, 0, 0, nullptr);
    v6[23] = Mdl;
    if ( Mdl != nullptr )
    {
      Mdl->Process = nullptr;
      *(_DWORD *)(v6[23] + 40LL) = 0;
      *((_DWORD *)v6 + 52) = 1;
      return AeiPerformCacheRead(a1, a2, v12);
    }
    AeSupportFreeIo(v6 + 14);
  }
  *(_BYTE *)(a2 + 12) = 1;
  *(_QWORD *)(a2 + 16) = AeiCacheReadReserveIo;
  result = AeAcquireAsyncLock(*a1, a1 + 68, a2);
  if ( (_BYTE)result != 0 )
  {
    v12 = (_QWORD *)a1[67];
    return AeiPerformCacheRead(a1, a2, v12);
  }
  return result;
}

// ==================== 0x1400104f0: AeiPerformCacheRead ====================
__int64 __fastcall AeiPerformCacheRead(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx

  v3 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a2 + 184) = a3;
  v5 = *(_QWORD *)(a3 + 72);
  *(_QWORD *)v5 = 0;
  *(_WORD *)(v5 + 8) = 8 * (((unsigned __int16)((v3 & 0xFFF) + 0x1FFF) >> 12) + 6);
  *(_WORD *)(v5 + 10) = 0;
  *(_QWORD *)(v5 + 32) = v3 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v5 + 44) = v3 & 0xFFF;
  *(_DWORD *)(v5 + 40) = 4096;
  MmBuildMdlForNonPagedPool(*(PMDL *)(a3 + 72));
  *(_BYTE *)(a2 + 12) = 0;
  *(_QWORD *)(a2 + 16) = &AeiCacheReadCompletion;
  v8 = *a1;
  AeUseCompletion(v8, a2);
  *(_QWORD *)(a3 + 32) = v8;
  *(_QWORD *)(a3 + 48) = a2;
  v9 = *(_QWORD *)(a2 + 192);
  v10 = *(_QWORD *)(a3 - 96);
  *(_QWORD *)(a3 + 80) = v9;
  *(_BYTE *)(a3 + 104) = 3;
  *(_DWORD *)(a3 + 92) = 4096;
  v11 = *(_QWORD *)(v10 + 184);
  *(_DWORD *)(v10 + 16) |= 0x100u;
  *(_QWORD *)(v11 - 48) = v9;
  *(_BYTE *)(v11 - 72) = 3;
  *(_DWORD *)(v11 - 64) = 4096;
  *(_QWORD *)(v11 - 24) = 1;
  return AeiIssueIoCompletion(v11, a3);
}

// ==================== 0x1400117c8: RmwIoCallDriver(_VHD_IRP_CONTEXT_HEADER *) ====================
__int64 __fastcall RmwIoCallDriver(struct _VHD_IRP_CONTEXT_HEADER *a1)
{
  __int64 v1; // rbx
  _IRP *v2; // rdi
  int v4; // edx
  __int64 v5; // r9

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_IRP **)a1 + 2);
  if ( *(_QWORD *)(v1 + 1480) != 0
    && (unsigned __int8)(v2->Tail.Overlay.CurrentStackLocation[-1].MajorFunction - 3) <= 1u )
  {
    return RmwiTriageIO(a1);
  }
  if ( dword_140088708 > 5u && (unsigned __int8)tlgKeywordOn(&dword_140088708, 2) != 0 )
    TraceEvents(
      (int)"RmwIoCallDriver",
      587,
      v4 + 3,
      v4,
      "RmwIoCallDriver() IRP Major: %lu Offset: %llu Length: %lu",
      *(_BYTE *)(v5 - 72));
  return VhdmpiCallDriverWithoutBlocking((struct _VHD_BACKING_STORE_HEADER *)v1, v2);
}

// ==================== 0x140012464: RmwiCallDownLevelDriver(_VHD_IRP_CONTEXT_HEADER *,_IRP *) ====================
__int64 __fastcall RmwiCallDownLevelDriver(struct _VHD_IRP_CONTEXT_HEADER *a1, _IRP *a2)
{
  struct _VHD_BACKING_STORE_HEADER *v3; // rdi
  int v4; // r9d
  __int64 v5; // r10

  v3 = *((struct _VHD_BACKING_STORE_HEADER **)a1 + 1);
  if ( dword_140088708 > 5u && (unsigned __int8)tlgKeywordOn(&dword_140088708, 2) != 0 )
    TraceEvents(
      (int)"RmwiCallDownLevelDriver",
      846,
      v4 + 3,
      v4,
      "RmwiCallDownLevelDriver() IoCallDriver() IRP Major: %lu Offset: %llu Length: %lu",
      *(_BYTE *)(v5 - 72));
  return VhdmpiCallDriverWithoutBlocking(v3, a2);
}

// ==================== 0x1400130f0: AeiCacheReadCompletion ====================
void __fastcall AeiCacheReadCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbp
  char v9; // r15
  __int64 v10; // rcx
  _QWORD *v12; // r8
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rsi
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = a2;
  v6 = *(_QWORD *)(a2 + 48);
  v7 = *(_QWORD *)(a2 + 184);
  if ( v7 == *(_QWORD *)(v6 + 536) )
  {
    LOBYTE(a2) = 1;
    AeSupportResetIo(v7, a2);
    AeReleaseAsyncLock(v6 + 544, a3);
  }
  else
  {
    AeSupportFreeIo(v7);
  }
  v8 = *(_QWORD *)(v5 + 176);
  *(_QWORD *)(v5 + 176) = 0;
  v9 = 0;
  *(_QWORD *)(v5 + 184) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
  if ( *(_QWORD *)(v5 + 88) != *(_QWORD *)(v5 + 192) && (*(_DWORD *)(v6 + 648))-- == 1 )
  {
    v12 = (_QWORD *)(v6 + 656);
    while ( *v12 != 0 )
    {
      v13 = AePopHeadQueue(v12);
      *(_DWORD *)(v13 + 8) = 0;
      if ( *(_BYTE *)(v13 + 12) != 0 && *(_BYTE *)(a3 + 40) != 0 )
      {
        **(_QWORD **)(a3 + 24) = v13;
        *(_QWORD *)(a3 + 24) = v13;
      }
      else
      {
        **(_QWORD **)(a3 + 8) = v13;
        *(_QWORD *)(a3 + 8) = v13;
      }
      *(_QWORD *)v13 = 0;
    }
  }
  *(_QWORD *)(v5 + 192) = 0;
  if ( v3 < 0 )
  {
    AeiFailNodeLocked(v6, v5, v3, 14, a3);
    if ( *(_DWORD *)(v8 + 64) == 0 )
      --*(_DWORD *)(v5 + 116);
    v14 = AeiReleaseCacheLocked(v6, v5, 0, a3);
    v15 = v6 + 336;
    *(_BYTE *)(v5 + 112) = 0;
    v9 = v14;
    v16 = (_QWORD *)(v5 + 56);
    v17 = *(_QWORD **)(v15 + 8);
    if ( *v17 != v15 )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v5 + 64) = v17;
    *v17 = v16;
    *(_QWORD *)(v15 + 8) = v16;
    v18 = *(_QWORD *)(v8 + 32);
    *(_DWORD *)(v18 + 8) = v3;
    if ( *(_BYTE *)(v18 + 12) != 0 && *(_BYTE *)(a3 + 40) != 0 )
    {
      **(_QWORD **)(a3 + 24) = v18;
      *(_QWORD *)(a3 + 24) = v18;
    }
    else
    {
      **(_QWORD **)(a3 + 8) = v18;
      *(_QWORD *)(a3 + 8) = v18;
    }
    *(_QWORD *)v18 = 0;
  }
  else
  {
    *(_BYTE *)(v5 + 112) = 2;
    *(_QWORD *)(v5 + 216) = 0;
    v10 = *(_QWORD *)(v8 + 32);
    *(_BYTE *)(v8 + 68) = 1;
    *(_DWORD *)(v10 + 8) = 0;
    if ( *(_BYTE *)(v10 + 12) != 0 && *(_BYTE *)(a3 + 40) != 0 )
    {
      **(_QWORD **)(a3 + 24) = v10;
      *(_QWORD *)(a3 + 24) = v10;
    }
    else
    {
      **(_QWORD **)(a3 + 8) = v10;
      *(_QWORD *)(a3 + 8) = v10;
    }
    *(_QWORD *)v10 = 0;
    if ( *(_DWORD *)(v8 + 64) == 0 )
      AeiReleaseCacheLocked(v6, v5, 0, a3);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 != 0 )
    AeiFreeNode((PVOID)v5);
}

// ==================== 0x1400165cc: McTemplateK0qzjqqqqqttppp_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0qzjqqqqqttppp_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-B0h] BYREF
  int *v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  const wchar_t *v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  char *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  char *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  char *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  char *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  char *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  char *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int64 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int64 *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  __int64 *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  int v48; // [rsp+168h] [rbp+68h] BYREF

  v48 = a4;
  v13 = a5;
  v21 = &v48;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v22 = 4;
  if ( a5 != nullptr )
  {
    v14 = -1;
    do
      ++v14;
    while ( a5[v14] != 0 );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v24 = v15;
  v26 = a6;
  v28 = &a7;
  if ( a5 == nullptr )
    v13 = L"NULL";
  v25 = 0;
  v30 = &a8;
  v23 = v13;
  v32 = &a9;
  v27 = 16;
  v34 = &a10;
  v36 = &a11;
  v38 = &a12;
  v40 = &a13;
  v42 = &v17;
  v44 = &v18;
  v46 = &v19;
  v29 = 4;
  v31 = 4;
  v33 = 4;
  v35 = 4;
  v37 = 4;
  v39 = 4;
  v41 = 4;
  v43 = 8;
  v45 = 8;
  v47 = 8;
  return McGenEventWrite_EtwWriteTransfer(v13, a2, 0, 14, v20);
}

// ==================== 0x140016750: McTemplateK0pp_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0pp_EtwWriteTransfer(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp-58h] BYREF
  __int64 v4; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v5[6]; // [rsp+40h] [rbp-48h] BYREF

  v5[3] = 8;
  v4 = 0;
  v5[2] = &v3;
  v5[4] = &v4;
  v3 = 0;
  v5[5] = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, 0, 3, v5);
}

// ==================== 0x1400167c4: McTemplateK0zq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  int v11; // [rsp+4Ch] [rbp-2Ch]
  char *v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( a4 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a4[v5] != 0 );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = 4;
  v9 = a4;
  v12 = &a5;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 3, v8);
}

// ==================== 0x140016860: McTemplateK0zqqxq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zqqxq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v8; // rax
  int v10; // eax
  _BYTE v12[16]; // [rsp+30h] [rbp-78h] BYREF
  const wchar_t *v13; // [rsp+40h] [rbp-68h]
  int v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+4Ch] [rbp-5Ch]
  char *v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h]
  char *v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  char *v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+78h] [rbp-30h]
  char *v22; // [rsp+80h] [rbp-28h]
  __int64 v23; // [rsp+88h] [rbp-20h]

  if ( a4 != nullptr )
  {
    v8 = -1;
    while ( a4[++v8] != 0 )
      ;
    v10 = 2 * v8 + 2;
  }
  else
  {
    v10 = 10;
  }
  v14 = v10;
  v17 = 4;
  v19 = 4;
  v16 = &a5;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = a4;
  v15 = 0;
  v18 = &a6;
  v20 = &a7;
  v22 = &a8;
  v21 = 8;
  v23 = 4;
  return McGenEventWrite_EtwWriteTransfer(0, a2, a3, 6, v12);
}

// ==================== 0x140019484: TpAllocateIrpContext(_VHD_BACKING_STORE_HEADER *,_TP_IRP_CONTEXT * *) ====================
__int64 __fastcall TpAllocateIrpContext(struct _VHD_BACKING_STORE_HEADER *a1, struct _TP_IRP_CONTEXT **a2)
{
  struct _TP_IRP_CONTEXT **v2; // r15
  __int64 v4; // r14
  __int64 Pool2; // rax
  __int64 v6; // r9
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rbx

  v2 = a2;
  LOBYTE(a2) = *((_BYTE *)a1 + 616);
  v4 = (unsigned __int16)IoSizeOfIrpEx(-1, a2);
  Pool2 = ExAllocatePool2(64, v4 + 592, 1128548438);
  v7 = 0;
  v8 = Pool2;
  if ( Pool2 != 0 )
  {
    LOBYTE(v6) = *((_BYTE *)a1 + 616);
    v9 = Pool2 + 72;
    IoInitializeIrpEx(Pool2 + 72, -1, (unsigned __int16)v4, v6);
    *(_QWORD *)(v9 + 144) = 0;
    *(_QWORD *)v8 = a1;
    *(_QWORD *)(v8 + 16) = v8 + v4 + 72;
    *(_QWORD *)(v8 + 8) = v9;
    *(_DWORD *)(v8 + 24) = 32;
    *v2 = (struct _TP_IRP_CONTEXT *)v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}

// ==================== 0x14001c5ec: AeiSignalCacheNodeWriteWaitersLocked ====================
void __fastcall AeiSignalCacheNodeWriteWaitersLocked(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 CleanCacheOperationLocked; // rax

  if ( (*(_DWORD *)(a2 + 112) & 0x200) != 0 )
  {
    CleanCacheOperationLocked = AeiFindCleanCacheOperationLocked(a1, *(_QWORD *)(a2 + 88));
    AeiSignalCleanCacheOperationLocked(a1, CleanCacheOperationLocked, a3);
  }
  if ( (*(_DWORD *)(a2 + 112) & 0x800) != 0 )
  {
    AeiSignalBeginRecoveryLocked(a1, a1 + 160, a3);
    *(_DWORD *)(a2 + 112) &= ~0x800u;
  }
}

// ==================== 0x1400202fc: AeSupportInitializeRead ====================
__int64 __fastcall AeSupportInitializeRead(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = *(_QWORD *)(a1 - 96);
  *(_BYTE *)(a1 + 104) = 3;
  *(_QWORD *)(a1 + 80) = a2;
  *(_DWORD *)(a1 + 92) = a3;
  v4 = *(_QWORD *)(result + 184);
  *(_DWORD *)(result + 16) |= 0x100u;
  *(_BYTE *)(v4 - 72) = 3;
  *(_QWORD *)(v4 - 48) = a2;
  *(_DWORD *)(v4 - 64) = a3;
  *(_QWORD *)(v4 - 24) = 1;
  return result;
}

// ==================== 0x140022c3c: RmwiCompletionFinal(_VHD_IRP_CONTEXT_HEADER *,_RMW_IO_ALIGN_IRP) ====================
void __fastcall RmwiCompletionFinal(struct _VHD_IRP_CONTEXT_HEADER *a1, int a2)
{
  char v2; // si
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx

  v2 = a2;
  v3 = 104LL * a2;
  v4 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 1480LL);
  if ( a2 < 2 )
  {
    v5 = *(_QWORD *)(v3 + v4 + 208);
    if ( (*(_BYTE *)(v5 + 10) & 0x20) != 0 )
      MmUnmapReservedMapping(*(PVOID *)(v3 + v4 + 224), 0x776D5244u, (PMDL)v5);
  }
  v6 = *(_QWORD *)(v3 + v4 + 208);
  if ( (*(_BYTE *)(v6 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(v6 + 24), *(PMDL *)(v3 + v4 + 208));
  IoReuseIrp(*(PIRP *)(v3 + v4 + 200), 0);
  _m_prefetchw((const void *)(v4 + 472));
  if ( _InterlockedAnd((volatile signed __int32 *)(v4 + 472), ~(1 << v2)) == 1 << v2 )
    VhdmpiTriggerWorkItem(*(_DWORD *)(*(_QWORD *)v4 + 1064LL), v4 + 64);
}

// ==================== 0x140022d48: AeSupportSynchronousRead ====================
__int64 __fastcall AeSupportSynchronousRead(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return VhdmpiReadFileSynchronous(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), a3, a4, a2);
}

// ==================== 0x1400232f0: RmwTidyPackage(_VHD_BACKING_STORE_HEADER *) ====================
void __fastcall RmwTidyPackage(struct _VHD_BACKING_STORE_HEADER *a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // r8d

  v1 = *((_DWORD **)a1 + 185);
  if ( v1 != nullptr )
  {
    v2 = v1[124];
    if ( *((_DWORD *)a1 + 16) >= v2 && *(_DWORD *)(*(_QWORD *)a1 + 32LL) >= v2 )
    {
      *((_QWORD *)a1 + 185) = 0;
      RmwDeletePackage(v1);
    }
  }
}

// ==================== 0x1400233c0: AeiOrderAndWriteCacheNodes ====================
void __fastcall AeiOrderAndWriteCacheNodes(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  _QWORD *Pool2; // rbx
  __int64 i; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-8h]
  _QWORD *v12; // [rsp+58h] [rbp+28h] BYREF

  v2 = *(_QWORD *)(a2 + 48);
  v3 = *(unsigned int *)(a2 + 200);
  v4 = (_QWORD *)(a2 + 56);
  v11 = &v10;
  v10 = &v10;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*(v5 = (_QWORD *)v4[1]) != v4 )
LABEL_17:
    __fastfail(3u);
  v11 = (_QWORD *)v4[1];
  v10 = v4;
  *v5 = &v10;
  v4[1] = &v10;
  if ( (unsigned int)v3 <= 1 )
    Pool2 = nullptr;
  else
    Pool2 = (_QWORD *)ExAllocatePool2(64, 8 * v3, 1836266070);
  for ( i = 0; ; i = (unsigned int)(i + 1) )
  {
    v8 = v10;
    if ( v10 == &v10 )
      break;
    if ( (_QWORD **)v10[1] != &v10 )
      goto LABEL_17;
    v9 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
      goto LABEL_17;
    v10 = (_QWORD *)*v10;
    *(_QWORD *)(v9 + 8) = &v10;
    v12 = v8 - 7;
    if ( Pool2 != nullptr )
      Pool2[i] = v8 - 7;
    else
      AeiWriteOrderedCacheNodes(v2, &v12, 1);
  }
  if ( Pool2 != nullptr )
  {
    qsort(Pool2, (unsigned int)v3, 8u, AeiCompareCacheNodeByOffset);
    AeiWriteOrderedCacheNodes(v2, Pool2, (unsigned int)v3);
    ExFreePoolWithTag(Pool2, 0x6D733256u);
  }
}

// ==================== 0x1400236cc: AeSupportInitializeWrite ====================
__int64 __fastcall AeSupportInitializeWrite(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = *(_QWORD *)(a1 - 96);
  *(_BYTE *)(a1 + 104) = 4;
  *(_QWORD *)(a1 + 80) = a2;
  *(_DWORD *)(a1 + 92) = a3;
  v4 = *(_QWORD *)(result + 184);
  *(_DWORD *)(result + 16) |= 0x200u;
  *(_BYTE *)(v4 - 72) = 4;
  *(_QWORD *)(v4 - 48) = a2;
  *(_DWORD *)(v4 - 64) = a3;
  *(_QWORD *)(v4 - 24) = 3;
  return result;
}

// ==================== 0x1400260dc: RmwiTriageIO(_VHD_IRP_CONTEXT_HEADER *) ====================
__int64 __fastcall RmwiTriageIO(struct _VHD_IRP_CONTEXT_HEADER *a1)
{
  __int64 v1; // rax
  _IRP *v2; // rsi
  char v4; // r14
  __int64 v5; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  KSPIN_LOCK *v10; // r14
  struct _IO_STACK_LOCATION *v11; // rax
  char v12; // bp
  KIRQL v13; // r8
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbx
  _QWORD *v18; // rdx
  KIRQL v20; // dl
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_IRP **)a1 + 2);
  v23 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(v1 + 1480);
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  *((_QWORD *)a1 + 7) = CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart;
  *((_DWORD *)a1 + 16) = CurrentStackLocation[-1].Parameters.Read.Length;
  if ( (int)VhdmpiGetVhdFileSize(*(_QWORD *)v5, &v23) < 0 )
  {
    --v2->CurrentLocation;
    --v2->Tail.Overlay.CurrentStackLocation;
    v2->IoStatus.Status = -1073741823;
    IofCompleteRequest(v2, 0);
    return 259;
  }
  v7 = *((_QWORD *)a1 + 7);
  v8 = *(unsigned int *)(v5 + 496) - 1LL;
  if ( (v7 & v8) != 0 || ((v9 = *((unsigned int *)a1 + 16)) & v8) != 0 || v7 + v9 > (v23 & (unsigned __int64)~v8) )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 8));
    if ( *(_DWORD *)(v5 + 120) == 0 )
    {
      v4 = 1;
      *(_DWORD *)(v5 + 120) = 1;
    }
    ++*(_DWORD *)(v5 + 484);
    v21 = *(_QWORD **)(v5 + 40);
    v22 = (_QWORD *)((char *)a1 + 24);
    if ( *v21 == v5 + 32 )
    {
      *v22 = v5 + 32;
      v22[1] = v21;
      *v21 = v22;
      *(_QWORD *)(v5 + 40) = v22;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 8), v20);
      if ( v4 != 0 )
        RmwiConsumeNonAlignedQueue((struct _RMW_STORE *)v5);
      return 259;
    }
    goto LABEL_18;
  }
  *((_QWORD *)a1 + 5) = CurrentStackLocation[-1].CompletionRoutine;
  v10 = (KSPIN_LOCK *)(v5 + 8);
  *((_QWORD *)a1 + 6) = CurrentStackLocation[-1].Context;
  v11 = v2->Tail.Overlay.CurrentStackLocation;
  v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)RmwiCompletionAlignIo;
  v11[-1].Context = a1;
  v11[-1].Control = 0xE0u;
  v12 = 1;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 8));
  ++*(_DWORD *)(v5 + 480);
  if ( *(int *)(v5 + 120) > 1 )
  {
    v14 = *((_QWORD *)a1 + 7);
    if ( v14 < *(_QWORD *)(v5 + 112) && v14 + *((unsigned int *)a1 + 16) > *(_QWORD *)(v5 + 104) )
    {
      v15 = *(_QWORD **)(v5 + 56);
      v16 = (_QWORD *)((char *)a1 + 24);
      v17 = v5 + 48;
      if ( *v15 == v17 )
      {
        *v16 = v17;
        *((_QWORD *)a1 + 4) = v15;
        *v15 = v16;
        goto LABEL_13;
      }
LABEL_18:
      __fastfail(3u);
    }
  }
  v18 = *(_QWORD **)(v5 + 24);
  v16 = (_QWORD *)((char *)a1 + 24);
  v17 = v5 + 16;
  v12 = 0;
  if ( *v18 != v17 )
    goto LABEL_18;
  *v16 = v17;
  *((_QWORD *)a1 + 4) = v18;
  *v18 = v16;
LABEL_13:
  *(_QWORD *)(v17 + 8) = v16;
  KeReleaseSpinLock(v10, v13);
  if ( v12 == 0 )
    return RmwiCallDownLevelDriver(a1, v2);
  return 259;
}

// ==================== 0x140028db0: McTemplateK0szq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0szq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        const wchar_t *a5,
        char a6)
{
  __int64 v6; // rcx
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF
  const char *v14; // [rsp+40h] [rbp-48h]
  int v15; // [rsp+48h] [rbp-40h]
  int v16; // [rsp+4Ch] [rbp-3Ch]
  const wchar_t *v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-30h]
  int v19; // [rsp+5Ch] [rbp-2Ch]
  char *v20; // [rsp+60h] [rbp-28h]
  __int64 v21; // [rsp+68h] [rbp-20h]

  v6 = -1;
  v8 = a5;
  if ( a4 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a4[v9] != 0 );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v15 = v10;
  v16 = 0;
  if ( a4 == nullptr )
    a4 = "NULL";
  v14 = a4;
  if ( a5 != nullptr )
  {
    do
      ++v6;
    while ( a5[v6] != 0 );
    v11 = (unsigned int)(2 * v6 + 2);
  }
  else
  {
    v11 = 10;
  }
  v18 = v11;
  v19 = 0;
  if ( a5 == nullptr )
    v8 = L"NULL";
  v17 = v8;
  v20 = &a6;
  v21 = 4;
  return McGenEventWrite_EtwWriteTransfer(v11, a2, 0, 4, v13);
}

// ==================== 0x140028e90: McTemplateK0szz_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0szz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // r10
  __int64 v7; // rcx
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rax
  int v13; // eax
  bool v14; // zf
  _BYTE v16[16]; // [rsp+30h] [rbp-58h] BYREF
  const char *v17; // [rsp+40h] [rbp-48h]
  int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]
  const wchar_t *v20; // [rsp+50h] [rbp-38h]
  int v21; // [rsp+58h] [rbp-30h]
  int v22; // [rsp+5Ch] [rbp-2Ch]
  const wchar_t *v23; // [rsp+60h] [rbp-28h]
  int v24; // [rsp+68h] [rbp-20h]
  int v25; // [rsp+6Ch] [rbp-1Ch]

  v6 = a6;
  v7 = -1;
  v8 = a5;
  if ( a4 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a4[v9] != 0 );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v18 = v10;
  v19 = 0;
  if ( a4 == nullptr )
    a4 = "NULL";
  v11 = 10;
  v17 = a4;
  if ( a5 != nullptr )
  {
    v12 = -1;
    do
      ++v12;
    while ( a5[v12] != 0 );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v21 = v13;
  v22 = 0;
  if ( a5 == nullptr )
    v8 = L"NULL";
  v20 = v8;
  v14 = a6 == nullptr;
  if ( a6 != nullptr )
  {
    do
      ++v7;
    while ( a6[v7] != 0 );
    v11 = 2 * v7 + 2;
    v14 = a6 == nullptr;
  }
  if ( v14 )
    v6 = L"NULL";
  v24 = v11;
  v23 = v6;
  v25 = 0;
  return McGenEventWrite_EtwWriteTransfer(v7, &VhdMetaOpsInit, 0, 4, v16);
}

// ==================== 0x1400290e8: McTemplateK0zx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zx_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-40h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+54h] [rbp-24h]
  __int64 *v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h]

  v7 = 0;
  if ( a4 != nullptr )
  {
    v4 = -1;
    do
      ++v4;
    while ( a4[v4] != 0 );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v10 = v5;
  v11 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = 8;
  v9 = a4;
  v12 = &v7;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", &CTLogTrackingDisabled, 0, 3, v8);
}

// ==================== 0x14002918c: McTemplateK0zxz_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zxz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // ecx
  bool v11; // zf
  _QWORD v13[2]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-9h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp+7h]
  int v16; // [rsp+58h] [rbp+Fh]
  int v17; // [rsp+5Ch] [rbp+13h]
  _QWORD *v18; // [rsp+60h] [rbp+17h]
  __int64 v19; // [rsp+68h] [rbp+1Fh]
  const wchar_t *v20; // [rsp+70h] [rbp+27h]
  int v21; // [rsp+78h] [rbp+2Fh]
  int v22; // [rsp+7Ch] [rbp+33h]

  v6 = a6;
  v7 = -1;
  v13[0] = 0;
  v8 = 10;
  if ( a4 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a4[v9] != 0 );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v16 = v10;
  v17 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v19 = 8;
  v15 = a4;
  v18 = v13;
  v11 = a6 == nullptr;
  if ( a6 != nullptr )
  {
    do
      ++v7;
    while ( a6[v7] != 0 );
    v8 = 2 * v7 + 2;
    v11 = a6 == nullptr;
  }
  if ( v11 )
    v6 = L"NULL";
  v21 = v8;
  v20 = v6;
  v22 = 0;
  return McGenEventWrite_EtwWriteTransfer(v13, &CTLogTrackingEnabled, 0, 4, v14);
}

// ==================== 0x140029268: McTemplateK0zzqxx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zzqxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6,
        char a7,
        char a8)
{
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v13; // zf
  _BYTE v15[16]; // [rsp+30h] [rbp-39h] BYREF
  const wchar_t *v16; // [rsp+40h] [rbp-29h]
  int v17; // [rsp+48h] [rbp-21h]
  int v18; // [rsp+4Ch] [rbp-1Dh]
  const wchar_t *v19; // [rsp+50h] [rbp-19h]
  int v20; // [rsp+58h] [rbp-11h]
  int v21; // [rsp+5Ch] [rbp-Dh]
  char *v22; // [rsp+60h] [rbp-9h]
  __int64 v23; // [rsp+68h] [rbp-1h]
  char *v24; // [rsp+70h] [rbp+7h]
  __int64 v25; // [rsp+78h] [rbp+Fh]
  char *v26; // [rsp+80h] [rbp+17h]
  __int64 v27; // [rsp+88h] [rbp+1Fh]

  v8 = a5;
  v9 = -1;
  v10 = 10;
  if ( a4 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( a4[v11] != 0 );
    v12 = (unsigned int)(2 * v11 + 2);
  }
  else
  {
    v12 = 10;
  }
  v17 = v12;
  v18 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v16 = a4;
  v13 = a5 == nullptr;
  if ( a5 != nullptr )
  {
    do
      ++v9;
    while ( a5[v9] != 0 );
    v10 = 2 * v9 + 2;
    v13 = a5 == nullptr;
  }
  if ( v13 )
    v8 = L"NULL";
  v20 = v10;
  v19 = v8;
  v22 = &a6;
  v21 = 0;
  v24 = &a7;
  v23 = 4;
  v26 = &a8;
  v25 = 8;
  v27 = 8;
  return McGenEventWrite_EtwWriteTransfer(v12, &CTLogOfflineChangesError, 0, 6, v15);
}

// ==================== 0x140029db4: McTemplateK0xzq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0xzq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+7h]
  __int64 v13; // [rsp+58h] [rbp+Fh]
  const wchar_t *v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+6Ch] [rbp+23h]
  char *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]

  v6 = a5;
  v12 = &v10;
  v10 = 0;
  v13 = 8;
  if ( a5 != nullptr )
  {
    v7 = -1;
    do
      ++v7;
    while ( a5[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v15 = v8;
  v16 = 0;
  v17 = &a6;
  if ( a5 == nullptr )
    v6 = L"NULL";
  v14 = v6;
  v18 = 4;
  return McGenEventWrite_EtwWriteTransfer(v6, &CTLogTrackingLogError, 0, 4, v11);
}

// ==================== 0x14002c89c: McTemplateK0x_EtwWriteTransfer ====================
__int64 McTemplateK0x_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, 0, 2, v4);
}

// ==================== 0x14002c8fc: McTemplateK0xxxx_EtwWriteTransfer ====================
__int64 McTemplateK0xxxx_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v5; // [rsp+40h] [rbp-11h]
  __int64 v6; // [rsp+48h] [rbp-9h]
  va_list v7; // [rsp+50h] [rbp-1h]
  __int64 v8; // [rsp+58h] [rbp+7h]
  va_list v9; // [rsp+60h] [rbp+Fh]
  __int64 v10; // [rsp+68h] [rbp+17h]
  va_list v11; // [rsp+70h] [rbp+1Fh]
  __int64 v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v15; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v17; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 8;
  va_copy(v7, va1);
  v10 = 8;
  va_copy(v9, va2);
  v12 = 8;
  va_copy(v11, va3);
  return McGenEventWrite_EtwWriteTransfer(a1, &CTLogPerfCfgUsed, 0, 5, v4);
}

// ==================== 0x14002d8d0: McTemplateK0zjq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zjq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-48h]
  int v11; // [rsp+48h] [rbp-40h]
  int v12; // [rsp+4Ch] [rbp-3Ch]
  __int64 v13; // [rsp+50h] [rbp-38h]
  __int64 v14; // [rsp+58h] [rbp-30h]
  char *v15; // [rsp+60h] [rbp-28h]
  __int64 v16; // [rsp+68h] [rbp-20h]

  if ( a4 != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( a4[v6] != 0 );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v13 = a5;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v15 = &a6;
  v10 = a4;
  v12 = 0;
  v14 = 16;
  v16 = 4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 4, v9);
}

// ==================== 0x14002d980: McTemplateK0zjqq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zjqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5,
        char a6,
        char a7)
{
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-21h] BYREF
  const wchar_t *v11; // [rsp+40h] [rbp-11h]
  int v12; // [rsp+48h] [rbp-9h]
  int v13; // [rsp+4Ch] [rbp-5h]
  __int64 v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  char *v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  char *v18; // [rsp+70h] [rbp+1Fh]
  __int64 v19; // [rsp+78h] [rbp+27h]

  if ( a4 != nullptr )
  {
    v7 = -1;
    do
      ++v7;
    while ( a4[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v12 = v8;
  v14 = a5;
  v16 = &a6;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v11 = a4;
  v18 = &a7;
  v13 = 0;
  v15 = 16;
  v17 = 4;
  v19 = 4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 5, v10);
}

// ==================== 0x14002e1a0: McTemplateK0zp_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zp_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-40h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+54h] [rbp-24h]
  __int64 *v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h]

  v7 = 0;
  if ( a4 != nullptr )
  {
    v4 = -1;
    do
      ++v4;
    while ( a4[v4] != 0 );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v10 = v5;
  v11 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = 8;
  v9 = a4;
  v12 = &v7;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 3, v8);
}

// ==================== 0x140033028: McTemplateK0qzq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0qzq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  const wchar_t *v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+5Ch] [rbp-24h]
  char *v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+A8h] [rbp+28h] BYREF

  v18 = a4;
  v6 = a5;
  v11 = &v18;
  v12 = 4;
  if ( a5 != nullptr )
  {
    v7 = -1;
    do
      ++v7;
    while ( a5[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v14 = v8;
  v15 = 0;
  v16 = &a6;
  v17 = 4;
  if ( a5 == nullptr )
    v6 = L"NULL";
  v13 = v6;
  return McGenEventWrite_EtwWriteTransfer(v6, a2, 0, 4, v10);
}

// ==================== 0x140033bd0: RmwWritesAreExcluded(_VHD_BACKING_STORE_HEADER *) ====================
__int64 __fastcall RmwWritesAreExcluded(struct _VHD_BACKING_STORE_HEADER *a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  int v3; // edx
  char v4; // r10
  union _LARGE_INTEGER v5; // [rsp+40h] [rbp+8h] BYREF

  v5.QuadPart = 0;
  result = 0;
  v2 = *((_QWORD *)a1 + 185);
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(v2 + 504) == 0 )
    {
      result = VhdmpiGetVhdFileSize((struct _DEVICE_OBJECT *)a1, &v5);
      if ( (int)result < 0 )
        return result;
      *(union _LARGE_INTEGER *)(v2 + 512) = v5;
      *(_BYTE *)(v2 + 504) = 1;
      if ( dword_140088708 > 5u && (unsigned __int8)tlgKeywordOn(&dword_140088708, 2) != 0 )
        TraceEvents((int)"RmwWritesAreExcluded", 2701, v3 + 3, v3, (char *)&Irp.Tail.CompletionKey + 56, v4);
    }
    return 0;
  }
  return result;
}

// ==================== 0x140033c6c: RmwWritesNotExcluded(_VHD_BACKING_STORE_HEADER *) ====================
void __fastcall RmwWritesNotExcluded(struct _VHD_BACKING_STORE_HEADER *a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)a1 + 185);
  if ( v1 != 0 )
    *(_BYTE *)(v1 + 504) = 0;
}

// ==================== 0x140035824: McTemplateK0p_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0p_EtwWriteTransfer(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v4[3]; // [rsp+38h] [rbp-30h] BYREF
  int v5; // [rsp+50h] [rbp-18h]
  int v6; // [rsp+54h] [rbp-14h]

  v3 = 0;
  v4[2] = &v3;
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, 0, 2, v4);
}

// ==================== 0x140035884: McTemplateK0zj_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  int v11; // [rsp+4Ch] [rbp-2Ch]
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( a4 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a4[v5] != 0 );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v12 = a5;
  v9 = a4;
  v11 = 0;
  v13 = 16;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 3, v8);
}

// ==================== 0x14003591c: McTemplateK0zqp_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zqp_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-9h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp+7h]
  int v11; // [rsp+58h] [rbp+Fh]
  int v12; // [rsp+5Ch] [rbp+13h]
  char *v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+68h] [rbp+1Fh]
  __int64 *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]

  v8 = 0;
  if ( a4 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a4[v5] != 0 );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v11 = v6;
  v12 = 0;
  v16 = 8;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = &a5;
  v10 = a4;
  v15 = &v8;
  v14 = 4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 4, v9);
}

// ==================== 0x14003ebe8: McTemplateK0jjjz_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjjz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  __int64 v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  __int64 v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  const wchar_t *v18; // [rsp+70h] [rbp+1Fh]
  int v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+7Ch] [rbp+2Bh]

  v7 = a7;
  v14 = a5;
  v16 = a6;
  v12 = a4;
  v13 = 16;
  v15 = 16;
  v17 = 16;
  if ( a7 != nullptr )
  {
    v8 = -1;
    do
      ++v8;
    while ( a7[v8] != 0 );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v19 = v9;
  v20 = 0;
  if ( a7 == nullptr )
    v7 = L"NULL";
  v18 = v7;
  return McGenEventWrite_EtwWriteTransfer(v7, &VhdChainCorruption, 0, 5, v11);
}

// ==================== 0x14003eca8: McTemplateK0z_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0z_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // eax
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 != nullptr )
  {
    v4 = -1;
    do
      ++v4;
    while ( a4[v4] != 0 );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v8 = a4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 2, v7);
}

// ==================== 0x140040e40: AeSupportSynchronousWrite ====================
__int64 __fastcall AeSupportSynchronousWrite(__int64 a1)
{
  return VhdmpiWriteFileSynchronous(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
}

// ==================== 0x1400420d0: McTemplateK0zxhzqx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zxhzqx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5,
        char a6,
        const wchar_t *a7,
        char a8,
        char a9)
{
  const wchar_t *v9; // rdx
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // ecx
  bool v14; // zf
  __int64 v16; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-51h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp-41h]
  int v19; // [rsp+58h] [rbp-39h]
  int v20; // [rsp+5Ch] [rbp-35h]
  __int64 *v21; // [rsp+60h] [rbp-31h]
  __int64 v22; // [rsp+68h] [rbp-29h]
  char *v23; // [rsp+70h] [rbp-21h]
  __int64 v24; // [rsp+78h] [rbp-19h]
  const wchar_t *v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+88h] [rbp-9h]
  int v27; // [rsp+8Ch] [rbp-5h]
  char *v28; // [rsp+90h] [rbp-1h]
  __int64 v29; // [rsp+98h] [rbp+7h]
  char *v30; // [rsp+A0h] [rbp+Fh]
  __int64 v31; // [rsp+A8h] [rbp+17h]

  v9 = a7;
  v10 = -1;
  v16 = 30000;
  v11 = 10;
  if ( a4 != nullptr )
  {
    v12 = -1;
    do
      ++v12;
    while ( a4[v12] != 0 );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v19 = v13;
  v20 = 0;
  v21 = &v16;
  v22 = 8;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v23 = &a6;
  v18 = a4;
  v24 = 2;
  v14 = a7 == nullptr;
  if ( a7 != nullptr )
  {
    do
      ++v10;
    while ( a7[v10] != 0 );
    v11 = 2 * v10 + 2;
    v14 = a7 == nullptr;
  }
  if ( v14 )
    v9 = L"NULL";
  v26 = v11;
  v25 = v9;
  v28 = &a8;
  v27 = 0;
  v30 = &a9;
  v29 = 4;
  v31 = 8;
  return McGenEventWrite_EtwWriteTransfer(&a6, &VhdHighIoLatency, 0, 7, v17);
}

// ==================== 0x1400421e0: McTemplateK0zxhzx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zxhzx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5,
        char a6,
        const wchar_t *a7,
        char a8)
{
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  int v12; // ecx
  bool v13; // zf
  __int64 v15; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-39h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp-29h]
  int v18; // [rsp+58h] [rbp-21h]
  int v19; // [rsp+5Ch] [rbp-1Dh]
  __int64 *v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  char *v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  const wchar_t *v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]
  char *v27; // [rsp+90h] [rbp+17h]
  __int64 v28; // [rsp+98h] [rbp+1Fh]

  v8 = a7;
  v9 = -1;
  v15 = 30000;
  v10 = 10;
  if ( a4 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( a4[v11] != 0 );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v18 = v12;
  v19 = 0;
  v20 = &v15;
  v21 = 8;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v22 = &a6;
  v17 = a4;
  v23 = 2;
  v13 = a7 == nullptr;
  if ( a7 != nullptr )
  {
    do
      ++v9;
    while ( a7[v9] != 0 );
    v10 = 2 * v9 + 2;
    v13 = a7 == nullptr;
  }
  if ( v13 )
    v8 = L"NULL";
  v25 = v10;
  v24 = v8;
  v27 = &a8;
  v26 = 0;
  v28 = 8;
  return McGenEventWrite_EtwWriteTransfer(&a6, &VhdHighIoLatencyNoBytes, 0, 6, v16);
}

// ==================== 0x1400422e0: McTemplateK0zxtqx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zxtqx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-39h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-29h]
  int v14; // [rsp+58h] [rbp-21h]
  int v15; // [rsp+5Ch] [rbp-1Dh]
  __int64 *v16; // [rsp+60h] [rbp-19h]
  __int64 v17; // [rsp+68h] [rbp-11h]
  char *v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  char *v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  char *v22; // [rsp+90h] [rbp+17h]
  __int64 v23; // [rsp+98h] [rbp+1Fh]

  v11 = 256;
  if ( a4 != nullptr )
  {
    v8 = -1;
    do
      ++v8;
    while ( a4[v8] != 0 );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v14 = v9;
  v15 = 0;
  v17 = 8;
  v16 = &v11;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v19 = 4;
  v13 = a4;
  v18 = &a6;
  v21 = 4;
  v20 = &a7;
  v22 = &a8;
  v23 = 8;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", &VhdHighPersistentReservationIoLatency, 0, 6, v12);
}

// ==================== 0x1400423b8: McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const wchar_t *a12,
        const wchar_t *a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46)
{
  const wchar_t *v46; // rbx
  __int64 v47; // rax
  const wchar_t *v48; // rdx
  const wchar_t *v49; // r8
  int v50; // r10d
  const wchar_t *v51; // rcx
  __int64 v52; // r11
  unsigned int v53; // r11d
  __int64 v54; // r9
  unsigned int v55; // r9d
  __int64 v56; // rcx
  unsigned int v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // rcx
  bool v60; // zf
  _QWORD v62[19]; // [rsp+38h] [rbp-D0h] BYREF
  int v63; // [rsp+D0h] [rbp-38h]
  int v64; // [rsp+D4h] [rbp-34h]
  const wchar_t *v65; // [rsp+D8h] [rbp-30h]
  int v66; // [rsp+E0h] [rbp-28h]
  int v67; // [rsp+E4h] [rbp-24h]
  char *v68; // [rsp+E8h] [rbp-20h]
  __int64 v69; // [rsp+F0h] [rbp-18h]
  char *v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+100h] [rbp-8h]
  char *v72; // [rsp+108h] [rbp+0h]
  __int64 v73; // [rsp+110h] [rbp+8h]
  char *v74; // [rsp+118h] [rbp+10h]
  __int64 v75; // [rsp+120h] [rbp+18h]
  char *v76; // [rsp+128h] [rbp+20h]
  __int64 v77; // [rsp+130h] [rbp+28h]
  char *v78; // [rsp+138h] [rbp+30h]
  __int64 v79; // [rsp+140h] [rbp+38h]
  char *v80; // [rsp+148h] [rbp+40h]
  __int64 v81; // [rsp+150h] [rbp+48h]
  char *v82; // [rsp+158h] [rbp+50h]
  __int64 v83; // [rsp+160h] [rbp+58h]
  char *v84; // [rsp+168h] [rbp+60h]
  __int64 v85; // [rsp+170h] [rbp+68h]
  char *v86; // [rsp+178h] [rbp+70h]
  __int64 v87; // [rsp+180h] [rbp+78h]
  char *v88; // [rsp+188h] [rbp+80h]
  __int64 v89; // [rsp+190h] [rbp+88h]
  char *v90; // [rsp+198h] [rbp+90h]
  __int64 v91; // [rsp+1A0h] [rbp+98h]
  char *v92; // [rsp+1A8h] [rbp+A0h]
  __int64 v93; // [rsp+1B0h] [rbp+A8h]
  char *v94; // [rsp+1B8h] [rbp+B0h]
  __int64 v95; // [rsp+1C0h] [rbp+B8h]
  char *v96; // [rsp+1C8h] [rbp+C0h]
  __int64 v97; // [rsp+1D0h] [rbp+C8h]
  char *v98; // [rsp+1D8h] [rbp+D0h]
  __int64 v99; // [rsp+1E0h] [rbp+D8h]
  char *v100; // [rsp+1E8h] [rbp+E0h]
  __int64 v101; // [rsp+1F0h] [rbp+E8h]
  char *v102; // [rsp+1F8h] [rbp+F0h]
  __int64 v103; // [rsp+200h] [rbp+F8h]
  char *v104; // [rsp+208h] [rbp+100h]
  __int64 v105; // [rsp+210h] [rbp+108h]
  char *v106; // [rsp+218h] [rbp+110h]
  __int64 v107; // [rsp+220h] [rbp+118h]
  char *v108; // [rsp+228h] [rbp+120h]
  __int64 v109; // [rsp+230h] [rbp+128h]
  char *v110; // [rsp+238h] [rbp+130h]
  __int64 v111; // [rsp+240h] [rbp+138h]
  char *v112; // [rsp+248h] [rbp+140h]
  __int64 v113; // [rsp+250h] [rbp+148h]
  char *v114; // [rsp+258h] [rbp+150h]
  __int64 v115; // [rsp+260h] [rbp+158h]
  char *v116; // [rsp+268h] [rbp+160h]
  __int64 v117; // [rsp+270h] [rbp+168h]
  char *v118; // [rsp+278h] [rbp+170h]
  __int64 v119; // [rsp+280h] [rbp+178h]
  char *v120; // [rsp+288h] [rbp+180h]
  __int64 v121; // [rsp+290h] [rbp+188h]
  char *v122; // [rsp+298h] [rbp+190h]
  __int64 v123; // [rsp+2A0h] [rbp+198h]
  char *v124; // [rsp+2A8h] [rbp+1A0h]
  __int64 v125; // [rsp+2B0h] [rbp+1A8h]
  char *v126; // [rsp+2B8h] [rbp+1B0h]
  __int64 v127; // [rsp+2C0h] [rbp+1B8h]
  char *v128; // [rsp+2C8h] [rbp+1C0h]
  __int64 v129; // [rsp+2D0h] [rbp+1C8h]
  char *v130; // [rsp+2D8h] [rbp+1D0h]
  __int64 v131; // [rsp+2E0h] [rbp+1D8h]
  char *v132; // [rsp+2E8h] [rbp+1E0h]
  __int64 v133; // [rsp+2F0h] [rbp+1E8h]

  v46 = a13;
  v47 = -1;
  v48 = a12;
  v49 = a6;
  v50 = 10;
  v51 = a5;
  if ( a4 != nullptr )
  {
    v52 = -1;
    do
      ++v52;
    while ( a4[v52] != 0 );
    v53 = 2 * v52 + 2;
  }
  else
  {
    v53 = 10;
  }
  v62[3] = v53;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v62[2] = a4;
  if ( a5 != nullptr )
  {
    v54 = -1;
    do
      ++v54;
    while ( a5[v54] != 0 );
    v55 = 2 * v54 + 2;
  }
  else
  {
    v55 = 10;
  }
  v62[5] = v55;
  if ( a5 == nullptr )
    v51 = L"NULL";
  v62[4] = v51;
  if ( a6 != nullptr )
  {
    v56 = -1;
    do
      ++v56;
    while ( a6[v56] != 0 );
    v57 = 2 * v56 + 2;
  }
  else
  {
    v57 = 10;
  }
  v62[7] = v57;
  v62[8] = &a7;
  if ( a6 == nullptr )
    v49 = L"NULL";
  v62[6] = v49;
  v62[10] = &a8;
  v62[12] = &a9;
  v62[14] = &a10;
  v62[16] = &a11;
  v62[9] = 8;
  v62[11] = 4;
  v62[13] = 8;
  v62[15] = 8;
  v62[17] = 8;
  if ( a12 != nullptr )
  {
    v58 = -1;
    do
      ++v58;
    while ( a12[v58] != 0 );
    v59 = (unsigned int)(2 * v58 + 2);
  }
  else
  {
    v59 = 10;
  }
  v63 = v59;
  v64 = 0;
  if ( a12 == nullptr )
    v48 = L"NULL";
  v62[18] = v48;
  v60 = a13 == nullptr;
  if ( a13 != nullptr )
  {
    do
      ++v47;
    while ( a13[v47] != 0 );
    v50 = 2 * v47 + 2;
    v60 = a13 == nullptr;
  }
  v66 = v50;
  v68 = &a14;
  if ( v60 )
    v46 = L"NULL";
  v65 = v46;
  v70 = &a15;
  v72 = &a16;
  v74 = &a17;
  v76 = &a18;
  v78 = &a19;
  v80 = &a20;
  v82 = &a21;
  v84 = &a22;
  v86 = &a23;
  v88 = &a24;
  v90 = &a25;
  v92 = &a26;
  v94 = &a27;
  v96 = &a28;
  v98 = &a29;
  v100 = &a30;
  v102 = &a31;
  v104 = &a32;
  v106 = &a33;
  v108 = &a34;
  v110 = &a35;
  v112 = &a36;
  v114 = &a37;
  v116 = &a38;
  v118 = &a39;
  v67 = 0;
  v69 = 8;
  v71 = 8;
  v73 = 8;
  v75 = 8;
  v77 = 8;
  v79 = 8;
  v81 = 8;
  v83 = 8;
  v85 = 8;
  v87 = 8;
  v89 = 8;
  v91 = 8;
  v93 = 8;
  v95 = 8;
  v97 = 8;
  v99 = 8;
  v101 = 8;
  v103 = 8;
  v105 = 8;
  v107 = 8;
  v109 = 8;
  v111 = 8;
  v113 = 8;
  v115 = 8;
  v117 = 8;
  v119 = 8;
  v120 = &a40;
  v121 = 8;
  v122 = &a41;
  v123 = 8;
  v124 = &a42;
  v125 = 8;
  v126 = &a43;
  v128 = &a44;
  v130 = &a45;
  v132 = &a46;
  v127 = 8;
  v129 = 8;
  v131 = 8;
  v133 = 8;
  return McGenEventWrite_EtwWriteTransfer(v59, &VhdIoTypeLatencySummaryBasic, 0, 44, v62);
}

// ==================== 0x1400428b4: McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const wchar_t *a12,
        const wchar_t *a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63,
        char a64)
{
  const wchar_t *v64; // rbx
  __int64 v65; // rax
  const wchar_t *v66; // rdx
  const wchar_t *v67; // r8
  int v68; // r10d
  const wchar_t *v69; // rcx
  __int64 v70; // r11
  unsigned int v71; // r11d
  __int64 v72; // r9
  unsigned int v73; // r9d
  __int64 v74; // rcx
  unsigned int v75; // ecx
  __int64 v76; // rcx
  __int64 v77; // rcx
  bool v78; // zf
  _QWORD v80[19]; // [rsp+38h] [rbp-D0h] BYREF
  int v81; // [rsp+D0h] [rbp-38h]
  int v82; // [rsp+D4h] [rbp-34h]
  const wchar_t *v83; // [rsp+D8h] [rbp-30h]
  int v84; // [rsp+E0h] [rbp-28h]
  int v85; // [rsp+E4h] [rbp-24h]
  char *v86; // [rsp+E8h] [rbp-20h]
  __int64 v87; // [rsp+F0h] [rbp-18h]
  char *v88; // [rsp+F8h] [rbp-10h]
  __int64 v89; // [rsp+100h] [rbp-8h]
  char *v90; // [rsp+108h] [rbp+0h]
  __int64 v91; // [rsp+110h] [rbp+8h]
  char *v92; // [rsp+118h] [rbp+10h]
  __int64 v93; // [rsp+120h] [rbp+18h]
  char *v94; // [rsp+128h] [rbp+20h]
  __int64 v95; // [rsp+130h] [rbp+28h]
  char *v96; // [rsp+138h] [rbp+30h]
  __int64 v97; // [rsp+140h] [rbp+38h]
  char *v98; // [rsp+148h] [rbp+40h]
  __int64 v99; // [rsp+150h] [rbp+48h]
  char *v100; // [rsp+158h] [rbp+50h]
  __int64 v101; // [rsp+160h] [rbp+58h]
  char *v102; // [rsp+168h] [rbp+60h]
  __int64 v103; // [rsp+170h] [rbp+68h]
  char *v104; // [rsp+178h] [rbp+70h]
  __int64 v105; // [rsp+180h] [rbp+78h]
  char *v106; // [rsp+188h] [rbp+80h]
  __int64 v107; // [rsp+190h] [rbp+88h]
  char *v108; // [rsp+198h] [rbp+90h]
  __int64 v109; // [rsp+1A0h] [rbp+98h]
  char *v110; // [rsp+1A8h] [rbp+A0h]
  __int64 v111; // [rsp+1B0h] [rbp+A8h]
  char *v112; // [rsp+1B8h] [rbp+B0h]
  __int64 v113; // [rsp+1C0h] [rbp+B8h]
  char *v114; // [rsp+1C8h] [rbp+C0h]
  __int64 v115; // [rsp+1D0h] [rbp+C8h]
  char *v116; // [rsp+1D8h] [rbp+D0h]
  __int64 v117; // [rsp+1E0h] [rbp+D8h]
  char *v118; // [rsp+1E8h] [rbp+E0h]
  __int64 v119; // [rsp+1F0h] [rbp+E8h]
  char *v120; // [rsp+1F8h] [rbp+F0h]
  __int64 v121; // [rsp+200h] [rbp+F8h]
  char *v122; // [rsp+208h] [rbp+100h]
  __int64 v123; // [rsp+210h] [rbp+108h]
  char *v124; // [rsp+218h] [rbp+110h]
  __int64 v125; // [rsp+220h] [rbp+118h]
  char *v126; // [rsp+228h] [rbp+120h]
  __int64 v127; // [rsp+230h] [rbp+128h]
  char *v128; // [rsp+238h] [rbp+130h]
  __int64 v129; // [rsp+240h] [rbp+138h]
  char *v130; // [rsp+248h] [rbp+140h]
  __int64 v131; // [rsp+250h] [rbp+148h]
  char *v132; // [rsp+258h] [rbp+150h]
  __int64 v133; // [rsp+260h] [rbp+158h]
  char *v134; // [rsp+268h] [rbp+160h]
  __int64 v135; // [rsp+270h] [rbp+168h]
  char *v136; // [rsp+278h] [rbp+170h]
  __int64 v137; // [rsp+280h] [rbp+178h]
  char *v138; // [rsp+288h] [rbp+180h]
  __int64 v139; // [rsp+290h] [rbp+188h]
  char *v140; // [rsp+298h] [rbp+190h]
  __int64 v141; // [rsp+2A0h] [rbp+198h]
  char *v142; // [rsp+2A8h] [rbp+1A0h]
  __int64 v143; // [rsp+2B0h] [rbp+1A8h]
  char *v144; // [rsp+2B8h] [rbp+1B0h]
  __int64 v145; // [rsp+2C0h] [rbp+1B8h]
  char *v146; // [rsp+2C8h] [rbp+1C0h]
  __int64 v147; // [rsp+2D0h] [rbp+1C8h]
  char *v148; // [rsp+2D8h] [rbp+1D0h]
  __int64 v149; // [rsp+2E0h] [rbp+1D8h]
  char *v150; // [rsp+2E8h] [rbp+1E0h]
  __int64 v151; // [rsp+2F0h] [rbp+1E8h]
  char *v152; // [rsp+2F8h] [rbp+1F0h]
  __int64 v153; // [rsp+300h] [rbp+1F8h]
  char *v154; // [rsp+308h] [rbp+200h]
  __int64 v155; // [rsp+310h] [rbp+208h]
  char *v156; // [rsp+318h] [rbp+210h]
  __int64 v157; // [rsp+320h] [rbp+218h]
  char *v158; // [rsp+328h] [rbp+220h]
  __int64 v159; // [rsp+330h] [rbp+228h]
  char *v160; // [rsp+338h] [rbp+230h]
  __int64 v161; // [rsp+340h] [rbp+238h]
  char *v162; // [rsp+348h] [rbp+240h]
  __int64 v163; // [rsp+350h] [rbp+248h]
  char *v164; // [rsp+358h] [rbp+250h]
  __int64 v165; // [rsp+360h] [rbp+258h]
  char *v166; // [rsp+368h] [rbp+260h]
  __int64 v167; // [rsp+370h] [rbp+268h]
  char *v168; // [rsp+378h] [rbp+270h]
  __int64 v169; // [rsp+380h] [rbp+278h]
  char *v170; // [rsp+388h] [rbp+280h]
  __int64 v171; // [rsp+390h] [rbp+288h]
  char *v172; // [rsp+398h] [rbp+290h]
  __int64 v173; // [rsp+3A0h] [rbp+298h]
  char *v174; // [rsp+3A8h] [rbp+2A0h]
  __int64 v175; // [rsp+3B0h] [rbp+2A8h]
  char *v176; // [rsp+3B8h] [rbp+2B0h]
  __int64 v177; // [rsp+3C0h] [rbp+2B8h]
  char *v178; // [rsp+3C8h] [rbp+2C0h]
  __int64 v179; // [rsp+3D0h] [rbp+2C8h]
  char *v180; // [rsp+3D8h] [rbp+2D0h]
  __int64 v181; // [rsp+3E0h] [rbp+2D8h]
  char *v182; // [rsp+3E8h] [rbp+2E0h]
  __int64 v183; // [rsp+3F0h] [rbp+2E8h]
  char *v184; // [rsp+3F8h] [rbp+2F0h]
  __int64 v185; // [rsp+400h] [rbp+2F8h]
  char *v186; // [rsp+408h] [rbp+300h]
  __int64 v187; // [rsp+410h] [rbp+308h]

  v64 = a13;
  v65 = -1;
  v66 = a12;
  v67 = a6;
  v68 = 10;
  v69 = a5;
  if ( a4 != nullptr )
  {
    v70 = -1;
    do
      ++v70;
    while ( a4[v70] != 0 );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v80[3] = v71;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v80[2] = a4;
  if ( a5 != nullptr )
  {
    v72 = -1;
    do
      ++v72;
    while ( a5[v72] != 0 );
    v73 = 2 * v72 + 2;
  }
  else
  {
    v73 = 10;
  }
  v80[5] = v73;
  if ( a5 == nullptr )
    v69 = L"NULL";
  v80[4] = v69;
  if ( a6 != nullptr )
  {
    v74 = -1;
    do
      ++v74;
    while ( a6[v74] != 0 );
    v75 = 2 * v74 + 2;
  }
  else
  {
    v75 = 10;
  }
  v80[7] = v75;
  v80[8] = &a7;
  if ( a6 == nullptr )
    v67 = L"NULL";
  v80[6] = v67;
  v80[10] = &a8;
  v80[12] = &a9;
  v80[14] = &a10;
  v80[16] = &a11;
  v80[9] = 8;
  v80[11] = 4;
  v80[13] = 8;
  v80[15] = 8;
  v80[17] = 8;
  if ( a12 != nullptr )
  {
    v76 = -1;
    do
      ++v76;
    while ( a12[v76] != 0 );
    v77 = (unsigned int)(2 * v76 + 2);
  }
  else
  {
    v77 = 10;
  }
  v81 = v77;
  v82 = 0;
  if ( a12 == nullptr )
    v66 = L"NULL";
  v80[18] = v66;
  v78 = a13 == nullptr;
  if ( a13 != nullptr )
  {
    do
      ++v65;
    while ( a13[v65] != 0 );
    v68 = 2 * v65 + 2;
    v78 = a13 == nullptr;
  }
  v84 = v68;
  v86 = &a14;
  if ( v78 )
    v64 = L"NULL";
  v83 = v64;
  v88 = &a15;
  v90 = &a16;
  v92 = &a17;
  v94 = &a18;
  v96 = &a19;
  v98 = &a20;
  v100 = &a21;
  v102 = &a22;
  v104 = &a23;
  v106 = &a24;
  v108 = &a25;
  v110 = &a26;
  v112 = &a27;
  v114 = &a28;
  v116 = &a29;
  v118 = &a30;
  v120 = &a31;
  v122 = &a32;
  v124 = &a33;
  v126 = &a34;
  v128 = &a35;
  v130 = &a36;
  v132 = &a37;
  v134 = &a38;
  v136 = &a39;
  v85 = 0;
  v87 = 8;
  v89 = 8;
  v91 = 8;
  v93 = 8;
  v95 = 8;
  v97 = 8;
  v99 = 8;
  v101 = 8;
  v103 = 8;
  v105 = 8;
  v107 = 8;
  v109 = 8;
  v111 = 8;
  v113 = 8;
  v115 = 8;
  v117 = 8;
  v119 = 8;
  v121 = 8;
  v123 = 8;
  v125 = 8;
  v127 = 8;
  v129 = 8;
  v131 = 8;
  v133 = 8;
  v135 = 8;
  v137 = 8;
  v138 = &a40;
  v139 = 8;
  v140 = &a41;
  v141 = 8;
  v142 = &a42;
  v143 = 8;
  v144 = &a43;
  v146 = &a44;
  v148 = &a45;
  v150 = &a46;
  v152 = &a47;
  v154 = &a48;
  v156 = &a49;
  v158 = &a50;
  v160 = &a51;
  v162 = &a52;
  v164 = &a53;
  v166 = &a54;
  v168 = &a55;
  v170 = &a56;
  v172 = &a57;
  v174 = &a58;
  v176 = &a59;
  v178 = &a60;
  v180 = &a61;
  v182 = &a62;
  v184 = &a63;
  v186 = &a64;
  v145 = 8;
  v147 = 8;
  v149 = 8;
  v151 = 8;
  v153 = 8;
  v155 = 8;
  v157 = 8;
  v159 = 8;
  v161 = 8;
  v163 = 8;
  v165 = 8;
  v167 = 8;
  v169 = 8;
  v171 = 8;
  v173 = 8;
  v175 = 8;
  v177 = 8;
  v179 = 8;
  v181 = 8;
  v183 = 8;
  v185 = 8;
  v187 = 8;
  return McGenEventWrite_EtwWriteTransfer(v77, &VhdIoTypeLatencySummaryBytes, 0, 62, v80);
}

// ==================== 0x140057a84: AeReleaseCacheWrites ====================
void __fastcall AeReleaseCacheWrites(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  AeiReleaseCacheWritesLocked(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

// ==================== 0x140057e50: AeiCacheWriteCompletion ====================
__int64 **__fastcall AeiCacheWriteCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  char v9; // r12
  _QWORD *v10; // rsi
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  _QWORD *v17; // rcx
  __int64 v18; // r10
  _QWORD *v19; // rax
  __int64 ***v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  int v23; // eax
  _QWORD *v24; // rcx
  __int64 *v25; // rcx
  __int64 **result; // rax
  __int64 *v27; // rax
  _QWORD *v28; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-38h]
  __int64 *v30; // [rsp+40h] [rbp-30h] BYREF
  __int64 **v31; // [rsp+48h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = (_QWORD *)a2;
  v6 = *(_QWORD *)(a2 + 48);
  v7 = *(_QWORD *)(a2 + 192);
  v31 = &v30;
  v30 = (__int64 *)&v30;
  if ( v7 == *(_QWORD *)(v6 + 536) )
  {
    LOBYTE(a2) = 1;
    AeSupportResetIo(v7, a2);
    AeReleaseAsyncLock(v6 + 544, a3);
  }
  else
  {
    AeSupportFreeIo(v7);
  }
  v5[24] = 0;
  v29 = &v28;
  v28 = &v28;
  if ( *(_QWORD **)(v5[7] + 8LL) != v5 + 7 || (_QWORD *)*(v8 = (_QWORD *)v5[8]) != v5 + 7 )
LABEL_48:
    __fastfail(3u);
  v28 = v5 + 7;
  v29 = v8;
  v9 = 0;
  *v8 = &v28;
  v5[8] = &v28;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
  while ( 1 )
  {
    v10 = v28;
    if ( v28 == &v28 )
      break;
    if ( (_QWORD **)v28[1] != &v28 )
      goto LABEL_48;
    v11 = *v28;
    if ( *(_QWORD **)(*v28 + 8LL) != v28 )
      goto LABEL_48;
    v28 = (_QWORD *)*v28;
    *(_QWORD *)(v11 + 8) = &v28;
    v12 = v10 - 7;
    v10[1] = v10;
    *v10 = v10;
    if ( v3 >= 0 || *(_DWORD *)(v6 + 56) == 4 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(v6 + 24) + 32LL))(
        *(_QWORD *)(v6 + 32),
        v12[23],
        (unsigned int)v3,
        a3);
      v12[18] = 0;
    }
    v13 = v12[26];
    if ( v13 != 0 )
    {
      AeiSignalCleanCacheOperationLocked(v6, v13, a3);
      v12[26] = 0;
    }
    v14 = v12[27];
    if ( v14 != 0 )
    {
      AeiSignalBeginRecoveryLocked(v6, v14, a3);
      v12[27] = 0;
    }
    if ( v3 < 0 )
    {
      if ( *(int *)(v6 + 304) < 0 && *(_DWORD *)(v6 + 56) == 4 )
      {
        AeiFailNodeLocked(v6, (_DWORD)v10 - 56, v3, 14, a3);
      }
      else
      {
        *((_BYTE *)v12 + 112) = 12;
        v24 = *(_QWORD **)(v6 + 424);
        if ( *v24 != v6 + 416 )
          goto LABEL_48;
        *v10 = v6 + 416;
        v10[1] = v24;
        *v24 = v10;
        *(_QWORD *)(v6 + 424) = v10;
        ++*(_DWORD *)(v6 + 456);
      }
    }
    else
    {
      AeiDecrementReserveNodeCountLocked(v6);
      v12[27] = 0;
      v16 = *((_DWORD *)v12 + 29) == 0;
      *((_BYTE *)v12 + 112) = 2;
      if ( v16 )
        AeiRetryWaiterListLocked(v15, v6 + 496, a3);
      if ( (v12[14] & 0x100) != 0 )
      {
        AeiUnlinkNodeLocked(v10 - 7);
        if ( *((_DWORD *)v12 + 29) == 0 )
        {
          AeiRemoveNodeLocked(v6, v10 - 7);
          v19 = v31;
          v20 = (__int64 ***)(v12 + 4);
          if ( *v31 != (__int64 *)&v30 )
            goto LABEL_48;
          v12[5] = v31;
          *v20 = &v30;
          *v19 = v20;
          v31 = (__int64 **)(v12 + 4);
        }
        if ( *(_BYTE *)(v18 - 8) == 11 )
        {
          *(_BYTE *)(v18 - 8) = 12;
          v21 = *(_QWORD **)(v6 + 424);
          v22 = (_QWORD *)(v18 - 64);
          if ( *v21 != v6 + 416 )
            goto LABEL_48;
          *v22 = v6 + 416;
          v22[1] = v21;
          *v21 = v22;
          *(_QWORD *)(v6 + 424) = v22;
          ++*(_DWORD *)(v6 + 456);
          v23 = *((_DWORD *)v12 + 28);
          if ( (v23 & 0x400) != 0 )
          {
            v9 = 1;
            *((_DWORD *)v12 + 28) = v23 & 0xFFFFFBFF;
          }
        }
      }
      else if ( *((_DWORD *)v12 + 29) == 0 )
      {
        v17 = *(_QWORD **)(v6 + 344);
        if ( *v17 != v6 + 336 )
          goto LABEL_48;
        *v10 = v6 + 336;
        v10[1] = v17;
        *v17 = v10;
        *(_QWORD *)(v6 + 344) = v10;
      }
    }
  }
  if ( v3 < 0 )
  {
    if ( *(int *)(v6 + 304) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, const wchar_t *))(v6 + 40))(
        *(_QWORD *)(v6 + 48),
        (unsigned int)v3,
        0,
        a3,
        L"Failed to apply cache node.");
  }
  else if ( *(_BYTE *)(v6 + 528) != 0 || *(_DWORD *)(v6 + 456) >= 0x10u || v9 != 0 )
  {
    AeiApplyCacheLocked(v6, a3);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v25 = v30;
    result = &v30;
    if ( v30 == (__int64 *)&v30 )
      return result;
    if ( (__int64 **)v30[1] != &v30 )
      goto LABEL_48;
    v27 = (__int64 *)*v30;
    if ( *(__int64 **)(*v30 + 8) != v30 )
      goto LABEL_48;
    v30 = (__int64 *)*v30;
    v27[1] = (__int64)&v30;
    AeiFreeNode(v25 - 4);
  }
}

// ==================== 0x140058b38: AeiPerformCacheWrite ====================
__int64 __fastcall AeiPerformCacheWrite(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rbx
  int v8; // esi
  _QWORD *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // esi
  __int64 v14; // rcx

  v3 = (_QWORD *)(a2 + 56);
  v5 = (_QWORD *)(a2 + 56);
  v8 = 0;
  do
  {
    v9 = v5;
    v5 = (_QWORD *)*v5;
    v9[17] = 0;
    AeSupportAddPageIo(a3, v9[10]);
    ++v8;
  }
  while ( v5 != v3 );
  *(_QWORD *)(a2 + 192) = a3;
  *(_QWORD *)(a2 + 16) = AeiCacheWriteCompletion;
  *(_BYTE *)(a2 + 12) = 0;
  v10 = *a1;
  AeUseCompletion(*a1, a2);
  *(_QWORD *)(a3 + 32) = v10;
  *(_QWORD *)(a3 + 48) = a2;
  v11 = *(_QWORD *)(a2 + 88);
  v12 = *(_QWORD *)(a3 - 96);
  *(_QWORD *)(a3 + 80) = v11;
  *(_BYTE *)(a3 + 104) = 4;
  v13 = v8 << 12;
  *(_DWORD *)(a3 + 92) = v13;
  v14 = *(_QWORD *)(v12 + 184);
  *(_DWORD *)(v12 + 16) |= 0x200u;
  *(_QWORD *)(v14 - 48) = v11;
  *(_BYTE *)(v14 - 72) = 4;
  *(_DWORD *)(v14 - 64) = v13;
  *(_QWORD *)(v14 - 24) = 3;
  return AeiIssueIoCompletion(v14, a3);
}

// ==================== 0x140058eb8: AeiReleaseCacheWritesLocked ====================
__int64 **__fastcall AeiReleaseCacheWritesLocked(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rdi
  __int64 *i; // rdx
  unsigned __int64 v7; // r9
  __int64 **result; // rax
  __int64 v9; // rcx

  v3 = a2[15];
  v4 = a2[16];
  for ( i = *(__int64 **)(a1 + 320); i != (__int64 *)(a1 + 320); i = (__int64 *)*i )
  {
    v7 = i[7];
    if ( v7 >= v3 && v7 < v4 + v3 )
      *((_DWORD *)i + 20) &= ~0x200u;
  }
  result = (__int64 **)AeiRetryWaiterListLocked(a1, a2 + 18, a3);
  v9 = *a2;
  if ( *a2 != 0 )
  {
    result = (__int64 **)a2[1];
    if ( result != nullptr )
    {
      if ( *(__int64 **)(v9 + 8) != a2 || *result != a2 )
        __fastfail(3u);
      *result = (__int64 *)v9;
      *(_QWORD *)(v9 + 8) = result;
    }
  }
  return result;
}

// ==================== 0x140059034: AeiWriteOrderedCacheNodes ====================
void __fastcall AeiWriteOrderedCacheNodes(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 v7; // r15
  __int64 v8; // rcx
  unsigned int v9; // esi
  _QWORD *v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 != 0 )
  {
    v15 = 0;
    v4 = 0;
    while ( 1 )
    {
      v7 = *(_QWORD *)(a2 + 8 * v4);
      v8 = (unsigned int)(v4 + 1);
      v9 = 1;
      v10 = (_QWORD *)(v7 + 56);
      *(_QWORD *)(v7 + 64) = v7 + 56;
      v11 = (_QWORD *)(v7 + 56);
      *(_QWORD *)(v7 + 56) = v7 + 56;
      while ( (unsigned int)v8 < a3 )
      {
        v12 = *(_QWORD **)(a2 + 8 * v8);
        if ( v12[11] != *(_QWORD *)(v7 + 88) + ((unsigned __int64)v9 << 12) )
          break;
        v13 = v12 + 7;
        if ( (_QWORD *)*v11 != v10 )
          __fastfail(3u);
        v12[8] = v11;
        ++v9;
        *v13 = v10;
        v8 = (unsigned int)(v8 + 1);
        *v11 = v13;
        v11 = v12 + 7;
        *(_QWORD *)(v7 + 64) = v13;
      }
      if ( (int)AeSupportAllocateIo(&v15, a1[1], v9) >= 0 )
        break;
      *(_QWORD *)(v7 + 64) = v7 + 56;
      *v10 = v10;
      *(_QWORD *)(v7 + 16) = AeiCacheWriteReserveIo;
      v9 = 1;
      *(_BYTE *)(v7 + 12) = 1;
      if ( (unsigned __int8)AeAcquireAsyncLock(*a1, a1 + 68, v7) != 0 )
      {
        v14 = a1[67];
        v15 = v14;
LABEL_12:
        AeiPerformCacheWrite(a1, v7, v14);
      }
      v4 = v9 + (unsigned int)v4;
      if ( (unsigned int)v4 >= a3 )
        return;
    }
    v14 = v15;
    goto LABEL_12;
  }
}

// ==================== 0x140060428: CreateNewEventEntry ====================
__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        __int64 *a7)
{
  unsigned __int8 v7; // di
  __int64 v8; // rsi
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned __int8 v13; // r8
  unsigned int *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  SIZE_T v18; // r14
  PVOID PoolWithTag; // rax
  PVOID v20; // rbp
  __int64 NextOffset; // r12
  unsigned int v22; // edx
  void *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdi
  __int128 v26; // xmm0
  unsigned __int8 v27; // bp
  __int64 v28; // r12
  const void **v29; // r14
  __int64 v30; // rsi
  unsigned int v31; // edx
  void *v32; // rbx
  char *v33; // rdx
  int v34; // eax
  _QWORD v35[7]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  v8 = a3;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  *a7 = 0;
  if ( (_BYTE)v8 != 0 )
  {
    v14 = (unsigned int *)(a4 + 8);
    do
    {
      v15 = *v14;
      v14 += 4;
      if ( v13 >= 2u )
        v12 += v15;
      v16 = v15 + v11;
      if ( v13 >= 2u )
        v16 = v11;
      ++v13;
      v11 = v16;
    }
    while ( v13 < (unsigned __int8)v8 );
    if ( (unsigned __int64)(v12 + v16) > 0xFFFF )
      return 3221225621LL;
  }
  v18 = v12 + 16 * v8 + 46;
  if ( v18 == 0 )
    return 3221225495LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), v18, 0x47417254u);
  v20 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  memset(PoolWithTag, 0, v18);
  v35[0] = v20;
  v35[1] = v18;
  NextOffset = CBufferGetNextOffset(v35, 16 * v8);
  if ( a5 != -2 )
  {
    do
    {
      if ( v7 >= 2u )
      {
        v23 = (void *)CBufferGetNextOffset(v35, *(unsigned int *)(a4 + 16LL * v7 + 8));
        memmove(v23, *(const void **)(a4 + 16LL * v7), v22);
        *(_QWORD *)(NextOffset + 16LL * v7) = v23;
        *(_DWORD *)(NextOffset + 16LL * v7 + 12) = *(_DWORD *)(a4 + 16LL * v7 + 12);
        *(_DWORD *)(NextOffset + 16LL * v7 + 8) = *(_DWORD *)(a4 + 16LL * v7 + 8);
      }
      else
      {
        *(__m128i *)(NextOffset + 16LL * v7) = *(__m128i *)(a4 + 16LL * v7);
      }
      ++v7;
    }
    while ( v7 < (unsigned int)a5 + 2 );
  }
  v25 = CBufferGetNextOffset(v35, 46);
  *(_QWORD *)(v25 + 16) = NextOffset;
  v26 = *a2;
  *(_BYTE *)(v25 + 45) = a5;
  v27 = a5 + 2;
  *(_BYTE *)(v25 + 44) = v8;
  *(_DWORD *)(v25 + 40) = a6;
  *(__int128 *)v25 = v26;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v8 )
  {
    v28 = v24 - 54 - a4;
    v29 = (const void **)(a4 + 16LL * v27 + 8);
    v30 = (unsigned __int8)(v8 - v27);
    do
    {
      v32 = (void *)CBufferGetNextOffset(v35, *(unsigned int *)v29);
      memmove(v32, *(v29 - 1), v31);
      v33 = (char *)v29 + v28;
      *(_QWORD *)&v33[*(_QWORD *)(v25 + 16)] = v32;
      *(_DWORD *)&v33[*(_QWORD *)(v25 + 16) + 12] = *((_DWORD *)v29 + 1);
      v34 = *(_DWORD *)v29;
      v29 += 2;
      *(_DWORD *)&v33[*(_QWORD *)(v25 + 16) + 8] = v34;
      --v30;
    }
    while ( v30 != 0 );
  }
  *a7 = v25;
  return 0;
}

// ==================== 0x14009e9a0: HighestPhysicalFirstCompareCallback(_BLOCK_POSITION *,_BLOCK_POSITION *) ====================
__int64 __fastcall HighestPhysicalFirstCompareCallback(struct _BLOCK_POSITION *a1, struct _BLOCK_POSITION *a2)
{
  return *(_QWORD *)a2 - *(_QWORD *)a1;
}

// ==================== 0x14009e9c0: LowestVirtualBlockIndexFirstCompareCallback ====================
unsigned __int64 __fastcall LowestVirtualBlockIndexFirstCompareCallback(__int64 a1, __int64 a2)
{
  return *(unsigned int *)(a1 + 8) - (unsigned __int64)*(unsigned int *)(a2 + 8);
}

