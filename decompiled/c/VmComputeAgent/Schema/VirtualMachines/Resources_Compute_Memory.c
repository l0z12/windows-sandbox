// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_Compute_Memory.c
// Functions: 1

// ==================== 0x14007931c: Schema::VirtualMachines::Resources::Compute::Memory::operator=(Schema::VirtualMachines::Resources::Compute::Memory &&) ====================
struct Schema::VirtualMachines::Resources::Compute::Memory *__fastcall Schema::VirtualMachines::Resources::Compute::Memory::operator=(
        Schema::VirtualMachines::Resources::Compute::Memory *this,
        struct Schema::VirtualMachines::Resources::Compute::Memory *a2)
{
  char v4; // al
  int v5; // ecx
  char v6; // al
  int v7; // ecx
  char v8; // cl
  int v9; // eax
  _QWORD *v10; // rsi
  char v11; // al
  int v12; // ecx
  char v13; // al
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rcx
  char v17; // al
  int v18; // ecx
  char v19; // al
  int v20; // ecx
  char v21; // al
  char v22; // cl
  char v23; // al
  int v24; // ecx
  char v25; // al
  int v26; // ecx
  char v27; // cl
  int v28; // eax

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  v4 = *((_BYTE *)a2 + 20);
  if ( v4 != 0 )
    v5 = *((_DWORD *)a2 + 4);
  else
    v5 = 0;
  *((_BYTE *)this + 20) = v4 != 0;
  *((_DWORD *)this + 4) = v5;
  v6 = *((_BYTE *)a2 + 28);
  if ( v6 != 0 )
    v7 = *((_DWORD *)a2 + 6);
  else
    v7 = 0;
  *((_BYTE *)this + 28) = v6 != 0;
  *((_DWORD *)this + 6) = v7;
  v8 = *((_BYTE *)a2 + 36);
  if ( v8 != 0 )
    v9 = *((_DWORD *)a2 + 8);
  else
    v9 = 0;
  *((_DWORD *)this + 8) = v9;
  v10 = (_QWORD *)((char *)a2 + 64);
  *((_BYTE *)this + 36) = v8 != 0;
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_BYTE *)this + 41) = *((_BYTE *)a2 + 41);
  *((_BYTE *)this + 42) = *((_BYTE *)a2 + 42);
  *((_BYTE *)this + 43) = *((_BYTE *)a2 + 43);
  *((_BYTE *)this + 44) = *((_BYTE *)a2 + 44);
  *((_BYTE *)this + 45) = *((_BYTE *)a2 + 45);
  *((_BYTE *)this + 46) = *((_BYTE *)a2 + 46);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  if ( (char *)this + 64 != (char *)a2 + 64 )
  {
    std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::Compute::Memory *)((char *)this + 64));
    *((_QWORD *)this + 8) = *v10;
    *((_QWORD *)this + 9) = v10[1];
    *((_QWORD *)this + 10) = v10[2];
    *v10 = 0;
    v10[1] = 0;
    v10[2] = 0;
  }
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  *((_BYTE *)this + 89) = *((_BYTE *)a2 + 89);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
  *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
  vmstd::optional<Schema::VirtualMachines::Resources::Compute::SgxMemory>::operator=(
    (Schema::VirtualMachines::Resources::Compute::Memory *)((char *)this + 144),
    (struct Schema::VirtualMachines::Resources::Compute::Memory *)((char *)a2 + 144));
  v11 = *((_BYTE *)a2 + 212);
  if ( v11 != 0 )
    v12 = *((_DWORD *)a2 + 52);
  else
    v12 = 0;
  *((_BYTE *)this + 212) = v11 != 0;
  *((_DWORD *)this + 52) = v12;
  v13 = *((_BYTE *)a2 + 224);
  if ( v13 != 0 )
    v14 = *((_QWORD *)a2 + 27);
  else
    v14 = 0;
  *((_BYTE *)this + 224) = v13 != 0;
  *((_QWORD *)this + 27) = v14;
  v15 = *((_BYTE *)a2 + 240);
  if ( v15 != 0 )
    v16 = *((_QWORD *)a2 + 29);
  else
    v16 = 0;
  *((_BYTE *)this + 240) = v15 != 0;
  *((_QWORD *)this + 29) = v16;
  v17 = *((_BYTE *)a2 + 252);
  if ( v17 != 0 )
    v18 = *((_DWORD *)a2 + 62);
  else
    v18 = 0;
  *((_BYTE *)this + 252) = v17 != 0;
  *((_DWORD *)this + 62) = v18;
  v19 = *((_BYTE *)a2 + 260);
  if ( v19 != 0 )
    v20 = *((_DWORD *)a2 + 64);
  else
    v20 = 0;
  *((_BYTE *)this + 260) = v19 != 0;
  *((_DWORD *)this + 64) = v20;
  v21 = *((_BYTE *)a2 + 265);
  if ( v21 != 0 )
    v22 = *((_BYTE *)a2 + 264);
  else
    v22 = 0;
  *((_BYTE *)this + 265) = v21 != 0;
  *((_BYTE *)this + 264) = v22;
  v23 = *((_BYTE *)a2 + 272);
  if ( v23 != 0 )
    v24 = *((_DWORD *)a2 + 67);
  else
    v24 = 0;
  *((_BYTE *)this + 272) = v23 != 0;
  *((_DWORD *)this + 67) = v24;
  v25 = *((_BYTE *)a2 + 280);
  if ( v25 != 0 )
    v26 = *((_DWORD *)a2 + 69);
  else
    v26 = 0;
  *((_BYTE *)this + 280) = v25 != 0;
  *((_DWORD *)this + 69) = v26;
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Compute::Memory *)((char *)this + 288),
    (struct Schema::VirtualMachines::Resources::Compute::Memory *)((char *)a2 + 288));
  v27 = *((_BYTE *)a2 + 324);
  if ( v27 != 0 )
    v28 = *((_DWORD *)a2 + 80);
  else
    v28 = 0;
  *((_DWORD *)this + 80) = v28;
  *((_BYTE *)this + 324) = v27 != 0;
  return this;
}

