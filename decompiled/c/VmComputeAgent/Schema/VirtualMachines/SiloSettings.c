// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/SiloSettings.c
// Functions: 1

// ==================== 0x140079d40: Schema::VirtualMachines::SiloSettings::operator=(Schema::VirtualMachines::SiloSettings &&) ====================
struct Schema::VirtualMachines::SiloSettings *__fastcall Schema::VirtualMachines::SiloSettings::operator=(
        Schema::VirtualMachines::SiloSettings *this,
        struct Schema::VirtualMachines::SiloSettings *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx

  std::wstring::operator=(this, a2);
  v4 = (_QWORD *)((char *)a2 + 40);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  if ( (char *)this + 40 != (char *)a2 + 40 )
  {
    std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::VirtualMachines::SiloSettings *)((char *)this + 40));
    *((_QWORD *)this + 5) = *v4;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *v4 = 0;
    *((_QWORD *)a2 + 6) = 0;
    *((_QWORD *)a2 + 7) = 0;
  }
  v5 = (_QWORD *)((char *)a2 + 64);
  if ( (char *)this + 64 != (char *)a2 + 64 )
  {
    std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((Schema::VirtualMachines::SiloSettings *)((char *)this + 64));
    *((_QWORD *)this + 8) = *v5;
    *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
    *v5 = 0;
    *((_QWORD *)a2 + 9) = 0;
    *((_QWORD *)a2 + 10) = 0;
  }
  return this;
}

