// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_Compute_ProcessorFeatureSet.c
// Functions: 1

// ==================== 0x140079aec: Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet::operator=(Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet &&) ====================
struct Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *__fastcall Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet::operator=(
        Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *this,
        struct Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *a2)
{
  char v4; // al
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  char v8; // al
  int v9; // ecx
  char v10; // al
  int v11; // ecx
  char v12; // al
  int v13; // ecx
  char v14; // cl
  int v15; // eax

  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(this, a2);
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
    (Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *)((char *)this + 24),
    (struct Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *)((char *)a2 + 24));
  v4 = *((_BYTE *)a2 + 56);
  if ( v4 != 0 )
    v5 = *((_QWORD *)a2 + 6);
  else
    v5 = 0;
  *((_BYTE *)this + 56) = v4 != 0;
  *((_QWORD *)this + 6) = v5;
  v6 = *((_BYTE *)a2 + 72);
  if ( v6 != 0 )
    v7 = *((_QWORD *)a2 + 8);
  else
    v7 = 0;
  *((_BYTE *)this + 72) = v6 != 0;
  *((_QWORD *)this + 8) = v7;
  v8 = *((_BYTE *)a2 + 84);
  if ( v8 != 0 )
    v9 = *((_DWORD *)a2 + 20);
  else
    v9 = 0;
  *((_BYTE *)this + 84) = v8 != 0;
  *((_DWORD *)this + 20) = v9;
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
    (Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *)((char *)this + 88),
    (struct Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet *)((char *)a2 + 88));
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 28);
  v10 = *((_BYTE *)a2 + 120);
  if ( v10 != 0 )
    v11 = *((_DWORD *)a2 + 29);
  else
    v11 = 0;
  *((_BYTE *)this + 120) = v10 != 0;
  *((_DWORD *)this + 29) = v11;
  v12 = *((_BYTE *)a2 + 128);
  if ( v12 != 0 )
    v13 = *((_DWORD *)a2 + 31);
  else
    v13 = 0;
  *((_BYTE *)this + 128) = v12 != 0;
  *((_DWORD *)this + 31) = v13;
  v14 = *((_BYTE *)a2 + 136);
  if ( v14 != 0 )
    v15 = *((_DWORD *)a2 + 33);
  else
    v15 = 0;
  *((_DWORD *)this + 33) = v15;
  *((_BYTE *)this + 136) = v14 != 0;
  return this;
}

