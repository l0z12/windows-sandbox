// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathCacheManager.c
// Functions: 9

// ==================== 0x140028b6c: UnionFs::UfsPathCacheManager::UfsPathCacheManager(void) ====================
struct UnionFs::UfsPathCacheManager *__fastcall UnionFs::UfsPathCacheManager::UfsPathCacheManager(
        UnionFs::UfsPathCacheManager *this)
{
  struct _KEVENT *v1; // rbx
  _QWORD *v2; // rdi

  *((_BYTE *)this + 8) = 1;
  v1 = (struct _KEVENT *)((char *)this + 240);
  v2 = (_QWORD *)((char *)this + 144);
  *(_QWORD *)this = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 37) = (char *)this + 280;
  *((_QWORD *)this + 38) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_DWORD *)this + 92) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_DWORD *)this + 100) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)this);
  KeInitializeTimerEx((PKTIMER)((char *)this + 16), NotificationTimer);
  KeInitializeDpc((PRKDPC)((char *)this + 80), UnionFs::UfsPathCacheManager::RemovalTimerDpcRoutine, nullptr);
  v2[1] = v2;
  *v2 = v2;
  *((_DWORD *)this + 40) = 1;
  *((_QWORD *)this + 21) = 0;
  *((_DWORD *)this + 44) = 0;
  KeInitializeEvent((PRKEVENT)((char *)this + 184), SynchronizationEvent, 0);
  KeInitializeEvent(v1, NotificationEvent, 1u);
  *((_DWORD *)this + 78) = 1;
  *((_QWORD *)this + 40) = 0;
  *((_DWORD *)this + 82) = 0;
  KeInitializeEvent((PRKEVENT)this + 14, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)((char *)this + 376), NotificationEvent, 1u);
  return this;
}

// ==================== 0x140028f18: UnionFs::UfsPathCacheManager::~UfsPathCacheManager(void) ====================
void __fastcall UnionFs::UfsPathCacheManager::~UfsPathCacheManager(struct _FLT_GENERIC_WORKITEM **this)
{
  struct _FLT_GENERIC_WORKITEM *v2; // rcx
  struct _FLT_GENERIC_WORKITEM *v3; // rcx

  UnionFs::UfsPathCacheManager::StopCacheManagerWorkers((UnionFs::UfsPathCacheManager *)this);
  utl::_Tree<UnionFs::UfsPathCache *,UnionFs::UfsPathCache *,utl::less<UnionFs::UfsPathCache *>,utl::allocator<UnionFs::UfsPathCache *>,0>::~_Tree<UnionFs::UfsPathCache *,UnionFs::UfsPathCache *,utl::less<UnionFs::UfsPathCache *>,utl::allocator<UnionFs::UfsPathCache *>,0>((utl::_Tree<class UnionFs::UfsPathCache *, class UnionFs::UfsPathCache *, struct utl::less<class UnionFs::UfsPathCache *>, class utl::allocator<class UnionFs::UfsPathCache *>, 0> *)(this + 35));
  v2 = *(this + 34);
  if ( v2 != nullptr )
    FltFreeGenericWorkItem(v2);
  v3 = *(this + 28);
  if ( v3 != nullptr )
    FltFreeGenericWorkItem(v3);
}

// ==================== 0x1400291a0: UnionFs::UfsPathCacheManager::RemovalListWorker(_FLT_GENERIC_WORKITEM *,void *,void *) ====================
void __fastcall UnionFs::UfsPathCacheManager::RemovalListWorker(
        PFLT_GENERIC_WORKITEM FltWorkItem,
        PVOID FltObject,
        PVOID Context)
{
  UnionFs::UfsPathCacheManager *v3; // rcx
  _GUID v4; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v5; // [rsp+98h] [rbp-68h]
  __int64 v6; // [rsp+A0h] [rbp-60h]
  __int64 v7; // [rsp+A8h] [rbp-58h]
  char v8; // [rsp+B0h] [rbp-50h]
  __int128 v9; // [rsp+B4h] [rbp-4Ch]
  __int128 v10; // [rsp+C4h] [rbp-3Ch]
  __int16 v11; // [rsp+D4h] [rbp-2Ch]
  char v12; // [rsp+E8h] [rbp-18h]
  __int128 v13; // [rsp+F0h] [rbp-10h]
  __int64 v14; // [rsp+100h] [rbp+0h]
  __int128 v15; // [rsp+108h] [rbp+8h]
  __m128i v16; // [rsp+118h] [rbp+18h]
  __m128i v17; // [rsp+128h] [rbp+28h]
  char v18; // [rsp+15Ch] [rbp+5Ch]
  char v19; // [rsp+170h] [rbp+70h]

  v4.Data1 = 0;
  v5 = 0;
  v7 = 0;
  v8 = 0;
  v11 = 0;
  v12 = 0;
  v14 = 0;
  v18 = 0;
  v19 = 0;
  v6 = 0x435000B0130LL;
  v9 = 0;
  v3 = *((UnionFs::UfsPathCacheManager **)UnionFs::g_FilterState + 11);
  v10 = 0;
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  UnionFs::UfsPathCacheManager::RemovalListWorkerImpl(v3, (UnionFs::StackEventTracer *)&v4);
  UnionFs::StackEventTracer::~StackEventTracer(&v4);
}

// ==================== 0x140029248: UnionFs::UfsPathCacheManager::RemovalListWorkerImpl(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCacheManager::RemovalListWorkerImpl(
        UnionFs::UfsPathCacheManager *this,
        UnionFs::StackEventTracer *a2)
{
  _UNICODE_STRING *v4; // rdx
  PVOID v5; // rbx
  PVOID *v6; // rax
  utl::_RefCountBase *v7; // rdi
  __int64 v8; // r8
  unsigned __int32 v9; // eax
  UnionFs::UfsPathTable *v10; // rcx
  int v11; // ebx
  char *v12; // rbx
  char v13; // r13
  unsigned __int64 *v14; // rdx
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v15; // rax
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v16; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // r12
  const std::nothrow_t *v19; // rdx
  __int64 *v20; // r13
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rbx
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  unsigned __int64 *v25; // rax
  char v26; // r12
  struct _FAST_MUTEX *v27; // rcx
  char *v29; // [rsp+28h] [rbp-71h]
  PVOID P; // [rsp+30h] [rbp-69h] BYREF
  PVOID *p_P; // [rsp+38h] [rbp-61h]
  FsFltWil::Details *v32; // [rsp+40h] [rbp-59h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+48h] [rbp-51h] BYREF
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v34; // [rsp+50h] [rbp-49h]
  __m128i v35; // [rsp+60h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-29h] BYREF
  __m128i v37; // [rsp+90h] [rbp-9h] BYREF
  UnionFs::UfsPathCacheManager *v38; // [rsp+A0h] [rbp+7h] BYREF
  char v39; // [rsp+A8h] [rbp+Fh]
  _UNICODE_STRING v40; // [rsp+B0h] [rbp+17h] BYREF
  char v41; // [rsp+100h] [rbp+67h]
  PVOID v42; // [rsp+110h] [rbp+77h] BYREF
  PFAST_MUTEX v43; // [rsp+118h] [rbp+7Fh] BYREF

  v38 = this;
  ++*((_DWORD *)this + 66);
  v39 = 1;
  if ( *((_DWORD *)this + 54) != 0 )
  {
    p_P = &P;
    P = &P;
    FsFltWil::AcquireFastMutex(&FastMutex, (char *)this + 160);
    v4 = *((_UNICODE_STRING **)this + 18);
    p_P = *((PVOID **)this + 19);
    *((_QWORD *)this + 19) = (char *)this + 144;
    *((_QWORD *)this + 18) = (char *)this + 144;
    P = v4;
    *((_DWORD *)this + 54) = 0;
    v4->Buffer = (PWSTR)&P;
    *p_P = &P;
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
    while ( 1 )
    {
      v5 = P;
      if ( P == &P )
        goto LABEL_24;
      v6 = *(PVOID **)P;
      if ( *((PVOID **)P + 1) != &P || v6[1] != P )
        __fastfail(3u);
      P = *(PVOID *)P;
      v6[1] = &P;
      v7 = nullptr;
      v8 = *((_QWORD *)v5 + 7);
      v42 = v5;
      if ( v8 == 0 )
        break;
      v4 = (_UNICODE_STRING *)*(unsigned int *)(v8 + 8);
      if ( (_DWORD)v4 == 0 )
        break;
      while ( 1 )
      {
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), (_DWORD)v4 + 1, (signed __int32)v4);
        if ( (_DWORD)v4 == v9 )
          break;
        v4 = (_UNICODE_STRING *)v9;
        if ( v9 == 0 )
          goto LABEL_11;
      }
      v7 = *((utl::_RefCountBase **)v5 + 7);
      if ( *((_QWORD *)v5 + 6) == 0 )
        break;
      v10 = *((UnionFs::UfsPathTable **)v5 + 2);
      v40 = *((_UNICODE_STRING *)v5 + 2);
      v11 = UnionFs::UfsPathTable::Delete(
              v10,
              *((const struct _FLT_INSTANCE **)v5 + 3),
              &v40,
              a2,
              (UnionFs::PathTableOptions)0,
              nullptr);
      if ( v11 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v11,
          a2,
          (UnionFs::StackEventTracer *)0x434000A013CLL,
          (unsigned __int64)"UnionFs::UfsPathCache::DeleteEntry",
          "PUSH: Deleting ScratchName",
          v29);
        if ( v11 == -1073741275 )
        {
          *(_DWORD *)a2 = 0;
          *((_WORD *)a2 + 90) = 0;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM("Could not DeleteEntry for item removal");
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v11,
            a2,
            (UnionFs::StackEventTracer *)0x436000B0179LL,
            (unsigned __int64)"UnionFs::UfsPathCacheManager::RemovalListWorkerImpl",
            "PUSH: Deleting entry",
            v29);
          UnionFs::StackEventTracer::LogError(a2);
          *(_DWORD *)a2 = 0;
          *((_WORD *)a2 + 90) = 0;
          UnionFs::UfsPathCacheManager::AddToRemovalList(
            this,
            (struct utl::unique_ptr<class UnionFs::UfsPathCacheListItem, struct utl::default_delete<class UnionFs::UfsPathCacheListItem>> *)&v42);
        }
      }
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong(v7);
      v5 = v42;
      if ( v42 != nullptr )
      {
LABEL_13:
        UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem((UnionFs::UfsPathCacheListItem *)v5, v4);
        ExFreePoolWithTag(v5, 0);
      }
    }
LABEL_11:
    if ( v7 != nullptr )
      utl::_RefCountBase::_DecStrong(v7);
    goto LABEL_13;
  }
LABEL_24:
  v12 = (char *)UnionFs::g_FilterState;
  v13 = 0;
  v41 = 0;
  FsFltWil::AcquirePushLockShared(&v32, (char *)UnionFs::g_FilterState + 64);
  v15 = (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v12 + 32);
  v16 = *((struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)v12
        + 6);
  v34 = (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v12 + 32);
  while ( v16 != v15 )
  {
    v17 = *((_QWORD *)v16 + 5);
    if ( *(_DWORD *)(v17 + 28) == 2 )
      v18 = *(_QWORD *)(*(_QWORD *)(v17 + 32) + 16LL);
    else
      v18 = *((_QWORD *)UnionFs::g_FilterState + 10);
    if ( *(_DWORD *)(v18 + 224) <= 0x2710u )
      goto LABEL_54;
    FsFltWil::AcquireFastMutex(&v43, (char *)this + 312);
    v20 = (__int64 *)((char *)this + 280);
    if ( *((UnionFs::UfsPathCacheManager **)this + 37) == (UnionFs::UfsPathCacheManager *)((char *)this + 280) )
    {
      v21 = (unsigned __int64 *)operator new(0x20u, v19);
      v22 = v21;
      if ( v21 != nullptr )
      {
        v21[3] = v18;
        *v21 = (unsigned __int64)v20 | 1;
        v21[1] = (unsigned __int64)&utl::_TreeSentinel;
        v21[2] = (unsigned __int64)&utl::_TreeSentinel;
        *v20 = (__int64)v21;
        *((_QWORD *)this + 36) = v21;
        *((_QWORD *)this + 37) = v21;
        ++*((_QWORD *)this + 38);
LABEL_43:
        v26 = 1;
        goto LABEL_44;
      }
    }
    else
    {
      v23 = *v20;
      v22 = nullptr;
      do
      {
        if ( v18 < *(_QWORD *)(v23 + 24) )
        {
          v24 = 0;
        }
        else
        {
          v24 = 1;
          v22 = (unsigned __int64 *)v23;
        }
        v35.m128i_i8[8] = v24;
        v35.m128i_i64[0] = v23;
        v23 = *(_QWORD *)(v23 + 8LL * v24 + 8);
      }
      while ( (_UNKNOWN *)v23 != &utl::_TreeSentinel );
      if ( v22 != nullptr && v22[3] < v18 )
      {
        v37 = v35;
      }
      else
      {
        v37 = v35;
        if ( v22 != nullptr )
        {
          v26 = 0;
LABEL_44:
          if ( v22 != nullptr )
            goto LABEL_50;
          goto LABEL_49;
        }
      }
      v25 = (unsigned __int64 *)operator new(0x20u, v19);
      v22 = v25;
      if ( v25 != nullptr )
      {
        v25[3] = v18;
        utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>::_InsertAt(
          (UnionFs::UfsPathCacheManager *)((char *)this + 280),
          (const struct utl::pair<struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>> *, bool> *)&v37,
          (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>> *)v25);
        goto LABEL_43;
      }
    }
    v26 = 0;
LABEL_49:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      a2,
      (UnionFs::StackEventTracer *)0x431000B01A5LL,
      (unsigned __int64)"UnionFs::UfsPathCacheManager::RemovalListWorkerImpl",
      "ORIGIN: Inserting into CachesOverThreshold",
      v29);
    UnionFs::StackEventTracer::LogError(a2);
    *(_DWORD *)a2 = 0;
    *((_WORD *)a2 + 90) = 0;
LABEL_50:
    v27 = v43;
    v13 = v41;
    if ( v26 != 0 )
      v13 = 1;
    v43 = nullptr;
    v41 = v13;
    if ( v27 != nullptr )
      ExReleaseFastMutex(v27);
LABEL_54:
    v16 = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(v16, true);
    v15 = v34;
  }
  if ( v32 != nullptr )
    FsFltWil::Details::ReleasePushLockShared(v32, v14);
  if ( v13 != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this, &LockHandle);
    if ( *((_BYTE *)this + 8) == 0 || _InterlockedCompareExchange((volatile signed __int32 *)this + 92, 1, 0) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      KeClearEvent((PRKEVENT)((char *)this + 376));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( FltQueueGenericWorkItem(
             *((PFLT_GENERIC_WORKITEM *)this + 34),
             *(PVOID *)UnionFs::g_FilterState,
             UnionFs::UfsPathCacheManager::TrimmerWorker,
             DelayedWorkQueue,
             nullptr) < 0 )
      {
        KeSetEvent((PRKEVENT)((char *)this + 376), 0, 0);
        _InterlockedExchange((volatile __int32 *)this + 92, 0);
      }
    }
  }
  wil::details::lambda_call<<lambda_90c8f2e607214e2792b7aa8cdd49375f> >::~lambda_call<<lambda_90c8f2e607214e2792b7aa8cdd49375f> >(&v38);
  return 0;
}

// ==================== 0x140029760: UnionFs::UfsPathCacheManager::RemovalTimerDpcRoutine(_KDPC *,void *,void *,void *) ====================
void __fastcall UnionFs::UfsPathCacheManager::RemovalTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *((_QWORD *)UnionFs::g_FilterState + 11);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  if ( *(_BYTE *)(v4 + 8) == 0 || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 232), 1, 0) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeClearEvent((PRKEVENT)(v4 + 240));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( FltQueueGenericWorkItem(
           *(PFLT_GENERIC_WORKITEM *)(v4 + 224),
           *(PVOID *)UnionFs::g_FilterState,
           (PFLT_GENERIC_WORKITEM_ROUTINE)UnionFs::UfsPathCacheManager::RemovalListWorker,
           DelayedWorkQueue,
           nullptr) < 0 )
    {
      KeSetEvent((PRKEVENT)(v4 + 240), 0, 0);
      _InterlockedExchange((volatile __int32 *)(v4 + 232), 0);
    }
  }
}

// ==================== 0x14002985c: UnionFs::UfsPathCacheManager::StopCacheManagerWorkers(void) ====================
void __fastcall UnionFs::UfsPathCacheManager::StopCacheManagerWorkers(UnionFs::UfsPathCacheManager *this)
{
  ULONG v2; // ecx
  _UNICODE_STRING *v3; // rdx
  struct _FLT_GENERIC_WORKITEM *v4; // rcx
  struct _FLT_GENERIC_WORKITEM *v5; // rcx
  UnionFs::UfsPathCacheListItem **v6; // rsi
  UnionFs::UfsPathCacheListItem *v7; // rdi
  UnionFs::UfsPathCacheListItem *v8; // rax
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this, &LockHandle);
  *((_BYTE *)this + 8) = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v2) = 0;
  if ( *((_QWORD *)this + 28) != 0 )
  {
    KeCancelTimer((PKTIMER)((char *)this + 16));
    LOBYTE(v2) = 1;
  }
  v3 = *((_UNICODE_STRING **)this + 34);
  *(_OWORD *)Object = 0;
  if ( (_BYTE)v2 != 0 )
    Object[0] = (char *)this + 240;
  v2 = (unsigned __int8)v2;
  if ( v3 != nullptr )
  {
    v3 = (_UNICODE_STRING *)((char *)this + 376);
    Object[(unsigned __int8)v2] = (char *)this + 376;
    v2 = (unsigned __int8)v2 + 1;
  }
  if ( v2 != 0 )
    KeWaitForMultipleObjects(v2, Object, WaitAll, Executive, 0, 0, nullptr, nullptr);
  v4 = *((struct _FLT_GENERIC_WORKITEM **)this + 28);
  if ( v4 != nullptr )
    FltFreeGenericWorkItem(v4);
  *((_QWORD *)this + 28) = 0;
  v5 = *((struct _FLT_GENERIC_WORKITEM **)this + 34);
  if ( v5 != nullptr )
    FltFreeGenericWorkItem(v5);
  *((_QWORD *)this + 34) = 0;
  v6 = (UnionFs::UfsPathCacheListItem **)((char *)this + 144);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (UnionFs::UfsPathCacheListItem *)v6 )
      break;
    if ( *((UnionFs::UfsPathCacheListItem ***)v7 + 1) != v6
      || (v8 = *(UnionFs::UfsPathCacheListItem **)v7, *(UnionFs::UfsPathCacheListItem **)(*(_QWORD *)v7 + 8LL) != v7) )
    {
      __fastfail(3u);
    }
    *v6 = v8;
    *((_QWORD *)v8 + 1) = v6;
    --*((_DWORD *)this + 54);
    UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem(v7, v3);
    ExFreePoolWithTag(v7, 0);
  }
}

// ==================== 0x1400299cc: UnionFs::UfsPathCacheManager::TransferFromCacheAgingToRemovalList(UnionFs::UfsPathCacheListItem &,UnionFs::PayloadRemovalReason,bool) ====================
char __fastcall UnionFs::UfsPathCacheManager::TransferFromCacheAgingToRemovalList(
        UnionFs::UfsPathCacheManager *this,
        UnionFs::UfsPathCacheListItem *a2,
        enum UnionFs::PayloadRemovalReason a3,
        char a4)
{
  utl::_RefCountBase *v5; // rdi
  __int64 v6; // rdx
  signed __int32 v9; // r8d
  signed __int32 v10; // eax
  __int64 v12; // rsi
  _UNICODE_STRING *v13; // rdx
  PVOID v14; // rbx
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  v5 = nullptr;
  v6 = *((_QWORD *)a2 + 7);
  if ( v6 == 0 )
    goto LABEL_5;
  v9 = *(_DWORD *)(v6 + 8);
  if ( v9 == 0 )
    goto LABEL_5;
  while ( 1 )
  {
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), v9 + 1, v9);
    if ( v9 == v10 )
      break;
    v9 = v10;
    if ( v10 == 0 )
      goto LABEL_5;
  }
  v12 = *((_QWORD *)a2 + 6);
  v5 = *((utl::_RefCountBase **)a2 + 7);
  if ( v12 != 0 )
  {
    UnionFs::UfsPathCache::RemoveFromCacheList(*((_QWORD *)a2 + 2), (__int64 **)&P, *((_QWORD **)a2 + 6), a4);
    if ( P != nullptr )
    {
      *(_DWORD *)(v12 + 152) = a3;
      UnionFs::UfsPathCacheManager::AddToRemovalList(
        this,
        (struct utl::unique_ptr<class UnionFs::UfsPathCacheListItem, struct utl::default_delete<class UnionFs::UfsPathCacheListItem>> *)&P);
      v14 = P;
      if ( P != nullptr )
      {
        UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem((UnionFs::UfsPathCacheListItem *)P, v13);
        ExFreePoolWithTag(v14, 0);
      }
    }
    if ( v5 != nullptr )
      utl::_RefCountBase::_DecStrong(v5);
    return 1;
  }
  else
  {
LABEL_5:
    if ( v5 != nullptr )
      utl::_RefCountBase::_DecStrong(v5);
    return 0;
  }
}

// ==================== 0x140029ab0: UnionFs::UfsPathCacheManager::TrimmerWorker(_FLT_GENERIC_WORKITEM *,void *,void *) ====================
void __fastcall UnionFs::UfsPathCacheManager::TrimmerWorker(
        PFLT_GENERIC_WORKITEM FltWorkItem,
        PVOID FltObject,
        PVOID Context)
{
  UnionFs::UfsPathCacheManager::TrimmerWorkerImpl(*((UnionFs::UfsPathCacheManager **)UnionFs::g_FilterState + 11));
}

// ==================== 0x140029ad0: UnionFs::UfsPathCacheManager::TrimmerWorkerImpl(void) ====================
__int64 __fastcall UnionFs::UfsPathCacheManager::TrimmerWorkerImpl(
        utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **this)
{
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v2; // rsi
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v3; // rdi
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v4; // rbx
  UnionFs::UfsPathCacheManager *v5; // rdx
  UnionFs::UfsPathCacheManager *v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int8 v8; // r8
  UnionFs::UfsPathCacheManager *v9; // r10
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v10; // rcx
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v11; // rbx
  __int64 v12; // r11
  __int64 v13; // r14
  UnionFs::UfsPathCacheListItem *v14; // rsi
  __int64 v15; // rdi
  char v16; // al
  char v17; // r13
  char v18; // al
  __int64 v19; // r12
  unsigned int v20; // r13d
  bool v21; // cf
  unsigned int v22; // edx
  struct _FAST_MUTEX *v23; // rcx
  UnionFs::UfsPathCacheManager *v24; // r8
  struct _FAST_MUTEX *v25; // rcx
  unsigned int v26; // r8d
  char v28; // [rsp+38h] [rbp-D0h]
  unsigned int v29; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  PFAST_MUTEX v31; // [rsp+48h] [rbp-C0h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+50h] [rbp-B8h] BYREF
  UnionFs::UfsPathCacheManager *v33; // [rsp+58h] [rbp-B0h]
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v34; // [rsp+60h] [rbp-A8h] BYREF
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v35; // [rsp+68h] [rbp-A0h]
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  UnionFs::UfsPathCacheManager *v38; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int8 v39; // [rsp+88h] [rbp-80h]
  PFAST_MUTEX v40; // [rsp+90h] [rbp-78h] BYREF
  UnionFs::UfsPathCacheListItem *v41; // [rsp+98h] [rbp-70h] BYREF
  UnionFs::UfsPathCacheManager *v42; // [rsp+A0h] [rbp-68h] BYREF
  char v43; // [rsp+A8h] [rbp-60h]
  _BYTE v44[32]; // [rsp+B8h] [rbp-50h] BYREF
  void *p_FastMutex; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  PFAST_MUTEX *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  UnionFs::UfsPathCacheListItem **v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  UnionFs::UfsPathCacheManager **v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+110h] [rbp+8h]
  unsigned int *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]
  __int64 *v55; // [rsp+128h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+28h]

  v42 = (UnionFs::UfsPathCacheManager *)this;
  v34 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v34;
  ++*((_DWORD *)this + 100);
  v35 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v34;
  v36 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v34;
  v43 = 1;
  v37 = 0;
  FsFltWil::AcquireFastMutex(&FastMutex, this + 39);
  v2 = *(this + 37);
  v3 = v2;
  while ( v2 != (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(this + 35) )
  {
    v3 = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(v3, true);
    utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_HeadUnlinkNode(
      (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(this + 35),
      v2);
    *(this + 38) = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)((char *)*(this + 38) - 1);
    v4 = v2;
    if ( v2 != nullptr )
    {
      if ( v36 == (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v34 )
      {
        *(_QWORD *)v2 = (char *)&v34 + 1;
        *((_QWORD *)v2 + 1) = &utl::_TreeSentinel;
        *((_QWORD *)v2 + 2) = &utl::_TreeSentinel;
        ++v37;
        v34 = v2;
        v35 = v2;
        v36 = v2;
        goto LABEL_20;
      }
      v5 = v34;
      v6 = nullptr;
      v7 = *((_QWORD *)v2 + 3);
      do
      {
        if ( v7 < *((_QWORD *)v5 + 3) )
        {
          v8 = 0;
        }
        else
        {
          v8 = 1;
          v6 = v5;
        }
        v9 = v5;
        v5 = *((UnionFs::UfsPathCacheManager **)v5 + v8 + 1);
      }
      while ( v5 != (UnionFs::UfsPathCacheManager *)&utl::_TreeSentinel );
      if ( v6 != nullptr && *((_QWORD *)v6 + 3) < v7 )
        v6 = nullptr;
      v38 = v9;
      v39 = v8;
      if ( v6 != nullptr )
      {
        v10 = v2;
        goto LABEL_19;
      }
      v4 = nullptr;
      utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>::_InsertAt(
        (utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)&v34,
        (const struct utl::pair<struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>> *, bool> *)&v38,
        v2);
    }
    if ( v4 != nullptr )
    {
      v10 = v4;
LABEL_19:
      ExFreePoolWithTag(v10, 0);
    }
LABEL_20:
    v2 = v3;
  }
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  v11 = v36;
  v12 = 0x400000000000LL;
  while ( v11 != (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v34 )
  {
    v13 = *((_QWORD *)v11 + 3);
    v14 = nullptr;
    v33 = nullptr;
    v15 = MEMORY[0xFFFFF78000000014];
    v38 = *((UnionFs::UfsPathCacheManager **)UnionFs::g_FilterState + 11);
    v16 = 0;
    v28 = 0;
    FastMutex = nullptr;
    v29 = 0;
    LODWORD(v30) = 0;
    while ( 1 )
    {
      v40 = (PFAST_MUTEX)v14;
      v17 = v16;
      FsFltWil::AcquireFastMutex(&v31, v13 + 168);
      if ( *(_QWORD *)(v13 + 152) == v13 + 152 )
        goto LABEL_43;
      v41 = *(UnionFs::UfsPathCacheListItem **)(v13 + 160);
      v14 = (UnionFs::UfsPathCacheListItem *)(v15 - *((_QWORD *)v41 + 8));
      v18 = v28;
      v19 = (__int64)v14;
      if ( v28 == 0 )
        v18 = 1;
      v28 = v18;
      if ( v17 != 0 )
        v14 = (UnionFs::UfsPathCacheListItem *)v40;
      if ( v19 < 0 )
        LODWORD(v30) = v30 + 1;
      v20 = v29 + 1;
      FastMutex = (PFAST_MUTEX)((v19 + (_QWORD)FastMutex * v29) / (v29 + 1));
      if ( (__int64)FastMutex < 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM("Average overflowed");
      if ( UnionFs::UfsPathCacheManager::TransferFromCacheAgingToRemovalList(
             v38,
             v41,
             (enum UnionFs::PayloadRemovalReason)2,
             1) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Cache age list item with no payload");
LABEL_43:
        v25 = v31;
        v31 = nullptr;
        if ( v25 != nullptr )
          ExReleaseFastMutex(v25);
        v22 = v29;
        goto LABEL_46;
      }
      v21 = *(_DWORD *)(v13 + 224) < 0x2710u;
      v22 = v20;
      v23 = v31;
      v29 = v20;
      if ( v21 )
        break;
      v31 = nullptr;
      if ( v23 != nullptr )
        ExReleaseFastMutex(v23);
      v16 = v28;
    }
    v24 = (UnionFs::UfsPathCacheManager *)v19;
    v33 = (UnionFs::UfsPathCacheManager *)v19;
    v31 = nullptr;
    if ( v23 != nullptr )
    {
      ExReleaseFastMutex(v23);
      v22 = v20;
LABEL_46:
      v24 = v33;
    }
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x400000000000LL) == qword_140066180 )
    {
      v55 = &v30;
      v53 = &v29;
      v51 = &v38;
      v49 = &v41;
      v47 = &v40;
      p_FastMutex = &FastMutex;
      v29 = v22;
      v38 = v24;
      v40 = FastMutex;
      v41 = v14;
      FastMutex = (PFAST_MUTEX)0x1000000;
      v56 = 4;
      v54 = 4;
      v52 = 8;
      v50 = 8;
      v48 = 8;
      v46 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140066168, &unk_140061FAA, 0, 0, 8, v44);
    }
    v11 = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(v11, true);
  }
  v26 = *((_DWORD *)this + 100);
  if ( (v26 == 1 || v26 == 10 * (v26 / 0xA))
    && (unsigned int)dword_140066168 > 5
    && (v12 & qword_140066178) != 0
    && (struct _tlgProvider_t *)(v12 & (unsigned __int64)qword_140066180) == qword_140066180 )
  {
    LODWORD(v30) = *((_DWORD *)this + 66);
    v29 = v26;
    v49 = (UnionFs::UfsPathCacheListItem **)&v30;
    v38 = (UnionFs::UfsPathCacheManager *)0x1000000;
    v47 = (PFAST_MUTEX *)&v29;
    v50 = 4;
    p_FastMutex = &v38;
    v48 = 4;
    v46 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140066168, &unk_14006203F, 0, 0, 5, v44);
  }
  utl::_Tree<UnionFs::UfsPathCache *,UnionFs::UfsPathCache *,utl::less<UnionFs::UfsPathCache *>,utl::allocator<UnionFs::UfsPathCache *>,0>::~_Tree<UnionFs::UfsPathCache *,UnionFs::UfsPathCache *,utl::less<UnionFs::UfsPathCache *>,utl::allocator<UnionFs::UfsPathCache *>,0>((utl::_Tree<class UnionFs::UfsPathCache *, class UnionFs::UfsPathCache *, struct utl::less<class UnionFs::UfsPathCache *>, class utl::allocator<class UnionFs::UfsPathCache *>, 0> *)&v34);
  wil::details::lambda_call<<lambda_9559f04a20e41150acbfaba3f61ca883> >::~lambda_call<<lambda_9559f04a20e41150acbfaba3f61ca883> >(&v42);
  return 0;
}

