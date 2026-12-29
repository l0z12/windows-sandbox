// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_KvpExchange.c
// Functions: 1

// ==================== 0x180169d78: Schema::VirtualMachines::Resources::KvpExchange::operator=(Schema::VirtualMachines::Resources::KvpExchange &&) ====================
struct Schema::VirtualMachines::Resources::KvpExchange *__fastcall Schema::VirtualMachines::Resources::KvpExchange::operator=(
        Schema::VirtualMachines::Resources::KvpExchange *this,
        struct Schema::VirtualMachines::Resources::KvpExchange *a2)
{
  _QWORD *v2; // r15
  _QWORD *v3; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rbx

  v2 = (_QWORD *)((char *)a2 + 8);
  v3 = (_QWORD *)((char *)this + 8);
  *(_DWORD *)this = *(_DWORD *)a2;
  if ( (char *)this + 8 != (char *)a2 + 8 )
  {
    v6 = (_QWORD *)*v3;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
      (Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 8),
      (Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 8),
      *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> **)(*v3 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v3[1] = 0;
    v7 = *v3;
    *v3 = *v2;
    v8 = v2[1];
    *v2 = v7;
    v9 = v3[1];
    v3[1] = v8;
    v2[1] = v9;
  }
  v10 = (_QWORD *)((char *)a2 + 24);
  if ( (char *)this + 24 != (char *)a2 + 24 )
  {
    std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 24));
    *((_QWORD *)this + 3) = *v10;
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *v10 = 0;
    *((_QWORD *)a2 + 4) = 0;
    *((_QWORD *)a2 + 5) = 0;
  }
  v11 = (_QWORD *)((char *)a2 + 48);
  if ( (char *)this + 48 != (char *)a2 + 48 )
  {
    std::vector<Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>::_Tidy((Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 48));
    *((_QWORD *)this + 6) = *v11;
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
    *v11 = 0;
    *((_QWORD *)a2 + 7) = 0;
    *((_QWORD *)a2 + 8) = 0;
  }
  return this;
}

