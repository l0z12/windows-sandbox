// Binary: computestorage.dll
// Group:  Concurrency/details/TaskCreationCallstack.c
// Functions: 2

// ==================== 0x180024290: Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(Concurrency::details::_TaskCreationCallstack const &) ====================
Concurrency::details::_TaskCreationCallstack *__fastcall Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this,
        const Concurrency::details::_TaskCreationCallstack *a2)
{
  char *v2; // r14
  unsigned __int64 v5; // rdx
  const void *v6; // rdx
  char *v7; // rdi
  signed __int64 v8; // rbx
  Concurrency::details::_TaskCreationCallstack *v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = this;
  v2 = (char *)this + 8;
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v5 = (__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)a2 + 1)) >> 3;
  if ( v5 != 0 )
  {
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
    std::vector<void *>::_Buy_raw((Concurrency::details::_TaskCreationCallstack *)((char *)this + 8), v5);
    v6 = *((const void **)a2 + 1);
    v7 = *(char **)v2;
    v8 = *((_QWORD *)a2 + 2) - (_QWORD)v6;
    memmove_0(*(void **)v2, v6, v8);
    v10 = nullptr;
    *((_QWORD *)v2 + 1) = &v7[8 * (v8 >> 3)];
    std::_Tidy_guard<std::vector<void *>>::~_Tidy_guard<std::vector<void *>>((std::_Tidy_guard<class std::vector<void *, class std::allocator<void *>>> *)&v10);
  }
  return this;
}

// ==================== 0x180024e50: Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(void) ====================
void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((Concurrency::details::_TaskCreationCallstack *)((char *)this + 8));
}

