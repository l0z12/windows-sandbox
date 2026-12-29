// Binary: CmService.dll
// Group:  Container/Manager/Hcs_NetworkAdapter.c
// Functions: 1

// ==================== 0x180120960: Container::Manager::Hcs::NetworkAdapter::NetworkAdapter(Container::Manager::Hcs::NetworkAdapter &&) ====================
__m128i *__fastcall Container::Manager::Hcs::NetworkAdapter::NetworkAdapter(__m128i *this, __m128i *a2)
{
  char *v3; // rcx

  v3 = (char *)(this + 2);
  *(_QWORD *)v3 = v3 + 16;
  *((_QWORD *)v3 + 1) = v3 + 16;
  *((_WORD *)v3 + 8) = 0;
  *this = 0;
  *((_OWORD *)this + 1) = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
    *(this + 1) = a2[1];
    a2[1] = 0;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v3,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&a2[2]);
  }
  return this;
}

