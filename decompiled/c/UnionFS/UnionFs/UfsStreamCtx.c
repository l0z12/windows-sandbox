// Binary: UnionFS.sys
// Group:  UnionFs/UfsStreamCtx.c
// Functions: 1

// ==================== 0x1400197a8: UnionFs::UfsStreamCtx::RememberSFO(_FILE_OBJECT &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsStreamCtx::RememberSFO(
        UnionFs::UfsStreamCtx **this,
        _FILE_OBJECT *a2,
        UnionFs::StackEventTracer *a3)
{
  _FILE_OBJECT *v6; // rdi
  const std::nothrow_t *v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int8 v13; // al
  unsigned __int64 *v14; // rax
  char *v16; // [rsp+28h] [rbp-30h]
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+60h] [rbp+8h] BYREF

  ObfReferenceObject(a2);
  v6 = a2;
  FsFltWil::AcquireFastMutex(&FastMutex, this + 9);
  v8 = (unsigned __int64)(this + 5);
  if ( *(this + 7) == (UnionFs::UfsStreamCtx *)(this + 5) )
  {
    v9 = (unsigned __int64 *)operator new(0x20u, v7);
    v10 = v9;
    if ( v9 == nullptr )
      goto LABEL_20;
    v9[3] = (unsigned __int64)a2;
    v6 = nullptr;
    *v9 = v8 | 1;
    v9[1] = (unsigned __int64)&utl::_TreeSentinel;
    v9[2] = (unsigned __int64)&utl::_TreeSentinel;
    *(_QWORD *)v8 = v9;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)(v8 + 16) = v9;
    ++*(_QWORD *)(v8 + 24);
    goto LABEL_14;
  }
  v11 = *(_QWORD *)v8;
  v12 = 0;
  do
  {
    if ( (unsigned __int64)a2 < *(_QWORD *)(v11 + 24) )
    {
      v13 = 0;
    }
    else
    {
      v13 = 1;
      v12 = v11;
    }
    LOBYTE(v17[1]) = v13;
    v17[0] = v11;
    v11 = *(_QWORD *)(v11 + 8LL * v13 + 8);
  }
  while ( (_UNKNOWN *)v11 != &utl::_TreeSentinel );
  if ( (v12 == 0 || *(_QWORD *)(v12 + 24) >= (unsigned __int64)a2) && v12 != 0 )
  {
LABEL_15:
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
    if ( v6 != nullptr )
      ObfDereferenceObject(v6);
    return 0;
  }
  v14 = (unsigned __int64 *)operator new(0x20u, (const std::nothrow_t *)&utl::_TreeSentinel);
  v10 = v14;
  if ( v14 != nullptr )
  {
    v6 = nullptr;
    v14[3] = (unsigned __int64)a2;
    utl::_Tree<wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>,wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>,UnionFs::UfsStreamCtx::SFOCompare,utl::allocator<wistd::unique_ptr<_FILE_OBJECT,wil::function_deleter<__int64 (*)(void *),&__int64 ObfDereferenceObject(void *)>>>,0>::_InsertAt(
      (utl::_Tree<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>, struct UnionFs::UfsStreamCtx::SFOCompare, class utl::allocator<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>>, 0> *)v8,
      (const struct utl::pair<struct utl::_TreeNode<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>> *, bool> *)v17,
      (struct utl::_TreeNode<class wistd::unique_ptr<_FILE_OBJECT, struct wil::function_deleter<__int64 (*)(void *), &__int64 ObfDereferenceObject(void *)>>> *)v14);
LABEL_14:
    if ( v10 != nullptr )
      goto LABEL_15;
  }
LABEL_20:
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC000009ALL,
    a3,
    (UnionFs::StackEventTracer *)0x46A0004043ALL,
    (unsigned __int64)"UnionFs::UfsStreamCtx::RememberSFO",
    "ORIGIN: Inserting SFO into m_SFOsForBFO",
    v16);
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  if ( v6 != nullptr )
    ObfDereferenceObject(v6);
  return 3221225626LL;
}

