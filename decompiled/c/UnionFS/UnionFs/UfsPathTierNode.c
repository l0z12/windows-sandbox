// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathTierNode.c
// Functions: 6

// ==================== 0x14002e040: UnionFs::UfsPathTierNode::ClearOwningUnion(void) ====================
void __fastcall UnionFs::UfsPathTierNode::ClearOwningUnion(UnionFs::UfsPathTierNode *this)
{
  unsigned __int64 *v2; // rdx
  utl::_RefCountBase *v3; // rcx
  FsFltWil::Details *v4; // [rsp+30h] [rbp+8h] BYREF

  FsFltWil::AcquirePushLockExclusive(&v4, (char *)this + 128);
  v3 = *((utl::_RefCountBase **)this + 11);
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 10) = 0;
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  if ( (*((_DWORD *)this + 6) & 1) == 0 && *((_QWORD *)this + 17) != 0 )
    UnionFs::UfsPathTierNode::ClearOwningUnion(*((UnionFs::UfsPathTierNode **)this + 17));
  if ( v4 != nullptr )
    FsFltWil::Details::ReleasePushLockExclusive(v4, v2);
}

// ==================== 0x14002e144: UnionFs::UfsPathTierNode::OnlyDependentUnion(UnionFs::UfsUnionCtx const &) ====================
char __fastcall UnionFs::UfsPathTierNode::OnlyDependentUnion(
        UnionFs::UfsPathTierNode *this,
        const struct UnionFs::UfsUnionCtx *a2)
{
  unsigned __int64 *v4; // rdx
  __int64 v5; // rcx
  FsFltWil::Details *v7; // [rsp+30h] [rbp+8h] BYREF

  FsFltWil::AcquirePushLockShared(&v7, (char *)this + 128);
  if ( *((_QWORD *)this + 15) == 1
    && *(_QWORD *)((v5 = *(_QWORD *)(*((_QWORD *)this + 14) + 40LL)) + 8) == *((_QWORD *)a2 + 1)
    && *(_QWORD *)(v5 + 16) == *((_QWORD *)a2 + 2) )
  {
    if ( v7 != nullptr )
      FsFltWil::Details::ReleasePushLockShared(v7, v4);
    return 1;
  }
  else
  {
    if ( v7 != nullptr )
      FsFltWil::Details::ReleasePushLockShared(v7, v4);
    return 0;
  }
}

// ==================== 0x14002e1c0: UnionFs::UfsPathTierNode::RBComparePathTierNodes(void *,_RTL_BALANCED_NODE *) ====================
static __int64 __fastcall UnionFs::UfsPathTierNode::RBComparePathTierNodes(
        PCUNICODE_STRING *a1,
        _RTL_BALANCED_NODE *a2)
{
  const UNICODE_STRING *v2; // rsi
  const UNICODE_STRING *p_Right; // rbp
  LONG v5; // eax
  unsigned int v6; // ebx
  LONG v7; // eax

  v2 = *a1;
  p_Right = (const UNICODE_STRING *)&a2[1].Right;
  v5 = RtlCompareUnicodeString(*a1, (PCUNICODE_STRING)&a2[1].Right, 1u);
  v6 = 0;
  if ( v5 >= 0 )
  {
    if ( v5 > 0 )
      return 1;
    if ( *((_BYTE *)a1 + 8) != 0 )
      return 0;
    v7 = RtlCompareUnicodeString(v2, p_Right, 0);
    if ( v7 >= 0 )
    {
      LOBYTE(v6) = v7 > 0;
      return v6;
    }
  }
  return 0xFFFFFFFFLL;
}

// ==================== 0x14002e24c: UnionFs::UfsPathTierNode::RemoveDependentUnion(UnionFs::UfsUnionCtx const &) ====================
void __fastcall UnionFs::UfsPathTierNode::RemoveDependentUnion(
        UnionFs::UfsPathTierNode *this,
        const struct UnionFs::UfsUnionCtx *a2)
{
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v2; // rdi
  PVOID v3; // rbx
  utl::_RefCountBase *v4; // rcx
  PVOID P; // [rsp+20h] [rbp-28h] BYREF
  __m128i v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (UnionFs::UfsPathTierNode *)((char *)this + 96);
  v6 = *(__m128i *)((char *)a2 + 8);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::find<void>(
    (char *)this + 96,
    &P,
    &v6);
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

// ==================== 0x14002f220: UnionFs::UfsPathTierNode::ClearPayload(void) ====================
void __fastcall UnionFs::UfsPathTierNode::ClearPayload(UnionFs::UfsPathTierNode *this)
{
  UnionFs::UfsPathTierNode *v2; // rcx
  utl::_RefCountBase *v3; // rcx

  v2 = *((UnionFs::UfsPathTierNode **)this + 17);
  if ( v2 != nullptr )
    UnionFs::UfsPathTierNode::ClearPayload(v2);
  v3 = *((utl::_RefCountBase **)this + 9);
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 8) = 0;
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
}

// ==================== 0x140030c18: UnionFs::UfsPathTierNode::GetOwningUnion(void) ====================
_QWORD *__fastcall UnionFs::UfsPathTierNode::GetOwningUnion(__int64 a1, _QWORD *a2)
{
  unsigned __int64 *v4; // rdx
  __int64 v5; // rax
  FsFltWil::Details *v7; // [rsp+30h] [rbp+8h] BYREF

  FsFltWil::AcquirePushLockShared(&v7, a1 + 128);
  *a2 = *(_QWORD *)(a1 + 80);
  v5 = *(_QWORD *)(a1 + 88);
  a2[1] = v5;
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( v7 != nullptr )
    FsFltWil::Details::ReleasePushLockShared(v7, v4);
  return a2;
}

