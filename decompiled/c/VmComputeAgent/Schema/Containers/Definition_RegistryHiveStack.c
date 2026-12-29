// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_RegistryHiveStack.c
// Functions: 2

// ==================== 0x14002bcb8: Schema::Containers::Definition::RegistryHiveStack::RegistryHiveStack(Schema::Containers::Definition::RegistryHiveStack const &) ====================
// Hidden C++ exception states: #wind=8
struct Schema::Containers::Definition::RegistryHiveStack *__fastcall Schema::Containers::Definition::RegistryHiveStack::RegistryHiveStack(
        Schema::Containers::Definition::RegistryHiveStack *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdi
  unsigned __int64 v5; // rdx
  __m128i *v6; // rbx
  __m128i *v7; // r12
  __m128i *v8; // r14
  __m128i *v9; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v10; // rsi
  unsigned __int64 v11; // rbx
  size_t v12; // rbx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // r14
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *i; // rdi

  std::wstring::wstring(
    this,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2);
  v4 = nullptr;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a2[5] - a2[4]) >> 5);
  if ( v5 != 0 )
  {
    if ( v5 > 0x2AAAAAAAAAAAAAALL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    std::vector<Schema::Containers::Definition::RegistryLayer>::_Buy_raw(
      (Schema::Containers::Definition::RegistryHiveStack *)((char *)this + 32),
      v5);
    v6 = *((__m128i **)this + 4);
    v7 = (__m128i *)a2[5];
    v8 = (__m128i *)a2[4];
    if ( v8 != v7 )
    {
      v9 = v8 + 4;
      do
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9[-4]);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6[2],
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9[-2]);
        v6[4] = *v9;
        v6[5].m128i_i8[0] = v9[1].m128i_i8[0];
        v6[5].m128i_i8[1] = v9[1].m128i_i8[1];
        v6[5].m128i_i8[2] = v9[1].m128i_i8[2];
        v6[5].m128i_i8[3] = v9[1].m128i_i8[3];
        v6[5].m128i_i8[4] = v9[1].m128i_i8[4];
        v6[5].m128i_i64[1] = v9[1].m128i_i64[1];
        v6 += 6;
        v9 += 6;
      }
      while ( &v9[-4] != v7 );
    }
    *((_QWORD *)this + 5) = v6;
  }
  std::vector<Schema::Containers::Definition::RegistryMakeKey>::vector<Schema::Containers::Definition::RegistryMakeKey>(
    (Schema::Containers::Definition::RegistryHiveStack *)((char *)this + 56),
    (const std::vector<struct Schema::Containers::Definition::RegistryMakeKey, class std::allocator<struct Schema::Containers::Definition::RegistryMakeKey>> *)(a2 + 7));
  v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)((char *)this + 80);
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  v11 = (a2[11] - a2[10]) >> 5;
  if ( v11 != 0 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v12 = 32 * v11;
    if ( v12 < 0x1000 )
    {
      if ( v12 != 0 )
        v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operator new(v12);
    }
    else
    {
      if ( v12 + 39 < v12 )
        __scrt_throw_std_bad_array_new_length();
      v13 = operator new(v12 + 39);
      if ( v13 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v15, v14);
        __debugbreak();
      }
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v4 - 1) = v13;
    }
    *v10 = v4;
    *((_QWORD *)this + 11) = v4;
    *((_QWORD *)this + 12) = (char *)v4 + v12;
    v16 = *v10;
    v17 = a2[11];
    for ( i = a2[10];
          i != v17;
          i = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)i + 32) )
    {
      std::wstring::wstring(v16, i);
      v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v16 + 32);
    }
    *((_QWORD *)this + 11) = v16;
  }
  return this;
}

// ==================== 0x140030858: Schema::Containers::Definition::RegistryHiveStack::operator=(Schema::Containers::Definition::RegistryHiveStack const &) ====================
Schema::Containers::Definition::RegistryHiveStack *__fastcall Schema::Containers::Definition::RegistryHiveStack::operator=(
        Schema::Containers::Definition::RegistryHiveStack *this,
        const Schema::Containers::Definition::RegistryHiveStack *a2)
{
  const Schema::Containers::Definition::RegistryHiveStack *v2; // rbx

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::Containers::Definition::RegistryHiveStack **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  if ( (char *)this + 32 != (char *)v2 + 32 )
    std::vector<Schema::Containers::Definition::RegistryLayer>::_Assign_counted_range<Schema::Containers::Definition::RegistryLayer *>(
      (Schema::Containers::Definition::RegistryHiveStack *)((char *)this + 32),
      *((struct Schema::Containers::Definition::RegistryLayer **)v2 + 4),
      0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v2 + 5) - *((_QWORD *)v2 + 4)) >> 5));
  if ( (char *)this + 56 != (char *)v2 + 56 )
    std::vector<Schema::Containers::Definition::RegistryMakeKey>::_Assign_counted_range<Schema::Containers::Definition::RegistryMakeKey *>(
      (Schema::Containers::Definition::RegistryHiveStack *)((char *)this + 56),
      *((struct Schema::Containers::Definition::RegistryMakeKey **)v2 + 7),
      0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)v2 + 8) - *((_QWORD *)v2 + 7)) >> 3));
  if ( (char *)this + 80 != (char *)v2 + 80 )
    std::vector<Schema::Containers::Definition::RegistryDeleteKey>::_Assign_counted_range<Schema::Containers::Definition::RegistryDeleteKey *>(
      (Schema::Containers::Definition::RegistryHiveStack *)((char *)this + 80),
      *((struct Schema::Containers::Definition::RegistryDeleteKey **)v2 + 10),
      (__int64)(*((_QWORD *)v2 + 11) - *((_QWORD *)v2 + 10)) >> 5);
  return this;
}

