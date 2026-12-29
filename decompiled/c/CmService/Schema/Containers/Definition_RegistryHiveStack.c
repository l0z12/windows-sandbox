// Binary: CmService.dll
// Group:  Schema/Containers/Definition_RegistryHiveStack.c
// Functions: 1

// ==================== 0x18015ffdc: Schema::Containers::Definition::RegistryHiveStack::RegistryHiveStack(Schema::Containers::Definition::RegistryHiveStack const &) ====================
// Hidden C++ exception states: #wind=8
struct Schema::Containers::Definition::RegistryHiveStack *__fastcall Schema::Containers::Definition::RegistryHiveStack::RegistryHiveStack(
        Schema::Containers::Definition::RegistryHiveStack *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **a2)
{
  __m128i **v4; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __m128i *v11; // rax
  __m128i *v12; // rdi
  __m128i *v13; // r12
  __m128i *v14; // r14
  __m128i *v15; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v16; // rsi
  unsigned __int64 v17; // rdi
  size_t v18; // rdi
  void *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // r14
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *i; // rdi

  std::wstring::wstring(
    this,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2);
  v4 = (__m128i **)((char *)this + 32);
  v5 = nullptr;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a2[5] - a2[4]) >> 5);
  if ( v6 != 0 )
  {
    if ( v6 > 0x2AAAAAAAAAAAAAALL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v7 = 32 * ((a2[5] - a2[4]) >> 5);
    if ( v7 < 0x1000 )
    {
      if ( v7 != 0 )
        v11 = (__m128i *)DName::operator+=(32 * ((a2[5] - a2[4]) >> 5));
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
    *((_QWORD *)this + 5) = v11;
    *((_QWORD *)this + 6) = &v11[v7 / 0x10];
    v12 = *v4;
    v13 = (__m128i *)a2[5];
    v14 = (__m128i *)a2[4];
    if ( v14 != v13 )
    {
      v15 = v14 + 4;
      do
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15[-4]);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12[2],
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15[-2]);
        v12[4] = *v15;
        v12[5].m128i_i8[0] = v15[1].m128i_i8[0];
        v12[5].m128i_i8[1] = v15[1].m128i_i8[1];
        v12[5].m128i_i8[2] = v15[1].m128i_i8[2];
        v12[5].m128i_i8[3] = v15[1].m128i_i8[3];
        v12[5].m128i_i8[4] = v15[1].m128i_i8[4];
        v12[5].m128i_i64[1] = v15[1].m128i_i64[1];
        v12 += 6;
        v15 += 6;
      }
      while ( &v15[-4] != v13 );
    }
    *((_QWORD *)this + 5) = v12;
  }
  std::vector<Schema::Containers::Definition::RegistryMakeKey>::vector<Schema::Containers::Definition::RegistryMakeKey>(
    (Schema::Containers::Definition::RegistryHiveStack *)((char *)this + 56),
    (const std::vector<struct Schema::Containers::Definition::RegistryMakeKey, class std::allocator<struct Schema::Containers::Definition::RegistryMakeKey>> *)(a2 + 7));
  v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)((char *)this + 80);
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  v17 = (a2[11] - a2[10]) >> 5;
  if ( v17 != 0 )
  {
    if ( v17 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v18 = 32 * v17;
    if ( v18 < 0x1000 )
    {
      if ( v18 != 0 )
        v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)DName::operator+=(v18);
    }
    else
    {
      if ( v18 + 39 < v18 )
        __scrt_throw_std_bad_array_new_length();
      v19 = DName::operator+=(v18 + 39);
      if ( v19 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v21, v20);
        __debugbreak();
      }
      v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v19 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v5 - 1) = v19;
    }
    *v16 = v5;
    *((_QWORD *)this + 11) = v5;
    *((_QWORD *)this + 12) = (char *)v5 + v18;
    v22 = *v16;
    v23 = a2[11];
    for ( i = a2[10];
          i != v23;
          i = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)i + 32) )
    {
      std::wstring::wstring(v22, i);
      v22 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v22 + 32);
    }
    *((_QWORD *)this + 11) = v22;
  }
  return this;
}

