// Binary: UnionFS.sys
// Group:  UnionFs/UnionFsFilter.c
// Functions: 55

// ==================== 0x140003960: UnionFs::UnionFsFilter::UnionFsFilter(void) ====================
struct UnionFs::UnionFsFilter *__fastcall UnionFs::UnionFsFilter::UnionFsFilter(UnionFs::UnionFsFilter *this)
{
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 4) = (char *)this + 32;
  *((_QWORD *)this + 5) = (char *)this + 32;
  *((_QWORD *)this + 6) = (char *)this + 32;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 26) = -1;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 23) = -1;
  *((_QWORD *)this + 24) = -1;
  *((_QWORD *)this + 25) = -1;
  *((_QWORD *)this + 26) = -1;
  *((_QWORD *)this + 27) = -1;
  *((_QWORD *)this + 28) = -1;
  *((_BYTE *)this + 176) = 0;
  *((_BYTE *)this + 256) = 1;
  *((_DWORD *)this + 65) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_WORD *)this + 156) = 0;
  memset((char *)this + 320, 0, 0x60u);
  memset((char *)this + 416, 0, 0x60u);
  memset((char *)this + 512, 0, 0x60u);
  memset((char *)this + 608, 0, 0x60u);
  memset((char *)this + 704, 0, 0x60u);
  memset((char *)this + 800, 0, 0x60u);
  memset((char *)this + 896, 0, 0x60u);
  memset((char *)this + 1280, 0, 0x60u);
  memset((char *)this + 1376, 0, 0x60u);
  memset((char *)this + 1472, 0, 0x60u);
  memset((char *)this + 1568, 0, 0x60u);
  memset((char *)this + 1664, 0, 0x80u);
  memset((char *)this + 1792, 0, 0x80u);
  memset((char *)this + 1920, 0, 0x80u);
  memset((char *)this + 2048, 0, 0x80u);
  memset((char *)this + 2176, 0, 0x60u);
  *((_QWORD *)this + 284) = 0;
  *((_QWORD *)this + 285) = 0;
  *((_QWORD *)this + 286) = 0;
  *((_BYTE *)this + 2296) = 0;
  *((_DWORD *)this + 30) = 1;
  *((_QWORD *)this + 16) = 0;
  *((_DWORD *)this + 34) = 0;
  KeInitializeEvent((PRKEVENT)this + 6, SynchronizationEvent, 0);
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  KeInitializeSpinLock((PKSPIN_LOCK)this + 31);
  return this;
}

// ==================== 0x14000418c: UnionFs::UnionFsFilter::~UnionFsFilter(void) ====================
void __fastcall UnionFs::UnionFsFilter::~UnionFsFilter(UnionFs::UnionFsFilter *this)
{
  _QWORD *v2; // rbx
  PLIST_ENTRY v3; // rax
  _QWORD *v4; // rsi
  __int64 v5; // rbp
  utl::_RefCountBase *v6; // rcx
  _UNICODE_STRING *v7; // rdx
  __int64 v8; // rbx
  void *v9; // rcx
  UnionFs::UfsPathCacheManager *v10; // rcx
  _UNICODE_STRING *v11; // rdx
  void *v12; // rcx
  void *v13; // rbx
  void *v14; // rcx
  void *v15; // rbx
  void *v16; // rbx
  __int64 v17; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  _UNICODE_STRING *v19; // rdx

  if ( *((_BYTE *)this + 2276) != 0 )
    FltCloseCommunicationPort(*((PFLT_PORT *)this + 3));
  v2 = nullptr;
  *((_BYTE *)this + 256) = 0;
  do
  {
    v3 = ExInterlockedRemoveHeadList((PLIST_ENTRY)((char *)this + 232), (PKSPIN_LOCK)this + 31);
    v4 = v2;
    v5 = (unsigned __int64)&v3[-2] & -(__int64)(v3 != nullptr);
    v2 = (_QWORD *)v5;
    if ( v4 != nullptr )
    {
      v6 = (utl::_RefCountBase *)v4[3];
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 800), v4);
    }
  }
  while ( v5 != 0 );
  UnionFs::UnionFsFilter::ClearFilterReferences(this);
  v8 = *((_QWORD *)this + 14);
  if ( v8 != 0 )
  {
    KeSetEvent((PRKEVENT)(v8 + 32), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(v8 + 80), Executive, 0, 0, nullptr);
    v9 = *(void **)(v8 + 80);
    *(_QWORD *)(v8 + 80) = 0;
    if ( v9 != nullptr )
      ObfDereferenceObject(v9);
  }
  v10 = *((UnionFs::UfsPathCacheManager **)this + 11);
  if ( v10 != nullptr )
    UnionFs::UfsPathCacheManager::StopCacheManagerWorkers(v10);
  if ( *((_BYTE *)this + 2275) != 0 )
    FltUnregisterFilter(*(PFLT_FILTER *)this);
  if ( *((_BYTE *)this + 2277) != 0 )
    PsFreeSiloContextSlot(*((unsigned int *)this + 26));
  if ( *((_BYTE *)this + 2278) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 320));
  if ( *((_BYTE *)this + 2279) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 416));
  if ( *((_BYTE *)this + 2280) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 512));
  if ( *((_BYTE *)this + 2281) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 608));
  if ( *((_BYTE *)this + 2282) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 704));
  if ( *((_BYTE *)this + 2283) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 800));
  if ( *((_BYTE *)this + 2284) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 896));
  if ( *((_BYTE *)this + 2285) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 992));
  if ( *((_BYTE *)this + 2286) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1088));
  if ( *((_BYTE *)this + 2287) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1184));
  if ( *((_BYTE *)this + 2288) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1280));
  if ( *((_BYTE *)this + 2289) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1376));
  if ( *((_BYTE *)this + 2290) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1472));
  if ( *((_BYTE *)this + 2291) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1568));
  if ( *((_BYTE *)this + 2292) != 0 )
    FltDeleteExtraCreateParameterLookasideList(*(PFLT_FILTER *)this, (char *)this + 1664, 0);
  if ( *((_BYTE *)this + 2293) != 0 )
    FltDeleteExtraCreateParameterLookasideList(*(PFLT_FILTER *)this, (char *)this + 1792, 0);
  if ( *((_BYTE *)this + 2294) != 0 )
    FltDeleteExtraCreateParameterLookasideList(*(PFLT_FILTER *)this, (char *)this + 1920, 0);
  if ( *((_BYTE *)this + 2295) != 0 )
    FltDeleteExtraCreateParameterLookasideList(*(PFLT_FILTER *)this, (char *)this + 2048, 0);
  if ( *((_BYTE *)this + 2296) != 0 )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 2176));
  if ( *((_BYTE *)this + 2274) != 0 )
    McGenEventUnregister_EtwUnregister();
  if ( *((_BYTE *)this + 2273) != 0 )
    TlgUnregisterAggregateProvider();
  if ( *((_BYTE *)this + 2272) != 0 )
    UninitializeTelemetryAssertsKM();
  FsFltWil::Details::FreeUnicodeString((UnionFs::UnionFsFilter *)((char *)this + 296), v7);
  FsFltWil::Details::FreeUnicodeString((UnionFs::UnionFsFilter *)((char *)this + 280), v11);
  utl::vector<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>>::~vector<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>>((UnionFs::UnionFsFilter *)((char *)this + 208));
  v12 = *((void **)this + 23);
  if ( v12 != (void *)-1LL )
  {
    *((_QWORD *)this + 24) = v12;
    if ( v12 != nullptr )
      ExFreePoolWithTag(v12, 0);
  }
  v13 = *((void **)this + 14);
  if ( v13 != nullptr )
  {
    UnionFs::UfsTombstoneManager::~UfsTombstoneManager(*((UnionFs::UfsTombstoneManager **)this + 14));
    ExFreePoolWithTag(v13, 0);
  }
  v14 = *((void **)this + 12);
  if ( v14 != nullptr )
    ZwClose(v14);
  v15 = *((void **)this + 11);
  if ( v15 != nullptr )
  {
    UnionFs::UfsPathCacheManager::~UfsPathCacheManager(*((UnionFs::UfsPathCacheManager **)this + 11));
    ExFreePoolWithTag(v15, 0);
  }
  v16 = *((void **)this + 10);
  if ( v16 != nullptr )
  {
    UnionFs::UfsPathCache::~UfsPathCache(*((UnionFs::UfsPathCache **)this + 10));
    ExFreePoolWithTag(v16, 0);
  }
  v17 = *((_QWORD *)this + 9);
  if ( v17 != 0 )
  {
    UnionFs::UfsPathTable::EmptyAndRunDownTable(*((UnionFs::UfsPathTable **)this + 9));
    ExDeleteResourceLite((PERESOURCE)(v17 + 32));
    v18 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v17 + 136);
    if ( v18 != nullptr )
      ExFreeCacheAwareRundownProtection(v18);
    utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::~list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>((utl::list<UnionFs::UfsInstanceTierNode, class utl::allocator<UnionFs::UfsInstanceTierNode>> *)(v17 + 8));
    ExFreePoolWithTag((PVOID)v17, 0);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::clear((UnionFs::UnionFsFilter *)((char *)this + 32));
  FsFltWil::Details::FreeUnicodeString((UnionFs::UnionFsFilter *)((char *)this + 8), v19);
}

// ==================== 0x1400048c8: UnionFs::UnionFsFilter::AcknowledgeRedirectionEcp(_FLT_CALLBACK_DATA &,UnionFs::UfsStreamHandleCtx const &) ====================
void __fastcall UnionFs::UnionFsFilter::AcknowledgeRedirectionEcp(
        UnionFs::UnionFsFilter *this,
        _FLT_CALLBACK_DATA *a2,
        const struct UnionFs::UfsStreamHandleCtx *a3)
{
  __int64 v4; // rdx
  PECP_LIST EcpList; // [rsp+30h] [rbp-10h] BYREF
  UnionFs::UnionFsFilter *EcpContextSize; // [rsp+50h] [rbp+10h] BYREF
  PVOID EcpContext; // [rsp+68h] [rbp+28h] BYREF

  EcpContextSize = this;
  EcpList = nullptr;
  FltGetEcpListFromCallbackData(*(PFLT_FILTER *)UnionFs::g_FilterState, a2, &EcpList);
  if ( EcpList != nullptr )
  {
    EcpContext = nullptr;
    LODWORD(EcpContextSize) = 0;
    if ( FltFindExtraCreateParameter(
           *(PFLT_FILTER *)UnionFs::g_FilterState,
           EcpList,
           &GUID_ECP_CREATE_REDIRECTION,
           &EcpContext,
           (ULONG *)&EcpContextSize) >= 0 )
    {
      *((_WORD *)EcpContext + 1) |= 2u;
      if ( (*((_BYTE *)a3 + 8) & 1) != 0 )
      {
        *((_WORD *)EcpContext + 1) &= ~2u;
        *((_WORD *)EcpContext + 1) |= 1u;
        v4 = *((_QWORD *)a3 + 12);
        *(__m128i *)((char *)EcpContext + 4) = *(__m128i *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 136LL) + 16LL);
        *(__m128i *)((char *)EcpContext + 20) = *(__m128i *)*(_QWORD *)(*(_QWORD *)(v4 + 24) + 136LL);
      }
      FltAcknowledgeEcp(*(PFLT_FILTER *)UnionFs::g_FilterState, EcpContext);
    }
  }
}

// ==================== 0x140005924: UnionFs::UnionFsFilter::ClearFilterReferences(void) ====================
void __fastcall UnionFs::UnionFsFilter::ClearFilterReferences(UnionFs::UnionFsFilter *this)
{
  utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>>, 0> *v2; // r14
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v3; // r11
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v4; // rbx
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v5; // rax
  __int64 v6; // r11
  UnionFs::UfsUnionCtx *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbx
  void *v10; // rcx
  UnionFs::UfsPathTable *v11; // rcx
  UnionFs::UfsPathTable *v12; // rcx
  struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *i; // rbx
  volatile signed __int32 *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rsi
  UnionFs::UfsPathTable *v17; // rcx
  UnionFs::UfsPathTable *v18; // rcx
  unsigned __int64 *v19; // rdx
  FsFltWil::Details *v20[16]; // [rsp+28h] [rbp-E0h] BYREF
  _GUID v21; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+120h] [rbp+18h]
  __int64 v23; // [rsp+128h] [rbp+20h]
  __int64 v24; // [rsp+130h] [rbp+28h]
  char v25; // [rsp+138h] [rbp+30h]
  __int128 v26; // [rsp+13Ch] [rbp+34h]
  __int128 v27; // [rsp+14Ch] [rbp+44h]
  __int16 v28; // [rsp+15Ch] [rbp+54h]
  char v29; // [rsp+170h] [rbp+68h]
  __int128 v30; // [rsp+178h] [rbp+70h]
  __int64 v31; // [rsp+188h] [rbp+80h]
  __int128 v32; // [rsp+190h] [rbp+88h]
  __m128i v33; // [rsp+1A0h] [rbp+98h]
  __m128i v34; // [rsp+1B0h] [rbp+A8h]
  char v35; // [rsp+1E4h] [rbp+DCh]
  char v36; // [rsp+1F8h] [rbp+F0h]

  FsFltWil::AcquirePushLockExclusive(v20, (char *)this + 64);
  v2 = (UnionFs::UnionFsFilter *)((char *)this + 32);
  v3 = *((utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)this
       + 6);
  v4 = v3;
  while ( v3 != v2 )
  {
    v21.Data1 = 0;
    v22 = 0;
    v23 = 0x4C00010936LL;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v28 = 0;
    v27 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v35 = 0;
    v33 = 0;
    v36 = 0;
    v34 = 0;
    v5 = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(v4, true);
    v7 = *(UnionFs::UfsUnionCtx **)(v6 + 40);
    v20[15] = nullptr;
    v4 = v5;
    if ( (int)UnionFs::UfsUnionCtx::RemoveUnion(v7) < 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Unexpected failure from RemoveUnion in ClearFilterReferences!");
    UnionFs::StackEventTracer::~StackEventTracer(&v21);
    v3 = v4;
  }
  v8 = *((_QWORD *)this + 26);
  v9 = (*((_QWORD *)this + 27) - v8) >> 3;
  *((_QWORD *)this + 24) = *((_QWORD *)this + 23);
  *((_QWORD *)this + 27) = v8;
  while ( v9 != 0 )
  {
    --v9;
    v10 = *(void **)(v8 + 8 * v9);
    *(_QWORD *)(v8 + 8 * v9) = 0;
    if ( v10 != nullptr )
      FltReleaseContext(v10);
  }
  v11 = *((UnionFs::UfsPathTable **)this + 9);
  if ( v11 != nullptr )
    UnionFs::UfsPathTable::EmptyAndRunDownTable(v11);
  v12 = *((UnionFs::UfsPathTable **)this + 10);
  if ( v12 != nullptr )
    UnionFs::UfsPathTable::EmptyAndRunDownTable(v12);
  for ( i = *((struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)this
            + 6);
        i != v2;
        i = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(i, true) )
  {
    v14 = *((volatile signed __int32 **)i + 6);
    v15 = *((_QWORD *)i + 5);
    if ( v14 != nullptr )
      _InterlockedIncrement(v14 + 2);
    if ( *(_DWORD *)(v15 + 28) == 2 )
    {
      v16 = *(_QWORD *)(v15 + 32);
      v17 = *(UnionFs::UfsPathTable **)(v16 + 8);
      if ( v17 != nullptr )
        UnionFs::UfsPathTable::EmptyAndRunDownTable(v17);
      v18 = *(UnionFs::UfsPathTable **)(v16 + 16);
      if ( v18 != nullptr )
        UnionFs::UfsPathTable::EmptyAndRunDownTable(v18);
    }
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v14);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::clear(v2);
  if ( v20[0] != nullptr )
    FsFltWil::Details::ReleasePushLockExclusive(v20[0], v19);
}

// ==================== 0x140005b40: UnionFs::UnionFsFilter::CommonPreOp(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::CommonPreOp(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  NTSTATUS v5; // edi
  unsigned int v6; // ebx
  char *v7; // [rsp+28h] [rbp-D8h]
  _GUID v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+A8h] [rbp-58h]
  __int64 v10; // [rsp+B0h] [rbp-50h]
  __int64 v11; // [rsp+B8h] [rbp-48h]
  char v12; // [rsp+C0h] [rbp-40h]
  __int128 v13; // [rsp+C4h] [rbp-3Ch]
  __int128 v14; // [rsp+D4h] [rbp-2Ch]
  __int16 v15; // [rsp+E4h] [rbp-1Ch]
  char v16; // [rsp+F8h] [rbp-8h]
  __int128 v17; // [rsp+100h] [rbp+0h]
  __int64 v18; // [rsp+110h] [rbp+10h]
  __int128 v19; // [rsp+118h] [rbp+18h]
  __m128i v20; // [rsp+128h] [rbp+28h]
  __m128i v21; // [rsp+138h] [rbp+38h]
  char v22; // [rsp+16Ch] [rbp+6Ch]
  char v23; // [rsp+180h] [rbp+80h]

  if ( a2->FileObject == nullptr )
    return 1;
  v8.Data1 = 0;
  v9 = 0;
  v10 = 0x1310001073CLL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v22 = 0;
  v20 = 0;
  v23 = 0;
  v21 = 0;
  v5 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
         (UnionFs::UnionFsFilter *)a1,
         a1,
         a2,
         (UnionFs::StackEventTracer *)&v8,
         nullptr,
         nullptr);
  if ( v5 >= 0 )
  {
    v6 = 1;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v5,
      (UnionFs::StackEventTracer *)&v8,
      (UnionFs::StackEventTracer *)0x13200010741LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::CommonPreOp",
      "PUSH: Checking for SFO",
      v7);
    a1->IoStatus.Status = v5;
    a1->IoStatus.Information = 0;
    v6 = 4;
  }
  UnionFs::StackEventTracer::~StackEventTracer(&v8);
  return v6;
}

// ==================== 0x140005c70: UnionFs::UnionFsFilter::ContextCleanup(void *,ushort) ====================
static void __fastcall UnionFs::UnionFsFilter::ContextCleanup(PVOID *a1, _UNICODE_STRING *a2)
{
  FSRTL_ADVANCED_FCB_HEADER *v3; // rbx
  FSRTL_ADVANCED_FCB_HEADER *v4; // rcx
  utl *v5; // rcx
  unsigned __int64 v6; // r9
  struct utl::allocator<class utl::weak_ptr<class UnionFs::UfsUnionCtx>> *v7; // rdx
  __int64 v8; // r8

  if ( (_WORD)a2 != 2 )
  {
    if ( (_WORD)a2 == 4 )
    {
      FsRtlTeardownPerFileContexts(a1 + 10);
      return;
    }
    if ( (_WORD)a2 != 8 )
    {
      if ( (_WORD)a2 == 16 )
        UnionFs::UfsStreamHandleCtx::~UfsStreamHandleCtx((UnionFs::UfsStreamHandleCtx *)a1, a2);
      return;
    }
    utl::_Tree<wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>,wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>,UnionFs::UfsStreamCtx::SFOCompare,utl::allocator<wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>>,0>::~_Tree<wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>,wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>,UnionFs::UfsStreamCtx::SFOCompare,utl::allocator<wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>>,0>((utl::_Tree<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, struct UnionFs::UfsStreamCtx::SFOCompare, class utl::allocator<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>>, 0> *)(a1 + 5));
    v3 = (FSRTL_ADVANCED_FCB_HEADER *)a1[4];
    if ( v3 == nullptr )
      return;
    UnionFs::UfsFsContext::~UfsFsContext(v3);
    v4 = v3;
LABEL_11:
    ExFreePoolWithTag(v4, 0);
    return;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)(a1 + 15), a2);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>::~_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)(a1 + 9));
  v7 = (struct utl::allocator<class utl::weak_ptr<class UnionFs::UfsUnionCtx>> *)a1[6];
  if ( v7 != (struct utl::allocator<class utl::weak_ptr<class UnionFs::UfsUnionCtx>> *)-1LL )
  {
    v8 = (_BYTE *)a1[7] - (_BYTE *)v7;
    a1[7] = v7;
    utl::_RangeDestroyApc<utl::allocator<utl::weak_ptr<UnionFs::UfsUnionCtx>>>(
      v5,
      v7,
      (struct utl::weak_ptr<class UnionFs::UfsUnionCtx> *)(v8 >> 4),
      v6);
    v4 = (FSRTL_ADVANCED_FCB_HEADER *)a1[6];
    if ( v4 != nullptr )
      goto LABEL_11;
  }
}

// ==================== 0x1400062b8: UnionFs::UnionFsFilter::CreateConfigureUnion(UFS_MSG_CREATE_CONFIG_UNION const &,ulong,UnionFs::StackEventTracer &,_GUID const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::CreateConfigureUnion(
        UnionFs::UnionFsFilter *this,
        const struct UFS_MSG_CREATE_CONFIG_UNION *a2,
        unsigned int a3,
        UnionFs::StackEventTracer *a4,
        _GUID *Context)
{
  unsigned int LayerListFromConfig; // ebx
  char *v9; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  UnionFs::StackEventTracer *v12; // r9
  char *v13; // rsi
  unsigned __int64 v14; // rax
  bool v15; // cc
  __int64 v16; // rcx
  void *v17; // rbx
  UnionFs::UnionFsFilter *v18; // rcx
  int v19; // edi
  _GUID *v20; // rdi
  int ConfigureUnion; // r15d
  UnionFs::StackEventTracer *v22; // [rsp+20h] [rbp-40h]
  char *v23; // [rsp+28h] [rbp-38h]
  char *v24; // [rsp+28h] [rbp-38h]
  UNICODE_STRING VolumeName; // [rsp+30h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  _UNICODE_STRING FltObject; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)&FltObject.Length = this;
  v27 = -1;
  *(__int128 *)P = _xmm_ffffffffffffffffffffffffffffffff;
  LayerListFromConfig = UnionFs::Utils::GetLayerListFromConfig(
                          a2,
                          (const struct UFS_MSG_CREATE_CONFIG_UNION *)a3,
                          (unsigned int)P,
                          a4,
                          v22);
  if ( (LayerListFromConfig & 0x80000000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)LayerListFromConfig,
      a4,
      (UnionFs::StackEventTracer *)0x42400010B09LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
      "PUSH: Getting layer list",
      v23);
    v9 = (char *)P[0];
    if ( (unsigned __int64)P[0] - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      return LayerListFromConfig;
LABEL_3:
    ExFreePoolWithTag(v9, 0);
    return LayerListFromConfig;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC117472__private_IsEnabledDeviceUsageNoInline();
  v13 = (char *)P[0];
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    v14 = ((char *)P[1] - (char *)P[0]) >> 3;
    if ( v14 < 2 )
    {
      LayerListFromConfig = 0xC000000D;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000000DLL,
        a4,
        (UnionFs::StackEventTracer *)0x7EC00010B12LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
        "ORIGIN: Union config has fewer than two layers",
        v23);
      v15 = (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_8;
    }
    if ( v14 > 0x3FF )
    {
      LayerListFromConfig = 0xC0ED0009;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0ED0009LL,
        a4,
        (UnionFs::StackEventTracer *)0x43C00010B1ALL,
        (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
        "ORIGIN: Too many layers",
        v23);
      v15 = (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_8:
      if ( !v15 )
        return LayerListFromConfig;
      goto LABEL_9;
    }
  }
  v16 = *(_QWORD *)P[0];
  *(_QWORD *)&FltObject.Length = 0;
  VolumeName = 0;
  VolumeName.MaximumLength = *(_WORD *)(v16 + 4);
  VolumeName.Length = VolumeName.MaximumLength;
  VolumeName.Buffer = (PWSTR)(v16 + 6);
  LayerListFromConfig = UnionFs::Utils::GetInstanceFromVolumeName(&VolumeName, &FltObject, a4, v12);
  if ( (LayerListFromConfig & 0x80000000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)LayerListFromConfig,
      a4,
      (UnionFs::StackEventTracer *)0x42500010B24LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
      "PUSH: Getting scratch instance",
      v23);
    if ( *(_QWORD *)&FltObject.Length != 0 )
      FltObjectDereference(*(PVOID *)&FltObject.Length);
    if ( v13 == (char *)-1LL )
      return LayerListFromConfig;
LABEL_9:
    v9 = v13;
    goto LABEL_3;
  }
  v17 = *(void **)&FltObject.Length;
  Context = nullptr;
  v19 = UnionFs::UfsInstanceCtx::FltGet(
          *(PFLT_INSTANCE *)&FltObject.Length,
          false,
          (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
          a4);
  if ( v19 >= 0 )
  {
    v20 = Context;
    ConfigureUnion = UnionFs::UnionFsFilter::CreateConfigureUnion(
                       v18,
                       a2,
                       a3,
                       (struct UnionFs::UfsInstanceCtx *)Context,
                       a4,
                       nullptr);
    if ( ConfigureUnion >= 0 )
    {
      if ( v20 != nullptr )
        FltReleaseContext(v20);
      if ( v17 != nullptr )
        FltObjectDereference(v17);
      if ( v13 != (char *)-1LL )
        ExFreePoolWithTag(v13, 0);
      return 0;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)ConfigureUnion,
        a4,
        (UnionFs::StackEventTracer *)0x43200010B33LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
        "PUSH: Calling CreateConfigureUnion",
        v24);
      if ( v20 != nullptr )
        FltReleaseContext(v20);
      if ( v17 != nullptr )
        FltObjectDereference(v17);
      if ( v13 != (char *)-1LL )
        ExFreePoolWithTag(v13, 0);
      return (unsigned int)ConfigureUnion;
    }
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v19,
      a4,
      (UnionFs::StackEventTracer *)0x42700010B2ALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
      "PUSH: Getting instance ctx",
      v23);
    if ( Context != nullptr )
      FltReleaseContext(Context);
    if ( v17 != nullptr )
      FltObjectDereference(v17);
    if ( v13 != (char *)-1LL )
      ExFreePoolWithTag(v13, 0);
    return (unsigned int)v19;
  }
}

// ==================== 0x1400065f0: UnionFs::UnionFsFilter::CreateConfigureUnion(UFS_MSG_CREATE_CONFIG_UNION const &,ulong,UnionFs::UfsInstanceCtx &,UnionFs::StackEventTracer &,_GUID const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::CreateConfigureUnion(
        UnionFs::UnionFsFilter *this,
        const struct UFS_MSG_CREATE_CONFIG_UNION *a2,
        unsigned int a3,
        struct UnionFs::UfsInstanceCtx *a4,
        UnionFs::StackEventTracer *a5,
        const _GUID *a6)
{
  char *v7; // rax
  __int64 v8; // r8
  int inited; // ebx
  void *v11; // r9
  __int64 v12; // r8
  char *v13; // [rsp+28h] [rbp-30h]
  char *v14; // [rsp+28h] [rbp-30h]
  __m128i v15; // [rsp+40h] [rbp-18h] BYREF

  if ( a3 < 0x30 )
  {
    v7 = "ORIGIN: Buffer too small to accommodate UFS_MSG_CREATE_CONFIG_UNION";
    v8 = 0x5000010B47LL;
LABEL_3:
    inited = -1073741811;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a5,
      (UnionFs::StackEventTracer *)v8,
      (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
      v7,
      v13);
    return (unsigned int)inited;
  }
  if ( *(_DWORD *)a2 > a3 )
  {
    v7 = "ORIGIN: UnionConfig.Size larger than buffer";
    v8 = 0x5100010B52LL;
    goto LABEL_3;
  }
  if ( (*((_DWORD *)a2 + 1) & 0xFFFFFFF8) != 0 )
  {
    inited = -1073741811;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a5,
      (UnionFs::StackEventTracer *)0x300010B5ALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
      "ORIGIN: Invalid union create option",
      v13);
    return (unsigned int)inited;
  }
  v11 = *((void **)a2 + 4);
  v15 = 0;
  if ( v11 != nullptr )
  {
    inited = UnionFs::UfsUnionCtx::AllocAndInitShared(
               a2,
               a3,
               a4,
               v11,
               (utl::shared_ptr<UnionFs::UfsUnionCtx> *)&v15,
               a5,
               a6);
    if ( inited < 0 )
    {
      v12 = 0x2B200010B7DLL;
LABEL_14:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inited,
        a5,
        (UnionFs::StackEventTracer *)v12,
        (unsigned __int64)"UnionFs::UnionFsFilter::CreateConfigureUnion",
        "PUSH: Alloc/init new union",
        v14);
      if ( v15.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v15.m128i_i64[1]);
      return (unsigned int)inited;
    }
  }
  else
  {
    inited = UnionFs::UfsUnionCtx::AllocAndInitShared(a2, a3, a4, (utl::shared_ptr<UnionFs::UfsUnionCtx> *)&v15, a5, a6);
    if ( inited < 0 )
    {
      v12 = 0x4F00010B6DLL;
      goto LABEL_14;
    }
  }
  if ( v15.m128i_i64[1] != 0 )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v15.m128i_i64[1]);
  return 0;
}

// ==================== 0x140006768: UnionFs::UnionFsFilter::DeleteUnionFromGlobalMapLocked(_GUID const &) ====================
void __fastcall UnionFs::UnionFsFilter::DeleteUnionFromGlobalMapLocked(UnionFs::UnionFsFilter *this, const _GUID *a2)
{
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v2; // rdi
  PVOID v3; // rbx
  utl::_RefCountBase *v4; // rcx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = this;
  v2 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)((char *)UnionFs::g_FilterState + 32);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::find<void>(
    (char *)UnionFs::g_FilterState + 32,
    &P,
    a2);
  v3 = P;
  if ( P != v2 )
  {
    utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(
      (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)P,
      true);
    utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_HeadUnlinkNode(
      v2,
      (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)v3);
    --*((_QWORD *)v2 + 3);
    v4 = *((utl::_RefCountBase **)v3 + 6);
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong(v4);
    if ( v3 != nullptr )
      ExFreePoolWithTag(v3, 0);
  }
}

// ==================== 0x1400068e4: UnionFs::UnionFsFilter::FindUnionOnGlobalMap(_GUID const &) ====================
_QWORD *__fastcall UnionFs::UnionFsFilter::FindUnionOnGlobalMap(FsFltWil::Details *a1, _QWORD *a2, __int64 a3)
{
  char *v5; // rbx
  unsigned __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  FsFltWil::Details *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = a1;
  FsFltWil::AcquirePushLockShared(&v10, (char *)UnionFs::g_FilterState + 64);
  v5 = (char *)UnionFs::g_FilterState + 32;
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::find<void>(
    (char *)UnionFs::g_FilterState + 32,
    &v11,
    a3);
  v7 = v11;
  if ( (char *)v11 == v5 )
  {
    *a2 = 0;
    a2[1] = 0;
  }
  else
  {
    *a2 = *(_QWORD *)(v11 + 40);
    v8 = *(_QWORD *)(v7 + 48);
    a2[1] = v8;
    if ( v8 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  if ( v10 != nullptr )
    FsFltWil::Details::ReleasePushLockShared(v10, v6);
  return a2;
}

// ==================== 0x140006984: UnionFs::UnionFsFilter::FsctlSetLayerRoot(_FLT_CALLBACK_DATA &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UnionFsFilter::FsctlSetLayerRoot(
        UnionFs::UnionFsFilter *this,
        _FLT_CALLBACK_DATA *a2,
        UnionFs::StackEventTracer *a3)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  _DWORD *Parameters; // rcx
  char *v7; // rax
  __int64 v8; // r8
  NTSTATUS v9; // edi
  __int64 v10; // r8
  char *v11; // rax
  char *v12; // rax
  __int64 v13; // r8
  int v15; // edi
  char *v16; // rax
  __int64 v17; // r8
  _WORD *v18; // r9
  unsigned __int16 Length; // cx
  unsigned __int16 v20; // di
  unsigned __int16 v21; // cx
  __int16 v22; // ax
  char *v23; // [rsp+28h] [rbp-28h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+38h] [rbp-18h] BYREF
  char v25; // [rsp+40h] [rbp-10h]
  PFLT_FILE_NAME_INFORMATION v26; // [rsp+70h] [rbp+20h]

  Iopb = a2->Iopb;
  Parameters = Iopb->Parameters.CreatePipe.Parameters;
  if ( Parameters != nullptr )
  {
    if ( Iopb->Parameters.Create.Options != 4 )
    {
      v10 = 0x6500010AE9LL;
      v11 = "ORIGIN: Input buffer wrong size";
LABEL_9:
      v9 = -1073741811;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000000DLL,
        a3,
        (UnionFs::StackEventTracer *)v10,
        (unsigned __int64)"UnionFs::UnionFsFilter::ValidateContainerRootInfoInputBuffer",
        v11,
        v23);
      v12 = "PUSH: Validate input";
      v13 = 0x6000010A6FLL;
LABEL_10:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v9,
        a3,
        (UnionFs::StackEventTracer *)v13,
        (unsigned __int64)"UnionFs::UnionFsFilter::FsctlSetLayerRoot",
        v12,
        v23);
      goto LABEL_4;
    }
    if ( (*Parameters & 0xFFFFFC00) != 0 )
    {
      v10 = 0x6600010AF2LL;
      v11 = "ORIGIN: Invalid flags set";
      goto LABEL_9;
    }
    if ( (*Parameters & 0x200) == 0 )
      return 1;
    v9 = UnionFs::Utils::CheckCurrentThreadIntegrity(a3, (UnionFs::StackEventTracer *)a2, (unsigned int)a3);
    if ( v9 < 0 )
    {
      v12 = "PUSH: Checking caller integrity";
      v13 = 0x11800010A7FLL;
      goto LABEL_10;
    }
    if ( a2->Iopb->Parameters.Read.Length < 2 )
    {
      v7 = "ORIGIN: Buffer too small";
      v8 = 0x6100010A88LL;
      v9 = -1073741789;
      goto LABEL_3;
    }
    v26 = nullptr;
    FileNameInformation = nullptr;
    v25 = 1;
    v15 = FltGetFileNameInformation(a2, 0x101u, &FileNameInformation);
    if ( v25 != 0 )
      v26 = FileNameInformation;
    if ( v15 < 0 )
    {
      v16 = "API: Getting normalized name";
      v17 = 0x6200010A94LL;
LABEL_37:
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v15,
        a3,
        (UnionFs::StackEventTracer *)v17,
        (unsigned __int64)"UnionFs::UnionFsFilter::FsctlSetLayerRoot",
        v16,
        v23);
      a2->IoStatus.Status = v15;
      a2->IoStatus.Information = 0;
LABEL_38:
      if ( v26 != nullptr )
        FltReleaseFileNameInformation(v26);
      return 4;
    }
    v15 = FltParseFileNameInformation(v26);
    if ( v15 < 0 )
    {
      v16 = "API: Parsing normalized name";
      v17 = 0x6300010A9CLL;
      goto LABEL_37;
    }
    v18 = a2->Iopb->Parameters.CreatePipe.Parameters;
    Length = v26->Name.Length;
    if ( (unsigned __int16)(Length + 6) < Length )
    {
      *v18 = -1;
      v17 = 0x7700010AACLL;
    }
    else
    {
      v20 = Length + 8;
      *v18 = Length + 6;
      if ( (unsigned __int16)(Length + 8) >= (unsigned __int16)(Length + 6) )
      {
        if ( a2->Iopb->Parameters.Read.Length < v20 )
        {
          a2->IoStatus.Status = -2147483643;
          a2->IoStatus.Information = 2;
          goto LABEL_38;
        }
        v21 = v26->Name.Length + 6;
        if ( v21 < 6u )
          v22 = -1;
        else
          v22 = v26->Name.Length + 6;
        v18[1] = v22;
        if ( v21 >= 6u )
        {
          v18[2] = v26->Volume.Length;
          v18[3] = v26->Name.Length;
          memmove(v18 + 4, v26->Name.Buffer, v26->Name.Length);
          a2->IoStatus.Information = v20;
          a2->IoStatus.Status = 0;
          goto LABEL_38;
        }
        v16 = "API: Root Id too long";
        v17 = 0x4AA00010AC7LL;
        goto LABEL_36;
      }
      v17 = 0x2D00010AB9LL;
    }
    v16 = "API: Name too long";
LABEL_36:
    v15 = -1073741811;
    goto LABEL_37;
  }
  v7 = "ORIGIN: No input";
  v8 = 0x5F00010A62LL;
  v9 = -1073741811;
LABEL_3:
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)(unsigned int)v9,
    a3,
    (UnionFs::StackEventTracer *)v8,
    (unsigned __int64)"UnionFs::UnionFsFilter::FsctlSetLayerRoot",
    v7,
    v23);
LABEL_4:
  a2->IoStatus.Status = v9;
  a2->IoStatus.Information = 0;
  return 4;
}

// ==================== 0x140006ca0: UnionFs::UnionFsFilter::InstanceQueryTeardown(_FLT_RELATED_OBJECTS const *,ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::InstanceQueryTeardown(const _FLT_RELATED_OBJECTS *a1)
{
  struct _FLT_INSTANCE *Instance; // rcx
  int v2; // ebx
  char *v4; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v6; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-50h]
  __int64 v8; // [rsp+B8h] [rbp-48h]
  __int64 v9; // [rsp+C0h] [rbp-40h]
  char v10; // [rsp+C8h] [rbp-38h]
  __int128 v11; // [rsp+CCh] [rbp-34h]
  __int128 v12; // [rsp+DCh] [rbp-24h]
  __int16 v13; // [rsp+ECh] [rbp-14h]
  char v14; // [rsp+100h] [rbp+0h]
  __int128 v15; // [rsp+108h] [rbp+8h]
  __int64 v16; // [rsp+118h] [rbp+18h]
  __int128 v17; // [rsp+120h] [rbp+20h]
  __m128i v18; // [rsp+130h] [rbp+30h]
  __m128i v19; // [rsp+140h] [rbp+40h]
  char v20; // [rsp+174h] [rbp+74h]
  char v21; // [rsp+188h] [rbp+88h]

  Instance = a1->Instance;
  v6.Data1 = 0;
  v7 = 0;
  v9 = 0;
  v8 = 0x2B00010449LL;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v20 = 0;
  v18 = 0;
  v21 = 0;
  v19 = 0;
  Context = nullptr;
  v2 = UnionFs::UfsInstanceCtx::FltGet(
         Instance,
         false,
         (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
         (UnionFs::StackEventTracer *)&v6);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)Context + 10) != 0 || *((_DWORD *)Context + 28) != 0 )
    {
      if ( Context != nullptr )
        FltReleaseContext(Context);
      v2 = -1071906800;
    }
    else
    {
      if ( Context != nullptr )
        FltReleaseContext(Context);
      v2 = 0;
    }
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v2,
      (UnionFs::StackEventTracer *)&v6,
      (UnionFs::StackEventTracer *)0x2C0001044FLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::InstanceQueryTeardown",
      "PUSH: Getting instance ctx",
      v4);
    if ( Context != nullptr )
      FltReleaseContext(Context);
  }
  UnionFs::StackEventTracer::~StackEventTracer(&v6);
  return (unsigned int)v2;
}

// ==================== 0x140006e10: UnionFs::UnionFsFilter::InstanceSetup(_FLT_RELATED_OBJECTS const *,ulong,ulong,_FLT_FILESYSTEM_TYPE) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::InstanceSetup(
        const _FLT_RELATED_OBJECTS *a1,
        unsigned int a2,
        unsigned int a3,
        _FLT_FILESYSTEM_TYPE a4)
{
  char v5; // si
  int v7; // eax
  ULONG_PTR v8; // rbx
  struct _FLT_VOLUME *Volume; // rcx
  PVOID v10; // rcx
  PVOID v11; // rcx
  PVOID Object; // [rsp+30h] [rbp-28h] BYREF
  PVOID *p_Object; // [rsp+38h] [rbp-20h]
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+40h] [rbp-18h] BYREF
  char v16; // [rsp+48h] [rbp-10h]

  v5 = a2;
  v7 = UnionFs::UnionFsFilter::InstanceSetupInternal(a1, a2, a3, a4);
  v8 = v7;
  if ( (int)(v7 + 0x80000000) >= 0
    && v7 != -1071906801
    && *((_BYTE *)UnionFs::g_FilterState + 312) != 0
    && *((_BYTE *)UnionFs::g_FilterState + 176) == 0
    && a4 == FLT_FSTYPE_NTFS
    && (v5 & 1) != 0 )
  {
    Volume = a1->Volume;
    Object = nullptr;
    DiskDeviceObject = nullptr;
    p_Object = &Object;
    v16 = 1;
    FltGetDiskDeviceObject(Volume, &DiskDeviceObject);
    if ( v16 != 0 )
    {
      v10 = *p_Object;
      *p_Object = DiskDeviceObject;
      if ( v10 != nullptr )
        ObfDereferenceObject(v10);
    }
    v11 = Object;
    if ( (*((_DWORD *)Object + 12) & 0x100) != 0 )
      KeBugCheckEx(0x7Bu, 0, v8, 0, 0);
    Object = nullptr;
    if ( v11 != nullptr )
      ObfDereferenceObject(v11);
  }
  return (unsigned int)v8;
}

// ==================== 0x140006f44: UnionFs::UnionFsFilter::InstanceSetupInternal(_FLT_RELATED_OBJECTS const *,ulong,ulong,_FLT_FILESYSTEM_TYPE) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::InstanceSetupInternal(
        _FLT_RELATED_OBJECTS *a1,
        int a2,
        const _GUID *a3,
        UnionFs::StackEventTracer *a4)
{
  _FLT_FILESYSTEM_TYPE v4; // esi
  char v5; // r15
  _FLT_RELATED_OBJECTS *v6; // r13
  char v8; // bl
  char v9; // di
  __int64 v10; // rbx
  void **v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r14
  __int64 v14; // rbx
  char *v15; // rax
  __int64 v16; // r8
  NTSTATUS BootLayers; // ebx
  struct _FLT_VOLUME *Volume; // rcx
  PVOID v19; // rcx
  PVOID v20; // rcx
  struct _FLT_VOLUME *v21; // rcx
  char *v22; // rax
  __int64 v23; // r8
  struct _FLT_VOLUME *v24; // rcx
  int VolumeName; // eax
  _UNICODE_STRING *v26; // rdx
  __int64 v27; // rdx
  _QWORD *v28; // r8
  unsigned int v29; // ebx
  struct _FAST_MUTEX *v30; // rcx
  PFLT_VOLUME v31; // rcx
  unsigned int IsVolumeSnapshot; // eax
  const _GUID *v33; // r9
  const _GUID *v34; // r8
  unsigned int v35; // edx
  const struct _tlgProvider_t *v36; // rcx
  int v37; // edi
  int v38; // ebx
  struct _FLT_VOLUME *v39; // rdx
  struct _FLT_INSTANCE *Instance; // rcx
  PFLT_CONTEXT v41; // rcx
  struct _FLT_INSTANCE *v42; // rcx
  struct _FAST_MUTEX *v43; // rdi
  const _GUID *v44; // r8
  _GUID *v45; // r9
  PFLT_CONTEXT v46; // rcx
  PFLT_CONTEXT v47; // rcx
  struct _FAST_MUTEX *v48; // rcx
  PFLT_CONTEXT v49; // rbx
  __int64 v50; // rsi
  __int64 v51; // rdi
  int BootUnion; // edi
  PFLT_CONTEXT v53; // rcx
  bool v54; // di
  struct _FLT_VOLUME *v55; // rcx
  int v56; // eax
  _UNICODE_STRING *v57; // rdx
  _UNICODE_STRING *v58; // rdx
  void **v59; // rdx
  void *v60; // rcx
  __int64 v61; // rdx
  _QWORD *v62; // rcx
  int v63; // eax
  char *v64; // [rsp+28h] [rbp-D8h]
  char *v65; // [rsp+28h] [rbp-D8h]
  bool v66; // [rsp+60h] [rbp-A0h]
  char v67; // [rsp+61h] [rbp-9Fh]
  unsigned __int8 IsSnapshotVolume[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v69; // [rsp+64h] [rbp-9Ch] BYREF
  const char *v70; // [rsp+68h] [rbp-98h] BYREF
  const char *v71; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v72; // [rsp+78h] [rbp-88h] BYREF
  int v73; // [rsp+7Ch] [rbp-84h]
  PFLT_CONTEXT Context; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v75; // [rsp+88h] [rbp-78h]
  const char *v76; // [rsp+90h] [rbp-70h] BYREF
  const char *v77; // [rsp+98h] [rbp-68h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+A0h] [rbp-60h] BYREF
  PFLT_CONTEXT v79; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  _FLT_FILESYSTEM_TYPE v81; // [rsp+B8h] [rbp-48h] BYREF
  int v82; // [rsp+BCh] [rbp-44h] BYREF
  int v83; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v84; // [rsp+C4h] [rbp-3Ch] BYREF
  int v85; // [rsp+C8h] [rbp-38h] BYREF
  _FLT_FILESYSTEM_TYPE v86; // [rsp+CCh] [rbp-34h] BYREF
  int v87; // [rsp+D0h] [rbp-30h] BYREF
  int v88; // [rsp+D4h] [rbp-2Ch] BYREF
  const char *v89; // [rsp+D8h] [rbp-28h] BYREF
  const char *v90; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v91; // [rsp+E8h] [rbp-18h] BYREF
  PFAST_MUTEX v92; // [rsp+F8h] [rbp-8h] BYREF
  PFAST_MUTEX v93; // [rsp+100h] [rbp+0h] BYREF
  PFAST_MUTEX v94; // [rsp+108h] [rbp+8h] BYREF
  struct _UNICODE_STRING VolumeGuidName; // [rsp+110h] [rbp+10h] BYREF
  UNICODE_STRING String1; // [rsp+120h] [rbp+20h] BYREF
  PVOID *p_Object; // [rsp+130h] [rbp+30h]
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+138h] [rbp+38h] BYREF
  char v99; // [rsp+140h] [rbp+40h]
  PFLT_CONTEXT *v100; // [rsp+148h] [rbp+48h]
  PFLT_CONTEXT OldContext; // [rsp+150h] [rbp+50h] BYREF
  char v102; // [rsp+158h] [rbp+58h]
  const char *v103; // [rsp+160h] [rbp+60h] BYREF
  const char *v104; // [rsp+168h] [rbp+68h] BYREF
  const char *v105; // [rsp+170h] [rbp+70h] BYREF
  const char *v106; // [rsp+178h] [rbp+78h] BYREF
  const char *v107; // [rsp+180h] [rbp+80h] BYREF
  const char *v108; // [rsp+188h] [rbp+88h] BYREF
  _GUID v109; // [rsp+190h] [rbp+90h] BYREF
  __int64 v110; // [rsp+208h] [rbp+108h]
  __int64 v111; // [rsp+210h] [rbp+110h]
  __int64 v112; // [rsp+218h] [rbp+118h]
  char v113; // [rsp+220h] [rbp+120h]
  __int128 v114; // [rsp+224h] [rbp+124h]
  __int128 v115; // [rsp+234h] [rbp+134h]
  __int16 v116; // [rsp+244h] [rbp+144h]
  char v117; // [rsp+258h] [rbp+158h]
  __int128 v118; // [rsp+260h] [rbp+160h]
  __int64 v119; // [rsp+270h] [rbp+170h]
  __int128 v120; // [rsp+278h] [rbp+178h]
  __m128i v121; // [rsp+288h] [rbp+188h]
  __m128i v122; // [rsp+298h] [rbp+198h]
  char v123; // [rsp+2CCh] [rbp+1CCh]
  char v124; // [rsp+2E0h] [rbp+1E0h]
  char v125; // [rsp+2F0h] [rbp+1F0h] BYREF

  v69 = (int)a4;
  v4 = (int)a4;
  LODWORD(v70) = (_DWORD)a3;
  v5 = a2;
  LODWORD(v71) = a2;
  v6 = a1;
  if ( (_DWORD)a4 == 2 || (_DWORD)a4 == 30 )
  {
    v109.Data1 = 0;
    v111 = 0x500010324LL;
    v8 = 0;
    v110 = 0;
    v9 = 0;
    v112 = 0;
    v113 = 0;
    v114 = 0;
    v116 = 0;
    v115 = 0;
    v117 = 0;
    v118 = 0;
    v119 = 0;
    v120 = 0;
    v123 = 0;
    v121 = 0;
    v124 = 0;
    v122 = 0;
    v67 = 0;
    v66 = false;
    LOBYTE(v73) = 0;
    v75 = 0;
    if ( *((_BYTE *)UnionFs::g_FilterState + 312) != 0 && *((_BYTE *)UnionFs::g_FilterState + 176) == 0 )
    {
      FsFltWil::AcquireFastMutex(&FastMutex, (char *)UnionFs::g_FilterState + 120);
      if ( *((_BYTE *)UnionFs::g_FilterState + 313) != 0 )
      {
        if ( *((_QWORD *)UnionFs::g_FilterState + 26) == *((_QWORD *)UnionFs::g_FilterState + 27) )
        {
          v72 = 0;
          CompositefsGetBootLayers(0, &v72);
          v10 = v72;
          v11 = (void **)((char *)UnionFs::g_FilterState + 184);
          v12 = *((_QWORD *)UnionFs::g_FilterState + 23);
          v13 = (*((_QWORD *)UnionFs::g_FilterState + 24) - v12) >> 4;
          if ( v72 > v13 )
          {
            if ( v72 > (unsigned __int64)((*((_QWORD *)UnionFs::g_FilterState + 25) - v12) >> 4)
              && !utl::vector<_UNICODE_STRING,utl::allocator<_UNICODE_STRING>>::_GrowMinimum(
                    (utl::vector<_UNICODE_STRING, class utl::allocator<_UNICODE_STRING>> *)((char *)UnionFs::g_FilterState
                                                                                          + 184),
                    v72) )
            {
              v15 = "ORIGIN: Allocating boot layers vector";
              v16 = 0x5E20001033ALL;
LABEL_25:
              BootLayers = -1073741670;
              UnionFs::ProcessReturnIfFailedOrigin(
                (UnionFs *)0xC000009ALL,
                (UnionFs::StackEventTracer *)&v109,
                (UnionFs::StackEventTracer *)v16,
                (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
                v15,
                v64);
LABEL_26:
              if ( FastMutex != nullptr )
                ExReleaseFastMutex(FastMutex);
              goto LABEL_158;
            }
            if ( v10 != v13 )
              memset(v11[1], 0, 16 * (v10 - v13));
            v14 = (__int64)*v11 + 16 * v10;
          }
          else
          {
            v14 = v12 + 16LL * v72;
          }
          v11[1] = (void *)v14;
          BootLayers = CompositefsGetBootLayers(*((_QWORD *)UnionFs::g_FilterState + 23), &v72);
          if ( BootLayers < 0 )
          {
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)BootLayers,
              (UnionFs::StackEventTracer *)&v109,
              (UnionFs::StackEventTracer *)0x5E300010340LL,
              (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
              "API: CompositefsGetBootLayers",
              v64);
            goto LABEL_26;
          }
          if ( !utl::vector<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>>::resize(
                  (utl::vector<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>> *)((char *)UnionFs::g_FilterState + 208),
                  v72) )
          {
            v16 = 0x5E400010347LL;
LABEL_24:
            v15 = "ORIGIN: Allocating boot layer contexts";
            goto LABEL_25;
          }
          v4 = v69;
          v8 = 0;
        }
      }
      else if ( *((_QWORD *)UnionFs::g_FilterState + 26) == *((_QWORD *)UnionFs::g_FilterState + 27)
             && !utl::vector<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::allocator<wistd::unique_ptr<UnionFs::UfsInstanceCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>>>::resize(
                   (utl::vector<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>> *)((char *)UnionFs::g_FilterState + 208),
                   2u) )
      {
        v16 = 0x5E500010351LL;
        goto LABEL_24;
      }
      a1 = (_FLT_RELATED_OBJECTS *)FastMutex;
      FastMutex = nullptr;
      if ( a1 != nullptr )
        ExReleaseFastMutex((PFAST_MUTEX)a1);
    }
    if ( *((_BYTE *)UnionFs::g_FilterState + 176) == 0
      && (v5 & 1) != 0
      && v4 == FLT_FSTYPE_NTFS
      && *((_BYTE *)UnionFs::g_FilterState + 312) != 0 )
    {
      Volume = v6->Volume;
      p_Object = &Object;
      Object = nullptr;
      DiskDeviceObject = nullptr;
      v99 = 1;
      BootLayers = FltGetDiskDeviceObject(Volume, &DiskDeviceObject);
      if ( v99 != 0 )
      {
        a3 = (const _GUID *)p_Object;
        v19 = *p_Object;
        *p_Object = DiskDeviceObject;
        if ( v19 != nullptr )
          ObfDereferenceObject(v19);
      }
      if ( BootLayers < 0 )
      {
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)BootLayers,
          (UnionFs::StackEventTracer *)&v109,
          (UnionFs::StackEventTracer *)0x8700010361LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
          "API: FltGetDiskDeviceObject",
          v64);
        v20 = Object;
        Object = nullptr;
        if ( v20 != nullptr )
          ObfDereferenceObject(v20);
        goto LABEL_158;
      }
      a1 = (_FLT_RELATED_OBJECTS *)Object;
      v9 = BYTE1(*((_DWORD *)Object + 12)) & 1;
      Object = nullptr;
      v8 = v9;
      v67 = v9;
      if ( a1 != nullptr )
        ObfDereferenceObject(a1);
    }
    if ( *((_BYTE *)UnionFs::g_FilterState + 176) == 0
      && (v5 & 1) != 0
      && v4 == (FLT_FSTYPE_REFS|FLT_FSTYPE_NTFS)
      && *((_BYTE *)UnionFs::g_FilterState + 312) != 0
      && *((_BYTE *)UnionFs::g_FilterState + 313) == 0 )
    {
      v21 = v6->Volume;
      VolumeGuidName.Buffer = (PWSTR)&v125;
      *(_QWORD *)&VolumeGuidName.Length = 6422528;
      BootLayers = FltGetVolumeGuidName(v21, &VolumeGuidName, nullptr);
      if ( BootLayers < 0 )
      {
        v22 = "API: FltGetVolumeGuidName";
        v23 = 0xA90001037FLL;
LABEL_53:
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)BootLayers,
          (UnionFs::StackEventTracer *)&v109,
          (UnionFs::StackEventTracer *)v23,
          (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
          v22,
          v64);
LABEL_158:
        UnionFs::StackEventTracer::~StackEventTracer(&v109);
        return (unsigned int)BootLayers;
      }
      v8 = v67;
      v66 = RtlPrefixUnicodeString(&VolumeGuidName, (PCUNICODE_STRING)((char *)UnionFs::g_FilterState + 280), 1u) != 0;
      v9 = v66;
    }
    LOBYTE(a1) = *((_BYTE *)UnionFs::g_FilterState + 176);
    if ( (_BYTE)a1 == 0 && *((_BYTE *)UnionFs::g_FilterState + 313) != 0 )
    {
      if ( v8 != 0 )
      {
        BootLayers = CompositefsMountBootLayers(v6->Filter, v6->Instance);
        if ( BootLayers < 0 )
        {
          v22 = "API: CompositefsMountBootLayers";
          v23 = 0x5E60001038FLL;
          goto LABEL_53;
        }
        v75 = 0;
        LOBYTE(v73) = 1;
      }
      else
      {
        v24 = v6->Volume;
        String1 = 0;
        VolumeName = UnionFs::Utils::GetVolumeName(
                       v24,
                       (struct _FLT_VOLUME *)&String1,
                       (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v109,
                       a4);
        BootLayers = VolumeName;
        if ( VolumeName < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)VolumeName,
            (UnionFs::StackEventTracer *)&v109,
            (UnionFs::StackEventTracer *)0x5E70001039BLL,
            (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
            "PUSH: Getting volume name",
            v64);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&String1, v26);
          goto LABEL_158;
        }
        FsFltWil::AcquireFastMutex(&v92, (char *)UnionFs::g_FilterState + 120);
        v28 = UnionFs::g_FilterState;
        v29 = 1;
        if ( (unsigned __int64)((__int64)(*((_QWORD *)UnionFs::g_FilterState + 24)
                                        - *((_QWORD *)UnionFs::g_FilterState + 23)) >> 4) > 1 )
        {
          v27 = 1;
          while ( RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)(v28[23] + 16 * v27), 1u) != 0 )
          {
            v28 = UnionFs::g_FilterState;
            v27 = ++v29;
            v66 = false;
            if ( v29 >= (unsigned __int64)((__int64)(*((_QWORD *)UnionFs::g_FilterState + 24)
                                                   - *((_QWORD *)UnionFs::g_FilterState + 23)) >> 4) )
            {
              v9 = 0;
              goto LABEL_69;
            }
          }
          v66 = true;
          v9 = 1;
          v75 = v29;
        }
LABEL_69:
        v30 = v92;
        v92 = nullptr;
        if ( v30 != nullptr )
          ExReleaseFastMutex(v30);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&String1, (_UNICODE_STRING *)v27);
      }
    }
    if ( v9 == 0 && (v5 & 2) == 0 )
    {
      if ( (unsigned int)dword_140066168 > 5
        && (qword_140066178 & 0x80u) != 0LL
        && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x80) == qword_140066180 )
      {
        v69 = 1082;
        v70 = "No auto-attach and manual attach not requested.";
        v76 = "onecore\\base\\fs\\unionfs\\sys\\unionfsfilter.cpp";
        v77 = "UnionFs::UnionFsFilter::InstanceSetupInternal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)a1,
          &unk_140061959,
          a3,
          (const _GUID *)a4,
          (const struct _tlgWrapSz<char> *)&v70,
          (const struct _tlgWrapSz<char> *)&v77,
          (const struct _tlgWrapSz<char> *)&v76,
          (const struct _tlgWrapperByVal<4> *)&v69);
      }
LABEL_92:
      BootLayers = -1071906801;
      goto LABEL_158;
    }
    v31 = v6->Volume;
    IsSnapshotVolume[0] = 0;
    IsVolumeSnapshot = FltIsVolumeSnapshot(v31, IsSnapshotVolume);
    v34 = (const _GUID *)IsVolumeSnapshot;
    if ( (int)(IsVolumeSnapshot + 0x80000000) < 0 || IsVolumeSnapshot == -1071906791 )
    {
      v38 = (int)v71;
      v37 = (int)v70;
    }
    else
    {
      v35 = dword_140066168;
      v36 = qword_140066180;
      if ( (unsigned int)dword_140066168 <= 3
        || (qword_140066178 & 0x80) == 0
        || (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x80) != qword_140066180 )
      {
        v38 = (int)v71;
        v37 = (int)v70;
        goto LABEL_87;
      }
      v37 = (int)v70;
      v38 = (int)v71;
      v105 = "Unexpected FltIsVolumeSnapshot failure";
      v81 = v4;
      v82 = (int)v70;
      v83 = (int)v71;
      v84 = IsVolumeSnapshot;
      v85 = 958;
      v103 = "onecore\\base\\fs\\unionfs\\sys\\unionfsfilter.cpp";
      v104 = "UnionFs::UnionFsFilter::InstanceSetupInternal";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        qword_140066180,
        &unk_14006151D,
        (const _GUID *)IsVolumeSnapshot,
        v33,
        (const struct _tlgWrapSz<char> *)&v105,
        (const struct _tlgWrapSz<char> *)&v104,
        (const struct _tlgWrapSz<char> *)&v103,
        (const struct _tlgWrapperByVal<4> *)&v85,
        (const struct _tlgWrapperByVal<4> *)&v84,
        (const struct _tlgWrapperByVal<4> *)&v83,
        (const struct _tlgWrapperByVal<4> *)&v82,
        (const struct _tlgWrapperByVal<4> *)&v81);
    }
    v35 = dword_140066168;
    v36 = qword_140066180;
LABEL_87:
    if ( IsSnapshotVolume[0] != 0 )
    {
      if ( v35 > 5
        && (qword_140066178 & 0x80) != 0
        && (const struct _tlgProvider_t *)((unsigned __int8)v36 & 0x80) == v36 )
      {
        v69 = v4;
        v90 = "Not attaching to snapshot volume";
        LODWORD(v70) = v37;
        LODWORD(v71) = v38;
        LODWORD(v77) = 970;
        v76 = "onecore\\base\\fs\\unionfs\\sys\\unionfsfilter.cpp";
        v89 = "UnionFs::UnionFsFilter::InstanceSetupInternal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v36,
          &unk_1400618DC,
          v34,
          v33,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapSz<char> *)&v76,
          (const struct _tlgWrapperByVal<4> *)&v77,
          (const struct _tlgWrapperByVal<4> *)&v71,
          (const struct _tlgWrapperByVal<4> *)&v70,
          (const struct _tlgWrapperByVal<4> *)&v69);
      }
      goto LABEL_92;
    }
    if ( v35 > 4 && (qword_140066178 & 0x80) != 0 && (const struct _tlgProvider_t *)((unsigned __int8)v36 & 0x80) == v36 )
    {
      v86 = v4;
      v108 = "Attempting to attach";
      v87 = v38;
      v88 = 979;
      v106 = "onecore\\base\\fs\\unionfs\\sys\\unionfsfilter.cpp";
      v107 = "UnionFs::UnionFsFilter::InstanceSetupInternal";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v36,
        &unk_140061744,
        v34,
        v33,
        (const struct _tlgWrapSz<char> *)&v108,
        (const struct _tlgWrapSz<char> *)&v107,
        (const struct _tlgWrapSz<char> *)&v106,
        (const struct _tlgWrapperByVal<4> *)&v88,
        (const struct _tlgWrapperByVal<4> *)&v87,
        (const struct _tlgWrapperByVal<4> *)&v86);
    }
    v39 = v6->Volume;
    Instance = v6->Instance;
    Context = nullptr;
    BootLayers = UnionFs::UfsInstanceCtx::FltAllocAndInit(
                   Instance,
                   v39,
                   v4,
                   (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
                   (UnionFs::StackEventTracer *)&v109);
    if ( BootLayers < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)BootLayers,
        (UnionFs::StackEventTracer *)&v109,
        (UnionFs::StackEventTracer *)0x7000103DELL,
        (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
        "PUSH: Allocating instance context",
        v64);
      v41 = Context;
      if ( Context == nullptr )
        goto LABEL_158;
LABEL_99:
      FltReleaseContext(v41);
      goto LABEL_158;
    }
    v42 = v6->Instance;
    v100 = &v79;
    v79 = nullptr;
    OldContext = nullptr;
    v43 = (struct _FAST_MUTEX *)Context;
    v102 = 1;
    BootLayers = FltSetInstanceContext(v42, FLT_SET_CONTEXT_KEEP_IF_EXISTS, Context, &OldContext);
    if ( v102 != 0 )
    {
      v44 = (const _GUID *)v100;
      v46 = *v100;
      *v100 = OldContext;
      if ( v46 != nullptr )
        FltReleaseContext(v46);
    }
    if ( (int)(BootLayers + 0x80000000) >= 0 && BootLayers != -1071906814 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)BootLayers,
        (UnionFs::StackEventTracer *)&v109,
        (UnionFs::StackEventTracer *)0xB000400D3LL,
        (unsigned __int64)"UnionFs::UfsInstanceCtx::FltSet",
        "API: Attaching instance context",
        v64);
      v47 = v79;
      v79 = nullptr;
      if ( v47 != nullptr )
        FltReleaseContext(v47);
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)BootLayers,
        (UnionFs::StackEventTracer *)&v109,
        (UnionFs::StackEventTracer *)0x8000103E4LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
        "PUSH: Setting instance context",
        v65);
      if ( v43 == nullptr )
        goto LABEL_158;
      v41 = v43;
      goto LABEL_99;
    }
    v48 = (struct _FAST_MUTEX *)v79;
    if ( v79 != nullptr )
    {
      Context = v79;
      v48 = v43;
    }
    v79 = nullptr;
    if ( v48 != nullptr )
      FltReleaseContext(v48);
    LOBYTE(v48) = *((_BYTE *)UnionFs::g_FilterState + 176);
    v49 = Context;
    if ( (_BYTE)v48 == 0 && *((_BYTE *)UnionFs::g_FilterState + 313) != 0 )
    {
      v50 = v75;
      v51 = *((_QWORD *)UnionFs::g_FilterState + 26);
      FltReferenceContext(Context);
      v48 = *(struct _FAST_MUTEX **)(v51 + 8 * v50);
      *(_QWORD *)(v51 + 8 * v50) = v49;
      if ( v48 != nullptr )
        FltReleaseContext(v48);
      v4 = v69;
      goto LABEL_118;
    }
    if ( v67 == 0 )
    {
      v54 = v66;
      if ( !v66 )
        goto LABEL_118;
LABEL_136:
      FsFltWil::AcquireFastMutex(&v93, (char *)UnionFs::g_FilterState + 120);
      if ( v67 != 0 )
      {
        FltReferenceContext(v49);
        v59 = *((void ***)UnionFs::g_FilterState + 26);
        v60 = *v59;
        *v59 = v49;
      }
      else
      {
        if ( !v54 )
        {
LABEL_142:
          v62 = *((_QWORD **)UnionFs::g_FilterState + 26);
          if ( *v62 != 0 )
          {
            v63 = (unsigned __int8)v73;
            if ( v62[1] != 0 )
              v63 = 1;
            v73 = v63;
          }
          v48 = v93;
          v93 = nullptr;
          if ( v48 != nullptr )
            ExReleaseFastMutex(v48);
LABEL_118:
          if ( (_BYTE)v73 != 0 )
          {
            BootUnion = UnionFs::UnionFsFilter::CreateBootUnion(
                          (UnionFs::UnionFsFilter *)v48,
                          (const utl::vector<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::allocator<class wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>>> *)((char *)UnionFs::g_FilterState + 208),
                          (UnionFs::StackEventTracer *)&v109);
            if ( BootUnion < 0 )
            {
              UnionFs::ProcessReturnIfFailedPush(
                (UnionFs *)(unsigned int)BootUnion,
                (UnionFs::StackEventTracer *)&v109,
                (UnionFs::StackEventTracer *)0x8800010423LL,
                (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
                "PUSH: SetUpCimBootUnion",
                v64);
              if ( v49 != nullptr )
              {
                v53 = v49;
LABEL_128:
                FltReleaseContext(v53);
              }
LABEL_129:
              BootLayers = BootUnion;
              goto LABEL_158;
            }
            FsFltWil::AcquireFastMutex(&v94, (char *)UnionFs::g_FilterState + 120);
            CompositefsFreeBootLayers(
              *((_QWORD *)UnionFs::g_FilterState + 23),
              (__int64)(*((_QWORD *)UnionFs::g_FilterState + 24) - *((_QWORD *)UnionFs::g_FilterState + 23)) >> 4);
            *((_QWORD *)UnionFs::g_FilterState + 24) = *((_QWORD *)UnionFs::g_FilterState + 23);
            v48 = v94;
            v94 = nullptr;
            if ( v48 != nullptr )
              ExReleaseFastMutex(v48);
            *((_BYTE *)UnionFs::g_FilterState + 176) = 1;
            _mm_mfence();
          }
          if ( (unsigned int)dword_140066168 > 4
            && (qword_140066178 & 0x80) != 0
            && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x80) == qword_140066180 )
          {
            v69 = (int)v71;
            v76 = "Will attach to volume.";
            LODWORD(v77) = v4;
            LODWORD(v70) = 1077;
            v90 = "onecore\\base\\fs\\unionfs\\sys\\unionfsfilter.cpp";
            v89 = "UnionFs::UnionFsFilter::InstanceSetupInternal";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (const struct _tlgProvider_t *)v48,
              &unk_140061744,
              v44,
              v45,
              (const struct _tlgWrapSz<char> *)&v76,
              (const struct _tlgWrapSz<char> *)&v89,
              (const struct _tlgWrapSz<char> *)&v90,
              (const struct _tlgWrapperByVal<4> *)&v70,
              (const struct _tlgWrapperByVal<4> *)&v69,
              (const struct _tlgWrapperByVal<4> *)&v77);
          }
          if ( v49 != nullptr )
            FltReleaseContext(v49);
          BootLayers = 0;
          goto LABEL_158;
        }
        FltReferenceContext(v49);
        v61 = *((_QWORD *)UnionFs::g_FilterState + 26);
        v60 = *(void **)(v61 + 8);
        *(_QWORD *)(v61 + 8) = v49;
      }
      if ( v60 != nullptr )
        FltReleaseContext(v60);
      goto LABEL_142;
    }
    v55 = v6->Volume;
    v91 = 0;
    v56 = UnionFs::Utils::GetVolumeName(
            v55,
            (struct _FLT_VOLUME *)&v91,
            (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v109,
            (UnionFs::StackEventTracer *)v45);
    BootUnion = v56;
    if ( v56 >= 0 )
    {
      BootUnion = CimfsMountBootVolume2(&v91, v6->Filter, v6->Instance);
      if ( BootUnion == -1073741431 )
      {
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v91, v58);
        if ( Context != nullptr )
          FltReleaseContext(Context);
        goto LABEL_92;
      }
      if ( BootUnion >= 0 )
      {
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v91, v58);
        v54 = v66;
        goto LABEL_136;
      }
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)(unsigned int)BootUnion,
        (UnionFs::StackEventTracer *)&v109,
        (UnionFs::StackEventTracer *)0x40F00010405LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
        "ORIGIN: CimfsMountBootVolume2",
        v64);
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v56,
        (UnionFs::StackEventTracer *)&v109,
        (UnionFs::StackEventTracer *)0x5E8000103F7LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::InstanceSetupInternal",
        "PUSH: Getting volume name",
        v64);
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v91, v57);
    v53 = Context;
    if ( Context != nullptr )
      goto LABEL_128;
    goto LABEL_129;
  }
  if ( (unsigned int)dword_140066168 > 5
    && (qword_140066178 & 0x80u) != 0LL
    && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x80) == qword_140066180 )
  {
    v69 = (int)a4;
    v76 = "Not attaching to unsupported file system type";
    LODWORD(v70) = 800;
    v77 = "onecore\\base\\fs\\unionfs\\sys\\unionfsfilter.cpp";
    v71 = "UnionFs::UnionFsFilter::InstanceSetupInternal";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)a1,
      &unk_1400617AC,
      a3,
      (const _GUID *)a4,
      (const struct _tlgWrapSz<char> *)&v76,
      (const struct _tlgWrapSz<char> *)&v71,
      (const struct _tlgWrapSz<char> *)&v77,
      (const struct _tlgWrapperByVal<4> *)&v70,
      (const struct _tlgWrapperByVal<4> *)&v69);
  }
  return 3223060495LL;
}

// ==================== 0x140007ee0: UnionFs::UnionFsFilter::InstanceTeardownComplete(_FLT_RELATED_OBJECTS const *,ulong) ====================
static void __fastcall UnionFs::UnionFsFilter::InstanceTeardownComplete(const _FLT_RELATED_OBJECTS *a1)
{
  struct _FLT_INSTANCE *Instance; // rcx
  int v2; // eax
  PFLT_CONTEXT v3; // rcx
  char *v4; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v6; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-50h]
  __int64 v8; // [rsp+B8h] [rbp-48h]
  __int64 v9; // [rsp+C0h] [rbp-40h]
  char v10; // [rsp+C8h] [rbp-38h]
  __int128 v11; // [rsp+CCh] [rbp-34h]
  __int128 v12; // [rsp+DCh] [rbp-24h]
  __int16 v13; // [rsp+ECh] [rbp-14h]
  char v14; // [rsp+100h] [rbp+0h]
  __int128 v15; // [rsp+108h] [rbp+8h]
  __int64 v16; // [rsp+118h] [rbp+18h]
  __int128 v17; // [rsp+120h] [rbp+20h]
  __m128i v18; // [rsp+130h] [rbp+30h]
  __m128i v19; // [rsp+140h] [rbp+40h]
  char v20; // [rsp+174h] [rbp+74h]
  char v21; // [rsp+188h] [rbp+88h]

  Instance = a1->Instance;
  v6.Data1 = 0;
  v7 = 0;
  v9 = 0;
  v8 = 0x38500010486LL;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v20 = 0;
  v18 = 0;
  v21 = 0;
  v19 = 0;
  Context = nullptr;
  v2 = UnionFs::UfsInstanceCtx::FltGet(
         Instance,
         false,
         (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
         (UnionFs::StackEventTracer *)&v6);
  if ( v2 >= 0 )
  {
    v3 = Context;
    *(_QWORD *)Context = 0;
LABEL_5:
    FltReleaseContext(v3);
    goto LABEL_6;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v2,
    (UnionFs::StackEventTracer *)&v6,
    (UnionFs::StackEventTracer *)0x3860001048DLL,
    (unsigned __int64)"UnionFs::UnionFsFilter::InstanceTeardownComplete",
    "PUSH: Getting instance ctx",
    v4);
  v3 = Context;
  if ( Context != nullptr )
    goto LABEL_5;
LABEL_6:
  UnionFs::StackEventTracer::~StackEventTracer(&v6);
}

// ==================== 0x140008000: UnionFs::UnionFsFilter::InstanceTeardownStart(_FLT_RELATED_OBJECTS const *,ulong) ====================
static void __fastcall UnionFs::UnionFsFilter::InstanceTeardownStart(const _FLT_RELATED_OBJECTS *a1)
{
  struct _FLT_INSTANCE *Instance; // rcx
  int v2; // eax
  PFLT_CONTEXT v3; // rcx
  char *v4; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v6; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-50h]
  __int64 v8; // [rsp+B8h] [rbp-48h]
  __int64 v9; // [rsp+C0h] [rbp-40h]
  char v10; // [rsp+C8h] [rbp-38h]
  __int128 v11; // [rsp+CCh] [rbp-34h]
  __int128 v12; // [rsp+DCh] [rbp-24h]
  __int16 v13; // [rsp+ECh] [rbp-14h]
  char v14; // [rsp+100h] [rbp+0h]
  __int128 v15; // [rsp+108h] [rbp+8h]
  __int64 v16; // [rsp+118h] [rbp+18h]
  __int128 v17; // [rsp+120h] [rbp+20h]
  __m128i v18; // [rsp+130h] [rbp+30h]
  __m128i v19; // [rsp+140h] [rbp+40h]
  char v20; // [rsp+174h] [rbp+74h]
  char v21; // [rsp+188h] [rbp+88h]

  Instance = a1->Instance;
  v6.Data1 = 0;
  v7 = 0;
  v9 = 0;
  v8 = 0x310001046BLL;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v20 = 0;
  v18 = 0;
  v21 = 0;
  v19 = 0;
  Context = nullptr;
  v2 = UnionFs::UfsInstanceCtx::FltGet(
         Instance,
         false,
         (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
         (UnionFs::StackEventTracer *)&v6);
  if ( v2 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v2,
      (UnionFs::StackEventTracer *)&v6,
      (UnionFs::StackEventTracer *)0x3200010472LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::InstanceTeardownStart",
      "PUSH: Getting instance ctx",
      v4);
    goto LABEL_3;
  }
  if ( *((_DWORD *)Context + 10) == 0 && *((_DWORD *)Context + 28) == 0 )
  {
LABEL_3:
    v3 = Context;
    if ( Context != nullptr )
      goto LABEL_9;
    goto LABEL_10;
  }
  UnionFs::UfsInstanceCtx::RemoveDependentUnions((UnionFs::UfsInstanceCtx *)Context);
  if ( Context != nullptr )
  {
    v3 = Context;
LABEL_9:
    FltReleaseContext(v3);
  }
LABEL_10:
  UnionFs::StackEventTracer::~StackEventTracer(&v6);
}

// ==================== 0x1400086b4: UnionFs::UnionFsFilter::MapShadowFileObjectToBacking(_FLT_INSTANCE const &,_FILE_OBJECT &,UnionFs::MapShadowFileObjectResults &,UnionFs::StackEventTracer &,UnionFs::UfsStreamHandleCtx *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::MapShadowFileObjectToBacking(
        UnionFs::UnionFsFilter *this,
        const struct _FLT_INSTANCE *a2,
        _FILE_OBJECT *a3,
        struct UnionFs::MapShadowFileObjectResults *a4,
        UnionFs::StackEventTracer *a5,
        UnionFs::UfsStreamHandleCtx *a6)
{
  _QWORD *v8; // rax
  _WORD *FsContext; // rax
  UnionFs::UfsStreamHandleCtx *v10; // rdi
  UnionFs::UfsStreamHandleCtx *v11; // rcx
  UnionFs::UfsStreamHandleCtx **v12; // rax
  PFLT_CONTEXT v13; // rcx
  char v14; // di
  UnionFs::UfsFsContext2 *FsContext2; // rsi
  int BackingLayer; // edi
  _QWORD *v18; // rcx
  char *v19; // [rsp+28h] [rbp-10h]
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+8h] BYREF

  Context = this;
  *((_QWORD *)a4 + 1) = 0;
  *((_QWORD *)a4 + 2) = 0;
  v8 = *((_QWORD **)a4 + 3);
  if ( v8 != nullptr )
    *v8 = 0;
  FsContext = a3->FsContext;
  if ( FsContext == nullptr || *FsContext != 17217 )
    goto LABEL_18;
  v10 = a6;
  v11 = nullptr;
  if ( a6 == nullptr )
  {
    v12 = (UnionFs::UfsStreamHandleCtx **)UnionFs::UfsStreamHandleCtx::FltGet(&Context, a2);
    v10 = *v12;
    *v12 = nullptr;
    v13 = Context;
    Context = nullptr;
    if ( v13 != nullptr )
      FltReleaseContext(v13);
    if ( v10 == nullptr )
      goto LABEL_18;
    v11 = v10;
  }
  v14 = *((_BYTE *)v10 + 8) & 1;
  if ( v11 != nullptr )
    FltReleaseContext(v11);
  if ( v14 == 0 )
  {
LABEL_18:
    *(_BYTE *)a4 = 0;
    return 0;
  }
  FsContext2 = (UnionFs::UfsFsContext2 *)a3->FsContext2;
  Context = nullptr;
  BackingLayer = UnionFs::UfsFsContext2::TryGetBackingLayer(FsContext2, (UnionFs::UfsLayerCtx **)&Context, a5);
  if ( BackingLayer < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)BackingLayer,
      a5,
      (UnionFs::StackEventTracer *)0x3BF00010845LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::MapShadowFileObjectToBacking",
      "PUSH: No backing layer context",
      v19);
    return (unsigned int)BackingLayer;
  }
  v18 = *((_QWORD **)a4 + 3);
  *((_QWORD *)a4 + 1) = **((_QWORD **)Context + 1);
  *((_QWORD *)a4 + 2) = *((_QWORD *)FsContext2 + 3);
  if ( v18 != nullptr )
    *v18 = *((_QWORD *)FsContext2 + 2);
  *(_BYTE *)a4 = 1;
  return 0;
}

// ==================== 0x140008800: UnionFs::UnionFsFilter::MeasureExpandedStackCalloutDepthCallout(UnionFs::UnionFsFilter::MeasureCalloutDepthParams *) ====================
void __fastcall UnionFs::UnionFsFilter::MeasureExpandedStackCalloutDepthCallout(PVOID *Parameter)
{
  __int64 v2; // rbx
  USHORT v3; // ax
  PVOID BackTrace[20]; // [rsp+20h] [rbp-B8h] BYREF

  memset(BackTrace, 0, sizeof(BackTrace));
  v2 = 0;
  v3 = RtlCaptureStackBackTrace(1u, 0x14u, BackTrace, nullptr);
  if ( v3 != 0 )
  {
    while ( BackTrace[v2] != *Parameter )
    {
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= v3 )
        return;
    }
    *((_DWORD *)Parameter + 2) = v2;
  }
}

// ==================== 0x1400088a0: UnionFs::UnionFsFilter::PortConnect(_FLT_PORT *,void *,void *,ulong,void * *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PortConnect(
        PFLT_PORT ClientPort,
        PVOID ServerPortCookie,
        PVOID ConnectionContext,
        ULONG SizeOfContext,
        PVOID *ConnectionPortCookie)
{
  *ConnectionPortCookie = ClientPort;
  return 0;
}

// ==================== 0x1400088c0: UnionFs::UnionFsFilter::PortDisconnect(void *) ====================
void __fastcall UnionFs::UnionFsFilter::PortDisconnect(struct _FLT_PORT *ConnectionCookie)
{
  PFLT_PORT ClientPort; // [rsp+30h] [rbp+8h] BYREF

  ClientPort = ConnectionCookie;
  FltCloseClientPort(*(PFLT_FILTER *)UnionFs::g_FilterState, &ClientPort);
}

// ==================== 0x1400088f0: UnionFs::UnionFsFilter::PortMessage(void *,void *,ulong,void *,ulong,ulong *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PortMessage(
        PVOID PortCookie,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        char *OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnOutputBufferLength)
{
  SIZE_T v7; // r14
  UnionFs::StackEventTracer *v9; // rdx
  unsigned int v10; // r8d
  int v11; // edi
  char *v12; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbx
  int v16; // r8d
  UnionFs::UnionFsFilter *v17; // rcx
  UnionFs::UnionFsFilter *v18; // rcx
  char *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  PVOID v22; // rcx
  size_t v23; // rdi
  size_t v24; // r8
  PVOID v25; // rdi
  unsigned int v26; // edx
  int ConfigureUnion; // edi
  _GUID *v28; // [rsp+20h] [rbp-1D8h]
  char *v29; // [rsp+28h] [rbp-1D0h]
  char *v30; // [rsp+28h] [rbp-1D0h]
  PVOID P; // [rsp+30h] [rbp-1C8h] BYREF
  size_t v32; // [rsp+38h] [rbp-1C0h] BYREF
  PVOID v33; // [rsp+40h] [rbp-1B8h] BYREF
  size_t Size; // [rsp+48h] [rbp-1B0h] BYREF
  void *Src; // [rsp+50h] [rbp-1A8h] BYREF
  _GUID v36; // [rsp+58h] [rbp-1A0h] BYREF

  v7 = InputBufferLength;
  v33 = ReturnOutputBufferLength;
  *ReturnOutputBufferLength = 0;
  UnionFs::StackEventTracer::StackEventTracer((UnionFs::StackEventTracer *)&v36, 0x44000104FCLL);
  v11 = UnionFs::Utils::CheckCurrentThreadIntegrity((UnionFs::Utils *)&v36, v9, v10);
  if ( v11 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v11,
      (UnionFs::StackEventTracer *)&v36,
      (UnionFs::StackEventTracer *)0x12900010502LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
      "PUSH: Checking caller integrity",
      v29);
LABEL_11:
    UnionFs::StackEventTracer::~StackEventTracer(&v36);
    return (unsigned int)v11;
  }
  if ( (unsigned int)v7 < 0xC )
  {
    v12 = "ORIGIN: Input buffer is too small";
    v13 = 0x4500010509LL;
LABEL_5:
    v11 = -1073741811;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      (UnionFs::StackEventTracer *)&v36,
      (UnionFs::StackEventTracer *)v13,
      (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
      v12,
      v29);
    goto LABEL_11;
  }
  if ( OutputBufferLength < 0xC )
  {
    v12 = "ORIGIN: Output buffer is too small";
    v13 = 0x460001050FLL;
    goto LABEL_5;
  }
  utl::make_unique_pool<enum gsl::byte [0],256,1919960661,0>(&P, v7);
  v14 = P;
  if ( P == nullptr )
  {
    v11 = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)&v36,
      (UnionFs::StackEventTracer *)0x4700010517LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
      "ORIGIN: Allocating probed buffer",
      v29);
    goto LABEL_11;
  }
  ProbeForRead(InputBuffer, v7, 1u);
  ProbeForRead(OutputBuffer, OutputBufferLength, 1u);
  memmove(v14, InputBuffer, v7);
  v16 = v14[1];
  if ( v16 != (_DWORD)v7 )
  {
    v11 = -1073741811;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      (UnionFs::StackEventTracer *)&v36,
      (UnionFs::StackEventTracer *)0x490001052FLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
      "ORIGIN: Input bufffer size does not match header",
      v29);
LABEL_10:
    ExFreePoolWithTag(v14, 0);
    goto LABEL_11;
  }
  if ( *v14 == 1 )
  {
    ConfigureUnion = UnionFs::UnionFsFilter::CreateConfigureUnion(
                       (UnionFs::UnionFsFilter *)(unsigned int)(*v14 - 1),
                       (const struct UFS_MSG_CREATE_CONFIG_UNION *)(v14 + 2),
                       v16 - 8,
                       (UnionFs::StackEventTracer *)&v36,
                       v28);
    if ( ConfigureUnion < 0 )
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)ConfigureUnion,
        (UnionFs::StackEventTracer *)&v36,
        (UnionFs::StackEventTracer *)0x4E0001054DLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
        "PUSH: CreateConfigureUnion",
        v29);
    *(_DWORD *)OutputBuffer = 2;
    *((_DWORD *)OutputBuffer + 1) = 12;
    *((_DWORD *)OutputBuffer + 2) = ConfigureUnion;
    *ReturnOutputBufferLength = 12;
  }
  else
  {
    v17 = (UnionFs::UnionFsFilter *)(unsigned int)(*v14 - 3);
    if ( *v14 == 3 )
    {
      if ( OutputBufferLength < 0x24 )
      {
        v21 = 0x2C700010574LL;
        goto LABEL_30;
      }
      v33 = nullptr;
      LODWORD(v32) = 0;
      v11 = UnionFs::UnionFsFilter::ProcessRemoveUnionMsg(
              v17,
              (const struct UFS_MSG_REMOVE_UNION *)(v14 + 2),
              OutputBufferLength - 8,
              (struct utl::unique_ptr<struct UFS_REMOVE_UNION_RESPONSE, struct utl::default_delete<struct UFS_REMOVE_UNION_RESPONSE>> *)&v33,
              (unsigned int *)&v32,
              (UnionFs::StackEventTracer *)&v36);
      if ( v11 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v11,
          (UnionFs::StackEventTracer *)&v36,
          (UnionFs::StackEventTracer *)0x2C900010585LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
          "PUSH: ProcessRemoveUnionMsg",
          v30);
        v22 = v33;
LABEL_33:
        if ( v22 != nullptr )
          ExFreePoolWithTag(v22, 0);
        goto LABEL_10;
      }
      v26 = v32;
      if ( (unsigned int)v32 > OutputBufferLength - 8 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v26 = v32;
      }
      *(_DWORD *)OutputBuffer = 4;
      *((_DWORD *)OutputBuffer + 1) = v26 + 8;
      v25 = v33;
      memmove(OutputBuffer + 8, v33, v26);
    }
    else
    {
      v18 = (UnionFs::UnionFsFilter *)(unsigned int)(*v14 - 5);
      if ( *v14 != 5 )
      {
        v11 = -1073741811;
        if ( *v14 == 11 )
        {
          v19 = "ORIGIN: Test hooks not present in this build";
          v20 = 0xA90001061CLL;
        }
        else
        {
          v19 = "ORIGIN: Unrecognized message";
          v20 = 0x4A00010624LL;
        }
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000000DLL,
          (UnionFs::StackEventTracer *)&v36,
          (UnionFs::StackEventTracer *)v20,
          (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
          v19,
          v29);
        goto LABEL_10;
      }
      if ( OutputBufferLength < 0x30 )
      {
        v21 = 0x4A0000105ACLL;
LABEL_30:
        v11 = -1073741789;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC0000023LL,
          (UnionFs::StackEventTracer *)&v36,
          (UnionFs::StackEventTracer *)v21,
          (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
          "ORIGIN: Output buffer too small",
          v29);
        goto LABEL_10;
      }
      Src = nullptr;
      LODWORD(Size) = 0;
      v11 = UnionFs::UnionFsFilter::ProcessEnumerateUnionsMsg(
              v18,
              OutputBufferLength - 8,
              (struct utl::unique_ptr<struct UFS_ENUMERATE_UNIONS_RESPONSE, struct utl::default_delete<struct UFS_ENUMERATE_UNIONS_RESPONSE>> *)&Src,
              (unsigned int *)&Size,
              (UnionFs::StackEventTracer *)&v36);
      if ( v11 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v11,
          (UnionFs::StackEventTracer *)&v36,
          (UnionFs::StackEventTracer *)0x4A1000105BCLL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PortMessage",
          "PUSH: ProcessRemoveUnionMsg",
          v29);
        v22 = Src;
        goto LABEL_33;
      }
      v23 = (unsigned int)Size;
      if ( (unsigned int)Size > OutputBufferLength - 8 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      *(_DWORD *)OutputBuffer = 6;
      *((_DWORD *)OutputBuffer + 1) = v23 + 8;
      v24 = v23;
      v25 = Src;
      memmove(OutputBuffer + 8, Src, v24);
    }
    if ( v25 != nullptr )
      ExFreePoolWithTag(v25, 0);
  }
  ExFreePoolWithTag(v14, 0);
  UnionFs::StackEventTracer::~StackEventTracer(&v36);
  return 0;
}

// ==================== 0x140008f30: UnionFs::UnionFsFilter::PreClose(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreClose(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  PFILE_OBJECT FileObject; // r14
  PFLT_INSTANCE Instance; // rdx
  _WORD *FsContext; // rax
  _BYTE **v8; // rax
  _BYTE *v9; // rbx
  PFLT_CONTEXT v10; // rcx
  char v11; // di
  _WORD *v13; // rdx
  PFLT_CONTEXT Context; // [rsp+48h] [rbp+10h] BYREF

  FileObject = a2->FileObject;
  Instance = a2->Instance;
  FsContext = FileObject->FsContext;
  if ( FsContext == nullptr || *FsContext != 17217 )
    goto LABEL_8;
  v8 = (_BYTE **)UnionFs::UfsStreamHandleCtx::FltGet(&Context, Instance);
  v9 = *v8;
  *v8 = nullptr;
  v10 = Context;
  Context = nullptr;
  if ( v10 != nullptr )
    FltReleaseContext(v10);
  if ( v9 != nullptr && (v11 = v9[8], FltReleaseContext(v9), (v11 & 1) != 0) )
  {
    UnionFs::UfsShadowFileObject::Close((UnionFs::UfsShadowFileObject *)FileObject, a2->Instance);
    a1->IoStatus.Status = 0;
    a1->IoStatus.Information = 0;
    return 4;
  }
  else
  {
LABEL_8:
    v13 = a2->FileObject->FsContext;
    if ( v13 != nullptr && *v13 == 17217 )
      MicrosoftTelemetryAssertTriggeredMsgKM("FO with our type code shouldn't get through");
    return 1;
  }
}

// ==================== 0x140009020: UnionFs::UnionFsFilter::PreFsControl(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreFsControl(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  struct _FLT_INSTANCE *TargetInstance; // r14
  struct _FILE_OBJECT *TargetFileObject; // r15
  NTSTATUS v8; // edi
  PFLT_IO_PARAMETER_BLOCK v10; // rdx
  unsigned int v11; // edi
  _DWORD *Parameters; // rax
  int v13; // eax
  __int64 v14; // rsi
  char *v15; // [rsp+28h] [rbp-D8h]
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _GUID v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-40h]
  __int64 v20; // [rsp+C8h] [rbp-38h]
  __int64 v21; // [rsp+D0h] [rbp-30h]
  char v22; // [rsp+D8h] [rbp-28h]
  __int128 v23; // [rsp+DCh] [rbp-24h]
  __int128 v24; // [rsp+ECh] [rbp-14h]
  __int16 v25; // [rsp+FCh] [rbp-4h]
  char v26; // [rsp+110h] [rbp+10h]
  __int128 v27; // [rsp+118h] [rbp+18h]
  __int64 v28; // [rsp+128h] [rbp+28h]
  __int128 v29; // [rsp+130h] [rbp+30h]
  __m128i v30; // [rsp+140h] [rbp+40h]
  __m128i v31; // [rsp+150h] [rbp+50h]
  char v32; // [rsp+184h] [rbp+84h]
  char v33; // [rsp+198h] [rbp+98h]

  v18.Data1 = 0;
  v19 = 0;
  v21 = 0;
  v20 = 0x5E00010630LL;
  v22 = 0;
  v23 = 0;
  v25 = 0;
  v24 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v32 = 0;
  v30 = 0;
  v33 = 0;
  v31 = 0;
  Iopb = a1->Iopb;
  v16 = false;
  TargetInstance = Iopb->TargetInstance;
  TargetFileObject = Iopb->TargetFileObject;
  v8 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
         (UnionFs::UnionFsFilter *)a1,
         a1,
         a2,
         (UnionFs::StackEventTracer *)&v18,
         &v16,
         nullptr);
  if ( v8 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v8,
      (UnionFs::StackEventTracer *)&v18,
      (UnionFs::StackEventTracer *)0x18A0001063BLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreFsControl",
      "PUSH: Switching target",
      v15);
    a1->IoStatus.Status = v8;
    a1->IoStatus.Information = 0;
    UnionFs::StackEventTracer::~StackEventTracer(&v18);
    return 4;
  }
  v10 = a1->Iopb;
  if ( (v10->MinorFunction & 0xFB) != 0 )
    goto LABEL_32;
  if ( v10->Parameters.Read.ByteOffset.LowPart == 590736 )
  {
    if ( v16 )
    {
      v11 = 4;
      if ( v10->Parameters.Read.Length >= 4 )
      {
        *(_DWORD *)v10->Parameters.CreatePipe.Parameters = 1;
        a1->IoStatus.Status = 0;
        a1->IoStatus.Information = 4;
        goto LABEL_12;
      }
    }
    goto LABEL_32;
  }
  v11 = 4;
  switch ( v10->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x90394u:
      if ( !v16 )
      {
        v11 = UnionFs::UnionFsFilter::FsctlSetLayerRoot(
                (UnionFs::UnionFsFilter *)(v10->Parameters.Read.ByteOffset.LowPart - 590740),
                a1,
                (UnionFs::StackEventTracer *)&v18);
        goto LABEL_33;
      }
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC00004D0LL,
        (UnionFs::StackEventTracer *)&v18,
        (UnionFs::StackEventTracer *)0x18B0001065CLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreFsControl",
        "ORIGIN: FSCTL_SET_LAYER_ROOT on shadow file",
        v15);
      a1->IoStatus.Status = -1073740592;
      goto LABEL_11;
    case 0x90448u:
      if ( v16 )
      {
        Parameters = v10->Parameters.CreatePipe.Parameters;
        if ( Parameters == nullptr || v10->Parameters.Create.Options < 0x18 )
        {
          a1->IoStatus.Status = -1073741306;
          a1->IoStatus.Information = 0;
LABEL_25:
          v10->TargetFileObject = TargetFileObject;
          goto LABEL_13;
        }
        if ( ((*Parameters - 1) & 0xFFFFFFFD) == 0 )
        {
          DestinationString = 0;
          RtlInitUnicodeString(&DestinationString, L"Bypass not supported on a file from a layer");
          v13 = FltVetoBypassIo(a1, a2, 3221226704LL, &DestinationString);
          v14 = v13;
          if ( v13 < 0 )
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)v13,
              (UnionFs::StackEventTracer *)&v18,
              (UnionFs::StackEventTracer *)0xA3000106A0LL,
              (unsigned __int64)"UnionFs::UnionFsFilter::PreFsControl",
              "API: FltVetoBypassIo",
              v15);
          a1->IoStatus.Status = v14;
          if ( (_DWORD)v14 != 260 )
            a1->IoStatus.Information = ((v14 >> 63) & 0xFFFFFFFFFFFFFEA0uLL) + 352;
          goto LABEL_12;
        }
      }
LABEL_32:
      v11 = 1;
      goto LABEL_33;
    case 0x91F80u:
      a1->IoStatus.Status = -1073741822;
      a1->IoStatus.Information = 0;
      if ( !v16 )
        goto LABEL_33;
      goto LABEL_25;
    default:
      break;
  }
  if ( v10->Parameters.Read.ByteOffset.LowPart != 623208 || !v16 )
    goto LABEL_32;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC000A2A4LL,
    (UnionFs::StackEventTracer *)&v18,
    (UnionFs::StackEventTracer *)0x6700010673LL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreFsControl",
    "ORIGIN: FSCTL_SET_LAYER_ROOT on shadow file",
    v15);
  a1->IoStatus.Status = -1073700188;
LABEL_11:
  a1->IoStatus.Information = 0;
LABEL_12:
  a1->Iopb->TargetFileObject = TargetFileObject;
LABEL_13:
  a1->Iopb->TargetInstance = TargetInstance;
LABEL_33:
  UnionFs::StackEventTracer::~StackEventTracer(&v18);
  return v11;
}

// ==================== 0x140009ae4: UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry(_UNICODE_STRING const &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry(
        UnionFs::UnionFsFilter *this,
        const _UNICODE_STRING *a2,
        UnionFs::StackEventTracer *a3)
{
  NTSTATUS v5; // edi
  UnionFs::UfsRegistryReader *v6; // rbx
  bool v7; // al
  void *v8; // rcx
  __int64 v10; // rcx
  _UNICODE_STRING *v11; // rdx
  _UNICODE_STRING *v12; // r8
  UNICODE_STRING v13; // xmm1
  _UNICODE_STRING *v14; // rdx
  void *v15; // rcx
  UnionFs::UnionFsFilter *UniqueUnicodeString; // rax
  _UNICODE_STRING *v17; // rdx
  __int128 v18; // xmm6
  _UNICODE_STRING *v19; // rdx
  void *v20; // rax
  char *v21; // rax
  __int64 v22; // r8
  int v23; // eax
  void *v24; // rcx
  char *v25; // [rsp+30h] [rbp-81h]
  char *v26; // [rsp+30h] [rbp-81h]
  char *v27; // [rsp+30h] [rbp-81h]
  unsigned int v28; // [rsp+38h] [rbp-79h] BYREF
  void *KeyHandle; // [rsp+40h] [rbp-71h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-69h] BYREF
  _UNICODE_STRING v31; // [rsp+58h] [rbp-59h] BYREF
  _UNICODE_STRING v32; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v33[2]; // [rsp+78h] [rbp-39h] BYREF
  _UNICODE_STRING v34; // [rsp+88h] [rbp-29h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-19h] BYREF
  UNICODE_STRING GuidString; // [rsp+C8h] [rbp+17h] BYREF

  P[0] = nullptr;
  v5 = UnionFs::UfsRegistryReader::AllocAndInit(
         (const _UNICODE_STRING *)this,
         (struct utl::unique_ptr<class UnionFs::UfsRegistryReader, struct utl::default_delete<class UnionFs::UfsRegistryReader>> *)P,
         a3);
  if ( v5 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v5,
      a3,
      (UnionFs::StackEventTracer *)0xB40001096ELL,
      (unsigned __int64)"UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry",
      "PUSH: Allocating UfsRegistryReader",
      v25);
    v6 = (UnionFs::UfsRegistryReader *)P[0];
    goto LABEL_3;
  }
  v6 = (UnionFs::UfsRegistryReader *)P[0];
  v28 = 0;
  v32.Buffer = L"BootContainerGuid";
  *(_QWORD *)&v32.Length = 2359330;
  v33[1] = L"Hvsi";
  v33[0] = 655368;
  v34.Buffer = L"UvmLayerRelativePath";
  *(_QWORD *)&v34.Length = 2752552;
  v31.Buffer = L"CompositefsBoot";
  *(_QWORD *)&v31.Length = 2097182;
  v5 = UnionFs::UfsRegistryReader::ReadValue((UnionFs::UfsRegistryReader *)P[0], &v31, &v28, a3);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v5,
        a3,
        (UnionFs::StackEventTracer *)0x5E900010989LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry",
        "PUSH: Reading CompositefsBoot value",
        v25);
LABEL_3:
      if ( v6 == nullptr )
        return (unsigned int)v5;
      goto LABEL_32;
    }
LABEL_16:
    v5 = UnionFs::UfsRegistryReader::ReadValue(v6, &v32, *(void **)v6, a3);
    if ( v5 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v5,
        a3,
        (UnionFs::StackEventTracer *)0xB2001100A5LL,
        (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValueFromSubkey",
        "PUSH: ReadValue",
        v25);
LABEL_22:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v5,
        a3,
        (UnionFs::StackEventTracer *)0x710011005DLL,
        (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValue",
        "PUSH: ReadValueFromSubkey",
        v26);
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v5,
        a3,
        (UnionFs::StackEventTracer *)0xB500010990LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry",
        "PUSH: Reading boot container GUID",
        v27);
      goto LABEL_32;
    }
    v10 = *((_QWORD *)v6 + 4);
    if ( *(_DWORD *)(v10 + 4) != 1 )
    {
      v5 = -1073741788;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000024LL,
        a3,
        (UnionFs::StackEventTracer *)0xB3001100ACLL,
        (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValueFromSubkey",
        "ORIGIN: Expected REG_SZ",
        v25);
      goto LABEL_22;
    }
    *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
    GuidString.Buffer = (PWSTR)(v10 + 12);
    GuidString.Length = *(_WORD *)(v10 + 8) - 2;
    GuidString.MaximumLength = *(_WORD *)(v10 + 8);
    v5 = RtlGUIDFromString(&GuidString, (GUID *)((char *)this + 264));
    if ( v5 < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v5,
        a3,
        (UnionFs::StackEventTracer *)0xB6001100B6LL,
        (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValueFromSubkey",
        "API: RtlGUIDFromString",
        v25);
      goto LABEL_22;
    }
    GuidString = 0;
    if ( *((_QWORD *)this + 33) != 0 || *((PWSTR *)this + 34) != GuidString.Buffer )
    {
      *(_OWORD *)P = 0;
      FsFltWil::MakeUniqueUnicodeString(&GuidString, 78, 1279685446);
      if ( GuidString.Buffer != nullptr )
      {
        v5 = UnionFs::Rtl::StringFromGUIDEx(
               (UnionFs::UnionFsFilter *)((char *)this + 264),
               (const _GUID *)&GuidString,
               v12);
        if ( v5 >= 0 )
        {
          v13 = *(UNICODE_STRING *)P;
          v5 = 0;
          *(UNICODE_STRING *)P = GuidString;
          GuidString = v13;
        }
      }
      else
      {
        v5 = -1073741801;
      }
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&GuidString, v11);
      if ( v5 < 0 )
      {
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)v5,
          a3,
          (UnionFs::StackEventTracer *)0xE800010998LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry",
          "API: BootContainerGuid as string",
          v25);
LABEL_31:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)P, v14);
        goto LABEL_32;
      }
      UniqueUnicodeString = (UnionFs::UnionFsFilter *)FsFltWil::MakeUniqueUnicodeString(
                                                        &GuidString,
                                                        (unsigned __int16)(LOWORD(P[0]) + 22),
                                                        1868711509);
      if ( (UnionFs::UnionFsFilter *)((char *)this + 280) != UniqueUnicodeString )
      {
        v18 = *(_OWORD *)UniqueUnicodeString;
        *(_OWORD *)UniqueUnicodeString = 0;
        FsFltWil::Details::FreeUnicodeString((UnionFs::UnionFsFilter *)((char *)this + 280), v17);
        *(__int128 *)((char *)this + 280) = v18;
      }
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&GuidString, v17);
      if ( *((_QWORD *)this + 36) == 0 )
      {
        v5 = -1073741670;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a3,
          (UnionFs::StackEventTracer *)0xBB000109A3LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry",
          "ORIGIN: Allocating volumeName",
          v25);
        goto LABEL_31;
      }
      RtlAppendUnicodeStringToString((PUNICODE_STRING)((char *)this + 280), &Source);
      RtlAppendUnicodeStringToString((PUNICODE_STRING)((char *)this + 280), (PCUNICODE_STRING)P);
      RtlAppendUnicodeStringToString((PUNICODE_STRING)((char *)this + 280), &UnionFs::g_RootName);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)P, v19);
    }
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    *((_BYTE *)this + 312) = 1;
    v20 = *(void **)v6;
    KeyHandle = nullptr;
    ObjectAttributes.RootDirectory = v20;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v33;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v5 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v5 >= 0 )
    {
      v23 = UnionFs::UfsRegistryReader::ReadValueFromSubkey(
              v6,
              &v34,
              KeyHandle,
              (UnionFs::UnionFsFilter *)((char *)this + 296),
              a3);
      v5 = v23;
      if ( v23 == -1073741772 || v23 >= 0 )
      {
        if ( KeyHandle != nullptr )
          ZwClose(KeyHandle);
        v24 = *((void **)v6 + 1);
        if ( v24 != nullptr )
          ExFreePoolWithTag(v24, 0);
        if ( *(_QWORD *)v6 != 0 )
          ZwClose(*(HANDLE *)v6);
        v5 = 0;
        goto LABEL_55;
      }
      v21 = "PUSH: Reading UVM layer relative path";
      v22 = 0xBE000109BDLL;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v5,
        a3,
        (UnionFs::StackEventTracer *)0x730011007FLL,
        (unsigned __int64)"UnionFs::UfsRegistryReader::OpenSubkey",
        "API: Opening subkey",
        v25);
      v21 = "PUSH: Opening HVSI subkey";
      v22 = 0xBA000109B3LL;
    }
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v5,
      a3,
      (UnionFs::StackEventTracer *)v22,
      (unsigned __int64)"UnionFs::UnionFsFilter::ReadBootConfigurationFromRegistry",
      v21,
      v25);
    if ( KeyHandle != nullptr )
      ZwClose(KeyHandle);
LABEL_32:
    v15 = *((void **)v6 + 1);
    if ( v15 != nullptr )
      ExFreePoolWithTag(v15, 0);
    if ( *(_QWORD *)v6 != 0 )
      ZwClose(*(HANDLE *)v6);
LABEL_55:
    ExFreePoolWithTag(v6, 0);
    return (unsigned int)v5;
  }
  v7 = v28 != 0;
  *((_BYTE *)this + 313) = v28 != 0;
  if ( !v7 )
    goto LABEL_16;
  *((_BYTE *)this + 312) = 1;
  if ( v6 != nullptr )
  {
    v8 = *((void **)v6 + 1);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    if ( *(_QWORD *)v6 != 0 )
      ZwClose(*(HANDLE *)v6);
    ExFreePoolWithTag(v6, 0);
  }
  return 0;
}

// ==================== 0x14000a140: UnionFs::UnionFsFilter::UnloadFilter(ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::UnloadFilter()
{
  PVOID v0; // rbx

  v0 = UnionFs::g_FilterState;
  if ( UnionFs::g_FilterState != nullptr )
  {
    UnionFs::UnionFsFilter::~UnionFsFilter((UnionFs::UnionFsFilter *)UnionFs::g_FilterState);
    ExFreePoolWithTag(v0, 0);
  }
  UnionFs::g_FilterState = nullptr;
  return 0;
}

// ==================== 0x14000c480: UnionFs::UnionFsFilter::PostCreate(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void *,ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PostCreate(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        char *a3,
        char a4)
{
  NTSTATUS Status; // eax
  struct _FLT_INSTANCE *Instance; // rdx
  struct _FILE_OBJECT *FileObject; // rcx
  int v10; // ebx
  UnionFs::UfsPathCachePayload *v11; // rbx
  UnionFs::UfsPathCachePayload *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _ERESOURCE *v16; // rcx
  int v17; // eax
  UnionFs::UnionFsFilter *v18; // rcx
  char *v20; // [rsp+28h] [rbp-D8h]
  unsigned __int8 IsDirectory[8]; // [rsp+30h] [rbp-D0h] BYREF
  PERESOURCE Resource; // [rsp+38h] [rbp-C8h] BYREF
  char *v23; // [rsp+40h] [rbp-C0h] BYREF
  _GUID v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  char v28; // [rsp+D8h] [rbp-28h]
  __int128 v29; // [rsp+DCh] [rbp-24h]
  __int128 v30; // [rsp+ECh] [rbp-14h]
  __int16 v31; // [rsp+FCh] [rbp-4h]
  char v32; // [rsp+110h] [rbp+10h]
  __int128 v33; // [rsp+118h] [rbp+18h]
  __int64 v34; // [rsp+128h] [rbp+28h]
  __int128 v35; // [rsp+130h] [rbp+30h]
  __m128i v36; // [rsp+140h] [rbp+40h]
  __m128i v37; // [rsp+150h] [rbp+50h]
  char v38; // [rsp+184h] [rbp+84h]
  char v39; // [rsp+198h] [rbp+98h]

  Status = a1->IoStatus.Status;
  v23 = a3;
  if ( Status >= 0 && Status != 260 && (a4 & 1) == 0 )
  {
    v24.Data1 = 0;
    v25 = 0;
    v26 = 0xFF00020230LL;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v31 = 0;
    v30 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v38 = 0;
    v36 = 0;
    v39 = 0;
    v37 = 0;
    if ( a3[49] != 0 )
    {
      a1->Iopb->Parameters.Create.Options |= 0x2000u;
      FltSetCallbackDataDirty(a1);
    }
    if ( a3[48] != 0 )
    {
      Instance = a2->Instance;
      FileObject = a2->FileObject;
      IsDirectory[0] = 0;
      v10 = FltIsDirectory(FileObject, Instance, IsDirectory);
      if ( v10 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v10,
          (UnionFs::StackEventTracer *)&v24,
          (UnionFs::StackEventTracer *)0x43F00020243LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PostCreate",
          "PUSH: FltIsDirectory",
          v20);
        a1->IoStatus.Status = v10;
        a1->IoStatus.Information = 0;
LABEL_24:
        UnionFs::StackEventTracer::~StackEventTracer(&v24);
        goto LABEL_25;
      }
      (*(void (__fastcall **)(_QWORD, PERESOURCE *))(**((_QWORD **)a3 + 4) + 16LL))(*((_QWORD *)a3 + 4), &Resource);
      v11 = *((UnionFs::UfsPathCachePayload **)a3 + 4);
      v12 = v11;
      if ( IsDirectory[0] != 0 )
      {
        v13 = UnionFs::UfsPathCachePayload::MarkReplaced(v11, (UnionFs::StackEventTracer *)&v24);
        if ( v13 < 0 )
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v13,
            (UnionFs::StackEventTracer *)&v24,
            (UnionFs::StackEventTracer *)0x35600020250LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PostCreate",
            "PUSH: Failed to replace tombstone",
            v20);
        *(_DWORD *)(*((_QWORD *)a3 + 3) + 8LL) |= 8u;
        goto LABEL_17;
      }
      v14 = 0x41300020258LL;
    }
    else
    {
      v15 = *((_QWORD *)a3 + 4);
      if ( v15 == 0 )
      {
LABEL_19:
        UnionFs::UfsStreamHandleCtx::SetBackingLayer(
          *((UnionFs::UfsStreamHandleCtx **)a3 + 3),
          **(UnionFs::UfsLayerCtx ***)(*((_QWORD *)a3 + 1) + 48LL));
        v17 = UnionFs::UfsStreamHandleCtx::FltSet(
                a2->Instance,
                a2->FileObject,
                (struct wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)(a3 + 24),
                (UnionFs::StackEventTracer *)&v24);
        if ( v17 < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v17,
            (UnionFs::StackEventTracer *)&v24,
            (UnionFs::StackEventTracer *)0x19100020272LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PostCreate",
            "PUSH: Attaching streamhandle ctx",
            v20);
          MicrosoftTelemetryAssertTriggeredMsgKM("Failed to attach streamhandle ctx to item in scratch");
        }
        if ( a3[50] != 0 )
          a1->IoStatus.Information = *((_QWORD *)a3 + 7);
        UnionFs::UnionFsFilter::AcknowledgeRedirectionEcp(
          v18,
          a1,
          *((const struct UnionFs::UfsStreamHandleCtx **)a3 + 3));
        goto LABEL_24;
      }
      (*(void (__fastcall **)(__int64, PERESOURCE *))(*(_QWORD *)v15 + 16LL))(v15, &Resource);
      v11 = *((UnionFs::UfsPathCachePayload **)a3 + 4);
      v14 = 0x41400020263LL;
      v12 = v11;
    }
    UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(v12, v14);
    UnionFs::UfsPathCachePayload::RevertSoftTombstone(v11);
LABEL_17:
    v16 = Resource;
    Resource = nullptr;
    if ( v16 != nullptr )
    {
      ExReleaseResourceLite(v16);
      KeLeaveCriticalRegion();
    }
    goto LABEL_19;
  }
LABEL_25:
  utl::unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>::~unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>((utl::unique_ptr<struct UnionFs::CreateContext, struct utl::default_delete<struct UnionFs::CreateContext>> *)&v23);
  return 0;
}

// ==================== 0x14000c750: UnionFs::UnionFsFilter::PreCreate(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreCreate(
        _FLT_CALLBACK_DATA *a1,
        _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  _FLT_RELATED_OBJECTS *v3; // rdi
  PFLT_IO_PARAMETER_BLOCK Iopb; // rdx
  const struct _FLT_INSTANCE *FileObject; // rdx
  struct _FLT_INSTANCE *Instance; // rcx
  NTSTATUS MappingTableForFileObject; // esi
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  UnionFs::UfsSiloCtx *v12; // rcx
  PFLT_IO_PARAMETER_BLOCK v13; // rax
  utl::_RefCountBase *v14; // rsi
  ULONG Options; // edx
  PFILE_OBJECT v16; // rax
  struct _FILE_OBJECT *RelatedFileObject; // r15
  PFILE_OBJECT v18; // rbx
  USHORT Length; // ax
  void **Buffer; // rbx
  void *v21; // rbx
  struct _FLT_INSTANCE *v22; // rcx
  NTSTATUS v23; // esi
  const _GUID *v24; // r8
  __int64 v25; // r9
  PFLT_CONTEXT v26; // rcx
  unsigned __int16 v27; // bx
  const struct _tlgProvider_t *v28; // rcx
  char *v29; // rdx
  unsigned __int32 v30; // eax
  struct _LIST_ENTRY *Blink; // rdi
  utl::_RefCountBase *v32; // rbx
  int VolumeFromFileObject; // r15d
  struct _LIST_ENTRY *Flink; // r12
  struct _LIST_ENTRY *DeviceObject; // rax
  utl::_RefCountBase *v36; // rcx
  int VolumeFromInstance; // r15d
  _QWORD *IrpListLock; // r12
  void *v39; // rax
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  NTSTATUS NameFromFileID; // eax
  NTSTATUS v44; // eax
  NTSTATUS v45; // ebx
  NTSTATUS v46; // r15d
  struct _FLT_FILE_NAME_INFORMATION *v47; // rcx
  PFLT_FILE_NAME_INFORMATION v48; // r8
  struct _FLT_FILE_NAME_INFORMATION *v49; // rcx
  PFILE_OBJECT v50; // rax
  const struct _FLT_INSTANCE *v51; // rdx
  __int64 v52; // rdx
  NTSTATUS v53; // r15d
  _UNICODE_STRING *v54; // rdx
  LARGE_INTEGER CurrentByteOffset; // r15
  const struct _tlgProvider_t *v56; // rcx
  const _GUID *v57; // r8
  const _GUID *v58; // r9
  const UnionFs::UfsUnionCtx *v59; // r12
  __int64 v60; // rax
  __m128i v61; // xmm0
  __m128i *v62; // rax
  __m128i v63; // xmm0
  __m128i v64; // xmm0
  UCHAR MajorFunction; // cl
  NTSTATUS RemainingPath; // r15d
  _UNICODE_STRING *v67; // rdx
  _UNICODE_STRING *v68; // rdx
  PFLT_IO_PARAMETER_BLOCK v69; // rax
  UnionFs::UnionFsFilter *v70; // rcx
  NTSTATUS v71; // ebx
  PDEVICE_OBJECT v72; // rcx
  PFLT_IO_PARAMETER_BLOCK v73; // rax
  volatile signed __int32 *p_Type; // r15
  const _GUID *v75; // r8
  const _GUID *v76; // r9
  _BYTE *v77; // r13
  unsigned int v78; // ebx
  bool v79; // zf
  _QWORD *FsContext; // rax
  _UNICODE_STRING *v81; // rdx
  _UNICODE_STRING *v82; // rdx
  _UNICODE_STRING *v83; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v84; // rcx
  PFLT_INSTANCE v85; // rdx
  __int64 v86; // rcx
  _UNICODE_STRING *v87; // rdx
  struct _FILE_OBJECT *v88; // r8
  _WORD *v89; // rax
  __int64 *v90; // rax
  PVPB Vpb; // rax
  int v92; // ebx
  NTSTATUS v93; // eax
  NTSTATUS v94; // ebx
  _UNICODE_STRING *v95; // rdx
  _UNICODE_STRING *v96; // rdx
  UnionFs::UfsSiloCtx *v97; // rbx
  unsigned int v98; // r12d
  _UNICODE_STRING *v99; // rdx
  _UNICODE_STRING *v100; // rdx
  int v101; // eax
  UnionFs::UnionFsFilter *v102; // rcx
  _FLT_PREOP_CALLBACK_STATUS v103; // edi
  _UNICODE_STRING *v104; // rdx
  _UNICODE_STRING *v105; // rdx
  _UNICODE_STRING *v106; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v107; // rcx
  PDEVICE_OBJECT v108; // rdi
  _UNICODE_STRING *v109; // rdx
  _UNICODE_STRING *v110; // rdx
  _UNICODE_STRING *v111; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v112; // rcx
  _UNICODE_STRING *v113; // rdx
  _UNICODE_STRING *v114; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v115; // rcx
  _UNICODE_STRING *v116; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v117; // rcx
  _UNICODE_STRING *v118; // rdx
  UnionFs::StackEventTracer *v119; // [rsp+20h] [rbp-E0h]
  struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *v120; // [rsp+28h] [rbp-D8h]
  char *v121; // [rsp+28h] [rbp-D8h]
  char *v122; // [rsp+28h] [rbp-D8h]
  char *v123; // [rsp+28h] [rbp-D8h]
  char *v124; // [rsp+28h] [rbp-D8h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+40h] [rbp-C0h] BYREF
  UnionFs::UfsSiloCtx *v126; // [rsp+48h] [rbp-B8h] BYREF
  bool v127; // [rsp+50h] [rbp-B0h]
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-A8h] BYREF
  _FLT_PREOP_CALLBACK_STATUS v129; // [rsp+60h] [rbp-A0h] BYREF
  _FLT_RELATED_OBJECTS *v130; // [rsp+68h] [rbp-98h] BYREF
  _FILE_OBJECT v131; // [rsp+70h] [rbp-90h] BYREF
  PWSTR NewFileName[2]; // [rsp+148h] [rbp+48h] BYREF
  PFLT_FILE_NAME_INFORMATION v133[2]; // [rsp+158h] [rbp+58h] BYREF
  utl::_RefCountBase *v134; // [rsp+168h] [rbp+68h]
  PFLT_CONTEXT v135; // [rsp+170h] [rbp+70h]
  utl::_RefCountBase *v136[2]; // [rsp+178h] [rbp+78h]
  __int16 v137; // [rsp+188h] [rbp+88h]
  char v138; // [rsp+18Ah] [rbp+8Ah]
  __int64 v139; // [rsp+190h] [rbp+90h]
  char v140; // [rsp+198h] [rbp+98h]
  _QWORD v141[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  _FILE_STAT_INFORMATION v142; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v143; // [rsp+238h] [rbp+138h]
  __int64 v144; // [rsp+240h] [rbp+140h]
  __int64 v145; // [rsp+248h] [rbp+148h]
  char v146; // [rsp+250h] [rbp+150h]
  __int128 v147; // [rsp+254h] [rbp+154h]
  __int128 v148; // [rsp+264h] [rbp+164h]
  __int16 v149; // [rsp+274h] [rbp+174h]
  char v150; // [rsp+288h] [rbp+188h]
  __int128 v151; // [rsp+290h] [rbp+190h]
  __int64 v152; // [rsp+2A0h] [rbp+1A0h]
  __int128 v153; // [rsp+2A8h] [rbp+1A8h]
  __m128i v154; // [rsp+2B8h] [rbp+1B8h]
  __m128i v155; // [rsp+2C8h] [rbp+1C8h]
  int v156; // [rsp+2D8h] [rbp+1D8h]
  __m128i v157; // [rsp+2DCh] [rbp+1DCh]
  __m128i v158; // [rsp+2ECh] [rbp+1ECh]
  char v159; // [rsp+2FCh] [rbp+1FCh]
  __m128i v160; // [rsp+300h] [rbp+200h]
  char v161; // [rsp+310h] [rbp+210h]
  __m128i v162; // [rsp+318h] [rbp+218h] BYREF
  __m128i v163; // [rsp+328h] [rbp+228h] BYREF

  v130 = a2;
  *a3 = nullptr;
  v3 = a2;
  Iopb = a1->Iopb;
  v131.FsContext = a3;
  if ( Iopb->MajorFunction == 0 && ((Iopb->TargetFileObject->Flags & 0x400000) != 0 || (Iopb->OperationFlags & 2) != 0) )
    return 1;
  FileObject = (const struct _FLT_INSTANCE *)v3->FileObject;
  Instance = v3->Instance;
  v142.FileId.LowPart = 0;
  v143 = 0;
  v145 = 0;
  v144 = 0xCF0002002CLL;
  v146 = 0;
  v147 = 0;
  v149 = 0;
  v148 = 0;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  v153 = 0;
  v159 = 0;
  v154 = 0;
  v161 = 0;
  v155 = 0;
  v126 = nullptr;
  *(_QWORD *)&v131.Type = 0;
  MappingTableForFileObject = UnionFs::Utils::GetMappingTableForFileObject(
                                Instance,
                                FileObject,
                                &v131,
                                (struct UnionFs::UfsScratchMappingTable **)&v142,
                                (UnionFs::StackEventTracer *)&v126,
                                v120);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x2AE0002003FLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Getting FILE_OBJECT silo",
      v121);
    a1->IoStatus.Status = MappingTableForFileObject;
LABEL_7:
    a1->IoStatus.Information = 0;
    goto LABEL_8;
  }
  if ( *(_QWORD *)&v131.Type == 0 )
    goto LABEL_256;
  v13 = a1->Iopb;
  v14 = nullptr;
  Options = v13->Parameters.Create.Options;
  v127 = (Options & 0x2000) != 0;
  if ( v13->MajorFunction != 0 || (Options & 0x2000) == 0 )
    goto LABEL_80;
  if ( (Options & 0x1000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)0xC000000DLL,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x5E10002005CLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Open by file ID and delete on close flag both set",
      v121);
    a1->IoStatus.Status = -1073741811;
    goto LABEL_7;
  }
  v16 = v3->FileObject;
  RelatedFileObject = v16->RelatedFileObject;
  if ( RelatedFileObject != nullptr )
    v16->RelatedFileObject = nullptr;
  v18 = v3->FileObject;
  Length = v18->FileName.Length;
  if ( Length == 8 )
  {
    Buffer = (void **)v18->FileName.Buffer;
  }
  else
  {
    if ( Length != 10 )
    {
      if ( (unsigned int)dword_140066168 > 4
        && (qword_140066178 & 0x200) != 0
        && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x200) == qword_140066180 )
      {
        v131.Type = 127;
        v131.Size = 0;
        v131.Vpb = (PVPB)"UnionFs::UnionFsFilter::PreCreate";
        v131.FsContext = "onecore\\base\\fs\\unionfs\\sys\\create.cpp";
        v130 = (_FLT_RELATED_OBJECTS *)"Non 64-bit file ID.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)(Options & 0x2000),
          &unk_140061B58,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)&v130,
          (const struct _tlgWrapSz<char> *)&v131.Vpb,
          (const struct _tlgWrapSz<char> *)&v131.FsContext,
          (const struct _tlgWrapperByVal<4> *)&v131);
      }
      goto LABEL_256;
    }
    Buffer = (void **)(v18->FileName.Buffer + 1);
  }
  v21 = *Buffer;
  if ( v21 == (void *)-1LL || (v131.FileObjectExtension = v21, (BYTE4(v21) & 0x7F) == 0) )
  {
LABEL_256:
    if ( v126 != nullptr )
      PsDereferenceSiloContext(v126);
    UnionFs::StackEventTracer::~StackEventTracer((_GUID *)&v142);
    return 1;
  }
  v22 = v3->Instance;
  Context = nullptr;
  v23 = UnionFs::UfsInstanceCtx::FltGet(
          v22,
          false,
          (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
          (UnionFs::StackEventTracer *)&v142);
  if ( v23 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v23,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x38A0002009ALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Getting instance context",
      v121);
    v26 = Context;
    a1->IoStatus.Status = v23;
    a1->IoStatus.Information = 0;
    if ( v26 != nullptr )
      FltReleaseContext(v26);
    goto LABEL_8;
  }
  v27 = (BYTE4(v21) & 0x7F) - 1;
  v28 = *((const struct _tlgProvider_t **)Context + 6);
  if ( v27 >= (unsigned __int64)((__int64)(*((_QWORD *)Context + 7) - (_QWORD)v28) >> 4) )
  {
    v14 = nullptr;
LABEL_86:
    if ( (unsigned int)dword_140066168 > 3
      && (qword_140066178 & 0x200) != 0
      && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x200) == qword_140066180 )
    {
      v131.Type = 163;
      v131.Size = 0;
      v131.FsContext = "onecore\\base\\fs\\unionfs\\sys\\create.cpp";
      v131.Vpb = (PVPB)"UnionFs::UnionFsFilter::PreCreate";
      v130 = (_FLT_RELATED_OBJECTS *)"Create on invalid union";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v28,
        &unk_140061B17,
        v24,
        (const _GUID *)v25,
        (const struct _tlgWrapSz<char> *)&v130,
        (const struct _tlgWrapSz<char> *)&v131.Vpb,
        (const struct _tlgWrapSz<char> *)&v131.FsContext,
        (const struct _tlgWrapperByVal<4> *)&v131);
    }
    if ( Context != nullptr )
      FltReleaseContext(Context);
    goto LABEL_254;
  }
  v29 = (char *)v28 + 16 * v27;
  *(__m128i *)&v131.Lock.Header.WaitListHead.Blink = 0;
  v25 = *((_QWORD *)v29 + 1);
  if ( v25 != 0 )
  {
    v24 = (const _GUID *)*(unsigned int *)(v25 + 8);
    if ( (_DWORD)v24 != 0 )
    {
      while ( 1 )
      {
        v28 = (const struct _tlgProvider_t *)(unsigned int)((_DWORD)v24 + 1);
        v30 = _InterlockedCompareExchange(
                (volatile signed __int32 *)(v25 + 8),
                (signed __int32)v28,
                (signed __int32)v24);
        if ( (_DWORD)v24 == v30 )
          break;
        v24 = (const _GUID *)v30;
        if ( v30 == 0 )
          goto LABEL_37;
      }
      v131.Lock.Header.WaitListHead.Blink = *(struct _LIST_ENTRY **)v29;
      *(_QWORD *)&v131.Event.Header.Lock = *((_QWORD *)v29 + 1);
    }
  }
LABEL_37:
  Blink = v131.Lock.Header.WaitListHead.Blink;
  v14 = *(utl::_RefCountBase **)&v131.Event.Header.Lock;
  v32 = *(utl::_RefCountBase **)&v131.Event.Header.Lock;
  if ( v131.Lock.Header.WaitListHead.Blink == nullptr || LOBYTE(v131.Lock.Header.WaitListHead.Blink[7].Blink) == 0 )
    goto LABEL_86;
  if ( RelatedFileObject != nullptr )
  {
    *(_QWORD *)&v131.FileName.Length = 0;
    v131.Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v131.FileName;
    v131.Event.Header.WaitListHead.Blink = nullptr;
    LOBYTE(v131.CompletionContext) = 1;
    VolumeFromFileObject = FltGetVolumeFromFileObject(
                             *(PFLT_FILTER *)UnionFs::g_FilterState,
                             RelatedFileObject,
                             (PFLT_VOLUME *)&v131.Event.Header.WaitListHead.Blink);
    if ( LOBYTE(v131.CompletionContext) != 0 )
    {
      Flink = v131.Event.Header.WaitListHead.Flink;
      DeviceObject = v131.Event.Header.WaitListHead.Blink;
      v131.DeviceObject = (PDEVICE_OBJECT)v131.Event.Header.WaitListHead.Blink;
      if ( v131.Event.Header.WaitListHead.Flink->Flink != nullptr )
      {
        FltObjectDereference(v131.Event.Header.WaitListHead.Flink->Flink);
        DeviceObject = (struct _LIST_ENTRY *)v131.DeviceObject;
      }
      Flink->Flink = DeviceObject;
    }
    if ( VolumeFromFileObject < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)VolumeFromFileObject,
        (UnionFs::StackEventTracer *)&v142,
        (UnionFs::StackEventTracer *)0x5FB000200B1LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
        "API: FltGetVolumeFromFileObject",
        v121);
      a1->IoStatus.Status = VolumeFromFileObject;
      a1->IoStatus.Information = 0;
LABEL_46:
      if ( *(_QWORD *)&v131.FileName.Length != 0 )
        FltObjectDereference(*(PVOID *)&v131.FileName.Length);
      goto LABEL_48;
    }
    *(_QWORD *)&v131.Lock.Header.Lock = 0;
    v131.IrpListLock = (KSPIN_LOCK)&v131.Lock;
    v131.IrpList.Flink = nullptr;
    LOBYTE(v131.IrpList.Blink) = 1;
    VolumeFromInstance = FltGetVolumeFromInstance(
                           (PFLT_INSTANCE)Blink[3].Flink->Flink->Blink->Flink,
                           (PFLT_VOLUME *)&v131.IrpList);
    if ( LOBYTE(v131.IrpList.Blink) != 0 )
    {
      IrpListLock = (_QWORD *)v131.IrpListLock;
      v39 = v131.IrpList.Flink;
      v131.DeviceObject = (PDEVICE_OBJECT)v131.IrpList.Flink;
      if ( *(_QWORD *)v131.IrpListLock != 0 )
      {
        FltObjectDereference(*(PVOID *)v131.IrpListLock);
        v39 = v131.DeviceObject;
      }
      *IrpListLock = v39;
    }
    if ( VolumeFromInstance < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)VolumeFromInstance,
        (UnionFs::StackEventTracer *)&v142,
        (UnionFs::StackEventTracer *)0x38C000200BDLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
        "API: FltGetVolumeFromInstance",
        v121);
      v40 = *(void **)&v131.Lock.Header.Lock;
      a1->IoStatus.Status = VolumeFromInstance;
      a1->IoStatus.Information = 0;
      if ( v40 != nullptr )
        FltObjectDereference(v40);
      goto LABEL_46;
    }
    v41 = *(void **)&v131.FileName.Length;
    if ( *(_QWORD *)&v131.FileName.Length != *(_QWORD *)&v131.Lock.Header.Lock )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000000DLL,
        (UnionFs::StackEventTracer *)&v142,
        (UnionFs::StackEventTracer *)0x5FC000200C5LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
        "ORIGIN: FltGetVolumeFromInstance",
        v121);
      v42 = *(void **)&v131.Lock.Header.Lock;
      a1->IoStatus.Status = -1073741811;
      a1->IoStatus.Information = 0;
      if ( v42 != nullptr )
        FltObjectDereference(v42);
      if ( *(_QWORD *)&v131.FileName.Length != 0 )
        FltObjectDereference(*(PVOID *)&v131.FileName.Length);
      if ( Context != nullptr )
        FltReleaseContext(Context);
      if ( v32 == nullptr )
      {
LABEL_8:
        v12 = v126;
        if ( v126 == nullptr )
        {
LABEL_244:
          v78 = 4;
LABEL_245:
          UnionFs::StackEventTracer::~StackEventTracer((_GUID *)&v142);
          return v78;
        }
LABEL_243:
        PsDereferenceSiloContext(v12);
        goto LABEL_244;
      }
      v36 = v32;
LABEL_68:
      utl::_RefCountBase::_DecStrong(v36);
      goto LABEL_8;
    }
    if ( *(_QWORD *)&v131.Lock.Header.Lock != 0 )
    {
      FltObjectDereference(*(PVOID *)&v131.Lock.Header.Lock);
      v41 = *(void **)&v131.FileName.Length;
    }
    if ( v41 != nullptr )
      FltObjectDereference(v41);
  }
  *(_OWORD *)NewFileName = 0;
  NameFromFileID = UnionFs::UfsUnionCtx::GetNameFromFileID(
                     (UnionFs::UfsUnionCtx *)Blink,
                     (const struct UnionFs::UfsFileID *)&v131.FileObjectExtension,
                     (_UNICODE_STRING *)NewFileName,
                     (UnionFs::StackEventTracer *)&v142);
  if ( NameFromFileID < 0 )
  {
    a1->IoStatus.Status = NameFromFileID;
LABEL_75:
    a1->IoStatus.Information = 0;
LABEL_48:
    if ( Context != nullptr )
      FltReleaseContext(Context);
LABEL_50:
    if ( v14 == nullptr )
      goto LABEL_8;
    v36 = v14;
    goto LABEL_68;
  }
  v3 = v130;
  v44 = IoReplaceFileObjectName(v130->FileObject, NewFileName[1], (USHORT)NewFileName[0]);
  v45 = v44;
  if ( v44 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v44,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x5DE000200DDLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "API: IoReplaceFileObjectName",
      v121);
    a1->IoStatus.Status = v45;
    goto LABEL_75;
  }
  a1->Iopb->Parameters.Create.Options &= ~0x2000u;
  FltSetCallbackDataDirty(a1);
  if ( Context != nullptr )
    FltReleaseContext(Context);
LABEL_80:
  FileNameInformation = nullptr;
  v141[0] = a1;
  v141[1] = 0;
  v141[2] = 0;
  v46 = UnionFs::Utils::GetFileNameInformation(v141, 16777474, &FileNameInformation, &v142);
  if ( v46 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v46,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0xD0000200FALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Getting pre-create name",
      v121);
    a1->IoStatus.Status = v46;
    a1->IoStatus.Information = 0;
LABEL_82:
    v47 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_83;
  }
  v48 = FileNameInformation;
  if ( FileNameInformation->Name.Length == FileNameInformation->Volume.Length )
  {
    FileNameInformation = nullptr;
    if ( v48 != nullptr )
    {
      v49 = v48;
LABEL_253:
      FltReleaseFileNameInformation(v49);
    }
LABEL_254:
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong(v14);
    goto LABEL_256;
  }
  v50 = v3->FileObject;
  v51 = v3->Instance;
  v131.FileName.Buffer = (PWSTR)1;
  memset(&v131.CurrentByteOffset, 0, 24);
  v53 = UnionFs::UfsScratchMappingTable::LookupScratchRoot(
          *(UnionFs::UfsScratchMappingTable **)&v131.Type,
          v51,
          FileNameInformation,
          (v50->Flags & 0x20000) == 0,
          (struct UnionFs::LookupScratchRootResults *)&v131.FileName.Buffer,
          (_UNICODE_STRING *)&v142);
  if ( v53 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v53,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0xD100020110LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Looking up name",
      v122);
    a1->IoStatus.Status = v53;
    a1->IoStatus.Information = 0;
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v54);
    goto LABEL_82;
  }
  CurrentByteOffset = v131.CurrentByteOffset;
  v131.Lock.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v131.CurrentByteOffset.QuadPart;
  LODWORD(v131.PrivateCacheMap) = HIDWORD(v131.FileName.Buffer);
  *(__m128i *)&v131.FsContext2 = *(__m128i *)&v131.Waiters;
  *(_OWORD *)&v131.Waiters = 0;
  if ( v131.CurrentByteOffset.QuadPart == 0 )
  {
LABEL_252:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, (_UNICODE_STRING *)v52);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v118);
    v49 = FileNameInformation;
    FileNameInformation = nullptr;
    if ( v49 == nullptr )
      goto LABEL_254;
    goto LABEL_253;
  }
  ((void (__fastcall *)(_QWORD, _QWORD))UnionFs::UfsLayerCtx::TryGetOwningUnion)(
    (LARGE_INTEGER)v131.CurrentByteOffset.QuadPart,
    &v131.FinalStatus);
  if ( *(_QWORD *)&v131.FinalStatus == 0 || *(_BYTE *)(*(_QWORD *)&v131.FinalStatus + 120LL) == 0 )
  {
    if ( (unsigned int)dword_140066168 > 3 )
    {
      v52 = 512;
      if ( (qword_140066178 & 0x200) != 0
        && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x200) == qword_140066180 )
      {
        v131.Type = 291;
        v131.Size = 0;
        v131.FsContext = "onecore\\base\\fs\\unionfs\\sys\\create.cpp";
        v131.Vpb = (PVPB)"UnionFs::UnionFsFilter::PreCreate";
        v130 = (_FLT_RELATED_OBJECTS *)"Create on invalid union";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v56,
          &unk_140061B17,
          v57,
          v58,
          (const struct _tlgWrapSz<char> *)&v130,
          (const struct _tlgWrapSz<char> *)&v131.Vpb,
          (const struct _tlgWrapSz<char> *)&v131.FsContext,
          (const struct _tlgWrapperByVal<4> *)&v131);
      }
    }
    if ( v131.RelatedFileObject != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v131.RelatedFileObject);
    goto LABEL_252;
  }
  v59 = *(const UnionFs::UfsUnionCtx **)&v131.FinalStatus;
  if ( v159 == 0 )
  {
    v156 = *(_DWORD *)(*(_QWORD *)&v131.FinalStatus + 28LL);
    v157 = *(__m128i *)(*(_QWORD *)&v131.FinalStatus + 8LL);
    if ( *(_DWORD *)(*(_QWORD *)&v131.FinalStatus + 28LL) == 2
      && (v60 = *(_QWORD *)(*(_QWORD *)&v131.FinalStatus + 32LL)) != 0 )
    {
      v61 = *(__m128i *)(v60 + 24);
      v62 = &v162;
      v162 = v61;
    }
    else
    {
      v62 = &v163;
      v163 = (__m128i)GUID_NULL;
    }
    v63 = *v62;
    v159 = 1;
    v158 = v63;
  }
  if ( v161 == 0 )
  {
    v64 = *(__m128i *)(CurrentByteOffset.QuadPart + 48);
    v161 = 1;
    v160 = v64;
  }
  MajorFunction = a1->Iopb->MajorFunction;
  if ( (MajorFunction == 0xF2 || MajorFunction == 0xF9) && LODWORD(v131.PrivateCacheMap) == 1 )
  {
    if ( v131.RelatedFileObject != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v131.RelatedFileObject);
    goto LABEL_252;
  }
  *(_OWORD *)&v131.LockOperation = 0;
  RemainingPath = UnionFs::Utils::GetRemainingPath(
                    (UnionFs::Utils *)FileNameInformation,
                    (const _FLT_FILE_NAME_INFORMATION *)&v131.FsContext2,
                    (const _UNICODE_STRING *)&v131.LockOperation,
                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)&v142,
                    v119);
  if ( RemainingPath < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)RemainingPath,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x1C40002013ELL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Getting relative path",
      v122);
    a1->IoStatus.Status = RemainingPath;
    a1->IoStatus.Information = 0;
LABEL_116:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v67);
    if ( v131.RelatedFileObject != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v131.RelatedFileObject);
LABEL_167:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, v68);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v96);
    v47 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_83:
    if ( v47 != nullptr )
      FltReleaseFileNameInformation(v47);
    goto LABEL_50;
  }
  v69 = a1->Iopb;
  v131.DeviceObject = nullptr;
  v71 = UnionFs::UfsStreamHandleCtx::FltAllocAndInit(
          (const UnionFs::UfsLayerCtx *)v131.Lock.Header.WaitListHead.Flink,
          v3->FileObject,
          (PCUNICODE_STRING)&v131.FsContext2,
          (PCUNICODE_STRING)&v131.LockOperation,
          (UnionFs::HandleCtxFlags)((v69->Parameters.Create.Options >> 10) & 4),
          &v131.DeviceObject,
          (UnionFs::StackEventTracer *)&v142);
  if ( v71 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v71,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x1900002014ELL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "PUSH: Creating handle context",
      v123);
    goto LABEL_121;
  }
  v73 = a1->Iopb;
  LOBYTE(v70) = v73->MajorFunction;
  if ( (_BYTE)v70 == 0xF2 || (_BYTE)v70 == 0xF9 )
  {
    if ( LODWORD(v131.PrivateCacheMap) != 2 )
      ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
    v97 = v126;
    v108 = v131.DeviceObject;
    if ( (int)UnionFs::UnionFsFilter::QueryOpen(
                v70,
                a1,
                v130,
                FileNameInformation,
                (UnionFs::UfsStreamHandleCtx *)v131.DeviceObject,
                v59,
                &v142,
                v126) < 0 )
    {
      if ( a1->Iopb->MajorFunction == 0xF9 )
      {
        if ( v108 != nullptr )
          FltReleaseContext(v108);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v109);
        if ( v131.RelatedFileObject != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v131.RelatedFileObject);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, v110);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v111);
        v112 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v112 != nullptr )
          FltReleaseFileNameInformation(v112);
        if ( v14 != nullptr )
          utl::_RefCountBase::_DecStrong(v14);
        if ( v97 != nullptr )
          PsDereferenceSiloContext(v97);
        v78 = 6;
      }
      else
      {
        if ( v108 != nullptr )
          FltReleaseContext(v108);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v109);
        if ( v131.RelatedFileObject != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v131.RelatedFileObject);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, v113);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v114);
        v115 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v115 != nullptr )
          FltReleaseFileNameInformation(v115);
        if ( v14 != nullptr )
          utl::_RefCountBase::_DecStrong(v14);
        if ( v97 != nullptr )
          PsDereferenceSiloContext(v97);
        v78 = 3;
      }
      goto LABEL_245;
    }
    if ( a1->IoStatus.Status != 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("IRP_MJ_NETWORK_QUERY_OPEN should have succeeded");
    a1->IoStatus.Status = 0;
    a1->IoStatus.Information = 0;
    if ( v108 != nullptr )
      FltReleaseContext(v108);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v109);
    if ( v131.RelatedFileObject != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v131.RelatedFileObject);
    goto LABEL_237;
  }
  if ( (v73->Parameters.Create.Options & 0x1000) != 0 && !UnionFs::UfsUnionCtx::ReserveSpaceForTombstone(v59) )
  {
    v71 = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0x32A0002017BLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "ORIGIN: Reserving tombstone space",
      v123);
LABEL_121:
    v72 = v131.DeviceObject;
    a1->IoStatus.Information = 0;
    a1->IoStatus.Status = v71;
    if ( v72 != nullptr )
      FltReleaseContext(v72);
    goto LABEL_116;
  }
  p_Type = (volatile signed __int32 *)&v131.RelatedFileObject->Type;
  if ( v131.RelatedFileObject != nullptr )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v131.RelatedFileObject->DeviceObject);
    p_Type = (volatile signed __int32 *)&v131.RelatedFileObject->Type;
    v59 = *(const UnionFs::UfsUnionCtx **)&v131.FinalStatus;
  }
  v133[0] = FileNameInformation;
  FileNameInformation = nullptr;
  v133[1] = (PFLT_FILE_NAME_INFORMATION)v59;
  v134 = (utl::_RefCountBase *)p_Type;
  if ( p_Type != nullptr )
  {
    _InterlockedIncrement(p_Type + 2);
    p_Type = (volatile signed __int32 *)&v131.RelatedFileObject->Type;
    v59 = *(const UnionFs::UfsUnionCtx **)&v131.FinalStatus;
  }
  v135 = v131.DeviceObject;
  v137 = 0;
  v138 = 0;
  v139 = 0;
  v140 = 0;
  *(__m128i *)v136 = 0;
  if ( p_Type != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)p_Type);
  utl::make_unique<UnionFs::CreateContext,UnionFs::CreateContext,0>(&Context, v133);
  if ( v136[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v136[1]);
  if ( v135 != nullptr )
    FltReleaseContext(v135);
  if ( v134 != nullptr )
    utl::_RefCountBase::_DecStrong(v134);
  if ( v133[0] != nullptr )
    FltReleaseFileNameInformation(v133[0]);
  v77 = Context;
  v78 = 0;
  if ( Context == nullptr )
  {
    v94 = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0xFE00020186LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "ORIGIN: Allocating create context",
      v123);
LABEL_165:
    a1->IoStatus.Information = 0;
    a1->IoStatus.Status = v94;
    utl::unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>::~unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>((utl::unique_ptr<struct UnionFs::CreateContext, struct utl::default_delete<struct UnionFs::CreateContext>> *)&Context);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v95);
    if ( p_Type != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)p_Type);
    goto LABEL_167;
  }
  v79 = LODWORD(v131.PrivateCacheMap) == 1;
  *((_BYTE *)Context + 49) = v127;
  if ( v79 )
  {
    FsContext = v131.FsContext;
    v77[64] = 1;
    Context = nullptr;
    *FsContext = v77;
    utl::unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>::~unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>((utl::unique_ptr<struct UnionFs::CreateContext, struct utl::default_delete<struct UnionFs::CreateContext>> *)&Context);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v81);
    if ( p_Type != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)p_Type);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, v82);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v83);
    v84 = FileNameInformation;
    FileNameInformation = nullptr;
    if ( v84 != nullptr )
      FltReleaseFileNameInformation(v84);
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong(v14);
    if ( v126 != nullptr )
      PsDereferenceSiloContext(v126);
    goto LABEL_245;
  }
  v131.Type = 0;
  v131.Size = 0;
  if ( UnionFs::Utils::GetCreateDisposition((UnionFs::Utils *)a1, (const _FLT_CALLBACK_DATA *)&v131, v75, v76) == 0 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC00000E5LL,
      (UnionFs::StackEventTracer *)&v142,
      (UnionFs::StackEventTracer *)0xD2000201A7LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
      "ORIGIN: Unexpected create operation type",
      v123);
    a1->IoStatus.Status = -1073741595;
    a1->IoStatus.Information = 0;
    utl::unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>::~unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>((utl::unique_ptr<struct UnionFs::CreateContext, struct utl::default_delete<struct UnionFs::CreateContext>> *)&Context);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v87);
    if ( p_Type != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)p_Type);
    goto LABEL_167;
  }
  v88 = v3->FileObject->RelatedFileObject;
  if ( v88 != nullptr )
  {
    v89 = v88->FsContext;
    v85 = v3->Instance;
    if ( v89 != nullptr )
    {
      v86 = 17217;
      if ( *v89 == 17217 )
      {
        v90 = (__int64 *)UnionFs::UfsStreamHandleCtx::FltGet(&v131.Vpb, v85);
        v86 = *v90;
        *v90 = 0;
        Vpb = v131.Vpb;
        v131.Lock.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v86;
        v131.Vpb = nullptr;
        if ( Vpb != nullptr )
        {
          FltReleaseContext(Vpb);
          v86 = (__int64)v131.Lock.Header.WaitListHead.Flink;
        }
        if ( v86 != 0 )
        {
          v92 = *(_DWORD *)(v86 + 8);
          FltReleaseContext((PFLT_CONTEXT)v86);
          if ( (v92 & 1) != 0 )
          {
            v93 = IoReplaceFileObjectName(
                    v3->FileObject,
                    *(PWSTR *)(*(_QWORD *)v77 + 112LL),
                    *(_WORD *)(*(_QWORD *)v77 + 88LL) + *(_WORD *)(*(_QWORD *)v77 + 104LL));
            v94 = v93;
            if ( v93 < 0 )
            {
              UnionFs::ProcessReturnIfFailedApi(
                (UnionFs *)(unsigned int)v93,
                (UnionFs::StackEventTracer *)&v142,
                (UnionFs::StackEventTracer *)0x78000201BALL,
                (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
                "API: IoReplaceFileObjectName",
                v123);
              goto LABEL_165;
            }
            v3->FileObject->RelatedFileObject = nullptr;
          }
        }
      }
    }
  }
  v129 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  v97 = v126;
  if ( v131.Type != 0 || v131.Size != 0 )
  {
    switch ( *(_DWORD *)&v131.Type )
    {
      case 1:
        v101 = UnionFs::UnionFsFilter::PreCreateFileOpen(
                 (UnionFs::UnionFsFilter *)UnionFs::g_FilterState,
                 a1,
                 v130,
                 v59,
                 &v129,
                 (struct UnionFs::CreateContext *)v77,
                 (UnionFs::StackEventTracer *)&v142,
                 v126);
        break;
      case 2:
        v101 = UnionFs::UnionFsFilter::PreCreateFileCreate(
                 (UnionFs::UnionFsFilter *)v86,
                 a1,
                 v130,
                 v59,
                 &v129,
                 (struct UnionFs::CreateContext *)v77,
                 (UnionFs::StackEventTracer *)&v142,
                 v126);
        break;
      case 3:
        v101 = UnionFs::UnionFsFilter::PreCreateFileOpenIf(
                 (UnionFs::UnionFsFilter *)UnionFs::g_FilterState,
                 a1,
                 v130,
                 v59,
                 &v129,
                 (struct UnionFs::CreateContext *)v77,
                 (UnionFs::StackEventTracer *)&v142,
                 v126);
        break;
      case 4:
        v101 = UnionFs::UnionFsFilter::PreCreateFileOverwrite(
                 (UnionFs::UnionFsFilter *)UnionFs::g_FilterState,
                 a1,
                 v130,
                 v59,
                 &v129,
                 (struct UnionFs::CreateContext *)v77,
                 (UnionFs::StackEventTracer *)&v142,
                 v126);
        break;
      case 5:
        v101 = UnionFs::UnionFsFilter::PreCreateFileOverwriteIf(
                 (UnionFs::UnionFsFilter *)UnionFs::g_FilterState,
                 a1,
                 v130,
                 v59,
                 &v129,
                 (struct UnionFs::CreateContext *)v77,
                 (UnionFs::StackEventTracer *)&v142,
                 v126);
        break;
      default:
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v86, v85);
        v98 = 0xC00000E5;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC00000E5LL,
          (UnionFs::StackEventTracer *)&v142,
          (UnionFs::StackEventTracer *)0xE600020206LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
          "ORIGIN: Unexpected create disposition",
          v123);
LABEL_176:
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)v98,
          (UnionFs::StackEventTracer *)&v142,
          (UnionFs::StackEventTracer *)0xD40002020DLL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreate",
          "PUSH: Pre-create processing",
          v124);
        a1->IoStatus.Status = v98;
        if ( v98 != 260 )
          a1->IoStatus.Information = 0;
        utl::unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>::~unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>((utl::unique_ptr<struct UnionFs::CreateContext, struct utl::default_delete<struct UnionFs::CreateContext>> *)&Context);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v99);
        if ( p_Type != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)p_Type);
LABEL_237:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, v100);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v116);
        v117 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v117 != nullptr )
          FltReleaseFileNameInformation(v117);
        if ( v14 != nullptr )
          utl::_RefCountBase::_DecStrong(v14);
        if ( v97 == nullptr )
          goto LABEL_244;
        v12 = v97;
        goto LABEL_243;
    }
  }
  else
  {
    v101 = UnionFs::UnionFsFilter::PreCreateFileSupersede(
             (UnionFs::UnionFsFilter *)UnionFs::g_FilterState,
             a1,
             v130,
             v59,
             &v129,
             (struct UnionFs::CreateContext *)v77,
             (UnionFs::StackEventTracer *)&v142,
             v126);
  }
  v98 = v101;
  if ( v101 < 0 || v101 == 260 )
    goto LABEL_176;
  v103 = v129;
  if ( v129 == FLT_PREOP_SUCCESS_WITH_CALLBACK )
    goto LABEL_194;
  if ( v129 != FLT_PREOP_SUCCESS_NO_CALLBACK && v129 != FLT_PREOP_COMPLETE )
    ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
  UnionFs::UnionFsFilter::AcknowledgeRedirectionEcp(v102, a1, *((const struct UnionFs::UfsStreamHandleCtx **)v77 + 3));
  v103 = v129;
  if ( v129 == FLT_PREOP_SUCCESS_WITH_CALLBACK )
  {
LABEL_194:
    Context = nullptr;
    *(_QWORD *)v131.FsContext = v77;
  }
  utl::unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>::~unique_ptr<UnionFs::CreateContext,utl::default_delete<UnionFs::CreateContext>>((utl::unique_ptr<struct UnionFs::CreateContext, struct utl::default_delete<struct UnionFs::CreateContext>> *)&Context);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.LockOperation, v104);
  if ( p_Type != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)p_Type);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.FsContext2, v105);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v131.Waiters, v106);
  v107 = FileNameInformation;
  FileNameInformation = nullptr;
  if ( v107 != nullptr )
    FltReleaseFileNameInformation(v107);
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  if ( v97 != nullptr )
    PsDereferenceSiloContext(v97);
  UnionFs::StackEventTracer::~StackEventTracer((_GUID *)&v142);
  return (unsigned int)v103;
}

// ==================== 0x14000dcc0: UnionFs::UnionFsFilter::PreCreateFileCreate(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsUnionCtx const &,_FLT_PREOP_CALLBACK_STATUS &,UnionFs::CreateContext &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PreCreateFileCreate(
        UnionFs::UnionFsFilter *this,
        _FLT_CALLBACK_DATA *a2,
        const _FLT_RELATED_OBJECTS *a3,
        const UnionFs::UfsUnionCtx *a4,
        _FLT_PREOP_CALLBACK_STATUS *a5,
        _FLT_FILE_NAME_INFORMATION **a6,
        _UNICODE_STRING *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  _FLT_PREOP_CALLBACK_STATUS *v8; // r12
  PFILE_OBJECT FileObject; // rax
  UnionFs::LookupEntryFlags v13; // r9d
  bool v14; // zf
  UnionFs::UfsPathCache *v15; // rcx
  _FLT_FILE_NAME_INFORMATION **v16; // rdi
  UnionFs::StackEventTracer *v17; // rsi
  int v18; // ebx
  _UNICODE_STRING *v19; // rdx
  _UNICODE_STRING *v20; // rdx
  struct _ERESOURCE *v21; // rcx
  __int64 v23; // rdx
  utl::_RefCountBase *v24; // rcx
  utl::_RefCountBase *v25; // rax
  _UNICODE_STRING *v26; // rdx
  _UNICODE_STRING *v27; // rdx
  struct _ERESOURCE *v28; // rcx
  struct _ERESOURCE *v29; // rcx
  utl::_RefCountBase *v30; // rcx
  _UNICODE_STRING *v31; // rdx
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v33; // rdx
  struct _UNICODE_STRING v34; // xmm6
  _UNICODE_STRING *v35; // rdx
  struct _UNICODE_STRING v36; // xmm6
  FsFltWil::Details *p_Buffer; // rbx
  const UnionFs::UfsLayerCtx **v38; // rbx
  _UNICODE_STRING *v39; // rdx
  _UNICODE_STRING *v40; // rdx
  struct _ERESOURCE *v41; // rcx
  int v42; // r15d
  _UNICODE_STRING *v43; // rdx
  _UNICODE_STRING *v44; // rdx
  _UNICODE_STRING *v45; // rdx
  struct _ERESOURCE *v46; // rcx
  _UNICODE_STRING *v47; // rdx
  _UNICODE_STRING *v48; // rdx
  _UNICODE_STRING *v49; // rdx
  int v50; // edi
  _UNICODE_STRING *v51; // rdx
  _UNICODE_STRING *v52; // rdx
  _UNICODE_STRING *v53; // rdx
  struct _ERESOURCE *v54; // rcx
  char *v55; // [rsp+30h] [rbp-A1h]
  char *v56; // [rsp+30h] [rbp-A1h]
  char *v57; // [rsp+30h] [rbp-A1h]
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-79h] BYREF
  struct _UNICODE_STRING v59; // [rsp+68h] [rbp-69h] BYREF
  _BYTE v60[16]; // [rsp+78h] [rbp-59h] BYREF
  __m128i v61; // [rsp+88h] [rbp-49h] BYREF
  utl::_RefCountBase *v62[2]; // [rsp+98h] [rbp-39h]
  PERESOURCE Resource; // [rsp+A8h] [rbp-29h]
  __int64 v64; // [rsp+B0h] [rbp-21h]
  _UNICODE_STRING v65; // [rsp+B8h] [rbp-19h] BYREF
  UNICODE_STRING Source; // [rsp+C8h] [rbp-9h] BYREF
  PVOID P; // [rsp+118h] [rbp+47h] BYREF

  P = this;
  v8 = a5;
  FileObject = a3->FileObject;
  *a5 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  v13 = (FileObject->Flags & 0x20000) == 0;
  v61 = 0;
  *(__m128i *)v62 = 0;
  Resource = nullptr;
  v14 = *((_DWORD *)a4 + 7) == 2;
  v64 = 0;
  v65 = 0;
  v61.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  Source = 0;
  if ( v14 )
    v15 = *(UnionFs::UfsPathCache **)(*((_QWORD *)a4 + 4) + 16LL);
  else
    v15 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v16 = a6;
  v17 = (UnionFs::StackEventTracer *)a7;
  v18 = UnionFs::UfsPathCache::LookupEntry(v15, a3->Instance, *a6, v13, (UnionFs::LookupEntryResults *)&v61, a7);
  if ( v18 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v18,
      v17,
      (UnionFs::StackEventTracer *)0x20F000204F3LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileCreate",
      "PUSH: Cache lookup",
      v55);
LABEL_6:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v19);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v20);
    v21 = Resource;
    Resource = nullptr;
    if ( v21 != nullptr )
    {
      ExReleaseResourceLite(v21);
      KeLeaveCriticalRegion();
    }
    if ( v62[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v62[1]);
    return (unsigned int)v18;
  }
  v23 = 4;
  DestinationString = 0;
  if ( v61.m128i_i32[1] != 0 )
  {
    if ( v61.m128i_i32[1] == 1 )
    {
      if ( (v61.m128i_i8[8] & 4) != 0 )
      {
        v24 = (utl::_RefCountBase *)v16[5];
        v25 = v62[0];
        v23 = (__int64)v62[1];
        *(__m128i *)v62 = 0;
        v16[4] = (_FLT_FILE_NAME_INFORMATION *)v25;
        v16[5] = (_FLT_FILE_NAME_INFORMATION *)v23;
        if ( v24 != nullptr )
          utl::_RefCountBase::_DecStrong(v24);
        *((_BYTE *)v16 + 48) = 1;
        goto LABEL_17;
      }
      a2->IoStatus.Status = -1073741771;
      goto LABEL_19;
    }
    if ( (v61.m128i_i8[8] & 4) != 0 )
    {
      a2->IoStatus.Status = -1073741766;
LABEL_19:
      a2->IoStatus.Information = 0;
      *v8 = FLT_PREOP_COMPLETE;
LABEL_17:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, (_UNICODE_STRING *)v23);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v26);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v27);
      v28 = Resource;
      Resource = nullptr;
LABEL_57:
      if ( v28 != nullptr )
      {
        ExReleaseResourceLite(v28);
        KeLeaveCriticalRegion();
      }
      if ( v62[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v62[1]);
      return 0;
    }
    if ( (_DWORD)v64 == 1 )
    {
      *(_DWORD *)&v16[3]->Name.Length |= 8u;
      goto LABEL_17;
    }
    v29 = Resource;
    Resource = nullptr;
    if ( v29 != nullptr )
    {
      ExReleaseResourceLite(v29);
      KeLeaveCriticalRegion();
    }
    v30 = v62[1];
    v62[0] = nullptr;
    v62[1] = nullptr;
    if ( v30 != nullptr )
      utl::_RefCountBase::_DecStrong(v30);
  }
  if ( (_DWORD)v64 == 2 )
  {
    v18 = UnionFs::Utils::ReplaceFirstSubstring(
            (UnionFs::Utils *)&(*v16)->Name,
            &v65,
            &Source,
            &DestinationString,
            v17,
            (UnionFs::StackEventTracer *)v55);
    if ( v18 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v18,
        v17,
        (UnionFs::StackEventTracer *)0x38000020538LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileCreate",
        "PUSH: Replacing substring",
        v55);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v31);
      goto LABEL_6;
    }
  }
  if ( DestinationString.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v60,
                                                      (*v16)->Name.MaximumLength,
                                                      1279685446);
    if ( &DestinationString != UniqueUnicodeString )
    {
      v34 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v33);
      DestinationString = v34;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v60, v33);
    if ( DestinationString.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        v17,
        (UnionFs::StackEventTracer *)0x39000020544LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileCreate",
        "ORIGIN: Allocating scratch path for layer lookup",
        v55);
LABEL_41:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v35);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v39);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v40);
      v41 = Resource;
      Resource = nullptr;
      if ( v41 != nullptr )
      {
        ExReleaseResourceLite(v41);
        KeLeaveCriticalRegion();
      }
      if ( v62[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v62[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString, &(*v16)->Name);
  }
  v36 = DestinationString;
  p_Buffer = (FsFltWil::Details *)&v16[3]->Stream.Buffer;
  v59 = DestinationString;
  DestinationString = 0;
  if ( p_Buffer != (FsFltWil::Details *)&v59 )
  {
    v59 = 0;
    FsFltWil::Details::FreeUnicodeString(p_Buffer, (_UNICODE_STRING *)v23);
    *(struct _UNICODE_STRING *)p_Buffer = v36;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v59, (_UNICODE_STRING *)v23);
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
  v38 = (const UnionFs::UfsLayerCtx **)P;
  if ( P == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      v17,
      (UnionFs::StackEventTracer *)0x3FB00020550LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileCreate",
      "ORIGIN: Allocating findAndStatResults",
      v55);
    goto LABEL_41;
  }
  v42 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
          (UnionFs::UfsUnionCtx *)v16[1],
          a2,
          (const _UNICODE_STRING *)&v16[3]->Stream.Buffer,
          (const UnionFs::UfsStreamHandleCtx *)v16[3],
          (struct UnionFs::FindAndStatResults *)P,
          v17);
  if ( v42 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v42,
      v17,
      (UnionFs::StackEventTracer *)0xE40002055BLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileCreate",
      "PUSH: Probing for item in layers",
      v56);
    if ( v38 != nullptr )
      ExFreePoolWithTag(v38, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v43);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v44);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v45);
    v46 = Resource;
    Resource = nullptr;
    if ( v46 != nullptr )
    {
      ExReleaseResourceLite(v46);
      KeLeaveCriticalRegion();
    }
    if ( v62[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v62[1]);
    return (unsigned int)v42;
  }
  if ( *(_WORD *)v38 == 1 )
  {
    a2->IoStatus.Information = 0;
    a2->IoStatus.Status = -1073741771;
    *v8 = FLT_PREOP_COMPLETE;
LABEL_56:
    ExFreePoolWithTag(v38, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v47);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v48);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v49);
    v28 = Resource;
    Resource = nullptr;
    goto LABEL_57;
  }
  if ( *(_WORD *)v38 != 3 )
    goto LABEL_56;
  v50 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
          (UnionFs::UfsUnionCtx *)v16[1],
          a2,
          a3,
          *v16,
          (const _UNICODE_STRING *)&v16[3]->Stream.Buffer,
          (const UnionFs::UfsStreamHandleCtx *)v16[3],
          v38[10],
          v17,
          a8);
  if ( v50 >= 0 )
    goto LABEL_56;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v50,
    v17,
    (UnionFs::StackEventTracer *)0xE500020571LL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileCreate",
    "PUSH: Preparing for scratch create",
    v57);
  ExFreePoolWithTag(v38, 0);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v51);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v52);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v53);
  v54 = Resource;
  Resource = nullptr;
  if ( v54 != nullptr )
  {
    ExReleaseResourceLite(v54);
    KeLeaveCriticalRegion();
  }
  if ( v62[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v62[1]);
  return (unsigned int)v50;
}

// ==================== 0x14000e304: UnionFs::UnionFsFilter::PreCreateFileOpen(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsUnionCtx const &,_FLT_PREOP_CALLBACK_STATUS &,UnionFs::CreateContext &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PreCreateFileOpen(
        UnionFs::UnionFsFilter *this,
        _FLT_CALLBACK_DATA *a2,
        const _FLT_RELATED_OBJECTS *a3,
        utl::_RefCountBase **a4,
        _FLT_PREOP_CALLBACK_STATUS *a5,
        struct UnionFs::CreateContext *a6,
        _UNICODE_STRING *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  const _FLT_RELATED_OBJECTS *v10; // r13
  PFILE_OBJECT FileObject; // rax
  ULONG Flags; // ebx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  UnionFs::LookupEntryFlags v14; // ebx
  bool v15; // zf
  UnionFs::UfsPathCache *v16; // rcx
  char v17; // si
  __int64 v18; // rdx
  int inited; // ebx
  _UNICODE_STRING *v20; // rdx
  _UNICODE_STRING *v21; // rdx
  struct _ERESOURCE *v22; // rcx
  __int32 v24; // eax
  _FLT_PREOP_CALLBACK_STATUS *v25; // rax
  NTSTATUS v26; // r15d
  __int64 v27; // rcx
  _UNICODE_STRING *v28; // rdx
  _UNICODE_STRING *v29; // rdx
  struct _ERESOURCE *v30; // rcx
  struct _ERESOURCE *v31; // rcx
  utl::_RefCountBase *v32; // rcx
  PFLT_IO_PARAMETER_BLOCK v33; // rax
  int v34; // eax
  _UNICODE_STRING *v35; // rdx
  char *v36; // rax
  __int64 v37; // r8
  _UNICODE_STRING *v38; // rdx
  _UNICODE_STRING *v39; // rdx
  _UNICODE_STRING *v40; // rdx
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v42; // rdx
  struct _UNICODE_STRING v43; // xmm6
  _UNICODE_STRING *v44; // rdx
  _UNICODE_STRING *v45; // rdx
  _UNICODE_STRING *v46; // rdx
  struct _ERESOURCE *v47; // rcx
  struct _UNICODE_STRING v48; // xmm6
  FsFltWil::Details *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  const UnionFs::UfsLayerCtx *v53; // rsi
  const UnionFs::UfsLayerCtx *v54; // r15
  int v55; // eax
  __int64 v56; // rcx
  _UNICODE_STRING *Buffer; // rdx
  NTSTATUS v58; // esi
  int v59; // r13d
  unsigned __int16 *v60; // rbx
  _UNICODE_STRING *v61; // rdx
  _UNICODE_STRING *v62; // rdx
  _UNICODE_STRING *v63; // rdx
  _UNICODE_STRING *v64; // rdx
  _UNICODE_STRING *v65; // rdx
  _UNICODE_STRING *v66; // rdx
  _UNICODE_STRING *v67; // rdx
  _UNICODE_STRING *v68; // rdx
  int v69; // eax
  __int64 v70; // rdx
  _UNICODE_STRING *v71; // rdx
  _UNICODE_STRING *v72; // rdx
  _UNICODE_STRING *v73; // rdx
  _UNICODE_STRING *v74; // rdx
  struct _ERESOURCE *v75; // rcx
  int v76; // eax
  _UNICODE_STRING *v77; // rdx
  _UNICODE_STRING *v78; // rdx
  _UNICODE_STRING *v79; // rdx
  _UNICODE_STRING *v80; // rdx
  struct _ERESOURCE *v81; // rcx
  _FLT_PREOP_CALLBACK_STATUS *v82; // rax
  _UNICODE_STRING *v83; // rdx
  _UNICODE_STRING *v84; // rdx
  _UNICODE_STRING *v85; // rdx
  _UNICODE_STRING *v86; // rdx
  PFLT_IO_PARAMETER_BLOCK v87; // rax
  PERESOURCE *v88; // rcx
  _QWORD *v89; // r8
  _UNICODE_STRING *v90; // rdx
  _UNICODE_STRING *v91; // rdx
  _UNICODE_STRING *v92; // rdx
  _UNICODE_STRING *v93; // rdx
  _UNICODE_STRING *v94; // rdx
  _UNICODE_STRING *v95; // rdx
  UnionFs::UfsPathCachePayload *v96; // rax
  utl::_RefCountBase *v97; // rbx
  __int64 v98; // rax
  int inserted; // esi
  _UNICODE_STRING *v100; // rdx
  utl::_RefCountBase *v101; // rcx
  _UNICODE_STRING *v102; // rdx
  _UNICODE_STRING *v103; // rdx
  _UNICODE_STRING *v104; // rdx
  _UNICODE_STRING *v105; // rdx
  struct _ERESOURCE *v106; // rcx
  UnionFs::UfsPathCache *v107; // rcx
  const _FLT_RELATED_OBJECTS *v108; // r15
  PVOID v109; // rbx
  _UNICODE_STRING *v110; // rdx
  __int64 v111; // rcx
  _UNICODE_STRING *v112; // rdx
  _UNICODE_STRING *v113; // rdx
  _UNICODE_STRING *v114; // rdx
  _UNICODE_STRING *v115; // rdx
  __int64 v116; // rax
  char *v117; // rax
  __int64 v118; // r8
  _UNICODE_STRING *v119; // rdx
  _UNICODE_STRING *v120; // rdx
  _UNICODE_STRING *v121; // rdx
  _UNICODE_STRING *v122; // rdx
  utl::_RefCountBase *v123; // rax
  utl::_RefCountBase *v124; // rcx
  utl::_RefCountBase *v125; // rcx
  struct _ERESOURCE *v126; // rcx
  __int64 v127; // rcx
  utl::_RefCountBase *v128; // rax
  utl::_RefCountBase *v129; // rcx
  _UNICODE_STRING *v130; // rdx
  _UNICODE_STRING *v131; // rdx
  _UNICODE_STRING *v132; // rdx
  _UNICODE_STRING *v133; // rdx
  _UNICODE_STRING *v134; // rdx
  _UNICODE_STRING *v135; // rdx
  _UNICODE_STRING *v136; // rdx
  _UNICODE_STRING *v137; // rdx
  _UNICODE_STRING *v138; // rdx
  _UNICODE_STRING *v139; // rdx
  UnionFs::StackEventTracer *v140; // [rsp+28h] [rbp-E0h]
  char *v141; // [rsp+30h] [rbp-D8h]
  char *v142; // [rsp+30h] [rbp-D8h]
  char *v143; // [rsp+30h] [rbp-D8h]
  char *v144; // [rsp+30h] [rbp-D8h]
  char *v145; // [rsp+30h] [rbp-D8h]
  char *v146; // [rsp+30h] [rbp-D8h]
  char *v147; // [rsp+30h] [rbp-D8h]
  char *v148; // [rsp+30h] [rbp-D8h]
  char *v149; // [rsp+30h] [rbp-D8h]
  UnionFs::StackEventTracer *v150; // [rsp+38h] [rbp-D0h]
  UnionFs::UfsSiloCtx *v151; // [rsp+48h] [rbp-C0h]
  struct _UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v153; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v154; // [rsp+78h] [rbp-90h]
  PERESOURCE Resource; // [rsp+88h] [rbp-80h]
  __int64 v156; // [rsp+90h] [rbp-78h]
  _UNICODE_STRING v157; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v160; // [rsp+C0h] [rbp-48h] BYREF
  PVOID v161; // [rsp+D0h] [rbp-38h] BYREF
  utl::_RefCountBase *v162[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v163; // [rsp+E8h] [rbp-20h] BYREF
  PERESOURCE *v164; // [rsp+F8h] [rbp-10h] BYREF
  PERESOURCE v165; // [rsp+100h] [rbp-8h]
  __int64 v166; // [rsp+108h] [rbp+0h]
  utl::_RefCountBase **v167; // [rsp+110h] [rbp+8h] BYREF
  char v168; // [rsp+118h] [rbp+10h]
  utl::_RefCountBase *v169[2]; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v170; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v171; // [rsp+134h] [rbp+2Ch]
  _FLT_PREOP_CALLBACK_STATUS *v172; // [rsp+138h] [rbp+30h]
  UnionFs::UfsPathCachePayload *v173; // [rsp+140h] [rbp+38h] BYREF
  utl::_RefCountBase *v174; // [rsp+148h] [rbp+40h]
  const _FLT_RELATED_OBJECTS *v175; // [rsp+150h] [rbp+48h]
  __int64 v176; // [rsp+158h] [rbp+50h]
  struct _UNICODE_STRING v177; // [rsp+168h] [rbp+60h] BYREF
  _UNICODE_STRING v178; // [rsp+178h] [rbp+70h] BYREF
  __int64 v179; // [rsp+188h] [rbp+80h]
  utl::_RefCountBase *v180[2]; // [rsp+190h] [rbp+88h]
  __int64 v181; // [rsp+1A0h] [rbp+98h]
  int v182; // [rsp+1A8h] [rbp+A0h]
  _QWORD v183[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE v184[16]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v185[8]; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v186[14]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v187[80]; // [rsp+248h] [rbp+140h] BYREF

  v10 = a3;
  *a5 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  v161 = a8;
  FileObject = a3->FileObject;
  v167 = a4;
  v175 = a3;
  v172 = a5;
  Flags = FileObject->Flags;
  Iopb = a2->Iopb;
  v14 = (Flags & 0x20000) == 0;
  if ( Iopb->MajorFunction != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Checking requested access on non-create");
  }
  else if ( (*(_DWORD *)(Iopb->Parameters.WMI.ProviderId + 16) & 0x10D0116) != 0 )
  {
    v14 |= 8u;
  }
  v156 = 0;
  v153 = 0;
  v154 = 0;
  Resource = nullptr;
  v15 = *((_DWORD *)a4 + 7) == 2;
  v157 = 0;
  v153.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  Source = 0;
  if ( v15 )
    v16 = *((UnionFs::UfsPathCache **)a4[4] + 2);
  else
    v16 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v17 = 0;
  inited = UnionFs::UfsPathCache::LookupEntry(
             v16,
             v10->Instance,
             *(_FLT_FILE_NAME_INFORMATION **)a6,
             v14,
             (UnionFs::LookupEntryResults *)&v153,
             a7);
  if ( inited < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inited,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x21D0002059ALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
      "PUSH: Cache lookup",
      v141);
LABEL_10:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v20);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v21);
    v22 = Resource;
    Resource = nullptr;
LABEL_11:
    if ( v22 != nullptr )
    {
      ExReleaseResourceLite(v22);
      KeLeaveCriticalRegion();
    }
    if ( v154.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154.m128i_i64[1]);
    return (unsigned int)inited;
  }
  v24 = v153.m128i_i32[1];
  DestinationString_8 = 0;
  if ( v153.m128i_i32[1] != 0 )
  {
    if ( (v153.m128i_i8[8] & 4) != 0 )
    {
      a2->IoStatus.Information = 0;
      v15 = v24 == 1;
      v25 = v172;
      v26 = -1073741772;
      if ( !v15 )
        v26 = -1073741766;
      a2->IoStatus.Status = v26;
      *v25 = FLT_PREOP_COMPLETE;
      goto LABEL_182;
    }
    v18 = 1;
    if ( (_DWORD)v156 == 1 )
    {
      *(_DWORD *)(*((_QWORD *)a6 + 3) + 8LL) |= 8u;
LABEL_182:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, (_UNICODE_STRING *)v18);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v138);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v139);
      v30 = Resource;
      Resource = nullptr;
      goto LABEL_183;
    }
    v27 = *(unsigned __int16 *)(v154.m128i_i64[0] + 160);
    if ( (_WORD)v27 == 4 )
    {
      if ( v154.m128i_i64[0] == -208 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, 1);
        v18 = 1;
      }
      if ( v153.m128i_i32[1] == 1 )
      {
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, (_UNICODE_STRING *)1);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v28);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v29);
        v30 = Resource;
        Resource = nullptr;
LABEL_183:
        if ( v30 != nullptr )
        {
          ExReleaseResourceLite(v30);
          KeLeaveCriticalRegion();
        }
        if ( v154.m128i_i64[1] != 0 )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154.m128i_i64[1]);
        return 0;
      }
      goto LABEL_28;
    }
    if ( v153.m128i_i32[1] != 1 )
    {
LABEL_28:
      v31 = Resource;
      Resource = nullptr;
      if ( v31 != nullptr )
      {
        ExReleaseResourceLite(v31);
        KeLeaveCriticalRegion();
      }
      v32 = (utl::_RefCountBase *)v154.m128i_i64[1];
      v154 = 0u;
      if ( v32 != nullptr )
        utl::_RefCountBase::_DecStrong(v32);
      goto LABEL_44;
    }
    v33 = a2->Iopb;
    if ( v33->MajorFunction != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("Checking requested access on non-create");
LABEL_35:
      v34 = UnionFs::UfsShadowFileObject::SetUp(
              v10->FileObject,
              a2,
              **(const UnionFs::UfsLayerCtx ***)(*((_QWORD *)a6 + 1) + 48LL),
              (UnionFs::UfsPathCachePayload *)v154.m128i_i64[0],
              (struct UnionFs::CreateContext *)((char *)a6 + 24),
              (UnionFs::StackEventTracer *)a7);
      inited = v34;
      if ( v34 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v34,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x21E000205F5LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
          "PUSH: Setting up shadow file object",
          v142);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v35);
        goto LABEL_10;
      }
      a2->IoStatus.Status = 0;
      a2->IoStatus.Information = 1;
      *a5 = FLT_PREOP_COMPLETE;
      goto LABEL_182;
    }
    if ( (*(_DWORD *)(v33->Parameters.WMI.ProviderId + 16) & 0x10D0116) == 0 )
      goto LABEL_35;
    v170 = 0;
    inited = UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess(
               (UnionFs::UfsPathCachePayload *)v154.m128i_i64[0],
               a2,
               &v170,
               (UnionFs::StackEventTracer *)a7,
               true);
    if ( inited < 0 )
    {
      v36 = "PUSH: Checking caller access from cache";
      v37 = 0x289000205E6LL;
LABEL_40:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inited,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)v37,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
        v36,
        v141);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v39);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v40);
      v22 = Resource;
      Resource = nullptr;
      goto LABEL_11;
    }
    v17 = 1;
  }
LABEL_44:
  if ( (_DWORD)v156 == 2 )
  {
    inited = UnionFs::Utils::ReplaceFirstSubstring(
               (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
               &v157,
               &Source,
               &DestinationString_8,
               (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
               (UnionFs::StackEventTracer *)v141);
    if ( inited < 0 )
    {
      v36 = "PUSH: Replacing substring";
      v37 = 0x38100020615LL;
      goto LABEL_40;
    }
  }
  if ( DestinationString_8.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v184,
                                                      *(unsigned __int16 *)(*(_QWORD *)a6 + 10LL),
                                                      1279685446);
    if ( &DestinationString_8 != UniqueUnicodeString )
    {
      v43 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v42);
      DestinationString_8 = v43;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v184, v42);
    if ( DestinationString_8.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x39100020621LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
        "ORIGIN: Allocating scratch path for layer lookup",
        v141);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v44);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v45);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v46);
      v47 = Resource;
      Resource = nullptr;
LABEL_69:
      if ( v47 != nullptr )
      {
        ExReleaseResourceLite(v47);
        KeLeaveCriticalRegion();
      }
      if ( v154.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154.m128i_i64[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString_8, (PCUNICODE_STRING)(*(_QWORD *)a6 + 8LL));
  }
  v48 = DestinationString_8;
  v49 = (FsFltWil::Details *)(*((_QWORD *)a6 + 3) + 80LL);
  v177 = DestinationString_8;
  DestinationString_8 = 0;
  if ( v49 != (FsFltWil::Details *)&v177 )
  {
    v177 = 0;
    FsFltWil::Details::FreeUnicodeString(v49, (_UNICODE_STRING *)v18);
    *(struct _UNICODE_STRING *)v49 = v48;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v177, (_UNICODE_STRING *)v18);
  v160 = 0;
  if ( v17 != 0 )
  {
    v52 = v154.m128i_i64[0];
    v53 = *(const UnionFs::UfsLayerCtx **)(v154.m128i_i64[0] + 32);
    v54 = (const UnionFs::UfsLayerCtx *)(v154.m128i_i64[0] + 48);
    goto LABEL_150;
  }
  if ( v154.m128i_i64[0] != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v51, v50);
  v186[0] = off_140053600;
  v186[13] = v186;
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, v185);
  memset(v187, 0, 0x48u);
  v55 = UnionFs::Utils::StatItemAsCaller(
          (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
          (const _UNICODE_STRING *)a2,
          (const _FLT_CALLBACK_DATA *)v10->Instance,
          (const struct _FLT_INSTANCE *)v187,
          (_FILE_STAT_INFORMATION *)a7,
          (UnionFs::StackEventTracer *)v161,
          v150);
  Buffer = (_UNICODE_STRING *)a7[7].Buffer;
  inited = v55;
  a7[7].Buffer = nullptr;
  if ( Buffer != nullptr )
    (*(void (__fastcall **)(_UNICODE_STRING *))(*(_QWORD *)&Buffer->Length + 24LL))(Buffer);
  if ( (a2->Iopb->OperationFlags & 4) != 0 && inited == -1073741772 )
  {
    v58 = -1073741766;
    v59 = -1073741766;
  }
  else
  {
    if ( inited >= 0 )
    {
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, Buffer);
      goto LABEL_182;
    }
    v58 = -1073741766;
    v59 = inited;
    if ( inited != -1073741766 && inited != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inited,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x28B00020658LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
        "PUSH: Querying stat information",
        v143);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v65);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v66);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v67);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v68);
LABEL_78:
      v22 = Resource;
      Resource = nullptr;
      goto LABEL_11;
    }
  }
  if ( v59 != -1073741766 && v59 != -1073741772 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v56, Buffer);
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
  v60 = (unsigned __int16 *)P;
  if ( P == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x3FC0002066ALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
      "ORIGIN: Allocating findAndStatResults",
      v143);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v61);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v62);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v63);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v64);
    v47 = Resource;
    Resource = nullptr;
    goto LABEL_69;
  }
  *((_QWORD *)P + 11) = &v160;
  v69 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
          *((UnionFs::UfsUnionCtx **)a6 + 1),
          a2,
          (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
          *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
          (struct UnionFs::FindAndStatResults *)v60,
          (UnionFs::StackEventTracer *)a7);
  v171 = v69;
  if ( v69 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v69,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x28C00020676LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
      "PUSH: Statting item in layers",
      v144);
    ExFreePoolWithTag(v60, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v71);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v72);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v73);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v74);
    v75 = Resource;
    Resource = nullptr;
    if ( v75 != nullptr )
    {
      ExReleaseResourceLite(v75);
      KeLeaveCriticalRegion();
    }
    if ( v154.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154.m128i_i64[1]);
    return v171;
  }
  v76 = *v60;
  if ( (_WORD)v76 != 1 )
  {
    if ( v76 == 2 )
    {
      if ( v59 == -1073741772 )
        v58 = -1073741772;
    }
    else
    {
      if ( v76 != 3 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)(v76 - 2), v70);
        ExFreePoolWithTag(v60, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v77);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v78);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v79);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v80);
        v81 = Resource;
        Resource = nullptr;
        if ( v81 != nullptr )
        {
          ExReleaseResourceLite(v81);
          KeLeaveCriticalRegion();
        }
        if ( v154.m128i_i64[1] != 0 )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154.m128i_i64[1]);
        return 3221225701LL;
      }
      v58 = (a2->Iopb->OperationFlags & 4) != 0 ? -1073741766 : -1073741772;
    }
    v82 = v172;
    a2->IoStatus.Status = v58;
    a2->IoStatus.Information = 0;
    *v82 = FLT_PREOP_COMPLETE;
    ExFreePoolWithTag(v60, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v83);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v84);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v85);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v86);
    v30 = Resource;
    Resource = nullptr;
    goto LABEL_183;
  }
  v87 = a2->Iopb;
  if ( v87->MajorFunction != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Checking requested access on non-create");
  }
  else if ( (*(_DWORD *)(v87->Parameters.WMI.ProviderId + 16) & 0x10D0116) != 0 )
  {
LABEL_149:
    v53 = *((const UnionFs::UfsLayerCtx **)v60 + 10);
    v54 = (const UnionFs::UfsLayerCtx *)&v160;
    ExFreePoolWithTag(v60, 0);
    v52 = v154.m128i_i64[0];
    v10 = v175;
LABEL_150:
    v167 = v169;
    v168 = 1;
    *(__m128i *)v169 = 0;
    if ( v52 != 0 )
    {
      v175 = *((const _FLT_RELATED_OBJECTS **)a6 + 1);
      v116 = *((_QWORD *)a6 + 2);
      v176 = v116;
      if ( v116 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v116 + 8));
      inited = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(v52, 10, (UnionFs::StackEventTracer *)a7);
      if ( inited < 0 )
      {
        v117 = "PUSH: ConvertToSoftTombstone for COW";
        v118 = 0x38E0002072ELL;
LABEL_155:
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)v118,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
          v117,
          v148);
        wil::details::lambda_call<<lambda_8ab0c4d1be1614862209edea8fc22f32> >::~lambda_call<<lambda_8ab0c4d1be1614862209edea8fc22f32> >(&v167);
        if ( v169[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v169[1]);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v119);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v120);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v121);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v122);
        goto LABEL_78;
      }
      v123 = (utl::_RefCountBase *)v154.m128i_i64[1];
      v124 = (utl::_RefCountBase *)v154.m128i_i64[0];
      if ( v154.m128i_i64[1] != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v154.m128i_i64[1] + 8));
      v169[0] = v124;
      v125 = v169[1];
      v169[1] = v123;
      if ( v125 != nullptr )
        utl::_RefCountBase::_DecStrong(v125);
      v126 = Resource;
      Resource = nullptr;
      if ( v126 != nullptr )
      {
        ExReleaseResourceLite(v126);
        KeLeaveCriticalRegion();
      }
    }
    inited = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
               *((UnionFs::UfsUnionCtx **)a6 + 1),
               a2,
               v10,
               *(const _FLT_FILE_NAME_INFORMATION **)a6,
               (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
               *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
               v53,
               (UnionFs::StackEventTracer *)a7,
               (const UnionFs::UfsSiloCtx *)v161);
    if ( inited >= 0 )
    {
      v127 = v154.m128i_i64[0];
      *(_QWORD *)&v178.Length = *((_QWORD *)a6 + 1);
      v128 = (utl::_RefCountBase *)v154.m128i_i64[1];
      v178.Buffer = nullptr;
      v181 = 0;
      v182 = 22;
      *(__m128i *)v180 = 0;
      if ( v154.m128i_i64[1] != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v154.m128i_i64[1] + 8));
      v179 = v127;
      v129 = v180[0];
      v180[0] = v128;
      if ( v129 != nullptr )
        utl::_RefCountBase::_DecStrong(v129);
      inited = UnionFs::Utils::CopyItem(
                 (UnionFs::Utils *)a2,
                 (const _FLT_CALLBACK_DATA *)v53,
                 v54,
                 (const _UNICODE_STRING *)v10->Instance,
                 (const struct _FLT_INSTANCE *)(*(_QWORD *)a6 + 8LL),
                 &v178,
                 (const struct UnionFs::Utils::CopyItemParams *)a7,
                 nullptr,
                 v151);
      if ( inited < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x28F0002074FLL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
          "PUSH: Performing COW",
          v149);
        if ( v180[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v180[0]);
        wil::details::lambda_call<<lambda_8ab0c4d1be1614862209edea8fc22f32> >::~lambda_call<<lambda_8ab0c4d1be1614862209edea8fc22f32> >(&v167);
        if ( v169[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v169[1]);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v130);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v131);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v132);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v133);
        v22 = Resource;
        Resource = nullptr;
        goto LABEL_11;
      }
      v168 = 0;
      if ( v180[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v180[0]);
      wil::details::lambda_call<<lambda_8ab0c4d1be1614862209edea8fc22f32> >::~lambda_call<<lambda_8ab0c4d1be1614862209edea8fc22f32> >(&v167);
      if ( v169[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v169[1]);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v134);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v135);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v136);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v137);
      v30 = Resource;
      Resource = nullptr;
      goto LABEL_183;
    }
    v117 = "PUSH: Preparing for COW";
    v118 = 0x29800020740LL;
    goto LABEL_155;
  }
  v183[0] = &Source;
  *(__m128i *)v162 = 0;
  v163 = 0;
  v88 = *((PERESOURCE **)v60 + 10);
  v89 = v183;
  v183[1] = &v157;
  if ( (_DWORD)v156 != 2 )
    v89 = nullptr;
  _InterlockedIncrement((volatile signed __int32 *)&(*v88)->SystemResourcesList.Blink);
  v165 = *v88;
  v164 = v88;
  inited = UnionFs::UfsPathCachePayload::AllocAndInitShared(a2, (__int64)v162, a7, (__int64)v89);
  if ( inited < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inited,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x438000206B0LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
      "PUSH: Allocating cache entry",
      v145);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v163, v91);
    if ( v162[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v162[1]);
    ExFreePoolWithTag(P, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v92);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v93);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v94);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v95);
    v22 = Resource;
    Resource = nullptr;
    goto LABEL_11;
  }
  if ( inited == 260 )
  {
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v163, v90);
    if ( v162[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v162[1]);
    v60 = (unsigned __int16 *)P;
    goto LABEL_149;
  }
  v96 = v162[0];
  v97 = v162[1];
  *(__m128i *)v162 = 0;
  v173 = v96;
  v98 = *((_QWORD *)a6 + 1);
  v174 = v97;
  v161 = nullptr;
  inserted = UnionFs::Utils::CopyFromUnicodeStringToContainerRootId(
               (UnionFs::Utils *)&v163,
               (const _UNICODE_STRING *)*(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v98 + 48) + 16LL) + 2LL),
               (unsigned __int16)&v161,
               (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a7,
               v140);
  if ( inserted >= 0 )
  {
    v164 = nullptr;
    v165 = nullptr;
    v166 = 0;
    if ( *((_DWORD *)v167 + 7) == 2 )
      v107 = *((UnionFs::UfsPathCache **)v167[4] + 2);
    else
      v107 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
    v108 = v175;
    v109 = v161;
    inserted = UnionFs::UfsPathCache::InsertEntry(
                 v107,
                 v175->Instance,
                 (const UnionFs::CONTAINER_ROOT_ID *)v161,
                 (UnionFs::InsertEntryFlags)1,
                 (struct UnionFs::InsertEntryResults *)&v164,
                 (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)&v173,
                 (UnionFs::StackEventTracer *)a7,
                 nullptr);
    if ( inserted < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inserted,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x43E000206D0LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
        "PUSH: Inserting path cache payload",
        v146);
      goto LABEL_125;
    }
    if ( (_DWORD)v164 == 3 )
    {
      if ( (v166 & 1) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v111, v110);
    }
    else
    {
      inserted = UnionFs::UfsShadowFileObject::SetUp(
                   v108->FileObject,
                   a2,
                   **(const UnionFs::UfsLayerCtx ***)(*((_QWORD *)a6 + 1) + 48LL),
                   v173,
                   (struct UnionFs::CreateContext *)((char *)a6 + 24),
                   (UnionFs::StackEventTracer *)a7);
      if ( inserted < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inserted,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x45100020701LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
          "PUSH: Setting up shadow file object",
          v147);
LABEL_125:
        if ( v165 != nullptr )
        {
          ExReleaseResourceLite(v165);
          KeLeaveCriticalRegion();
        }
        if ( v109 != nullptr )
          ExFreePoolWithTag(v109, 0);
        v101 = v174;
        if ( v174 == nullptr )
          goto LABEL_113;
        goto LABEL_112;
      }
      a2->IoStatus.Status = 0;
      a2->IoStatus.Information = 1;
      *v172 = FLT_PREOP_COMPLETE;
    }
    if ( v165 != nullptr )
    {
      ExReleaseResourceLite(v165);
      KeLeaveCriticalRegion();
    }
    if ( v109 != nullptr )
      ExFreePoolWithTag(v109, 0);
    if ( v174 != nullptr )
      utl::_RefCountBase::_DecStrong(v174);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v163, v110);
    if ( v162[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v162[1]);
    ExFreePoolWithTag(P, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v112);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v113);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v114);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v115);
    v30 = Resource;
    Resource = nullptr;
    goto LABEL_183;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)inserted,
    (UnionFs::StackEventTracer *)a7,
    (UnionFs::StackEventTracer *)0x43A000206C5LL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpen",
    "PUSH: Converting insert name to container root ID",
    v145);
  if ( v161 != nullptr )
    ExFreePoolWithTag(v161, 0);
  if ( v97 != nullptr )
  {
    v101 = v97;
LABEL_112:
    utl::_RefCountBase::_DecStrong(v101);
  }
LABEL_113:
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v163, v100);
  if ( v162[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v162[1]);
  ExFreePoolWithTag(P, 0);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v102);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v103);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v104);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v157, v105);
  v106 = Resource;
  Resource = nullptr;
  if ( v106 != nullptr )
  {
    ExReleaseResourceLite(v106);
    KeLeaveCriticalRegion();
  }
  if ( v154.m128i_i64[1] != 0 )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154.m128i_i64[1]);
  return (unsigned int)inserted;
}

// ==================== 0x14000f43c: UnionFs::UnionFsFilter::PreCreateFileOpenIf(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsUnionCtx const &,_FLT_PREOP_CALLBACK_STATUS &,UnionFs::CreateContext &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PreCreateFileOpenIf(
        UnionFs::UnionFsFilter *this,
        _FLT_CALLBACK_DATA *a2,
        _FLT_RELATED_OBJECTS *a3,
        __m128i *a4,
        _FLT_PREOP_CALLBACK_STATUS *a5,
        struct UnionFs::CreateContext *a6,
        _UNICODE_STRING *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  PFILE_OBJECT FileObject; // rax
  ULONG Flags; // ebx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  UnionFs::LookupEntryFlags v14; // ebx
  UnionFs::UfsPathCache *v15; // rcx
  char v16; // r12
  __int64 v17; // rdx
  int inited; // ebx
  _UNICODE_STRING *v19; // rdx
  _UNICODE_STRING *v20; // rdx
  struct _ERESOURCE *v21; // rcx
  __int64 v23; // rcx
  utl::_RefCountBase *v24; // rax
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  utl::_RefCountBase *v27; // rcx
  char *v28; // rax
  __int64 v29; // r8
  PFLT_IO_PARAMETER_BLOCK v30; // rax
  int v31; // eax
  _UNICODE_STRING *v32; // rdx
  _UNICODE_STRING *v33; // rdx
  _UNICODE_STRING *v34; // rdx
  _UNICODE_STRING *v35; // rdx
  _UNICODE_STRING *v36; // rdx
  _UNICODE_STRING *v37; // rdx
  _UNICODE_STRING *v38; // rdx
  _UNICODE_STRING *v39; // rdx
  _UNICODE_STRING *v40; // rdx
  struct _ERESOURCE *v41; // rcx
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v43; // rdx
  struct _UNICODE_STRING v44; // xmm6
  _UNICODE_STRING *v45; // rdx
  _UNICODE_STRING *v46; // rdx
  _UNICODE_STRING *v47; // rdx
  struct _ERESOURCE *v48; // rcx
  struct _UNICODE_STRING v49; // xmm6
  const UnionFs::UfsStreamHandleCtx **v50; // r13
  FsFltWil::Details *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // ecx
  __int64 v55; // rax
  _UNICODE_STRING *v56; // rdx
  struct _ERESOURCE *v57; // rcx
  __int64 v58; // rdx
  __m128i v59; // kr00_16
  utl::_RefCountBase *v60; // rcx
  int v61; // eax
  _UNICODE_STRING *v62; // rdx
  _UNICODE_STRING *v63; // rdx
  int v64; // eax
  PWSTR Buffer; // rcx
  char v66; // r12
  _UNICODE_STRING *v67; // rdx
  _UNICODE_STRING *v68; // rdx
  _UNICODE_STRING *v69; // rdx
  const UnionFs::UfsLayerCtx **v70; // rbx
  _UNICODE_STRING *v71; // rdx
  _UNICODE_STRING *v72; // rdx
  _UNICODE_STRING *v73; // rdx
  _UNICODE_STRING *v74; // rdx
  int v75; // r13d
  _UNICODE_STRING *v76; // rdx
  _UNICODE_STRING *v77; // rdx
  _UNICODE_STRING *v78; // rdx
  _UNICODE_STRING *v79; // rdx
  struct _ERESOURCE *v80; // rcx
  __int16 v81; // ax
  _FLT_PREOP_CALLBACK_STATUS *v82; // rax
  unsigned int v83; // esi
  _UNICODE_STRING *v84; // rdx
  _UNICODE_STRING *v85; // rdx
  _UNICODE_STRING *v86; // rdx
  _UNICODE_STRING *v87; // rdx
  struct _ERESOURCE *v88; // rcx
  PFLT_IO_PARAMETER_BLOCK v89; // rax
  PERESOURCE *v90; // r12
  _QWORD *v91; // r8
  PERESOURCE v92; // rax
  _UNICODE_STRING *v93; // rdx
  _UNICODE_STRING *v94; // rdx
  _UNICODE_STRING *v95; // rdx
  _UNICODE_STRING *v96; // rdx
  _UNICODE_STRING *v97; // rdx
  _UNICODE_STRING *v98; // rdx
  UnionFs::UfsPathCachePayload *v99; // rax
  utl::_RefCountBase *v100; // rbx
  __int64 v101; // rax
  int inserted; // r15d
  _UNICODE_STRING *v103; // rdx
  utl::_RefCountBase *v104; // rcx
  _UNICODE_STRING *v105; // rdx
  _UNICODE_STRING *v106; // rdx
  _UNICODE_STRING *v107; // rdx
  _UNICODE_STRING *v108; // rdx
  struct _ERESOURCE *v109; // rcx
  UnionFs::UfsPathCache *v110; // rcx
  _FLT_RELATED_OBJECTS *v111; // r13
  PVOID v112; // rbx
  _UNICODE_STRING *v113; // rdx
  __int64 v114; // rcx
  int v115; // eax
  _UNICODE_STRING *v116; // rdx
  _UNICODE_STRING *v117; // rdx
  _UNICODE_STRING *v118; // rdx
  _UNICODE_STRING *v119; // rdx
  _UNICODE_STRING *v120; // rdx
  _UNICODE_STRING *v121; // rdx
  _FLT_RELATED_OBJECTS *v122; // r13
  _UNICODE_STRING *v123; // rdx
  _UNICODE_STRING *v124; // rdx
  _UNICODE_STRING *v125; // rdx
  _UNICODE_STRING *v126; // rdx
  const _UNICODE_STRING *Instance; // r9
  int v128; // eax
  _UNICODE_STRING *v129; // rdx
  _UNICODE_STRING *v130; // rdx
  _UNICODE_STRING *v131; // rdx
  struct UnionFs::FindAndStatResults *v132; // [rsp+28h] [rbp-E0h]
  UnionFs::StackEventTracer *v133; // [rsp+28h] [rbp-E0h]
  _FILE_STAT_INFORMATION *v134; // [rsp+28h] [rbp-E0h]
  char *v135; // [rsp+30h] [rbp-D8h]
  char *v136; // [rsp+30h] [rbp-D8h]
  char *v137; // [rsp+30h] [rbp-D8h]
  char *v138; // [rsp+30h] [rbp-D8h]
  char *v139; // [rsp+30h] [rbp-D8h]
  char *v140; // [rsp+30h] [rbp-D8h]
  char *v141; // [rsp+30h] [rbp-D8h]
  char *v142; // [rsp+30h] [rbp-D8h]
  char *v143; // [rsp+30h] [rbp-D8h]
  char *v144; // [rsp+30h] [rbp-D8h]
  char *v145; // [rsp+30h] [rbp-D8h]
  char *v146; // [rsp+30h] [rbp-D8h]
  char *v147; // [rsp+30h] [rbp-D8h]
  UnionFs::StackEventTracer *v148; // [rsp+38h] [rbp-D0h]
  UnionFs::UfsSiloCtx *v149; // [rsp+48h] [rbp-C0h]
  UnionFs::UfsSiloCtx *v150; // [rsp+48h] [rbp-C0h]
  __m128i v151; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v152; // [rsp+68h] [rbp-A0h]
  PERESOURCE Resource; // [rsp+78h] [rbp-90h]
  __int64 v154; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING v155; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING Source; // [rsp+98h] [rbp-70h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B8h] [rbp-50h] BYREF
  PVOID v159; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v160; // [rsp+C8h] [rbp-40h] BYREF
  utl::_RefCountBase *v161[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v162; // [rsp+E8h] [rbp-20h] BYREF
  PERESOURCE *v163; // [rsp+F8h] [rbp-10h] BYREF
  PERESOURCE v164; // [rsp+100h] [rbp-8h]
  __int64 v165; // [rsp+108h] [rbp+0h]
  unsigned int v166; // [rsp+110h] [rbp+8h] BYREF
  _FLT_RELATED_OBJECTS *v167; // [rsp+118h] [rbp+10h]
  __m128i *v168; // [rsp+120h] [rbp+18h] BYREF
  char v169; // [rsp+128h] [rbp+20h]
  UnionFs::UfsPathCachePayload *v170; // [rsp+130h] [rbp+28h] BYREF
  utl::_RefCountBase *v171; // [rsp+138h] [rbp+30h]
  _FLT_PREOP_CALLBACK_STATUS *v172; // [rsp+140h] [rbp+38h]
  __int64 v173; // [rsp+148h] [rbp+40h]
  struct _UNICODE_STRING v174; // [rsp+158h] [rbp+50h] BYREF
  _UNICODE_STRING v175; // [rsp+168h] [rbp+60h] BYREF
  __int64 v176; // [rsp+178h] [rbp+70h]
  utl::_RefCountBase *v177[2]; // [rsp+180h] [rbp+78h]
  __int64 v178; // [rsp+190h] [rbp+88h]
  int v179; // [rsp+198h] [rbp+90h]
  _QWORD v180[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v181[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  utl::_RefCountBase *v182[2]; // [rsp+1C8h] [rbp+C0h]
  __int64 v183; // [rsp+1D8h] [rbp+D0h]
  int v184; // [rsp+1E0h] [rbp+D8h]
  _BYTE v185[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v186[8]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v187[15]; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE v188[80]; // [rsp+278h] [rbp+170h] BYREF

  *a5 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  v159 = a8;
  FileObject = a3->FileObject;
  v168 = a4;
  v167 = a3;
  v172 = a5;
  Flags = FileObject->Flags;
  Iopb = a2->Iopb;
  v14 = (Flags & 0x20000) == 0;
  if ( Iopb->MajorFunction != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Checking requested access on non-create");
  }
  else if ( (*(_DWORD *)(Iopb->Parameters.WMI.ProviderId + 16) & 0x10D0116) != 0 )
  {
    v14 |= 8u;
  }
  v154 = 0;
  v151 = 0;
  v152 = 0;
  Resource = nullptr;
  v151.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  v155 = 0;
  Source = 0;
  if ( a4[1].m128i_i32[3] == 2 )
    v15 = *(UnionFs::UfsPathCache **)(a4[2].m128i_i64[0] + 16);
  else
    v15 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v16 = 0;
  inited = UnionFs::UfsPathCache::LookupEntry(
             v15,
             a3->Instance,
             *(_FLT_FILE_NAME_INFORMATION **)a6,
             v14,
             (UnionFs::LookupEntryResults *)&v151,
             a7);
  if ( inited < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inited,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x11F00020779LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
      "PUSH: Cache lookup",
      v135);
LABEL_10:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v19);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v20);
    v21 = Resource;
    Resource = nullptr;
LABEL_11:
    if ( v21 != nullptr )
    {
      ExReleaseResourceLite(v21);
      KeLeaveCriticalRegion();
    }
    if ( v152.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v152.m128i_i64[1]);
    return (unsigned int)inited;
  }
  DestinationString = 0;
  if ( v151.m128i_i32[1] != 0 )
  {
    if ( (v151.m128i_i8[8] & 4) != 0 )
    {
      if ( v151.m128i_i32[1] == 1 )
      {
        v23 = v152.m128i_i64[1];
        *((_QWORD *)a6 + 4) = v152.m128i_i64[0];
        v24 = *((utl::_RefCountBase **)a6 + 5);
        v152 = 0;
        *((_QWORD *)a6 + 5) = v23;
        if ( v24 != nullptr )
          utl::_RefCountBase::_DecStrong(v24);
        *((_BYTE *)a6 + 48) = 1;
      }
      else
      {
        a2->IoStatus.Status = -1073741766;
        a2->IoStatus.Information = 0;
        *a5 = FLT_PREOP_COMPLETE;
      }
      goto LABEL_79;
    }
    v17 = 1;
    if ( (_DWORD)v154 == 1 )
    {
      *(_DWORD *)(*((_QWORD *)a6 + 3) + 8LL) |= 8u;
LABEL_79:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, (_UNICODE_STRING *)v17);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v62);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v63);
      v41 = Resource;
      Resource = nullptr;
LABEL_187:
      if ( v41 != nullptr )
      {
        ExReleaseResourceLite(v41);
        KeLeaveCriticalRegion();
      }
      if ( v152.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v152.m128i_i64[1]);
      return 0;
    }
    v25 = *(unsigned __int16 *)(v152.m128i_i64[0] + 160);
    if ( (_WORD)v25 == 4 )
    {
      if ( v152.m128i_i64[0] == -208 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v25, 1);
        v17 = 1;
      }
      if ( v151.m128i_i32[1] == 1 )
        goto LABEL_79;
      goto LABEL_30;
    }
    if ( v151.m128i_i32[1] != 1 )
    {
LABEL_30:
      v26 = Resource;
      Resource = nullptr;
      if ( v26 != nullptr )
      {
        ExReleaseResourceLite(v26);
        KeLeaveCriticalRegion();
      }
      v27 = (utl::_RefCountBase *)v152.m128i_i64[1];
      v152 = 0u;
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong(v27);
      goto LABEL_34;
    }
    v30 = a2->Iopb;
    if ( v30->MajorFunction != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("Checking requested access on non-create");
LABEL_40:
      v31 = UnionFs::UfsShadowFileObject::SetUp(
              a3->FileObject,
              a2,
              **(const UnionFs::UfsLayerCtx ***)(*((_QWORD *)a6 + 1) + 48LL),
              (UnionFs::UfsPathCachePayload *)v152.m128i_i64[0],
              (struct UnionFs::CreateContext *)((char *)a6 + 24),
              (UnionFs::StackEventTracer *)a7);
      inited = v31;
      if ( v31 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v31,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x230000207DELL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
          "PUSH: Setting up shadow file object",
          v136);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v33);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v34);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v35);
        v21 = Resource;
        Resource = nullptr;
        goto LABEL_11;
      }
      a2->IoStatus.Status = 0;
      a2->IoStatus.Information = 1;
      *a5 = FLT_PREOP_COMPLETE;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v32);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v39);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v40);
      v41 = Resource;
      Resource = nullptr;
      goto LABEL_187;
    }
    if ( (*(_DWORD *)(v30->Parameters.WMI.ProviderId + 16) & 0x10D0116) == 0 )
      goto LABEL_40;
    v166 = 0;
    inited = UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess(
               (UnionFs::UfsPathCachePayload *)v152.m128i_i64[0],
               a2,
               &v166,
               (UnionFs::StackEventTracer *)a7,
               true);
    if ( inited < 0 )
    {
      v28 = "PUSH: Checking caller access from cache";
      v29 = 0x28A000207CFLL;
      goto LABEL_45;
    }
    v16 = 1;
  }
LABEL_34:
  if ( (_DWORD)v154 == 2 )
  {
    inited = UnionFs::Utils::ReplaceFirstSubstring(
               (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
               &v155,
               &Source,
               &DestinationString,
               (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
               (UnionFs::StackEventTracer *)v135);
    if ( inited < 0 )
    {
      v28 = "PUSH: Replacing substring";
      v29 = 0x382000207FELL;
LABEL_45:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inited,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)v29,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
        v28,
        v135);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v36);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v37);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v38);
      v21 = Resource;
      Resource = nullptr;
      goto LABEL_11;
    }
  }
  if ( DestinationString.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v185,
                                                      *(unsigned __int16 *)(*(_QWORD *)a6 + 10LL),
                                                      1279685446);
    if ( &DestinationString != UniqueUnicodeString )
    {
      v44 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v43);
      DestinationString = v44;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v185, v43);
    if ( DestinationString.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x3920002080ALL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
        "ORIGIN: Allocating scratch path for layer lookup",
        v135);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v45);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v46);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v47);
      v48 = Resource;
      Resource = nullptr;
LABEL_92:
      if ( v48 != nullptr )
      {
        ExReleaseResourceLite(v48);
        KeLeaveCriticalRegion();
      }
      if ( v152.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v152.m128i_i64[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)a6 + 8LL));
  }
  v49 = DestinationString;
  v50 = (const UnionFs::UfsStreamHandleCtx **)((char *)a6 + 24);
  v51 = (FsFltWil::Details *)(*((_QWORD *)a6 + 3) + 80LL);
  v174 = DestinationString;
  DestinationString = 0;
  if ( v51 != (FsFltWil::Details *)&v174 )
  {
    v174 = 0;
    FsFltWil::Details::FreeUnicodeString(v51, (_UNICODE_STRING *)v17);
    *(struct _UNICODE_STRING *)v51 = v49;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v174, (_UNICODE_STRING *)v17);
  if ( v16 != 0 )
  {
    if ( v151.m128i_i32[1] == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v53, v52);
    v54 = v152.m128i_i32[0];
    v172 = *((_FLT_PREOP_CALLBACK_STATUS **)a6 + 1);
    v55 = *((_QWORD *)a6 + 2);
    v173 = v55;
    if ( v55 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v55 + 8));
    inited = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(v54, 11, (UnionFs::StackEventTracer *)a7);
    if ( inited >= 0 )
    {
      v57 = Resource;
      v168 = &v151;
      v169 = 1;
      Resource = nullptr;
      if ( v57 != nullptr )
      {
        ExReleaseResourceLite(v57);
        KeLeaveCriticalRegion();
      }
      inited = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
                 *((UnionFs::UfsUnionCtx **)a6 + 1),
                 a2,
                 a3,
                 *(const _FLT_FILE_NAME_INFORMATION **)a6,
                 (const _UNICODE_STRING *)*v50 + 5,
                 *v50,
                 *(const UnionFs::UfsLayerCtx **)(v152.m128i_i64[0] + 32),
                 (UnionFs::StackEventTracer *)a7,
                 (const UnionFs::UfsSiloCtx *)v159);
      if ( inited >= 0 )
      {
        v58 = v152.m128i_i64[0];
        *(_QWORD *)&v175.Length = *((_QWORD *)a6 + 1);
        v59 = v152;
        v175.Buffer = nullptr;
        v178 = 0;
        v179 = 22;
        *(__m128i *)v177 = 0;
        if ( v152.m128i_i64[1] != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v152.m128i_i64[1] + 8));
          v58 = v152.m128i_i64[0];
        }
        v176 = v59.m128i_i64[0];
        v60 = v177[0];
        v177[0] = (utl::_RefCountBase *)v59.m128i_i64[1];
        if ( v60 != nullptr )
        {
          utl::_RefCountBase::_DecStrong(v60);
          v58 = v152.m128i_i64[0];
        }
        v61 = UnionFs::Utils::CopyItem(
                (UnionFs::Utils *)a2,
                *(const _FLT_CALLBACK_DATA **)(v58 + 32),
                (const UnionFs::UfsLayerCtx *)(v58 + 48),
                (const _UNICODE_STRING *)a3->Instance,
                (const struct _FLT_INSTANCE *)(*(_QWORD *)a6 + 8LL),
                &v175,
                (const struct UnionFs::Utils::CopyItemParams *)a7,
                nullptr,
                v149);
        inited = v61;
        if ( v61 >= 0 )
        {
          v169 = 0;
          if ( v177[0] != nullptr )
            utl::_RefCountBase::_DecStrong(v177[0]);
          wil::details::lambda_call<<lambda_dccf1e3402c4043199ac815f39284455> >::~lambda_call<<lambda_dccf1e3402c4043199ac815f39284455> >(&v168);
          goto LABEL_79;
        }
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v61,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x29000020846LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
          "PUSH: Performing COW",
          v139);
        if ( v177[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v177[0]);
      }
      else
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)inited,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x29700020837LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
          "PUSH: Preparing for COW",
          v138);
      }
      wil::details::lambda_call<<lambda_dccf1e3402c4043199ac815f39284455> >::~lambda_call<<lambda_dccf1e3402c4043199ac815f39284455> >(&v168);
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inited,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x3980002081FLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
        "PUSH: ConvertToSoftTombstone for COW",
        v137);
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v56);
    goto LABEL_10;
  }
  if ( v152.m128i_i64[0] != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v53, v52);
  v187[0] = off_140053600;
  v187[13] = v187;
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, v186);
  memset(v188, 0, 0x48u);
  v64 = UnionFs::Utils::StatItemAsCaller(
          (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
          (const _UNICODE_STRING *)a2,
          (const _FLT_CALLBACK_DATA *)a3->Instance,
          (const struct _FLT_INSTANCE *)v188,
          (_FILE_STAT_INFORMATION *)a7,
          (UnionFs::StackEventTracer *)v159,
          v148);
  Buffer = a7[7].Buffer;
  inited = v64;
  a7[7].Buffer = nullptr;
  if ( Buffer != nullptr )
    (*(void (__fastcall **)(PWSTR))(*(_QWORD *)Buffer + 24LL))(Buffer);
  v66 = 0;
  if ( inited >= 0 )
    goto LABEL_79;
  if ( inited != -1073741766 )
  {
    if ( inited != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inited,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0xE700020865LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
        "PUSH: Querying stat information",
        v140);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v67);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v68);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v69);
      v21 = Resource;
      Resource = nullptr;
      goto LABEL_11;
    }
    v66 = 1;
  }
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
  v70 = (const UnionFs::UfsLayerCtx **)P;
  if ( P == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x3FD0002087CLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
      "ORIGIN: Allocating findAndStatResults",
      v140);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v71);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v72);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v73);
    v48 = Resource;
    Resource = nullptr;
    goto LABEL_92;
  }
  v132 = (struct UnionFs::FindAndStatResults *)P;
  v160 = 0;
  *((_QWORD *)P + 11) = &v160;
  v75 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
          *((UnionFs::UfsUnionCtx **)a6 + 1),
          a2,
          (const _UNICODE_STRING *)*v50 + 5,
          *v50,
          v132,
          (UnionFs::StackEventTracer *)a7);
  if ( v75 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v75,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0xE90002088ALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
      "PUSH: Statting item in layers",
      v141);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v76);
    ExFreePoolWithTag(v70, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v77);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v78);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v79);
    v80 = Resource;
    Resource = nullptr;
    if ( v80 != nullptr )
    {
      ExReleaseResourceLite(v80);
      KeLeaveCriticalRegion();
    }
    if ( v152.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v152.m128i_i64[1]);
    return (unsigned int)v75;
  }
  v81 = *(_WORD *)v70;
  if ( *(_WORD *)v70 == 2 )
  {
    if ( v66 == 0 )
    {
      v82 = v172;
      a2->IoStatus.Status = -1073741766;
      a2->IoStatus.Information = 0;
      *v82 = FLT_PREOP_COMPLETE;
    }
    goto LABEL_186;
  }
  if ( v81 == 3 )
  {
    if ( v66 != 0
      || ((v83 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
                   *((UnionFs::UfsUnionCtx **)a6 + 1),
                   a2,
                   v167,
                   *(const _FLT_FILE_NAME_INFORMATION **)a6,
                   (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
                   *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
                   v70[10],
                   (UnionFs::StackEventTracer *)a7,
                   (const UnionFs::UfsSiloCtx *)v159))
        & 0x80000000) == 0 )
    {
LABEL_186:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v74);
      ExFreePoolWithTag(v70, 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v129);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v130);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v131);
      v41 = Resource;
      Resource = nullptr;
      goto LABEL_187;
    }
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)v83,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0xEA000208ABLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
      "PUSH: Preparing for scratch create",
      v142);
    goto LABEL_111;
  }
  if ( v81 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(1, v74);
  v89 = a2->Iopb;
  v90 = (PERESOURCE *)v70[10];
  if ( v89->MajorFunction != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Checking requested access on non-create");
  }
  else if ( (*(_DWORD *)(v89->Parameters.WMI.ProviderId + 16) & 0x10D0116) != 0 )
  {
    goto LABEL_179;
  }
  v180[0] = &Source;
  v91 = v180;
  v180[1] = &v155;
  if ( (_DWORD)v154 != 2 )
    v91 = nullptr;
  v92 = *v90;
  *(__m128i *)v161 = 0;
  v162 = 0;
  _InterlockedIncrement((volatile signed __int32 *)&v92->SystemResourcesList.Blink);
  v164 = *v90;
  v163 = v90;
  inited = UnionFs::UfsPathCachePayload::AllocAndInitShared(a2, (__int64)v161, a7, (__int64)v91);
  if ( inited < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inited,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x456000208CALL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
      "PUSH: Allocating cache entry",
      v143);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v162, v94);
    if ( v161[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v161[1]);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v95);
    ExFreePoolWithTag(P, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v96);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v97);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v98);
    v21 = Resource;
    Resource = nullptr;
    goto LABEL_11;
  }
  if ( inited != 260 )
  {
    v99 = v161[0];
    v100 = v161[1];
    *(__m128i *)v161 = 0;
    v170 = v99;
    v101 = *((_QWORD *)a6 + 1);
    v171 = v100;
    v159 = nullptr;
    inserted = UnionFs::Utils::CopyFromUnicodeStringToContainerRootId(
                 (UnionFs::Utils *)&v162,
                 (const _UNICODE_STRING *)*(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v101 + 48) + 16LL) + 2LL),
                 (unsigned __int16)&v159,
                 (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a7,
                 v133);
    if ( inserted >= 0 )
    {
      v163 = nullptr;
      v164 = nullptr;
      v165 = 0;
      if ( v168[1].m128i_i32[3] == 2 )
        v110 = *(UnionFs::UfsPathCache **)(v168[2].m128i_i64[0] + 16);
      else
        v110 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
      v111 = v167;
      v112 = v159;
      inserted = UnionFs::UfsPathCache::InsertEntry(
                   v110,
                   v167->Instance,
                   (const UnionFs::CONTAINER_ROOT_ID *)v159,
                   (UnionFs::InsertEntryFlags)1,
                   (struct UnionFs::InsertEntryResults *)&v163,
                   (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)&v170,
                   (UnionFs::StackEventTracer *)a7,
                   nullptr);
      if ( inserted >= 0 )
      {
        if ( (_DWORD)v163 == 3 )
        {
          if ( (v165 & 1) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v114, v113);
        }
        else
        {
          v115 = UnionFs::UfsShadowFileObject::SetUp(
                   v111->FileObject,
                   a2,
                   **(const UnionFs::UfsLayerCtx ***)(*((_QWORD *)a6 + 1) + 48LL),
                   v170,
                   (struct UnionFs::CreateContext *)((char *)a6 + 24),
                   (UnionFs::StackEventTracer *)a7);
          v83 = v115;
          if ( v115 < 0 )
          {
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v115,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x1300002091ELL,
              (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
              "PUSH: Setting up shadow file object",
              v145);
            if ( v164 != nullptr )
            {
              ExReleaseResourceLite(v164);
              KeLeaveCriticalRegion();
            }
            if ( v112 != nullptr )
              ExFreePoolWithTag(v112, 0);
            if ( v171 != nullptr )
              utl::_RefCountBase::_DecStrong(v171);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v162, v116);
            if ( v161[1] != nullptr )
              utl::_RefCountBase::_DecStrong(v161[1]);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v117);
            ExFreePoolWithTag(P, 0);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v118);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v119);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v120);
            v88 = Resource;
            Resource = nullptr;
            goto LABEL_112;
          }
          a2->IoStatus.Status = 0;
          a2->IoStatus.Information = 1;
          *v172 = FLT_PREOP_COMPLETE;
        }
        if ( v164 != nullptr )
        {
          ExReleaseResourceLite(v164);
          KeLeaveCriticalRegion();
        }
        if ( v112 != nullptr )
          ExFreePoolWithTag(v112, 0);
        if ( v171 != nullptr )
          utl::_RefCountBase::_DecStrong(v171);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v162, v113);
        if ( v161[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v161[1]);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v121);
        ExFreePoolWithTag(P, 0);
        goto LABEL_79;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inserted,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x457000208ECLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
        "PUSH: Inserting path cache payload",
        v144);
      if ( v164 != nullptr )
      {
        ExReleaseResourceLite(v164);
        KeLeaveCriticalRegion();
      }
      if ( v112 != nullptr )
        ExFreePoolWithTag(v112, 0);
      v104 = v171;
      if ( v171 == nullptr )
        goto LABEL_135;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inserted,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x459000208E1LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
        "PUSH: Converting insert name to container root ID",
        v143);
      if ( v159 != nullptr )
        ExFreePoolWithTag(v159, 0);
      if ( v100 == nullptr )
        goto LABEL_135;
      v104 = v100;
    }
    utl::_RefCountBase::_DecStrong(v104);
LABEL_135:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v162, v103);
    if ( v161[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v161[1]);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v105);
    ExFreePoolWithTag(P, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v106);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v107);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v108);
    v109 = Resource;
    Resource = nullptr;
    goto LABEL_138;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v162, v93);
  if ( v161[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v161[1]);
  v70 = (const UnionFs::UfsLayerCtx **)P;
LABEL_179:
  v122 = v167;
  inserted = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
               *((UnionFs::UfsUnionCtx **)a6 + 1),
               a2,
               v167,
               *(const _FLT_FILE_NAME_INFORMATION **)a6,
               (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
               *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
               (const UnionFs::UfsLayerCtx *)v90,
               (UnionFs::StackEventTracer *)a7,
               (const UnionFs::UfsSiloCtx *)v159);
  if ( inserted >= 0 )
  {
    Instance = (const _UNICODE_STRING *)v122->Instance;
    v181[0] = *((_QWORD *)a6 + 1);
    v134 = (_FILE_STAT_INFORMATION *)(*(_QWORD *)a6 + 8LL);
    *(__m128i *)&v181[1] = 0;
    v183 = 0;
    *(__m128i *)v182 = 0;
    v184 = 22;
    v128 = UnionFs::Utils::CopyItem(
             (UnionFs::Utils *)a2,
             (const _FLT_CALLBACK_DATA *)v90,
             (const UnionFs::UfsLayerCtx *)&v160,
             Instance,
             (const struct _FLT_INSTANCE *)v134,
             (const _UNICODE_STRING *)v181,
             (const struct UnionFs::Utils::CopyItemParams *)a7,
             nullptr,
             v150);
    v83 = v128;
    if ( v128 >= 0 )
    {
      if ( v182[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v182[0]);
      goto LABEL_186;
    }
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v128,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x2910002094FLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
      "PUSH: Performing COW",
      v147);
    if ( v182[0] != nullptr )
      utl::_RefCountBase::_DecStrong(v182[0]);
LABEL_111:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v84);
    ExFreePoolWithTag(v70, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v85);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v86);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v87);
    v88 = Resource;
    Resource = nullptr;
LABEL_112:
    if ( v88 != nullptr )
    {
      ExReleaseResourceLite(v88);
      KeLeaveCriticalRegion();
    }
    if ( v152.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v152.m128i_i64[1]);
    return v83;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)inserted,
    (UnionFs::StackEventTracer *)a7,
    (UnionFs::StackEventTracer *)0x2960002093BLL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOpenIf",
    "PUSH: Preparing for COW",
    v146);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v160, v123);
  ExFreePoolWithTag(v70, 0);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v124);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v125);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v126);
  v109 = Resource;
  Resource = nullptr;
LABEL_138:
  if ( v109 != nullptr )
  {
    ExReleaseResourceLite(v109);
    KeLeaveCriticalRegion();
  }
  if ( v152.m128i_i64[1] != 0 )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v152.m128i_i64[1]);
  return (unsigned int)inserted;
}

// ==================== 0x140010768: UnionFs::UnionFsFilter::PreCreateFileOverwrite(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsUnionCtx const &,_FLT_PREOP_CALLBACK_STATUS &,UnionFs::CreateContext &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PreCreateFileOverwrite(
        UnionFs::UnionFsFilter *this,
        _UNICODE_STRING *a2,
        _FLT_RELATED_OBJECTS *a3,
        const UnionFs::UfsUnionCtx *a4,
        _FLT_PREOP_CALLBACK_STATUS *a5,
        struct UnionFs::CreateContext *a6,
        _UNICODE_STRING *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  char v9; // si
  PFILE_OBJECT FileObject; // rax
  char v12; // r9
  UnionFs::LookupEntryFlags v13; // r9d
  bool v14; // zf
  UnionFs::UfsPathCache *v15; // rcx
  __int64 Buffer; // rdx
  int v17; // ebx
  _UNICODE_STRING *v18; // rdx
  _UNICODE_STRING *v19; // rdx
  struct _ERESOURCE *v20; // rcx
  const UnionFs::UfsLayerCtx *v22; // r12
  const UnionFs::UfsLayerCtx *v23; // r13
  NTSTATUS v24; // esi
  __int64 v25; // rcx
  utl::_RefCountBase *v26; // rax
  __int64 v27; // rcx
  _UNICODE_STRING *v28; // rdx
  _UNICODE_STRING *v29; // rdx
  _UNICODE_STRING *v30; // rdx
  _UNICODE_STRING *v31; // rdx
  struct _ERESOURCE *v32; // rcx
  const struct _FLT_INSTANCE *HostSilo; // rax
  _UNICODE_STRING *v34; // rdx
  _UNICODE_STRING *v35; // rdx
  struct _ERESOURCE *v36; // rcx
  utl::_RefCountBase *v37; // rcx
  _UNICODE_STRING *v38; // rdx
  _UNICODE_STRING *v39; // rdx
  _UNICODE_STRING *v40; // rdx
  _UNICODE_STRING *v41; // rdx
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v43; // rdx
  struct _UNICODE_STRING v44; // xmm6
  _UNICODE_STRING *v45; // rdx
  _UNICODE_STRING *v46; // rdx
  _UNICODE_STRING *v47; // rdx
  _UNICODE_STRING *v48; // rdx
  struct _ERESOURCE *v49; // rcx
  struct _UNICODE_STRING v50; // xmm6
  FsFltWil::Details *v51; // rbx
  utl::_RefCountBase *v52; // rcx
  int v53; // eax
  int v54; // r12d
  NTSTATUS v55; // esi
  int v56; // r13d
  _UNICODE_STRING *v57; // rdx
  _UNICODE_STRING *v58; // rdx
  _UNICODE_STRING *v59; // rdx
  _UNICODE_STRING *v60; // rdx
  struct _ERESOURCE *v61; // rcx
  unsigned __int16 *v62; // rbx
  _UNICODE_STRING *v63; // rdx
  _UNICODE_STRING *v64; // rdx
  _UNICODE_STRING *v65; // rdx
  _UNICODE_STRING *v66; // rdx
  int v67; // eax
  __int64 v68; // rdx
  _UNICODE_STRING *v69; // rdx
  _UNICODE_STRING *v70; // rdx
  _UNICODE_STRING *v71; // rdx
  _UNICODE_STRING *v72; // rdx
  struct _ERESOURCE *v73; // rcx
  int v74; // eax
  _UNICODE_STRING *v75; // rdx
  _UNICODE_STRING *v76; // rdx
  _UNICODE_STRING *v77; // rdx
  _UNICODE_STRING *v78; // rdx
  struct _ERESOURCE *v79; // rcx
  utl::_RefCountBase *v80; // rax
  _UNICODE_STRING *v81; // rdx
  _UNICODE_STRING *v82; // rdx
  _UNICODE_STRING *v83; // rdx
  _UNICODE_STRING *v84; // rdx
  struct _ERESOURCE *v85; // rcx
  _FLT_RELATED_OBJECTS *v86; // rsi
  __int64 v87; // rax
  char *v88; // rax
  __int64 v89; // r8
  _UNICODE_STRING *v90; // rdx
  _UNICODE_STRING *v91; // rdx
  _UNICODE_STRING *v92; // rdx
  _UNICODE_STRING *v93; // rdx
  utl::_RefCountBase *v94; // rax
  utl::_RefCountBase *v95; // rcx
  utl::_RefCountBase *v96; // rcx
  struct _ERESOURCE *v97; // rcx
  utl::_RefCountBase *v98; // rcx
  utl::_RefCountBase *v99; // rax
  utl::_RefCountBase *v100; // rcx
  utl::_RefCountBase *v101; // rax
  _UNICODE_STRING *v102; // rdx
  _UNICODE_STRING *v103; // rdx
  _UNICODE_STRING *v104; // rdx
  char *v105; // [rsp+30h] [rbp-D8h]
  char *v106; // [rsp+30h] [rbp-D8h]
  char *v107; // [rsp+30h] [rbp-D8h]
  char *v108; // [rsp+30h] [rbp-D8h]
  char *v109; // [rsp+30h] [rbp-D8h]
  UnionFs::StackEventTracer *v110; // [rsp+38h] [rbp-D0h]
  UnionFs::UfsSiloCtx *v111; // [rsp+48h] [rbp-C0h]
  char v112; // [rsp+58h] [rbp-B0h]
  struct _UNICODE_STRING DestinationString_8; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v114; // [rsp+78h] [rbp-90h] BYREF
  utl::_RefCountBase *v115[2]; // [rsp+88h] [rbp-80h]
  PERESOURCE Resource; // [rsp+98h] [rbp-70h]
  __int64 v117; // [rsp+A0h] [rbp-68h]
  _UNICODE_STRING v118; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v120; // [rsp+C8h] [rbp-40h] BYREF
  utl::_RefCountBase *v121[2]; // [rsp+D8h] [rbp-30h] BYREF
  const UnionFs::UfsLayerCtx *v122; // [rsp+E8h] [rbp-20h]
  PVOID P; // [rsp+F0h] [rbp-18h] BYREF
  _FLT_RELATED_OBJECTS *v124; // [rsp+F8h] [rbp-10h]
  __int64 v125; // [rsp+100h] [rbp-8h]
  utl::_RefCountBase **v126; // [rsp+108h] [rbp+0h] BYREF
  char v127; // [rsp+110h] [rbp+8h]
  UnionFs::StackEventTracer *v128; // [rsp+118h] [rbp+10h]
  struct _UNICODE_STRING v129; // [rsp+128h] [rbp+20h] BYREF
  _UNICODE_STRING v130; // [rsp+138h] [rbp+30h] BYREF
  utl::_RefCountBase *v131; // [rsp+148h] [rbp+40h]
  utl::_RefCountBase *v132[2]; // [rsp+150h] [rbp+48h]
  __int64 v133; // [rsp+160h] [rbp+58h]
  int v134; // [rsp+168h] [rbp+60h]
  _BYTE v135[16]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v136[8]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v137[14]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v138[10]; // [rsp+1F8h] [rbp+F0h] BYREF
  _DWORD v139[20]; // [rsp+248h] [rbp+140h] BYREF

  v9 = 0;
  *a5 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  v121[0] = (utl::_RefCountBase *)a5;
  FileObject = a3->FileObject;
  v124 = a3;
  v128 = a8;
  v12 = ~(unsigned __int8)(FileObject->Flags >> 17);
  v114 = 0;
  v13 = v12 & 1 | 8;
  *(__m128i *)v115 = 0;
  Resource = nullptr;
  v14 = *((_DWORD *)a4 + 7) == 2;
  v117 = 0;
  v118 = 0;
  v114.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  Source = 0;
  if ( v14 )
    v15 = *(UnionFs::UfsPathCache **)(*((_QWORD *)a4 + 4) + 16LL);
  else
    v15 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v17 = UnionFs::UfsPathCache::LookupEntry(
          v15,
          a3->Instance,
          *(_FLT_FILE_NAME_INFORMATION **)a6,
          v13,
          (UnionFs::LookupEntryResults *)&v114,
          a7);
  if ( v17 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v17,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x22500020974LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
      "PUSH: Cache lookup",
      v105);
LABEL_6:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v18);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v19);
    v20 = Resource;
    Resource = nullptr;
LABEL_7:
    if ( v20 != nullptr )
    {
      ExReleaseResourceLite(v20);
      KeLeaveCriticalRegion();
    }
    if ( v115[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v115[1]);
    return (unsigned int)v17;
  }
  v112 = 0;
  v122 = nullptr;
  v22 = nullptr;
  v23 = nullptr;
  DestinationString_8 = 0;
  v120 = 0;
  if ( v114.m128i_i32[1] != 0 )
  {
    Buffer = 1;
    if ( (v114.m128i_i8[8] & 4) != 0 )
    {
      v24 = -1073741772;
      v25 = *(unsigned int *)(*(_QWORD *)&a2[1].Length + 32LL);
      if ( v114.m128i_i32[1] != 1 )
        v24 = -1073741766;
      if ( (v25 & 1) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v25, 1);
      v26 = v121[0];
      LODWORD(a2[1].Buffer) = v24;
      *(_QWORD *)&a2[2].Length = 0;
      *(_DWORD *)v26 = 4;
      goto LABEL_128;
    }
    if ( (_DWORD)v117 == 1 )
    {
      *(_DWORD *)(*((_QWORD *)a6 + 3) + 8LL) |= 8u;
      goto LABEL_128;
    }
    v27 = *((unsigned __int16 *)v115[0] + 80);
    if ( (_WORD)v27 == 4 )
    {
      if ( v115[0] == (utl::_RefCountBase *)-208LL )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, 1);
        Buffer = 1;
      }
      if ( v114.m128i_i32[1] == 1 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)&a2[1].Length + 32LL) & 0x40) == 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Failing overwrite on exact match for renamed tombstone");
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC00000BALL,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x388000209B3LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
          "ORIGIN: Attempt to overwrite a directory by opening it as a non-directory",
          v105);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v28);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v29);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v30);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v31);
        v32 = Resource;
        Resource = nullptr;
        if ( v32 != nullptr )
        {
          ExReleaseResourceLite(v32);
          KeLeaveCriticalRegion();
        }
        if ( v115[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v115[1]);
        return 3221225658LL;
      }
      goto LABEL_37;
    }
    if ( v114.m128i_i32[1] != 1 )
    {
LABEL_37:
      v36 = Resource;
      Resource = nullptr;
      if ( v36 != nullptr )
      {
        ExReleaseResourceLite(v36);
        KeLeaveCriticalRegion();
      }
      v37 = v115[1];
      v115[1] = nullptr;
      v115[0] = nullptr;
      if ( v37 != nullptr )
        utl::_RefCountBase::_DecStrong(v37);
      goto LABEL_41;
    }
    memset(v139, 0, 0x48u);
    HostSilo = (const struct _FLT_INSTANCE *)PsGetHostSilo();
    v17 = UnionFs::Utils::StatItemAsCaller(
            (utl::_RefCountBase *)((char *)v115[0] + 48),
            a2,
            **(const _FLT_CALLBACK_DATA ***)(*((_QWORD *)v115[0] + 4) + 8LL),
            HostSilo,
            (const struct _EJOB *)v139,
            (_FILE_STAT_INFORMATION *)a7,
            v110);
    if ( v17 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v17,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x226000209CCLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
        "PUSH: Stat layer item",
        v105);
      goto LABEL_35;
    }
    v9 = v139[17];
    v112 = 1;
  }
LABEL_41:
  if ( (_DWORD)v117 == 2 )
  {
    v17 = UnionFs::Utils::ReplaceFirstSubstring(
            (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
            &v118,
            &Source,
            &DestinationString_8,
            (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
            (UnionFs::StackEventTracer *)v105);
    if ( v17 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v17,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x383000209EELL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
        "PUSH: Replacing substring",
        v105);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v39);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v40);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v41);
LABEL_44:
      v20 = Resource;
      Resource = nullptr;
      goto LABEL_7;
    }
  }
  if ( DestinationString_8.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v135,
                                                      *(unsigned __int16 *)(*(_QWORD *)a6 + 10LL),
                                                      1279685446);
    if ( &DestinationString_8 != UniqueUnicodeString )
    {
      v44 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v43);
      DestinationString_8 = v44;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v135, v43);
    if ( DestinationString_8.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x393000209FALL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
        "ORIGIN: Allocating scratch path for layer lookup",
        v105);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v45);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v46);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v47);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v48);
      v49 = Resource;
      Resource = nullptr;
LABEL_67:
      if ( v49 != nullptr )
      {
        ExReleaseResourceLite(v49);
        KeLeaveCriticalRegion();
      }
      if ( v115[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v115[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString_8, (PCUNICODE_STRING)(*(_QWORD *)a6 + 8LL));
  }
  v50 = DestinationString_8;
  v51 = (FsFltWil::Details *)(*((_QWORD *)a6 + 3) + 80LL);
  v129 = DestinationString_8;
  DestinationString_8 = 0;
  if ( v51 != (FsFltWil::Details *)&v129 )
  {
    v129 = 0;
    FsFltWil::Details::FreeUnicodeString(v51, (_UNICODE_STRING *)Buffer);
    *(struct _UNICODE_STRING *)v51 = v50;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v129, (_UNICODE_STRING *)Buffer);
  v52 = v115[0];
  if ( v115[0] != nullptr )
    goto LABEL_92;
  v137[0] = off_140053600;
  v137[13] = v137;
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, v136);
  memset(v138, 0, 0x48u);
  v53 = UnionFs::Utils::StatItemAsCaller(
          (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
          a2,
          (const _FLT_CALLBACK_DATA *)v124->Instance,
          (const struct _FLT_INSTANCE *)v138,
          (_FILE_STAT_INFORMATION *)a7,
          v128,
          v110);
  Buffer = (__int64)a7[7].Buffer;
  v54 = v53;
  a7[7].Buffer = nullptr;
  if ( Buffer != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Buffer + 24LL))(Buffer);
  v55 = -1073741772;
  v56 = -1073741766;
  if ( v54 != -1073741766 )
  {
    if ( v54 >= 0 )
    {
      v23 = nullptr;
LABEL_91:
      v9 = BYTE4(v138[8]);
      v52 = v115[0];
      v22 = v122;
LABEL_92:
      if ( (v9 & 2) == 0 )
      {
        v101 = v121[0];
        LODWORD(a2[1].Buffer) = -1073741790;
        *(_QWORD *)&a2[2].Length = 0;
        *(_DWORD *)v101 = 4;
        goto LABEL_128;
      }
      if ( v112 == 0 )
      {
LABEL_128:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, (_UNICODE_STRING *)Buffer);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v102);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v103);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v104);
        v85 = Resource;
        Resource = nullptr;
        goto LABEL_129;
      }
      v126 = v121;
      v127 = 1;
      *(__m128i *)v121 = 0;
      if ( v52 != nullptr )
      {
        if ( v22 != nullptr || v23 != nullptr )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v52, Buffer);
          v52 = v115[0];
        }
        v23 = (utl::_RefCountBase *)((char *)v52 + 48);
        v86 = v124;
        v22 = *((const UnionFs::UfsLayerCtx **)v52 + 4);
        v124 = *((_FLT_RELATED_OBJECTS **)a6 + 1);
        v87 = *((_QWORD *)a6 + 2);
        v125 = v87;
        if ( v87 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v87 + 8));
        v17 = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone((int)v52, 12, (UnionFs::StackEventTracer *)a7);
        if ( v17 < 0 )
        {
          v88 = "PUSH: ConvertToSoftTombstone for COW";
          v89 = 0x3F800020A7ELL;
LABEL_102:
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v17,
            (UnionFs::StackEventTracer *)a7,
            (UnionFs::StackEventTracer *)v89,
            (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
            v88,
            v108);
          wil::details::lambda_call<<lambda_e25f524a4f84c389c0ad324d40906465> >::~lambda_call<<lambda_e25f524a4f84c389c0ad324d40906465> >(&v126);
          if ( v121[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v121[1]);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v90);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v91);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v92);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v93);
          goto LABEL_44;
        }
        v94 = v115[1];
        v95 = v115[0];
        if ( v115[1] != nullptr )
          _InterlockedIncrement((volatile signed __int32 *)v115[1] + 2);
        v121[0] = v95;
        v96 = v121[1];
        v121[1] = v94;
        if ( v96 != nullptr )
          utl::_RefCountBase::_DecStrong(v96);
        v97 = Resource;
        Resource = nullptr;
        if ( v97 != nullptr )
        {
          ExReleaseResourceLite(v97);
          KeLeaveCriticalRegion();
        }
      }
      else
      {
        v86 = v124;
      }
      v17 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
              *((UnionFs::UfsUnionCtx **)a6 + 1),
              (const _FLT_CALLBACK_DATA *)a2,
              v86,
              *(const _FLT_FILE_NAME_INFORMATION **)a6,
              (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
              *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
              v22,
              (UnionFs::StackEventTracer *)a7,
              v128);
      if ( v17 < 0 )
      {
        v88 = "PUSH: Preparing for COW";
        v89 = 0x29500020A90LL;
        goto LABEL_102;
      }
      v98 = v115[0];
      *(_QWORD *)&v130.Length = *((_QWORD *)a6 + 1);
      v99 = v115[1];
      v130.Buffer = nullptr;
      v133 = 0;
      v134 = 22;
      *(__m128i *)v132 = 0;
      if ( v115[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v115[1] + 2);
      v131 = v98;
      v100 = v132[0];
      v132[0] = v99;
      if ( v100 != nullptr )
        utl::_RefCountBase::_DecStrong(v100);
      v17 = UnionFs::Utils::CopyItem(
              (UnionFs::Utils *)a2,
              (const _FLT_CALLBACK_DATA *)v22,
              v23,
              (const _UNICODE_STRING *)v86->Instance,
              (const struct _FLT_INSTANCE *)(*(_QWORD *)a6 + 8LL),
              &v130,
              (const struct UnionFs::Utils::CopyItemParams *)a7,
              nullptr,
              v111);
      if ( v17 >= 0 )
      {
        v127 = 0;
        if ( v132[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v132[0]);
        wil::details::lambda_call<<lambda_e25f524a4f84c389c0ad324d40906465> >::~lambda_call<<lambda_e25f524a4f84c389c0ad324d40906465> >(&v126);
        if ( v121[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v121[1]);
        goto LABEL_128;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v17,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x29200020A9FLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
        "PUSH: Performing COW",
        v109);
      if ( v132[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v132[0]);
      wil::details::lambda_call<<lambda_e25f524a4f84c389c0ad324d40906465> >::~lambda_call<<lambda_e25f524a4f84c389c0ad324d40906465> >(&v126);
      if ( v121[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v121[1]);
LABEL_35:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v34);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v35);
      goto LABEL_6;
    }
    if ( v54 != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v54,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0xF700020A18LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
        "PUSH: Querying stat information",
        v106);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v57);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v58);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v59);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v60);
      v61 = Resource;
      Resource = nullptr;
      if ( v61 != nullptr )
      {
        ExReleaseResourceLite(v61);
        KeLeaveCriticalRegion();
      }
      if ( v115[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v115[1]);
      return (unsigned int)v54;
    }
  }
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
  v62 = (unsigned __int16 *)P;
  if ( P == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x40000020A24LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
      "ORIGIN: Allocating findAndStatResults",
      v106);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v63);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v64);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v65);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v66);
    v49 = Resource;
    Resource = nullptr;
    goto LABEL_67;
  }
  *((_QWORD *)P + 11) = &v120;
  v67 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
          *((UnionFs::UfsUnionCtx **)a6 + 1),
          (const _FLT_CALLBACK_DATA *)a2,
          (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
          *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
          (struct UnionFs::FindAndStatResults *)v62,
          (UnionFs::StackEventTracer *)a7);
  LODWORD(v122) = v67;
  if ( v67 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v67,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0xF800020A30LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwrite",
      "PUSH: Probing for item in layers",
      v107);
    ExFreePoolWithTag(v62, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v69);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v70);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v71);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v72);
    v73 = Resource;
    Resource = nullptr;
    if ( v73 != nullptr )
    {
      ExReleaseResourceLite(v73);
      KeLeaveCriticalRegion();
    }
    if ( v115[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v115[1]);
    return (unsigned int)v122;
  }
  qmemcpy(v138, v62 + 4, 72);
  v122 = *((const UnionFs::UfsLayerCtx **)v62 + 10);
  v74 = *v62;
  if ( (_WORD)v74 == 1 )
  {
    v112 = 1;
    v23 = (const UnionFs::UfsLayerCtx *)&v120;
    ExFreePoolWithTag(v62, 0);
    goto LABEL_91;
  }
  if ( v74 == 2 )
  {
    if ( v54 == -1073741772 )
      v56 = -1073741772;
    v55 = v56;
  }
  else if ( v74 != 3 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)(v74 - 2), v68);
    ExFreePoolWithTag(v62, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v75);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v76);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v77);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v78);
    v79 = Resource;
    Resource = nullptr;
    if ( v79 != nullptr )
    {
      ExReleaseResourceLite(v79);
      KeLeaveCriticalRegion();
    }
    if ( v115[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v115[1]);
    return 3221225701LL;
  }
  v80 = v121[0];
  LODWORD(a2[1].Buffer) = v55;
  *(_QWORD *)&a2[2].Length = 0;
  *(_DWORD *)v80 = 4;
  ExFreePoolWithTag(v62, 0);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v120, v81);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v82);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v83);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, v84);
  v85 = Resource;
  Resource = nullptr;
LABEL_129:
  if ( v85 != nullptr )
  {
    ExReleaseResourceLite(v85);
    KeLeaveCriticalRegion();
  }
  if ( v115[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v115[1]);
  return 0;
}

// ==================== 0x14001141c: UnionFs::UnionFsFilter::PreCreateFileOverwriteIf(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsUnionCtx const &,_FLT_PREOP_CALLBACK_STATUS &,UnionFs::CreateContext &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PreCreateFileOverwriteIf(
        UnionFs::UnionFsFilter *this,
        _UNICODE_STRING *a2,
        _FLT_RELATED_OBJECTS *a3,
        const UnionFs::UfsUnionCtx *a4,
        _FLT_PREOP_CALLBACK_STATUS *a5,
        struct UnionFs::CreateContext *a6,
        _UNICODE_STRING *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  PFLT_IO_PARAMETER_BLOCK v9; // rax
  UCHAR OperationFlags; // cl
  int v11; // r10d
  UnionFs::UfsPathCache *v12; // rcx
  int v13; // ebx
  _UNICODE_STRING *v14; // rdx
  _UNICODE_STRING *v15; // rdx
  struct _ERESOURCE *v16; // rcx
  char v18; // r12
  __int64 v19; // rdx
  utl::_RefCountBase *v20; // rcx
  utl::_RefCountBase *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // r13
  _UNICODE_STRING *v25; // rdx
  _UNICODE_STRING *v26; // rdx
  _UNICODE_STRING *v27; // rdx
  _UNICODE_STRING *v28; // rdx
  struct _ERESOURCE *v29; // rcx
  utl::_RefCountBase *v30; // rcx
  const struct _FLT_INSTANCE *HostSilo; // rax
  char *v32; // rax
  __int64 v33; // r8
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v35; // rdx
  struct _UNICODE_STRING v36; // xmm6
  _UNICODE_STRING *v37; // rdx
  _UNICODE_STRING *v38; // rdx
  _UNICODE_STRING *v39; // rdx
  _UNICODE_STRING *v40; // rdx
  struct _ERESOURCE *v41; // rcx
  struct _UNICODE_STRING v42; // xmm6
  FsFltWil::Details *v43; // rbx
  __int64 v44; // rcx
  int v45; // eax
  PWSTR Buffer; // rcx
  char *v47; // rbx
  _UNICODE_STRING *v48; // rdx
  _UNICODE_STRING *v49; // rdx
  _UNICODE_STRING *v50; // rdx
  _UNICODE_STRING *v51; // rdx
  int v52; // eax
  _UNICODE_STRING *v53; // rdx
  _UNICODE_STRING *v54; // rdx
  _UNICODE_STRING *v55; // rdx
  _UNICODE_STRING *v56; // rdx
  struct _ERESOURCE *v57; // rcx
  __int16 v58; // ax
  const UnionFs::UfsLayerCtx *v59; // rdx
  utl::_RefCountBase *v60; // rax
  _UNICODE_STRING *v61; // rdx
  _UNICODE_STRING *v62; // rdx
  _UNICODE_STRING *v63; // rdx
  _UNICODE_STRING *v64; // rdx
  struct _ERESOURCE *v65; // rcx
  unsigned int v66; // edi
  _UNICODE_STRING *v67; // rdx
  _UNICODE_STRING *v68; // rdx
  _UNICODE_STRING *v69; // rdx
  _UNICODE_STRING *v70; // rdx
  struct _ERESOURCE *v71; // rcx
  char v72; // al
  int v73; // ecx
  const UnionFs::UfsLayerCtx *v74; // r12
  const _FLT_CALLBACK_DATA *v75; // r14
  __int64 v76; // rax
  char *v77; // rax
  __int64 v78; // r8
  utl::_RefCountBase *v79; // rax
  utl::_RefCountBase *v80; // rcx
  utl::_RefCountBase *v81; // rcx
  struct _ERESOURCE *v82; // rcx
  bool v83; // zf
  _FLT_RELATED_OBJECTS *v84; // r13
  utl::_RefCountBase *v85; // rcx
  utl::_RefCountBase *v86; // rax
  utl::_RefCountBase *v87; // rcx
  utl::_RefCountBase *v88; // rax
  _UNICODE_STRING *v89; // rdx
  _UNICODE_STRING *v90; // rdx
  _UNICODE_STRING *v91; // rdx
  char *v92; // [rsp+30h] [rbp-D8h]
  char *v93; // [rsp+30h] [rbp-D8h]
  char *v94; // [rsp+30h] [rbp-D8h]
  char *v95; // [rsp+30h] [rbp-D8h]
  char *v96; // [rsp+30h] [rbp-D8h]
  char *v97; // [rsp+30h] [rbp-D8h]
  UnionFs::StackEventTracer *v98; // [rsp+38h] [rbp-D0h]
  UnionFs::UfsSiloCtx *v99; // [rsp+48h] [rbp-C0h]
  char v100; // [rsp+58h] [rbp-B0h]
  struct _UNICODE_STRING DestinationString_8; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v102; // [rsp+78h] [rbp-90h] BYREF
  utl::_RefCountBase *v103[2]; // [rsp+88h] [rbp-80h]
  PERESOURCE Resource; // [rsp+98h] [rbp-70h]
  __int64 v105; // [rsp+A0h] [rbp-68h]
  _UNICODE_STRING v106; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v108; // [rsp+C8h] [rbp-40h]
  __int128 v109; // [rsp+D0h] [rbp-38h] BYREF
  _FLT_RELATED_OBJECTS *v110; // [rsp+E0h] [rbp-28h]
  utl::_RefCountBase *v111[2]; // [rsp+E8h] [rbp-20h] BYREF
  const _FLT_CALLBACK_DATA *v112; // [rsp+F8h] [rbp-10h]
  const UnionFs::UfsLayerCtx *v113; // [rsp+100h] [rbp-8h]
  UnionFs::StackEventTracer *v114; // [rsp+108h] [rbp+0h]
  utl::_RefCountBase **v115; // [rsp+110h] [rbp+8h] BYREF
  char v116; // [rsp+118h] [rbp+10h]
  PVOID P; // [rsp+120h] [rbp+18h] BYREF
  struct _UNICODE_STRING v118; // [rsp+128h] [rbp+20h] BYREF
  _UNICODE_STRING v119; // [rsp+138h] [rbp+30h] BYREF
  utl::_RefCountBase *v120; // [rsp+148h] [rbp+40h]
  utl::_RefCountBase *v121[2]; // [rsp+150h] [rbp+48h]
  __int64 v122; // [rsp+160h] [rbp+58h]
  int v123; // [rsp+168h] [rbp+60h]
  __int64 v124; // [rsp+170h] [rbp+68h]
  __int64 v125; // [rsp+178h] [rbp+70h]
  _BYTE v126[16]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v127[8]; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v128[14]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v129[10]; // [rsp+208h] [rbp+100h] BYREF
  _DWORD v130[20]; // [rsp+258h] [rbp+150h] BYREF

  v114 = a8;
  *a5 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  v9 = *(PFLT_IO_PARAMETER_BLOCK *)&a2[1].Length;
  v110 = a3;
  v111[0] = (utl::_RefCountBase *)a5;
  OperationFlags = v9->OperationFlags;
  v102 = 0;
  v11 = (unsigned __int8)~OperationFlags >> 7;
  v102.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  *(__m128i *)v103 = 0;
  Resource = nullptr;
  v105 = 0;
  v106 = 0;
  Source = 0;
  if ( *((_DWORD *)a4 + 7) == 2 )
    v12 = *(UnionFs::UfsPathCache **)(*((_QWORD *)a4 + 4) + 16LL);
  else
    v12 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v13 = UnionFs::UfsPathCache::LookupEntry(
          v12,
          a3->Instance,
          *(_FLT_FILE_NAME_INFORMATION **)a6,
          (UnionFs::LookupEntryFlags)(v11 + 8),
          (UnionFs::LookupEntryResults *)&v102,
          a7);
  if ( v13 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v13,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x22700020AD0LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
      "PUSH: Cache lookup",
      v92);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v14);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v15);
    v16 = Resource;
    Resource = nullptr;
LABEL_6:
    if ( v16 != nullptr )
    {
      ExReleaseResourceLite(v16);
      KeLeaveCriticalRegion();
    }
    if ( v103[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v103[1]);
    return (unsigned int)v13;
  }
  v108 = 0;
  v100 = 0;
  v18 = 0;
  v112 = nullptr;
  v113 = nullptr;
  v19 = 4;
  DestinationString_8 = 0;
  v109 = 0;
  if ( v102.m128i_i32[1] == 0 )
  {
    v24 = 0;
    goto LABEL_40;
  }
  if ( (v102.m128i_i8[8] & 4) != 0 )
  {
    if ( v102.m128i_i32[1] == 1 )
    {
      v20 = *((utl::_RefCountBase **)a6 + 5);
      v21 = v103[0];
      v19 = (__int64)v103[1];
      *(__m128i *)v103 = 0;
      *((_QWORD *)a6 + 4) = v21;
      *((_QWORD *)a6 + 5) = v19;
      if ( v20 != nullptr )
        utl::_RefCountBase::_DecStrong(v20);
      *((_BYTE *)a6 + 48) = 1;
      v22 = *(unsigned int *)(*(_QWORD *)&a2[1].Length + 32LL);
      if ( (v22 & 1) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v22, v19);
    }
    else
    {
      LODWORD(a2[1].Buffer) = -1073741766;
      *(_QWORD *)&a2[2].Length = 0;
      *a5 = FLT_PREOP_COMPLETE;
    }
    goto LABEL_131;
  }
  if ( (_DWORD)v105 == 1 )
  {
    *(_DWORD *)(*((_QWORD *)a6 + 3) + 8LL) |= 8u;
    goto LABEL_131;
  }
  v23 = *((unsigned __int16 *)v103[0] + 80);
  if ( (_WORD)v23 == 4 )
  {
    v24 = 0;
    if ( v103[0] == (utl::_RefCountBase *)-208LL )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v23, 4);
    if ( v102.m128i_i32[1] == 1 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&a2[1].Length + 32LL) & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM("Failing overwrite_if on exact match for renamed tombstone");
      v13 = -1073741638;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC00000BALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x38900020B19LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
        "ORIGIN: Attempt to overwrite_if a directory by opening it as a non-directory",
        v92);
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  if ( v102.m128i_i32[1] != 1 )
  {
    v24 = 0;
LABEL_29:
    v29 = Resource;
    Resource = nullptr;
    if ( v29 != nullptr )
    {
      ExReleaseResourceLite(v29);
      KeLeaveCriticalRegion();
    }
    v30 = v103[1];
    v103[0] = nullptr;
    v103[1] = nullptr;
    if ( v30 != nullptr )
      utl::_RefCountBase::_DecStrong(v30);
    goto LABEL_40;
  }
  memset(v130, 0, 0x48u);
  HostSilo = (const struct _FLT_INSTANCE *)PsGetHostSilo();
  v24 = 0;
  v13 = UnionFs::Utils::StatItemAsCaller(
          (utl::_RefCountBase *)((char *)v103[0] + 48),
          a2,
          **(const _FLT_CALLBACK_DATA ***)(*((_QWORD *)v103[0] + 4) + 8LL),
          HostSilo,
          (const struct _EJOB *)v130,
          (_FILE_STAT_INFORMATION *)a7,
          v98);
  if ( v13 < 0 )
  {
    v32 = "PUSH: Stat layer item";
    v33 = 0x22800020B32LL;
LABEL_36:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v13,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)v33,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
      v32,
      v92);
LABEL_28:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, v25);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v26);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v27);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v28);
    v16 = Resource;
    Resource = nullptr;
    goto LABEL_6;
  }
  v18 = 1;
  v108 = v130[17];
  v100 = 1;
LABEL_40:
  if ( (_DWORD)v105 == 2 )
  {
    v13 = UnionFs::Utils::ReplaceFirstSubstring(
            (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
            &v106,
            &Source,
            &DestinationString_8,
            (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
            (UnionFs::StackEventTracer *)v92);
    if ( v13 < 0 )
    {
      v32 = "PUSH: Replacing substring";
      v33 = 0x38400020B54LL;
      goto LABEL_36;
    }
  }
  if ( DestinationString_8.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v126,
                                                      *(unsigned __int16 *)(*(_QWORD *)a6 + 10LL),
                                                      1279685446);
    if ( &DestinationString_8 != UniqueUnicodeString )
    {
      v36 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v35);
      DestinationString_8 = v36;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v126, v35);
    if ( DestinationString_8.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x39700020B60LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
        "ORIGIN: Allocating scratch path for layer lookup",
        v92);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, v37);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v39);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v40);
      v41 = Resource;
      Resource = nullptr;
LABEL_66:
      if ( v41 != nullptr )
      {
        ExReleaseResourceLite(v41);
        KeLeaveCriticalRegion();
      }
      if ( v103[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v103[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString_8, (PCUNICODE_STRING)(*(_QWORD *)a6 + 8LL));
  }
  v42 = DestinationString_8;
  v43 = (FsFltWil::Details *)(*((_QWORD *)a6 + 3) + 80LL);
  v118 = DestinationString_8;
  DestinationString_8 = 0;
  if ( v43 != (FsFltWil::Details *)&v118 )
  {
    v118 = 0;
    FsFltWil::Details::FreeUnicodeString(v43, (_UNICODE_STRING *)v19);
    *(struct _UNICODE_STRING *)v43 = v42;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v118, (_UNICODE_STRING *)v19);
  if ( v18 != 0 && v102.m128i_i32[1] == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v44, v19);
  if ( v103[0] != nullptr )
  {
    v72 = v108;
LABEL_96:
    if ( (v72 & 2) == 0 )
    {
      v88 = v111[0];
      LODWORD(a2[1].Buffer) = -1073741790;
      *(_QWORD *)&a2[2].Length = 0;
      *(_DWORD *)v88 = 4;
      goto LABEL_131;
    }
    if ( v18 == 0 )
    {
LABEL_131:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, (_UNICODE_STRING *)v19);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v89);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v90);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v91);
      v65 = Resource;
      Resource = nullptr;
      goto LABEL_132;
    }
    *(__m128i *)v111 = 0;
    v115 = v111;
    v116 = 1;
    if ( v103[0] != nullptr )
    {
      if ( v112 != nullptr || v113 != nullptr )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(2, v19);
      v73 = (int)v103[0];
      v74 = (utl::_RefCountBase *)((char *)v103[0] + 48);
      v75 = *((const _FLT_CALLBACK_DATA **)v103[0] + 4);
      v124 = *((_QWORD *)a6 + 1);
      v76 = *((_QWORD *)a6 + 2);
      v125 = v76;
      if ( v76 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v76 + 8));
      v13 = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(v73, 12, (UnionFs::StackEventTracer *)a7);
      if ( v13 < 0 )
      {
        v77 = "PUSH: ConvertToSoftTombstone for COW";
        v78 = 0x42000020BFBLL;
        goto LABEL_106;
      }
      v79 = v103[1];
      v80 = v103[0];
      if ( v103[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v103[1] + 2);
      v111[0] = v80;
      v81 = v111[1];
      v111[1] = v79;
      if ( v81 != nullptr )
        utl::_RefCountBase::_DecStrong(v81);
      v82 = Resource;
      Resource = nullptr;
      if ( v82 != nullptr )
      {
        ExReleaseResourceLite(v82);
        KeLeaveCriticalRegion();
      }
    }
    else
    {
      v75 = v112;
      v74 = v113;
    }
    v83 = v24 == 0;
    v84 = v110;
    if ( !v83
      || (v13 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
                  *((UnionFs::UfsUnionCtx **)a6 + 1),
                  (const _FLT_CALLBACK_DATA *)a2,
                  v110,
                  *(const _FLT_FILE_NAME_INFORMATION **)a6,
                  (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
                  *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
                  (const UnionFs::UfsLayerCtx *)v75,
                  (UnionFs::StackEventTracer *)a7,
                  v114)) >= 0 )
    {
      v85 = v103[0];
      *(_QWORD *)&v119.Length = *((_QWORD *)a6 + 1);
      v86 = v103[1];
      v119.Buffer = nullptr;
      v122 = 0;
      v123 = 22;
      *(__m128i *)v121 = 0;
      if ( v103[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v103[1] + 2);
      v120 = v85;
      v87 = v121[0];
      v121[0] = v86;
      if ( v87 != nullptr )
        utl::_RefCountBase::_DecStrong(v87);
      v13 = UnionFs::Utils::CopyItem(
              (UnionFs::Utils *)a2,
              v75,
              v74,
              (const _UNICODE_STRING *)v84->Instance,
              (const struct _FLT_INSTANCE *)(*(_QWORD *)a6 + 8LL),
              &v119,
              (const struct UnionFs::Utils::CopyItemParams *)a7,
              nullptr,
              v99);
      if ( v13 >= 0 )
      {
        v116 = 0;
        if ( v121[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v121[0]);
        wil::details::lambda_call<<lambda_34fea0926d41c1aab503469367877722> >::~lambda_call<<lambda_34fea0926d41c1aab503469367877722> >(&v115);
        if ( v111[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v111[1]);
        goto LABEL_131;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v13,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x29300020C20LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
        "PUSH: Performing COW",
        v97);
      if ( v121[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v121[0]);
      goto LABEL_107;
    }
    v77 = "PUSH: Preparing for COW";
    v78 = 0x29400020C10LL;
LABEL_106:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v13,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)v78,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
      v77,
      v96);
LABEL_107:
    wil::details::lambda_call<<lambda_34fea0926d41c1aab503469367877722> >::~lambda_call<<lambda_34fea0926d41c1aab503469367877722> >(&v115);
    if ( v111[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v111[1]);
    goto LABEL_28;
  }
  v128[0] = off_140053600;
  v128[13] = v128;
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, v127);
  memset(v129, 0, 0x48u);
  v45 = UnionFs::Utils::StatItemAsCaller(
          (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
          a2,
          (const _FLT_CALLBACK_DATA *)v110->Instance,
          (const struct _FLT_INSTANCE *)v129,
          (_FILE_STAT_INFORMATION *)a7,
          v114,
          v98);
  Buffer = a7[7].Buffer;
  v13 = v45;
  a7[7].Buffer = nullptr;
  if ( Buffer != nullptr )
    (*(void (__fastcall **)(PWSTR))(*(_QWORD *)Buffer + 24LL))(Buffer);
  if ( v13 >= 0 || v13 == -1073741766 )
  {
    v24 = 0;
    if ( v13 != -1073741766 )
    {
      v18 = v100;
LABEL_94:
      v72 = BYTE4(v129[8]);
      goto LABEL_96;
    }
  }
  else
  {
    if ( v13 != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v13,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0xFA00020B82LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
        "PUSH: Querying stat information",
        v93);
      goto LABEL_28;
    }
    v24 = 1;
  }
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
  v47 = (char *)P;
  if ( P == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x40200020B91LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
      "ORIGIN: Allocating findAndStatResults",
      v93);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, v48);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v49);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v50);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v51);
    v41 = Resource;
    Resource = nullptr;
    goto LABEL_66;
  }
  *((_QWORD *)P + 11) = &v109;
  v52 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
          *((UnionFs::UfsUnionCtx **)a6 + 1),
          (const _FLT_CALLBACK_DATA *)a2,
          (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
          *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
          (struct UnionFs::FindAndStatResults *)v47,
          (UnionFs::StackEventTracer *)a7);
  v108 = v52;
  if ( v52 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v52,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0xFB00020B9DLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
      "PUSH: Probing for item in layers",
      v94);
    ExFreePoolWithTag(v47, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, v53);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v54);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v55);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v56);
    v57 = Resource;
    Resource = nullptr;
    if ( v57 != nullptr )
    {
      ExReleaseResourceLite(v57);
      KeLeaveCriticalRegion();
    }
    if ( v103[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v103[1]);
    return v108;
  }
  qmemcpy(v129, v47 + 8, 72);
  v58 = *(_WORD *)v47;
  v59 = *((const UnionFs::UfsLayerCtx **)v47 + 10);
  v112 = (const _FLT_CALLBACK_DATA *)v59;
  if ( v58 == 2 )
  {
    if ( v24 == 0 )
    {
      v60 = v111[0];
      *(_QWORD *)&a2[2].Length = 0;
      LODWORD(a2[1].Buffer) = -1073741766;
      *(_DWORD *)v60 = 4;
    }
    goto LABEL_82;
  }
  if ( v58 != 3 )
  {
    if ( v58 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(3, v59);
    v113 = (const UnionFs::UfsLayerCtx *)&v109;
    v18 = 1;
    ExFreePoolWithTag(v47, 0);
    goto LABEL_94;
  }
  if ( v24 != 0
    || ((v66 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
                 *((UnionFs::UfsUnionCtx **)a6 + 1),
                 (const _FLT_CALLBACK_DATA *)a2,
                 v110,
                 *(const _FLT_FILE_NAME_INFORMATION **)a6,
                 (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
                 *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
                 v59,
                 (UnionFs::StackEventTracer *)a7,
                 v114))
      & 0x80000000) == 0 )
  {
LABEL_82:
    ExFreePoolWithTag(v47, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, v61);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v62);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v63);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v64);
    v65 = Resource;
    Resource = nullptr;
LABEL_132:
    if ( v65 != nullptr )
    {
      ExReleaseResourceLite(v65);
      KeLeaveCriticalRegion();
    }
    if ( v103[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v103[1]);
    return 0;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)v66,
    (UnionFs::StackEventTracer *)a7,
    (UnionFs::StackEventTracer *)0x7C00020BC2LL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileOverwriteIf",
    "PUSH: Preparing for scratch create",
    v95);
  ExFreePoolWithTag(v47, 0);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v109, v67);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v68);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v69);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v106, v70);
  v71 = Resource;
  Resource = nullptr;
  if ( v71 != nullptr )
  {
    ExReleaseResourceLite(v71);
    KeLeaveCriticalRegion();
  }
  if ( v103[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v103[1]);
  return v66;
}

// ==================== 0x1400120ac: UnionFs::UnionFsFilter::PreCreateFileSupersede(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsUnionCtx const &,_FLT_PREOP_CALLBACK_STATUS &,UnionFs::CreateContext &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PreCreateFileSupersede(
        UnionFs::UnionFsFilter *this,
        const _UNICODE_STRING *a2,
        _FLT_RELATED_OBJECTS *a3,
        const UnionFs::UfsUnionCtx *a4,
        _FLT_PREOP_CALLBACK_STATUS *a5,
        struct UnionFs::CreateContext *a6,
        _UNICODE_STRING *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  char v9; // r13
  PFILE_OBJECT FileObject; // rax
  char v12; // r9
  UnionFs::LookupEntryFlags v13; // r9d
  UnionFs::UfsPathCache *v14; // rcx
  __int64 v15; // rdx
  int v16; // ebx
  _UNICODE_STRING *v17; // rdx
  _UNICODE_STRING *v18; // rdx
  struct _ERESOURCE *v19; // rcx
  int v21; // r12d
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  utl::_RefCountBase *v25; // rcx
  __int64 v26; // rcx
  _UNICODE_STRING *v27; // rdx
  UnionFs::UfsLayerCtx *v28; // r13
  const struct _FLT_INSTANCE *HostSilo; // rax
  int v30; // eax
  char *v31; // rax
  __int64 v32; // r8
  struct _ERESOURCE *v33; // rcx
  utl::_RefCountBase *v34; // rcx
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v36; // rdx
  struct _UNICODE_STRING v37; // xmm6
  _UNICODE_STRING *v38; // rdx
  _UNICODE_STRING *v39; // rdx
  _UNICODE_STRING *v40; // rdx
  struct _ERESOURCE *v41; // rcx
  struct _UNICODE_STRING v42; // xmm6
  FsFltWil::Details *v43; // rbx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  UnionFs::UfsPathCachePayload *v46; // rbx
  char v47; // r15
  int v48; // eax
  PWSTR Buffer; // rcx
  _UNICODE_STRING *v50; // rdx
  _UNICODE_STRING *v51; // rdx
  _UNICODE_STRING *v52; // rdx
  _QWORD *v53; // rbx
  _UNICODE_STRING *v54; // rdx
  _UNICODE_STRING *v55; // rdx
  _UNICODE_STRING *v56; // rdx
  int v57; // eax
  _UNICODE_STRING *v58; // rdx
  _UNICODE_STRING *v59; // rdx
  _UNICODE_STRING *v60; // rdx
  struct _ERESOURCE *v61; // rcx
  __int16 v62; // ax
  UnionFs::UfsLayerCtx *v63; // rdx
  utl::_RefCountBase *v64; // rax
  int v65; // eax
  unsigned int v66; // edi
  _UNICODE_STRING *v67; // rdx
  _UNICODE_STRING *v68; // rdx
  _UNICODE_STRING *v69; // rdx
  struct _ERESOURCE *v70; // rcx
  __int64 v71; // rax
  _UNICODE_STRING *v72; // rdx
  _UNICODE_STRING *v73; // rdx
  _UNICODE_STRING *v74; // rdx
  utl::_RefCountBase *v75; // rax
  utl::_RefCountBase *v76; // rcx
  utl::_RefCountBase *v77; // rcx
  struct _ERESOURCE *v78; // rcx
  utl::_RefCountBase *v79; // rax
  _UNICODE_STRING *v80; // rdx
  _UNICODE_STRING *v81; // rdx
  struct _ERESOURCE *v82; // rcx
  char *v83; // [rsp+30h] [rbp-D8h]
  char *v84; // [rsp+30h] [rbp-D8h]
  char *v85; // [rsp+30h] [rbp-D8h]
  char *v86; // [rsp+30h] [rbp-D8h]
  char *v87; // [rsp+30h] [rbp-D8h]
  char *v88; // [rsp+30h] [rbp-D8h]
  UnionFs::StackEventTracer *v89; // [rsp+38h] [rbp-D0h]
  struct _UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v91; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v92; // [rsp+78h] [rbp-90h]
  PERESOURCE Resource; // [rsp+88h] [rbp-80h]
  __int64 v94; // [rsp+90h] [rbp-78h]
  _UNICODE_STRING v95; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-60h] BYREF
  _FLT_RELATED_OBJECTS *v97; // [rsp+B8h] [rbp-50h] BYREF
  UnionFs::UfsLayerCtx *v98; // [rsp+C0h] [rbp-48h]
  UnionFs::StackEventTracer *v99; // [rsp+C8h] [rbp-40h] BYREF
  utl::_RefCountBase *v100[2]; // [rsp+D0h] [rbp-38h] BYREF
  utl::_RefCountBase **v101; // [rsp+E0h] [rbp-28h] BYREF
  char v102; // [rsp+E8h] [rbp-20h]
  PVOID P; // [rsp+F0h] [rbp-18h] BYREF
  const char *v104; // [rsp+F8h] [rbp-10h] BYREF
  const char *v105; // [rsp+100h] [rbp-8h] BYREF
  const char *v106; // [rsp+108h] [rbp+0h] BYREF
  struct _UNICODE_STRING v107; // [rsp+118h] [rbp+10h] BYREF
  __int64 v108; // [rsp+128h] [rbp+20h]
  __int64 v109; // [rsp+130h] [rbp+28h]
  _BYTE v110[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v111[8]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v112[15]; // [rsp+150h] [rbp+48h] BYREF
  _DWORD v113[20]; // [rsp+1C8h] [rbp+C0h] BYREF
  _DWORD v114[20]; // [rsp+218h] [rbp+110h] BYREF

  v9 = 0;
  v99 = a8;
  *a5 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
  FileObject = a3->FileObject;
  v97 = a3;
  v100[0] = (utl::_RefCountBase *)a5;
  v12 = ~(unsigned __int8)(FileObject->Flags >> 17);
  v91 = 0;
  v13 = v12 & 1 | 8;
  v92 = 0;
  Resource = nullptr;
  v91.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  v94 = 0;
  v95 = 0;
  Source = 0;
  if ( *((_DWORD *)a4 + 7) == 2 )
    v14 = *(UnionFs::UfsPathCache **)(*((_QWORD *)a4 + 4) + 16LL);
  else
    v14 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v16 = UnionFs::UfsPathCache::LookupEntry(
          v14,
          a3->Instance,
          *(_FLT_FILE_NAME_INFORMATION **)a6,
          v13,
          (UnionFs::LookupEntryResults *)&v91,
          a7);
  if ( v16 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v16,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x22000020383LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
      "PUSH: Cache lookup",
      v83);
LABEL_6:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v17);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v18);
    v19 = Resource;
    Resource = nullptr;
LABEL_7:
    if ( v19 != nullptr )
    {
      ExReleaseResourceLite(v19);
      KeLeaveCriticalRegion();
    }
    if ( v92.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v92.m128i_i64[1]);
    return (unsigned int)v16;
  }
  v98 = nullptr;
  v21 = 0;
  DestinationString_8 = 0;
  if ( v91.m128i_i32[1] != 0 )
  {
    if ( (v91.m128i_i8[8] & 4) != 0 )
    {
      v15 = 1;
      if ( v91.m128i_i32[1] == 1 )
      {
        v22 = *(unsigned int *)(*(_QWORD *)&a2[1].Length + 32LL);
        if ( (v22 & 1) != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v22, 1);
        v23 = v92.m128i_i64[1];
        v24 = v92.m128i_i64[0];
        if ( v92.m128i_i64[1] != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v92.m128i_i64[1] + 8));
        *((_QWORD *)a6 + 4) = v24;
        v25 = *((utl::_RefCountBase **)a6 + 5);
        *((_QWORD *)a6 + 5) = v23;
        if ( v25 != nullptr )
          utl::_RefCountBase::_DecStrong(v25);
      }
      else
      {
        LODWORD(a2[1].Buffer) = -1073741766;
        *(_QWORD *)&a2[2].Length = 0;
        *a5 = FLT_PREOP_COMPLETE;
      }
      goto LABEL_127;
    }
    if ( (_DWORD)v94 == 1 )
    {
      *(_DWORD *)(*((_QWORD *)a6 + 3) + 8LL) |= 8u;
      goto LABEL_127;
    }
    v26 = *(unsigned __int16 *)(v92.m128i_i64[0] + 160);
    if ( (_WORD)v26 == 4 )
    {
      if ( v92.m128i_i64[0] == -208 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v26, v15);
      if ( v91.m128i_i32[1] == 1 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)&a2[1].Length + 32LL) & 0x40) == 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Failing supersede on exact match for renamed tombstone");
        v16 = -1073741638;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC00000BALL,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x387000203C4LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
          "ORIGIN: Attempt to supersede a directory by opening it as a non-directory",
          v83);
        goto LABEL_32;
      }
      goto LABEL_38;
    }
    if ( v91.m128i_i32[1] != 1 )
    {
LABEL_38:
      v33 = Resource;
      Resource = nullptr;
      if ( v33 != nullptr )
      {
        ExReleaseResourceLite(v33);
        KeLeaveCriticalRegion();
      }
      v34 = (utl::_RefCountBase *)v92.m128i_i64[1];
      v92 = 0u;
      if ( v34 != nullptr )
        utl::_RefCountBase::_DecStrong(v34);
      goto LABEL_42;
    }
    v98 = *(UnionFs::UfsLayerCtx **)(v92.m128i_i64[0] + 32);
    v28 = v98;
    memset(v114, 0, 0x48u);
    HostSilo = (const struct _FLT_INSTANCE *)PsGetHostSilo();
    v30 = UnionFs::Utils::StatItemAsCaller(
            (UnionFs::Utils *)(v92.m128i_i64[0] + 48),
            a2,
            **((const _FLT_CALLBACK_DATA ***)v28 + 1),
            HostSilo,
            (const struct _EJOB *)v114,
            (_FILE_STAT_INFORMATION *)a7,
            v89);
    v9 = 0;
    v16 = v30;
    if ( v30 < 0 )
    {
      v31 = "PUSH: Stat layer item";
      v32 = 0x221000203DFLL;
LABEL_36:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v16,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)v32,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
        v31,
        v83);
LABEL_32:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v27);
      goto LABEL_6;
    }
    v21 = v114[17];
  }
LABEL_42:
  if ( (_DWORD)v94 == 2 )
  {
    v16 = UnionFs::Utils::ReplaceFirstSubstring(
            (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
            &v95,
            &Source,
            &DestinationString_8,
            (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
            (UnionFs::StackEventTracer *)v83);
    if ( v16 < 0 )
    {
      v31 = "PUSH: Replacing substring";
      v32 = 0x37F000203FDLL;
      goto LABEL_36;
    }
  }
  if ( DestinationString_8.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v110,
                                                      *(unsigned __int16 *)(*(_QWORD *)a6 + 10LL),
                                                      1279685446);
    if ( &DestinationString_8 != UniqueUnicodeString )
    {
      v37 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v36);
      DestinationString_8 = v37;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v110, v36);
    if ( DestinationString_8.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x36900020409LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
        "ORIGIN: Allocating scratch path for layer lookup",
        v83);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v39);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v40);
      v41 = Resource;
      Resource = nullptr;
LABEL_68:
      if ( v41 != nullptr )
      {
        ExReleaseResourceLite(v41);
        KeLeaveCriticalRegion();
      }
      if ( v92.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v92.m128i_i64[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString_8, (PCUNICODE_STRING)(*(_QWORD *)a6 + 8LL));
  }
  v42 = DestinationString_8;
  v43 = (FsFltWil::Details *)(*((_QWORD *)a6 + 3) + 80LL);
  v107 = DestinationString_8;
  DestinationString_8 = 0;
  if ( v43 != (FsFltWil::Details *)&v107 )
  {
    v107 = 0;
    FsFltWil::Details::FreeUnicodeString(v43, (_UNICODE_STRING *)v15);
    *(struct _UNICODE_STRING *)v43 = v42;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v107, (_UNICODE_STRING *)v15);
  v46 = (UnionFs::UfsPathCachePayload *)v92.m128i_i64[0];
  v47 = 0;
  if ( v92.m128i_i64[0] != 0 )
  {
LABEL_97:
    if ( (v21 & 0x10000) == 0 )
    {
      if ( (unsigned int)dword_140066168 > 4 )
      {
        v15 = 512;
        if ( (qword_140066178 & 0x200) != 0
          && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x200) == qword_140066180 )
        {
          LODWORD(v99) = v21;
          v104 = "onecore\\base\\fs\\unionfs\\sys\\create.cpp";
          LODWORD(v97) = 1229;
          v106 = "Caller does not have DELETE access";
          v105 = "UnionFs::UnionFsFilter::PreCreateFileSupersede";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (const struct _tlgProvider_t *)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
            &unk_140061B96,
            v44,
            v45,
            (const struct _tlgWrapSz<char> *)&v106,
            (const struct _tlgWrapSz<char> *)&v105,
            (const struct _tlgWrapSz<char> *)&v104,
            (const struct _tlgWrapperByVal<4> *)&v97,
            (const struct _tlgWrapperByVal<4> *)&v99);
        }
      }
      v79 = v100[0];
      *(_QWORD *)&a2[2].Length = 0;
      LODWORD(a2[1].Buffer) = -1073741790;
      *(_DWORD *)v79 = 4;
      goto LABEL_127;
    }
    if ( v9 != 0 )
    {
LABEL_127:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, (_UNICODE_STRING *)v15);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v80);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v81);
      v82 = Resource;
      Resource = nullptr;
      if ( v82 != nullptr )
      {
        ExReleaseResourceLite(v82);
        KeLeaveCriticalRegion();
      }
      if ( v92.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v92.m128i_i64[1]);
      return 0;
    }
    v101 = v100;
    v102 = 1;
    *(__m128i *)v100 = 0;
    if ( v47 == 0 )
    {
      if ( v46 != nullptr )
      {
        v108 = *((_QWORD *)a6 + 1);
        v71 = *((_QWORD *)a6 + 2);
        v109 = v71;
        if ( v71 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v71 + 8));
        v16 = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone((int)v46, 9, (UnionFs::StackEventTracer *)a7);
        if ( v16 < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v16,
            (UnionFs::StackEventTracer *)a7,
            (UnionFs::StackEventTracer *)0x46D000204A3LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
            "PUSH: ConvertToSoftTombstone for COW",
            v87);
LABEL_105:
          wil::details::lambda_call<<lambda_49fa87d5dbe2dea0c1e8692f3ad68241> >::~lambda_call<<lambda_49fa87d5dbe2dea0c1e8692f3ad68241> >(&v101);
          if ( v100[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v100[1]);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v72);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v73);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v74);
          v19 = Resource;
          Resource = nullptr;
          goto LABEL_7;
        }
        v75 = (utl::_RefCountBase *)v92.m128i_i64[1];
        v76 = (utl::_RefCountBase *)v92.m128i_i64[0];
        if ( v92.m128i_i64[1] != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v92.m128i_i64[1] + 8));
        v100[0] = v76;
        v77 = v100[1];
        v100[1] = v75;
        if ( v77 != nullptr )
          utl::_RefCountBase::_DecStrong(v77);
        v78 = Resource;
        Resource = nullptr;
        if ( v78 != nullptr )
        {
          ExReleaseResourceLite(v78);
          KeLeaveCriticalRegion();
        }
      }
      v16 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
              *((UnionFs::UfsUnionCtx **)a6 + 1),
              (const _FLT_CALLBACK_DATA *)a2,
              v97,
              *(const _FLT_FILE_NAME_INFORMATION **)a6,
              (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
              *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
              v98,
              (UnionFs::StackEventTracer *)a7,
              v99);
      if ( v16 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v16,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0xE3000204B5LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
          "PUSH: Preparing for scratch create",
          v88);
        goto LABEL_105;
      }
      v46 = (UnionFs::UfsPathCachePayload *)v92.m128i_i64[0];
    }
    *((_QWORD *)a6 + 7) = 0;
    *((_BYTE *)a6 + 50) = 1;
    if ( v46 != nullptr )
    {
      UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(v46, 0x437000204BFLL);
      UnionFs::UfsPathCachePayload::RevertSoftTombstone(v46);
      v102 = 0;
    }
    wil::details::lambda_call<<lambda_49fa87d5dbe2dea0c1e8692f3ad68241> >::~lambda_call<<lambda_49fa87d5dbe2dea0c1e8692f3ad68241> >(&v101);
    if ( v100[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v100[1]);
    goto LABEL_127;
  }
  v112[0] = off_140053600;
  v112[13] = v112;
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, v111);
  memset(v113, 0, 0x48u);
  v48 = UnionFs::Utils::StatItemAsCaller(
          (UnionFs::Utils *)(*(_QWORD *)a6 + 8LL),
          a2,
          (const _FLT_CALLBACK_DATA *)v97->Instance,
          (const struct _FLT_INSTANCE *)v113,
          (_FILE_STAT_INFORMATION *)a7,
          v99,
          v89);
  Buffer = a7[7].Buffer;
  v16 = v48;
  a7[7].Buffer = nullptr;
  if ( Buffer != nullptr )
    (*(void (__fastcall **)(PWSTR))(*(_QWORD *)Buffer + 24LL))(Buffer);
  if ( v16 >= 0 )
  {
    if ( v16 == 0 )
    {
      v9 = 1;
LABEL_96:
      v21 = v113[17];
      v46 = (UnionFs::UfsPathCachePayload *)v92.m128i_i64[0];
      goto LABEL_97;
    }
  }
  else if ( v16 != -1073741766 )
  {
    if ( v16 != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v16,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0xD500020429LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
        "PUSH: Querying stat information",
        v84);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v50);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v51);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v52);
      v19 = Resource;
      Resource = nullptr;
      goto LABEL_7;
    }
    v47 = 1;
    v9 = 0;
LABEL_66:
    utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
    v53 = P;
    if ( P == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x3FA0002043BLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
        "ORIGIN: Allocating findAndStatResults",
        v84);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v54);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v55);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v56);
      v41 = Resource;
      Resource = nullptr;
      goto LABEL_68;
    }
    v57 = UnionFs::UfsUnionCtx::FindAndStatItemInLayersAsCaller(
            *((UnionFs::UfsUnionCtx **)a6 + 1),
            (const _FLT_CALLBACK_DATA *)a2,
            (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
            *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
            (struct UnionFs::FindAndStatResults *)P,
            (UnionFs::StackEventTracer *)a7);
    LODWORD(v98) = v57;
    if ( v57 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v57,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0xE100020446LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
        "PUSH: Probing for item in layers",
        v85);
      if ( v53 != nullptr )
        ExFreePoolWithTag(v53, 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v58);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v59);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v60);
      v61 = Resource;
      Resource = nullptr;
      if ( v61 != nullptr )
      {
        ExReleaseResourceLite(v61);
        KeLeaveCriticalRegion();
      }
      if ( v92.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v92.m128i_i64[1]);
      return (unsigned int)v98;
    }
    qmemcpy(v113, v53 + 1, 72);
    v62 = *(_WORD *)v53;
    v63 = (UnionFs::UfsLayerCtx *)v53[10];
    v98 = v63;
    if ( v62 == 2 )
    {
      if ( v47 == 0 )
      {
        v64 = v100[0];
        *(_QWORD *)&a2[2].Length = 0;
        LODWORD(a2[1].Buffer) = -1073741766;
        *(_DWORD *)v64 = 4;
      }
      goto LABEL_84;
    }
    if ( v62 != 3 )
    {
      if ( v62 != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(1, v63);
      ExFreePoolWithTag(v53, 0);
      goto LABEL_96;
    }
    if ( v47 != 0
      || (v65 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
                  *((UnionFs::UfsUnionCtx **)a6 + 1),
                  (const _FLT_CALLBACK_DATA *)a2,
                  v97,
                  *(const _FLT_FILE_NAME_INFORMATION **)a6,
                  (const _UNICODE_STRING *)(*((_QWORD *)a6 + 3) + 80LL),
                  *((const UnionFs::UfsStreamHandleCtx **)a6 + 3),
                  v63,
                  (UnionFs::StackEventTracer *)a7,
                  v99),
          v66 = v65,
          v65 >= 0) )
    {
LABEL_84:
      ExFreePoolWithTag(v53, 0);
      goto LABEL_127;
    }
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v65,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0xE20002046BLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCreateFileSupersede",
      "PUSH: Preparing for scratch create",
      v86);
    ExFreePoolWithTag(v53, 0);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString_8, v67);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v68);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v95, v69);
    v70 = Resource;
    Resource = nullptr;
    if ( v70 != nullptr )
    {
      ExReleaseResourceLite(v70);
      KeLeaveCriticalRegion();
    }
    if ( v92.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v92.m128i_i64[1]);
    return v66;
  }
  v9 = 0;
  if ( v16 != -1073741766 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(Buffer, v15);
  goto LABEL_66;
}

// ==================== 0x140012cc4: UnionFs::UnionFsFilter::QueryOpen(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,_FLT_FILE_NAME_INFORMATION &,UnionFs::UfsStreamHandleCtx &,UnionFs::UfsUnionCtx const &,UnionFs::StackEventTracer &,UnionFs::UfsSiloCtx const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::QueryOpen(
        UnionFs::UnionFsFilter *this,
        _FLT_CALLBACK_DATA *a2,
        const _FLT_RELATED_OBJECTS *a3,
        _FLT_FILE_NAME_INFORMATION *a4,
        UnionFs::UfsStreamHandleCtx *a5,
        const UnionFs::UfsUnionCtx *a6,
        _FILE_STAT_INFORMATION *a7,
        const UnionFs::UfsSiloCtx *a8)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  unsigned int v12; // ebx
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  const struct _FLT_INSTANCE *v15; // r8
  PFILE_OBJECT FileObject; // rcx
  UnionFs::StackEventTracer *v17; // r14
  const _UNICODE_STRING *Instance; // r15
  bool v19; // di
  __int64 v20; // rax
  UNICODE_STRING *p_Name; // r12
  int v22; // eax
  LARGE_INTEGER EndOfFile; // rcx
  int v24; // edi
  unsigned int v25; // r14d
  char v26; // al
  ULONG Flags; // r9d
  UnionFs::LookupEntryFlags v28; // r9d
  UnionFs::UfsPathCache *v29; // rcx
  _FLT_FILE_NAME_INFORMATION *v30; // r15
  _UNICODE_STRING *v31; // rdx
  _UNICODE_STRING *v32; // rdx
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // rdx
  char v35; // bl
  _UNICODE_STRING *v36; // rdx
  _UNICODE_STRING *v37; // rdx
  struct _ERESOURCE *v38; // rcx
  int v39; // r15d
  _UNICODE_STRING *v40; // rdx
  _UNICODE_STRING *v41; // rdx
  _UNICODE_STRING *v42; // rdx
  struct _ERESOURCE *v43; // rcx
  struct _UNICODE_STRING *UniqueUnicodeString; // rax
  _UNICODE_STRING *v45; // rdx
  struct _UNICODE_STRING v46; // xmm6
  _UNICODE_STRING *v47; // rdx
  _UNICODE_STRING *v48; // rdx
  _UNICODE_STRING *v49; // rdx
  struct _ERESOURCE *v50; // rcx
  struct _UNICODE_STRING v51; // xmm6
  const UnionFs::UfsStreamHandleCtx *v52; // r12
  _UNICODE_STRING *v53; // r15
  _UNICODE_STRING *v54; // rdx
  __int16 *v55; // rbx
  _UNICODE_STRING *v56; // rdx
  _UNICODE_STRING *v57; // rdx
  _UNICODE_STRING *v58; // rdx
  __int64 v59; // rdx
  _UNICODE_STRING *v60; // rdx
  _UNICODE_STRING *v61; // rdx
  _UNICODE_STRING *v62; // rdx
  __int16 v63; // ax
  _UNICODE_STRING *v64; // rdx
  _UNICODE_STRING *v65; // rdx
  _UNICODE_STRING *v66; // rdx
  struct _ERESOURCE *v67; // rcx
  bool v68; // zf
  _UNICODE_STRING *v69; // rdx
  _UNICODE_STRING *v70; // rdx
  struct _ERESOURCE *v71; // rcx
  _UNICODE_STRING *v72; // rdx
  _UNICODE_STRING *v73; // rdx
  _UNICODE_STRING *v74; // rdx
  _UNICODE_STRING *v75; // rdx
  _UNICODE_STRING *v76; // rdx
  struct _ERESOURCE *v77; // rcx
  PFLT_IO_PARAMETER_BLOCK v78; // rax
  UCHAR MajorFunction; // cl
  char *v80; // [rsp+28h] [rbp-D8h]
  char *v81; // [rsp+28h] [rbp-D8h]
  char *v82; // [rsp+28h] [rbp-D8h]
  char *v83; // [rsp+28h] [rbp-D8h]
  _TXN_PARAMETER_BLOCK *v84; // [rsp+38h] [rbp-C8h]
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v86; // [rsp+50h] [rbp-B0h] BYREF
  utl::_RefCountBase *v87[2]; // [rsp+60h] [rbp-A0h]
  PERESOURCE Resource; // [rsp+70h] [rbp-90h]
  __int64 v89; // [rsp+78h] [rbp-88h]
  _UNICODE_STRING v90; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v92; // [rsp+C0h] [rbp-40h]
  PVOID P; // [rsp+D0h] [rbp-30h] BYREF
  const _FLT_RELATED_OBJECTS *v94; // [rsp+D8h] [rbp-28h]
  UnionFs::UfsUnionCtx *v95; // [rsp+E0h] [rbp-20h]
  _FLT_FILE_NAME_INFORMATION *v96[3]; // [rsp+E8h] [rbp-18h] BYREF
  struct _UNICODE_STRING v97; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v98[10]; // [rsp+110h] [rbp+10h] BYREF

  P = a5;
  Iopb = a2->Iopb;
  v96[0] = a4;
  v94 = a3;
  v95 = a6;
  if ( Iopb->MajorFunction == 0xF9 && Iopb->Parameters.Create.EaLength != 68 )
  {
    v12 = 0xC00000BB;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC00000BBLL,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x2EE00020296LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
      "ORIGIN: Unsupported IRP_MJ_QUERY_OPEN info class",
      v80);
    return v12;
  }
  v86.m128i_i64[1] = (__int64)off_140053600;
  v92 = &v86.m128i_i64[1];
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, &v86);
  memset(v98, 0, 0x48u);
  TransactionParameterBlock = IoGetTransactionParameterBlock(a3->FileObject);
  FileObject = a3->FileObject;
  v17 = (UnionFs::StackEventTracer *)TransactionParameterBlock;
  Instance = (const _UNICODE_STRING *)a3->Instance;
  v19 = (FileObject->Flags & 0x20000) == 0;
  if ( a8 != nullptr )
    v20 = *(_QWORD *)a8;
  else
    LOBYTE(v20) = PsGetHostSilo();
  p_Name = &a4->Name;
  LOBYTE(v15) = v19;
  v22 = UnionFs::Utils::StatItem((UnionFs::Utils *)p_Name, Instance, v15, v20, (const struct _EJOB *)v98, a7, v17, v84);
  EndOfFile = a7[1].EndOfFile;
  a7[1].EndOfFile.QuadPart = 0;
  v24 = v22;
  if ( EndOfFile.QuadPart != 0 )
    (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)EndOfFile.QuadPart + 24LL))(EndOfFile);
  v25 = 0xC0000034;
  if ( v24 != -1073741766 )
  {
    if ( v24 >= 0 )
    {
      v26 = 0;
      goto LABEL_17;
    }
    if ( v24 != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v24,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x1F1000202B2LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
        "PUSH: Querying stat information",
        v81);
      return (unsigned int)v24;
    }
  }
  v26 = 1;
LABEL_17:
  if ( v26 == 0 )
    goto LABEL_95;
  Flags = v94->FileObject->Flags;
  v89 = 0;
  v28 = (Flags & 0x20000) == 0;
  v86 = 0;
  *(__m128i *)v87 = 0;
  Resource = nullptr;
  v86.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) | 3;
  v90 = 0;
  Source = 0;
  if ( *((_DWORD *)v95 + 7) == 2 )
    v29 = *(UnionFs::UfsPathCache **)(*((_QWORD *)v95 + 4) + 16LL);
  else
    v29 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v30 = v96[0];
  v12 = UnionFs::UfsPathCache::LookupEntry(
          v29,
          v94->Instance,
          v96[0],
          v28,
          (UnionFs::LookupEntryResults *)&v86,
          (_UNICODE_STRING *)a7);
  if ( (v12 & 0x80000000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)v12,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x466000202C9LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
      "PUSH: Cache lookup",
      v82);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v31);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v32);
    v33 = Resource;
    Resource = nullptr;
    if ( v33 != nullptr )
    {
      ExReleaseResourceLite(v33);
      KeLeaveCriticalRegion();
    }
    if ( v87[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v87[1]);
    return v12;
  }
  v34 = 1;
  v35 = 1;
  DestinationString = 0;
  if ( v86.m128i_i32[1] == 0 )
    goto LABEL_43;
  if ( (v86.m128i_i8[8] & 4) != 0 )
  {
    if ( v86.m128i_i32[1] != 1 )
      v25 = 0xC000003A;
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, (_UNICODE_STRING *)1);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v36);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v37);
    v38 = Resource;
    Resource = nullptr;
    goto LABEL_31;
  }
  if ( (_DWORD)v89 != 1 )
  {
    if ( *((_WORD *)v87[0] + 80) == 4 )
    {
      if ( v87[0] == (utl::_RefCountBase *)-208LL )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(0, 1);
        v34 = 1;
      }
      if ( v86.m128i_i32[1] == 1 )
        v35 = 0;
    }
LABEL_43:
    if ( (_DWORD)v89 == 2 )
    {
      v39 = UnionFs::Utils::ReplaceFirstSubstring(
              (UnionFs::Utils *)p_Name,
              &v90,
              &Source,
              &DestinationString,
              (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
              (UnionFs::StackEventTracer *)v82);
      if ( v39 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v39,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x46800020303LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
          "PUSH: Replacing substring",
          v82);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v40);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v41);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v42);
        v43 = Resource;
        Resource = nullptr;
LABEL_46:
        if ( v43 != nullptr )
        {
          ExReleaseResourceLite(v43);
          KeLeaveCriticalRegion();
        }
        if ( v87[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v87[1]);
        return (unsigned int)v39;
      }
      v30 = v96[0];
    }
    goto LABEL_52;
  }
  v35 = 0;
LABEL_52:
  if ( DestinationString.Length == 0 )
  {
    UniqueUnicodeString = (struct _UNICODE_STRING *)FsFltWil::MakeUniqueUnicodeString(
                                                      v96,
                                                      v30->Name.MaximumLength,
                                                      1279685446);
    if ( &DestinationString != UniqueUnicodeString )
    {
      v46 = *UniqueUnicodeString;
      *UniqueUnicodeString = 0;
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v45);
      DestinationString = v46;
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v96, v45);
    if ( DestinationString.Buffer == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x4690002030FLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
        "ORIGIN: Allocating scratch path for layer lookup",
        v82);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v47);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v48);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v49);
      v50 = Resource;
      Resource = nullptr;
LABEL_63:
      if ( v50 != nullptr )
      {
        ExReleaseResourceLite(v50);
        KeLeaveCriticalRegion();
      }
      if ( v87[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v87[1]);
      return 3221225626LL;
    }
    RtlCopyUnicodeString(&DestinationString, p_Name);
  }
  v51 = DestinationString;
  v52 = (const UnionFs::UfsStreamHandleCtx *)P;
  v97 = DestinationString;
  DestinationString = 0;
  v53 = (_UNICODE_STRING *)((char *)P + 80);
  if ( (char *)P + 80 != (char *)&v97 )
  {
    v97 = 0;
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)((char *)P + 80), (_UNICODE_STRING *)v34);
    *v53 = v51;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v97, (_UNICODE_STRING *)v34);
  if ( v35 != 0 )
  {
    utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
    v55 = (__int16 *)P;
    if ( P == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x3F90002031DLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
        "ORIGIN: Allocating findAndStatResults",
        v82);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v56);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v57);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v58);
      v50 = Resource;
      Resource = nullptr;
      goto LABEL_63;
    }
    v39 = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
            v95,
            v53,
            v52,
            (v94->FileObject->Flags & 0x20000) == 0,
            (struct UnionFs::FindAndStatResults *)P,
            (UnionFs::StackEventTracer *)a7);
    if ( v39 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v39,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x1F200020328LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::QueryOpen",
        "PUSH: Probing for item in layers",
        v83);
      if ( v55 != nullptr )
        ExFreePoolWithTag(v55, 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v60);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v61);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v62);
      v43 = Resource;
      Resource = nullptr;
      goto LABEL_46;
    }
    v63 = *v55;
    if ( *v55 == 2 )
    {
      if ( v24 == -1073741766 )
      {
        ExFreePoolWithTag(v55, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v64);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v65);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v66);
        v67 = Resource;
        Resource = nullptr;
        if ( v67 != nullptr )
        {
          ExReleaseResourceLite(v67);
          KeLeaveCriticalRegion();
        }
        if ( v87[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v87[1]);
        return 3221225530LL;
      }
      v68 = v24 == -1073741772;
    }
    else
    {
      v68 = v63 == 3;
    }
    if ( v68 )
    {
      ExFreePoolWithTag(v55, 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v72);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v73);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v74);
      v38 = Resource;
      Resource = nullptr;
LABEL_31:
      if ( v38 != nullptr )
      {
        ExReleaseResourceLite(v38);
        KeLeaveCriticalRegion();
      }
      if ( v87[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v87[1]);
      return v25;
    }
    if ( v63 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(1, v59);
    qmemcpy(v98, v55 + 4, 72);
    ExFreePoolWithTag(v55, 0);
  }
  else if ( v24 < 0 )
  {
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v54);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v75);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v76);
    v77 = Resource;
    Resource = nullptr;
    if ( v77 != nullptr )
    {
      ExReleaseResourceLite(v77);
      KeLeaveCriticalRegion();
    }
    if ( v87[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v87[1]);
    return (unsigned int)v24;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&DestinationString, v54);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Source, v69);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v90, v70);
  v71 = Resource;
  Resource = nullptr;
  if ( v71 != nullptr )
  {
    ExReleaseResourceLite(v71);
    KeLeaveCriticalRegion();
  }
  if ( v87[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v87[1]);
LABEL_95:
  v78 = a2->Iopb;
  MajorFunction = v78->MajorFunction;
  if ( MajorFunction == 0xF2 )
  {
    *((_QWORD *)v78->Parameters.QueryEa.EaList + 4) = v98[5];
    *((_QWORD *)a2->Iopb->Parameters.QueryEa.EaList + 3) = v98[4];
    *a2->Iopb->Parameters.AcquireForModifiedPageWriter.ResourceToRelease = (PERESOURCE)v98[1];
    *((_QWORD *)a2->Iopb->Parameters.QueryEa.EaList + 5) = v98[6];
    *((_DWORD *)a2->Iopb->Parameters.QueryEa.EaList + 12) = v98[7];
    *(_OWORD *)((char *)a2->Iopb->Parameters.QueryEa.EaList + 8) = *(_OWORD *)&v98[2];
  }
  else if ( MajorFunction == 0xF9 )
  {
    qmemcpy(v78->Parameters.QueryEa.EaList, v98, 72);
  }
  a2->IoStatus.Status = 0;
  return 0;
}

// ==================== 0x140014150: UnionFs::UnionFsFilter::PreDirControl(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreDirControl(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  UnionFs::UnionFsFilter *v4; // rcx
  const _FLT_RELATED_OBJECTS *v5; // r8
  const PFLT_IO_PARAMETER_BLOCK *p_Iopb; // r14
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  NTSTATUS v9; // r12d
  unsigned int v10; // r14d
  _DWORD *v11; // r13
  utl::_RefCountBase *v12; // rdi
  PFLT_IO_PARAMETER_BLOCK v13; // rdx
  int LowPart; // r8d
  int v15; // r12d
  PFLT_IO_PARAMETER_BLOCK v16; // r12
  LARGE_INTEGER AllocationSize; // rcx
  PVOID EaBuffer; // r15
  NTSTATUS v19; // r15d
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  gsl::details *v21; // rcx
  unsigned int v22; // edx
  int v23; // ecx
  NTSTATUS v24; // edi
  char *Priority; // [rsp+28h] [rbp-230h]
  char *Prioritya; // [rsp+28h] [rbp-230h]
  char *Priorityb; // [rsp+28h] [rbp-230h]
  char *Priorityc; // [rsp+28h] [rbp-230h]
  ULONG Length; // [rsp+40h] [rbp-218h]
  _FILE_INFORMATION_CLASS v31; // [rsp+44h] [rbp-214h]
  PFLT_IO_PARAMETER_BLOCK v32; // [rsp+50h] [rbp-208h]
  gsl::details **v34; // [rsp+60h] [rbp-1F8h]
  __int128 v35; // [rsp+60h] [rbp-1F8h]
  PFLT_CONTEXT Context; // [rsp+70h] [rbp-1E8h] BYREF
  __m128i v37; // [rsp+78h] [rbp-1E0h]
  PFLT_CONTEXT v38; // [rsp+88h] [rbp-1D0h]
  _FLT_CALLBACK_DATA *v39; // [rsp+90h] [rbp-1C8h]
  __int64 v40; // [rsp+98h] [rbp-1C0h]
  PFLT_IO_PARAMETER_BLOCK v41; // [rsp+A0h] [rbp-1B8h]
  const PFLT_IO_PARAMETER_BLOCK *v42; // [rsp+A8h] [rbp-1B0h]
  char v43[16]; // [rsp+B0h] [rbp-1A8h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-198h]
  _GUID v45; // [rsp+C8h] [rbp-190h] BYREF
  __int16 v46; // [rsp+17Ch] [rbp-DCh]

  v39 = a1;
  UnionFs::StackEventTracer::StackEventTracer((UnionFs::StackEventTracer *)&v45, 0x19200030347LL);
  p_Iopb = &a1->Iopb;
  v42 = &a1->Iopb;
  if ( a1->Iopb->MinorFunction == 1 )
  {
    utl::pair<wistd::unique_ptr<UnionFs::UfsStreamHandleCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::shared_ptr<UnionFs::UfsUnionCtx>>::pair<wistd::unique_ptr<UnionFs::UfsStreamHandleCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::shared_ptr<UnionFs::UfsUnionCtx>>((utl::pair<class wistd::unique_ptr<class UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<class UnionFs::UfsUnionCtx>> *)&Context);
    v34 = (gsl::details **)(v7 + 24);
    v9 = UnionFs::UfsStreamHandleCtx::FltGet(
           *(PFLT_INSTANCE *)(v7 + 24),
           *(PFILE_OBJECT *)(v7 + 32),
           v7,
           (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)&Context,
           (UnionFs::StackEventTracer *)&v45);
    if ( v9 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v9,
        (UnionFs::StackEventTracer *)&v45,
        (UnionFs::StackEventTracer *)0x1930003035ALL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
        "PUSH: Getting handle ctx",
        Priority);
      a1->IoStatus.Status = v9;
      a1->IoStatus.Information = 0;
      v10 = 4;
LABEL_65:
      utl::pair<wistd::unique_ptr<UnionFs::UfsStreamHandleCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::shared_ptr<UnionFs::UfsUnionCtx>>::~pair<wistd::unique_ptr<UnionFs::UfsStreamHandleCtx,wil::function_deleter<void (*)(void *),&void FltReleaseContext(void *)>>,utl::shared_ptr<UnionFs::UfsUnionCtx>>((utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)&Context);
LABEL_68:
      UnionFs::StackEventTracer::~StackEventTracer(&v45);
      return v10;
    }
    v11 = Context;
    v38 = Context;
    Context = nullptr;
    v12 = (utl::_RefCountBase *)v37.m128i_i64[1];
    v40 = v37.m128i_i64[1];
    v37 = 0;
    if ( v38 == nullptr || (v11[2] & 8) != 0 )
    {
      if ( v12 != nullptr )
        utl::_RefCountBase::_DecStrong(v12);
      if ( v11 == nullptr )
        goto LABEL_64;
      goto LABEL_63;
    }
    v13 = *p_Iopb;
    v32 = v13;
    v41 = *p_Iopb;
    LowPart = v13->Parameters.Read.ByteOffset.LowPart;
    v31 = LowPart;
    if ( LowPart > 38 )
    {
      v8 = (unsigned int)(LowPart - 60);
      if ( LowPart != 60 )
      {
        v8 = (unsigned int)(LowPart - 63);
        if ( LowPart != 63 )
        {
          v8 = (unsigned int)(LowPart - 78);
          if ( LowPart != 78 )
          {
            v8 = (unsigned int)(LowPart - 79);
            if ( LowPart != 79 )
            {
              v8 = (unsigned int)(LowPart - 80);
              if ( (unsigned int)v8 > 1 )
                goto LABEL_14;
            }
          }
        }
      }
    }
    else if ( LowPart != 38 )
    {
      v8 = (unsigned int)(LowPart - 1);
      if ( LowPart != 1 )
      {
        v8 = (unsigned int)(LowPart - 2);
        if ( LowPart != 2 )
        {
          v8 = (unsigned int)(LowPart - 3);
          if ( LowPart != 3 )
          {
            v8 = (unsigned int)(LowPart - 12);
            if ( LowPart != 12 )
            {
              v8 = (unsigned int)(LowPart - 33);
              if ( LowPart == 33 )
              {
                if ( *((_BYTE *)UnionFs::g_FilterState + 312) == 0 )
                {
                  UnionFs::ProcessReturnIfFailedOrigin(
                    (UnionFs *)0xC0000002LL,
                    (UnionFs::StackEventTracer *)&v45,
                    (UnionFs::StackEventTracer *)0x19D0003038BLL,
                    (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
                    "ORIGIN: PreDirControl for FileReparsePointInformation",
                    Priority);
                  a1->IoStatus.Status = -1073741822;
                  a1->IoStatus.Information = 0;
                  if ( v12 != nullptr )
                    utl::_RefCountBase::_DecStrong(v12);
                  v10 = 4;
                  goto LABEL_59;
                }
                goto LABEL_14;
              }
              v10 = 4;
              if ( LowPart != 37 )
                goto LABEL_14;
LABEL_26:
              if ( (v13->OperationFlags & 8) == 0 )
              {
                Length = v13->Parameters.Read.Length;
                if ( v13->Parameters.Create.AllocationSize.QuadPart != 0 )
                {
                  v15 = FltLockUserBuffer(a1);
                  if ( v15 < 0 )
                  {
                    UnionFs::ProcessReturnIfFailedApi(
                      (UnionFs *)(unsigned int)v15,
                      (UnionFs::StackEventTracer *)&v45,
                      (UnionFs::StackEventTracer *)0x197000303B0LL,
                      (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
                      "API: FltLockUserBuffer",
                      Priority);
LABEL_55:
                    a1->IoStatus.Status = v15;
                    goto LABEL_56;
                  }
                  v16 = v32;
                  AllocationSize = v32->Parameters.Create.AllocationSize;
                  if ( (*(_BYTE *)(AllocationSize.QuadPart + 10) & 5) != 0 )
                    EaBuffer = *(PVOID *)(AllocationSize.QuadPart + 24);
                  else
                    EaBuffer = MmMapLockedPagesSpecifyCache(
                                 (PMDL)AllocationSize.QuadPart,
                                 0,
                                 MmCached,
                                 nullptr,
                                 0,
                                 0x40000010u);
                  if ( EaBuffer == nullptr )
                  {
                    v19 = -1073741801;
                    UnionFs::ProcessReturnIfFailedOrigin(
                      (UnionFs *)0xC0000017LL,
                      (UnionFs::StackEventTracer *)&v45,
                      (UnionFs::StackEventTracer *)0x198000303BALL,
                      (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
                      "ORIGIN: MmGetSystemAddressForMdlSafe",
                      Priority);
LABEL_35:
                    a1->IoStatus.Status = v19;
LABEL_56:
                    a1->IoStatus.Information = 0;
LABEL_57:
                    if ( v12 != nullptr )
                      utl::_RefCountBase::_DecStrong(v12);
LABEL_59:
                    FltReleaseContext(v11);
                    goto LABEL_65;
                  }
                }
                else
                {
                  EaBuffer = v13->Parameters.Create.EaBuffer;
                  if ( a1->RequestorMode != 0 )
                    ProbeForWrite(EaBuffer, v13->Parameters.Read.Length, 1u);
                  v16 = v32;
                }
                ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)v11);
                if ( ScratchLayer != nullptr )
                  v21 = **((gsl::details ***)ScratchLayer + 1);
                else
                  v21 = nullptr;
                if ( *v34 != v21 )
                  MicrosoftTelemetryAssertTriggeredMsgKM("Must be enumerating on a scratch handle");
                *(_QWORD *)&v35 = Length;
                *((_QWORD *)&v35 + 1) = EaBuffer;
                if ( EaBuffer == nullptr && Length != 0 )
                {
                  gsl::details::terminate(v21);
                  JUMPOUT(0x14001479FLL);
                }
                *(__int128 *)v43 = v35;
                v44 = 0;
                v19 = UnionFs::UfsStreamHandleCtx::EnumerateDirectoryWithMerge(
                        (UnionFs::UfsStreamHandleCtx *)v11,
                        v31,
                        v16->Parameters.DirectoryControl.QueryDirectory.FileName,
                        v16->Parameters.Create.EaLength,
                        (*v42)->OperationFlags,
                        (struct UnionFs::EnumerateDirResults *)v43,
                        (UnionFs::StackEventTracer *)&v45,
                        true);
                if ( v19 >= 0 )
                {
                  v45.Data1 = 0;
                  v46 = 0;
                  v22 = 0;
                  v23 = HIDWORD(v44);
                  if ( (int)(HIDWORD(v44) + 0x80000000) < 0 || HIDWORD(v44) == -2147483643 )
                    v22 = v44;
                  a1->IoStatus.Status = HIDWORD(v44);
                  if ( v23 != 260 )
                    a1->IoStatus.Information = v22;
                  goto LABEL_57;
                }
                UnionFs::ProcessReturnIfFailedPush(
                  (UnionFs *)(unsigned int)v19,
                  (UnionFs::StackEventTracer *)&v45,
                  (UnionFs::StackEventTracer *)0x19A000303E3LL,
                  (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
                  "PUSH: Enumerating union",
                  Prioritya);
                goto LABEL_35;
              }
              v15 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
                      (UnionFs::UnionFsFilter *)v8,
                      a1,
                      a2,
                      (UnionFs::StackEventTracer *)&v45,
                      nullptr,
                      nullptr);
              if ( v15 < 0 )
              {
                UnionFs::ProcessReturnIfFailedPush(
                  (UnionFs *)(unsigned int)v15,
                  (UnionFs::StackEventTracer *)&v45,
                  (UnionFs::StackEventTracer *)0x19C0003039CLL,
                  (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
                  "PUSH: Checking for SFO",
                  Priorityb);
                goto LABEL_55;
              }
LABEL_14:
              if ( v12 != nullptr )
                utl::_RefCountBase::_DecStrong(v12);
LABEL_63:
              FltReleaseContext(v11);
LABEL_64:
              v10 = 1;
              goto LABEL_65;
            }
          }
        }
      }
    }
    v10 = 4;
    goto LABEL_26;
  }
  v24 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(v4, a1, v5, (UnionFs::StackEventTracer *)&v45, nullptr, nullptr);
  if ( v24 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v24,
      (UnionFs::StackEventTracer *)&v45,
      (UnionFs::StackEventTracer *)0x19B000303FCLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreDirControl",
      "PUSH: Checking for SFO",
      Priorityc);
    a1->IoStatus.Status = v24;
    a1->IoStatus.Information = 0;
    v10 = 4;
    goto LABEL_68;
  }
  UnionFs::StackEventTracer::~StackEventTracer(&v45);
  return 1;
}

// ==================== 0x14001b0b0: UnionFs::UnionFsFilter::PostCleanup(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void *,ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PostCleanup(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        _QWORD *a3)
{
  UnionFs::UfsPathCachePayload *v5; // rcx
  int v6; // eax
  int v7; // eax
  char *v8; // rcx
  KSPIN_LOCK *v9; // r8
  struct _LIST_ENTRY *v10; // rdx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  char *v14; // [rsp+30h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-C8h] BYREF
  _GUID v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-48h]
  __int64 v19; // [rsp+C8h] [rbp-40h]
  __int64 v20; // [rsp+D0h] [rbp-38h]
  char v21; // [rsp+D8h] [rbp-30h]
  __int128 v22; // [rsp+DCh] [rbp-2Ch]
  __int128 v23; // [rsp+ECh] [rbp-1Ch]
  __int16 v24; // [rsp+FCh] [rbp-Ch]
  char v25; // [rsp+110h] [rbp+8h]
  __int128 v26; // [rsp+118h] [rbp+10h]
  __int64 v27; // [rsp+128h] [rbp+20h]
  __int128 v28; // [rsp+130h] [rbp+28h]
  __m128i v29; // [rsp+140h] [rbp+38h]
  __m128i v30; // [rsp+150h] [rbp+48h]
  char v31; // [rsp+184h] [rbp+7Ch]
  char v32; // [rsp+198h] [rbp+90h]

  v16 = a3;
  v17.Data1 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v19 = 0x2E2000508A6LL;
  v22 = 0;
  v24 = 0;
  v23 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v31 = 0;
  v29 = 0;
  v32 = 0;
  v30 = 0;
  (*(void (__fastcall **)(_QWORD, PERESOURCE *))(*(_QWORD *)*a3 + 16LL))(*a3, &Resource);
  v5 = (UnionFs::UfsPathCachePayload *)*a3;
  if ( (a1->IoStatus.Information & 0xC) != 0 )
  {
    v7 = UnionFs::UfsPathCachePayload::HardenTombstone(v5, (UnionFs::StackEventTracer *)&v17);
    if ( v7 < 0 )
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v7,
        (UnionFs::StackEventTracer *)&v17,
        (UnionFs::StackEventTracer *)0x33C000508B4LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PostCleanup",
        "PUSH: Failed to harden tombstone",
        v14);
    if ( a3[2] != 0 )
    {
      v8 = (char *)UnionFs::g_FilterState;
      if ( *((_BYTE *)UnionFs::g_FilterState + 256) != 0 )
      {
        v9 = (KSPIN_LOCK *)((char *)UnionFs::g_FilterState + 248);
        v10 = (struct _LIST_ENTRY *)(a3[2] + 32LL);
        a3[2] = 0;
        ExInterlockedInsertTailList((PLIST_ENTRY)(v8 + 232), v10, v9);
      }
      v11 = *((_QWORD *)UnionFs::g_FilterState + 14);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 1u) == 0 )
        KeSetEvent((PRKEVENT)(v11 + 8), 0, 0);
    }
  }
  else
  {
    v6 = UnionFs::UfsPathCachePayload::RevertSoftTombstone(v5, (UnionFs::StackEventTracer *)&v17);
    if ( v6 < 0 )
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v6,
        (UnionFs::StackEventTracer *)&v17,
        (UnionFs::StackEventTracer *)0x33D000508C4LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PostCleanup",
        "PUSH: Failed to clear tombstone",
        v14);
  }
  v12 = Resource;
  Resource = nullptr;
  if ( v12 != nullptr )
  {
    ExReleaseResourceLite(v12);
    KeLeaveCriticalRegion();
  }
  utl::unique_ptr<UnionFs::CleanupContext,utl::default_delete<UnionFs::CleanupContext>>::~unique_ptr<UnionFs::CleanupContext,utl::default_delete<UnionFs::CleanupContext>>((utl::unique_ptr<struct UnionFs::CleanupContext, struct utl::default_delete<struct UnionFs::CleanupContext>> *)&v16);
  UnionFs::StackEventTracer::~StackEventTracer(&v17);
  return 0;
}

// ==================== 0x14001b2b0: UnionFs::UnionFsFilter::PostQueryInfo(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void *,ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PostQueryInfo(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        UnionFs **a3,
        UnionFs::StackEventTracer *a4)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  ULONG Options; // eax
  NTSTATUS v8; // edi
  UnionFs *v9; // rcx
  char *v11; // [rsp+28h] [rbp-D8h]
  _FLT_CALLBACK_DATA v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-58h]
  __int64 v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+B8h] [rbp-48h]
  char v16; // [rsp+C0h] [rbp-40h]
  __int128 v17; // [rsp+C4h] [rbp-3Ch]
  __int128 v18; // [rsp+D4h] [rbp-2Ch]
  __int16 v19; // [rsp+E4h] [rbp-1Ch]
  char v20; // [rsp+F8h] [rbp-8h]
  __int128 v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+110h] [rbp+10h]
  __int128 v23; // [rsp+118h] [rbp+18h]
  __m128i v24; // [rsp+128h] [rbp+28h]
  __m128i v25; // [rsp+138h] [rbp+38h]
  char v26; // [rsp+16Ch] [rbp+6Ch]
  char v27; // [rsp+180h] [rbp+80h]

  v12.Flags = 0;
  v13 = 0;
  v14 = 0x61C00050AC8LL;
  Iopb = a1->Iopb;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v26 = 0;
  v24 = 0;
  v27 = 0;
  v25 = 0;
  Options = Iopb->Parameters.Create.Options;
  if ( Options == 18 )
  {
    *(_QWORD *)(Iopb->Parameters.Read.ByteOffset.QuadPart + 80) = a2->FileObject->CurrentByteOffset.QuadPart;
  }
  else if ( Options == 46 )
  {
    v8 = UnionFs::HandleHardLinkInfo(*a3, (const UnionFs::UfsStreamHandleCtx *)a1, &v12, a4);
    if ( v8 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v8,
        (UnionFs::StackEventTracer *)&v12,
        (UnionFs::StackEventTracer *)0x62A00050AE1LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PostQueryInfo",
        "PUSH: Post query hard link",
        v11);
      a1->IoStatus.Status = v8;
      a1->IoStatus.Information = 0;
    }
    v9 = *a3;
    *a3 = nullptr;
    if ( v9 != nullptr )
      FltReleaseContext(v9);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 608), a3);
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Unexpected information class");
  }
  UnionFs::StackEventTracer::~StackEventTracer((_GUID *)&v12);
  return 0;
}

// ==================== 0x14001bc50: UnionFs::UnionFsFilter::PostSetInfo(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void *,ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PostSetInfo(
        _FLT_CALLBACK_DATA *this,
        _FLT_CALLBACK_DATA *a2,
        _FLT_RELATED_OBJECTS *Entry)
{
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  UnionFs::UfsPathCachePayload *Filter; // rsi
  volatile signed __int32 *Volume; // rdi
  NTSTATUS v8; // esi
  struct _ERESOURCE *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  void *v11; // rcx
  NTSTATUS v12; // ebx
  char *v14; // [rsp+28h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-50h]
  __int64 v18; // [rsp+B8h] [rbp-48h]
  __int64 v19; // [rsp+C0h] [rbp-40h]
  char v20; // [rsp+C8h] [rbp-38h]
  __int128 v21; // [rsp+CCh] [rbp-34h]
  __int128 v22; // [rsp+DCh] [rbp-24h]
  __int16 v23; // [rsp+ECh] [rbp-14h]
  char v24; // [rsp+100h] [rbp+0h]
  __int128 v25; // [rsp+108h] [rbp+8h]
  __int64 v26; // [rsp+118h] [rbp+18h]
  __int128 v27; // [rsp+120h] [rbp+20h]
  __m128i v28; // [rsp+130h] [rbp+30h]
  __m128i v29; // [rsp+140h] [rbp+40h]
  char v30; // [rsp+174h] [rbp+74h]
  char v31; // [rsp+188h] [rbp+88h]

  v16.Data1 = 0;
  v17 = 0;
  v19 = 0;
  Iopb = this->Iopb;
  v18 = 0x33900050961LL;
  v20 = 0;
  v21 = 0;
  v23 = 0;
  v22 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v30 = 0;
  v28 = 0;
  v31 = 0;
  v29 = 0;
  if ( Iopb->Parameters.Create.Options != 10 )
  {
    if ( Iopb->Parameters.Create.Options == 11 )
    {
LABEL_5:
      Filter = Entry->Filter;
      if ( Filter != nullptr )
      {
        Volume = (volatile signed __int32 *)Entry->Volume;
        if ( Volume != nullptr )
          _InterlockedIncrement(Volume + 2);
        (*(void (__fastcall **)(UnionFs::UfsPathCachePayload *, PERESOURCE *))(*(_QWORD *)Filter + 16LL))(
          Filter,
          &Resource);
        if ( *((_WORD *)Filter + 81) != 2 || this->IoStatus.Status != 0 )
        {
          v8 = UnionFs::UfsPathCachePayload::RevertSoftTombstone(Filter, (UnionFs::StackEventTracer *)&v16);
          if ( v8 < 0 )
          {
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v8,
              (UnionFs::StackEventTracer *)&v16,
              (UnionFs::StackEventTracer *)0x45D0005098DLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::PostSetInfo",
              "PUSH: Reverting soft tombstone",
              v14);
            this->IoStatus.Status = v8;
            this->IoStatus.Information = 0;
          }
        }
        else
        {
          UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(Filter, 0x44F00050986LL);
          UnionFs::UfsPathCachePayload::RevertSoftTombstone(Filter);
        }
        v9 = Resource;
        Resource = nullptr;
        if ( v9 != nullptr )
        {
          ExReleaseResourceLite(v9);
          KeLeaveCriticalRegion();
        }
        if ( Volume != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)Volume);
      }
      v10 = Entry->Volume;
      if ( v10 != nullptr )
        utl::_RefCountBase::_DecStrong(v10);
      v11 = *(void **)&Entry->Size;
      *(_QWORD *)&Entry->Size = 0;
      if ( v11 != nullptr )
        ObfDereferenceObject(v11);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 512), Entry);
      goto LABEL_24;
    }
    if ( Iopb->Parameters.Create.Options != 65 )
    {
      if ( Iopb->Parameters.Create.Options != 72 )
        goto LABEL_24;
      goto LABEL_5;
    }
  }
  v12 = UnionFs::PostRename((UnionFs *)this, a2, Entry, (UnionFs::StackEventTracer *)&v16);
  if ( v12 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v12,
      (UnionFs::StackEventTracer *)&v16,
      (UnionFs::StackEventTracer *)0x3440005096CLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PostSetInfo",
      "PUSH: Post rename",
      v14);
    this->IoStatus.Status = v12;
    this->IoStatus.Information = 0;
  }
LABEL_24:
  UnionFs::StackEventTracer::~StackEventTracer(&v16);
  return 0;
}

// ==================== 0x14001bea0: UnionFs::UnionFsFilter::PreCleanup(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreCleanup(
        _FLT_CALLBACK_DATA *this,
        _FLT_CALLBACK_DATA *a2,
        void **a3)
{
  struct _FILE_OBJECT *Information; // rdx
  struct _FLT_INSTANCE *Pointer; // rcx
  int v7; // esi
  _FLT_RELATED_OBJECTS *v8; // r13
  utl::_RefCountBase *v9; // rdi
  PFILE_OBJECT v10; // rcx
  _WORD *FsContext; // rax
  _DWORD *v12; // rbx
  int v13; // eax
  unsigned int v14; // esi
  _FILE_OBJECT *v15; // rdx
  int Set; // eax
  _BYTE *v17; // rbx
  int v18; // eax
  struct _FILE_OBJECT *v19; // rdx
  struct _FLT_INSTANCE *v20; // rcx
  NTSTATUS v21; // eax
  PFLT_CONTEXT v22; // rcx
  int v23; // eax
  struct _FLT_FILE_NAME_INFORMATION *v24; // rcx
  const struct _FLT_INSTANCE *v26; // rbx
  UnionFs::UfsPathCache *v27; // r15
  const struct _FLT_INSTANCE *v28; // rdx
  char v29; // r9
  int v30; // eax
  char *v31; // rcx
  __int64 v32; // r8
  _UNICODE_STRING *v33; // rdx
  _UNICODE_STRING *v34; // rdx
  struct _ERESOURCE *v35; // rcx
  PVOID v36; // rsi
  volatile signed __int32 *v37; // rcx
  __int64 v38; // rdx
  volatile signed __int32 *v39; // r14
  __int64 v40; // r12
  _QWORD *v41; // rax
  void **v42; // rcx
  _UNICODE_STRING *v43; // rdx
  _UNICODE_STRING *v44; // rdx
  struct _ERESOURCE *v45; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v46; // rcx
  _UNICODE_STRING *v47; // rdx
  _UNICODE_STRING *v48; // rdx
  struct _ERESOURCE *v49; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v50; // rcx
  utl::_RefCountBase *v51; // rcx
  _UNICODE_STRING *v52; // rdx
  _UNICODE_STRING *v53; // rdx
  struct _ERESOURCE *v54; // rcx
  struct UnionFs::UfsFileID *FileInformationClass; // [rsp+20h] [rbp-E0h]
  char *v56; // [rsp+28h] [rbp-D8h]
  char *v57; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v60[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v61; // [rsp+50h] [rbp-B0h] BYREF
  UnionFs::SoftTombstoneReason v62[4]; // [rsp+60h] [rbp-A0h] BYREF
  PERESOURCE Resource; // [rsp+70h] [rbp-90h]
  __int64 v64; // [rsp+78h] [rbp-88h]
  __int128 v65; // [rsp+80h] [rbp-80h] BYREF
  __int128 v66; // [rsp+90h] [rbp-70h] BYREF
  void **v67; // [rsp+A0h] [rbp-60h]
  PFLT_CONTEXT v68[2]; // [rsp+A8h] [rbp-58h] BYREF
  utl::_RefCountBase *v69; // [rsp+B8h] [rbp-48h]
  _QWORD v70[4]; // [rsp+C0h] [rbp-40h] BYREF
  _GUID v71; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72; // [rsp+158h] [rbp+58h]
  __int64 v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+168h] [rbp+68h]
  char v75; // [rsp+170h] [rbp+70h]
  __int128 v76; // [rsp+174h] [rbp+74h]
  __int128 v77; // [rsp+184h] [rbp+84h]
  __int16 v78; // [rsp+194h] [rbp+94h]
  char v79; // [rsp+1A8h] [rbp+A8h]
  __int128 v80; // [rsp+1B0h] [rbp+B0h]
  __int64 v81; // [rsp+1C0h] [rbp+C0h]
  __int128 v82; // [rsp+1C8h] [rbp+C8h]
  __m128i v83; // [rsp+1D8h] [rbp+D8h]
  __m128i v84; // [rsp+1E8h] [rbp+E8h]
  char v85; // [rsp+21Ch] [rbp+11Ch]
  char v86; // [rsp+230h] [rbp+130h]

  v67 = a3;
  v71.Data1 = 0;
  v72 = 0;
  Information = (struct _FILE_OBJECT *)a2->IoStatus.Information;
  v74 = 0;
  v75 = 0;
  v73 = 0x2D1000507D5LL;
  Pointer = (struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
  v76 = 0;
  v78 = 0;
  v77 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v85 = 0;
  v83 = 0;
  v86 = 0;
  v84 = 0;
  v69 = nullptr;
  *(__m128i *)v68 = 0;
  v7 = UnionFs::UfsStreamHandleCtx::FltGet(
         Pointer,
         Information,
         (bool)a3,
         (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)v68,
         (UnionFs::StackEventTracer *)&v71);
  if ( v7 < 0 )
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v7,
      (UnionFs::StackEventTracer *)&v71,
      (UnionFs::StackEventTracer *)0x2D5000507E7LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
      "PUSH: Getting handle ctx",
      v56);
  v8 = (_FLT_RELATED_OBJECTS *)v68[0];
  v9 = v69;
  if ( v68[0] != nullptr )
  {
    v10 = (PFILE_OBJECT)a2->IoStatus.Information;
    FsContext = v10->FsContext;
    if ( FsContext != nullptr && *FsContext == 17217 )
    {
      v12 = (char *)v68[0] + 8;
      if ( (*((_BYTE *)v68[0] + 8) & 1) != 0 )
      {
        v13 = UnionFs::UfsShadowFileObject::Cleanup(
                (UnionFs::UfsShadowFileObject *)v10,
                (UnionFs::StackEventTracer *)&v71);
        if ( v13 < 0 )
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v13,
            (UnionFs::StackEventTracer *)&v71,
            (UnionFs::StackEventTracer *)0xC1000507FELL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
            "PUSH: Cleaning up SFO",
            v56);
        this->IoStatus.Status = 0;
        this->IoStatus.Information = 0;
        if ( v9 != nullptr )
          utl::_RefCountBase::_DecStrong(v9);
        v14 = 4;
LABEL_43:
        FltReleaseContext(v8);
        goto LABEL_44;
      }
    }
    else
    {
      v12 = (char *)v68[0] + 8;
    }
    if ( v7 < 0 )
    {
LABEL_19:
      if ( v9 != nullptr )
        utl::_RefCountBase::_DecStrong(v9);
      FltReleaseContext(v8);
      goto LABEL_22;
    }
    v15 = (_FILE_OBJECT *)a2->IoStatus.Information;
    Context = nullptr;
    Set = UnionFs::UfsFileCtx::FltGetSet(
            (const struct _FLT_INSTANCE *)a2->IoStatus.Pointer,
            v15,
            (struct wistd::unique_ptr<UnionFs::UfsFileCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
            (UnionFs::StackEventTracer *)&v71,
            FileInformationClass);
    if ( Set < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Set,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)0x2D800050815LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
        "PUSH: Getting file ctx",
        v56);
      if ( Context != nullptr )
        FltReleaseContext(Context);
      goto LABEL_19;
    }
    if ( (*v12 & 4) == 0 || *((_BYTE *)Context + 56) != 0 )
    {
      v17 = Context;
    }
    else
    {
      v17 = Context;
      v18 = UnionFs::PrepareForDelete(
              (UnionFs *)this,
              a2,
              v8,
              (const UnionFs::UfsStreamHandleCtx *)Context,
              (UnionFs::UfsFileCtx *)&v71,
              (UnionFs::StackEventTracer *)v56);
      if ( v18 < 0 )
      {
        if ( v18 != -1073741567 )
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v18,
            (UnionFs::StackEventTracer *)&v71,
            (UnionFs::StackEventTracer *)0x2FE00050823LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
            "PUSH: Preparing for delete",
            v56);
        v19 = (struct _FILE_OBJECT *)a2->IoStatus.Information;
        v20 = (struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
        LODWORD(Context) = 8;
        v21 = FltSetInformationFile(v20, v19, &Context, 4u, (FILE_INFORMATION_CLASS)64);
        if ( v21 < 0 )
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v21,
            (UnionFs::StackEventTracer *)&v71,
            (UnionFs::StackEventTracer *)0x30900050834LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
            "PUSH: Setting file information",
            v56);
        if ( v17 == nullptr )
          goto LABEL_40;
        goto LABEL_31;
      }
    }
    if ( v17[56] == 0 )
    {
LABEL_38:
      v22 = Context;
      if ( Context == nullptr )
      {
LABEL_40:
        if ( v9 != nullptr )
          utl::_RefCountBase::_DecStrong(v9);
        v14 = 1;
        goto LABEL_43;
      }
LABEL_39:
      FltReleaseContext(v22);
      goto LABEL_40;
    }
    FileNameInformation = nullptr;
    v70[0] = this;
    v70[1] = 0;
    v70[2] = 0;
    v23 = UnionFs::Utils::GetFileNameInformation(v70, 16778241, &FileNameInformation, &v71);
    if ( v23 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v23,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)0x2DE0005084ELL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
        "PUSH: Looking up name",
        v56);
LABEL_36:
      v24 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v24 != nullptr )
        FltReleaseFileNameInformation(v24);
      goto LABEL_38;
    }
    v26 = (const struct _FLT_INSTANCE *)v68[1];
    if ( *((_DWORD *)v68[1] + 7) == 2 )
      v27 = *(UnionFs::UfsPathCache **)(*((_QWORD *)v68[1] + 4) + 16LL);
    else
      v27 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
    v28 = (const struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
    v29 = ~(unsigned __int8)(*(_DWORD *)(a2->IoStatus.Information + 80) >> 17);
    v61 = 0;
    *(__m128i *)v62 = 0;
    Resource = nullptr;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v30 = UnionFs::UfsPathCache::LookupEntry(
            v27,
            v28,
            FileNameInformation,
            (UnionFs::LookupEntryFlags)(v29 & 1 | 2),
            (UnionFs::LookupEntryResults *)&v61,
            (_UNICODE_STRING *)&v71);
    if ( v30 < 0 )
    {
      v31 = "PUSH: Looking up cache entry";
      v32 = 0x2FF00050864LL;
LABEL_50:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v30,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)v32,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
        v31,
        v57);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v66, v33);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v34);
      v35 = Resource;
      Resource = nullptr;
      if ( v35 != nullptr )
      {
        ExReleaseResourceLite(v35);
        KeLeaveCriticalRegion();
      }
      if ( *(_QWORD *)&v62[2] != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v62[2]);
      goto LABEL_36;
    }
    v30 = UnionFs::Utils::MarkFileAsSoftTombstone(
            (UnionFs::Utils *)a2->IoStatus.Pointer,
            v26,
            (UnionFs::UfsUnionCtx *)FileNameInformation,
            (_FLT_FILE_NAME_INFORMATION *)6,
            (UnionFs::SoftTombstoneReason)v62,
            (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)&v71,
            (UnionFs::StackEventTracer *)Context);
    if ( v30 < 0 )
    {
      v31 = "PUSH: Could not place soft tombstone";
      v32 = 0x2D400050874LL;
      goto LABEL_50;
    }
    v17 = Context;
    v36 = nullptr;
    if ( *((_BYTE *)Context + 72) != 0 )
    {
      v36 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 800));
      if ( v36 == nullptr )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)0xC000009ALL,
          (UnionFs::StackEventTracer *)&v71,
          (UnionFs::StackEventTracer *)0x35200050886LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
          "PUSH: Allocating CollapseContext",
          v57);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v66, v47);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v48);
        v49 = Resource;
        Resource = nullptr;
        if ( v49 != nullptr )
        {
          ExReleaseResourceLite(v49);
          KeLeaveCriticalRegion();
        }
        if ( *(_QWORD *)&v62[2] != 0 )
          utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v62[2]);
        v50 = FileNameInformation;
        FileNameInformation = nullptr;
LABEL_91:
        if ( v50 != nullptr )
          FltReleaseFileNameInformation(v50);
LABEL_31:
        v22 = v17;
        goto LABEL_39;
      }
      v37 = *(volatile signed __int32 **)&v62[2];
      v38 = *(_QWORD *)v62;
      if ( *(_QWORD *)&v62[2] != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v62[2] + 8LL));
        v17 = Context;
      }
      *(_QWORD *)v36 = a2->IoStatus.Pointer;
      *((_QWORD *)v36 + 1) = v27;
      *((_QWORD *)v36 + 2) = v38;
      *((_QWORD *)v36 + 3) = v37;
      if ( v37 != nullptr )
      {
        _InterlockedIncrement(v37 + 2);
        v17 = Context;
      }
      *((_OWORD *)v36 + 2) = 0;
      if ( v37 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v37);
    }
    v39 = *(volatile signed __int32 **)&v62[2];
    v40 = *(_QWORD *)v62;
    if ( *(_QWORD *)&v62[2] != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v62[2] + 8LL));
      _InterlockedIncrement(v39 + 2);
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v39);
      v17 = Context;
    }
    v60[0] = v39;
    v41 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 704));
    if ( v41 != nullptr )
    {
      v41[2] = v36;
      v41[1] = v39;
      v14 = 0;
      v42 = v67;
      *v41 = v40;
      v60[0] = 0;
      *v42 = v41;
      utl::unique_ptr<UnionFs::CleanupContext,utl::default_delete<UnionFs::CleanupContext>>::~unique_ptr<UnionFs::CleanupContext,utl::default_delete<UnionFs::CleanupContext>>((utl::unique_ptr<struct UnionFs::CleanupContext, struct utl::default_delete<struct UnionFs::CleanupContext>> *)v60);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v66, v43);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v44);
      v45 = Resource;
      Resource = nullptr;
      if ( v45 != nullptr )
      {
        ExReleaseResourceLite(v45);
        KeLeaveCriticalRegion();
      }
      if ( *(_QWORD *)&v62[2] != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v62[2]);
      v46 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v46 != nullptr )
        FltReleaseFileNameInformation(v46);
      FltReleaseContext(v17);
      if ( v9 != nullptr )
        utl::_RefCountBase::_DecStrong(v9);
      goto LABEL_43;
    }
    v60[0] = 0;
    if ( v36 != nullptr )
    {
      v51 = *((utl::_RefCountBase **)v36 + 3);
      if ( v51 != nullptr )
        utl::_RefCountBase::_DecStrong(v51);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 800), v36);
    }
    if ( v39 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v39);
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)&v71,
      (UnionFs::StackEventTracer *)0x31000050894LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreCleanup",
      "ORIGIN: Allocating cleanup context",
      v57);
    utl::unique_ptr<UnionFs::CleanupContext,utl::default_delete<UnionFs::CleanupContext>>::~unique_ptr<UnionFs::CleanupContext,utl::default_delete<UnionFs::CleanupContext>>((utl::unique_ptr<struct UnionFs::CleanupContext, struct utl::default_delete<struct UnionFs::CleanupContext>> *)v60);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v66, v52);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v65, v53);
    v54 = Resource;
    Resource = nullptr;
    if ( v54 != nullptr )
    {
      ExReleaseResourceLite(v54);
      KeLeaveCriticalRegion();
    }
    if ( *(_QWORD *)&v62[2] != 0 )
      utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v62[2]);
    v50 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_91;
  }
  if ( v69 != nullptr )
    utl::_RefCountBase::_DecStrong(v69);
LABEL_22:
  v14 = 1;
LABEL_44:
  UnionFs::StackEventTracer::~StackEventTracer(&v71);
  return v14;
}

// ==================== 0x14001c6c0: UnionFs::UnionFsFilter::PreQueryInfo(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreQueryInfo(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  PFILE_OBJECT FileObject; // r15
  size_t v4; // rbx
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  UnionFs::UnionFsFilter *Options; // rcx
  struct _FLT_INSTANCE *v10; // rcx
  NTSTATUS v11; // edi
  utl::_RefCountBase *v12; // rcx
  PFLT_CONTEXT v13; // rcx
  NTSTATUS v14; // edi
  __int64 v15; // r8
  UnionFs::UfsStreamHandleCtx *v16; // rdi
  _QWORD *v17; // rax
  _QWORD *v18; // r8
  _WORD *v19; // rcx
  struct _FLT_INSTANCE *Instance; // rdx
  _QWORD *v21; // rax
  _BYTE *v22; // r13
  PFLT_CONTEXT v23; // rcx
  char v24; // di
  LARGE_INTEGER *QuadPart; // rcx
  PFILE_OBJECT v26; // r15
  _WORD *FsContext; // rcx
  BOOL v28; // esi
  const struct _FLT_INSTANCE ***BackingLayer; // rcx
  const _FILE_OBJECT **FsContext2; // rax
  NTSTATUS Name; // esi
  _UNICODE_STRING *v32; // rdx
  PFLT_IO_PARAMETER_BLOCK v33; // rax
  PULONG Length; // rsi
  unsigned int v35; // edx
  void *v36; // rcx
  ULONG_PTR v37; // rax
  const UnionFs::UfsStreamHandleCtx *v38; // r12
  utl::_RefCountBase *v39; // r15
  _FILE_OBJECT *v40; // rdx
  const struct _FLT_INSTANCE *v41; // rcx
  NTSTATUS Set; // edi
  PFLT_CONTEXT v43; // rcx
  PFLT_CONTEXT v44; // rdi
  const _FILE_OBJECT *v45; // r8
  const struct _FLT_INSTANCE *v46; // rdx
  NTSTATUS FileID; // r13d
  PFLT_IO_PARAMETER_BLOCK v48; // rax
  PFLT_CONTEXT *v49; // rcx
  bool v50; // zf
  NTSTATUS v51; // esi
  PFLT_CONTEXT v52; // rcx
  PFLT_INSTANCE *v53; // rsi
  _UNICODE_STRING *v54; // r13
  UnionFs::UfsLayerCtx *v55; // rcx
  NTSTATUS VolumeSerialNumber; // r13d
  __int64 v57; // rcx
  UnionFs::StackEventTracer *v58; // [rsp+20h] [rbp-E0h]
  UnionFs::StackEventTracer *v59; // [rsp+20h] [rbp-E0h]
  char *v60; // [rsp+28h] [rbp-D8h]
  char *v61; // [rsp+28h] [rbp-D8h]
  char *v62; // [rsp+28h] [rbp-D8h]
  char *v63; // [rsp+28h] [rbp-D8h]
  bool v64; // [rsp+40h] [rbp-C0h] BYREF
  PFLT_CONTEXT Context; // [rsp+48h] [rbp-B8h] BYREF
  PFLT_CONTEXT v66; // [rsp+50h] [rbp-B0h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-A8h] BYREF
  PFLT_CONTEXT v68[2]; // [rsp+68h] [rbp-98h] BYREF
  utl::_RefCountBase *v69; // [rsp+78h] [rbp-88h]
  __int128 v70; // [rsp+80h] [rbp-80h]
  _GUID v71; // [rsp+90h] [rbp-70h] BYREF
  __int64 v72; // [rsp+108h] [rbp+8h]
  __int64 v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h]
  char v75; // [rsp+120h] [rbp+20h]
  __int128 v76; // [rsp+124h] [rbp+24h]
  __int128 v77; // [rsp+134h] [rbp+34h]
  __int16 v78; // [rsp+144h] [rbp+44h]
  char v79; // [rsp+158h] [rbp+58h]
  __int128 v80; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+170h] [rbp+70h]
  __int128 v82; // [rsp+178h] [rbp+78h]
  __m128i v83; // [rsp+188h] [rbp+88h]
  __m128i v84; // [rsp+198h] [rbp+98h]
  char v85; // [rsp+1CCh] [rbp+CCh]
  char v86; // [rsp+1E0h] [rbp+E0h]

  FileObject = a2->FileObject;
  v4 = 0;
  Src[0] = a3;
  if ( FileObject == nullptr )
    return 1;
  v71.Data1 = 0;
  v72 = 0;
  v73 = 0x253000509A4LL;
  Iopb = a1->Iopb;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v78 = 0;
  v77 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v85 = 0;
  v83 = 0;
  v86 = 0;
  v84 = 0;
  Options = (UnionFs::UnionFsFilter *)Iopb->Parameters.Create.Options;
  if ( (_DWORD)Options != 6 )
  {
    if ( (_DWORD)Options == 9 )
      goto LABEL_40;
    if ( (_DWORD)Options != 14 )
    {
      switch ( (_DWORD)Options )
      {
        case 0x12:
          v64 = false;
          Context = nullptr;
          v14 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
                  Options,
                  a1,
                  a2,
                  (UnionFs::StackEventTracer *)&v71,
                  &v64,
                  (struct wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context);
          if ( v14 < 0 )
          {
            v15 = 0x25400050A89LL;
            goto LABEL_16;
          }
          if ( v64 )
          {
            if ( Context != nullptr )
              FltReleaseContext(Context);
            goto LABEL_39;
          }
          if ( Context != nullptr )
            FltReleaseContext(Context);
          break;
        case 0x2E:
          Context = nullptr;
          v14 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
                  Options,
                  a1,
                  a2,
                  (UnionFs::StackEventTracer *)&v71,
                  nullptr,
                  (struct wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context);
          if ( v14 < 0 )
          {
            v15 = 0x62800050AA0LL;
LABEL_16:
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v14,
              (UnionFs::StackEventTracer *)&v71,
              (UnionFs::StackEventTracer *)v15,
              (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
              "PUSH: Checking for SFO",
              v61);
            v13 = Context;
            a1->IoStatus.Status = v14;
            a1->IoStatus.Information = 0;
            goto LABEL_17;
          }
          v16 = (UnionFs::UfsStreamHandleCtx *)Context;
          if ( Context != nullptr )
          {
            v17 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 608));
            if ( v17 == nullptr )
            {
              UnionFs::ProcessReturnIfFailedPush(
                (UnionFs *)0xC000009ALL,
                (UnionFs::StackEventTracer *)&v71,
                (UnionFs::StackEventTracer *)0x62B00050AACLL,
                (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
                "PUSH: Allocating query info context",
                v61);
              a1->IoStatus.Status = -1073741670;
              a1->IoStatus.Information = 0;
              if ( v16 == nullptr )
                goto LABEL_86;
LABEL_23:
              v13 = v16;
LABEL_85:
              FltReleaseContext(v13);
              goto LABEL_86;
            }
            v18 = Src[0];
            *v17 = v16;
            *v18 = v17;
LABEL_39:
            UnionFs::StackEventTracer::~StackEventTracer(&v71);
            return (unsigned int)v4;
          }
          break;
        case 0x30:
LABEL_40:
          UnionFs::UfsStreamHandleCtx::FltGet(&v66, a2->Instance, FileObject);
          v16 = (UnionFs::UfsStreamHandleCtx *)v66;
          if ( v66 == nullptr )
            goto LABEL_57;
          if ( (*((_BYTE *)v66 + 8) & 1) == 0
            || (v26 = a2->FileObject, (FsContext = v26->FsContext) == nullptr)
            || *FsContext != 17217 )
          {
            FltReleaseContext(v66);
            goto LABEL_57;
          }
          v28 = a1->Iopb->Parameters.Create.Options != 48;
          BackingLayer = (const struct _FLT_INSTANCE ***)UnionFs::UfsStreamHandleCtx::TryGetBackingLayer((UnionFs::UfsStreamHandleCtx *)v66);
          if ( BackingLayer == nullptr )
          {
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC0ED0008LL,
              (UnionFs::StackEventTracer *)&v71,
              (UnionFs::StackEventTracer *)0x3D300050A37LL,
              (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
              "ORIGIN: Couldn't get backing layer",
              v60);
            a1->IoStatus.Status = -1058209784;
            a1->IoStatus.Information = 0;
            goto LABEL_23;
          }
          FsContext2 = (const _FILE_OBJECT **)v26->FsContext2;
          *(_OWORD *)Src = 0;
          Name = UnionFs::UnionFsFilter::GeneratePostCreateName(
                   (UnionFs::UnionFsFilter *)BackingLayer,
                   *BackingLayer[1],
                   FsContext2[3],
                   v28 + 33555201,
                   v16,
                   (_UNICODE_STRING *)Src,
                   (_UNICODE_STRING *)&v71,
                   nullptr);
          if ( Name >= 0 )
          {
            v33 = a1->Iopb;
            Length = v33->Parameters.QueryOpen.Length;
            v35 = v33->Parameters.Read.Length;
            v36 = Length + 1;
            if ( v35 >= (unsigned int)LOWORD(Src[0]) + 4 )
            {
              *Length = LOWORD(Src[0]);
              memmove(v36, Src[1], LOWORD(Src[0]));
              v37 = (unsigned int)LOWORD(Src[0]) + 4;
              a1->IoStatus.Status = 0;
              a1->IoStatus.Information = v37;
              goto LABEL_49;
            }
            v4 = v35 - 4;
            memmove(v36, Src[1], v4);
            *Length = LOWORD(Src[0]);
            a1->IoStatus.Status = -2147483643;
          }
          else
          {
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)Name,
              (UnionFs::StackEventTracer *)&v71,
              (UnionFs::StackEventTracer *)0x3E00050A47LL,
              (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
              "PUSH: Generating post create name",
              v62);
            a1->IoStatus.Status = Name;
          }
          a1->IoStatus.Information = v4;
LABEL_49:
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)Src, v32);
          goto LABEL_23;
        case 0x3B:
          goto LABEL_10;
        default:
LABEL_57:
          LODWORD(v4) = UnionFs::UnionFsFilter::CommonPreOp(a1, a2, (void **)Src[0]);
          goto LABEL_39;
      }
      LODWORD(v4) = 1;
      goto LABEL_39;
    }
    v19 = FileObject->FsContext;
    Instance = a2->Instance;
    if ( v19 == nullptr || *v19 != 17217 )
      goto LABEL_57;
    v21 = UnionFs::UfsStreamHandleCtx::FltGet(&v66, Instance, FileObject);
    v22 = (_BYTE *)*v21;
    *v21 = 0;
    v23 = v66;
    v66 = nullptr;
    if ( v23 != nullptr )
      FltReleaseContext(v23);
    if ( v22 == nullptr )
      goto LABEL_57;
    v24 = v22[8];
    FltReleaseContext(v22);
    if ( (v24 & 1) == 0 )
      goto LABEL_57;
    QuadPart = (LARGE_INTEGER *)a1->Iopb->Parameters.Read.ByteOffset.QuadPart;
    QuadPart->QuadPart = 0;
    *QuadPart = FileObject->CurrentByteOffset;
    a1->IoStatus.Status = 0;
    LODWORD(v4) = 4;
    a1->IoStatus.Information = 8;
    goto LABEL_39;
  }
LABEL_10:
  v10 = a2->Instance;
  v69 = nullptr;
  *(__m128i *)v68 = 0;
  v11 = UnionFs::UfsStreamHandleCtx::FltGet(
          v10,
          FileObject,
          (bool)a3,
          (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)v68,
          (UnionFs::StackEventTracer *)&v71);
  if ( v11 >= 0 )
  {
    v38 = (const UnionFs::UfsStreamHandleCtx *)v68[0];
    v39 = v69;
    if ( v68[0] == nullptr )
    {
      if ( v69 != nullptr )
        utl::_RefCountBase::_DecStrong(v69);
      goto LABEL_57;
    }
    if ( v68[1] == nullptr || *((_BYTE *)v68[1] + 120) == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0ED0008LL,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)0x42B000509C3LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
        "ORIGIN: Inactive union",
        v60);
      a1->IoStatus.Status = -1058209784;
      a1->IoStatus.Information = 0;
      goto LABEL_82;
    }
    v40 = a2->FileObject;
    v41 = a2->Instance;
    Context = nullptr;
    Set = UnionFs::UfsFileCtx::FltGetSet(
            v41,
            v40,
            (struct wistd::unique_ptr<UnionFs::UfsFileCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
            (UnionFs::StackEventTracer *)&v71,
            v58);
    if ( Set < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Set,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)0x439000509CCLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
        "PUSH: Get/alloc backing file context",
        v60);
      v43 = Context;
      a1->IoStatus.Status = Set;
      a1->IoStatus.Information = 0;
      if ( v43 == nullptr )
      {
LABEL_82:
        if ( v39 != nullptr )
          utl::_RefCountBase::_DecStrong(v39);
        v13 = v38;
        goto LABEL_85;
      }
LABEL_62:
      FltReleaseContext(v43);
      goto LABEL_82;
    }
    v44 = Context;
    v45 = a2->FileObject;
    v46 = a2->Instance;
    v66 = nullptr;
    FileID = UnionFs::UfsFileCtx::GetOrCreateFileID(
               (UnionFs::UfsFileCtx *)Context,
               v46,
               v45,
               (UnionFs::UfsUnionCtx *)v68[1],
               (struct UnionFs::UfsFileID *)&v66,
               (UnionFs::StackEventTracer *)&v71,
               v38);
    if ( FileID < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)FileID,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)0x42C000509DBLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
        "PUSH: Getting file ID",
        v63);
      a1->IoStatus.Status = FileID;
      a1->IoStatus.Information = 0;
LABEL_65:
      if ( v44 == nullptr )
        goto LABEL_82;
      v43 = v44;
      goto LABEL_62;
    }
    v48 = a1->Iopb;
    v49 = (PFLT_CONTEXT *)v48->Parameters.Read.ByteOffset.QuadPart;
    v50 = v48->Parameters.Create.Options == 6;
    Src[0] = v49;
    if ( v50 )
    {
      *v49 = v66;
      a1->IoStatus.Status = 0;
      a1->IoStatus.Information = 8;
      goto LABEL_65;
    }
    v70 = (unsigned __int64)v66;
    v66 = nullptr;
    *(_OWORD *)(v49 + 1) = v70;
    v51 = UnionFs::UfsInstanceCtx::FltGet(
            a2->Instance,
            false,
            (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&v66,
            (UnionFs::StackEventTracer *)&v71);
    if ( v51 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v51,
        (UnionFs::StackEventTracer *)&v71,
        (UnionFs::StackEventTracer *)0x610000509FDLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
        "PUSH: Can't get scratch instance context",
        v63);
      v52 = v66;
      a1->IoStatus.Status = v51;
      a1->IoStatus.Information = 0;
      if ( v52 == nullptr )
        goto LABEL_65;
LABEL_71:
      FltReleaseContext(v52);
      goto LABEL_65;
    }
    v53 = (PFLT_INSTANCE *)v66;
    v54 = (_UNICODE_STRING *)((char *)v66 + 136);
    if ( *((_QWORD *)v66 + 17) == 0 )
    {
      v55 = **((UnionFs::UfsLayerCtx ***)v68[1] + 6);
      *(_OWORD *)v68 = 0;
      UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v55, (_UNICODE_STRING *)v68, true);
      VolumeSerialNumber = UnionFs::Utils::QueryVolumeSerialNumber(
                             *v53,
                             (const struct _FLT_INSTANCE *)v68,
                             v54,
                             (unsigned __int64 *)&v71.Data1,
                             v59);
      if ( VolumeSerialNumber < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)VolumeSerialNumber,
          (UnionFs::StackEventTracer *)&v71,
          (UnionFs::StackEventTracer *)0x6130004016DLL,
          (unsigned __int64)"UnionFs::UfsInstanceCtx::GetVolumeSerialNumber",
          "PUSH: Getting volume serial number",
          v63);
        v57 = 0;
LABEL_77:
        if ( VolumeSerialNumber >= 0 )
        {
          *(_QWORD *)Src[0] = v57;
          a1->IoStatus.Status = 0;
          a1->IoStatus.Information = 24;
        }
        else
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)VolumeSerialNumber,
            (UnionFs::StackEventTracer *)&v71,
            (UnionFs::StackEventTracer *)0x61700050A08LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
            "PUSH: Getting volume serial number",
            v63);
          a1->IoStatus.Status = VolumeSerialNumber;
          a1->IoStatus.Information = 0;
        }
        v52 = v53;
        goto LABEL_71;
      }
      v54 = (_UNICODE_STRING *)(v53 + 17);
    }
    v57 = *(_QWORD *)&v54->Length;
    VolumeSerialNumber = 0;
    goto LABEL_77;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v11,
    (UnionFs::StackEventTracer *)&v71,
    (UnionFs::StackEventTracer *)0x448000509B5LL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreQueryInfo",
    "PUSH: Getting handlectx",
    v60);
  v12 = v69;
  a1->IoStatus.Status = v11;
  a1->IoStatus.Information = 0;
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v13 = v68[0];
LABEL_17:
  if ( v13 != nullptr )
    goto LABEL_85;
LABEL_86:
  UnionFs::StackEventTracer::~StackEventTracer(&v71);
  return 4;
}

// ==================== 0x14001cf30: UnionFs::UnionFsFilter::PreQueryVolumeInfo(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreQueryVolumeInfo(
        _FLT_CALLBACK_DATA *a1,
        _FLT_CALLBACK_DATA *a2,
        void **a3,
        struct UnionFs::PreQueryVolumeResults *a4)
{
  NTSTATUS VolumeInfo; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v7 = 0;
  VolumeInfo = UnionFs::HandlePreQueryVolumeInfo((UnionFs *)a1, a2, (const _FLT_RELATED_OBJECTS *)v7, a4);
  if ( (int)(VolumeInfo + 0x80000000) < 0 || VolumeInfo == -2147483643 )
  {
    if ( LOWORD(v7[0]) == 0 )
      return 1;
    a1->IoStatus.Status = VolumeInfo;
    if ( VolumeInfo != 260 )
      a1->IoStatus.Information = v7[1];
  }
  else
  {
    a1->IoStatus.Information = 0;
    a1->IoStatus.Status = VolumeInfo;
  }
  return 4;
}

// ==================== 0x140022290: UnionFs::UnionFsFilter::PreSetInfo(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreSetInfo(
        _FLT_CALLBACK_DATA *this,
        _FLT_RELATED_OBJECTS *a2,
        _FLT_RELATED_OBJECTS *a3)
{
  struct _FILE_OBJECT *FileObject; // rdx
  struct _FLT_INSTANCE *Instance; // rcx
  NTSTATUS v9; // ebx
  _FLT_CALLBACK_DATA *v10; // r9
  utl::_RefCountBase *v11; // rcx
  PFLT_CONTEXT v12; // rcx
  PFLT_CONTEXT v13; // rsi
  utl::_RefCountBase *v14; // rdi
  unsigned int v15; // ebx
  PFILE_OBJECT v16; // rax
  struct _FLT_INSTANCE *v17; // rdx
  _WORD *FsContext; // rcx
  _QWORD *v19; // rax
  _BYTE *v20; // rcx
  PFLT_CONTEXT v21; // rax
  char v22; // bl
  int v23; // eax
  NTSTATUS v24; // ebx
  NTSTATUS v25; // ebx
  char *v26; // rax
  __int64 v27; // r8
  unsigned int v28; // r15d
  char *v29; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT v30; // [rsp+30h] [rbp-D0h] BYREF
  PFLT_CONTEXT Context[2]; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v32; // [rsp+48h] [rbp-B8h]
  PFLT_CONTEXT v33; // [rsp+50h] [rbp-B0h]
  PFILE_OBJECT v34; // [rsp+58h] [rbp-A8h]
  _GUID v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  char v39; // [rsp+F0h] [rbp-10h]
  __int128 v40; // [rsp+F4h] [rbp-Ch]
  __int128 v41; // [rsp+104h] [rbp+4h]
  __int16 v42; // [rsp+114h] [rbp+14h]
  char v43; // [rsp+128h] [rbp+28h]
  __int128 v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+40h]
  __int128 v46; // [rsp+148h] [rbp+48h]
  __m128i v47; // [rsp+158h] [rbp+58h]
  __m128i v48; // [rsp+168h] [rbp+68h]
  char v49; // [rsp+19Ch] [rbp+9Ch]
  char v50; // [rsp+1B0h] [rbp+B0h]

  *(_QWORD *)&a3->Size = 0;
  FileObject = a2->FileObject;
  if ( FileObject == nullptr )
    return 1;
  Instance = a2->Instance;
  v35.Data1 = 0;
  v36 = 0;
  v38 = 0;
  v37 = 0x2F5000508DBLL;
  v39 = 0;
  v40 = 0;
  v42 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v49 = 0;
  v47 = 0;
  v50 = 0;
  v48 = 0;
  v32 = nullptr;
  *(__m128i *)Context = 0;
  v9 = UnionFs::UfsStreamHandleCtx::FltGet(
         Instance,
         FileObject,
         (bool)a3,
         (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)Context,
         (UnionFs::StackEventTracer *)&v35);
  if ( v9 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v9,
      (UnionFs::StackEventTracer *)&v35,
      (UnionFs::StackEventTracer *)0x2FD000508E5LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreSetInfo",
      "PUSH: Get UfsStreamHandleCtx",
      v29);
    v11 = v32;
    this->IoStatus.Status = v9;
    this->IoStatus.Information = 0;
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong(v11);
    v12 = Context[0];
    if ( Context[0] == nullptr )
      goto LABEL_46;
    goto LABEL_45;
  }
  v13 = Context[0];
  v14 = v32;
  if ( this->Iopb->Parameters.Create.Options == 10 )
    goto LABEL_39;
  if ( this->Iopb->Parameters.Create.Options == 11 )
    goto LABEL_37;
  if ( this->Iopb->Parameters.Create.Options != 13 )
  {
    if ( this->Iopb->Parameters.Create.Options == 14 )
    {
      if ( Context[0] == nullptr )
        goto LABEL_31;
      v16 = a2->FileObject;
      v17 = a2->Instance;
      v34 = v16;
      FsContext = v16->FsContext;
      if ( FsContext == nullptr || *FsContext != 17217 )
        goto LABEL_15;
      v19 = UnionFs::UfsStreamHandleCtx::FltGet(&v30, v17, v16);
      v20 = (_BYTE *)*v19;
      *v19 = 0;
      v21 = v30;
      v33 = v20;
      v30 = nullptr;
      if ( v21 != nullptr )
      {
        FltReleaseContext(v21);
        v20 = v33;
      }
      if ( v20 == nullptr )
        goto LABEL_15;
      v22 = v20[8];
      FltReleaseContext(v20);
      if ( (v22 & 1) == 0 )
        goto LABEL_15;
      v34->CurrentByteOffset.QuadPart = *(_QWORD *)this->Iopb->Parameters.Create.EaBuffer;
      this->IoStatus.Status = 0;
      goto LABEL_28;
    }
    if ( this->Iopb->Parameters.Create.Options != 64 )
    {
      if ( this->Iopb->Parameters.Create.Options != 65 )
      {
        if ( this->Iopb->Parameters.Create.Options != 72 )
        {
LABEL_15:
          v15 = UnionFs::UnionFsFilter::CommonPreOp(this, a2, (void **)a3);
          if ( v14 != nullptr )
            utl::_RefCountBase::_DecStrong(v14);
          if ( v13 != nullptr )
            FltReleaseContext(v13);
          UnionFs::StackEventTracer::~StackEventTracer(&v35);
          return v15;
        }
LABEL_37:
        v25 = UnionFs::PreSetHardLink((UnionFs *)this, a2, a3, (void **)&v35, (UnionFs::StackEventTracer *)Context[0]);
        if ( v25 < 0 )
        {
          v26 = "PUSH: PreSetHardLink failed";
          v27 = 0x3B800050941LL;
          goto LABEL_41;
        }
        goto LABEL_47;
      }
LABEL_39:
      v25 = UnionFs::PreRename(
              (UnionFs *)this,
              (_FLT_CALLBACK_DATA *)a2,
              a3,
              (void **)&v35,
              (UnionFs::StackEventTracer *)Context[0]);
      if ( v25 < 0 )
      {
        v26 = "PUSH: PreRename failed";
        v27 = 0x3430005092BLL;
LABEL_41:
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v25,
          (UnionFs::StackEventTracer *)&v35,
          (UnionFs::StackEventTracer *)v27,
          (unsigned __int64)"UnionFs::UnionFsFilter::PreSetInfo",
          v26,
          v29);
        this->IoStatus.Information = 0;
        this->IoStatus.Status = v25;
        if ( v14 != nullptr )
          utl::_RefCountBase::_DecStrong(v14);
        if ( v13 == nullptr )
          goto LABEL_46;
        goto LABEL_44;
      }
LABEL_47:
      if ( *(_QWORD *)&a3->Size == 0 )
      {
        if ( v14 != nullptr )
          utl::_RefCountBase::_DecStrong(v14);
        if ( v13 != nullptr )
          FltReleaseContext(v13);
LABEL_52:
        v28 = 1;
        goto LABEL_53;
      }
      if ( v14 != nullptr )
        utl::_RefCountBase::_DecStrong(v14);
      if ( v13 != nullptr )
        FltReleaseContext(v13);
      UnionFs::StackEventTracer::~StackEventTracer(&v35);
      return 0;
    }
  }
  if ( Context[0] == nullptr )
  {
LABEL_31:
    if ( v32 != nullptr )
      utl::_RefCountBase::_DecStrong(v32);
    goto LABEL_52;
  }
  v23 = UnionFs::PreSetDispositionInformation(
          (_FLT_RELATED_OBJECTS *)Context[0],
          (_FLT_CALLBACK_DATA *)a2,
          (_FLT_RELATED_OBJECTS *)this,
          v10);
  v24 = v23;
  if ( v23 >= 0 )
    goto LABEL_15;
  if ( v23 != -1073741567 )
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v23,
      (UnionFs::StackEventTracer *)&v35,
      (UnionFs::StackEventTracer *)0x2F60005091BLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreSetInfo",
      "PUSH: Preset disposition information",
      v29);
  this->IoStatus.Status = v24;
LABEL_28:
  this->IoStatus.Information = 0;
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
LABEL_44:
  v12 = v13;
LABEL_45:
  FltReleaseContext(v12);
LABEL_46:
  v28 = 4;
LABEL_53:
  UnionFs::StackEventTracer::~StackEventTracer(&v35);
  return v28;
}

// ==================== 0x1400234d4: UnionFs::UnionFsFilter::GenerateFileName(_FLT_INSTANCE const &,_FILE_OBJECT &,ulong,bool *,_FLT_NAME_CONTROL *,UnionFs::StackEventTracer &,_FLT_CALLBACK_DATA *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::GenerateFileName(
        UnionFs::UnionFsFilter *this,
        const struct _FLT_INSTANCE *a2,
        _FILE_OBJECT *a3,
        int a4,
        bool *a5,
        _FLT_NAME_CONTROL *a6,
        struct UnionFs::UfsScratchMappingTable **a7,
        _FLT_CALLBACK_DATA *a8)
{
  UnionFs::UnionFsFilter *v8; // r13
  int v10; // r15d
  __int64 v13; // rdx
  __int64 v14; // rcx
  UnionFs::StackEventTracer *v15; // rsi
  struct UnionFs::UfsScratchMappingTable **v16; // r9
  _BOOL8 v17; // rdx
  UnionFs::UnionFsFilter *v18; // rcx
  int MappingTableForFileObject; // ebx
  char *v20; // rax
  __int64 v21; // r8
  _FLT_CALLBACK_DATA *v23; // rbx
  char *v24; // rax
  __int64 v25; // r8
  int Name; // edi
  int v27; // r15d
  bool v28; // r8
  PFLT_CONTEXT v29; // rbx
  UnionFs::UfsStreamHandleCtx *v30; // rdi
  const struct _FLT_INSTANCE *v31; // rax
  UnionFs::UfsStreamHandleCtx *v32; // r13
  utl::_RefCountBase *v33; // rcx
  _FILE_OBJECT *v34; // r8
  const struct _FLT_INSTANCE *v35; // r12
  __int64 v36; // rdx
  UnionFs::UnionFsFilter *v37; // rcx
  char *v38; // rax
  __int64 v39; // r8
  char *v40; // rax
  __int64 v41; // r8
  int v42; // r15d
  int v43; // r15d
  UnionFs::UfsStreamHandleCtx *v44; // rcx
  int v45; // r14d
  struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *NameCtrl; // [rsp+28h] [rbp-58h]
  char *NameCtrla; // [rsp+28h] [rbp-58h]
  char *NameCtrlb; // [rsp+28h] [rbp-58h]
  PFLT_CONTEXT v49[2]; // [rsp+40h] [rbp-40h] BYREF
  utl::_RefCountBase *v50; // [rsp+50h] [rbp-30h]
  char v51; // [rsp+60h] [rbp-20h] BYREF
  int v52; // [rsp+61h] [rbp-1Fh]
  __int16 v53; // [rsp+65h] [rbp-1Bh]
  char v54; // [rsp+67h] [rbp-19h]
  _FILE_OBJECT *v55[2]; // [rsp+68h] [rbp-18h]
  __int64 v56; // [rsp+78h] [rbp-8h]
  PFLT_CONTEXT Context; // [rsp+C0h] [rbp+40h] BYREF
  const struct _FLT_INSTANCE *v58; // [rsp+C8h] [rbp+48h]

  v58 = a2;
  Context = this;
  v8 = (UnionFs::UnionFsFilter *)UnionFs::g_FilterState;
  v10 = (unsigned __int8)a4;
  if ( (unsigned int)(unsigned __int8)a4 - 1 > 2 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  if ( IoGetTopLevelIrp() != nullptr )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v13);
  v15 = (UnionFs::StackEventTracer *)a7;
  Context = nullptr;
  v16 = a7;
  *a5 = true;
  MappingTableForFileObject = UnionFs::Utils::GetMappingTableForFileObject(
                                a2,
                                (const struct _FLT_INSTANCE *)a3,
                                (const _FILE_OBJECT *)&Context,
                                v16,
                                nullptr,
                                NameCtrl);
  if ( MappingTableForFileObject < 0 )
  {
    v20 = "PUSH: Getting mapping table";
    v21 = 0x2B400090078LL;
LABEL_7:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      v15,
      (UnionFs::StackEventTracer *)v21,
      (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
      v20,
      NameCtrla);
    return (unsigned int)MappingTableForFileObject;
  }
  if ( Context == nullptr || (a3->Flags & 0x400000) != 0 )
  {
    v49[0] = a8;
    v49[1] = a3;
    v50 = a2;
    MappingTableForFileObject = UnionFs::UnionFsFilter::PassthroughNameQuery(v18, v49, v10 | a4 & 0xFE00FF00, a6, v15);
    if ( MappingTableForFileObject < 0 )
    {
      v20 = "PUSH: Passing through name query";
      v21 = 0x13600090083LL;
      goto LABEL_7;
    }
    return 0;
  }
  if ( a3->FsContext == nullptr )
  {
    v23 = a8;
    if ( a8 == nullptr )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("Unsafe name query in pre-create");
      v24 = "ORIGIN: Unsafe name query in pre-create";
      v25 = 0x13700090094LL;
LABEL_14:
      Name = -1073741811;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000000DLL,
        v15,
        (UnionFs::StackEventTracer *)v25,
        (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
        v24,
        NameCtrla);
      return (unsigned int)Name;
    }
    LOBYTE(v18) = a8->Iopb->MajorFunction;
    if ( (_BYTE)v18 != 0 && (_BYTE)v18 != 0xF2 && (_BYTE)v18 != 0xF9 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v18, v17);
    v27 = v10 - 1;
    if ( v27 != 0 )
    {
      if ( v27 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Non-opened/normalized pre-create name query");
        v24 = "ORIGIN: Non-opened/normalized pre-create name query";
        v25 = 0x13A000900BFLL;
        goto LABEL_14;
      }
      MappingTableForFileObject = UnionFs::UnionFsFilter::GeneratePreCreateOpenedName(
                                    v18,
                                    a2,
                                    a3,
                                    a4 & 0xFC00FF00 | 0x2000000,
                                    a6,
                                    v15,
                                    v23);
      if ( MappingTableForFileObject < 0 )
      {
        v20 = "PUSH: GeneratePreCreateOpenedName";
        v21 = 0x138000900AALL;
        goto LABEL_7;
      }
    }
    else
    {
      MappingTableForFileObject = UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName(
                                    v8,
                                    a2,
                                    a3,
                                    v23,
                                    a4 & 0xFC00FF00 | 0x2000000,
                                    a6,
                                    v15);
      if ( MappingTableForFileObject < 0 )
      {
        v20 = "PUSH: GeneratePreCreateNormalizedName";
        v21 = 0x139000900B6LL;
        goto LABEL_7;
      }
    }
    return 0;
  }
  Context = nullptr;
  MappingTableForFileObject = UnionFs::UfsInstanceCtx::FltGet(
                                a3,
                                v17,
                                (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
                                v15);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      v15,
      (UnionFs::StackEventTracer *)0x13F000900D3LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
      "PUSH: Getting instance ctx from FileObject",
      NameCtrla);
    if ( Context != nullptr )
      FltReleaseContext(Context);
    return (unsigned int)MappingTableForFileObject;
  }
  v29 = Context;
  v30 = nullptr;
  if ( Context == nullptr )
    goto LABEL_60;
  v31 = *(const struct _FLT_INSTANCE **)Context;
  v50 = nullptr;
  v58 = v31;
  Context = v31;
  *(__m128i *)v49 = 0;
  Name = UnionFs::UfsStreamHandleCtx::FltGet(
           v31,
           a3,
           v28,
           (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)v49,
           v15);
  if ( Name < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)Name,
      v15,
      (UnionFs::StackEventTracer *)0x140000900EBLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
      "PUSH: Getting streamhandle ctx",
      NameCtrla);
    if ( v50 != nullptr )
      utl::_RefCountBase::_DecStrong(v50);
    if ( v49[0] != nullptr )
      FltReleaseContext(v49[0]);
LABEL_36:
    FltReleaseContext(v29);
    return (unsigned int)Name;
  }
  v30 = (UnionFs::UfsStreamHandleCtx *)v49[0];
  v32 = (UnionFs::UfsStreamHandleCtx *)v49[0];
  if ( v50 != nullptr )
    utl::_RefCountBase::_DecStrong(v50);
  if ( v32 != nullptr )
  {
    v33 = (utl::_RefCountBase *)Context;
    if ( (*((_BYTE *)v30 + 8) & 1) != 0 )
    {
      v56 = 0;
      v52 = 0;
      v34 = a3;
      v53 = 0;
      v54 = 0;
      *(__m128i *)v55 = 0;
      v51 = 0;
      v35 = (const struct _FLT_INSTANCE *)Context;
      Name = UnionFs::UnionFsFilter::MapShadowFileObjectToBacking(
               (UnionFs::UnionFsFilter *)Context,
               (const struct _FLT_INSTANCE *)Context,
               v34,
               (struct UnionFs::MapShadowFileObjectResults *)&v51,
               v15,
               v32);
      if ( Name < 0 )
      {
        v38 = "PUSH: MapShadowFileObjectToBacking failure when handleCtx->IsShadowFoCtx() is true";
        v39 = 0x2350009010CLL;
LABEL_43:
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)Name,
          v15,
          (UnionFs::StackEventTracer *)v39,
          (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
          v38,
          NameCtrlb);
        goto LABEL_44;
      }
      if ( v51 == 0 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Couldn't map SFO when handleCtx->IsShadowFoCtx() is true");
        v40 = "ORIGIN: Couldn't map SFO when handleCtx->IsShadowFoCtx() is true";
        v41 = 0x14200090117LL;
        Name = -1073741595;
LABEL_48:
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)(unsigned int)Name,
          v15,
          (UnionFs::StackEventTracer *)v41,
          (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
          v40,
          NameCtrlb);
LABEL_44:
        FltReleaseContext(v32);
        if ( v29 == nullptr )
          return (unsigned int)Name;
        goto LABEL_36;
      }
      v42 = v10 - 1;
      if ( v42 != 0 )
      {
        v43 = v42 - 1;
        if ( v43 != 0 )
        {
          if ( v43 != 1 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v37, v36);
            v40 = "ORIGIN: Invalid nameFormat";
            v41 = 0x14700090159LL;
            Name = -1073741811;
            goto LABEL_48;
          }
          v49[0] = nullptr;
          v49[1] = v55[1];
          v50 = (utl::_RefCountBase *)v55[0];
          Name = UnionFs::UnionFsFilter::PassthroughNameQuery(v37, v49, a4 & 0xFE00FF00 | 3, a6, v15);
          if ( Name < 0 )
          {
            v38 = "PUSH: Passing SHORT name query through";
            v39 = 0x1460009014DLL;
            goto LABEL_43;
          }
        }
        else
        {
          Name = UnionFs::UnionFsFilter::GeneratePostCreateName(
                   v37,
                   (const struct _FLT_INSTANCE *)v55[0],
                   v55[1],
                   a4 & 0xFE00FF00 | 2,
                   v32,
                   a6,
                   v15,
                   v35);
          if ( Name < 0 )
          {
            v38 = "PUSH: Generating post-create OPENED name";
            v39 = 0x14300090127LL;
            goto LABEL_43;
          }
        }
      }
      else
      {
        Name = UnionFs::UnionFsFilter::GeneratePostCreateName(
                 v37,
                 (const struct _FLT_INSTANCE *)v55[0],
                 v55[1],
                 a4 & 0xFE00FF00 | 1,
                 v32,
                 a6,
                 v15,
                 v35);
        if ( Name < 0 )
        {
          v38 = "PUSH: Generating post-create NORMALIZED name";
          v39 = 0x14500090135LL;
          goto LABEL_43;
        }
      }
      v44 = v32;
      goto LABEL_69;
    }
  }
  else
  {
LABEL_60:
    v33 = v58;
  }
  v49[0] = a8;
  v49[1] = a3;
  v50 = v33;
  v45 = UnionFs::UnionFsFilter::PassthroughNameQuery(v33, v49, v10 | a4 & 0xFE00FF00, a6, v15);
  if ( v45 >= 0 )
  {
    if ( v30 != nullptr )
    {
      v44 = v30;
LABEL_69:
      FltReleaseContext(v44);
    }
    if ( v29 != nullptr )
      FltReleaseContext(v29);
    return 0;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v45,
    v15,
    (UnionFs::StackEventTracer *)0x141000900FBLL,
    (unsigned __int64)"UnionFs::UnionFsFilter::GenerateFileName",
    "PUSH: Passing name query through",
    NameCtrla);
  if ( v30 != nullptr )
    FltReleaseContext(v30);
  if ( v29 != nullptr )
    FltReleaseContext(v29);
  return (unsigned int)v45;
}

// ==================== 0x140023b20: UnionFs::UnionFsFilter::GenerateFileNameCallback(_FLT_INSTANCE *,_FILE_OBJECT *,_FLT_CALLBACK_DATA *,ulong,uchar *,_FLT_NAME_CONTROL *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::GenerateFileNameCallback(
        struct _FLT_INSTANCE *a1,
        _FILE_OBJECT *a2,
        _FLT_CALLBACK_DATA *a3,
        int a4,
        bool *a5,
        _FLT_NAME_CONTROL *a6)
{
  unsigned int v6; // ebx
  bool v8; // [rsp+40h] [rbp-C0h] BYREF
  _GUID v9; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+C0h] [rbp-40h]
  __int64 v11; // [rsp+C8h] [rbp-38h]
  __int64 v12; // [rsp+D0h] [rbp-30h]
  char v13; // [rsp+D8h] [rbp-28h]
  __int128 v14; // [rsp+DCh] [rbp-24h]
  __int128 v15; // [rsp+ECh] [rbp-14h]
  __int16 v16; // [rsp+FCh] [rbp-4h]
  char v17; // [rsp+110h] [rbp+10h]
  __int128 v18; // [rsp+118h] [rbp+18h]
  __int64 v19; // [rsp+128h] [rbp+28h]
  __int128 v20; // [rsp+130h] [rbp+30h]
  __m128i v21; // [rsp+140h] [rbp+40h]
  __m128i v22; // [rsp+150h] [rbp+50h]
  char v23; // [rsp+184h] [rbp+84h]
  char v24; // [rsp+198h] [rbp+98h]

  v9.Data1 = 0;
  v10 = 0;
  v11 = 0x13400090029LL;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v23 = 0;
  v21 = 0;
  v24 = 0;
  v22 = 0;
  v8 = false;
  v6 = UnionFs::UnionFsFilter::GenerateFileName(
         a1,
         a1,
         a2,
         a4,
         &v8,
         a6,
         (struct UnionFs::UfsScratchMappingTable **)&v9,
         a3);
  *a5 = v8;
  UnionFs::StackEventTracer::~StackEventTracer(&v9);
  return v6;
}

// ==================== 0x140023e2c: UnionFs::UnionFsFilter::GeneratePostCreateName(_FLT_INSTANCE const &,_FILE_OBJECT const &,ulong,UnionFs::UfsStreamHandleCtx &,_FLT_NAME_CONTROL *,UnionFs::StackEventTracer &,_FLT_INSTANCE const *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::GeneratePostCreateName(
        UnionFs::UnionFsFilter *this,
        const struct _FLT_INSTANCE *a2,
        const _FILE_OBJECT *a3,
        unsigned int a4,
        UnionFs::UfsStreamHandleCtx *a5,
        PFLT_NAME_CONTROL NameCtrl,
        _UNICODE_STRING *a7,
        const struct _FLT_INSTANCE *a8)
{
  NTSTATUS v8; // ebx
  _UNICODE_STRING *v9; // rdx
  char *v11; // [rsp+28h] [rbp-30h]
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-18h] BYREF

  SourceString = 0;
  v8 = UnionFs::UnionFsFilter::GeneratePostCreateName(this, a2, a3, a4, a5, &SourceString, a7, a8);
  if ( v8 >= 0 )
  {
    v8 = FltCheckAndGrowNameControl(NameCtrl, SourceString.Length);
    if ( v8 >= 0 )
    {
      RtlCopyUnicodeString(&NameCtrl->Name, &SourceString);
      v8 = 0;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v8,
        (UnionFs::StackEventTracer *)a7,
        (UnionFs::StackEventTracer *)0x14900090524LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePostCreateName",
        "API: Growing name control",
        v11);
    }
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v8,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x1480009051ELL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePostCreateName",
      "PUSH: Getting post-create name",
      v11);
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&SourceString, v9);
  return (unsigned int)v8;
}

// ==================== 0x140023f24: UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName(_FLT_INSTANCE const &,_FILE_OBJECT const &,_FLT_CALLBACK_DATA &,ulong,_FLT_NAME_CONTROL *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName(
        UnionFs::UnionFsFilter *this,
        const struct _FLT_INSTANCE *a2,
        _FILE_OBJECT *a3,
        _FLT_CALLBACK_DATA *a4,
        unsigned int a5,
        _FLT_NAME_CONTROL *a6,
        struct UnionFs::UfsScratchMappingTable **a7)
{
  PFILE_OBJECT v7; // r15
  int MappingTableForFileObject; // ebx
  UnionFs::UfsScratchMappingTable *v12; // rsi
  unsigned int v13; // r13d
  struct _FLT_FILE_NAME_INFORMATION *v14; // rcx
  ULONG Flags; // edi
  bool v16; // di
  PVOID PrivateCacheMap; // rcx
  _UNICODE_STRING *v18; // rdx
  UnionFs::UfsLayerCtx *v19; // r12
  utl::_RefCountBase *v20; // rsi
  __int64 *OwningUnion; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rbx
  char Silo; // al
  UnionFs::Utils *v26; // rbx
  const struct _FLT_INSTANCE *v27; // r8
  NTSTATUS v28; // eax
  struct UnionFs::UfsScratchMappingTable *v29; // rdx
  NTSTATUS appended; // r15d
  _UNICODE_STRING *v31; // rdx
  _UNICODE_STRING *v32; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v33; // rcx
  char *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rbx
  _UNICODE_STRING *v37; // rdx
  UnionFs::UfsUnionCtx **v38; // rax
  _UNICODE_STRING *v39; // rdx
  NTSTATUS VolumeFromInstance; // edi
  _UNICODE_STRING *v41; // rdx
  _UNICODE_STRING *v42; // rdx
  _UNICODE_STRING *v43; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v44; // rcx
  _WORD *v45; // rdi
  UnionFs::UfsLayerCtx *v46; // r15
  PVOID *v47; // r15
  void *FsContext2; // rax
  _UNICODE_STRING *v49; // rdx
  __int64 v50; // rcx
  _UNICODE_STRING *v51; // r9
  _UNICODE_STRING *v52; // rdx
  __int128 v53; // xmm0
  __int64 HostSilo; // rax
  PVOID v55; // rcx
  PVOID v56; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v57; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v58; // rcx
  _WORD **v59; // rax
  _UNICODE_STRING *v60; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v61; // rcx
  PVOID v62; // rcx
  NTSTATUS DirectoryFile; // eax
  __int64 v64; // rdx
  __int64 v65; // rcx
  unsigned int v66; // r14d
  struct _FLT_FILE_NAME_INFORMATION *v67; // rcx
  PVOID v68; // rcx
  _UNICODE_STRING *v69; // rdx
  _UNICODE_STRING *v70; // rdx
  _UNICODE_STRING *v71; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v72; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v73; // rcx
  PVOID v74; // rcx
  _UNICODE_STRING *v75; // rdx
  _UNICODE_STRING *v76; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v77; // rcx
  NTSTATUS FileNameInformationUnsafe; // r12d
  PFILE_OBJECT v79; // rax
  _UNICODE_STRING *v80; // rdx
  _UNICODE_STRING *v81; // rdx
  _UNICODE_STRING *v82; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v83; // rcx
  __int64 v84; // rcx
  _UNICODE_STRING *v85; // r9
  _UNICODE_STRING *v86; // rdx
  __m128i v87; // xmm0
  PFLT_INSTANCE *v88; // rax
  PVOID v89; // rcx
  PVOID v90; // rcx
  PFLT_VOLUME v91; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v92; // rcx
  _UNICODE_STRING *v93; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v94; // rcx
  PVOID v95; // rcx
  __int64 v96; // r12
  _WORD **v97; // rax
  void *v98; // rcx
  _WORD *v99; // r13
  _UNICODE_STRING *v100; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v101; // rcx
  PVOID v102; // rcx
  _UNICODE_STRING *v103; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v107; // rcx
  PVOID v108; // rcx
  _UNICODE_STRING *v109; // rdx
  __int16 Vpb; // cx
  UnionFs::UfsLayerCtx *v111; // rcx
  __int128 v112; // xmm0
  struct _UNICODE_STRING *v113; // r12
  char *v114; // rax
  __int64 v115; // r8
  _UNICODE_STRING *v116; // rdx
  _UNICODE_STRING *v117; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v118; // rcx
  PVOID v119; // rcx
  _UNICODE_STRING *v120; // rdx
  _UNICODE_STRING *v121; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v122; // rcx
  PVOID v123; // rcx
  _UNICODE_STRING *v124; // rdx
  _UNICODE_STRING *v125; // rdx
  _UNICODE_STRING *v126; // rdx
  _UNICODE_STRING *v127; // rdx
  _UNICODE_STRING *v128; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v129; // rcx
  unsigned __int16 *DesiredAccess; // [rsp+20h] [rbp-E0h]
  struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *ObjectAttributes; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesa; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesb; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesc; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesd; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributese; // [rsp+28h] [rbp-D8h]
  UnionFs::StackEventTracer *IoStatusBlocka; // [rsp+30h] [rbp-D0h]
  const struct _FLT_INSTANCE *IoStatusBlock; // [rsp+30h] [rbp-D0h]
  _TXN_PARAMETER_BLOCK *AllocationSize; // [rsp+38h] [rbp-C8h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+80h] [rbp-80h] BYREF
  char v141; // [rsp+88h] [rbp-78h]
  char v142; // [rsp+89h] [rbp-77h]
  char v143; // [rsp+8Ah] [rbp-76h]
  PVOID v144; // [rsp+90h] [rbp-70h] BYREF
  PFLT_FILE_NAME_INFORMATION v145; // [rsp+98h] [rbp-68h] BYREF
  PVOID *p_FltObject; // [rsp+A0h] [rbp-60h] BYREF
  PFLT_VOLUME RetVolume; // [rsp+A8h] [rbp-58h] BYREF
  UnionFs::Utils *v148; // [rsp+B0h] [rbp-50h]
  PVOID Object; // [rsp+C0h] [rbp-40h] BYREF
  PVOID FltObject; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v151; // [rsp+D0h] [rbp-30h] BYREF
  ULONG BufferSizeNeeded; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v153; // [rsp+E8h] [rbp-18h] BYREF
  PFILE_OBJECT FileObject; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v155; // [rsp+F8h] [rbp-8h] BYREF
  PFLT_FILE_NAME_INFORMATION v156; // [rsp+108h] [rbp+8h] BYREF
  void *FileHandle; // [rsp+110h] [rbp+10h] BYREF
  int v158; // [rsp+118h] [rbp+18h] BYREF
  ULONG v159; // [rsp+11Ch] [rbp+1Ch]
  UnionFs::UfsLayerCtx *v160; // [rsp+120h] [rbp+20h]
  _UNICODE_STRING v161; // [rsp+128h] [rbp+28h] BYREF
  ULONG v162; // [rsp+138h] [rbp+38h] BYREF
  _FILE_OBJECT P; // [rsp+140h] [rbp+40h] BYREF
  struct _OBJECT_ATTRIBUTES v164; // [rsp+218h] [rbp+118h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+248h] [rbp+148h] BYREF
  __int64 v166; // [rsp+268h] [rbp+168h]
  struct _IO_STATUS_BLOCK v167; // [rsp+270h] [rbp+170h] BYREF
  struct _IO_STATUS_BLOCK v168; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v169[8]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v170[15]; // [rsp+298h] [rbp+198h] BYREF
  _BYTE v171[80]; // [rsp+310h] [rbp+210h] BYREF

  v7 = a3;
  FltObject = a4;
  FileObject = a3;
  *(_QWORD *)&P.Flags = a2;
  *(_QWORD *)&P.LockOperation = a6;
  *(_QWORD *)&P.Type = 0;
  MappingTableForFileObject = UnionFs::Utils::GetMappingTableForFileObject(
                                a2,
                                (const struct _FLT_INSTANCE *)a3,
                                &P,
                                a7,
                                nullptr,
                                ObjectAttributes);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x2B600090316LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
      "PUSH: Getting mapping table",
      ObjectAttributesa);
    return (unsigned int)MappingTableForFileObject;
  }
  v12 = *(UnionFs::UfsScratchMappingTable **)&P.Type;
  if ( *(_QWORD *)&P.Type == 0 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Shouldn't have been called without a mapping table");
  FileNameInformation = nullptr;
  RetVolume = nullptr;
  v148 = nullptr;
  v13 = a5 & 0xFF00FF00;
  p_FltObject = (PVOID *)a4;
  MappingTableForFileObject = UnionFs::Utils::GetFileNameInformation(
                                &p_FltObject,
                                a5 & 0xFC00FF00 | 0x3000002,
                                &FileNameInformation,
                                a7);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x15E0009032ELL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
      "PUSH: Getting OPENED name",
      ObjectAttributesa);
LABEL_8:
    v14 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_9:
    if ( v14 != nullptr )
      FltReleaseFileNameInformation(v14);
    return (unsigned int)MappingTableForFileObject;
  }
  Flags = v7->Flags;
  v159 = 0;
  v160 = nullptr;
  v158 = 1;
  v16 = (Flags & 0x20000) == 0;
  v161 = 0;
  MappingTableForFileObject = UnionFs::UfsScratchMappingTable::LookupScratchRoot(
                                v12,
                                a2,
                                FileNameInformation,
                                v16,
                                (struct UnionFs::LookupScratchRootResults *)&v158,
                                (_UNICODE_STRING *)a7);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x15F0009033BLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
      "PUSH: Looking up name in mapping table",
      ObjectAttributesb);
LABEL_13:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v18);
    goto LABEL_8;
  }
  v19 = v160;
  v20 = nullptr;
  BufferSizeNeeded = v159;
  v151 = v161;
  v161 = 0;
  if ( v160 != nullptr )
  {
    OwningUnion = UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)v160, &P.SectionObjectPointer);
    v22 = *OwningUnion;
    *OwningUnion = 0;
    v20 = (utl::_RefCountBase *)OwningUnion[1];
    OwningUnion[1] = 0;
    PrivateCacheMap = P.PrivateCacheMap;
    if ( P.PrivateCacheMap != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)P.PrivateCacheMap);
    if ( v22 != 0 )
    {
      memset(v171, 0, 0x48u);
      if ( BufferSizeNeeded == 1 )
      {
        v26 = *(UnionFs::Utils **)&P.Flags;
        goto LABEL_246;
      }
      v170[0] = off_140053600;
      v170[13] = v170;
      UnionFs::StackEventTracer::SetIgnoreStatusCallback(a7, v169);
      TransactionParameterBlock = IoGetTransactionParameterBlock(v7);
      Silo = IoGetSilo(v7);
      IoStatusBlocka = (UnionFs::StackEventTracer *)TransactionParameterBlock;
      v26 = *(UnionFs::Utils **)&P.Flags;
      LOBYTE(v27) = v16;
      v28 = UnionFs::Utils::StatItem(
              (UnionFs::Utils *)&FileNameInformation->Name,
              *(const _UNICODE_STRING **)&P.Flags,
              v27,
              Silo,
              (const struct _EJOB *)v171,
              (_FILE_STAT_INFORMATION *)a7,
              IoStatusBlocka,
              AllocationSize);
      v29 = a7[15];
      appended = v28;
      a7[15] = nullptr;
      if ( v29 != nullptr )
        (*(void (__fastcall **)(struct UnionFs::UfsScratchMappingTable *))(*(_QWORD *)v29 + 24LL))(v29);
      v23 = 3221225524LL;
      if ( appended >= 0 )
      {
        v7 = FileObject;
LABEL_246:
        p_FltObject = (PVOID *)FltObject;
        RetVolume = (PFLT_VOLUME)v7;
        v148 = v26;
        MappingTableForFileObject = UnionFs::UnionFsFilter::PassthroughNameQuery(
                                      v23,
                                      &p_FltObject,
                                      v13 | 1,
                                      *(_QWORD *)&P.LockOperation,
                                      a7);
        if ( MappingTableForFileObject < 0 )
        {
          v34 = "PUSH: Passthrough NORMALIZED query to scratch";
          v35 = 0x16600090384LL;
          goto LABEL_248;
        }
        if ( v20 != nullptr )
          utl::_RefCountBase::_DecStrong(v20);
        goto LABEL_260;
      }
      if ( appended != -1073741766 && appended != -1073741772 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)appended,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x16500090372LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
          "PUSH: Querying stat information",
          ObjectAttributesb);
        if ( v20 != nullptr )
          utl::_RefCountBase::_DecStrong(v20);
LABEL_26:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v31);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v32);
        v33 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v33 != nullptr )
          FltReleaseFileNameInformation(v33);
        return (unsigned int)appended;
      }
      MappingTableForFileObject = UnionFs::Utils::PrependVolumeNameFromInstance(
                                    v26,
                                    (const struct _FLT_INSTANCE *)&v151,
                                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a7,
                                    nullptr,
                                    DesiredAccess);
      if ( MappingTableForFileObject < 0 )
      {
        v34 = "PUSH: Prepending volume name.";
        v35 = 0x1B700090392LL;
LABEL_248:
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)MappingTableForFileObject,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)v35,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
          v34,
          ObjectAttributesb);
        if ( v20 != nullptr )
          utl::_RefCountBase::_DecStrong(v20);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v125);
        goto LABEL_13;
      }
      utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
      v36 = *(_QWORD *)&P.Type;
      if ( *(_QWORD *)&P.Type == 0 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x3070009039DLL,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
          "ORIGIN: Allocating findAndStatResults",
          ObjectAttributesb);
        if ( v20 != nullptr )
          utl::_RefCountBase::_DecStrong(v20);
LABEL_183:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v37);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v103);
        v104 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v104 != nullptr )
          FltReleaseFileNameInformation(v104);
        return 3221225626LL;
      }
      v155 = 0;
      *(_QWORD *)(*(_QWORD *)&P.Type + 88LL) = &v155;
      v38 = (UnionFs::UfsUnionCtx **)UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)v19, &P.SectionObjectPointer);
      VolumeFromInstance = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
                             *v38,
                             &FileNameInformation->Name,
                             &v151,
                             v16,
                             (struct UnionFs::FindAndStatResults *)v36,
                             (UnionFs::StackEventTracer *)a7);
      if ( P.PrivateCacheMap != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)P.PrivateCacheMap);
      if ( VolumeFromInstance < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)VolumeFromInstance,
          (UnionFs::StackEventTracer *)a7,
          (UnionFs::StackEventTracer *)0x167000903A8LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
          "PUSH: Utils::FindAndStatItemInLayers",
          ObjectAttributesc);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v41);
        ExFreePoolWithTag((PVOID)v36, 0);
        if ( v20 != nullptr )
          utl::_RefCountBase::_DecStrong(v20);
LABEL_40:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v42);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v43);
        v44 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v44 != nullptr )
          FltReleaseFileNameInformation(v44);
        return (unsigned int)VolumeFromInstance;
      }
      *(&P.FinalStatus + 1) = 0;
      v45 = nullptr;
      v143 = 0;
      v141 = 0;
      v142 = 0;
      memset(&P.Lock, 0, 40);
      LOWORD(P.Lock.Header.Lock) = 40;
      if ( appended == -1073741772 )
      {
        *(_QWORD *)&P.Type = v19;
        P.Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)IoGetSilo(FileObject);
        *(_QWORD *)&P.Event.Header.Lock = IoGetTransactionParameterBlock(FileObject);
        v46 = v19;
        *(UNICODE_STRING *)&P.FinalStatus = FileNameInformation->Name;
        if ( *(_WORD *)v36 == 1 )
        {
          LOBYTE(v148) = 1;
          p_FltObject = &FltObject;
          FltObject = nullptr;
          RetVolume = nullptr;
          VolumeFromInstance = FltGetVolumeFromInstance(**(PFLT_INSTANCE **)(*(_QWORD *)(v36 + 80) + 8LL), &RetVolume);
          if ( (_BYTE)v148 != 0 )
          {
            v47 = p_FltObject;
            FsContext2 = RetVolume;
            P.FsContext2 = RetVolume;
            if ( *p_FltObject != nullptr )
            {
              FltObjectDereference(*p_FltObject);
              FsContext2 = P.FsContext2;
            }
            *v47 = FsContext2;
          }
          if ( VolumeFromInstance < 0 )
          {
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)VolumeFromInstance,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x168000903CDLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "API: Getting volume from instance",
              ObjectAttributesc);
LABEL_51:
            if ( FltObject != nullptr )
              FltObjectDereference(FltObject);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v49);
            ExFreePoolWithTag((PVOID)v36, 0);
            if ( v20 != nullptr )
              utl::_RefCountBase::_DecStrong(v20);
            goto LABEL_40;
          }
          BufferSizeNeeded = 0;
          FltGetVolumeName((PFLT_VOLUME)FltObject, nullptr, &BufferSizeNeeded);
          v52 = (_UNICODE_STRING *)BufferSizeNeeded;
          if ( BufferSizeNeeded > 0xFFFF )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v50, BufferSizeNeeded);
            v52 = (_UNICODE_STRING *)BufferSizeNeeded;
          }
          *(_OWORD *)&P.SectionObjectPointer = 0;
          UnionFs::Utils::RemoveFinalComponent(
            (UnionFs::Utils *)&v155,
            v52,
            (unsigned __int16)&P.SectionObjectPointer,
            v51);
          v166 = 0;
          *(_OWORD *)&DriverContext.Size = v53;
          DriverContext.Size = 40;
          *(_OWORD *)&DriverContext.DeviceObjectHint = v53;
          HostSilo = PsGetHostSilo();
          P.Event.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)48;
          v166 = HostSilo;
          P.IrpList.Flink = (struct _LIST_ENTRY *)512;
          P.IrpListLock = (KSPIN_LOCK)&v155;
          LOBYTE(v148) = 1;
          p_FltObject = &Object;
          P.CompletionContext = nullptr;
          *(__m128i *)&P.IrpList.Blink = 0;
          Object = nullptr;
          v167 = 0;
          RetVolume = nullptr;
          FileObject = nullptr;
          VolumeFromInstance = FltCreateFileEx2(
                                 *(PFLT_FILTER *)UnionFs::g_FilterState,
                                 **(PFLT_INSTANCE **)(*(_QWORD *)(v36 + 80) + 8LL),
                                 (PHANDLE)&FileObject,
                                 (PFILE_OBJECT *)&RetVolume,
                                 0x80u,
                                 (POBJECT_ATTRIBUTES)&P.Event.Header.WaitListHead.Blink,
                                 &v167,
                                 nullptr,
                                 0,
                                 7u,
                                 1u,
                                 0x20u,
                                 nullptr,
                                 0,
                                 0,
                                 &DriverContext);
          if ( (_BYTE)v148 != 0 )
          {
            v55 = *p_FltObject;
            *p_FltObject = RetVolume;
            if ( v55 != nullptr )
              ObfDereferenceObject(v55);
          }
          if ( VolumeFromInstance < 0 )
          {
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)VolumeFromInstance,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x16A000903FDLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "API: Opening parent",
              ObjectAttributesd);
LABEL_63:
            v56 = Object;
            Object = nullptr;
            if ( v56 != nullptr )
              ObfDereferenceObject(v56);
            if ( FileObject != nullptr )
              FltClose(FileObject);
            goto LABEL_51;
          }
          v156 = nullptr;
          p_FltObject = (PVOID *)&v156;
          LOBYTE(v148) = 1;
          RetVolume = nullptr;
          VolumeFromInstance = FltGetFileNameInformationUnsafe(
                                 (PFILE_OBJECT)Object,
                                 **(PFLT_INSTANCE **)(*(_QWORD *)(v36 + 80) + 8LL),
                                 v13 | 1,
                                 (PFLT_FILE_NAME_INFORMATION *)&RetVolume);
          if ( (_BYTE)v148 != 0 )
          {
            v57 = (struct _FLT_FILE_NAME_INFORMATION *)*p_FltObject;
            *p_FltObject = RetVolume;
            if ( v57 != nullptr )
              FltReleaseFileNameInformation(v57);
          }
          if ( VolumeFromInstance < 0 )
          {
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)VolumeFromInstance,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x16B0009040CLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "API: Querying parent name",
              ObjectAttributesd);
            v58 = v156;
            v156 = nullptr;
            if ( v58 != nullptr )
              FltReleaseFileNameInformation(v58);
            goto LABEL_63;
          }
          v59 = (_WORD **)utl::make_unique_pool<enum gsl::byte [0],256,1835943509,0>(&P.FsContext2);
          v45 = *v59;
          *v59 = nullptr;
          if ( P.FsContext2 != nullptr )
            ExFreePoolWithTag(P.FsContext2, 0);
          if ( v45 == nullptr )
          {
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC000009ALL,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x1CD00090418LL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "ORIGIN: Allocating fileNamesInfoBuffer",
              ObjectAttributesd);
            v61 = v156;
            v156 = nullptr;
            if ( v61 != nullptr )
              FltReleaseFileNameInformation(v61);
            v62 = Object;
            Object = nullptr;
            if ( v62 != nullptr )
              ObfDereferenceObject(v62);
            if ( FileObject != nullptr )
              FltClose(FileObject);
            if ( FltObject != nullptr )
              FltObjectDereference(FltObject);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v60);
            ExFreePoolWithTag((PVOID)v36, 0);
            if ( v20 != nullptr )
              utl::_RefCountBase::_DecStrong(v20);
            goto LABEL_183;
          }
          v46 = v19;
          DirectoryFile = FltQueryDirectoryFile(
                            **(PFLT_INSTANCE **)(*(_QWORD *)(v36 + 80) + 8LL),
                            (PFILE_OBJECT)Object,
                            v45,
                            0x400u,
                            FileNamesInformation,
                            1u,
                            (PUNICODE_STRING)&P.SectionObjectPointer,
                            1u,
                            nullptr);
          LODWORD(P.FsContext2) = DirectoryFile;
          if ( DirectoryFile == -1073741809 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v65, v64);
LABEL_90:
            v66 = (unsigned int)P.FsContext2;
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)LODWORD(P.FsContext2),
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x16C0009042CLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "API: Getting final component long name",
              ObjectAttributesc);
            v67 = v156;
            v156 = nullptr;
            if ( v67 != nullptr )
              FltReleaseFileNameInformation(v67);
            v68 = Object;
            Object = nullptr;
            if ( v68 != nullptr )
              ObfDereferenceObject(v68);
            if ( FileObject != nullptr )
              FltClose(FileObject);
            if ( FltObject != nullptr )
              FltObjectDereference(FltObject);
            ExFreePoolWithTag(v45, 0);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v69);
            ExFreePoolWithTag((PVOID)v36, 0);
            if ( v20 != nullptr )
              utl::_RefCountBase::_DecStrong(v20);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v70);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v71);
            v72 = FileNameInformation;
            FileNameInformation = nullptr;
            if ( v72 != nullptr )
              FltReleaseFileNameInformation(v72);
            return v66;
          }
          if ( DirectoryFile < 0 )
            goto LABEL_90;
          v73 = v156;
          v156 = nullptr;
          v142 = 1;
          if ( v73 != nullptr )
            FltReleaseFileNameInformation(v73);
          v74 = Object;
          Object = nullptr;
          if ( v74 != nullptr )
            ObfDereferenceObject(v74);
          if ( FileObject != nullptr )
            FltClose(FileObject);
          if ( FltObject != nullptr )
            FltObjectDereference(FltObject);
        }
LABEL_119:
        v153 = nullptr;
        RetVolume = nullptr;
        p_FltObject = &v153;
        LOBYTE(v148) = 1;
        FileNameInformationUnsafe = FltGetVolumeFromInstance(**(PFLT_INSTANCE **)(*(_QWORD *)&P.Type + 8LL), &RetVolume);
        if ( (_BYTE)v148 != 0 )
        {
          FltObject = RetVolume;
          v79 = (PFILE_OBJECT)p_FltObject;
          FileObject = (PFILE_OBJECT)p_FltObject;
          if ( *p_FltObject != nullptr )
          {
            FltObjectDereference(*p_FltObject);
            v79 = FileObject;
          }
          *(_QWORD *)&v79->Type = FltObject;
        }
        if ( FileNameInformationUnsafe < 0 )
        {
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)FileNameInformationUnsafe,
            (UnionFs::StackEventTracer *)a7,
            (UnionFs::StackEventTracer *)0x18500090458LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
            "API: Getting volume from instance",
            ObjectAttributesc);
LABEL_125:
          if ( v153 != nullptr )
            FltObjectDereference(v153);
          if ( v45 != nullptr )
            ExFreePoolWithTag(v45, 0);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v80);
          ExFreePoolWithTag((PVOID)v36, 0);
          if ( v20 != nullptr )
            utl::_RefCountBase::_DecStrong(v20);
LABEL_131:
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v81);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v82);
          v83 = FileNameInformation;
          FileNameInformation = nullptr;
          if ( v83 != nullptr )
            FltReleaseFileNameInformation(v83);
          return (unsigned int)FileNameInformationUnsafe;
        }
        v162 = 0;
        FltGetVolumeName((PFLT_VOLUME)v153, nullptr, &v162);
        v86 = (_UNICODE_STRING *)v162;
        if ( v162 > 0xFFFF )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v84, v162);
          v86 = (_UNICODE_STRING *)v162;
        }
        *(_OWORD *)&P.Vpb = 0;
        UnionFs::Utils::RemoveFinalComponent((UnionFs::Utils *)&P.FinalStatus, v86, (unsigned __int16)&P.Vpb, v85);
        *(_QWORD *)&v164.Length = 48;
        v164.ObjectName = (PUNICODE_STRING)&P.FinalStatus;
        *(_QWORD *)&v164.Attributes = 512;
        p_FltObject = &v144;
        v164.RootDirectory = nullptr;
        *(__m128i *)&v164.SecurityDescriptor = v87;
        v144 = nullptr;
        v168 = (struct _IO_STATUS_BLOCK)v87;
        FileHandle = nullptr;
        v88 = *(PFLT_INSTANCE **)(*(_QWORD *)&P.Type + 8LL);
        LOBYTE(v148) = 1;
        RetVolume = nullptr;
        FileNameInformationUnsafe = FltCreateFileEx2(
                                      *(PFLT_FILTER *)UnionFs::g_FilterState,
                                      *v88,
                                      &FileHandle,
                                      (PFILE_OBJECT *)&RetVolume,
                                      0x80u,
                                      &v164,
                                      &v168,
                                      nullptr,
                                      0,
                                      7u,
                                      1u,
                                      0x20u,
                                      nullptr,
                                      0,
                                      0,
                                      (PIO_DRIVER_CREATE_CONTEXT)&P.Lock);
        if ( (_BYTE)v148 != 0 )
        {
          v89 = *p_FltObject;
          *p_FltObject = RetVolume;
          if ( v89 != nullptr )
            ObfDereferenceObject(v89);
        }
        if ( FileNameInformationUnsafe < 0 )
        {
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)FileNameInformationUnsafe,
            (UnionFs::StackEventTracer *)a7,
            (UnionFs::StackEventTracer *)0x18700090480LL,
            (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
            "API: Opening parent",
            ObjectAttributese);
          v90 = v144;
          v144 = nullptr;
          if ( v90 != nullptr )
            ObfDereferenceObject(v90);
          if ( FileHandle != nullptr )
            FltClose(FileHandle);
          goto LABEL_125;
        }
        v145 = nullptr;
        RetVolume = nullptr;
        p_FltObject = (PVOID *)&v145;
        LOBYTE(v148) = 1;
        FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(
                                      (PFILE_OBJECT)v144,
                                      **(PFLT_INSTANCE **)(*(_QWORD *)&P.Type + 8LL),
                                      v13 | 1,
                                      (PFLT_FILE_NAME_INFORMATION *)&RetVolume);
        if ( (_BYTE)v148 != 0 )
        {
          v91 = RetVolume;
          v92 = (struct _FLT_FILE_NAME_INFORMATION *)*p_FltObject;
          *p_FltObject = RetVolume;
          if ( v92 != nullptr )
            FltReleaseFileNameInformation(v92);
        }
        if ( FileNameInformationUnsafe < 0 )
        {
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)FileNameInformationUnsafe,
            (UnionFs::StackEventTracer *)a7,
            (UnionFs::StackEventTracer *)0x1880009048DLL,
            (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
            "API: Querying parent name",
            ObjectAttributese);
          v94 = v145;
          v145 = nullptr;
          if ( v94 != nullptr )
            FltReleaseFileNameInformation(v94);
          v95 = v144;
          v144 = nullptr;
          if ( v95 != nullptr )
            ObfDereferenceObject(v95);
          if ( FileHandle != nullptr )
            FltClose(FileHandle);
          if ( v153 != nullptr )
            FltObjectDereference(v153);
          if ( v45 != nullptr )
            ExFreePoolWithTag(v45, 0);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v93);
          ExFreePoolWithTag((PVOID)v36, 0);
          if ( v20 != nullptr )
            utl::_RefCountBase::_DecStrong(v20);
          goto LABEL_131;
        }
        if ( v141 != 0 )
        {
          if ( *(_WORD *)v36 != 1 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v92, v91);
          v96 = *(_QWORD *)&P.Type;
          if ( *(_QWORD *)&P.Type != *(_QWORD *)(v36 + 80) )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v92, v91);
          if ( v45 != nullptr )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v92, v91);
          v97 = (_WORD **)utl::make_unique_pool<enum gsl::byte [0],256,1835943509,0>(&P);
          v98 = v45;
          v99 = *v97;
          *v97 = nullptr;
          v45 = v99;
          if ( v98 != nullptr )
            ExFreePoolWithTag(v98, 0);
          if ( *(_QWORD *)&P.Type != 0 )
            ExFreePoolWithTag(*(PVOID *)&P.Type, 0);
          if ( v99 == nullptr )
          {
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC000009ALL,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x1CE0009049FLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "ORIGIN: Allocating fileNamesInfoBuffer",
              ObjectAttributese);
            v101 = v145;
            v145 = nullptr;
            if ( v101 != nullptr )
              FltReleaseFileNameInformation(v101);
            v102 = v144;
            v144 = nullptr;
            if ( v102 != nullptr )
              ObfDereferenceObject(v102);
            if ( FileHandle != nullptr )
              FltClose(FileHandle);
            if ( v153 != nullptr )
              FltObjectDereference(v153);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v100);
            ExFreePoolWithTag((PVOID)v36, 0);
            if ( v20 != nullptr )
              utl::_RefCountBase::_DecStrong(v20);
            goto LABEL_183;
          }
          FileNameInformationUnsafe = FltQueryDirectoryFile(
                                        **(PFLT_INSTANCE **)(v96 + 8),
                                        (PFILE_OBJECT)v144,
                                        v99,
                                        0x400u,
                                        FileNamesInformation,
                                        1u,
                                        (PUNICODE_STRING)&P.Vpb,
                                        1u,
                                        nullptr);
          if ( FileNameInformationUnsafe == -1073741809 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v106, v105);
LABEL_189:
            UnionFs::ProcessReturnIfFailedApi(
              (UnionFs *)(unsigned int)FileNameInformationUnsafe,
              (UnionFs::StackEventTracer *)a7,
              (UnionFs::StackEventTracer *)0x189000904AFLL,
              (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
              "API: Getting final component long name",
              ObjectAttributese);
            v107 = v145;
            v145 = nullptr;
            if ( v107 != nullptr )
              FltReleaseFileNameInformation(v107);
            v108 = v144;
            v144 = nullptr;
            if ( v108 != nullptr )
              ObfDereferenceObject(v108);
            if ( FileHandle != nullptr )
              FltClose(FileHandle);
            if ( v153 != nullptr )
              FltObjectDereference(v153);
            ExFreePoolWithTag(v99, 0);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v109);
            ExFreePoolWithTag((PVOID)v36, 0);
            if ( v20 != nullptr )
              utl::_RefCountBase::_DecStrong(v20);
            goto LABEL_131;
          }
          if ( FileNameInformationUnsafe < 0 )
            goto LABEL_189;
          P.FsContext = v99 + 6;
          Vpb = v99[4];
          LOWORD(P.Vpb) = Vpb;
          WORD1(P.Vpb) = Vpb;
        }
        else if ( v142 != 0 )
        {
          P.FsContext = v45 + 6;
          Vpb = v45[4];
          LOWORD(P.Vpb) = Vpb;
          WORD1(P.Vpb) = Vpb;
        }
        else
        {
          Vpb = (__int16)P.Vpb;
        }
        memset(&P.FileName.Buffer, 0, 32);
        if ( v143 != 0 )
        {
          v111 = *(UnionFs::UfsLayerCtx **)(v36 + 80);
          *(_OWORD *)&P.Type = 0;
          UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v111, (_UNICODE_STRING *)&P, nullptr);
          *(_OWORD *)&P.SectionObjectPointer = v112;
          UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(v46, (_UNICODE_STRING *)&P.SectionObjectPointer, nullptr);
          appended = UnionFs::Utils::RewritePath(
                       (UnionFs::Utils *)v145,
                       (_FLT_FILE_NAME_INFORMATION *)&P,
                       (PCUNICODE_STRING)&P.SectionObjectPointer,
                       (const _UNICODE_STRING *)&P.FileName.Buffer,
                       (_UNICODE_STRING *)a7,
                       *(UnionFs::StackEventTracer **)&P.Flags,
                       IoStatusBlock);
          if ( appended != -1073741275 )
          {
            if ( appended < 0 )
            {
              UnionFs::ProcessReturnIfFailedPush(
                (UnionFs *)(unsigned int)appended,
                (UnionFs::StackEventTracer *)a7,
                (UnionFs::StackEventTracer *)0x16D000904E6LL,
                (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
                "PUSH: Rewriting path",
                ObjectAttributese);
              goto LABEL_213;
            }
            Vpb = (__int16)P.Vpb;
            *(__m128i *)&P.Waiters = *(__m128i *)&P.FileName.Buffer;
            goto LABEL_208;
          }
          MicrosoftTelemetryAssertTriggeredMsgKM("Hit STATUS_NOT_FOUND mapping name to scratch");
          Vpb = (__int16)P.Vpb;
        }
        *(__m128i *)&P.Waiters = (__m128i)v145->Name;
LABEL_208:
        v113 = *(struct _UNICODE_STRING **)&P.LockOperation;
        appended = FltCheckAndGrowNameControl(*(PFLT_NAME_CONTROL *)&P.LockOperation, Vpb + LOWORD(P.Waiters) + 2);
        if ( appended < 0 )
        {
          v114 = "API: Growing OutputNameControl";
          v115 = 0x16E000904FBLL;
LABEL_210:
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)appended,
            (UnionFs::StackEventTracer *)a7,
            (UnionFs::StackEventTracer *)v115,
            (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
            v114,
            ObjectAttributese);
LABEL_213:
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&P.FileName.Buffer, v116);
          v118 = v145;
          v145 = nullptr;
          if ( v118 != nullptr )
            FltReleaseFileNameInformation(v118);
          v119 = v144;
          v144 = nullptr;
          if ( v119 != nullptr )
            ObfDereferenceObject(v119);
          if ( FileHandle != nullptr )
            FltClose(FileHandle);
          if ( v153 != nullptr )
            FltObjectDereference(v153);
          if ( v45 != nullptr )
            ExFreePoolWithTag(v45, 0);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v117);
          ExFreePoolWithTag((PVOID)v36, 0);
          if ( v20 != nullptr )
            utl::_RefCountBase::_DecStrong(v20);
          goto LABEL_26;
        }
        RtlCopyUnicodeString(v113, (PCUNICODE_STRING)&P.Waiters);
        appended = RtlAppendUnicodeToString(v113, L"\\");
        if ( appended >= 0 )
          appended = RtlAppendUnicodeStringToString(v113, (PCUNICODE_STRING)&P.Vpb);
        if ( appended < 0 )
        {
          v114 = "API: Appending final component";
          v115 = 0x16F00090504LL;
          goto LABEL_210;
        }
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&P.FileName.Buffer, v120);
        v122 = v145;
        v145 = nullptr;
        if ( v122 != nullptr )
          FltReleaseFileNameInformation(v122);
        v123 = v144;
        v144 = nullptr;
        if ( v123 != nullptr )
          ObfDereferenceObject(v123);
        if ( FileHandle != nullptr )
          FltClose(FileHandle);
        if ( v153 != nullptr )
          FltObjectDereference(v153);
        if ( v45 != nullptr )
          ExFreePoolWithTag(v45, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v121);
        ExFreePoolWithTag((PVOID)v36, 0);
        if ( v20 != nullptr )
          utl::_RefCountBase::_DecStrong(v20);
        goto LABEL_260;
      }
      if ( *(_WORD *)v36 != 2 )
      {
        *(_QWORD *)&P.Type = *(_QWORD *)(v36 + 80);
        P.Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)PsGetHostSilo();
        v46 = v19;
        P.RelatedFileObject = *((struct _FILE_OBJECT **)&v155 + 1);
        P.FinalStatus = v155;
        v143 = 1;
        if ( *(_WORD *)v36 == 1 )
          v141 = 1;
        goto LABEL_119;
      }
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v155, v39);
      ExFreePoolWithTag((PVOID)v36, 0);
      if ( v20 != nullptr )
        utl::_RefCountBase::_DecStrong(v20);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v75);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v76);
      v77 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v77 != nullptr )
        FltReleaseFileNameInformation(v77);
      return 3221225530LL;
    }
  }
  p_FltObject = (PVOID *)FltObject;
  RetVolume = nullptr;
  v148 = nullptr;
  MappingTableForFileObject = UnionFs::UnionFsFilter::PassthroughNameQuery(
                                PrivateCacheMap,
                                &p_FltObject,
                                v13 | 1,
                                *(_QWORD *)&P.LockOperation,
                                a7);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      (UnionFs::StackEventTracer *)a7,
      (UnionFs::StackEventTracer *)0x16000090356LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateNormalizedName",
      "PUSH: Passthrough NORMALIZED query",
      ObjectAttributesb);
    if ( v20 != nullptr )
      utl::_RefCountBase::_DecStrong(v20);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v126);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v127);
    v14 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_9;
  }
  if ( v20 != nullptr )
    utl::_RefCountBase::_DecStrong(v20);
LABEL_260:
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v151, v124);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v161, v128);
  v129 = FileNameInformation;
  FileNameInformation = nullptr;
  if ( v129 != nullptr )
    FltReleaseFileNameInformation(v129);
  return 0;
}

// ==================== 0x140025768: UnionFs::UnionFsFilter::GeneratePreCreateOpenedName(_FLT_INSTANCE const &,_FILE_OBJECT const &,ulong,_FLT_NAME_CONTROL *,UnionFs::StackEventTracer &,_FLT_CALLBACK_DATA *) ====================
__int64 __fastcall UnionFs::UnionFsFilter::GeneratePreCreateOpenedName(
        UnionFs::UnionFsFilter *this,
        const struct _FLT_INSTANCE *a2,
        const _FILE_OBJECT *a3,
        int a4,
        _FLT_NAME_CONTROL *NameCtrl,
        UnionFs::StackEventTracer *a6,
        _FLT_CALLBACK_DATA *a7)
{
  struct _FILE_OBJECT *RelatedFileObject; // rcx
  UnionFs::StackEventTracer *v11; // rdi
  int v12; // ebx
  UnionFs::StackEventTracer *v14; // r14
  UnionFs::UnionFsFilter *v15; // rcx
  bool v16; // r8
  PFLT_CONTEXT v17; // rbx
  utl::_RefCountBase *v18; // rdi
  struct _FILE_OBJECT *v19; // rdx
  int v20; // edi
  PFLT_CONTEXT v21; // rsi
  _FILE_OBJECT *v22; // r8
  UnionFs::UnionFsFilter *v23; // rcx
  int v24; // r12d
  struct _FILE_OBJECT *v25; // r8
  const struct _FLT_INSTANCE *v26; // rdx
  int Name; // r15d
  USHORT Length; // dx
  _FLT_NAME_CONTROL *v29; // r12
  char *v30; // rax
  __int64 v31; // r8
  char *v32; // [rsp+28h] [rbp-38h]
  UnionFs::UfsStreamHandleCtx *v33; // [rsp+28h] [rbp-38h]
  char *v34; // [rsp+28h] [rbp-38h]
  char *v35; // [rsp+28h] [rbp-38h]
  PFLT_CONTEXT v36[4]; // [rsp+40h] [rbp-20h] BYREF
  PFLT_CONTEXT Context; // [rsp+A0h] [rbp+40h] BYREF
  const struct _FLT_INSTANCE *v38; // [rsp+A8h] [rbp+48h]

  v38 = a2;
  Context = this;
  if ( a3->FsContext != nullptr )
    MicrosoftTelemetryAssertTriggeredMsgKM("FileObject must not be open");
  RelatedFileObject = a3->RelatedFileObject;
  if ( RelatedFileObject == nullptr )
  {
    v11 = a6;
    v36[0] = a7;
    v36[1] = nullptr;
    v36[2] = nullptr;
    v12 = UnionFs::UnionFsFilter::PassthroughNameQuery(0, v36, a4 & 0xFF00FF00 | 2, NameCtrl, a6);
    if ( v12 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v12,
        v11,
        (UnionFs::StackEventTracer *)0x15700090286LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
        "PUSH: Pass-through for non-relative open",
        v32);
      return (unsigned int)v12;
    }
    return 0;
  }
  v14 = a6;
  Context = nullptr;
  v12 = UnionFs::UfsInstanceCtx::FltGet(
          RelatedFileObject,
          (bool)a2,
          (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
          a6);
  if ( v12 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v12,
      v14,
      (UnionFs::StackEventTracer *)0x15800090295LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
      "PUSH: Getting instance ctx from FileObject",
      v32);
    if ( Context != nullptr )
      FltReleaseContext(Context);
    return (unsigned int)v12;
  }
  v17 = Context;
  v18 = nullptr;
  memset(v36, 0, 24);
  if ( Context == nullptr )
  {
    Context = a2;
LABEL_19:
    v21 = v36[0];
    if ( v36[0] != nullptr && (*((_BYTE *)v36[0] + 8) & 1) != 0 )
    {
      v22 = a3->RelatedFileObject;
      v33 = (UnionFs::UfsStreamHandleCtx *)v36[0];
      memset(v36, 0, sizeof(v36));
      v24 = UnionFs::UnionFsFilter::MapShadowFileObjectToBacking(
              v15,
              a2,
              v22,
              (struct UnionFs::MapShadowFileObjectResults *)v36,
              v14,
              v33);
      if ( v24 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v24,
          v14,
          (UnionFs::StackEventTracer *)0x399000902D1LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
          "PUSH: Couldn't map SFO",
          v34);
        FltReleaseContext(v21);
        if ( v18 != nullptr )
          utl::_RefCountBase::_DecStrong(v18);
        if ( v17 != nullptr )
          FltReleaseContext(v17);
        return (unsigned int)v24;
      }
      if ( LOBYTE(v36[0]) != 0 )
      {
        v26 = (const struct _FLT_INSTANCE *)v36[1];
        v25 = (struct _FILE_OBJECT *)v36[2];
      }
      else
      {
        v25 = a3->RelatedFileObject;
        v26 = v38;
      }
      Name = UnionFs::UnionFsFilter::GeneratePostCreateName(
               v23,
               v26,
               v25,
               a4 & 0xFF00FF00 | 2,
               (UnionFs::UfsStreamHandleCtx *)v21,
               NameCtrl,
               (_UNICODE_STRING *)v14,
               (const struct _FLT_INSTANCE *)Context);
      if ( Name < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)Name,
          v14,
          (UnionFs::StackEventTracer *)0x15B000902E9LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
          "PUSH: Generating opened name for related FO",
          v35);
        goto LABEL_43;
      }
      Length = a3->FileName.Length;
      if ( Length >= 2u )
      {
        v29 = NameCtrl;
        Name = FltCheckAndGrowNameControl(NameCtrl, NameCtrl->Name.Length + Length + 2);
        if ( Name < 0 )
        {
          v30 = "API: Growing name control";
          v31 = 0x15C000902F4LL;
LABEL_35:
          UnionFs::ProcessReturnIfFailedApi(
            (UnionFs *)(unsigned int)Name,
            v14,
            (UnionFs::StackEventTracer *)v31,
            (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
            v30,
            v35);
          goto LABEL_43;
        }
        if ( *a3->FileName.Buffer == 92 || (Name = RtlAppendUnicodeToString(&v29->Name, L"\\")) >= 0 )
          Name = RtlAppendUnicodeStringToString(&v29->Name, &a3->FileName);
        if ( Name < 0 )
        {
          v30 = "API: Appending remaining name";
          v31 = 0x15D000902FDLL;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v36[1] = nullptr;
      v36[2] = nullptr;
      v36[0] = a7;
      Name = UnionFs::UnionFsFilter::PassthroughNameQuery(v15, v36, a4 & 0xFF00FF00 | 2, NameCtrl, v14);
      if ( Name < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)Name,
          v14,
          (UnionFs::StackEventTracer *)0x15A000902BFLL,
          (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
          "PUSH: Pass-through for relative open",
          v32);
        if ( v21 == nullptr )
        {
LABEL_44:
          if ( v18 != nullptr )
            utl::_RefCountBase::_DecStrong(v18);
          if ( v17 != nullptr )
            FltReleaseContext(v17);
          return (unsigned int)Name;
        }
LABEL_43:
        FltReleaseContext(v21);
        goto LABEL_44;
      }
      if ( v21 == nullptr )
      {
LABEL_51:
        if ( v18 != nullptr )
          utl::_RefCountBase::_DecStrong(v18);
        if ( v17 != nullptr )
          FltReleaseContext(v17);
        return 0;
      }
    }
    FltReleaseContext(v21);
    goto LABEL_51;
  }
  v19 = a3->RelatedFileObject;
  Context = *(PFLT_CONTEXT *)Context;
  v20 = UnionFs::UfsStreamHandleCtx::FltGet(
          (PFLT_INSTANCE)Context,
          v19,
          v16,
          (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)v36,
          v14);
  if ( v20 >= 0 )
  {
    v18 = (utl::_RefCountBase *)v36[2];
    goto LABEL_19;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v20,
    v14,
    (UnionFs::StackEventTracer *)0x159000902AELL,
    (unsigned __int64)"UnionFs::UnionFsFilter::GeneratePreCreateOpenedName",
    "PUSH: Getting streamhandle ctx",
    v32);
  if ( v36[2] != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v36[2]);
  if ( v36[0] != nullptr )
    FltReleaseContext(v36[0]);
  FltReleaseContext(v17);
  return (unsigned int)v20;
}

// ==================== 0x140025bfc: UnionFs::UnionFsFilter::NormalizeNameComponentEx(_FLT_INSTANCE const &,_FILE_OBJECT const &,_UNICODE_STRING const &,ushort,_UNICODE_STRING const &,_FILE_NAMES_INFORMATION *,ulong,ulong,void * *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UnionFsFilter::NormalizeNameComponentEx(
        UnionFs::UnionFsFilter *this,
        const struct _FLT_INSTANCE *a2,
        _FILE_OBJECT *a3,
        _UNICODE_STRING *a4,
        unsigned __int16 a5,
        const _UNICODE_STRING *a6,
        _FILE_NAMES_INFORMATION *a7,
        ULONG Length,
        char a9,
        void **a10,
        UnionFs::StackEventTracer *a11)
{
  struct _FLT_INSTANCE *Flink; // r15
  NTSTATUS MappingTableForFileObject; // ebx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rdi
  bool v17; // r12
  _UNICODE_STRING *v18; // rdx
  UnionFs::UfsScratchMappingTable *v19; // rbx
  _UNICODE_STRING *v20; // rdx
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  const struct _FLT_INSTANCE *v22; // rdx
  _UNICODE_STRING *v23; // rdx
  _UNICODE_STRING *v24; // rdx
  struct _LIST_ENTRY *Blink; // r15
  const UnionFs::UfsLayerCtx *v26; // rax
  __int64 v27; // rdx
  _UNICODE_STRING *v28; // rdx
  struct _LIST_ENTRY *v29; // rcx
  _UNICODE_STRING *v30; // rdx
  _UNICODE_STRING *v31; // rdx
  UnionFs::StackEventTracer *TransactionParameterBlock; // rbx
  char Silo; // al
  const struct _FLT_INSTANCE *v34; // r8
  NTSTATUS v35; // eax
  __int64 v36; // rdx
  struct UnionFs::FindAndStatResults *LastLock; // rbx
  _UNICODE_STRING *v38; // rdx
  _UNICODE_STRING *v39; // rdx
  UnionFs::UfsUnionCtx **OwningUnion; // rax
  _UNICODE_STRING *v41; // rdx
  NTSTATUS VolumeFromInstance; // r14d
  _UNICODE_STRING *v43; // rdx
  _UNICODE_STRING *v44; // rdx
  _UNICODE_STRING *v45; // rdx
  _UNICODE_STRING *v46; // rdx
  _UNICODE_STRING *v47; // rdx
  _UNICODE_STRING *v48; // rdx
  _UNICODE_STRING *v49; // rdx
  _UNICODE_STRING *v50; // rdx
  _UNICODE_STRING *v51; // rdx
  _QWORD *v52; // r15
  PVOID v53; // rax
  __int64 v54; // rcx
  _UNICODE_STRING *v55; // r9
  _UNICODE_STRING *v56; // rdx
  __m128i v57; // xmm1
  _UNICODE_STRING *v58; // rdx
  _UNICODE_STRING *v59; // rdx
  _UNICODE_STRING *v60; // rdx
  struct _LIST_ENTRY *v61; // rax
  void *v62; // rcx
  char *v63; // rax
  __int64 v64; // r8
  _UNICODE_STRING *v65; // rdx
  PVOID v66; // rcx
  _UNICODE_STRING *v67; // rdx
  PVOID v68; // rcx
  char *ObjectAttributes; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesa; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesb; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesc; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributesd; // [rsp+28h] [rbp-D8h]
  char *ObjectAttributese; // [rsp+28h] [rbp-D8h]
  _TXN_PARAMETER_BLOCK *AllocationSize; // [rsp+38h] [rbp-C8h]
  ULONG BufferSizeNeeded; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  __m128i v78; // [rsp+90h] [rbp-70h] BYREF
  _FILE_OBJECT FltObject; // [rsp+A0h] [rbp-60h] BYREF
  struct _OBJECT_ATTRIBUTES v80; // [rsp+178h] [rbp+78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v82[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v83[14]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v84[80]; // [rsp+230h] [rbp+130h] BYREF

  Flink = a2;
  LOWORD(BufferSizeNeeded) = a5;
  *(_QWORD *)&FltObject.Waiters = a6;
  FltObject.FileObjectExtension = a7;
  memset(&FltObject.SectionObjectPointer, 0, 24);
  MappingTableForFileObject = UnionFs::UfsStreamHandleCtx::FltGet(
                                a2,
                                a3,
                                (bool)a3,
                                (utl::pair<class wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>>, class utl::shared_ptr<UnionFs::UfsUnionCtx>> *)&FltObject.SectionObjectPointer,
                                a11);
  if ( MappingTableForFileObject < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      a11,
      (UnionFs::StackEventTracer *)0x17600090174LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
      "PUSH: Getting streamhandle ctx",
      ObjectAttributes);
    if ( *(_QWORD *)&FltObject.FinalStatus != 0 )
      utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.FinalStatus);
    if ( FltObject.SectionObjectPointer != nullptr )
      FltReleaseContext(FltObject.SectionObjectPointer);
    return (unsigned int)MappingTableForFileObject;
  }
  SectionObjectPointer = FltObject.SectionObjectPointer;
  v17 = (a9 & 1) == 0;
  FltObject.IrpList.Blink = (struct _LIST_ENTRY *)1;
  LOWORD(FltObject.Event.Header.WaitListHead.Blink) = 40;
  v78 = 0;
  memset((char *)&FltObject.Event.Header.WaitListHead.Blink + 2, 0, 22);
  if ( FltObject.SectionObjectPointer != nullptr && ((__int64)FltObject.SectionObjectPointer->SharedCacheMap & 1) != 0 )
  {
    *(_QWORD *)&FltObject.Type = 0;
    MappingTableForFileObject = UnionFs::Utils::GetMappingTableForFileObject(
                                  Flink,
                                  (const struct _FLT_INSTANCE *)a3,
                                  &FltObject,
                                  (struct UnionFs::UfsScratchMappingTable **)a11,
                                  nullptr,
                                  (struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *)ObjectAttributes);
    if ( MappingTableForFileObject < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)MappingTableForFileObject,
        a11,
        (UnionFs::StackEventTracer *)0x2B500090192LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
        "PUSH: Getting mapping table",
        ObjectAttributesa);
LABEL_11:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v18);
LABEL_12:
      FltReleaseContext(SectionObjectPointer);
LABEL_13:
      if ( *(_QWORD *)&FltObject.FinalStatus != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.FinalStatus);
      return (unsigned int)MappingTableForFileObject;
    }
    v19 = *(UnionFs::UfsScratchMappingTable **)&FltObject.Type;
    if ( *(_QWORD *)&FltObject.Type == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Shouldn't have been called without a mapping table");
    FsFltWil::MakeUniqueUnicodeString(
      &FltObject.FsContext,
      (unsigned __int16)(a4->MaximumLength - BufferSizeNeeded),
      1835943509);
    if ( FltObject.FsContext2 == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a11,
        (UnionFs::StackEventTracer *)0x17B0009019CLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
        "ORIGIN: Allocating parentPathFromRoot",
        ObjectAttributesa);
LABEL_51:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FsContext, v20);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v39);
      FltReleaseContext(SectionObjectPointer);
      if ( *(_QWORD *)&FltObject.FinalStatus != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.FinalStatus);
      return 3221225626LL;
    }
    memmove(
      FltObject.FsContext2,
      (char *)a4->Buffer + (unsigned __int16)BufferSizeNeeded,
      a4->Length - (unsigned __int64)(unsigned __int16)BufferSizeNeeded);
    LOWORD(FltObject.FsContext) = a4->Length - BufferSizeNeeded;
    memset(&FltObject.Lock.Header.WaitListHead, 0, 32);
    ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)SectionObjectPointer);
    if ( ScratchLayer != nullptr )
      v22 = **((const struct _FLT_INSTANCE ***)ScratchLayer + 1);
    else
      v22 = nullptr;
    MappingTableForFileObject = UnionFs::UfsScratchMappingTable::LookupScratchRoot(
                                  v19,
                                  v22,
                                  (const _UNICODE_STRING *)&FltObject.FsContext,
                                  v17,
                                  (struct UnionFs::LookupScratchRootResults *)&FltObject.Lock.Header.WaitListHead,
                                  a11);
    if ( MappingTableForFileObject < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)MappingTableForFileObject,
        a11,
        (UnionFs::StackEventTracer *)0x179000901ACLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
        "PUSH: Looking up name in mapping table",
        ObjectAttributesb);
LABEL_24:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.Event, v23);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FsContext, v24);
      goto LABEL_11;
    }
    Blink = FltObject.Lock.Header.WaitListHead.Blink;
    v26 = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)SectionObjectPointer);
    if ( Blink == nullptr )
    {
      if ( v26 != nullptr )
        Flink = **((struct _FLT_INSTANCE ***)v26 + 1);
      else
        Flink = nullptr;
      FltObject.IrpList.Blink = (struct _LIST_ENTRY *)IoGetSilo(a3);
      goto LABEL_79;
    }
    if ( v26 != nullptr )
      v29 = **((struct _LIST_ENTRY ***)v26 + 1);
    else
      v29 = nullptr;
    if ( v29 != Blink->Blink->Flink )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v29, v27);
    FsFltWil::MakeUniqueUnicodeString(
      &FltObject.DeviceObject,
      (unsigned __int16)(a4->MaximumLength + *(_WORD *)(*(_QWORD *)&FltObject.Waiters + 2LL) + 2),
      1835943509);
    if ( FltObject.Vpb == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a11,
        (UnionFs::StackEventTracer *)0x17C000901C8LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
        "ORIGIN: Allocating parentAndComponent",
        ObjectAttributesb);
LABEL_50:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.DeviceObject, v30);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.Event, v38);
      goto LABEL_51;
    }
    RtlCopyUnicodeString((PUNICODE_STRING)&FltObject.DeviceObject, a4);
    MappingTableForFileObject = RtlAppendUnicodeToString((PUNICODE_STRING)&FltObject.DeviceObject, L"\\");
    if ( MappingTableForFileObject >= 0 )
      MappingTableForFileObject = RtlAppendUnicodeStringToString(
                                    (PUNICODE_STRING)&FltObject.DeviceObject,
                                    *(PCUNICODE_STRING *)&FltObject.Waiters);
    if ( MappingTableForFileObject < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)MappingTableForFileObject,
        a11,
        (UnionFs::StackEventTracer *)0x17D000901D1LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
        "API: Constructing parentAndComponent",
        ObjectAttributesb);
LABEL_41:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.DeviceObject, v31);
      goto LABEL_24;
    }
    v83[0] = off_140053600;
    v83[13] = v83;
    UnionFs::StackEventTracer::SetIgnoreStatusCallback(a11, v82);
    memset(v84, 0, 0x48u);
    TransactionParameterBlock = (UnionFs::StackEventTracer *)IoGetTransactionParameterBlock(a3);
    Silo = IoGetSilo(a3);
    LOBYTE(v34) = (a9 & 1) == 0;
    v35 = UnionFs::Utils::StatItem(
            (UnionFs::Utils *)&FltObject.DeviceObject,
            (const _UNICODE_STRING *)Blink->Blink->Flink,
            v34,
            Silo,
            (const struct _EJOB *)v84,
            (_FILE_STAT_INFORMATION *)a11,
            TransactionParameterBlock,
            AllocationSize);
    v36 = *((_QWORD *)a11 + 15);
    MappingTableForFileObject = v35;
    *((_QWORD *)a11 + 15) = 0;
    if ( v36 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
    if ( MappingTableForFileObject >= 0 )
    {
      Flink = (struct _FLT_INSTANCE *)Blink->Blink->Flink;
      FltObject.IrpList.Blink = (struct _LIST_ENTRY *)IoGetSilo(a3);
    }
    else
    {
      if ( MappingTableForFileObject != -1073741766 && MappingTableForFileObject != -1073741772 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)MappingTableForFileObject,
          a11,
          (UnionFs::StackEventTracer *)0x17E000901E5LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
          "PUSH: Querying stat information",
          ObjectAttributesc);
        goto LABEL_41;
      }
      utl::make_unique<UnionFs::FindAndStatResults,,0>(&FltObject.LastLock);
      LastLock = (struct UnionFs::FindAndStatResults *)FltObject.LastLock;
      if ( FltObject.LastLock == nullptr )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a11,
          (UnionFs::StackEventTracer *)0x3E5000901F8LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
          "ORIGIN: Allocating findAndStatResults",
          ObjectAttributesc);
        goto LABEL_50;
      }
      *(_OWORD *)&FltObject.FileName.Buffer = 0;
      *((_QWORD *)FltObject.LastLock + 11) = &FltObject.FileName.Buffer;
      OwningUnion = (UnionFs::UfsUnionCtx **)UnionFs::UfsLayerCtx::TryGetOwningUnion(
                                               (__int64)Blink,
                                               &FltObject.LastLock);
      VolumeFromInstance = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
                             *OwningUnion,
                             (const _UNICODE_STRING *)&FltObject.DeviceObject,
                             (const UnionFs::UfsStreamHandleCtx *)SectionObjectPointer,
                             v17,
                             LastLock,
                             a11);
      if ( *(_QWORD *)&FltObject.Lock.Header.Lock != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.Lock.Header.Lock);
      if ( VolumeFromInstance < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)VolumeFromInstance,
          a11,
          (UnionFs::StackEventTracer *)0x17F00090204LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
          "PUSH: Utils::FindAndStatItemInLayers",
          ObjectAttributesd);
LABEL_58:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FileName.Buffer, v43);
        ExFreePoolWithTag(LastLock, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.DeviceObject, v44);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.Event, v45);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FsContext, v46);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v47);
        FltReleaseContext(SectionObjectPointer);
        if ( *(_QWORD *)&FltObject.FinalStatus != 0 )
          utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.FinalStatus);
        return (unsigned int)VolumeFromInstance;
      }
      if ( *(_WORD *)LastLock != 1 )
      {
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FileName.Buffer, v41);
        ExFreePoolWithTag(LastLock, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.DeviceObject, v48);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.Event, v49);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FsContext, v50);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v51);
        FltReleaseContext(SectionObjectPointer);
        if ( *(_QWORD *)&FltObject.FinalStatus != 0 )
          utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.FinalStatus);
        return 3221225487LL;
      }
      *(_QWORD *)&FltObject.Type = 0;
      *(_QWORD *)&FltObject.LockOperation = &FltObject;
      *(_QWORD *)&FltObject.Flags = 0;
      LOBYTE(FltObject.FileName.Length) = 1;
      VolumeFromInstance = FltGetVolumeFromInstance(
                             **(PFLT_INSTANCE **)(*((_QWORD *)LastLock + 10) + 8LL),
                             (PFLT_VOLUME *)&FltObject.Flags);
      if ( LOBYTE(FltObject.FileName.Length) != 0 )
      {
        v52 = *(_QWORD **)&FltObject.LockOperation;
        v53 = *(PVOID *)&FltObject.Flags;
        FltObject.LastLock = *(PVOID *)&FltObject.Flags;
        if ( **(_QWORD **)&FltObject.LockOperation != 0 )
        {
          FltObjectDereference(**(PVOID **)&FltObject.LockOperation);
          v53 = FltObject.LastLock;
        }
        *v52 = v53;
      }
      if ( VolumeFromInstance < 0 )
      {
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)VolumeFromInstance,
          a11,
          (UnionFs::StackEventTracer *)0x18000090219LL,
          (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
          "API: Getting volume from instance",
          ObjectAttributesd);
        if ( *(_QWORD *)&FltObject.Type != 0 )
          FltObjectDereference(*(PVOID *)&FltObject.Type);
        goto LABEL_58;
      }
      BufferSizeNeeded = 0;
      FltGetVolumeName(*(PFLT_VOLUME *)&FltObject.Type, nullptr, &BufferSizeNeeded);
      v56 = (_UNICODE_STRING *)BufferSizeNeeded;
      if ( BufferSizeNeeded > 0xFFFF )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v54, BufferSizeNeeded);
        v56 = (_UNICODE_STRING *)BufferSizeNeeded;
      }
      *(_OWORD *)&FltObject.LastLock = 0;
      UnionFs::Utils::RemoveFinalComponent(
        (UnionFs::Utils *)&FltObject.FileName.Buffer,
        v56,
        (unsigned __int16)&FltObject.LastLock,
        v55);
      v57 = v78;
      a4 = (_UNICODE_STRING *)&v78;
      v78 = *(__m128i *)&FltObject.FileName.Buffer;
      *(__m128i *)&FltObject.FileName.Buffer = v57;
      Flink = **(struct _FLT_INSTANCE ***)(*((_QWORD *)LastLock + 10) + 8LL);
      FltObject.IrpList.Blink = (struct _LIST_ENTRY *)PsGetHostSilo();
      if ( *(_QWORD *)&FltObject.Type != 0 )
        FltObjectDereference(*(PVOID *)&FltObject.Type);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FileName.Buffer, v58);
      ExFreePoolWithTag(LastLock, 0);
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.DeviceObject, v59);
LABEL_79:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.Event, v28);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&FltObject.FsContext, v60);
    goto LABEL_81;
  }
  FltObject.IrpList.Blink = (struct _LIST_ENTRY *)IoGetSilo(a3);
LABEL_81:
  v61 = (struct _LIST_ENTRY *)IoGetTransactionParameterBlock(a3);
  *(_QWORD *)&v80.Length = 48;
  FltObject.IrpList.Flink = v61;
  memset(&v80.Attributes + 1, 0, 20);
  v80.Attributes = (v17 << 6) | 0x200;
  v80.RootDirectory = nullptr;
  *(_QWORD *)&FltObject.LockOperation = &Object;
  v80.ObjectName = a4;
  Object = nullptr;
  IoStatusBlock = 0;
  *(_QWORD *)&FltObject.Flags = 0;
  LOBYTE(FltObject.FileName.Length) = 1;
  FltObject.RelatedFileObject = nullptr;
  MappingTableForFileObject = FltCreateFileEx2(
                                *(PFLT_FILTER *)UnionFs::g_FilterState,
                                Flink,
                                (PHANDLE)&FltObject.RelatedFileObject,
                                (PFILE_OBJECT *)&FltObject.Flags,
                                0x80u,
                                &v80,
                                &IoStatusBlock,
                                nullptr,
                                0,
                                7u,
                                1u,
                                0x20u,
                                nullptr,
                                0,
                                0,
                                (PIO_DRIVER_CREATE_CONTEXT)&FltObject.Event.Header.WaitListHead.Blink);
  if ( LOBYTE(FltObject.FileName.Length) != 0 )
  {
    v62 = **(void ***)&FltObject.LockOperation;
    **(_QWORD **)&FltObject.LockOperation = *(_QWORD *)&FltObject.Flags;
    if ( v62 != nullptr )
      ObfDereferenceObject(v62);
  }
  if ( MappingTableForFileObject < 0 )
  {
    v63 = "API: Opening parent";
    v64 = 0x17700090254LL;
    goto LABEL_86;
  }
  MappingTableForFileObject = FltQueryDirectoryFile(
                                Flink,
                                (PFILE_OBJECT)Object,
                                FltObject.FileObjectExtension,
                                Length,
                                FileNamesInformation,
                                1u,
                                *(PUNICODE_STRING *)&FltObject.Waiters,
                                1u,
                                nullptr);
  if ( MappingTableForFileObject < 0 )
  {
    v63 = "API: Getting normalized component name";
    v64 = 0x17800090262LL;
LABEL_86:
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)MappingTableForFileObject,
      a11,
      (UnionFs::StackEventTracer *)v64,
      (unsigned __int64)"UnionFs::UnionFsFilter::NormalizeNameComponentEx",
      v63,
      ObjectAttributese);
    v66 = Object;
    Object = nullptr;
    if ( v66 != nullptr )
      ObfDereferenceObject(v66);
    if ( FltObject.RelatedFileObject != nullptr )
      FltClose(FltObject.RelatedFileObject);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v65);
    if ( SectionObjectPointer == nullptr )
      goto LABEL_13;
    goto LABEL_12;
  }
  v68 = Object;
  Object = nullptr;
  if ( v68 != nullptr )
    ObfDereferenceObject(v68);
  if ( FltObject.RelatedFileObject != nullptr )
    FltClose(FltObject.RelatedFileObject);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v78, v67);
  if ( SectionObjectPointer != nullptr )
    FltReleaseContext(SectionObjectPointer);
  if ( *(_QWORD *)&FltObject.FinalStatus != 0 )
    utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&FltObject.FinalStatus);
  return 0;
}

// ==================== 0x1400266c0: UnionFs::UnionFsFilter::NormalizeNameComponentExCallback(_FLT_INSTANCE *,_FILE_OBJECT *,_UNICODE_STRING const *,ushort,_UNICODE_STRING const *,_FILE_NAMES_INFORMATION *,ulong,ulong,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::NormalizeNameComponentExCallback(
        struct _FLT_INSTANCE *a1,
        _FILE_OBJECT *a2,
        _UNICODE_STRING *a3,
        unsigned __int16 a4,
        const _UNICODE_STRING *a5,
        _FILE_NAMES_INFORMATION *a6,
        ULONG a7,
        char a8,
        void **a9)
{
  unsigned int v9; // ebx
  _GUID v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+D8h] [rbp-28h]
  __int64 v13; // [rsp+E0h] [rbp-20h]
  __int64 v14; // [rsp+E8h] [rbp-18h]
  char v15; // [rsp+F0h] [rbp-10h]
  __int128 v16; // [rsp+F4h] [rbp-Ch]
  __int128 v17; // [rsp+104h] [rbp+4h]
  __int16 v18; // [rsp+114h] [rbp+14h]
  char v19; // [rsp+128h] [rbp+28h]
  __int128 v20; // [rsp+130h] [rbp+30h]
  __int64 v21; // [rsp+140h] [rbp+40h]
  __int128 v22; // [rsp+148h] [rbp+48h]
  __m128i v23; // [rsp+158h] [rbp+58h]
  __m128i v24; // [rsp+168h] [rbp+68h]
  char v25; // [rsp+19Ch] [rbp+9Ch]
  char v26; // [rsp+1B0h] [rbp+B0h]

  v11.Data1 = 0;
  v12 = 0;
  v14 = 0;
  v13 = 0x13500090049LL;
  v15 = 0;
  v18 = 0;
  v16 = 0;
  v19 = 0;
  v17 = 0;
  v21 = 0;
  v20 = 0;
  v25 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = 0;
  v9 = UnionFs::UnionFsFilter::NormalizeNameComponentEx(
         (UnionFs::UnionFsFilter *)UnionFs::g_FilterState,
         a1,
         a2,
         a3,
         a4,
         a5,
         a6,
         a7,
         a8,
         a9,
         (UnionFs::StackEventTracer *)&v11);
  UnionFs::StackEventTracer::~StackEventTracer(&v11);
  return v9;
}

// ==================== 0x1400267d0: UnionFs::UnionFsFilter::PassthroughNameQuery(UnionFs::Utils::NameInfoParams,ulong,_FLT_NAME_CONTROL *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UnionFsFilter::PassthroughNameQuery(
        struct _FLT_FILE_NAME_INFORMATION *a1,
        __int128 *a2,
        unsigned int a3,
        struct _FLT_NAME_CONTROL *a4,
        UnionFs::StackEventTracer *a5)
{
  __int128 v5; // xmm0
  __int64 v6; // xmm1_8
  NTSTATUS v8; // ebx
  struct _FLT_FILE_NAME_INFORMATION *v9; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v11; // rcx
  char *v12; // [rsp+28h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+60h] [rbp+10h] BYREF

  FileNameInformation = a1;
  v5 = *a2;
  v6 = *((_QWORD *)a2 + 2);
  FileNameInformation = nullptr;
  v13 = v5;
  v14 = v6;
  v8 = UnionFs::Utils::GetFileNameInformation(&v13, a3, &FileNameInformation, a5);
  if ( v8 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v8,
      a5,
      (UnionFs::StackEventTracer *)0x1740009057DLL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PassthroughNameQuery",
      "PUSH: Querying Filter Manager for name",
      v12);
LABEL_3:
    v9 = FileNameInformation;
    FileNameInformation = nullptr;
    if ( v9 != nullptr )
      FltReleaseFileNameInformation(v9);
    return (unsigned int)v8;
  }
  v8 = FltCheckAndGrowNameControl(a4, FileNameInformation->Name.Length);
  if ( v8 < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)v8,
      a5,
      (UnionFs::StackEventTracer *)0x17500090582LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PassthroughNameQuery",
      "API: Growing FLT_NAME_CONTROL",
      v12);
    goto LABEL_3;
  }
  RtlCopyUnicodeString(&a4->Name, &FileNameInformation->Name);
  v11 = FileNameInformation;
  FileNameInformation = nullptr;
  if ( v11 != nullptr )
    FltReleaseFileNameInformation(v11);
  return 0;
}

// ==================== 0x140038330: UnionFs::UnionFsFilter::PostRead(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void *,ulong) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PostRead(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void *a3)
{
  PFILE_OBJECT FileObject; // rbx
  __int64 v5; // rdi
  PFLT_IO_PARAMETER_BLOCK Iopb; // rax
  __int64 Information_low; // rsi
  int v8; // r12d
  LARGE_INTEGER ByteOffset; // r13
  int v10; // r15d
  char v11; // r14
  PVOID PrivateCacheMap; // rax

  FileObject = a2->FileObject;
  v5 = *((_QWORD *)FileObject->FsContext2 + 3);
  if ( v5 != 0 )
  {
    Iopb = a1->Iopb;
    Information_low = LODWORD(a1->IoStatus.Information);
    v8 = FileObject->Flags & 2;
    ByteOffset = Iopb->Parameters.Read.ByteOffset;
    v10 = Iopb->IrpFlags & 2;
    v11 = Iopb->IrpFlags & 1;
    if ( FileObject->SectionObjectPointer != *(PSECTION_OBJECT_POINTERS *)(v5 + 40) )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
    PrivateCacheMap = FileObject->PrivateCacheMap;
    if ( PrivateCacheMap != nullptr && PrivateCacheMap != *(PVOID *)(v5 + 48) )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
    if ( v11 == 0 && (FileObject->Flags & 0x4000) == 0 )
      FileObject->PrivateCacheMap = *(PVOID *)(v5 + 48);
    if ( a1->IoStatus.Status >= 0 && v8 != 0 && v10 == 0 && (_DWORD)Information_low != 0 )
      FileObject->CurrentByteOffset.QuadPart = Information_low + ByteOffset.QuadPart;
  }
  return 0;
}

// ==================== 0x140038400: UnionFs::UnionFsFilter::PreAcquireForSectionSynchronization(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreAcquireForSectionSynchronization(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  int v5; // eax
  NTSTATUS v6; // edi
  PFLT_CONTEXT v7; // rbx
  PFLT_CONTEXT v8; // rcx
  unsigned int v9; // edi
  PFLT_CONTEXT v10; // rcx
  char *v11; // [rsp+28h] [rbp-D8h]
  bool v12; // [rsp+30h] [rbp-D0h] BYREF
  PFLT_CONTEXT Context; // [rsp+38h] [rbp-C8h] BYREF
  _GUID v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  __int64 v17; // [rsp+C8h] [rbp-38h]
  char v18; // [rsp+D0h] [rbp-30h]
  __int128 v19; // [rsp+D4h] [rbp-2Ch]
  __int128 v20; // [rsp+E4h] [rbp-1Ch]
  __int16 v21; // [rsp+F4h] [rbp-Ch]
  char v22; // [rsp+108h] [rbp+8h]
  __int128 v23; // [rsp+110h] [rbp+10h]
  __int64 v24; // [rsp+120h] [rbp+20h]
  __int128 v25; // [rsp+128h] [rbp+28h]
  __m128i v26; // [rsp+138h] [rbp+38h]
  __m128i v27; // [rsp+148h] [rbp+48h]
  char v28; // [rsp+17Ch] [rbp+7Ch]
  char v29; // [rsp+190h] [rbp+90h]

  if ( a2->FileObject == nullptr )
    return 1;
  v14.Data1 = 0;
  v15 = 0;
  v17 = 0;
  v16 = 0x3E000100084LL;
  v18 = 0;
  v21 = 0;
  v19 = 0;
  v22 = 0;
  v20 = 0;
  v24 = 0;
  v23 = 0;
  v28 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  Context = nullptr;
  v27 = 0;
  v5 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
         (UnionFs::UnionFsFilter *)a1,
         a1,
         a2,
         (UnionFs::StackEventTracer *)&v14,
         &v12,
         (struct wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = Context;
    if ( Context != nullptr )
    {
      *((_DWORD *)Context + 2) |= 0x10u;
      FltReleaseContext(v10);
    }
    v9 = 1;
    goto LABEL_17;
  }
  if ( a1->Iopb->Parameters.Read.Length == 0 )
  {
    v7 = Context;
    if ( v5 != -1058209784 || Context == nullptr || (*((_BYTE *)Context + 8) & 1) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Will succeed IRP_MJ_ACQUIRE_FOR_SECTION_SYNCHRONIZATION on inactive union and SFO.");
    a1->IoStatus.Status = 0;
    a1->IoStatus.Information = 0;
    if ( v7 == nullptr )
      goto LABEL_13;
    v8 = v7;
    goto LABEL_12;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v5,
    (UnionFs::StackEventTracer *)&v14,
    (UnionFs::StackEventTracer *)0x3E10010009CLL,
    (unsigned __int64)"UnionFs::UnionFsFilter::PreAcquireForSectionSynchronization",
    "PUSH: Checking for SFO",
    v11);
  v8 = Context;
  a1->IoStatus.Status = v6;
  a1->IoStatus.Information = 0;
  if ( v8 != nullptr )
LABEL_12:
    FltReleaseContext(v8);
LABEL_13:
  v9 = 4;
LABEL_17:
  UnionFs::StackEventTracer::~StackEventTracer(&v14);
  return v9;
}

// ==================== 0x1400385c0: UnionFs::UnionFsFilter::PreRead(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreRead(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  unsigned int v3; // ebx
  NTSTATUS v5; // esi
  char *v7; // [rsp+28h] [rbp-D8h]
  bool v8; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v9; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+B0h] [rbp-50h]
  __int64 v11; // [rsp+B8h] [rbp-48h]
  __int64 v12; // [rsp+C0h] [rbp-40h]
  char v13; // [rsp+C8h] [rbp-38h]
  __int128 v14; // [rsp+CCh] [rbp-34h]
  __int128 v15; // [rsp+DCh] [rbp-24h]
  __int16 v16; // [rsp+ECh] [rbp-14h]
  char v17; // [rsp+100h] [rbp+0h]
  __int128 v18; // [rsp+108h] [rbp+8h]
  __int64 v19; // [rsp+118h] [rbp+18h]
  __int128 v20; // [rsp+120h] [rbp+20h]
  __m128i v21; // [rsp+130h] [rbp+30h]
  __m128i v22; // [rsp+140h] [rbp+40h]
  char v23; // [rsp+174h] [rbp+74h]
  char v24; // [rsp+188h] [rbp+88h]

  v3 = 0;
  if ( a1->Iopb->TargetFileObject != nullptr && (a2->FileObject->Flags & 0x400000) == 0 )
  {
    v9.Data1 = 0;
    v10 = 0;
    v11 = 0x18C00100026LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v16 = 0;
    v15 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v23 = 0;
    v21 = 0;
    v24 = 0;
    v22 = 0;
    v8 = false;
    v5 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
           (UnionFs::UnionFsFilter *)a1,
           a1,
           a2,
           (UnionFs::StackEventTracer *)&v9,
           &v8,
           nullptr);
    if ( v5 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v5,
        (UnionFs::StackEventTracer *)&v9,
        (UnionFs::StackEventTracer *)0x18D0010002FLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreRead",
        "PUSH: Checking for SFO",
        v7);
      a1->IoStatus.Information = 0;
      v3 = 4;
      a1->IoStatus.Status = v5;
LABEL_6:
      UnionFs::StackEventTracer::~StackEventTracer(&v9);
      return v3;
    }
    if ( v8 )
      goto LABEL_6;
    UnionFs::StackEventTracer::~StackEventTracer(&v9);
  }
  return 1;
}

// ==================== 0x140038710: UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  _FILE_OBJECT *FileObject; // r8
  const struct _FLT_INSTANCE *Instance; // rdx
  NTSTATUS v7; // ebx
  unsigned int v9; // esi
  struct _FILE_OBJECT *v10; // rbx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  UnionFs::UnionFsFilter *v14; // rcx
  PFILE_OBJECT v15; // rdx
  _QWORD *FsContext; // rbx
  __int64 v17; // rdi
  struct _FAST_MUTEX *v18; // rcx
  int v19; // eax
  NTSTATUS v20; // ebx
  PFAST_MUTEX v21; // rbx
  PFAST_MUTEX v22; // rcx
  PFAST_MUTEX v23; // rcx
  char *v24; // [rsp+28h] [rbp-D8h]
  char *v25; // [rsp+28h] [rbp-D8h]
  bool v26; // [rsp+30h] [rbp-D0h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+38h] [rbp-C8h] BYREF
  char v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+41h] [rbp-BFh]
  __int16 v30; // [rsp+45h] [rbp-BBh]
  char v31; // [rsp+47h] [rbp-B9h]
  PFILE_OBJECT NewFileObject[2]; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  PFAST_MUTEX v34; // [rsp+60h] [rbp-A0h] BYREF
  _GUID v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  char v39; // [rsp+F8h] [rbp-8h]
  __int128 v40; // [rsp+FCh] [rbp-4h]
  __int128 v41; // [rsp+10Ch] [rbp+Ch]
  __int16 v42; // [rsp+11Ch] [rbp+1Ch]
  char v43; // [rsp+130h] [rbp+30h]
  __int128 v44; // [rsp+138h] [rbp+38h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  __int128 v46; // [rsp+150h] [rbp+50h]
  __m128i v47; // [rsp+160h] [rbp+60h]
  __m128i v48; // [rsp+170h] [rbp+70h]
  char v49; // [rsp+1A4h] [rbp+A4h]
  char v50; // [rsp+1B8h] [rbp+B8h]

  FileObject = a2->FileObject;
  v35.Data1 = 0;
  v37 = 0x24E001000ADLL;
  Instance = a2->Instance;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v36 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v42 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v49 = 0;
  v47 = 0;
  v50 = 0;
  v48 = 0;
  v28 = 0;
  *(__m128i *)NewFileObject = 0;
  v33 = 0;
  v7 = UnionFs::UnionFsFilter::MapShadowFileObjectToBacking(
         (UnionFs::UnionFsFilter *)a1,
         Instance,
         FileObject,
         (struct UnionFs::MapShadowFileObjectResults *)&v28,
         (UnionFs::StackEventTracer *)&v35,
         nullptr);
  if ( v7 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v7,
      (UnionFs::StackEventTracer *)&v35,
      (UnionFs::StackEventTracer *)0x3A3001000B7LL,
      (unsigned __int64)"UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization",
      "PUSH: Mapping SFO to backing",
      v24);
    a1->IoStatus.Status = v7;
    a1->IoStatus.Information = 0;
LABEL_3:
    UnionFs::StackEventTracer::~StackEventTracer(&v35);
    return 4;
  }
  v9 = 1;
  if ( v28 != 0 )
  {
    v10 = NewFileObject[1];
    v11 = FsRtlChangeBackingFileObject(a2->FileObject, NewFileObject[1], ChangeImageControlArea, 0);
    if ( v11 < 0 )
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v11,
        (UnionFs::StackEventTracer *)&v35,
        (UnionFs::StackEventTracer *)0x24F001000D1LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization",
        "API: Swapping file object for image control area",
        v24);
    v12 = FsRtlChangeBackingFileObject(a2->FileObject, v10, ChangeDataControlArea, 0);
    if ( v12 < 0 )
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v12,
        (UnionFs::StackEventTracer *)&v35,
        (UnionFs::StackEventTracer *)0x250001000DELL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization",
        "API: Swapping file object for data control area",
        v24);
    v13 = FsRtlChangeBackingFileObject(a2->FileObject, v10, ChangeSharedCacheMap, 0);
    if ( v13 < 0 )
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v13,
        (UnionFs::StackEventTracer *)&v35,
        (UnionFs::StackEventTracer *)0x251001000EBLL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization",
        "API: Swapping file object for shared cache map",
        v24);
    if ( a1->Iopb->Parameters.Read.Length == 0 )
    {
      v15 = a2->FileObject;
      FsContext = v15->FsContext;
      v17 = *(_QWORD *)(*((_QWORD *)v15->FsContext2 + 3) + 24LL);
      FsFltWil::AcquireFastMutex(&v34, FsContext[6]);
      FsFltWil::AcquireFastMutex(&FastMutex, *(_QWORD *)(v17 + 48));
      v18 = FastMutex;
      *(_BYTE *)(v17 + 4) |= *((_BYTE *)FsContext + 4) & 0x20;
      if ( v18 != nullptr )
        ExReleaseFastMutex(v18);
      v14 = (UnionFs::UnionFsFilter *)v34;
      if ( v34 != nullptr )
        ExReleaseFastMutex(v34);
    }
    FastMutex = nullptr;
    v19 = UnionFs::UnionFsFilter::CheckAndSwitchTarget(
            v14,
            a1,
            a2,
            (UnionFs::StackEventTracer *)&v35,
            &v26,
            (struct wistd::unique_ptr<UnionFs::UfsStreamHandleCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&FastMutex);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v23 = FastMutex;
      LODWORD(FastMutex->Owner) &= ~0x10u;
      if ( v23 != nullptr )
        FltReleaseContext(v23);
    }
    else
    {
      if ( v19 == -1058209784 )
      {
        v21 = FastMutex;
        if ( ((__int64)FastMutex->Owner & 0x10) != 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Union inactive but SFO still acquired for section sync");
        a1->IoStatus.Status = 0;
        a1->IoStatus.Information = 0;
        FltReleaseContext(v21);
        goto LABEL_3;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v19,
        (UnionFs::StackEventTracer *)&v35,
        (UnionFs::StackEventTracer *)0x25200100108LL,
        (unsigned __int64)"UnionFs::UnionFsFilter::PreReleaseForSectionSynchronization",
        "PUSH: Switching FO targets",
        v25);
      v22 = FastMutex;
      a1->IoStatus.Status = v20;
      a1->IoStatus.Information = 0;
      if ( v22 != nullptr )
        FltReleaseContext(v22);
      v9 = 4;
    }
  }
  UnionFs::StackEventTracer::~StackEventTracer(&v35);
  return v9;
}

// ==================== 0x14004f6b0: UnionFs::UnionFsFilter::PreWrite(_FLT_CALLBACK_DATA *,_FLT_RELATED_OBJECTS const *,void * *) ====================
static __int64 __fastcall UnionFs::UnionFsFilter::PreWrite(
        _FLT_CALLBACK_DATA *a1,
        const _FLT_RELATED_OBJECTS *a2,
        void **a3)
{
  PFILE_OBJECT FileObject; // r8
  struct _FLT_INSTANCE *Instance; // rdx
  _WORD *FsContext; // rax
  _QWORD *v7; // rax
  _BYTE *v8; // rdi
  PFLT_CONTEXT v9; // rcx
  char v10; // bl
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  char v17; // [rsp+C8h] [rbp-38h]
  __int128 v18; // [rsp+CCh] [rbp-34h]
  __int128 v19; // [rsp+DCh] [rbp-24h]
  __int16 v20; // [rsp+ECh] [rbp-14h]
  char v21; // [rsp+100h] [rbp+0h]
  __int128 v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+118h] [rbp+18h]
  __int128 v24; // [rsp+120h] [rbp+20h]
  __m128i v25; // [rsp+130h] [rbp+30h]
  __m128i v26; // [rsp+140h] [rbp+40h]
  char v27; // [rsp+174h] [rbp+74h]
  char v28; // [rsp+188h] [rbp+88h]

  if ( a1->Iopb->TargetFileObject != nullptr )
  {
    FileObject = a2->FileObject;
    if ( (FileObject->Flags & 0x400000) == 0 )
    {
      Instance = a2->Instance;
      v13.Data1 = 0;
      v15 = 0x29900190026LL;
      v18 = 0;
      v14 = 0;
      v19 = 0;
      v16 = 0;
      v22 = 0;
      v17 = 0;
      v24 = 0;
      v20 = 0;
      v25 = 0;
      v21 = 0;
      v26 = 0;
      v23 = 0;
      v27 = 0;
      v28 = 0;
      FsContext = FileObject->FsContext;
      if ( FsContext != nullptr && *FsContext == 17217 )
      {
        v7 = UnionFs::UfsStreamHandleCtx::FltGet(&Context, Instance, FileObject);
        v8 = (_BYTE *)*v7;
        *v7 = 0;
        v9 = Context;
        Context = nullptr;
        if ( v9 != nullptr )
          FltReleaseContext(v9);
        if ( v8 != nullptr )
        {
          v10 = v8[8];
          FltReleaseContext(v8);
          if ( (v10 & 1) != 0 )
          {
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC00000BBLL,
              (const struct _tlgProvider_t **)&v13,
              (UnionFs::StackEventTracer *)0x29A00190033LL,
              (__int64)"UnionFs::UnionFsFilter::PreWrite",
              "ORIGIN: Failing write on SFO");
            a1->IoStatus.Status = -1073741637;
            a1->IoStatus.Information = 0;
            UnionFs::StackEventTracer::~StackEventTracer(&v13);
            return 4;
          }
        }
      }
      UnionFs::StackEventTracer::~StackEventTracer(&v13);
    }
  }
  return 1;
}

