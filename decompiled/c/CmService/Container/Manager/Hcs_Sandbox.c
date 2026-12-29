// Binary: CmService.dll
// Group:  Container/Manager/Hcs_Sandbox.c
// Functions: 1

// ==================== 0x180091164: Container::Manager::Hcs::Sandbox::operator=(Container::Manager::Hcs::Sandbox &&) ====================
struct Container::Manager::Hcs::Sandbox *__fastcall Container::Manager::Hcs::Sandbox::operator=(
        Container::Manager::Hcs::Sandbox *this,
        struct Container::Manager::Hcs::Sandbox *a2)
{
  __m128i *v2; // rbx
  char v4; // al
  __m128i *v5; // rdx
  __m128i *v7; // rcx
  __m128i *v8; // r8
  void **v9; // rcx
  void **v10; // rbx
  char v11; // al
  __m128i *v12; // rdx
  __m128i *v13; // r8

  v2 = (__m128i *)((char *)this + 8);
  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = *((_BYTE *)this + 40);
  v5 = (__m128i *)((char *)a2 + 8);
  if ( v5[2].m128i_i8[0] != 0 )
  {
    if ( v4 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (Container::Manager::Hcs::Sandbox *)((char *)this + 8),
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5);
    }
    else
    {
      v7 = v5 + 1;
      v8 = v2 + 1;
      if ( (__m128i *)v5->m128i_i64[0] == &v5[1] )
      {
        v2->m128i_i64[0] = (__int64)v8;
        v2->m128i_i64[1] = (__int64)v2[1].m128i_i64 + 2 * ((v5->m128i_i64[1] - (__int64)v5 - 16) >> 1);
        *v8 = *v7;
      }
      else
      {
        v2->m128i_i64[0] = v5->m128i_i64[0];
        v2->m128i_i64[1] = v5->m128i_i64[1];
        v8->m128i_i64[0] = v7->m128i_i64[0];
      }
      v5->m128i_i64[0] = (__int64)v7;
      v5->m128i_i64[1] = (__int64)v7;
      v7->m128i_i16[0] = 0;
      v2[2].m128i_i8[0] = 1;
    }
  }
  else if ( v4 != 0 )
  {
    if ( *((Container::Manager::Hcs::Sandbox **)this + 1) != (Container::Manager::Hcs::Sandbox *)((char *)this + 24) )
      operator delete((void *)v2->m128i_i64[0], (const std::nothrow_t *)&std::nothrow);
    v2[2].m128i_i8[0] = 0;
  }
  v9 = (void **)((char *)a2 + 48);
  v10 = (void **)((char *)this + 48);
  v11 = *((_BYTE *)this + 80);
  if ( *((_BYTE *)a2 + 80) != 0 )
  {
    if ( v11 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (Container::Manager::Hcs::Sandbox *)((char *)this + 48),
        (struct Container::Manager::Hcs::Sandbox *)((char *)a2 + 48));
    }
    else
    {
      v12 = (__m128i *)((char *)a2 + 64);
      v13 = (__m128i *)((char *)this + 64);
      if ( *((struct Container::Manager::Hcs::Sandbox **)a2 + 6) == (struct Container::Manager::Hcs::Sandbox *)((char *)a2 + 64) )
      {
        *v10 = v13;
        *((_QWORD *)this + 7) = (char *)v10 + 2 * ((*((_QWORD *)a2 + 7) - ((_QWORD)a2 + 48) - 16LL) >> 1) + 16;
        *v13 = *v12;
      }
      else
      {
        *v10 = *v9;
        *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
        v13->m128i_i64[0] = v12->m128i_i64[0];
      }
      *v9 = v12;
      *((_QWORD *)a2 + 7) = v12;
      v12->m128i_i16[0] = 0;
      *((_BYTE *)this + 80) = 1;
    }
  }
  else if ( v11 != 0 )
  {
    if ( *((Container::Manager::Hcs::Sandbox **)this + 6) != (Container::Manager::Hcs::Sandbox *)((char *)this + 64) )
      operator delete(*v10, (const std::nothrow_t *)&std::nothrow);
    *((_BYTE *)this + 80) = 0;
  }
  return this;
}

