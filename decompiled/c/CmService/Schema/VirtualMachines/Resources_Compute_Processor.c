// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Compute_Processor.c
// Functions: 2

// ==================== 0x18015fb1c: Schema::VirtualMachines::Resources::Compute::Processor::Processor(Schema::VirtualMachines::Resources::Compute::Processor &&) ====================
__m128i *__fastcall Schema::VirtualMachines::Resources::Compute::Processor::Processor(__m128i *this, __m128i *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx

  this->m128i_i32[0] = a2->m128i_i32[0];
  this->m128i_i64[1] = a2->m128i_i64[1];
  *((_BYTE *)this + 16) = a2[1].m128i_i8[0];
  v4 = a2[1].m128i_i64[1];
  a2[1].m128i_i8[0] = 0;
  *((_QWORD *)this + 3) = v4;
  *((_BYTE *)this + 32) = a2[2].m128i_i8[0];
  v5 = a2[2].m128i_i64[1];
  a2[2].m128i_i8[0] = 0;
  *((_QWORD *)this + 5) = v5;
  *((_BYTE *)this + 48) = a2[3].m128i_i8[0];
  LODWORD(v5) = a2[3].m128i_i32[2];
  a2[3].m128i_i8[0] = 0;
  *((_DWORD *)this + 14) = v5;
  *((_BYTE *)this + 60) = a2[3].m128i_i8[12];
  a2[3].m128i_i8[12] = 0;
  *((_BYTE *)this + 64) = a2[4].m128i_i8[0];
  *((_BYTE *)this + 65) = a2[4].m128i_i8[1];
  *((_DWORD *)this + 17) = a2[4].m128i_i32[1];
  *((_BYTE *)this + 72) = a2[4].m128i_i8[8];
  a2[4].m128i_i8[8] = 0;
  *((_BYTE *)this + 76) = a2[4].m128i_i8[12];
  *((_DWORD *)this + 20) = a2[5].m128i_i32[0];
  *((_BYTE *)this + 84) = a2[5].m128i_i8[4];
  LODWORD(v5) = a2[5].m128i_i32[2];
  a2[5].m128i_i8[4] = 0;
  *((_DWORD *)this + 22) = v5;
  *((_BYTE *)this + 92) = a2[5].m128i_i8[12];
  a2[5].m128i_i8[12] = 0;
  *((_BYTE *)this + 96) = a2[6].m128i_i8[0];
  *((_BYTE *)this + 97) = a2[6].m128i_i8[1];
  *((_BYTE *)this + 98) = a2[6].m128i_i8[2];
  *((_BYTE *)this + 99) = a2[6].m128i_i8[3];
  *((_BYTE *)this + 100) = a2[6].m128i_i8[4];
  *((_BYTE *)this + 101) = a2[6].m128i_i8[5];
  *((_BYTE *)this + 102) = a2[6].m128i_i8[6];
  *((_DWORD *)this + 26) = a2[6].m128i_i32[2];
  *((_BYTE *)this + 108) = a2[6].m128i_i8[12];
  a2[6].m128i_i8[12] = 0;
  *((_BYTE *)this + 112) = a2[7].m128i_i8[0];
  *((_BYTE *)this + 113) = a2[7].m128i_i8[1];
  *((_BYTE *)this + 114) = a2[7].m128i_i8[2];
  LOBYTE(v5) = a2[7].m128i_i8[3];
  a2[7].m128i_i8[2] = 0;
  *((_BYTE *)this + 115) = v5;
  *((_BYTE *)this + 116) = a2[7].m128i_i8[4];
  v6 = a2[8].m128i_i64[0];
  a2[7].m128i_i8[4] = 0;
  v7 = a2[8].m128i_i64[1];
  a2[8].m128i_i64[1] = 0;
  a2[8].m128i_i64[0] = 0;
  v8 = a2[7].m128i_i64[1];
  a2[7].m128i_i64[1] = 0;
  *((_QWORD *)this + 15) = v8;
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 17) = v7;
  v9 = a2[10].m128i_i64[0];
  v10 = a2[9].m128i_i64[1];
  v11 = a2[9].m128i_i64[0];
  a2[10].m128i_i64[0] = 0;
  a2[9].m128i_i64[1] = 0;
  a2[9].m128i_i64[0] = 0;
  *((_QWORD *)this + 18) = v11;
  *((_QWORD *)this + 19) = v10;
  *((_QWORD *)this + 20) = v9;
  *((_QWORD *)this + 21) = a2[10].m128i_i64[1];
  *((_BYTE *)this + 176) = a2[11].m128i_i8[0];
  v12 = a2[11].m128i_i64[1];
  a2[11].m128i_i8[0] = 0;
  *((_QWORD *)this + 23) = v12;
  *((_BYTE *)this + 192) = a2[12].m128i_i8[0];
  LODWORD(v12) = a2[12].m128i_i32[2];
  a2[12].m128i_i8[0] = 0;
  *((_DWORD *)this + 50) = v12;
  *((_BYTE *)this + 204) = a2[12].m128i_i8[12];
  v13 = a2[13].m128i_i64[0];
  v14 = a2[14].m128i_i64[0];
  v15 = a2[13].m128i_i64[1];
  a2[14].m128i_i64[0] = 0;
  a2[13].m128i_i64[1] = 0;
  a2[13].m128i_i64[0] = 0;
  a2[12].m128i_i8[12] = 0;
  *((_QWORD *)this + 26) = v13;
  *((_QWORD *)this + 27) = v15;
  *((_QWORD *)this + 28) = v14;
  *((_DWORD *)this + 58) = a2[14].m128i_i32[2];
  *((_DWORD *)this + 59) = a2[14].m128i_i32[3];
  *((_BYTE *)this + 240) = a2[15].m128i_i8[0];
  LODWORD(v13) = a2[15].m128i_i32[1];
  a2[15].m128i_i8[0] = 0;
  *((_DWORD *)this + 61) = v13;
  *((_BYTE *)this + 248) = a2[15].m128i_i8[8];
  LODWORD(v13) = a2[15].m128i_i32[3];
  a2[15].m128i_i8[8] = 0;
  *((_DWORD *)this + 63) = v13;
  *((_BYTE *)this + 256) = a2[16].m128i_i8[0];
  a2[16].m128i_i8[0] = 0;
  *((_BYTE *)this + 264) = a2[16].m128i_i8[8];
  a2[16].m128i_i8[8] = 0;
  *(this + 17) = a2[17];
  *((_BYTE *)this + 288) = a2[18].m128i_i8[0];
  a2[18].m128i_i8[0] = 0;
  *((_DWORD *)this + 73) = a2[18].m128i_i32[1];
  v16 = a2[18].m128i_i64[1];
  v17 = a2[19].m128i_i64[1];
  v18 = a2[19].m128i_i64[0];
  a2[19].m128i_i64[1] = 0;
  a2[19].m128i_i64[0] = 0;
  a2[18].m128i_i64[1] = 0;
  *((_QWORD *)this + 37) = v16;
  *((_QWORD *)this + 38) = v18;
  *((_QWORD *)this + 39) = v17;
  *((_DWORD *)this + 80) = a2[20].m128i_i32[0];
  *((_BYTE *)this + 328) = a2[20].m128i_i8[8];
  a2[20].m128i_i8[8] = 0;
  *((_DWORD *)this + 84) = a2[21].m128i_i32[0];
  *((_BYTE *)this + 340) = a2[21].m128i_i8[4];
  LOBYTE(v16) = a2[21].m128i_i8[8];
  a2[21].m128i_i8[4] = 0;
  *((_BYTE *)this + 344) = v16;
  *((_BYTE *)this + 345) = a2[21].m128i_i8[9];
  LOBYTE(v16) = a2[21].m128i_i8[10];
  a2[21].m128i_i8[9] = 0;
  *((_BYTE *)this + 346) = v16;
  *((_BYTE *)this + 347) = a2[21].m128i_i8[11];
  a2[21].m128i_i8[11] = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *(this + 22) = a2[22];
  *(this + 23) = a2[23];
  a2[23].m128i_i64[0] = 0;
  a2[23].m128i_i64[1] = 7;
  a2[22].m128i_i16[0] = 0;
  *((_BYTE *)this + 384) = a2[24].m128i_i8[0];
  a2[24].m128i_i8[0] = 0;
  *((_QWORD *)this + 49) = a2[24].m128i_i64[1];
  *((_BYTE *)this + 400) = a2[25].m128i_i8[0];
  a2[25].m128i_i8[0] = 0;
  *((_BYTE *)this + 404) = a2[25].m128i_i8[4];
  *((_BYTE *)this + 405) = a2[25].m128i_i8[5];
  LOBYTE(v16) = a2[25].m128i_i8[6];
  a2[25].m128i_i8[5] = 0;
  *((_BYTE *)this + 406) = v16;
  *((_BYTE *)this + 407) = a2[25].m128i_i8[7];
  LODWORD(v16) = a2[25].m128i_i32[2];
  a2[25].m128i_i8[7] = 0;
  *((_DWORD *)this + 102) = v16;
  *((_BYTE *)this + 412) = a2[25].m128i_i8[12];
  LODWORD(v16) = a2[26].m128i_i32[0];
  a2[25].m128i_i8[12] = 0;
  *((_DWORD *)this + 104) = v16;
  *((_BYTE *)this + 420) = a2[26].m128i_i8[4];
  a2[26].m128i_i8[4] = 0;
  return this;
}

// ==================== 0x18016a408: Schema::VirtualMachines::Resources::Compute::Processor::operator=(Schema::VirtualMachines::Resources::Compute::Processor &&) ====================
__m128i *__fastcall Schema::VirtualMachines::Resources::Compute::Processor::operator=(__m128i *this, __m128i *a2)
{
  __int8 v3; // al
  __int64 v5; // rcx
  __int8 v6; // al
  __int64 v7; // rcx
  __int8 v8; // al
  __int64 v9; // rcx
  __int8 v10; // al
  __int32 v11; // ecx
  __int8 v12; // al
  __int32 v13; // ecx
  __int8 v14; // al
  __int32 v15; // ecx
  __int8 v16; // al
  __int32 v17; // ecx
  __int8 v18; // al
  __int32 v19; // ecx
  __int8 v20; // al
  __int8 v21; // cl
  __int8 v22; // al
  __int8 v23; // cl
  char v24; // bp
  __m128i v25; // xmm0
  char v26; // al
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *v27; // rcx
  char v28; // al
  __int8 v29; // al
  __int32 v30; // ecx
  __int8 v31; // al
  __int8 v32; // cl
  __int8 v33; // cl
  __int8 v34; // al
  char v35; // al
  _WORD *v36; // rax
  __int64 v37; // rax
  __int8 v38; // al
  __int8 v39; // cl
  __int8 v40; // al
  __int8 v41; // cl
  __int8 v42; // al
  __int32 v43; // ecx
  __int8 v44; // cl
  __int32 v45; // eax
  __m128i v47; // [rsp+20h] [rbp-38h] BYREF
  __int64 v48; // [rsp+30h] [rbp-28h]
  __int64 v49; // [rsp+38h] [rbp-20h]

  this->m128i_i32[0] = a2->m128i_i32[0];
  v3 = a2[1].m128i_i8[0];
  if ( v3 != 0 )
    v5 = a2->m128i_i64[1];
  else
    v5 = 0;
  *((_BYTE *)this + 16) = v3 != 0;
  this->m128i_i64[1] = v5;
  v6 = a2[2].m128i_i8[0];
  if ( v6 != 0 )
    v7 = a2[1].m128i_i64[1];
  else
    v7 = 0;
  *((_BYTE *)this + 32) = v6 != 0;
  *((_QWORD *)this + 3) = v7;
  v8 = a2[3].m128i_i8[0];
  if ( v8 != 0 )
    v9 = a2[2].m128i_i64[1];
  else
    v9 = 0;
  *((_BYTE *)this + 48) = v8 != 0;
  *((_QWORD *)this + 5) = v9;
  v10 = a2[3].m128i_i8[12];
  if ( v10 != 0 )
    v11 = a2[3].m128i_i32[2];
  else
    v11 = 0;
  *((_BYTE *)this + 60) = v10 != 0;
  *((_DWORD *)this + 14) = v11;
  *((_BYTE *)this + 64) = a2[4].m128i_i8[0];
  *((_BYTE *)this + 65) = a2[4].m128i_i8[1];
  v12 = a2[4].m128i_i8[8];
  if ( v12 != 0 )
    v13 = a2[4].m128i_i32[1];
  else
    v13 = 0;
  *((_BYTE *)this + 72) = v12 != 0;
  *((_DWORD *)this + 17) = v13;
  *((_BYTE *)this + 76) = a2[4].m128i_i8[12];
  v14 = a2[5].m128i_i8[4];
  if ( v14 != 0 )
    v15 = a2[5].m128i_i32[0];
  else
    v15 = 0;
  *((_BYTE *)this + 84) = v14 != 0;
  *((_DWORD *)this + 20) = v15;
  v16 = a2[5].m128i_i8[12];
  if ( v16 != 0 )
    v17 = a2[5].m128i_i32[2];
  else
    v17 = 0;
  *((_BYTE *)this + 92) = v16 != 0;
  *((_DWORD *)this + 22) = v17;
  *((_BYTE *)this + 96) = a2[6].m128i_i8[0];
  *((_BYTE *)this + 97) = a2[6].m128i_i8[1];
  *((_BYTE *)this + 98) = a2[6].m128i_i8[2];
  *((_BYTE *)this + 99) = a2[6].m128i_i8[3];
  *((_BYTE *)this + 100) = a2[6].m128i_i8[4];
  *((_BYTE *)this + 101) = a2[6].m128i_i8[5];
  *((_BYTE *)this + 102) = a2[6].m128i_i8[6];
  v18 = a2[6].m128i_i8[12];
  if ( v18 != 0 )
    v19 = a2[6].m128i_i32[2];
  else
    v19 = 0;
  *((_BYTE *)this + 108) = v18 != 0;
  *((_DWORD *)this + 26) = v19;
  *((_BYTE *)this + 112) = a2[7].m128i_i8[0];
  v20 = a2[7].m128i_i8[2];
  if ( v20 != 0 )
    v21 = a2[7].m128i_i8[1];
  else
    v21 = 0;
  *((_BYTE *)this + 114) = v20 != 0;
  *((_BYTE *)this + 113) = v21;
  v22 = a2[7].m128i_i8[4];
  if ( v22 != 0 )
    v23 = a2[7].m128i_i8[3];
  else
    v23 = 0;
  *((_BYTE *)this + 116) = v22 != 0;
  *((_BYTE *)this + 115) = v23;
  vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet>::operator=(
    (vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet> *)((char *)this + 120),
    (struct vmstd::optional<Schema::VirtualMachines::Resources::Compute::ProcessorFeatureSet> *)&a2[7].m128i_u64[1]);
  v24 = 1;
  if ( a2[18].m128i_i8[0] != 0 )
  {
    v25 = a2[17];
    v26 = 1;
  }
  else
  {
    v25 = 0;
    v26 = 0;
  }
  *(this + 17) = v25;
  *((_BYTE *)this + 288) = v26;
  *((_DWORD *)this + 73) = a2[18].m128i_i32[1];
  v27 = (std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)((char *)this + 296);
  if ( a2[20].m128i_i8[8] != 0 )
  {
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
      v27,
      (std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&a2[18].m128i_u64[1]);
    *((_DWORD *)this + 80) = a2[20].m128i_i32[0];
    v28 = 1;
  }
  else
  {
    v48 = 0;
    v49 = 0;
    v47 = 0;
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
      v27,
      (std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&v47);
    *((_DWORD *)this + 80) = v49;
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&v47);
    v28 = 0;
  }
  *((_BYTE *)this + 328) = v28;
  v29 = a2[21].m128i_i8[4];
  if ( v29 != 0 )
    v30 = a2[21].m128i_i32[0];
  else
    v30 = 0;
  *((_BYTE *)this + 340) = v29 != 0;
  *((_DWORD *)this + 84) = v30;
  v31 = a2[21].m128i_i8[9];
  if ( v31 != 0 )
    v32 = a2[21].m128i_i8[8];
  else
    v32 = 0;
  *((_BYTE *)this + 345) = v31 != 0;
  *((_BYTE *)this + 344) = v32;
  v33 = a2[21].m128i_i8[11];
  if ( v33 != 0 )
    v34 = a2[21].m128i_i8[10];
  else
    v34 = 0;
  *((_BYTE *)this + 346) = v34;
  *((_BYTE *)this + 347) = v33 != 0;
  if ( a2[24].m128i_i8[0] != 0 )
  {
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 22),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[22]);
    v35 = 1;
  }
  else
  {
    v36 = this + 22;
    if ( *((_QWORD *)this + 47) > 7u )
      v36 = *((_WORD **)this + 44);
    *((_QWORD *)this + 46) = 0;
    *v36 = 0;
    v35 = 0;
  }
  *((_BYTE *)this + 384) = v35;
  if ( a2[25].m128i_i8[0] != 0 )
  {
    v37 = a2[24].m128i_i64[1];
  }
  else
  {
    v37 = 0;
    v24 = 0;
  }
  *((_QWORD *)this + 49) = v37;
  *((_BYTE *)this + 400) = v24;
  v38 = a2[25].m128i_i8[5];
  if ( v38 != 0 )
    v39 = a2[25].m128i_i8[4];
  else
    v39 = 0;
  *((_BYTE *)this + 405) = v38 != 0;
  *((_BYTE *)this + 404) = v39;
  v40 = a2[25].m128i_i8[7];
  if ( v40 != 0 )
    v41 = a2[25].m128i_i8[6];
  else
    v41 = 0;
  *((_BYTE *)this + 407) = v40 != 0;
  *((_BYTE *)this + 406) = v41;
  v42 = a2[25].m128i_i8[12];
  if ( v42 != 0 )
    v43 = a2[25].m128i_i32[2];
  else
    v43 = 0;
  *((_BYTE *)this + 412) = v42 != 0;
  *((_DWORD *)this + 102) = v43;
  v44 = a2[26].m128i_i8[4];
  if ( v44 != 0 )
    v45 = a2[26].m128i_i32[0];
  else
    v45 = 0;
  *((_DWORD *)this + 104) = v45;
  *((_BYTE *)this + 420) = v44 != 0;
  return this;
}

