// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathCache.c
// Functions: 9

// ==================== 0x1400269ec: UnionFs::UfsPathCache::~UfsPathCache(void) ====================
void __fastcall UnionFs::UfsPathCache::~UfsPathCache(UnionFs::UfsPathCache *this)
{
  UnionFs::UfsPathCacheListItem **v2; // rsi
  UnionFs::UfsPathCacheListItem *v3; // rdi
  UnionFs::UfsPathCacheListItem *v4; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  PFAST_MUTEX FastMutex; // [rsp+30h] [rbp+8h] BYREF

  FsFltWil::AcquireFastMutex(&FastMutex, (char *)this + 168);
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  v2 = (UnionFs::UfsPathCacheListItem **)((char *)this + 152);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (UnionFs::UfsPathCacheListItem *)v2 )
      break;
    if ( *((UnionFs::UfsPathCacheListItem ***)v3 + 1) != v2
      || (v4 = *(UnionFs::UfsPathCacheListItem **)v3, *(UnionFs::UfsPathCacheListItem **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    *((_QWORD *)v4 + 1) = v2;
    --*((_DWORD *)this + 56);
    UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem(v3);
    ExFreePoolWithTag(v3, 0);
  }
  UnionFs::UfsPathTable::EmptyAndRunDownTable((PEX_RUNDOWN_REF_CACHE_AWARE *)this);
  ExDeleteResourceLite((PERESOURCE)((char *)this + 32));
  v5 = *((struct _EX_RUNDOWN_REF_CACHE_AWARE **)this + 17);
  if ( v5 != nullptr )
    ExFreeCacheAwareRundownProtection(v5);
  utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::~list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>((UnionFs::UfsPathCache *)((char *)this + 8));
}

// ==================== 0x1400276f8: UnionFs::UfsPathCache::AddToCacheListAfterInsertion(UnionFs::UfsPathCachePayload &) ====================
void __fastcall UnionFs::UfsPathCache::AddToCacheListAfterInsertion(
        UnionFs::UfsPathCache *this,
        UnionFs::UfsPathCachePayload *a2)
{
  struct _ERESOURCE *v4; // rcx
  __int64 v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  struct _FAST_MUTEX *v8; // rcx
  PERESOURCE Resource; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(UnionFs::UfsPathCachePayload *, PERESOURCE *))(*(_QWORD *)a2 + 16LL))(a2, &Resource);
  v4 = Resource;
  v5 = *((_QWORD *)a2 + 18);
  Resource = nullptr;
  *((_QWORD *)a2 + 18) = 0;
  *((_QWORD *)a2 + 17) = v5;
  if ( v4 != nullptr )
  {
    ExReleaseResourceLite(v4);
    KeLeaveCriticalRegion();
  }
  FsFltWil::AcquireFastMutex(&Resource, (char *)this + 168);
  *(_QWORD *)(v5 + 64) = MEMORY[0xFFFFF78000000014];
  v6 = (_QWORD *)((char *)this + 152);
  v7 = *((_QWORD *)this + 19);
  if ( *(UnionFs::UfsPathCache **)(v7 + 8) != (UnionFs::UfsPathCache *)((char *)this + 152) )
    __fastfail(3u);
  *(_QWORD *)v5 = v7;
  *(_QWORD *)(v5 + 8) = v6;
  *(_QWORD *)(v7 + 8) = v5;
  v8 = (struct _FAST_MUTEX *)Resource;
  *v6 = v5;
  ++*((_DWORD *)this + 56);
  *(_BYTE *)(v5 + 72) = 1;
  if ( v8 != nullptr )
    ExReleaseFastMutex(v8);
}

// ==================== 0x140027958: UnionFs::UfsPathCache::CollapseSubtree(_FLT_INSTANCE const &,_UNICODE_STRING const &,bool *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCache::CollapseSubtree(
        UnionFs::UfsPathCache *this,
        const struct _FLT_INSTANCE *a2,
        const _UNICODE_STRING *a3,
        bool *a4,
        UnionFs::StackEventTracer *a5)
{
  const _UNICODE_STRING *v6; // rbx
  int v7; // edi
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  bool v11; // zf
  char *v12; // [rsp+28h] [rbp-D8h]
  char v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v16; // [rsp+60h] [rbp-A0h] BYREF
  const _UNICODE_STRING *v17; // [rsp+70h] [rbp-90h] BYREF
  const char *v18; // [rsp+78h] [rbp-88h] BYREF
  const char *v19; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v20[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+90h] [rbp-70h] BYREF
  __m128i v22; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall ***v23)(); // [rsp+F8h] [rbp-8h]

  v15 = 0;
  v16.m128i_i64[0] = (__int64)&v15;
  v6 = a3;
  *a4 = false;
  v16.m128i_i64[1] = (__int64)&v13;
  v21 = off_140053638;
  v23 = &v21;
  v13 = 0;
  v22 = v16;
  v7 = UnionFs::UfsPathTable::Traverse(
         this,
         a2,
         a3,
         (UnionFs::TraverseFlags)4,
         (const struct wistd::function<long (UnionFs::UfsPathTierNode &, UnionFs::UfsPathTierNode *, struct UnionFs::UFS_TABLE_TRAVERSE_CTX &)> *)v20,
         a5);
  if ( v7 >= 0 )
  {
    if ( v15 != 0 )
    {
      *(_BYTE *)(v15 + 208) = 1;
      *a4 = true;
    }
    if ( v13 != 0 )
    {
      if ( (unsigned int)dword_140066168 > 3
        && (qword_140066178 & 0x1000) != 0
        && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x1000) == qword_140066180 )
      {
        v11 = v6->Buffer == nullptr;
        v18 = "onecore\\base\\fs\\unionfs\\sys\\pathcache.cpp";
        if ( v11 )
          v6 = &FsTlEmptyUnicodeString;
        v14 = 788;
        v17 = v6;
        v16.m128i_i64[0] = (__int64)"Deferring collapse until later";
        v19 = "UnionFs::UfsPathCache::CollapseSubtree";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
          (const struct _tlgProvider_t *)"UnionFs::UfsPathCache::CollapseSubtree",
          &unk_140061F5B,
          v8,
          v9,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v17);
      }
      if ( v23 != nullptr )
        ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v23)[3])(v23);
      return 3221226029LL;
    }
    else
    {
      if ( v23 != nullptr )
        ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v23)[3])(v23);
      return 0;
    }
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v7,
      a5,
      (UnionFs::StackEventTracer *)0x213000A0304LL,
      (unsigned __int64)"UnionFs::UfsPathCache::CollapseSubtree",
      "PUSH: Traversing subtree",
      v12);
    if ( v23 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v23)[3])(v23);
    return (unsigned int)v7;
  }
}

// ==================== 0x140027b48: UnionFs::UfsPathCache::DeleteEntry(_FLT_INSTANCE const &,UnionFs::CONTAINER_ROOT_ID const &,UnionFs::StackEventTracer &,UnionFs::PathTableOptions,UnionFs::UfsUnionCtx const *) ====================
__int64 __fastcall UnionFs::UfsPathCache::DeleteEntry(
        UnionFs::UfsPathCache *this,
        const struct _FLT_INSTANCE *a2,
        const UnionFs::CONTAINER_ROOT_ID *a3,
        UnionFs::StackEventTracer *a4,
        UnionFs::PathTableOptions a5,
        const UnionFs::UfsUnionCtx *a6)
{
  const struct _FLT_INSTANCE *v8; // r11
  int v9; // ebx
  char *v11; // [rsp+28h] [rbp-20h]
  _UNICODE_STRING v12; // [rsp+30h] [rbp-18h] BYREF

  UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(a3, &v12, 0);
  v9 = UnionFs::UfsPathTable::Delete(this, v8, &v12, a4, a5, a6);
  if ( v9 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v9,
    a4,
    (UnionFs::StackEventTracer *)0x202000A0119LL,
    (unsigned __int64)"UnionFs::UfsPathCache::DeleteEntry",
    "PUSH: Deleting ScratchPath",
    v11);
  return (unsigned int)v9;
}

// ==================== 0x1400281c8: UnionFs::UfsPathCache::InvalidatePath(_FLT_INSTANCE const &,_UNICODE_STRING const &,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsPathCache::InvalidatePath(
        UnionFs::UfsPathCache *this,
        const struct _FLT_INSTANCE *a2,
        const _UNICODE_STRING *a3,
        UnionFs::StackEventTracer *a4,
        bool a5)
{
  _UNICODE_STRING *v6; // rdx
  int v7; // ebx
  _UNICODE_STRING *v8; // rdx
  _UNICODE_STRING *v9; // rdx
  struct _ERESOURCE *v10; // rcx
  _UNICODE_STRING *v12; // rdx
  struct _ERESOURCE *v13; // rcx
  char *v14; // [rsp+30h] [rbp-19h]
  __m128i v15; // [rsp+48h] [rbp-1h] BYREF
  utl::_RefCountBase *v16[2]; // [rsp+58h] [rbp+Fh]
  PERESOURCE Resource; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+74h] [rbp+2Bh]
  __int128 v20; // [rsp+78h] [rbp+2Fh] BYREF
  __int128 v21; // [rsp+88h] [rbp+3Fh] BYREF

  Resource = nullptr;
  v18 = 0;
  v19 = 0;
  v15 = 0;
  *(__m128i *)v16 = 0;
  v20 = 0;
  v21 = 0;
  v7 = UnionFs::UfsPathCache::LookupEntryPriv(
         this,
         a2,
         a3,
         (enum UnionFs::LookupEntryFlags)(a5 + 8),
         (enum UnionFs::PrivateLookupEntryFlags)1,
         (UnionFs::LookupEntryResults *)&v15,
         a4);
  if ( v7 >= 0 )
  {
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v21, v6);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v20, v12);
    v13 = Resource;
    Resource = nullptr;
    if ( v13 != nullptr )
    {
      ExReleaseResourceLite(v13);
      KeLeaveCriticalRegion();
    }
    if ( v16[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v16[1]);
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v7,
      a4,
      (UnionFs::StackEventTracer *)0x265000A01BELL,
      (unsigned __int64)"UnionFs::UfsPathCache::InvalidatePath",
      "PUSH: LookupEntry to invalidate",
      v14);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v21, v8);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v20, v9);
    v10 = Resource;
    Resource = nullptr;
    if ( v10 != nullptr )
    {
      ExReleaseResourceLite(v10);
      KeLeaveCriticalRegion();
    }
    if ( v16[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v16[1]);
    return (unsigned int)v7;
  }
}

// ==================== 0x140028308: UnionFs::UfsPathCache::LookupEntry(_FLT_INSTANCE const &,_FLT_FILE_NAME_INFORMATION &,UnionFs::LookupEntryFlags,UnionFs::LookupEntryResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCache::LookupEntry(
        UnionFs::UfsPathCache *this,
        const struct _FLT_INSTANCE *a2,
        _FLT_FILE_NAME_INFORMATION *a3,
        UnionFs::StackEventTracer *a4,
        UnionFs::LookupEntryResults *a5,
        _UNICODE_STRING *a6)
{
  enum UnionFs::LookupEntryFlags v8; // esi
  int v9; // edi
  char *v10; // rax
  __int64 v11; // r8
  char *v13; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v14; // [rsp+40h] [rbp-18h] BYREF

  v8 = (int)a4;
  v14 = 0;
  v9 = UnionFs::Utils::FormatPathFromFileNameInfo((UnionFs::Utils *)a3, (_FLT_FILE_NAME_INFORMATION *)&v14, a6, a4);
  if ( v9 < 0 )
  {
    v10 = "PUSH: Converting SearchNameInfo";
    v11 = 0x21B000A0151LL;
LABEL_3:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v9,
      (UnionFs::StackEventTracer *)a6,
      (UnionFs::StackEventTracer *)v11,
      (unsigned __int64)"UnionFs::UfsPathCache::LookupEntry",
      v10,
      v13);
    return (unsigned int)v9;
  }
  v9 = UnionFs::UfsPathCache::LookupEntryPriv(
         this,
         a2,
         &v14,
         v8,
         (enum UnionFs::PrivateLookupEntryFlags)0,
         a5,
         (UnionFs::StackEventTracer *)a6);
  if ( v9 < 0 )
  {
    v10 = "PUSH: LookupEntry";
    v11 = 0x21C000A0156LL;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x1400283e4: UnionFs::UfsPathCache::LookupEntryPriv(_FLT_INSTANCE const &,_UNICODE_STRING const &,UnionFs::LookupEntryFlags,UnionFs::PrivateLookupEntryFlags,UnionFs::LookupEntryResults &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCache::LookupEntryPriv(
        UnionFs::UfsPathCache *this,
        const struct _FLT_INSTANCE *a2,
        const _UNICODE_STRING *a3,
        unsigned int a4,
        enum UnionFs::PrivateLookupEntryFlags a5,
        UnionFs::LookupEntryResults *a6,
        UnionFs::StackEventTracer *a7)
{
  __int16 v7; // si
  int v10; // eax
  __int32 v11; // edx
  int v12; // ecx
  UnionFs::LookupFlags v13; // r9d
  _UNICODE_STRING *v14; // rdx
  int v15; // edi
  _UNICODE_STRING *v16; // rdx
  struct _ERESOURCE *v17; // rcx
  __m128i v19; // xmm6
  __int64 v20; // rsi
  utl::_RefCountBase *v21; // rdi
  utl::_RefCountBase *v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rax
  UnionFs::UfsPathCachePayload *v25; // rcx
  struct _ERESOURCE *v26; // rcx
  char *v27; // [rsp+30h] [rbp-D8h]
  bool v28; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v29; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v30; // [rsp+68h] [rbp-A0h]
  __m128i Resource_8; // [rsp+78h] [rbp-90h]
  __int64 v32; // [rsp+88h] [rbp-80h]
  __m128i v33; // [rsp+90h] [rbp-78h] BYREF
  __m128i v34; // [rsp+A8h] [rbp-60h]
  _BYTE v35[8]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall **v36)(); // [rsp+C0h] [rbp-48h] BYREF
  __m128i v37; // [rsp+C8h] [rbp-40h]
  __int64 (__fastcall ***v38)(); // [rsp+128h] [rbp+20h]

  v7 = a4;
  v10 = *(_DWORD *)a6;
  if ( (*(_DWORD *)a6 & 2) != 0 )
    *((_WORD *)a6 + 32) = 0;
  v34.m128i_i64[0] = __PAIR64__(a5, a4);
  v34.m128i_i64[1] = (__int64)a6;
  v36 = off_140053660;
  v38 = &v36;
  v30 = 0;
  v32 = 0;
  v37 = v34;
  v29 = 0;
  Resource_8 = 0;
  v33 = 0;
  if ( (v10 & 1) != 0 )
    v29.m128i_i32[0] |= 1u;
  v11 = a4 & 1 | 2;
  if ( (a4 & 4) == 0 )
    v11 = a4 & 1;
  v12 = v11 | 4;
  if ( (a4 & 8) == 0 )
    v12 = v11;
  v13 = v12 | 0x1000;
  if ( (v7 & 0x1000) == 0 )
    v13 = v12;
  v15 = UnionFs::UfsPathTable::Lookup(
          this,
          a2,
          a3,
          v13,
          (struct UnionFs::LookupResults *)&v29,
          a7,
          (UnionFs::PathTableOptions)0,
          (struct wistd::function<long (UnionFs::UfsPathTierNode const &, bool *, struct utl::pair<class wistd::unique_ptr<_ERESOURCE, struct wil::function_deleter<void (*)(_ERESOURCE *), &void FsFltWil::Details::ReleaseResource(_ERESOURCE *)>> &, class wistd::unique_ptr<_ERESOURCE, struct wil::function_deleter<void (*)(_ERESOURCE *), &void FsFltWil::Details::ReleaseResource(_ERESOURCE *)>> &> &, UnionFs::StackEventTracer &)> *)v35);
  if ( v15 >= 0 )
  {
    *((_DWORD *)a6 + 1) = v29.m128i_i32[1];
    if ( (__m128i *)((char *)a6 + 48) != &v33 )
    {
      v19 = v33;
      v33 = 0;
      FsFltWil::Details::FreeUnicodeString((UnionFs::LookupEntryResults *)((char *)a6 + 48), v14);
      *((__m128i *)a6 + 3) = v19;
    }
    *((_DWORD *)a6 + 2) = 0;
    if ( (v7 & 2) == 0 || *((_DWORD *)a6 + 1) == 1 )
    {
      v20 = v30.m128i_i64[0];
      if ( v30.m128i_i64[0] != 0 )
      {
        v21 = (utl::_RefCountBase *)v30.m128i_i64[1];
        if ( v30.m128i_i64[1] != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v30.m128i_i64[1] + 8));
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 48LL))(v20) != 0 )
        {
          v22 = *((utl::_RefCountBase **)a6 + 3);
          *((_QWORD *)a6 + 2) = v20;
          *((_QWORD *)a6 + 3) = v21;
          if ( v22 != nullptr )
            utl::_RefCountBase::_DecStrong(v22);
          v23 = *((struct _ERESOURCE **)a6 + 4);
          v24 = Resource_8.m128i_i64[0];
          Resource_8.m128i_i64[0] = 0;
          *((_QWORD *)a6 + 4) = v24;
          if ( v23 != nullptr )
          {
            ExReleaseResourceLite(v23);
            KeLeaveCriticalRegion();
          }
          UnionFs::UfsPathCachePayload::MarkAccessed(*((UnionFs::UfsPathCachePayload **)a6 + 2), this);
          if ( (v29.m128i_i8[8] & 1) != 0 )
            *((_DWORD *)a6 + 2) |= 1u;
          if ( (v29.m128i_i8[8] & 2) != 0 )
            *((_DWORD *)a6 + 2) |= 2u;
          if ( (a5 & 1) == 0 )
          {
            v25 = *((UnionFs::UfsPathCachePayload **)a6 + 2);
            v28 = false;
            UnionFs::UfsPathCachePayload::IsHardTombstone(v25, &v28, a7, false);
            if ( v28 )
              *((_DWORD *)a6 + 2) |= 4u;
          }
        }
        else
        {
          *((_DWORD *)a6 + 1) = 0;
          if ( v21 != nullptr )
            utl::_RefCountBase::_DecStrong(v21);
        }
      }
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v33, v14);
    v26 = (struct _ERESOURCE *)Resource_8.m128i_i64[0];
    Resource_8.m128i_i64[0] = 0;
    if ( v26 != nullptr )
    {
      ExReleaseResourceLite(v26);
      KeLeaveCriticalRegion();
    }
    if ( v30.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v30.m128i_i64[1]);
    if ( v38 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v38)[3])(v38);
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v15,
      a7,
      (UnionFs::StackEventTracer *)0x200000A0419LL,
      (unsigned __int64)"UnionFs::UfsPathCache::LookupEntryPriv",
      "PUSH: Looking up payload",
      v27);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v33, v16);
    v17 = (struct _ERESOURCE *)Resource_8.m128i_i64[0];
    Resource_8.m128i_i64[0] = 0;
    if ( v17 != nullptr )
    {
      ExReleaseResourceLite(v17);
      KeLeaveCriticalRegion();
    }
    if ( v30.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v30.m128i_i64[1]);
    if ( v38 != nullptr )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v38)[3])(v38);
    return (unsigned int)v15;
  }
}

// ==================== 0x140028714: UnionFs::UfsPathCache::ProcessSubtreeCollapseList(bool *,UnionFs::StackEventTracer &) ====================
static __int64 __fastcall UnionFs::UfsPathCache::ProcessSubtreeCollapseList(bool *a1, UnionFs::StackEventTracer *a2)
{
  _QWORD *v4; // rbx
  PLIST_ENTRY v5; // rax
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  utl::_RefCountBase *v8; // rcx
  wistd::function<bool (long)> *v9; // rax
  __int64 v10; // rcx
  UnionFs::UfsPathCache *v11; // r11
  int v12; // eax
  __int64 v13; // rcx
  int v14; // esi
  __int64 *v15; // rax
  __int64 *v16; // rdi
  utl::_RefCountBase *v17; // rcx
  char *v19; // [rsp+28h] [rbp-D8h]
  bool v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v22; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-B0h] BYREF
  char v25; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING v26; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[120]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+F0h] [rbp-10h] BYREF
  wistd *v30; // [rsp+158h] [rbp+58h]

  *a1 = false;
  v22 = &v21;
  v25 = 1;
  v21 = (__int64)&v21;
  v4 = nullptr;
  v24 = &v21;
  while ( 1 )
  {
    v5 = ExInterlockedRemoveHeadList(
           (PLIST_ENTRY)((char *)UnionFs::g_FilterState + 232),
           (PKSPIN_LOCK)UnionFs::g_FilterState + 31);
    v6 = v4;
    v7 = (unsigned __int64)&v5[-2] & -(__int64)(v5 != nullptr);
    v4 = (_QWORD *)v7;
    if ( v6 != nullptr )
    {
      v8 = (utl::_RefCountBase *)v6[3];
      if ( v8 != nullptr )
        utl::_RefCountBase::_DecStrong(v8);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 800), v6);
    }
    if ( v7 == 0 )
    {
      v25 = 0;
      <lambda_eb4d02aaec6876dc9eb709da937797b7>::operator()(&v24);
      return 0;
    }
    v29 = off_1400536B0;
    v30 = (wistd *)&v29;
    v9 = wistd::function<bool (long)>::function<bool (long)>(
           (wistd::function<bool (long)> *)v27,
           (const wistd::function<bool (long)> *)v28);
    UnionFs::StackEventTracer::SetIgnoreStatusCallback(a2, v9);
    v10 = *(_QWORD *)(v7 + 16);
    v20 = false;
    UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(*(UnionFs::CONTAINER_ROOT_ID **)(v10 + 200), &v26, 0);
    v12 = UnionFs::UfsPathCache::CollapseSubtree(v11, *(const struct _FLT_INSTANCE **)v7, &v26, &v20, a2);
    v13 = *((_QWORD *)a2 + 15);
    v14 = v12;
    *((_QWORD *)a2 + 15) = 0;
    if ( v13 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    if ( v14 < 0 )
    {
      v23 = v14;
      if ( v30 == nullptr )
        wistd::__throw_bad_function_call(nullptr);
      if ( (*(unsigned __int8 (__fastcall **)(wistd *, int *))(*(_QWORD *)v30 + 32LL))(v30, &v23) == 0 )
        break;
    }
    if ( v14 == -1073741267 )
    {
      v15 = v22;
      v4 = nullptr;
      v16 = (__int64 *)(v7 + 32);
      if ( (__int64 *)*v22 != &v21 )
        __fastfail(3u);
      v16[1] = (__int64)v22;
      *v16 = (__int64)&v21;
      *v15 = (__int64)v16;
      v22 = v16;
    }
    if ( v20 )
      *a1 = true;
    if ( v30 != nullptr )
      (*(void (__fastcall **)(wistd *))(*(_QWORD *)v30 + 24LL))(v30);
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v14,
    a2,
    (UnionFs::StackEventTracer *)0x347000A01FFLL,
    (unsigned __int64)"UnionFs::UfsPathCache::ProcessSubtreeCollapseList",
    "PUSH: Collapsing subtree",
    v19);
  if ( v30 != nullptr )
    (*(void (__fastcall **)(wistd *))(*(_QWORD *)v30 + 24LL))(v30);
  v17 = *(utl::_RefCountBase **)(v7 + 24);
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 800), (PVOID)v7);
  v25 = 0;
  <lambda_eb4d02aaec6876dc9eb709da937797b7>::operator()(&v24);
  return (unsigned int)v14;
}

// ==================== 0x1400289a4: UnionFs::UfsPathCache::RemoveFromCacheList(UnionFs::UfsPathCachePayload &,bool) ====================
__int64 **__fastcall UnionFs::UfsPathCache::RemoveFromCacheList(__int64 a1, __int64 **a2, _QWORD *a3, char a4)
{
  struct _FAST_MUTEX *v4; // rbx
  struct _FAST_MUTEX **v8; // rax
  struct _FAST_MUTEX *v9; // rcx
  __int64 v10; // rbp
  struct _ERESOURCE *v11; // rcx
  char v12; // bp
  __int64 *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  PFAST_MUTEX FastMutex; // [rsp+50h] [rbp+18h] BYREF

  v4 = nullptr;
  if ( a4 == 0 )
  {
    v8 = (struct _FAST_MUTEX **)FsFltWil::AcquireFastMutex(&FastMutex, a1 + 168);
    v4 = *v8;
    *v8 = nullptr;
    v9 = FastMutex;
    FastMutex = nullptr;
    if ( v9 != nullptr )
      ExReleaseFastMutex(v9);
  }
  (*(void (__fastcall **)(_QWORD *, PFAST_MUTEX *))(*a3 + 8LL))(a3, &FastMutex);
  v10 = a3[17];
  v11 = (struct _ERESOURCE *)FastMutex;
  if ( v10 == 0 )
  {
    FastMutex = nullptr;
    if ( v11 != nullptr )
    {
      ExReleaseResourceLite(v11);
      KeLeaveCriticalRegion();
    }
    goto LABEL_14;
  }
  v12 = *(_BYTE *)(v10 + 72);
  FastMutex = nullptr;
  if ( v11 != nullptr )
  {
    ExReleaseResourceLite(v11);
    KeLeaveCriticalRegion();
  }
  if ( v12 == 0 )
  {
LABEL_14:
    *a2 = nullptr;
    goto LABEL_15;
  }
  v13 = (__int64 *)a3[17];
  v14 = *v13;
  if ( *(__int64 **)(*v13 + 8) != v13 || (__int64 *)*(v15 = (_QWORD *)v13[1]) != v13 )
    __fastfail(3u);
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  --*(_DWORD *)(a1 + 224);
  *((_BYTE *)v13 + 72) = 0;
  *a2 = v13;
LABEL_15:
  if ( v4 != nullptr )
    ExReleaseFastMutex(v4);
  return a2;
}

