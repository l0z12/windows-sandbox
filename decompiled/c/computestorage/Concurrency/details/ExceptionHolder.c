// Binary: computestorage.dll
// Group:  Concurrency/details/ExceptionHolder.c
// Functions: 2

// ==================== 0x180024d74: Concurrency::details::_ExceptionHolder::~_ExceptionHolder(void) ====================
void __fastcall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(Concurrency::details::_ExceptionHolder *this)
{
  volatile signed __int32 *v2; // rbx

  if ( *(_DWORD *)this == 0 )
    __debugbreak();
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((Concurrency::details::_ExceptionHolder *)((char *)this + 32));
  v2 = *((volatile signed __int32 **)this + 2);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

// ==================== 0x180027e38: Concurrency::details::_ExceptionHolder::_RethrowUserException(void) ====================
void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  __int64 v1; // rcx
  int v2; // r8d
  struct std::exception_ptr *v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)std::atomic<long>::operator long(this) == 0 )
    Concurrency::details::atomic_exchange<long>((Concurrency::details *)v1, (struct std::atomic<long> *)1, v2);
  v3 = std::exception_ptr::exception_ptr((std::exception_ptr *)v4, (const struct std::exception_ptr *)(v1 + 8));
  std::rethrow_exception(v3);
}

