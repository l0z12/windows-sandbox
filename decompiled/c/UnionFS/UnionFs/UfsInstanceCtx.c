// Binary: UnionFS.sys
// Group:  UnionFs/UfsInstanceCtx.c
// Functions: 1

// ==================== 0x14001995c: UnionFs::UfsInstanceCtx::RemoveDependentUnions(void) ====================
void __fastcall UnionFs::UfsInstanceCtx::RemoveDependentUnions(
        UnionFs::UfsInstanceCtx *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  char *v5; // rcx
  bool v6; // zf
  const _UNICODE_STRING *v7; // rax
  unsigned __int64 *v8; // rdx
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v9; // r14
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v10; // rsi
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v11; // rdi
  volatile signed __int32 **v12; // rbx
  __int64 InsertionPointUniqueUpper; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rcx
  void *v16; // rcx
  volatile signed __int32 *v17; // rcx
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *i; // rbx
  __int64 v19; // r8
  UnionFs::UfsUnionCtx *v20; // r10
  utl::_RefCountBase *v21; // rdi
  signed __int32 v22; // edx
  signed __int32 v23; // eax
  char v24; // al
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v25; // [rsp+58h] [rbp-B0h] BYREF
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v26; // [rsp+60h] [rbp-A8h]
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h] BYREF
  const _UNICODE_STRING *v32; // [rsp+90h] [rbp-78h] BYREF
  const char *v33; // [rsp+98h] [rbp-70h] BYREF
  const char *v34; // [rsp+A0h] [rbp-68h] BYREF
  const char *v35; // [rsp+A8h] [rbp-60h] BYREF
  FsFltWil::Details *v36; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-50h] BYREF
  char v38; // [rsp+C0h] [rbp-48h]
  char v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+148h] [rbp+40h]
  _GUID v41; // [rsp+150h] [rbp+48h] BYREF
  __int64 v42; // [rsp+1C8h] [rbp+C0h]
  __int64 v43; // [rsp+1D0h] [rbp+C8h]
  __int64 v44; // [rsp+1D8h] [rbp+D0h]
  char v45; // [rsp+1E0h] [rbp+D8h]
  __int128 v46; // [rsp+1E4h] [rbp+DCh]
  __int128 v47; // [rsp+1F4h] [rbp+ECh]
  __int16 v48; // [rsp+204h] [rbp+FCh]
  char v49; // [rsp+218h] [rbp+110h]
  __int128 v50; // [rsp+220h] [rbp+118h]
  __int64 v51; // [rsp+230h] [rbp+128h]
  __int128 v52; // [rsp+238h] [rbp+130h]
  __m128i v53; // [rsp+248h] [rbp+140h]
  __m128i v54; // [rsp+258h] [rbp+150h]
  char v55; // [rsp+28Ch] [rbp+184h]
  char v56; // [rsp+2A0h] [rbp+198h]

  v5 = (char *)this + 120;
  if ( (unsigned int)dword_140066168 > 4 )
  {
    v6 = *((_QWORD *)v5 + 1) == 0;
    v31 = *(_QWORD *)this;
    v7 = &FsTlEmptyUnicodeString;
    if ( !v6 )
      v7 = (const _UNICODE_STRING *)v5;
    LODWORD(v29) = 295;
    v32 = v7;
    v33 = "onecore\\base\\fs\\unionfs\\sys\\fltcontexts.cpp";
    v34 = "UnionFs::UfsInstanceCtx::RemoveDependentUnions";
    v35 = "Removing dependent unions";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v5,
      &unk_140061C34,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v35,
      (const struct _tlgWrapSz<char> *)&v34,
      (const struct _tlgWrapSz<char> *)&v33,
      (const struct _tlgWrapperByVal<4> *)&v29,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v32,
      (const struct _tlgWrapperByVal<8> *)&v31);
  }
  FsFltWil::AcquirePushLockExclusive(&v36, (char *)this + 104);
  v28 = 0;
  v9 = (UnionFs::UfsInstanceCtx *)((char *)this + 72);
  v25 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v25;
  v10 = *((utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)this
        + 11);
  v26 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v25;
  v11 = v10;
  v27 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v25;
  while ( v10 != v9 )
  {
    v11 = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(v11, true);
    utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_HeadUnlinkNode(v9, v10);
    --*((_QWORD *)v9 + 3);
    v12 = (volatile signed __int32 **)v10;
    if ( v10 != nullptr )
    {
      if ( v27 == (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v25 )
      {
        *(_QWORD *)v10 = (char *)&v25 + 1;
        *((_QWORD *)v10 + 1) = &utl::_TreeSentinel;
        *((_QWORD *)v10 + 2) = &utl::_TreeSentinel;
        ++v28;
        v25 = v10;
        v26 = v10;
        v27 = v10;
        goto LABEL_24;
      }
      v30 = 0;
      InsertionPointUniqueUpper = utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>,0>::_FindInsertionPointUniqueUpper(
                                    &v25,
                                    v39,
                                    &v30,
                                    (char *)v10 + 24);
      v14 = *(_QWORD *)InsertionPointUniqueUpper;
      v38 = *(_BYTE *)(InsertionPointUniqueUpper + 8);
      v37 = v14;
      if ( v30 != 0 )
      {
        v15 = *((volatile signed __int32 **)v10 + 6);
        if ( v15 != nullptr && (*((_DWORD *)v15 + 3) == 1 || _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        v16 = v10;
        goto LABEL_23;
      }
      v12 = nullptr;
      utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>::_InsertAt(
        (utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)&v25,
        (const struct utl::pair<struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>> *, bool> *)&v37,
        v10);
    }
    if ( v12 != nullptr )
    {
      v17 = v12[6];
      if ( v17 != nullptr && (*((_DWORD *)v17 + 3) == 1 || _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
      v16 = v12;
LABEL_23:
      ExFreePoolWithTag(v16, 0);
    }
LABEL_24:
    v10 = v11;
  }
  if ( v36 != nullptr )
    FsFltWil::Details::ReleasePushLockExclusive(v36, v8);
  for ( i = v27;
        i != (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&v25;
        i = utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(i, true) )
  {
    v19 = *((_QWORD *)i + 6);
    v20 = nullptr;
    v21 = nullptr;
    if ( v19 == 0 )
      goto LABEL_35;
    v22 = *(_DWORD *)(v19 + 8);
    if ( v22 == 0 )
      goto LABEL_35;
    while ( 1 )
    {
      v23 = _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 8), v22 + 1, v22);
      if ( v22 == v23 )
        break;
      v22 = v23;
      if ( v23 == 0 )
        goto LABEL_35;
    }
    v20 = *((UnionFs::UfsUnionCtx **)i + 5);
    v24 = 1;
    v21 = *((utl::_RefCountBase **)i + 6);
    if ( v20 == nullptr )
LABEL_35:
      v24 = 0;
    if ( v24 != 0 )
    {
      v41.Data1 = 0;
      v42 = 0;
      v44 = 0;
      v43 = 0xA100040142LL;
      v45 = 0;
      v48 = 0;
      v49 = 0;
      v46 = 0;
      v51 = 0;
      v47 = 0;
      v55 = 0;
      v50 = 0;
      v56 = 0;
      v52 = 0;
      v40 = 0;
      v53 = 0;
      v54 = 0;
      if ( (int)UnionFs::UfsUnionCtx::RemoveUnion(v20) < 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM("Unexpected failure from RemoveUnion in RemoveDependentUnions!");
      UnionFs::StackEventTracer::~StackEventTracer(&v41);
    }
    if ( v21 != nullptr )
      utl::_RefCountBase::_DecStrong(v21);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>::~_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>,UnionFs::Utils::GuidComparator,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<UnionFs::UfsUnionCtx>>>,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>, struct UnionFs::Utils::GuidComparator, class utl::allocator<struct utl::pair<_GUID const, class utl::weak_ptr<class UnionFs::UfsUnionCtx>>>, 0> *)&v25);
}

