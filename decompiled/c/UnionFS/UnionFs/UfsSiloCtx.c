// Binary: UnionFS.sys
// Group:  UnionFs/UfsSiloCtx.c
// Functions: 2

// ==================== 0x14003b268: UnionFs::UfsSiloCtx::~UfsSiloCtx(void) ====================
void __fastcall UnionFs::UfsSiloCtx::~UfsSiloCtx(UnionFs::UfsSiloCtx *this)
{
  void *v1; // rbx
  __int64 v3; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx

  v1 = *((void **)this + 2);
  if ( v1 != nullptr )
  {
    UnionFs::UfsPathCache::~UfsPathCache(*((UnionFs::UfsPathCache **)this + 2));
    ExFreePoolWithTag(v1, 0);
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 != 0 )
  {
    UnionFs::UfsPathTable::EmptyAndRunDownTable(*((PEX_RUNDOWN_REF_CACHE_AWARE **)this + 1));
    ExDeleteResourceLite((PERESOURCE)(v3 + 32));
    v4 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v3 + 136);
    if ( v4 != nullptr )
      ExFreeCacheAwareRundownProtection(v4);
    utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::~list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>((utl::list<UnionFs::UfsInstanceTierNode, class utl::allocator<UnionFs::UfsInstanceTierNode>> *)(v3 + 8));
    ExFreePoolWithTag((PVOID)v3, 0);
  }
}

// ==================== 0x14003b300: UnionFs::UfsSiloCtx::Cleanup(void *) ====================
static void __fastcall UnionFs::UfsSiloCtx::Cleanup(UnionFs::UfsSiloCtx *a1)
{
  UnionFs::UfsSiloCtx::~UfsSiloCtx(a1);
}

