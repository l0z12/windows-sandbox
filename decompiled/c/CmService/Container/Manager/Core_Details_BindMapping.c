// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_BindMapping.c
// Functions: 3

// ==================== 0x180081678: Container::Manager::Core::Details::BindMapping::BindMapping(Container::Manager::Core::Details::BindMapping &&) ====================
struct Container::Manager::Core::Details::BindMapping *__fastcall Container::Manager::Core::Details::BindMapping::BindMapping(
        Container::Manager::Core::Details::BindMapping *this,
        struct Container::Manager::Core::Details::BindMapping *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9
  __m128i *v4; // r9
  __m128i **v5; // r8
  __m128i *v6; // rdx

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Core::Details::BindMapping **)a2 == (struct Container::Manager::Core::Details::BindMapping *)((char *)a2 + 16) )
  {
    *(_QWORD *)this = v3;
    *((_QWORD *)this + 1) = (char *)this + 2 * ((*((_QWORD *)a2 + 1) - (_QWORD)a2 - 16LL) >> 1) + 16;
    *v3 = *v2;
  }
  else
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    v3->m128i_i64[0] = v2->m128i_i64[0];
  }
  *(_QWORD *)a2 = v2;
  v4 = (__m128i *)((char *)this + 72);
  *((_QWORD *)a2 + 1) = v2;
  v2->m128i_i16[0] = 0;
  v5 = (__m128i **)((char *)a2 + 56);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 4) = -1;
  *((_QWORD *)a2 + 5) = -1;
  *((_QWORD *)a2 + 6) = -1;
  v6 = (__m128i *)((char *)a2 + 72);
  if ( *v5 == v6 )
  {
    *((_QWORD *)this + 7) = v4;
    *((_QWORD *)this + 8) = (char *)this + 2 * (((char *)v5[1] - (char *)v5 - 16) >> 1) + 72;
    *v4 = *v6;
  }
  else
  {
    *((_QWORD *)this + 7) = *v5;
    *((_QWORD *)this + 8) = v5[1];
    v4->m128i_i64[0] = v6->m128i_i64[0];
  }
  *v5 = v6;
  v5[1] = v6;
  v6->m128i_i16[0] = 0;
  return this;
}

// ==================== 0x1800819e8: Container::Manager::Core::Details::BindMapping::~BindMapping(void) ====================
void __fastcall Container::Manager::Core::Details::BindMapping::~BindMapping(
        Container::Manager::Core::Details::BindMapping *this)
{
  char *v2; // rcx

  v2 = *((char **)this + 7);
  if ( v2 != (char *)this + 72 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::BindMapping *)((char *)this + 32));
  if ( *(Container::Manager::Core::Details::BindMapping **)this != (Container::Manager::Core::Details::BindMapping *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180102830: Container::Manager::Core::Details::BindMapping::operator=(Container::Manager::Core::Details::BindMapping &&) ====================
Container::Manager::Core::Details::BindMapping *__fastcall Container::Manager::Core::Details::BindMapping::operator=(
        Container::Manager::Core::Details::BindMapping *this,
        Container::Manager::Core::Details::BindMapping *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx

  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(this, a2);
  v4 = *((_QWORD *)a2 + 4);
  v5 = *((_QWORD *)a2 + 5);
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 4) = -1;
  *((_QWORD *)a2 + 5) = -1;
  *((_QWORD *)a2 + 6) = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::BindMapping *)((char *)this + 32));
  *((_QWORD *)this + 4) = v4;
  *((_QWORD *)this + 5) = v5;
  *((_QWORD *)this + 6) = v6;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Core::Details::BindMapping *)((char *)this + 56),
    (Container::Manager::Core::Details::BindMapping *)((char *)a2 + 56));
  return this;
}

