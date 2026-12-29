// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathTree.c
// Functions: 12

// ==================== 0x140037944: UnionFs::UfsPathTree::DeleteNode(UnionFs::UfsPathTierNode * *) ====================
void __fastcall UnionFs::UfsPathTree::DeleteNode(UnionFs::UfsPathTree *this, UnionFs::UfsPathTierNode **a2)
{
  _QWORD *v4; // rbx
  _UNICODE_STRING *v5; // rdx
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx
  utl::_RefCountBase *v8; // rcx

  RtlRbRemoveNode((char *)this + 8, *a2);
  v4 = *a2;
  if ( *a2 != nullptr )
  {
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)(v4 + 12));
    v6 = (utl::_RefCountBase *)v4[11];
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    v7 = (utl::_RefCountBase *)v4[9];
    if ( v7 != nullptr )
      utl::_RefCountBase::_DecStrong(v7);
    v8 = (utl::_RefCountBase *)v4[7];
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)(v4 + 4), v5);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 1568), v4);
  }
  *a2 = nullptr;
  --*(_DWORD *)this;
}

// ==================== 0x1400379ec: UnionFs::UfsPathTree::EmptyTree(void) ====================
void __fastcall UnionFs::UfsPathTree::EmptyTree(UnionFs::UfsPathTree *this)
{
  unsigned __int64 v1; // rdi
  char v2; // si
  unsigned __int64 v4; // rcx
  int v5; // esi
  unsigned __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbx
  char v9; // al

  v1 = (unsigned __int64)this + 8;
  *((_BYTE *)this + 24) = 1;
  v2 = *((_BYTE *)this + 16);
  v4 = *((_QWORD *)this + 1);
  v5 = v2 & 1;
  if ( (*(_BYTE *)(v1 + 8) & 1) != 0 )
  {
    if ( v4 == 0 )
      goto LABEL_17;
    v4 ^= v1;
  }
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 != 0 )
        break;
      v7 = (_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v4 + 8);
      if ( v6 != 0 )
      {
LABEL_8:
        if ( v5 != 0 )
          v4 ^= v6;
        else
          v4 = v6;
        *v7 = 0;
      }
      else
      {
        v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 != 0 && v8 != 0 )
          v8 ^= v4;
        UnionFs::UfsPathTree::RBDeletePathTierNode((PVOID)v4, this);
        if ( v8 == 0 )
          goto LABEL_17;
        v4 = v8;
      }
    }
    v7 = (_QWORD *)v4;
    goto LABEL_8;
  }
LABEL_17:
  v9 = *(_BYTE *)(v1 + 8);
  *(_QWORD *)v1 = 0;
  *(_QWORD *)(v1 + 8) = 0;
  if ( (v9 & 1) != 0 )
    *(_BYTE *)(v1 + 8) = 1;
}

// ==================== 0x140037ab4: UnionFs::UfsPathTree::FindNode(UnionFs::UFS_COMPARE_KEY const &) ====================
struct UnionFs::UfsPathTierNode *__fastcall UnionFs::UfsPathTree::FindNode(
        UnionFs::UfsPathTree *this,
        PCUNICODE_STRING *a2)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  int v4; // edi
  unsigned __int64 v6; // rbx
  int v7; // eax
  unsigned __int64 v8; // rax

  v2 = *((_BYTE *)this + 16);
  v3 = (unsigned __int64)this + 8;
  v4 = v2 & 1;
  v6 = *(_QWORD *)v3;
  if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
  {
    if ( v6 != 0 )
    {
      v6 ^= v3;
      goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    while ( v6 != 0 )
    {
      v7 = UnionFs::UfsPathTierNode::RBComparePathTierNodes(a2, (_RTL_BALANCED_NODE *)v6);
      if ( v7 >= 0 )
      {
        if ( v7 <= 0 )
          return (struct UnionFs::UfsPathTierNode *)v6;
        v8 = *(_QWORD *)(v6 + 8);
      }
      else
      {
        v8 = *(_QWORD *)v6;
      }
      if ( v4 != 0 && v8 != 0 )
        v6 ^= v8;
      else
        v6 = v8;
    }
  }
  return (struct UnionFs::UfsPathTierNode *)v6;
}

// ==================== 0x140037b30: UnionFs::UfsPathTree::InsertNode(UnionFs::UFS_COMPARE_KEY const &,UnionFs::UfsPathTierNode &) ====================
void __fastcall UnionFs::UfsPathTree::InsertNode(
        UnionFs::UfsPathTree *this,
        PCUNICODE_STRING *a2,
        struct UnionFs::UfsPathTierNode *a3)
{
  unsigned __int64 v3; // rsi
  char v4; // bl
  struct UnionFs::UfsPathTierNode *v5; // r12
  unsigned __int64 v6; // rdi
  int v7; // ebp
  unsigned __int64 v10; // rax

  v3 = (unsigned __int64)this + 8;
  v4 = 0;
  v5 = a3;
  v6 = *((_QWORD *)this + 1);
  v7 = *((_BYTE *)this + 16) & 1;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_11;
    v6 ^= v3;
  }
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      if ( (int)UnionFs::UfsPathTierNode::RBComparePathTierNodes(a2, (_RTL_BALANCED_NODE *)v6) < 0 )
      {
        v10 = *(_QWORD *)v6;
        if ( v7 != 0 )
        {
          if ( v10 == 0 )
            break;
          v10 ^= v6;
        }
        if ( v10 == 0 )
          break;
      }
      else
      {
        v10 = *(_QWORD *)(v6 + 8);
        if ( v7 != 0 )
        {
          if ( v10 == 0 )
            goto LABEL_10;
          v10 ^= v6;
        }
        if ( v10 == 0 )
        {
LABEL_10:
          v4 = 1;
          break;
        }
      }
      v6 = v10;
    }
  }
LABEL_11:
  LOBYTE(a3) = v4;
  RtlRbInsertNodeEx(v3, v6, a3, v5);
  ++*(_DWORD *)this;
}

// ==================== 0x140037bfc: UnionFs::UfsPathTree::RBDeletePathTierNode(_RTL_BALANCED_NODE *,void *) ====================
static void __fastcall UnionFs::UfsPathTree::RBDeletePathTierNode(_RTL_BALANCED_NODE *Entry, void *a2)
{
  void *v4; // rdx
  _RTL_BALANCED_NODE *v5; // rcx
  unsigned __int64 HighLimit[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 LowLimit; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)Feature_Servicing_MSRC125438__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    HighLimit[0] = 0;
    LowLimit = 0;
    IoGetStackLimits(&LowLimit, HighLimit);
    v4 = a2;
    v5 = Entry;
    if ( (unsigned __int64)HighLimit - LowLimit <= 0x3000 )
    {
      UnionFs::UfsPathTree::RBDeletePathTierNodeOnNewStack(Entry, a2);
      return;
    }
  }
  else
  {
    v4 = a2;
    v5 = Entry;
  }
  UnionFs::UfsPathTree::RBDeletePathTierNodeImpl(v5, v4);
}

// ==================== 0x140037c80: UnionFs::UfsPathTree::RBDeletePathTierNodeCallout(UnionFs::UFS_CALLOUT_PARAMETERS *) ====================
void __fastcall UnionFs::UfsPathTree::RBDeletePathTierNodeCallout(PVOID *Parameter)
{
  UnionFs::UfsPathTree::RBDeletePathTierNodeImpl(*Parameter, Parameter[1]);
}

// ==================== 0x140037c9c: UnionFs::UfsPathTree::RBDeletePathTierNodeImpl(_RTL_BALANCED_NODE *,void *) ====================
static void __fastcall UnionFs::UfsPathTree::RBDeletePathTierNodeImpl(char *Entry, _BYTE *a2)
{
  _UNICODE_STRING *v3; // rdx
  utl::_RefCountBase *v4; // rcx
  utl::_RefCountBase *v5; // rcx
  utl::_RefCountBase *v6; // rcx

  if ( a2[24] != 0 )
    Entry[144] = 1;
  if ( Entry != nullptr )
  {
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)(Entry + 96));
    v4 = *((utl::_RefCountBase **)Entry + 11);
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong(v4);
    v5 = *((utl::_RefCountBase **)Entry + 9);
    if ( v5 != nullptr )
      utl::_RefCountBase::_DecStrong(v5);
    v6 = *((utl::_RefCountBase **)Entry + 7);
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)(Entry + 32), v3);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 1568), Entry);
  }
}

// ==================== 0x140037d20: UnionFs::UfsPathTree::RBDeletePathTierNodeOnNewStack(_RTL_BALANCED_NODE *,void *) ====================
static void __fastcall UnionFs::UfsPathTree::RBDeletePathTierNodeOnNewStack(_RTL_BALANCED_NODE *a1, void *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _QWORD Parameter[14]; // [rsp+40h] [rbp-19h] BYREF
  int v8; // [rsp+C0h] [rbp+67h] BYREF
  const char *v9; // [rsp+C8h] [rbp+6Fh] BYREF
  const char *v10; // [rsp+D0h] [rbp+77h] BYREF
  const char *v11; // [rsp+D8h] [rbp+7Fh] BYREF

  memset(Parameter, 0, 0x58u);
  Parameter[0] = a1;
  Parameter[1] = a2;
  if ( KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)UnionFs::UfsPathTree::RBDeletePathTierNodeCallout,
         Parameter,
         0x6000u,
         0,
         nullptr) < 0
    && (unsigned int)dword_140066168 > 2 )
  {
    v8 = 219;
    v9 = "onecore\\base\\fs\\unionfs\\sys\\pathtree.cpp";
    v10 = "UnionFs::UfsPathTree::RBDeletePathTierNodeOnNewStack";
    v11 = "Failed to expand kernel stack for RBDeletePathTierNode";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v4,
      &unk_140062573,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapperByVal<4> *)&v8);
  }
}

// ==================== 0x140037dec: UnionFs::UfsPathTree::RBTreeWalkFunction(_RTL_BALANCED_NODE *,void *) ====================
static __int64 __fastcall UnionFs::UfsPathTree::RBTreeWalkFunction(
        _RTL_BALANCED_NODE *a1,
        UnionFs::StackEventTracer **a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // edi
  UnionFs::StackEventTracer **v6; // rbx
  UnionFs::StackEventTracer *v7; // rdx
  char *v8; // rax
  __int64 v9; // r8
  char *v11; // [rsp+28h] [rbp-80h]
  unsigned __int64 HighLimit[2]; // [rsp+30h] [rbp-78h] BYREF
  UnionFs *Parameter[13]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 LowLimit; // [rsp+C0h] [rbp+18h] BYREF

  if ( (unsigned int)Feature_Servicing_MSRC125438__private_IsEnabledDeviceUsageNoInline() == 0 )
    return UnionFs::UfsPathTree::RBTreeWalkFunctionImpl(a1, a2);
  HighLimit[0] = 0;
  LowLimit = 0;
  IoGetStackLimits(&LowLimit, HighLimit);
  if ( (unsigned __int64)HighLimit - LowLimit > 0x3000 )
  {
    v5 = UnionFs::UfsPathTree::RBTreeWalkFunctionImpl(a1, a2);
    if ( (v5 & 0x80000000) != 0 )
    {
      v7 = a2[1];
      v8 = "PUSH: UfsPathTree::RBTreeWalkFunctionImpl";
      v9 = 0x652000F010BLL;
      goto LABEL_10;
    }
  }
  else
  {
    memset(Parameter, 0, 0x58u);
    Parameter[0] = (UnionFs *)a1;
    Parameter[1] = (UnionFs *)a2;
    v4 = KeExpandKernelStackAndCalloutEx(
           UnionFs::UfsPathTree::RBTreeWalkFunctionCallout,
           Parameter,
           0x6000u,
           0,
           nullptr);
    v5 = v4;
    if ( v4 == -1073741801 )
    {
      v5 = 0xC000009A;
LABEL_6:
      v6 = a2 + 1;
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)v5,
        *v6,
        (UnionFs::StackEventTracer *)0x64F000F0185LL,
        (unsigned __int64)"UnionFs::UfsPathTree::RBTreeWalkFunctionOnNewStack",
        "API: KeExpandKernelStackAndCalloutEx",
        v11);
LABEL_9:
      v7 = *v6;
      v8 = "PUSH: UfsPathTree::RBTreeWalkFunctionOnNewStack";
      v9 = 0x651000F0104LL;
LABEL_10:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)v5,
        v7,
        (UnionFs::StackEventTracer *)v9,
        (unsigned __int64)"UnionFs::UfsPathTree::RBTreeWalkFunction",
        v8,
        v11);
      return v5;
    }
    if ( v4 < 0 )
      goto LABEL_6;
    v5 = (unsigned int)Parameter[10];
    if ( SLODWORD(Parameter[10]) < 0 )
    {
      v6 = a2 + 1;
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)LODWORD(Parameter[10]),
        *v6,
        (UnionFs::StackEventTracer *)0x650000F018BLL,
        (unsigned __int64)"UnionFs::UfsPathTree::RBTreeWalkFunctionOnNewStack",
        "PUSH: RBTreeWalkFunction",
        v11);
      goto LABEL_9;
    }
  }
  return 0;
}

// ==================== 0x140037f80: UnionFs::UfsPathTree::RBTreeWalkFunctionCallout(UnionFs::UFS_CALLOUT_PARAMETERS *) ====================
void __fastcall UnionFs::UfsPathTree::RBTreeWalkFunctionCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 20) = UnionFs::UfsPathTree::RBTreeWalkFunctionImpl(
                                  *(_RTL_BALANCED_NODE **)Parameter,
                                  *((void **)Parameter + 1));
}

// ==================== 0x140037fa8: UnionFs::UfsPathTree::RBTreeWalkFunctionImpl(_RTL_BALANCED_NODE *,void *) ====================
static __int64 __fastcall UnionFs::UfsPathTree::RBTreeWalkFunctionImpl(
        _RTL_BALANCED_NODE *a1,
        void *a2,
        __int64 a3,
        UnionFs::StackEventTracer *a4)
{
  struct _UNICODE_STRING *v5; // rcx
  char v7; // r14
  USHORT Length; // r15
  int appended; // ebx
  char *v10; // rax
  __int64 v11; // r8
  __int64 v13; // rcx
  UnionFs::UfsPathTree *v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // rax
  volatile signed __int32 *v17; // rbx
  int v18; // esi
  bool v19; // zf
  char *v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  v5 = *((struct _UNICODE_STRING **)a2 + 2);
  v7 = 0;
  Length = 0;
  if ( v5 != nullptr )
  {
    if ( ((__int64)a1[1].Children[0] & 1) != 0 )
      goto LABEL_12;
    Length = v5->Length;
    appended = UnionFs::Utils::AppendPath(v5, (PCUNICODE_STRING)&a1[1].Right, *((const _UNICODE_STRING **)a2 + 1), a4);
    if ( appended < 0 )
    {
      v10 = "PUSH: Appending path component to CurrentNodeFullPath";
      v11 = 0x32E000F0128LL;
LABEL_5:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)appended,
        *((UnionFs::StackEventTracer **)a2 + 1),
        (UnionFs::StackEventTracer *)v11,
        (unsigned __int64)"UnionFs::UfsPathTree::RBTreeWalkFunctionImpl",
        v10,
        v20);
      return (unsigned int)appended;
    }
    v7 = 1;
  }
  if ( ((__int64)a1[1].Children[0] & 1) == 0 )
  {
    v21 = *((_QWORD *)a2 + 3);
    v13 = *(_QWORD *)(*(_QWORD *)a2 + 112LL);
    if ( v13 == 0 )
      wistd::__throw_bad_function_call(nullptr);
    appended = (*(__int64 (__fastcall **)(__int64, _RTL_BALANCED_NODE *, __int64 *, void *))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 a1,
                 &v21,
                 a2);
    if ( appended < 0 )
    {
      v10 = "PUSH: Applying callback to payload node";
      v11 = 0x316000F0135LL;
      goto LABEL_5;
    }
    if ( *((_DWORD *)a2 + 10) == 1 )
      return 3221226048LL;
  }
LABEL_12:
  if ( *((_DWORD *)a2 + 10) != 2 )
  {
    v14 = (UnionFs::UfsPathTree *)a1[2].Children[0];
    if ( v14 != nullptr && ((__int64)a1[1].Children[0] & 1) == 0 )
    {
      v15 = *((_QWORD *)a2 + 3);
      if ( v15 != 0 && (*(_DWORD *)(v15 + 24) & 2) != 0 )
      {
        v16 = *((_QWORD *)a2 + 4);
        v14 = *(UnionFs::UfsPathTree **)v16;
        v17 = *(volatile signed __int32 **)(v16 + 8);
      }
      else
      {
        v17 = (volatile signed __int32 *)a1[2].Children[1];
      }
      if ( v17 != nullptr )
        _InterlockedIncrement(v17 + 2);
      v18 = UnionFs::UfsPathTree::WalkTree(
              v14,
              (struct UnionFs::UFS_TABLE_TRAVERSE_CTX *)a2,
              (UnionFs::UfsPathTierNode *)a1);
      if ( v18 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v18,
          *((UnionFs::StackEventTracer **)a2 + 1),
          (UnionFs::StackEventTracer *)0x32D000F015CLL,
          (unsigned __int64)"UnionFs::UfsPathTree::RBTreeWalkFunctionImpl",
          "PUSH: Walking down descendant tree",
          v20);
        if ( v17 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v17);
        return (unsigned int)v18;
      }
      v19 = *((_DWORD *)a2 + 10) == 1;
      *((_QWORD *)a2 + 3) = v15;
      if ( v19 )
      {
        if ( v17 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v17);
        return 3221226048LL;
      }
      if ( v17 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v17);
    }
  }
  if ( v7 != 0 )
    **((_WORD **)a2 + 2) = Length;
  return 0;
}

// ==================== 0x140038178: UnionFs::UfsPathTree::WalkTree(UnionFs::UFS_TABLE_TRAVERSE_CTX &,UnionFs::UfsPathTierNode *) ====================
__int64 __fastcall UnionFs::UfsPathTree::WalkTree(
        UnionFs::UfsPathTree *this,
        struct UnionFs::UFS_TABLE_TRAVERSE_CTX *a2,
        UnionFs::UfsPathTierNode *a3)
{
  struct UnionFs::UFS_TABLE_TRAVERSE_CTX *v3; // rsi
  _RTL_BALANCED_NODE *v4; // rbx
  _RTL_BALANCED_NODE *v7; // rcx
  unsigned __int64 v8; // rax
  char v9; // dl
  unsigned __int64 v10; // rax
  char v11; // dl
  int v12; // edi
  char *v13; // [rsp+28h] [rbp-10h]

  *((_QWORD *)a2 + 3) = a3;
  v3 = a2;
  v4 = *((_RTL_BALANCED_NODE **)this + 1);
  if ( v4 == nullptr )
    return 0;
  while ( 1 )
  {
    v12 = UnionFs::UfsPathTree::RBTreeWalkFunction(v4, (UnionFs::StackEventTracer **)a2);
    if ( v12 < 0 )
      break;
    v7 = v4->Children[0];
    if ( v4->Children[0] == nullptr )
    {
      v8 = (unsigned __int64)v4->Children[1];
      v9 = *((_BYTE *)this + 16);
      if ( v8 != 0 )
      {
        if ( (v9 & 1) != 0 )
          v4 = (_RTL_BALANCED_NODE *)(v8 ^ (unsigned __int64)v4);
        else
          v4 = v4->Children[1];
        goto LABEL_22;
      }
      v10 = (unsigned __int64)v4;
      v11 = v9 & 1;
LABEL_11:
      v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v11 != 0 )
      {
        if ( v10 == 0 )
          break;
        v10 ^= (unsigned __int64)v4;
      }
      if ( v10 == 0 )
        break;
      v7 = *(_RTL_BALANCED_NODE **)(v10 + 8);
      if ( v11 != 0 )
      {
        if ( v7 != nullptr )
        {
          v7 = (_RTL_BALANCED_NODE *)(v10 ^ (unsigned __int64)v7);
          goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        if ( v7 != nullptr && v7 != v4 )
          goto LABEL_21;
      }
      v4 = (_RTL_BALANCED_NODE *)v10;
      goto LABEL_11;
    }
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
      v4 = (_RTL_BALANCED_NODE *)((unsigned __int64)v7 ^ (unsigned __int64)v4);
    else
LABEL_21:
      v4 = v7;
LABEL_22:
    a2 = v3;
  }
  if ( v12 == -1073741248 || v12 >= 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v12,
    *((UnionFs::StackEventTracer **)v3 + 1),
    (UnionFs::StackEventTracer *)0x315000F0076LL,
    (unsigned __int64)"UnionFs::UfsPathTree::WalkTree",
    "PUSH: RtlRbWalkTree",
    v13);
  return (unsigned int)v12;
}

