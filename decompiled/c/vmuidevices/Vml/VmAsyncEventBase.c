// Binary: vmuidevices.dll
// Group:  Vml/VmAsyncEventBase.c
// Functions: 5

// ==================== 0x18000a350: Vml::VmAsyncEventBase::Clear(void) ====================
void __fastcall Vml::VmAsyncEventBase::Clear(PSRWLOCK SRWLock)
{
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **v2; // rax
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **v3; // rdi
  unsigned __int64 *Ptr; // r8
  __int64 *v5; // rcx
  __int64 *i; // rax
  struct std::allocator<struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *>> *v7; // rcx
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *v8; // rdx
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *v9; // rbx
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF

  v10[1] = 0;
  v2 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20u);
  v10[0] = v2;
  v3 = v2;
  *v2 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *)v2;
  v2[1] = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *)v2;
  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  Ptr = (unsigned __int64 *)SRWLock[2].Ptr;
  if ( SRWLock[4].Ptr != nullptr )
  {
    v5 = (__int64 *)*Ptr;
    for ( i = *(__int64 **)*Ptr; i != v5; i = (__int64 *)*i )
      *((_BYTE *)i + 24) = 1;
    goto LABEL_8;
  }
  if ( v10 != Ptr && Ptr[1] != 0 )
  {
    std::list<Vml::VmAsyncEventBase::DelegateEntry>::_Splice(
      (std::list<struct Vml::VmAsyncEventBase::DelegateEntry, class std::allocator<struct Vml::VmAsyncEventBase::DelegateEntry>> *)v10,
      *v3,
      (struct std::list<struct Vml::VmAsyncEventBase::DelegateEntry, class std::allocator<struct Vml::VmAsyncEventBase::DelegateEntry>> *)Ptr,
      *(struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *const *)*Ptr,
      (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *const)*Ptr,
      Ptr[1]);
LABEL_8:
    v3 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)v10[0];
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  *(_QWORD *)v3[1] = 0;
  v8 = *v3;
  if ( *v3 != nullptr )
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
  std::_Deallocate<16,0>(v3, 0x20u);
}

// ==================== 0x18000a460: Vml::VmAsyncEventBase::AddDelegate(Vml::VmDelegate *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall Vml::VmAsyncEventBase::AddDelegate(RTL_SRWLOCK *this, struct Vml::VmDelegate *a2)
{
  _QWORD *v4; // rax
  char v5; // al
  __int64 *****v6; // rsi
  __m128i v7; // kr00_16
  std::_Ref_count_base *v8; // rax
  __int64 ****v9; // r15
  __int64 ***v10; // r14
  __int64 **i; // rax
  char *v12; // rbx
  struct std::allocator<struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *>> *v13; // rcx
  __int64 **v14; // rcx
  struct std::allocator<struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *>> *v15; // rcx
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **v16; // rdi
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *v17; // rdx
  struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *v18; // rbx
  __int64 ****v19; // [rsp+20h] [rbp-50h]
  Vml::VmDelegate *v20; // [rsp+30h] [rbp-40h] BYREF
  __m128i v21; // [rsp+38h] [rbp-38h] BYREF
  void *v22[2]; // [rsp+48h] [rbp-28h] BYREF
  RTL_SRWLOCK *v23; // [rsp+58h] [rbp-18h]
  char v24; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v20 = a2;
  v22[1] = nullptr;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20u);
  *v4 = v4;
  v4[1] = v4;
  v22[0] = v4;
  AcquireSRWLockExclusive(this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  v23 = this;
  v5 = 1;
  v24 = 1;
  v6 = (__int64 *****)(this + 2);
  while ( v5 != 0 )
  {
    if ( *((_QWORD *)this + 4) != 0 )
    {
      v21 = 0;
      std::make_shared<std::list<Vml::VmAsyncEventBase::DelegateEntry>,std::list<Vml::VmAsyncEventBase::DelegateEntry> &>(
        &v21,
        *v6);
      *((_QWORD *)this + 4) = 0;
      v7 = v21;
      v21 = 0;
      *v6 = (__int64 ****)v7.m128i_i64[0];
      v8 = *((std::_Ref_count_base **)this + 3);
      *(this + 3) = (RTL_SRWLOCK)v7.m128i_u64[1];
      if ( v8 != nullptr )
        std::_Ref_count_base::_Decref(v8);
      Vml::VmAsyncEventBase::RemoveMarkedDelegatesLocked(
        (Vml::VmAsyncEventBase *)this,
        (std::list<struct Vml::VmAsyncEventBase::DelegateEntry, class std::allocator<struct Vml::VmAsyncEventBase::DelegateEntry>> *)v22);
    }
    v9 = *v6;
    v10 = **v6;
    for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
    {
      if ( i[2] == (__int64 *)a2 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1B2,
          (unsigned int)"onecore\\vm\\common\\vml\\VmAsyncEvent.h",
          (const char *)0x8000FFFFLL,
          (int)v19);
    }
    if ( v9[1] == (__int64 ***)0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v19 = *v6;
    v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20u);
    std::_Default_allocator_traits<std::allocator<std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>>>::construct<Vml::VmAsyncEventBase::DelegateEntry,Vml::VmDelegate * &>(
      v13,
      (struct Vml::VmAsyncEventBase::DelegateEntry *const)(v12 + 16),
      &v20);
    v9[1] = (__int64 ***)((char *)v9[1] + 1);
    v14 = v10[1];
    *(_QWORD *)v12 = v10;
    *((_QWORD *)v12 + 1) = v14;
    v10[1] = (__int64 **)v12;
    *v14 = (__int64 *)v12;
    v5 = 0;
    v24 = 0;
  }
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive(this);
  v16 = (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)v22[0];
  **((_QWORD **)v22[0] + 1) = 0;
  v17 = *v16;
  if ( *v16 != nullptr )
  {
    do
    {
      v18 = *(struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> **)v17;
      std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>::_Freenode<std::allocator<std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>>>(
        v15,
        v17);
      v17 = v18;
    }
    while ( v18 != nullptr );
  }
  std::_Deallocate<16,0>(v16, 0x20u);
}

// ==================== 0x180033524: Vml::VmAsyncEventBase::VmAsyncEventBase(int,ushort const *) ====================
// Hidden C++ exception states: #wind=1
Vml::VmAsyncEventBase *__fastcall Vml::VmAsyncEventBase::VmAsyncEventBase(
        Vml::VmAsyncEventBase *this,
        int a2,
        const unsigned __int16 *a3)
{
  _DWORD *v6; // [rsp+20h] [rbp-28h]

  *((_DWORD *)this + 2) = 0;
  InitializeSRWLock((PSRWLOCK)this);
  v6 = operator new(0x20u);
  *(_OWORD *)v6 = 0;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<std::list<Vml::VmAsyncEventBase::DelegateEntry>>::`vftable';
  std::_Construct_in_place<std::list<Vml::VmAsyncEventBase::DelegateEntry>,>((std::list<struct Vml::VmAsyncEventBase::DelegateEntry, class std::allocator<struct Vml::VmAsyncEventBase::DelegateEntry>> *)(v6 + 4));
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = v6 + 4;
  *((_QWORD *)this + 3) = v6;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 40) = a2 != 0;
  return this;
}

// ==================== 0x180033a6c: Vml::VmAsyncEventBase::~VmAsyncEventBase(void) ====================
void __fastcall Vml::VmAsyncEventBase::~VmAsyncEventBase(Vml::VmAsyncEventBase *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *((std::_Ref_count_base **)this + 3);
  if ( v1 != nullptr )
    std::_Ref_count_base::_Decref(v1);
}

// ==================== 0x180038084: Vml::VmAsyncEventBase::RemoveDelegate(Vml::VmDelegate *) ====================
void __fastcall Vml::VmAsyncEventBase::RemoveDelegate(PSRWLOCK SRWLock, Vml::VmDelegate *a2)
{
  __int64 ***Ptr; // rax
  __int64 *i; // rbx
  Vml::VmSharableObject *v6; // rdi
  _QWORD *v7; // rdx
  __int64 *v8; // rax
  _QWORD *v9; // r8
  struct std::allocator<struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *>> *v10; // rcx
  Vml::VmSharableObject *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = nullptr;
  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  Ptr = (__int64 ***)SRWLock[2].Ptr;
  for ( i = **Ptr; i != (__int64 *)*Ptr; i = (__int64 *)*i )
  {
    if ( (Vml::VmDelegate *)i[2] == a2 )
    {
      if ( SRWLock[4].Ptr != nullptr )
      {
        *((_BYTE *)i + 24) = 1;
      }
      else
      {
        v6 = (Vml::VmSharableObject *)i[2];
        i[2] = 0;
        Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::Reset(&v11, nullptr);
        v7 = (_QWORD *)i[1];
        v8 = (__int64 *)*i;
        v9 = SRWLock[2].Ptr;
        v11 = v6;
        *v7 = v8;
        *(_QWORD *)(*i + 8) = i[1];
        --v9[1];
        std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>::_Freenode<std::allocator<std::_List_node<Vml::VmAsyncEventBase::DelegateEntry,void *>>>(
          v10,
          (struct std::_List_node<struct Vml::VmAsyncEventBase::DelegateEntry, void *> *)i);
      }
      break;
    }
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v11);
}

