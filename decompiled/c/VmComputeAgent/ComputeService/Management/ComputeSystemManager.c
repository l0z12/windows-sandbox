// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ComputeSystemManager.c
// Functions: 1

// ==================== 0x140075220: ComputeService::Management::ComputeSystemManager::~ComputeSystemManager(void) ====================
void __fastcall ComputeService::Management::ComputeSystemManager::~ComputeSystemManager(RTL_SRWLOCK *this)
{
  _QWORD *v2; // rax
  void **v3; // rdi
  _QWORD *v4; // rbx
  void *v5; // rdx
  __int64 v6; // rdx
  RTL_SRWLOCK *v7; // rcx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rdx
  char *v11; // rsi
  char *v12; // rcx
  void *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]

  this->Ptr = &ComputeService::Management::ComputeSystemManager::`vftable';
  v14 = 0;
  v2 = operator new(0x50u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v13 = v2;
  AcquireSRWLockExclusive(this + 11);
  *((_DWORD *)this + 24) = GetCurrentThreadId();
  v3 = (void **)(this + 9);
  if ( &v13 != (void **)(this + 9) )
  {
    v4 = v13;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<ComputeService::Management::ComputeSystem>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<ComputeService::Management::ComputeSystem>>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>>> *)&v13,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>, void *>> *)&v13,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>, void *> **)v13
      + 1));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v5 = v13;
    v13 = *v3;
    *v3 = v5;
    v14 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0;
  }
  *((_DWORD *)this + 24) = 0;
  ReleaseSRWLockExclusive(this + 11);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<ComputeService::Management::ComputeSystem>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<ComputeService::Management::ComputeSystem>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>>> *)&v13,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>, void *>> *)&v13,
    *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>, void *> **)v13
    + 1));
  operator delete(v13, 0x50u);
  v7 = *((RTL_SRWLOCK **)this + 24);
  if ( v7 != nullptr )
  {
    LOBYTE(v6) = v7 != this + 17;
    (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v7->Ptr + 4))(v7, v6);
    *((_QWORD *)this + 24) = 0;
  }
  v8 = *((volatile signed __int32 **)this + 16);
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((volatile signed __int32 **)this + 14);
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<ComputeService::Management::ComputeSystem>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<ComputeService::Management::ComputeSystem>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>>> *)(this + 9),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>, void *>> *)(this + 9),
    *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<class ComputeService::Management::ComputeSystem>>, void *> **)*v3
    + 1));
  operator delete(*v3, 0x50u);
  v11 = (char *)(this + 1);
  v12 = *((char **)v11 + 7);
  if ( v12 != nullptr )
  {
    LOBYTE(v10) = v12 != v11;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v10);
    *((_QWORD *)v11 + 7) = 0;
  }
}

