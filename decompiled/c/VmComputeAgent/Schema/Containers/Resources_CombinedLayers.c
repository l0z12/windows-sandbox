// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Resources_CombinedLayers.c
// Functions: 2

// ==================== 0x1400a2e9c: Schema::Containers::Resources::CombinedLayers::CombinedLayers(Schema::Containers::Resources::CombinedLayers const &) ====================
// Hidden C++ exception states: #wind=4
Schema::Containers::Resources::CombinedLayers *__fastcall Schema::Containers::Resources::CombinedLayers::CombinedLayers(
        Schema::Containers::Resources::CombinedLayers *this,
        __m128i **a2)
{
  __m128i *v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rsi
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __m128i *v10; // rbp
  __m128i *v11; // rsi

  v4 = nullptr;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = 0x6DB6DB6DB6DB6DB7LL * (((char *)a2[1] - (char *)*a2) >> 3);
  if ( v5 != 0 )
  {
    if ( v5 > 0x492492492492492LL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v6 = 8 * (((char *)a2[1] - (char *)*a2) >> 3);
    if ( v6 < 0x1000 )
    {
      if ( v6 != 0 )
        v4 = (__m128i *)operator new(8 * (((char *)a2[1] - (char *)*a2) >> 3));
    }
    else
    {
      if ( v6 + 39 < v6 )
        __scrt_throw_std_bad_array_new_length();
      v7 = operator new(v6 + 39);
      if ( v7 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v8);
        __debugbreak();
      }
      v4 = (__m128i *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      v4[-1].m128i_i64[1] = (__int64)v7;
    }
    *(_QWORD *)this = v4;
    *((_QWORD *)this + 1) = v4;
    *((_QWORD *)this + 2) = (char *)v4 + v6;
    v10 = a2[1];
    if ( *a2 != v10 )
    {
      v11 = *a2 + 3;
      do
      {
        *v4 = v11[-3];
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v4[1],
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11[-2]);
        v4[3].m128i_i32[0] = v11->m128i_i32[0];
        v4[3].m128i_i32[1] = v11->m128i_i32[1];
        v4 = (__m128i *)((char *)v4 + 56);
        v11 = (__m128i *)((char *)v11 + 56);
      }
      while ( &v11[-3] != v10 );
    }
    *((_QWORD *)this + 1) = v4;
  }
  std::wstring::wstring(
    (Schema::Containers::Resources::CombinedLayers *)((char *)this + 24),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 3));
  std::wstring::wstring(
    (Schema::Containers::Resources::CombinedLayers *)((char *)this + 56),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 7));
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  return this;
}

// ==================== 0x1400a3048: Schema::Containers::Resources::CombinedLayers::~CombinedLayers(void) ====================
void __fastcall Schema::Containers::Resources::CombinedLayers::~CombinedLayers(
        Schema::Containers::Resources::CombinedLayers *this)
{
  std::wstring::~wstring((Schema::Containers::Resources::CombinedLayers *)((char *)this + 56));
  std::wstring::~wstring((Schema::Containers::Resources::CombinedLayers *)((char *)this + 24));
  std::vector<Schema::Common::Resources::Layer>::_Tidy(this);
}

