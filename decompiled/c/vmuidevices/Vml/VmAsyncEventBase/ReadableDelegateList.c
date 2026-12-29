// Binary: vmuidevices.dll
// Group:  Vml/VmAsyncEventBase/ReadableDelegateList.c
// Functions: 2

// ==================== 0x18000a67c: Vml::VmAsyncEventBase::ReadableDelegateList::~ReadableDelegateList(void) ====================
void __fastcall Vml::VmAsyncEventBase::ReadableDelegateList::~ReadableDelegateList(
        Vml::VmAsyncEventBase::ReadableDelegateList *this)
{
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  Vml::VmAsyncEventBase *v6; // rcx
  struct std::allocator<struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *>> *v7; // rcx
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *v8; // rdx
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11[1] = 0;
  v2 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20u);
  *v2 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *)v2;
  v2[1] = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *)v2;
  v11[0] = v2;
  v3 = *((_QWORD *)this + 2);
  AcquireSRWLockExclusive((PSRWLOCK)v3);
  *(_DWORD *)(v3 + 8) = GetCurrentThreadId();
  v4 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(v4 + 16) == *(_QWORD *)this )
  {
    v5 = *(_QWORD *)(v4 + 32);
    if ( v5 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x234,
        (unsigned int)"onecore\\vm\\common\\vml\\VmAsyncEvent.h",
        (const char *)retaddr);
    *(_QWORD *)(v4 + 32) = v5 - 1;
    v6 = *((Vml::VmAsyncEventBase **)this + 2);
    if ( *((_QWORD *)v6 + 4) == 0 )
    {
      Vml::VmAsyncEventBase::RemoveMarkedDelegatesLocked(
        v6,
        (std::list<struct Vml::VmAsyncEventBase::DelegateEntry, class std::allocator<struct Vml::VmAsyncEventBase::DelegateEntry>> *)v11);
      v2 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)v11[0];
    }
  }
  *(_DWORD *)(v3 + 8) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v3);
  *(_QWORD *)v2[1] = 0;
  v8 = *v2;
  if ( *v2 != nullptr )
  {
    do
    {
      v9 = *(struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)v8;
      std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>::_Freenode<std::allocator<std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>>>(
        v7,
        v8);
      v8 = v9;
    }
    while ( v9 != nullptr );
  }
  std::_Deallocate<16,0>(v2, 0x20u);
  v10 = *((std::_Ref_count_base **)this + 1);
  if ( v10 != nullptr )
    std::_Ref_count_base::_Decref(v10);
}

// ==================== 0x18000f114: Vml::VmAsyncEventBase::ReadableDelegateList::ReadableDelegateList(Vml::VmAsyncEventBase *) ====================
struct Vml::VmAsyncEventBase::ReadableDelegateList *__fastcall Vml::VmAsyncEventBase::ReadableDelegateList::ReadableDelegateList(
        Vml::VmAsyncEventBase::ReadableDelegateList *this,
        PSRWLOCK SRWLock)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  ++SRWLock[4].Ptr;
  std::shared_ptr<std::list<Vml::VmAsyncEventBase::DelegateEntry> const>::operator=<std::list<Vml::VmAsyncEventBase::DelegateEntry>,0>(
    this,
    (const struct std::shared_ptr<class std::list<struct Vml::VmAsyncEventBase::DelegateEntry, class std::allocator<struct Vml::VmAsyncEventBase::DelegateEntry>>> *)&SRWLock[2]);
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  return this;
}

