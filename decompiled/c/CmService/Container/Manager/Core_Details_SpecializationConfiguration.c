// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SpecializationConfiguration.c
// Functions: 2

// ==================== 0x18003ee00: Container::Manager::Core::Details::SpecializationConfiguration::~SpecializationConfiguration(void) ====================
void __fastcall Container::Manager::Core::Details::SpecializationConfiguration::~SpecializationConfiguration(
        Container::Manager::Core::Details::SpecializationConfiguration *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = *((char **)this + 19);
  if ( v2 != (char *)this + 168 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  v3 = *((char **)this + 15);
  if ( v3 != (char *)this + 136 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  v4 = *((char **)this + 11);
  if ( v4 != (char *)this + 104 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 48));
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 16));
}

// ==================== 0x1800c22a4: Container::Manager::Core::Details::SpecializationConfiguration::operator=(Container::Manager::Core::Details::SpecializationConfiguration &&) ====================
struct Container::Manager::Core::Details::SpecializationConfiguration *__fastcall Container::Manager::Core::Details::SpecializationConfiguration::operator=(
        Container::Manager::Core::Details::SpecializationConfiguration *this,
        struct Container::Manager::Core::Details::SpecializationConfiguration *a2)
{
  *(__m128i *)this = *(__m128i *)a2;
  utl::set<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::operator=(
    (Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 16),
    (struct Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 16));
  utl::set<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::operator=(
    (Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 48),
    (struct Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 48));
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 81) = *((_BYTE *)a2 + 81);
  *((_BYTE *)this + 82) = *((_BYTE *)a2 + 82);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 88),
    (struct Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 88));
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 120),
    (struct Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 120));
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Core::Details::SpecializationConfiguration *)((char *)this + 152),
    (struct Container::Manager::Core::Details::SpecializationConfiguration *)((char *)a2 + 152));
  return this;
}

