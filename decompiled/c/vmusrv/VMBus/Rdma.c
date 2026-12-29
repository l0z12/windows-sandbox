// Binary: vmusrv.dll
// Group:  VMBus/Rdma.c
// Functions: 6

// ==================== 0x18006b558: VMBus::Rdma::~Rdma(void) ====================
void __fastcall VMBus::Rdma::~Rdma(VMBus::Rdma *this)
{
  std::map<unsigned int,VMBus::RdmaMapping>::~map<unsigned int,VMBus::RdmaMapping>((VMBus::Rdma *)((char *)this + 16));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((VMBus::Rdma *)((char *)this + 8));
}

// ==================== 0x18007beb0: VMBus::Rdma::AddMapping(uint,VMBus::GuestMemoryRange &&) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBus::Rdma::AddMapping(VMBus::Rdma *this, __int64 a2, VMBus::GuestMemoryRange *a3)
{
  int v4; // [rsp+20h] [rbp-28h]
  char v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  wil::AcquireSRWLockExclusive(&v6, this);
  if ( *((_QWORD *)this + 3) >= (unsigned __int64)*((unsigned int *)this + 8) )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v4);
  std::map<unsigned int,VMBus::RdmaMapping>::_Try_emplace<unsigned int const &,VMBus::GuestMemoryRange>((VMBus::Rdma *)((char *)this + 16));
  if ( v5 == 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xBC,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v4);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
}

// ==================== 0x18007bff0: VMBus::Rdma::LockMapping(uint,bool) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall VMBus::Rdma::LockMapping(__int64 a1, _QWORD *a2, int a3, char a4)
{
  __int64 v7; // rax
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v11 = 0;
  wil::AcquireSRWLockShared(&v11, a1);
  v12 = 0;
  std::map<unsigned int,VMBus::RdmaMapping>::find(a1 + 16, &v12, &v14);
  v7 = v12;
  if ( v12 == *(_QWORD *)(a1 + 16) )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v10);
  if ( a4 != 0 && *(_BYTE *)(v12 + 42) == 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070005LL,
      v10);
  _InterlockedIncrement64((volatile signed __int64 *)(v12 + 72));
  *a2 = v7 + 40;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
  return a2;
}

// ==================== 0x18007c4e4: VMBus::Rdma::RemoveMapping(uint) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBus::Rdma::RemoveMapping(VMBus::Rdma *this, int a2)
{
  struct std::_Tree_node<struct std::pair<unsigned int const, VMBus::RdmaMapping>, void *> *v3; // rax
  struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned int const, VMBus::RdmaMapping>, void *>> *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v6 = 0;
  wil::AcquireSRWLockExclusive(&v6, this);
  v5 = 0;
  std::map<unsigned int,VMBus::RdmaMapping>::find((char *)this + 16, &v5, &v8);
  if ( v5 == *((_QWORD *)this + 2) )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xC4,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v5);
  if ( VMBus::RdmaMapping::InUse((VMBus::RdmaMapping *)(v5 + 40), (enum std::memory_order)v5) )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x800700AALL,
      v5);
  v3 = (struct std::_Tree_node<struct std::pair<unsigned int const, VMBus::RdmaMapping>, void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Extract((VMBus::Rdma *)((char *)this + 16));
  std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>>>(
    v4,
    v3);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
}

// ==================== 0x18007c5bc: VMBus::Rdma::Restore(VMBus::RdmaSavedState const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBus::Rdma::Restore(VMBus::Rdma *this, const VMBus::RdmaSavedState *a2)
{
  unsigned int *v3; // rbx
  unsigned int *v4; // rdi
  int v5; // ebp
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  VMBus::GuestMemoryRange *v11; // rax
  int v12; // [rsp+20h] [rbp-68h]
  __m128i v13; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]
  __m128i v16; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v18[24]; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *(_DWORD *)a2 != 1 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v12);
  v3 = *((unsigned int **)a2 + 1);
  v4 = *((unsigned int **)a2 + 2);
  while ( v3 != v4 )
  {
    v5 = *((_DWORD *)this + 9);
    v6 = *((_BYTE *)v3 + 6);
    gsl::span<unsigned __int64 const,-1>::span<unsigned __int64 const,-1>(
      (gsl::span<unsigned const __int64, -1> *)&v14,
      (const std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)(v3 + 4));
    v9 = v14;
    if ( v14 >= 0x1FFFFFFFFFFFFFFFLL
      || (gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v13, 8 * v14),
          v13.m128i_i64[1] = v15,
          v7 = v13.m128i_i64[0],
          v13.m128i_i64[0] == -1)
      || v15 == 0 && v13.m128i_i64[0] != 0 )
    {
      _o_terminate(v7, v9, v8);
      __debugbreak();
    }
    v10 = *((unsigned __int16 *)v3 + 2);
    v16 = v13;
    LOBYTE(v12) = v6;
    v11 = (VMBus::GuestMemoryRange *)VMBus::ParseGuestMemoryRange(v17, v10, v3[2], &v16, v12, v5);
    VMBus::Rdma::AddMapping(this, *v3, v11);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned int>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned int>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<unsigned int>>, struct std::_Iterator_base0>>> *)v18);
    v3 += 10;
  }
}

// ==================== 0x18007c7ac: VMBus::Rdma::Save(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VMBus::Rdma::Save(__int64 a1, __int64 a2)
{
  enum std::memory_order v4; // edx
  __int64 v5; // rbx
  wil::details::in1diag3 *v6; // r9
  struct VMBus::RdmaMappingSavedState *v7; // rcx
  struct VMBus::RdmaMappingSavedState *v8; // r14
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  v11 = 0;
  wil::AcquireSRWLockShared(&v11, a1);
  v5 = **(_QWORD **)(a1 + 16);
  v10 = v5;
  while ( *(_BYTE *)(v5 + 25) == 0 )
  {
    if ( VMBus::RdmaMapping::InUse((VMBus::RdmaMapping *)(v5 + 40), v4) )
      wil::details::in1diag3::_FailFast_Unexpected(
        v6,
        (void *)0xEA,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
        (const char *)v6);
    v7 = *(struct VMBus::RdmaMappingSavedState **)(a2 + 16);
    if ( v7 == *(struct VMBus::RdmaMappingSavedState **)(a2 + 24) )
    {
      v8 = std::vector<VMBus::RdmaMappingSavedState>::_Emplace_reallocate<>(
             (std::vector<struct VMBus::RdmaMappingSavedState, class std::allocator<struct VMBus::RdmaMappingSavedState>> *)(a2 + 8),
             *(struct VMBus::RdmaMappingSavedState *const *)(a2 + 16));
    }
    else
    {
      std::_Construct_in_place<VMBus::RdmaMappingSavedState,>(v7);
      v8 = *(struct VMBus::RdmaMappingSavedState **)(a2 + 16);
      *(_QWORD *)(a2 + 16) = (char *)v8 + 40;
    }
    *(_DWORD *)v8 = *(_DWORD *)(v5 + 32);
    *((_WORD *)v8 + 2) = *(_WORD *)(v5 + 40);
    *((_DWORD *)v8 + 2) = *(_DWORD *)(v5 + 44);
    std::vector<unsigned __int64>::_Assign_counted_range<unsigned __int64 const *>(
      (struct VMBus::RdmaMappingSavedState *)((char *)v8 + 16),
      *(const unsigned __int64 **)(v5 + 48),
      (__int64)(*(_QWORD *)(v5 + 56) - *(_QWORD *)(v5 + 48)) >> 3);
    *((_BYTE *)v8 + 6) = *(_BYTE *)(v5 + 42);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<MappingKey const,MappingContext>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct MappingKey const, struct MappingContext>>>, struct std::_Iterator_base0> *)&v10);
    v5 = v10;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
  *(_DWORD *)a2 = 1;
  return a2;
}

