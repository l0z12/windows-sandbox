// Binary: CmService.dll
// Group:  Container/Manager/Core_ContainerStorageInformation.c
// Functions: 1

// ==================== 0x180081c30: Container::Manager::Core::ContainerStorageInformation::operator=(Container::Manager::Core::ContainerStorageInformation &&) ====================
struct Container::Manager::Core::ContainerStorageInformation *__fastcall Container::Manager::Core::ContainerStorageInformation::operator=(
        Container::Manager::Core::ContainerStorageInformation *this,
        struct Container::Manager::Core::ContainerStorageInformation *a2)
{
  void **v4; // rcx
  void **v5; // rbx
  char v6; // al
  __m128i *v7; // rdx
  __m128i *v8; // r8

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  utl::optional<Csl::Path>::operator=(
    (Container::Manager::Core::ContainerStorageInformation *)((char *)this + 8),
    (struct Container::Manager::Core::ContainerStorageInformation *)((char *)a2 + 8));
  v4 = (void **)((char *)a2 + 48);
  v5 = (void **)((char *)this + 48);
  v6 = *((_BYTE *)this + 80);
  if ( *((_BYTE *)a2 + 80) != 0 )
  {
    if ( v6 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (Container::Manager::Core::ContainerStorageInformation *)((char *)this + 48),
        (struct Container::Manager::Core::ContainerStorageInformation *)((char *)a2 + 48));
    }
    else
    {
      v7 = (__m128i *)((char *)a2 + 64);
      v8 = (__m128i *)((char *)this + 64);
      if ( *((struct Container::Manager::Core::ContainerStorageInformation **)a2 + 6) == (struct Container::Manager::Core::ContainerStorageInformation *)((char *)a2 + 64) )
      {
        *v5 = v8;
        *((_QWORD *)this + 7) = (char *)v5 + 2 * ((*((_QWORD *)a2 + 7) - ((_QWORD)a2 + 48) - 16LL) >> 1) + 16;
        *v8 = *v7;
      }
      else
      {
        *v5 = *v4;
        *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
        v8->m128i_i64[0] = v7->m128i_i64[0];
      }
      *v4 = v7;
      *((_QWORD *)a2 + 7) = v7;
      v7->m128i_i16[0] = 0;
      *((_BYTE *)this + 80) = 1;
    }
  }
  else if ( v6 != 0 )
  {
    if ( *((Container::Manager::Core::ContainerStorageInformation **)this + 6) != (Container::Manager::Core::ContainerStorageInformation *)((char *)this + 64) )
      operator delete(*v5, (const std::nothrow_t *)&std::nothrow);
    *((_BYTE *)this + 80) = 0;
  }
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
  *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
  return this;
}

