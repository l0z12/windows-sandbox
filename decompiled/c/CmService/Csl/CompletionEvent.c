// Binary: CmService.dll
// Group:  Csl/CompletionEvent.c
// Functions: 5

// ==================== 0x180053880: Csl::CompletionEvent<void>::CompleteInternal(long) ====================
void __fastcall Csl::CompletionEvent<void>::CompleteInternal(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  _DWORD *v5; // rcx
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v7; // r14
  int Ptr; // edi
  bool v9; // zf

  v2 = this + 1;
  AcquireSRWLockExclusive(this + 1);
  v5 = (_DWORD *)&this->Ptr + 1;
  if ( HIDWORD(this->Ptr) == 0 )
  {
    LODWORD(this->Ptr) = a2;
    *v5 = 1;
    WakeByAddressAll(v5);
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 4);
          i != (struct utl::_TreeNode<Csl::Path> *)(this + 2);
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v7 = *((_QWORD *)i + 3);
      Ptr = (int)this->Ptr;
      AcquireSRWLockExclusive((PSRWLOCK)(v7 + 8));
      v9 = *(_QWORD *)(v7 + 16) == 0;
      *(_DWORD *)v7 = 2;
      *(_DWORD *)(v7 + 4) = Ptr;
      if ( !v9 )
        SubmitThreadpoolWork(*(PTP_WORK *)(v7 + 32));
      if ( v7 != -8 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 8));
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x1800602f0: Csl::CompletionEvent<void>::ResetEvent(void) ====================
void __fastcall Csl::CompletionEvent<void>::ResetEvent(Csl::CompletionEvent<void> *this)
{
  RTL_SRWLOCK *v1; // rsi
  struct utl::_TreeNode<Csl::Path> *v3; // r14
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v5; // rdi

  v1 = (RTL_SRWLOCK *)((char *)this + 8);
  AcquireSRWLockExclusive((PSRWLOCK)this + 1);
  v3 = (Csl::CompletionEvent<void> *)((char *)this + 16);
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  *(_DWORD *)this = -2147467259;
  for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 4);
        i != v3;
        i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
  {
    v5 = *((_QWORD *)i + 3);
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 8));
    *(_DWORD *)v5 = 1;
    *(_DWORD *)(v5 + 4) = -2147467259;
    if ( v5 != -8 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 8));
  }
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
}

// ==================== 0x18017696c: Csl::CompletionEvent<ulong>::CompleteSuccessfully(ulong const &) ====================
void __fastcall Csl::CompletionEvent<unsigned long>::CompleteSuccessfully(RTL_SRWLOCK *this, const unsigned int *a2)
{
  RTL_SRWLOCK *v2; // rdi
  int v5; // eax
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v7; // rsi
  int Ptr_high; // eax
  bool v9; // zf

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( *((_DWORD *)this + 6) == 0 )
  {
    v5 = *a2;
    LODWORD(this->Ptr) = 0;
    HIDWORD(this->Ptr) = v5;
    *((_DWORD *)this + 6) = 1;
    *((_DWORD *)this + 2) = 1;
    WakeByAddressAll(this + 1);
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 6);
          i != (struct utl::_TreeNode<Csl::Path> *)(this + 4);
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v7 = *((_QWORD *)i + 3);
      AcquireSRWLockExclusive((PSRWLOCK)(v7 + 16));
      *(_DWORD *)v7 = 2;
      Ptr_high = HIDWORD(this->Ptr);
      *(_DWORD *)(v7 + 4) = 0;
      v9 = *(_QWORD *)(v7 + 24) == 0;
      *(_DWORD *)(v7 + 8) = Ptr_high;
      if ( !v9 )
        SubmitThreadpoolWork(*(PTP_WORK *)(v7 + 40));
      if ( v7 != -16 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 16));
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x180176a74: Csl::CompletionEvent<ulong>::CompleteWithError(long) ====================
void __fastcall Csl::CompletionEvent<unsigned long>::CompleteWithError(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v6; // r15
  int Ptr; // edi
  bool v8; // zf

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( *((_DWORD *)this + 6) == 0 )
  {
    LODWORD(this->Ptr) = a2;
    *((_DWORD *)this + 6) = 2;
    *((_DWORD *)this + 2) = 1;
    WakeByAddressAll(this + 1);
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 6);
          i != (struct utl::_TreeNode<Csl::Path> *)(this + 4);
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v6 = *((_QWORD *)i + 3);
      Ptr = (int)this->Ptr;
      AcquireSRWLockExclusive((PSRWLOCK)(v6 + 16));
      v8 = *(_QWORD *)(v6 + 24) == 0;
      *(_DWORD *)v6 = 2;
      *(_DWORD *)(v6 + 4) = Ptr;
      if ( !v8 )
        SubmitThreadpoolWork(*(PTP_WORK *)(v6 + 40));
      if ( v6 != -16 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 16));
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x180177904: Csl::CompletionEvent<ulong>::RegisterOperation(Csl::Details::AsyncOperationImpl<ulong> *) ====================
char __fastcall Csl::CompletionEvent<unsigned long>::RegisterOperation(
        RTL_SRWLOCK *this,
        Csl::Details::AsyncOperationImpl<unsigned long> *a2)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 *v6; // rax
  int Ptr_high; // eax
  bool v8; // zf
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int8 v12; // al
  struct utl::_TreeNode<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>> *v13; // rax
  int Ptr; // ebx
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = (unsigned __int64)(this + 4);
  if ( *((RTL_SRWLOCK **)this + 6) != this + 4 )
  {
    v10 = *(_QWORD *)v5;
    v11 = 0;
    do
    {
      if ( (unsigned __int64)a2 < *(_QWORD *)(v10 + 24) )
      {
        v12 = 0;
      }
      else
      {
        v12 = 1;
        v11 = v10;
      }
      LOBYTE(v16[1]) = v12;
      v16[0] = v10;
      v10 = *(_QWORD *)(v10 + 8LL * v12 + 8);
    }
    while ( (_UNKNOWN *)v10 != &utl::_TreeSentinel );
    if ( v11 != 0 && *(_QWORD *)(v11 + 24) < (unsigned __int64)a2 || v11 == 0 )
    {
      v13 = (struct utl::_TreeNode<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>> *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
      if ( v13 == nullptr )
        goto LABEL_19;
      *((_QWORD *)v13 + 3) = a2;
      utl::_Tree<_GUID,utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>>,0>::_InsertAt(
        (utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)(this + 4),
        (const struct utl::pair<struct utl::_TreeNode<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>> *, bool> *)v16,
        v13);
    }
LABEL_4:
    if ( *((_DWORD *)this + 6) == 1 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)a2 + 2);
      *(_DWORD *)a2 = 2;
      Ptr_high = HIDWORD(this->Ptr);
      *((_DWORD *)a2 + 1) = 0;
      v8 = *((_QWORD *)a2 + 3) == 0;
      *((_DWORD *)a2 + 2) = Ptr_high;
      if ( !v8 )
        SubmitThreadpoolWork(*((PTP_WORK *)a2 + 5));
      if ( a2 == (Csl::Details::AsyncOperationImpl<unsigned long> *)-16LL )
        goto LABEL_28;
      v9 = (RTL_SRWLOCK *)((char *)a2 + 16);
    }
    else
    {
      if ( *((_DWORD *)this + 6) != 2 )
        goto LABEL_28;
      Ptr = (int)this->Ptr;
      AcquireSRWLockExclusive((PSRWLOCK)a2 + 2);
      v8 = *((_QWORD *)a2 + 3) == 0;
      *(_DWORD *)a2 = 2;
      *((_DWORD *)a2 + 1) = Ptr;
      if ( !v8 )
        SubmitThreadpoolWork(*((PTP_WORK *)a2 + 5));
      if ( a2 == (Csl::Details::AsyncOperationImpl<unsigned long> *)-16LL )
        goto LABEL_28;
      v9 = (RTL_SRWLOCK *)((char *)a2 + 16);
    }
    ReleaseSRWLockExclusive(v9);
LABEL_28:
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 1;
  }
  v6 = (unsigned __int64 *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 != nullptr )
  {
    v6[3] = (unsigned __int64)a2;
    *v6 = v5 | 1;
    v6[1] = (unsigned __int64)&utl::_TreeSentinel;
    v6[2] = (unsigned __int64)&utl::_TreeSentinel;
    *(_QWORD *)v5 = v6;
    *((_QWORD *)this + 5) = v6;
    *((_QWORD *)this + 6) = v6;
    ++*((_QWORD *)this + 7);
    goto LABEL_4;
  }
LABEL_19:
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

