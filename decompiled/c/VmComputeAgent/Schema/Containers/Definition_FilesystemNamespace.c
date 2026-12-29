// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_FilesystemNamespace.c
// Functions: 3

// ==================== 0x14002acdc: Schema::Containers::Definition::FilesystemNamespace::FilesystemNamespace(Schema::Containers::Definition::FilesystemNamespace const &) ====================
// Hidden C++ exception states: #wind=7
struct Schema::Containers::Definition::FilesystemNamespace *__fastcall Schema::Containers::Definition::FilesystemNamespace::FilesystemNamespace(
        Schema::Containers::Definition::FilesystemNamespace *this,
        __m128i **a2)
{
  std::allocator<Schema::Containers::Definition::FilesystemLayer> *v4; // rcx
  Schema::Containers::Definition::FilesystemLayer **v5; // r15
  __m128i *v6; // rbx
  unsigned __int64 v7; // rdi
  Schema::Containers::Definition::FilesystemLayer *v8; // rax
  __m128i *v9; // rdi
  __m128i *v10; // r12
  __m128i *v11; // rsi
  __m128i **v12; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __m128i *v18; // rbx
  __m128i *v19; // r15
  __m128i *v20; // rsi
  unsigned __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  __m128i *v23; // [rsp+38h] [rbp-28h]
  __m128i *v24; // [rsp+40h] [rbp-20h]
  char *v25; // [rsp+48h] [rbp-18h]

  std::wstring::wstring(
    this,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  v5 = (Schema::Containers::Definition::FilesystemLayer **)((char *)this + 40);
  v6 = nullptr;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (a2[6] - a2[5]);
  if ( v7 != 0 )
  {
    if ( v7 > 0x555555555555555LL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v22 = 0xAAAAAAAAAAAAAAABuLL * (a2[6] - a2[5]);
    v8 = std::_Allocate_at_least_helper<std::allocator<Schema::Containers::Definition::FilesystemLayer>>(v4, &v22);
    *v5 = v8;
    *((_QWORD *)this + 6) = v8;
    *((_QWORD *)this + 7) = (char *)v8 + 48 * v7;
    v22 = (unsigned __int64)this + 40;
    v9 = (__m128i *)*v5;
    v10 = a2[6];
    v11 = a2[5];
    v23 = v9;
    v24 = v9;
    v25 = (char *)this + 40;
    while ( v11 != v10 )
    {
      *v9 = *v11;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9[1],
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11[1]);
      v9 += 3;
      v24 = v9;
      v11 += 3;
    }
    *((_QWORD *)this + 6) = v9;
  }
  v12 = (__m128i **)((char *)this + 64);
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  v13 = 0x6DB6DB6DB6DB6DB7LL * (((char *)a2[9] - (char *)a2[8]) >> 3);
  if ( v13 != 0 )
  {
    if ( v13 > 0x492492492492492LL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v14 = 8 * (((char *)a2[9] - (char *)a2[8]) >> 3);
    if ( v14 < 0x1000 )
    {
      if ( v14 != 0 )
        v6 = (__m128i *)operator new(8 * (((char *)a2[9] - (char *)a2[8]) >> 3));
    }
    else
    {
      if ( v14 + 39 < v14 )
        __scrt_throw_std_bad_array_new_length();
      v15 = operator new(v14 + 39);
      if ( v15 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v17, v16);
        __debugbreak();
      }
      v6 = (__m128i *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      v6[-1].m128i_i64[1] = (__int64)v15;
    }
    *v12 = v6;
    *((_QWORD *)this + 9) = v6;
    *((_QWORD *)this + 10) = (char *)v6 + v14;
    v22 = (unsigned __int64)this + 64;
    v18 = *v12;
    v19 = a2[9];
    v20 = a2[8];
    v23 = v18;
    v24 = v18;
    v25 = (char *)this + 64;
    while ( v20 != v19 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
      std::vector<std::wstring>::vector<std::wstring>(
        (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v18[2],
        (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v20[2]);
      v18 = (__m128i *)((char *)v18 + 56);
      v24 = v18;
      v20 = (__m128i *)((char *)v20 + 56);
    }
    *((_QWORD *)this + 9) = v18;
  }
  return this;
}

// ==================== 0x14002d9cc: Schema::Containers::Definition::FilesystemNamespace::~FilesystemNamespace(void) ====================
void __fastcall Schema::Containers::Definition::FilesystemNamespace::~FilesystemNamespace(
        Schema::Containers::Definition::FilesystemNamespace *this)
{
  std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 64));
  std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((Schema::Containers::Definition::FilesystemNamespace *)((char *)this + 40));
  std::wstring::~wstring(this);
}

// ==================== 0x14002fcf8: Schema::Containers::Definition::FilesystemNamespace::operator=(Schema::Containers::Definition::FilesystemNamespace &&) ====================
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

