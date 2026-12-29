// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_HvSocket.c
// Functions: 1

// ==================== 0x180169ae8: Schema::VirtualMachines::Resources::HvSocket::operator=(Schema::VirtualMachines::Resources::HvSocket const &) ====================
struct Schema::VirtualMachines::Resources::HvSocket *__fastcall Schema::VirtualMachines::Resources::HvSocket::operator=(
        Schema::VirtualMachines::Resources::HvSocket *this,
        const struct Schema::VirtualMachines::Resources::HvSocket *a2)
{
  _QWORD *v4; // r14
  char *v5; // rdi
  _QWORD *v6; // rbx
  struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> *v7; // r8
  _QWORD *v8; // rdx
  __int64 **v9; // r8
  __int64 *i; // rcx
  __int64 v11; // rax
  __int64 j; // rcx

  std::wstring::operator=(this, a2);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::HvSocket *)((char *)this + 32),
    (const struct Schema::VirtualMachines::Resources::HvSocket *)((char *)a2 + 32));
  v4 = (_QWORD *)((char *)a2 + 64);
  v5 = (char *)this + 64;
  if ( (char *)this + 64 != (char *)a2 + 64 )
  {
    v6 = *(_QWORD **)v5;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>,void *>>>(
      (Schema::VirtualMachines::Resources::HvSocket *)((char *)this + 64),
      (Schema::VirtualMachines::Resources::HvSocket *)((char *)this + 64),
      *(struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)(*(_QWORD *)v5 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v7 = *(struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)v5;
    *((_QWORD *)this + 9) = 0;
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::_Copy_nodes<0>(
                                         (Schema::VirtualMachines::Resources::HvSocket *)((char *)this + 64),
                                         *(struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)(*v4 + 8LL),
                                         v7);
    v8 = *(_QWORD **)v5;
    *((_QWORD *)this + 9) = v4[1];
    v9 = (__int64 **)v8[1];
    if ( *((_BYTE *)v9 + 25) != 0 )
    {
      *v8 = v8;
      *(_QWORD *)(*(_QWORD *)v5 + 16LL) = *(_QWORD *)v5;
    }
    else
    {
      for ( i = *v9; *((_BYTE *)i + 25) == 0; i = (__int64 *)*i )
        v9 = (__int64 **)i;
      *v8 = v9;
      v11 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
      for ( j = *(_QWORD *)(v11 + 16); *(_BYTE *)(j + 25) == 0; j = *(_QWORD *)(j + 16) )
        v11 = j;
      *(_QWORD *)(*(_QWORD *)v5 + 16LL) = v11;
    }
  }
  return this;
}

