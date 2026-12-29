// Binary: CmService.dll
// Group:  Schema/Containers/Definition_FilesystemNamespace.c
// Functions: 2

// ==================== 0x18015e29c: Schema::Containers::Definition::FilesystemNamespace::FilesystemNamespace(Schema::Containers::Definition::FilesystemNamespace const &) ====================
// Hidden C++ exception states: #wind=7
struct Schema::Containers::Definition::FilesystemNamespace *__fastcall Schema::Containers::Definition::FilesystemNamespace::FilesystemNamespace(
        Schema::Containers::Definition::FilesystemNamespace *this,
        __m128i **a2)
{
  __m128i **v4; // r14
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __m128i *v11; // rax
  __m128i *v12; // rdi
  __m128i *v13; // r12
  __m128i *i; // rsi
  __int64 *v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  void *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __m128i *v22; // r14
  __m128i *j; // rsi

  std::wstring::wstring(
    this,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  v4 = (__m128i **)((char *)this + 40);
  v5 = nullptr;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v6 = 0xAAAAAAAAAAAAAAABuLL * (a2[6] - a2[5]);
  if ( v6 != 0 )
  {
    if ( v6 > 0x555555555555555LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v7 = 16 * (a2[6] - a2[5]);
    if ( v7 < 0x1000 )
    {
      if ( v7 != 0 )
        v11 = (__m128i *)DName::operator+=(16 * (a2[6] - a2[5]));
      else
        v11 = nullptr;
    }
    else
    {
      if ( v7 + 39 < v7 )
        __scrt_throw_std_bad_array_new_length();
      v8 = DName::operator+=(v7 + 39);
      v10 = (__int64)v8;
      if ( v8 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v9);
        __debugbreak();
      }
      v11 = (__m128i *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      v11[-1].m128i_i64[1] = v10;
    }
    *v4 = v11;
    *((_QWORD *)this + 6) = v11;
    *((_QWORD *)this + 7) = &v11[v7 / 0x10];
    v12 = *v4;
    v13 = a2[6];
    for ( i = a2[5]; i != v13; i += 3 )
    {
      *v12 = *i;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12[1],
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&i[1]);
      v12 += 3;
    }
    *((_QWORD *)this + 6) = v12;
  }
  v15 = (__int64 *)((char *)this + 64);
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  v16 = 0x6DB6DB6DB6DB6DB7LL * (((char *)a2[9] - (char *)a2[8]) >> 3);
  if ( v16 != 0 )
  {
    if ( v16 > 0x492492492492492LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v17 = 8 * (((char *)a2[9] - (char *)a2[8]) >> 3);
    if ( v17 < 0x1000 )
    {
      if ( v17 != 0 )
        v5 = DName::operator+=(8 * (((char *)a2[9] - (char *)a2[8]) >> 3));
    }
    else
    {
      if ( v17 + 39 < v17 )
        __scrt_throw_std_bad_array_new_length();
      v18 = DName::operator+=(v17 + 39);
      if ( v18 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v20, v19);
        __debugbreak();
      }
      v5 = (_QWORD *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v18;
    }
    *v15 = (__int64)v5;
    *((_QWORD *)this + 9) = v5;
    *((_QWORD *)this + 10) = &v5[v17 / 8];
    v21 = *v15;
    v22 = a2[9];
    for ( j = a2[8]; j != v22; j = (__m128i *)((char *)j + 56) )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)j);
      std::vector<std::wstring>::vector<std::wstring>(
        (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v21 + 32),
        (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&j[2]);
      v21 += 56;
    }
    *((_QWORD *)this + 9) = v21;
  }
  return this;
}

// ==================== 0x180169900: Schema::Containers::Definition::FilesystemNamespace::operator=(Schema::Containers::Definition::FilesystemNamespace &&) ====================
Schema::Containers::Definition::FilesystemNamespace *__fastcall Schema::Containers::Definition::FilesystemNamespace::operator=(
        Schema::Containers::Definition::FilesystemNamespace *this,
        Schema::Containers::Definition::FilesystemNamespace *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx

  std::wstring::operator=(this, a2);
  v4 = (_QWORD *)((char *)a2 + 40);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  if ( (char *)this + 40 != (char *)a2 + 40 )
  {
    std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 40));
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
    std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 64));
    *((_QWORD *)this + 8) = *v5;
    *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
    *v5 = 0;
    *((_QWORD *)a2 + 9) = 0;
    *((_QWORD *)a2 + 10) = 0;
  }
  return this;
}

