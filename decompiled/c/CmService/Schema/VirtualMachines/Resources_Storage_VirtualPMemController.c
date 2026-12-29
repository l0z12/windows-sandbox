// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Storage_VirtualPMemController.c
// Functions: 1

// ==================== 0x18016b180: Schema::VirtualMachines::Resources::Storage::VirtualPMemController::operator=(Schema::VirtualMachines::Resources::Storage::VirtualPMemController &&) ====================
struct Schema::VirtualMachines::Resources::Storage::VirtualPMemController *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualPMemController::operator=(
        Schema::VirtualMachines::Resources::Storage::VirtualPMemController *this,
        struct Schema::VirtualMachines::Resources::Storage::VirtualPMemController *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx

  if ( this != a2 )
  {
    v4 = *(_QWORD **)this;
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>,void *>>>(
      this,
      this,
      *(struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)(*(_QWORD *)this + 8LL));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    *((_QWORD *)this + 1) = 0;
    v5 = *(_QWORD *)this;
    *(_QWORD *)this = *(_QWORD *)a2;
    v6 = *((_QWORD *)a2 + 1);
    *(_QWORD *)a2 = v5;
    v7 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v6;
    *((_QWORD *)a2 + 1) = v7;
  }
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return this;
}

