// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_BindingEntryConfiguration.c
// Functions: 3

// ==================== 0x180081a38: Container::Manager::Core::Details::BindingEntryConfiguration::~BindingEntryConfiguration(void) ====================
void __fastcall Container::Manager::Core::Details::BindingEntryConfiguration::~BindingEntryConfiguration(
        Container::Manager::Core::Details::BindingEntryConfiguration *this)
{
  char *v2; // rcx

  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,Container::Manager::Core::Details::BindMapping>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,Container::Manager::Core::Details::BindMapping>>,0>::clear((Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)this + 64));
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)this + 40));
  v2 = *((char **)this + 1);
  if ( v2 != (char *)this + 24 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x1801024a0: Container::Manager::Core::Details::BindingEntryConfiguration::BindingEntryConfiguration(Container::Manager::Core::Details::BindingEntryConfiguration &&) ====================
struct Container::Manager::Core::Details::BindingEntryConfiguration *__fastcall Container::Manager::Core::Details::BindingEntryConfiguration::BindingEntryConfiguration(
        Container::Manager::Core::Details::BindingEntryConfiguration *this,
        struct Container::Manager::Core::Details::BindingEntryConfiguration *a2)
{
  __m128i **v4; // rcx
  __m128i *v5; // rax
  __m128i *v6; // r8
  __m128i *v7; // rdx
  _QWORD *v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rdx

  *(_BYTE *)this = *(_BYTE *)a2;
  v4 = (__m128i **)((char *)a2 + 8);
  v5 = *((__m128i **)a2 + 1);
  v6 = (__m128i *)((char *)a2 + 24);
  v7 = (__m128i *)((char *)this + 24);
  if ( v5 == v6 )
  {
    *((_QWORD *)this + 1) = v7;
    *((_QWORD *)this + 2) = (char *)this + 2 * (((char *)v4[1] - (char *)v4 - 16) >> 1) + 24;
    *v7 = *v6;
  }
  else
  {
    *((_QWORD *)this + 1) = v5;
    *((_QWORD *)this + 2) = v4[1];
    v7->m128i_i64[0] = v6->m128i_i64[0];
  }
  *v4 = v6;
  v6->m128i_i16[0] = 0;
  v8 = (_QWORD *)((char *)a2 + 64);
  v4[1] = v6;
  v9 = (unsigned __int64)this + 64;
  *((_QWORD *)this + 5) = v4[4];
  *((_QWORD *)this + 6) = v4[5];
  *((_QWORD *)this + 7) = v4[6];
  v4[4] = (__m128i *)-1LL;
  v4[5] = (__m128i *)-1LL;
  v4[6] = (__m128i *)-1LL;
  if ( (_QWORD *)v8[2] == v8 )
  {
    *(_QWORD *)v9 = v9;
    *((_QWORD *)this + 9) = (char *)this + 64;
    *((_QWORD *)this + 10) = (char *)this + 64;
    *((_QWORD *)this + 11) = 0;
  }
  else
  {
    v10 = v8[3];
    *(_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFEuLL) = v9 | 1;
    *(_OWORD *)v9 = *(_OWORD *)v8;
    *((_QWORD *)this + 10) = v8[2];
    *((_QWORD *)this + 11) = v10;
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    v8[3] = 0;
  }
  return this;
}

// ==================== 0x1801028b4: Container::Manager::Core::Details::BindingEntryConfiguration::operator=(Container::Manager::Core::Details::BindingEntryConfiguration &&) ====================
Container::Manager::Core::Details::BindingEntryConfiguration *__fastcall Container::Manager::Core::Details::BindingEntryConfiguration::operator=(
        Container::Manager::Core::Details::BindingEntryConfiguration *this,
        Container::Manager::Core::Details::BindingEntryConfiguration *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx

  *(_BYTE *)this = *(_BYTE *)a2;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)this + 8),
    (Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)a2 + 8));
  v4 = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)a2 + 6);
  v6 = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 5) = -1;
  *((_QWORD *)a2 + 6) = -1;
  *((_QWORD *)a2 + 7) = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)this + 40));
  *((_QWORD *)this + 5) = v4;
  *((_QWORD *)this + 6) = v5;
  *((_QWORD *)this + 7) = v6;
  utl::map<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Container::Manager::Core::Details::BindMapping,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,Container::Manager::Core::Details::BindMapping>>>::operator=(
    (Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)this + 64),
    (Container::Manager::Core::Details::BindingEntryConfiguration *)((char *)a2 + 64));
  return this;
}

