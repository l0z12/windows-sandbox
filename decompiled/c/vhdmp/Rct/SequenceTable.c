// Binary: vhdmp.sys
// Group:  Rct/SequenceTable.c
// Functions: 13

// ==================== 0x14005c530: Rct::SequenceTable::OffsetTableWriteCompleteForExpand(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::OffsetTableWriteCompleteForExpand(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // rsi
  __int64 v5; // rbp
  int v6; // r14d
  KSPIN_LOCK *v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  v5 = *((_QWORD *)a2 + 40);
  LOBYTE(a2) = 1;
  AeSupportResetIo(*(_QWORD *)(v5 + 24), a2);
  v6 = *((_DWORD *)v4 + 2);
  if ( v6 < 0 )
  {
    v7 = (KSPIN_LOCK *)(v5 + 48);
  }
  else
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v5 + 64) + 8LL * *((unsigned int *)v4 + 88));
    v7 = (KSPIN_LOCK *)(v5 + 48);
    _bittestandset(
      *(signed __int32 **)(v5 + 400),
      Rct::OffsetEntry::FilePage((Rct::OffsetEntry *)&v12) - *(_DWORD *)(v5 + 408));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 48), &LockHandle);
    v8 = *(_QWORD *)(v5 + 64);
    v9 = *((unsigned int *)v4 + 88);
    HIDWORD(v12) = -*((_DWORD *)v4 + 86);
    LODWORD(v12) = 2;
    *(_QWORD *)(v8 + 8 * v9) = v12;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = Rct::SequenceTable::ContinueExpand((Rct::SequenceTable *)v5, v4, a3);
  }
  if ( v6 != 259 )
  {
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    Rct::SequenceTable::UnlockRange((Rct::SequenceTable *)v5, (struct AE_COMPLETION_CONTEXT *)((char *)v4 + 264));
    v10 = *((_QWORD *)v4 + 32);
    *(_DWORD *)(v10 + 8) = v6;
    if ( *(_BYTE *)(v10 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
    {
      **((_QWORD **)a3 + 3) = v10;
      *((_QWORD *)a3 + 3) = v10;
    }
    else
    {
      **((_QWORD **)a3 + 1) = v10;
      *((_QWORD *)a3 + 1) = v10;
    }
    *(_QWORD *)v10 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}

// ==================== 0x14005c6a0: Rct::SequenceTable::OffsetWriteCompleteForUpdateRange(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::OffsetWriteCompleteForUpdateRange(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  struct AE_TODO *v13; // r8
  struct Rct::SequenceTable::UpdateOperation *v14; // rdx
  Rct::SequenceTable *v15; // rcx
  int v16; // eax
  struct Rct::PageCacheEntry *v17; // rdx
  KSPIN_LOCK *v18; // rcx
  KSPIN_LOCK *v19; // rax
  KSPIN_LOCK *v20; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2;
  v5 = *((_QWORD **)a2 + 5);
  v6 = *((unsigned int *)a2 + 37);
  v7 = *((KSPIN_LOCK **)a2 + 16);
  v8 = *((_QWORD *)a2 + 17);
  LOBYTE(a2) = 1;
  v9 = 3 * v6;
  AeSupportResetIo(*v5, a2);
  if ( *((int *)v4 + 2) < 0 )
  {
    v16 = *((_DWORD *)v4 + 46);
    if ( (v16 & 1) == 0 )
    {
      if ( (v16 & 2) != 0 )
        v17 = nullptr;
      else
        v17 = *((struct Rct::PageCacheEntry **)v4 + 23);
      Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, v17, true);
    }
    Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, *((struct Rct::PageCacheEntry **)v4 + 6), true);
    *((_QWORD *)v4 + 6) = 0;
    KeAcquireInStackQueuedSpinLock(v7 + 6, &LockHandle);
    v18 = (KSPIN_LOCK *)v7[43];
    while ( v18 != v7 + 43 )
    {
      v19 = v18;
      v20 = v18;
      v18 = (KSPIN_LOCK *)*v18;
      if ( *((_BYTE *)v19 + 52) != 0 )
      {
        v20[14] = 0;
        *((_BYTE *)v20 + 54) = 0;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = a3;
    *((_DWORD *)v4 + 45) = *((_DWORD *)v4 + 2);
    v14 = v4;
    v15 = (Rct::SequenceTable *)v7;
    *((_DWORD *)v4 + 37) = *((_DWORD *)v4 + 36);
  }
  else
  {
    v10 = (*(_QWORD *)(v8 + 8 * v9 + 8) + *((_QWORD *)v4 + 20)) / 0x3FDuLL;
    KeAcquireInStackQueuedSpinLock(v7 + 6, &LockHandle);
    v11 = *((_DWORD *)v4 + 46);
    if ( (v11 & 1) == 0 )
    {
      if ( (v11 & 2) != 0 )
        v12 = 0;
      else
        v12 = *((_QWORD *)v4 + 23);
      *(_DWORD *)(v12 + 24) = v10;
      Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, (struct Rct::PageCacheEntry *)v12, false);
    }
    Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, *((struct Rct::PageCacheEntry **)v4 + 6), false);
    *((_QWORD *)v4 + 6) = 0;
    *(_QWORD *)(v7[8] + 8LL * (unsigned int)v10) = *((_QWORD *)v4 + 23);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = a3;
    v14 = v4;
    v15 = (Rct::SequenceTable *)v7;
    if ( *((_QWORD *)v4 + 21) < *(_QWORD *)(v8 + 8 * v9 + 16) )
    {
      Rct::SequenceTable::UpdateRangeLocked((Rct::SequenceTable *)v7, v4, a3);
      return;
    }
  }
  Rct::SequenceTable::UpdateRangeComplete(v15, v14, v13);
}

// ==================== 0x14005c8d0: Rct::SequenceTable::ReadCompleteForExpand(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::ReadCompleteForExpand(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // r14
  __int64 v5; // rbp
  int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+10h] BYREF

  v4 = a2;
  v5 = *((_QWORD *)a2 + 40);
  LOBYTE(a2) = 1;
  AeSupportResetIo(*(_QWORD *)(v5 + 24), a2);
  v6 = *((_DWORD *)v4 + 2);
  if ( v6 < 0 )
  {
LABEL_5:
    if ( v6 == 259 )
      return;
    goto LABEL_6;
  }
  v7 = *((_DWORD *)v4 + 87);
  v11 = 0;
  if ( Rct::FreeSpace::FindAndClaimFreePageAfter((Rct::FreeSpace *)(v5 + 392), v7, &v11) )
  {
    v8 = v11;
    *((_DWORD *)v4 + 86) = v11;
    AeSupportSetBufferIo(*(_QWORD *)(v5 + 24), *(_QWORD *)(v5 + 32), 4096);
    Rct::SequenceTable::WritePage(
      (Rct::SequenceTable *)v5,
      v8,
      *(struct AE_IO **)(v5 + 24),
      v4,
      (void (*)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))Rct::SequenceTable::WriteCompleteForExpand);
    v6 = 259;
    goto LABEL_5;
  }
  v6 = -1073741595;
LABEL_6:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 48), &LockHandle);
  Rct::SequenceTable::UnlockRange((Rct::SequenceTable *)v5, (struct AE_COMPLETION_CONTEXT *)((char *)v4 + 264));
  v9 = *((_QWORD *)v4 + 32);
  *(_DWORD *)(v9 + 8) = v6;
  if ( *(_BYTE *)(v9 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
  {
    **((_QWORD **)a3 + 3) = v9;
    *((_QWORD *)a3 + 3) = v9;
  }
  else
  {
    **((_QWORD **)a3 + 1) = v9;
    *((_QWORD *)a3 + 1) = v9;
  }
  *(_QWORD *)v9 = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

// ==================== 0x14005ca00: Rct::SequenceTable::ReadCompleteForQuery(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::ReadCompleteForQuery(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // rbx
  __int64 v5; // r14
  unsigned int v6; // r8d
  int v7; // edi
  __int64 v8; // rcx
  Rct *v9; // r12
  _QWORD *v10; // r15
  _DWORD *v11; // rdi
  int v12; // eax
  __int64 i; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ebp
  __int64 v18; // rcx
  unsigned int v19; // r10d
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r11
  __int64 v22; // r9
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  __int64 v26; // rdi
  unsigned __int64 v27; // rdi
  unsigned int v28; // edi
  char *v29; // rdx
  unsigned int v30; // r12d
  unsigned int j; // r8d
  __int64 v32; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  __int64 v34; // [rsp+98h] [rbp+10h]
  Rct *v35; // [rsp+A8h] [rbp+20h]

  v4 = a2;
  v5 = *((_QWORD *)a2 + 12);
  LOBYTE(a2) = 1;
  AeSupportResetIo(*(_QWORD *)(v5 + 24), a2);
  v7 = *((_DWORD *)v4 + 2);
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -1073741807 )
  {
    v9 = *(Rct **)(v5 + 32);
    v10 = (_QWORD *)((char *)v4 + 104);
    v35 = v9;
    if ( v7 == -1073741807
      || !Rct::ValidateSequenceTablePageHeader(v9, (struct Rct::Format::SequenceTablePage *)(*v10 / 0x3FDuLL), v6) )
    {
      *((_BYTE *)v4 + 150) = 1;
      v11 = (_DWORD *)((char *)v9 + 12);
      v12 = *(_DWORD *)(v5 + 320);
      for ( i = 1021; i != 0; --i )
        *v11++ = v12;
    }
    v14 = ((unsigned __int64)*v10 * (unsigned __int128)0xC0906C513CEDB3uLL) >> 64;
    v15 = *v10 - 1021 * ((v14 + ((unsigned __int64)(*v10 - v14) >> 1)) >> 9);
    v16 = (unsigned int)v15;
    v34 = (unsigned int)v15;
    if ( *((_QWORD *)v4 + 14) - *v10 >= 1021 - (unsigned __int64)(unsigned int)v15 )
      v17 = 1021 - v15;
    else
      v17 = *((_DWORD *)v4 + 28) - *v10;
    if ( *(_QWORD *)(v5 + 40) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 48), &LockHandle);
      v18 = *(_QWORD *)(v5 + 40);
      if ( v18 != 0 )
      {
        v19 = 0;
        v20 = *v10 - v34;
        if ( *(_DWORD *)(*(_QWORD *)(v18 + 280) + 16LL) != 0 )
        {
          v21 = v20 + 1021;
          do
          {
            v22 = *(_QWORD *)(v18 + 280);
            v23 = *(_QWORD *)(v22 + 24LL * v19 + 2048);
            if ( v23 < v21 )
            {
              v24 = *(_QWORD *)(v22 + 24LL * v19 + 2056);
              if ( v24 + v23 > v20 )
              {
                v25 = (v20 - v23) & -(__int64)(v23 < v20);
                if ( v25 < v24 )
                {
                  do
                  {
                    v26 = *(_QWORD *)(v22 + 24LL * v19 + 2048);
                    if ( v26 + v25 >= v21 )
                      break;
                    v27 = v25 + v26 - v20;
                    ++v25;
                    *((_DWORD *)v9 + v27 + 3) = *(_DWORD *)(v22 + 24LL * v19 + 2064);
                  }
                  while ( v25 < *(_QWORD *)(v22 + 24LL * v19 + 2056) );
                }
              }
            }
            v18 = *(_QWORD *)(v5 + 40);
            ++v19;
          }
          while ( v19 < *(_DWORD *)(*(_QWORD *)(v18 + 280) + 16LL) );
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v16 = v34;
      v10 = (_QWORD *)((char *)v4 + 104);
    }
    v28 = 0;
    while ( v28 < v17 )
    {
      v29 = (char *)v9 + 4 * v28 + 4 * v16;
      v30 = 1;
      for ( j = *((_DWORD *)v29 + 3); v30 < v17 - v28; ++v30 )
      {
        if ( *(_DWORD *)&v29[4 * v30 + 12] != j )
          break;
      }
      v32 = *(unsigned int *)(v5 + 320);
      if ( j <= (unsigned int)v32 )
        v32 = j;
      if ( (*((unsigned __int8 (__fastcall **)(struct AE_COMPLETION_CONTEXT *, _QWORD, _QWORD, __int64))v4 + 15))(
             v4,
             v28 + *v10,
             v30,
             v32) == 0 )
      {
        v17 = v28;
        *((_BYTE *)v4 + 148) = 1;
        break;
      }
      v16 = v34;
      v28 += v30;
      v9 = v35;
    }
    *((_QWORD *)v4 + 13) += v17;
    Rct::SequenceTable::ContinueQuery((Rct::SequenceTable *)v5, v4, a3);
  }
  else
  {
    if ( *((_BYTE *)v4 + 149) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 48), &LockHandle);
      Rct::SequenceTable::UnlockRange((Rct::SequenceTable *)v5, (struct AE_COMPLETION_CONTEXT *)((char *)v4 + 40));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v8 = *((_QWORD *)v4 + 4);
    *(_DWORD *)(v8 + 8) = v7;
    if ( *(_BYTE *)(v8 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
    {
      **((_QWORD **)a3 + 3) = v8;
      *((_QWORD *)a3 + 3) = v8;
    }
    else
    {
      **((_QWORD **)a3 + 1) = v8;
      *((_QWORD *)a3 + 1) = v8;
    }
    *(_QWORD *)v8 = 0;
  }
}

// ==================== 0x14005cd10: Rct::SequenceTable::ReadCompleteForUpdateRange(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::ReadCompleteForUpdateRange(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // rsi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r8d
  int v11; // r14d
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // eax
  _DWORD *v16; // rdi
  __int64 v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2;
  v5 = *((_QWORD **)a2 + 5);
  v6 = *((unsigned int *)a2 + 37);
  v7 = *((_QWORD *)a2 + 16);
  v8 = *((_QWORD *)a2 + 17);
  LOBYTE(a2) = 1;
  v9 = 3 * v6;
  AeSupportResetIo(*v5, a2);
  v11 = *((_DWORD *)v4 + 2);
  v12 = (*(_QWORD *)(v8 + 8 * v9 + 8) + *((_QWORD *)v4 + 21)) / 0x3FDuLL;
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741807 )
  {
    v13 = *((_QWORD *)v4 + 6);
    v14 = *(_QWORD *)(v13 + 16);
    if ( v11 == -1073741807
      || !Rct::ValidateSequenceTablePageHeader(
            *(Rct **)(v13 + 16),
            (struct Rct::Format::SequenceTablePage *)(unsigned int)v12,
            v10) )
    {
      v15 = *(_DWORD *)(v7 + 320);
      v16 = (_DWORD *)(v14 + 12);
      v17 = 1021;
      *(_BYTE *)(v7 + 325) = 1;
      while ( v17 != 0 )
      {
        *v16++ = v15;
        --v17;
      }
    }
    Rct::SequenceTable::UpdateRangeWrite((Rct::SequenceTable *)v7, v4, a3);
  }
  else
  {
    if ( *((_QWORD *)v4 + 6) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 48), &LockHandle);
      Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, *((struct Rct::PageCacheEntry **)v4 + 6), true);
      *((_QWORD *)v4 + 6) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    *((_DWORD *)v4 + 37) = *((_DWORD *)v4 + 36);
    *((_DWORD *)v4 + 45) = v11;
    Rct::SequenceTable::UpdateRangeComplete((Rct::SequenceTable *)v7, v4, a3);
  }
}

// ==================== 0x14005ce60: Rct::SequenceTable::ReadPage(ulong,AE_IO *,AE_COMPLETION_CONTEXT *,void (*)(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *)) ====================
void __fastcall Rct::SequenceTable::ReadPage(
        Rct::SequenceTable *this,
        unsigned int a2,
        struct AE_IO *a3,
        struct AE_COMPLETION_CONTEXT *a4,
        void (*a5)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))
{
  __int64 v8; // rax
  unsigned __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx

  *((_QWORD *)a4 + 2) = a5;
  *((_BYTE *)a4 + 12) = 1;
  v8 = *((_QWORD *)a3 - 12);
  *((_BYTE *)a3 + 104) = 3;
  *((_DWORD *)a3 + 23) = 4096;
  v9 = (unsigned __int64)a2 << 12;
  *((_QWORD *)a3 + 10) = v9;
  v10 = *(_QWORD *)(v8 + 184);
  *(_DWORD *)(v8 + 16) |= 0x100u;
  *(_DWORD *)(v10 - 64) = 4096;
  *(_BYTE *)(v10 - 72) = 3;
  *(_QWORD *)(v10 - 48) = v9;
  *(_QWORD *)(v10 - 24) = 1;
  v11 = *(_QWORD *)this;
  AeUseCompletion(v11, a4);
  *((_QWORD *)a3 + 4) = v11;
  *((_QWORD *)a3 + 6) = a4;
  AeiIssueIoCompletion(v12, a3);
}

// ==================== 0x14005dae8: Rct::SequenceTable::UpdateRangeWrite(Rct::SequenceTable::UpdateOperation *,AE_TODO *) ====================
void __fastcall Rct::SequenceTable::UpdateRangeWrite(
        Rct::SequenceTable *this,
        struct Rct::SequenceTable::UpdateOperation *a2,
        struct AE_TODO *a3)
{
  struct AE_TODO *v3; // r13
  __int64 v4; // r10
  struct Rct::SequenceTable::UpdateOperation *v5; // rbx
  unsigned __int64 v7; // rcx
  char v8; // r11
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  _DWORD *v12; // rsi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // edx
  unsigned int i; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // r10
  __int64 v23; // r11
  unsigned int v24; // edx
  unsigned __int64 v25; // rcx
  _QWORD **v26; // r15
  _QWORD *v27; // r9
  _QWORD *v28; // rax
  _QWORD *v29; // r10
  __int64 v30; // r14
  unsigned __int64 v31; // rcx
  __int64 v32; // r11
  __int64 v33; // r13
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  unsigned int v36; // edx
  __int64 v37; // r8
  unsigned __int64 v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rax
  int v41; // esi
  unsigned int v42; // r14d
  int v43; // esi
  __int64 v44; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  struct Rct::SequenceTable::UpdateOperation *v46; // [rsp+98h] [rbp+48h] BYREF
  struct AE_TODO *v47; // [rsp+A0h] [rbp+50h]
  __int64 v48; // [rsp+A8h] [rbp+58h] BYREF

  v47 = a3;
  v46 = a2;
  v3 = a3;
  v4 = *((_QWORD *)a2 + 17);
  v5 = a2;
  v7 = *((_QWORD *)a2 + 21);
  v8 = 0;
  v9 = 3LL * *((unsigned int *)a2 + 37);
  v10 = v7 + *(_QWORD *)(v4 + 24LL * *((unsigned int *)a2 + 37) + 8);
  v11 = 0;
  v12 = *(_DWORD **)(*((_QWORD *)v5 + 6) + 16LL);
  v13 = v10 / 0x3FD;
  v14 = v10 % 0x3FD;
  if ( v7 < *(_QWORD *)(v4 + 8 * v9 + 16) )
  {
    do
    {
      if ( (unsigned int)v14 >= 0x3FD )
        break;
      v15 = *(_DWORD *)(v4 + 8 * v9);
      if ( v12[v14 + 3] != v15 )
      {
        v12[v14 + 3] = v15;
        v8 = 1;
      }
      v7 = *((_QWORD *)v5 + 21);
      v11 = (unsigned int)(v11 + 1);
      v14 = (unsigned int)(v14 + 1);
    }
    while ( v7 + (unsigned int)v11 < *(_QWORD *)(v4 + 8 * v9 + 16) );
  }
  v16 = v7 + v11;
  *((_QWORD *)v5 + 21) = v16;
  if ( v8 != 0 )
  {
    if ( v16 == *(_QWORD *)(v4 + 8 * v9 + 16) )
    {
      v17 = *((_DWORD *)v5 + 38);
      v18 = *((_DWORD *)v5 + 37);
      for ( i = v17 + v18; i < *((_DWORD *)v5 + 36); i = v18 + v17 )
      {
        v20 = *((_QWORD *)v5 + 17);
        v21 = 3LL * (unsigned int)(v18 + v17);
        v22 = *(_QWORD *)(v20 + 24LL * (unsigned int)(v18 + v17) + 8);
        if ( (unsigned int)(v22 / 0x3FD) != (_DWORD)v13 )
          break;
        v23 = *(_QWORD *)(v20 + 24LL * (unsigned int)(v18 + v17) + 16);
        if ( (unsigned int)((v22 + v23 - 1) / 0x3FD) != (_DWORD)v13 )
          break;
        v24 = 0;
        if ( v23 != 0 )
        {
          do
          {
            v25 = v24 + v22 % 0x3FD;
            ++v24;
            v12[v25 + 3] = *(_DWORD *)(v20 + 8 * v21);
          }
          while ( (unsigned __int64)v24 < *(_QWORD *)(v20 + 8 * v21 + 16) );
        }
        v17 = *((_DWORD *)v5 + 38) + 1;
        *((_DWORD *)v5 + 38) = v17;
        v18 = *((_DWORD *)v5 + 37);
      }
    }
    v26 = (_QWORD **)((char *)this + 344);
    if ( *v26 != v26 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 6, &LockHandle);
      v27 = *v26;
      while ( v27 != v26 )
      {
        v28 = v27;
        v29 = v27;
        v27 = (_QWORD *)*v27;
        if ( *((_BYTE *)v28 + 52) == 0 )
          break;
        v30 = v29[10];
        v31 = v29[14];
        v32 = 3LL * *((unsigned int *)v29 + 23);
        v33 = *(_QWORD *)(v30 + 24LL * *((unsigned int *)v29 + 23) + 8);
        v34 = ((v31 + v33) * (unsigned __int128)0xC0906C513CEDB3uLL) >> 64;
        v35 = (v34 + ((v31 + v33 - v34) >> 1)) >> 9;
        if ( (_DWORD)v35 == (_DWORD)v13 )
        {
          v36 = 0;
          v37 = (unsigned int)(v31 + v33 - 1021 * v35);
          if ( v31 < *(_QWORD *)(v30 + 24LL * *((unsigned int *)v29 + 23) + 16) )
          {
            do
            {
              if ( (unsigned int)v37 >= 0x3FD )
                break;
              ++v36;
              v12[v37 + 3] = *(_DWORD *)(v30 + 8 * v32);
              v37 = (unsigned int)(v37 + 1);
              v31 = v29[14];
            }
            while ( v31 + v36 < *(_QWORD *)(v30 + 8 * v32 + 16) );
          }
          v38 = v36 + v31;
          v29[14] = v38;
          if ( v38 >= *(_QWORD *)(v30 + 8 * v32 + 16) )
            *((_BYTE *)v29 + 54) = 1;
        }
        else if ( (unsigned int)v35 < (unsigned int)v13
               && (unsigned int)((v33 + *(_QWORD *)(v30 + 24LL * *((unsigned int *)v29 + 23) + 16)) / 0x3FDuLL) >= (unsigned int)v13 )
        {
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = v46;
      v3 = v47;
    }
    v39 = 1;
    v40 = *(_QWORD *)(*((_QWORD *)this + 8) + 8LL * (unsigned int)v13);
    v48 = v40;
    while ( v39 < 0x3FD )
    {
      if ( v12[v39 + 3] != v12[3] )
      {
        LODWORD(v46) = 0;
        if ( (v40 & 1) != 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 6, &LockHandle);
          if ( !Rct::FreeSpace::FindAndClaimFreePageAfter(
                  (Rct::SequenceTable *)((char *)this + 392),
                  *((_DWORD *)this + 102),
                  (unsigned int *)&v46) )
          {
            v41 = -1073741595;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_46;
          }
          v42 = (unsigned int)v46;
          LODWORD(v48) = 2;
          HIDWORD(v48) = -(int)v46;
          *((_QWORD *)v5 + 23) = v48;
          *((_BYTE *)v5 + 192) = 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          v42 = Rct::OffsetEntry::FilePage((Rct::OffsetEntry *)&v48);
        }
        AeSupportSetBufferIo(**((_QWORD **)v5 + 5), v12, 4096);
        *v12 = 1886479731;
        v12[2] = v13;
        v12[1] = AeComputeCrc32C(0, v12 + 2, 4088);
        Rct::SequenceTable::WritePage(
          this,
          v42,
          **((struct AE_IO ***)v5 + 5),
          v5,
          (void (*)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))Rct::SequenceTable::WriteCompleteForUpdateRange);
        return;
      }
      ++v39;
    }
    v43 = v12[3];
    if ( (v40 & 1) != 0 )
    {
      if ( HIDWORD(v48) == v43 )
        goto LABEL_45;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 6, &LockHandle);
      _bittestandset(
        *((signed __int32 **)this + 50),
        Rct::OffsetEntry::FilePage((Rct::OffsetEntry *)&v48) - *((_DWORD *)this + 102));
      v44 = *((_QWORD *)v5 + 6);
      if ( *(_DWORD *)(v44 + 24) != -1 )
      {
        Rct::SequenceTable::ReleaseCacheEntry(this, (struct Rct::PageCacheEntry *)v44, true);
        *((_QWORD *)v5 + 6) = Rct::SequenceTable::AllocateCacheEntry(this);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    LODWORD(v46) = 3;
    HIDWORD(v46) = v43;
    *((_QWORD *)v5 + 23) = v46;
    Rct::SequenceTable::UpdateRangeWriteOffsetTable(this, v5, v3);
  }
  else
  {
LABEL_45:
    v41 = 0;
LABEL_46:
    if ( *((_QWORD *)v5 + 6) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 6, &LockHandle);
      Rct::SequenceTable::ReleaseCacheEntry(this, *((struct Rct::PageCacheEntry **)v5 + 6), v41 < 0);
      *((_QWORD *)v5 + 6) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    *((_BYTE *)v5 + 12) = 1;
    *((_QWORD *)v5 + 2) = Rct::SequenceTable::WriteCompleteForUpdateRange;
    AeUseAndPushCompletion(*(_QWORD *)this, v3, v5, (unsigned int)v41);
  }
}

// ==================== 0x14005dfd8: Rct::SequenceTable::UpdateRangeWriteOffsetTable(Rct::SequenceTable::UpdateOperation *,AE_TODO *) ====================
void __fastcall Rct::SequenceTable::UpdateRangeWriteOffsetTable(
        KSPIN_LOCK *this,
        struct Rct::SequenceTable::UpdateOperation *a2,
        struct AE_TODO *a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_BYTE *)a2 + 109) != 0 )
  {
    AeSupportSetBufferIo(**((_QWORD **)a2 + 5), *(_QWORD *)(*((_QWORD *)a2 + 6) + 16LL), 4096);
    Rct::SequenceTable::WriteOffsetTablePage(
      (Rct::SequenceTable *)this,
      **((struct AE_IO ***)a2 + 5),
      *(_QWORD *)(*((_QWORD *)a2 + 6) + 16LL),
      a2,
      (void (*)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))Rct::SequenceTable::OffsetWriteCompleteForUpdateRange);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(this + 6, &LockHandle);
    *((_BYTE *)a2 + 12) = 1;
    *((_QWORD *)a2 + 2) = Rct::SequenceTable::GotOffsetRangeLock;
    Rct::SequenceTable::LockRangeOffsetTable(
      (Rct::SequenceTable *)this,
      (struct Rct::SequenceTable::UpdateOperation *)((char *)a2 + 56),
      a3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}

// ==================== 0x14005e160: Rct::SequenceTable::WriteCompleteForConsumeMrtTables(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::WriteCompleteForConsumeMrtTables(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  Rct::SequenceTable::CompleteConsumeMrtTables(*((Rct::SequenceTable **)a2 + 5), a2, a3, *((_DWORD *)a2 + 2), true);
}

// ==================== 0x14005e190: Rct::SequenceTable::WriteCompleteForExpand(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::WriteCompleteForExpand(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // rbp
  __int64 v5; // rsi
  int v6; // r14d
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v4 = a2;
  v5 = *((_QWORD *)a2 + 40);
  LOBYTE(a2) = 1;
  AeSupportResetIo(*(_QWORD *)(v5 + 24), a2);
  v6 = *((_DWORD *)v4 + 2);
  if ( v6 >= 0 )
  {
    AeSupportSetBufferIo(*(_QWORD *)(v5 + 24), *(_QWORD *)(v5 + 32), 4096);
    Rct::SequenceTable::WriteOffsetTablePage(
      (Rct::SequenceTable *)v5,
      *(struct AE_IO **)(v5 + 24),
      *(_QWORD *)(v5 + 32),
      v4,
      (void (*)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))Rct::SequenceTable::OffsetTableWriteCompleteForExpand);
    v6 = 259;
  }
  else
  {
    _bittestandset(*(signed __int32 **)(v5 + 400), *((_DWORD *)v4 + 86) - *(_DWORD *)(v5 + 408));
  }
  if ( v6 != 259 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 48), &LockHandle);
    Rct::SequenceTable::UnlockRange((Rct::SequenceTable *)v5, (struct AE_COMPLETION_CONTEXT *)((char *)v4 + 264));
    v7 = *((_QWORD *)v4 + 32);
    *(_DWORD *)(v7 + 8) = v6;
    if ( *(_BYTE *)(v7 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
    {
      **((_QWORD **)a3 + 3) = v7;
      *((_QWORD *)a3 + 3) = v7;
    }
    else
    {
      **((_QWORD **)a3 + 1) = v7;
      *((_QWORD *)a3 + 1) = v7;
    }
    *(_QWORD *)v7 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}

// ==================== 0x14005e300: Rct::SequenceTable::WriteCompleteForUpdateRange(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::SequenceTable::WriteCompleteForUpdateRange(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rax
  _BYTE *v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 *v16; // r8
  struct Rct::PageCacheEntry *CacheEntry; // rax
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  struct AE_TODO *v21; // r8
  struct Rct::SequenceTable::UpdateOperation *v22; // rdx
  Rct::SequenceTable *v23; // rcx
  KSPIN_LOCK *v24; // rcx
  KSPIN_LOCK *v25; // rax
  KSPIN_LOCK *v26; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF
  __int64 v28; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  v5 = *((_QWORD **)a2 + 5);
  v6 = *((unsigned int *)a2 + 37);
  v7 = *((KSPIN_LOCK **)a2 + 16);
  v8 = *((_QWORD *)a2 + 17);
  LOBYTE(a2) = 1;
  v9 = 3 * v6;
  AeSupportResetIo(*v5, a2);
  v10 = *((_QWORD *)v4 + 6);
  if ( *((int *)v4 + 2) < 0 )
  {
    if ( v10 != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v7 + 6, &LockHandle);
      Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, *((struct Rct::PageCacheEntry **)v4 + 6), true);
      *((_QWORD *)v4 + 6) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    KeAcquireInStackQueuedSpinLock(v7 + 6, &LockHandle);
    v24 = (KSPIN_LOCK *)v7[43];
    while ( v24 != v7 + 43 )
    {
      v25 = v24;
      v26 = v24;
      v24 = (KSPIN_LOCK *)*v24;
      if ( *((_BYTE *)v25 + 52) != 0 )
      {
        v26[14] = 0;
        *((_BYTE *)v26 + 54) = 0;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v21 = a3;
    *((_DWORD *)v4 + 45) = *((_DWORD *)v4 + 2);
    v22 = v4;
    v23 = (Rct::SequenceTable *)v7;
    *((_DWORD *)v4 + 37) = *((_DWORD *)v4 + 36);
  }
  else
  {
    v11 = (char *)v4 + 192;
    if ( v10 != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v7 + 6, &LockHandle);
      v12 = *((_QWORD *)v4 + 6);
      v13 = (*(_QWORD *)(v8 + 8 * v9 + 8) + *((_QWORD *)v4 + 20)) / 0x3FDuLL;
      if ( *v11 != 0 )
      {
        v14 = Rct::OffsetEntry::FilePage((struct AE_COMPLETION_CONTEXT *)((char *)v4 + 184));
        v15 = Rct::OffsetEntry::FromFilePage(v14);
        *v16 = v15;
        CacheEntry = Rct::SequenceTable::AllocateCacheEntry((Rct::SequenceTable *)v7);
      }
      else
      {
        if ( *(_DWORD *)(v12 + 24) == -1 )
        {
          v28 = *(_QWORD *)(v7[8] + 8LL * (unsigned int)v13);
          *(_DWORD *)(v12 + 24) = v13;
          v18 = Rct::OffsetEntry::FilePage((Rct::OffsetEntry *)&v28);
          v19 = Rct::OffsetEntry::FromFilePage(v18);
          *(_QWORD *)(v7[8] + 8 * v20) = v19;
        }
        Rct::SequenceTable::ReleaseCacheEntry((Rct::SequenceTable *)v7, *((struct Rct::PageCacheEntry **)v4 + 6), false);
        CacheEntry = nullptr;
      }
      *((_QWORD *)v4 + 6) = CacheEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v21 = a3;
    v22 = v4;
    v23 = (Rct::SequenceTable *)v7;
    if ( *v11 != 0 )
    {
      *v11 = 0;
      Rct::SequenceTable::UpdateRangeWriteOffsetTable(v7, v4, a3);
      return;
    }
    if ( *((_QWORD *)v4 + 21) < *(_QWORD *)(v8 + 8 * v9 + 16) )
    {
      Rct::SequenceTable::UpdateRangeLocked((Rct::SequenceTable *)v7, v4, a3);
      return;
    }
  }
  Rct::SequenceTable::UpdateRangeComplete(v23, v22, v21);
}

// ==================== 0x14005e540: Rct::SequenceTable::WriteOffsetTablePage(ulong,ulong,Rct::OffsetEntry,AE_IO *,void *,AE_COMPLETION_CONTEXT *,void (*)(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *)) ====================
void __fastcall Rct::SequenceTable::WriteOffsetTablePage(
        Rct::SequenceTable *this,
        int a2,
        int a3,
        __int64 a4,
        struct AE_IO *a5,
        _DWORD *a6,
        struct AE_COMPLETION_CONTEXT *a7,
        void (*a8)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))
{
  int v10; // ebp
  unsigned int v12; // edx
  unsigned int v14; // r9d
  _DWORD *v15; // r10
  unsigned __int64 v16; // rax
  int v17; // ecx
  int v18; // [rsp+7Ch] [rbp+24h]

  v18 = HIDWORD(a4);
  v10 = 1021 * a2;
  v12 = 0;
  v14 = *((_DWORD *)this + 79) - v10;
  if ( v14 <= 0x3FD )
  {
    if ( v14 == 0 )
      goto LABEL_9;
  }
  else
  {
    v14 = 1021;
  }
  v15 = a6 + 3;
  do
  {
    v16 = *(_QWORD *)(*((_QWORD *)this + 8) + 8LL * (v12 + v10));
    if ( (v16 & 2) != 0 )
      v16 >>= 32;
    else
      LODWORD(v16) = -*(_DWORD *)(v16 + 28);
    *v15 = v16;
    ++v12;
    ++v15;
  }
  while ( v12 < v14 );
LABEL_9:
  if ( v14 < 0x3FD )
    memset(&a6[v14 + 3], 0, 4LL * (1021 - v14));
  if ( a3 != -1 )
  {
    if ( (a4 & 2) != 0 )
      v17 = v18;
    else
      v17 = -*(_DWORD *)(a4 + 28);
    a6[a3 - v10 + 3] = v17;
  }
  *a6 = 1885759087;
  a6[2] = a2;
  a6[1] = AeComputeCrc32C(0, a6 + 2, 4088);
  Rct::SequenceTable::WritePage(this, a2 + 9, a5, a7, a8);
}

// ==================== 0x14005e654: Rct::SequenceTable::WritePage(ulong,AE_IO *,AE_COMPLETION_CONTEXT *,void (*)(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *)) ====================
void __fastcall Rct::SequenceTable::WritePage(
        Rct::SequenceTable *this,
        unsigned int a2,
        struct AE_IO *a3,
        struct AE_COMPLETION_CONTEXT *a4,
        void (*a5)(struct AE_ENVIRON *, struct AE_COMPLETION_CONTEXT *, struct AE_TODO *))
{
  __int64 v8; // rax
  unsigned __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx

  *((_QWORD *)a4 + 2) = a5;
  *((_BYTE *)a4 + 12) = 1;
  v8 = *((_QWORD *)a3 - 12);
  *((_BYTE *)a3 + 104) = 4;
  *((_DWORD *)a3 + 23) = 4096;
  v9 = (unsigned __int64)a2 << 12;
  *((_QWORD *)a3 + 10) = v9;
  v10 = *(_QWORD *)(v8 + 184);
  *(_DWORD *)(v8 + 16) |= 0x200u;
  *(_DWORD *)(v10 - 64) = 4096;
  *(_BYTE *)(v10 - 72) = 4;
  *(_QWORD *)(v10 - 48) = v9;
  *(_QWORD *)(v10 - 24) = 3;
  *((_BYTE *)a3 + 105) = 1;
  v11 = *(_QWORD *)this;
  AeUseCompletion(v11, a4);
  *((_QWORD *)a3 + 4) = v11;
  *((_QWORD *)a3 + 6) = a4;
  AeiIssueIoCompletion(v12, a3);
}

