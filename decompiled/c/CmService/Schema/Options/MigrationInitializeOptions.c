// Binary: CmService.dll
// Group:  Schema/Options/MigrationInitializeOptions.c
// Functions: 2

// ==================== 0x180163dac: Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions(void) ====================
void __fastcall Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions(
        Schema::Options::MigrationInitializeOptions *this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 13);
  if ( v2 != nullptr )
  {
    v3 = (const std::nothrow_t *)(*((_QWORD *)this + 15) - (_QWORD)v2);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 = (const std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 13) = 0;
    *((_QWORD *)this + 14) = 0;
    *((_QWORD *)this + 15) = 0;
  }
}

// ==================== 0x18016a234: Schema::Options::MigrationInitializeOptions::operator=(Schema::Options::MigrationInitializeOptions &&) ====================
Schema::Options::MigrationInitializeOptions *__fastcall Schema::Options::MigrationInitializeOptions::operator=(
        Schema::Options::MigrationInitializeOptions *this,
        Schema::Options::MigrationInitializeOptions *a2)
{
  __int64 v3; // r10
  char v4; // si
  char v5; // al
  int v6; // ecx
  char v7; // dl
  bool v8; // r8
  std::vector<unsigned char, class std::allocator<unsigned char>> *v9; // rcx
  void *v10; // rcx
  const std::nothrow_t *v11; // rdx
  __m128i v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams>::operator=(
    (Schema::Options::MigrationInitializeOptions *)((char *)this + 8),
    (Schema::Options::MigrationInitializeOptions *)((char *)a2 + 8));
  v4 = 1;
  if ( *(_BYTE *)(v3 + 96) != 0 )
  {
    v5 = *(_BYTE *)(v3 + 92);
    if ( v5 != 0 )
      v6 = *(_DWORD *)(v3 + 88);
    else
      v6 = 0;
    v7 = 1;
    v8 = v5 != 0;
  }
  else
  {
    v7 = 0;
    v8 = false;
    v6 = 0;
  }
  *((_DWORD *)this + 22) = v6;
  *((_BYTE *)this + 92) = v8;
  v9 = (Schema::Options::MigrationInitializeOptions *)((char *)this + 104);
  *((_BYTE *)this + 96) = v7;
  *((_BYTE *)this + 100) = *(_BYTE *)(v3 + 100);
  *((_BYTE *)this + 101) = *(_BYTE *)(v3 + 101);
  *((_BYTE *)this + 102) = *(_BYTE *)(v3 + 102);
  *((_BYTE *)this + 103) = *(_BYTE *)(v3 + 103);
  if ( *(_BYTE *)(v3 + 128) != 0 )
  {
    std::vector<unsigned char>::operator=(
      v9,
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)(v3 + 104));
  }
  else
  {
    v14 = 0;
    v13 = 0;
    std::vector<unsigned char>::operator=(
      v9,
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)&v13);
    v10 = (void *)v13.m128i_i64[0];
    if ( v13.m128i_i64[0] != 0 )
    {
      v11 = (const std::nothrow_t *)(v14 - v13.m128i_i64[0]);
      if ( (unsigned __int64)(v14 - v13.m128i_i64[0]) >= 0x1000 )
      {
        v10 = *(void **)(v13.m128i_i64[0] - 8);
        v11 = (const std::nothrow_t *)((char *)v11 + 39);
        if ( (unsigned __int64)(v13.m128i_i64[0] - (_QWORD)v10 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v10, v11);
          __debugbreak();
        }
      }
      operator delete(v10, v11);
    }
    v4 = 0;
  }
  *((_BYTE *)this + 128) = v4;
  return this;
}

