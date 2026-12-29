// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerCredentials.c
// Functions: 1

// ==================== 0x1400dff24: ComputeService::ContainerCredentials::ConfigureCcgRegistryChanges(ushort const *,Schema::Registry::RegistryChanges &,Schema::Containers::CredentialGuard::ContainerCredentialGuardState const &) ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::ContainerCredentials::ConfigureCcgRegistryChanges(
        ComputeService::ContainerCredentials *this,
        ComputeService::ContainerDefinition *a2,
        Schema::Registry::RegistryChanges *a3,
        const Schema::Containers::CredentialGuard::ContainerCredentialGuardState *a4)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r9
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rdx
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  const std::vector<unsigned char, class std::allocator<unsigned char>> *v14; // r9
  _QWORD v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v19[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  __int128 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  __int128 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  __int64 v28; // [rsp+D0h] [rbp-30h]
  __int128 v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  __int128 v32; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v33; // [rsp+108h] [rbp+8h]
  __int64 v34; // [rsp+110h] [rbp+10h]
  char v35; // [rsp+118h] [rbp+18h]
  __m128i v36; // [rsp+120h] [rbp+20h]
  __int128 v37; // [rsp+130h] [rbp+30h]
  __int128 v38; // [rsp+140h] [rbp+40h] BYREF
  __m128i v39; // [rsp+150h] [rbp+50h] BYREF
  __int128 v40; // [rsp+160h] [rbp+60h]
  __m128i v41; // [rsp+170h] [rbp+70h]
  __int128 v42; // [rsp+180h] [rbp+80h]
  __m128i v43; // [rsp+190h] [rbp+90h]
  char v44; // [rsp+1A0h] [rbp+A0h]
  char v45; // [rsp+1A8h] [rbp+A8h]
  _BYTE v46[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v47; // [rsp+1C0h] [rbp+C0h]
  _BYTE v48[32]; // [rsp+1D0h] [rbp+D0h] BYREF

  v16 = 0;
  v17 = 0;
  memset_0(v19, 0, 0xB8u);
  v18 = 0;
  v19[0] = 0;
  v19[1] = 7;
  LOWORD(v18) = 0;
  v20 = 0;
  v21 = 0;
  v22 = 7;
  LOWORD(v20) = 0;
  v23 = 0;
  v24 = 0;
  v25 = 7;
  LOWORD(v23) = 0;
  v26 = 0;
  v27 = 0;
  v28 = 7;
  LOWORD(v26) = 0;
  v29 = 0;
  v30 = 0;
  v31 = 7;
  LOWORD(v29) = 0;
  v32 = 0;
  v33 = 0;
  v34 = 7;
  LOWORD(v32) = 0;
  v35 = 0;
  memset_0(&v38, 0, 0x70u);
  v36 = 0;
  v37 = 0u;
  memset_0(&v39, 0, 0x58u);
  v38 = 0;
  v39 = (__m128i)_xmm;
  LOWORD(v38) = 0;
  v40 = 0;
  v41 = (__m128i)_xmm;
  LOWORD(v40) = 0;
  v42 = 0;
  v43 = (__m128i)_xmm;
  LOWORD(v42) = 0;
  v44 = 0;
  v45 = 0;
  ComputeService::ContainerCredentials::Details::CheckExtraCredentialSpecs(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46,
    (unsigned __int16 *)this);
  if ( *((_QWORD *)a3 + 10) != 0 )
  {
    v8 = (Schema::Registry::RegistryChanges *)((char *)a3 + 64);
    v9 = (_QWORD *)((char *)a3 + 64);
  }
  else
  {
    if ( v47 == 0 )
      goto LABEL_9;
    v8 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46;
    v9 = (_QWORD *)((char *)a3 + 64);
  }
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48,
    v8);
  v10 = v9;
  if ( v9[3] > 7u )
    v10 = (_QWORD *)*v9;
  v11 = v9[2];
  v15[0] = v10;
  v15[1] = v11;
  ComputeService::MarshalUtilities::FromJsonThrow<CCGSchema::CredentialSpecType>(v15, &v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
LABEL_9:
  if ( v35 != 0 )
    ComputeService::ContainerDefinition::AddEDJRegKeys(
      a2,
      (Schema::Registry::RegistryChanges *)&v32,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18,
      v7);
  v12 = off_140123B18[*((unsigned int *)a3 + 14)];
  memset(v15, 0, sizeof(v15));
  v13 = -1;
  do
    ++v13;
  while ( v12[v13] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    v12,
    v13);
  ComputeService::ContainerDefinition::AddCCGRegKeys(a2, (Schema::Registry::RegistryChanges *)v15, a3, v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
  CCGSchema::CredentialSpecType::~CredentialSpecType((CCGSchema::CredentialSpecType *)&v16);
}

