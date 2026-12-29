// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_KvpExchange.c
// Functions: 1

// ==================== 0x14007925c: Schema::VirtualMachines::Resources::KvpExchange::operator=(Schema::VirtualMachines::Resources::KvpExchange &&) ====================
struct Schema::VirtualMachines::Resources::KvpExchange *__fastcall Schema::VirtualMachines::Resources::KvpExchange::operator=(
        Schema::VirtualMachines::Resources::KvpExchange *this,
        struct Schema::VirtualMachines::Resources::KvpExchange *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx

  *(_DWORD *)this = *(_DWORD *)a2;
  std::map<std::wstring,std::wstring>::operator=(
    (Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 8),
    (struct Schema::VirtualMachines::Resources::KvpExchange *)((char *)a2 + 8));
  v4 = (_QWORD *)((char *)a2 + 24);
  if ( (char *)this + 24 != (char *)a2 + 24 )
  {
    std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 24));
    *((_QWORD *)this + 3) = *v4;
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *v4 = 0;
    *((_QWORD *)a2 + 4) = 0;
    *((_QWORD *)a2 + 5) = 0;
  }
  v5 = (_QWORD *)((char *)a2 + 48);
  if ( (char *)this + 48 != (char *)a2 + 48 )
  {
    std::vector<Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>::_Tidy((Schema::VirtualMachines::Resources::KvpExchange *)((char *)this + 48));
    *((_QWORD *)this + 6) = *v5;
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
    *v5 = 0;
    *((_QWORD *)a2 + 7) = 0;
    *((_QWORD *)a2 + 8) = 0;
  }
  return this;
}

