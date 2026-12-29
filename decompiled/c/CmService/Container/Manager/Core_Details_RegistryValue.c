// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_RegistryValue.c
// Functions: 3

// ==================== 0x18009fdbc: Container::Manager::Core::Details::RegistryValue::~RegistryValue(void) ====================
void __fastcall Container::Manager::Core::Details::RegistryValue::~RegistryValue(
        Container::Manager::Core::Details::RegistryValue *this)
{
  char *v2; // rcx

  if ( *((_BYTE *)this + 72) != 0 )
  {
    v2 = *((char **)this + 5);
    if ( v2 != (char *)this + 56 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  if ( *(Container::Manager::Core::Details::RegistryValue **)this != (Container::Manager::Core::Details::RegistryValue *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x18010c62c: Container::Manager::Core::Details::RegistryValue::RegistryValue(Container::Manager::Core::Details::RegistryValue &&) ====================
Container::Manager::Core::Details::RegistryValue *__fastcall Container::Manager::Core::Details::RegistryValue::RegistryValue(
        Container::Manager::Core::Details::RegistryValue *this,
        Container::Manager::Core::Details::RegistryValue *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9
  __m128i **v4; // r8
  __m128i *v5; // r9
  __m128i *v6; // r10

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(Container::Manager::Core::Details::RegistryValue **)a2 == (Container::Manager::Core::Details::RegistryValue *)((char *)a2 + 16) )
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
  v2->m128i_i16[0] = 0;
  *((_QWORD *)a2 + 1) = v2;
  v4 = (__m128i **)((char *)a2 + 40);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_BYTE *)this + 72) = 0;
  *((_BYTE *)this + 40) = 0;
  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    v5 = (__m128i *)((char *)a2 + 56);
    v6 = (__m128i *)((char *)this + 56);
    if ( *((Container::Manager::Core::Details::RegistryValue **)a2 + 5) == (Container::Manager::Core::Details::RegistryValue *)((char *)a2 + 56) )
    {
      *((_QWORD *)this + 5) = v6;
      *((_QWORD *)this + 6) = (char *)this + 2 * ((*((_QWORD *)a2 + 6) - ((_QWORD)a2 + 40) - 16LL) >> 1) + 56;
      *v6 = *v5;
    }
    else
    {
      *((_QWORD *)this + 5) = *v4;
      *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
      v6->m128i_i64[0] = v5->m128i_i64[0];
    }
    *v4 = v5;
    *((_QWORD *)a2 + 6) = v5;
    v5->m128i_i16[0] = 0;
    *((_BYTE *)this + 72) = 1;
  }
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  return this;
}

// ==================== 0x18010d288: Container::Manager::Core::Details::RegistryValue::Assign(Container::Manager::Core::Details::RegistryValue const &) ====================
char __fastcall Container::Manager::Core::Details::RegistryValue::Assign(
        Container::Manager::Core::Details::RegistryValue *this,
        const Container::Manager::Core::Details::RegistryValue *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  _WORD *v6; // rcx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v8; // rcx
  bool v9; // al
  void *v10[2]; // [rsp+20h] [rbp-40h] BYREF
  _WORD v11[8]; // [rsp+30h] [rbp-30h] BYREF
  void *v12; // [rsp+40h] [rbp-20h]
  _WORD *v13; // [rsp+48h] [rbp-18h]
  _WORD v14[8]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+88h] [rbp+28h]

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v10[0] = v11;
  v10[1] = v11;
  v11[0] = 0;
  v12 = v14;
  v13 = v14;
  v14[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v10,
         v4,
         v2 >> 1) )
  {
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      v8 = (Container::Manager::Core::Details::RegistryValue *)((char *)this + 40);
      if ( *((_BYTE *)this + 72) != 0 )
      {
        v9 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
               v8,
               *((const unsigned __int16 **)a2 + 5),
               (__int64)(*((_QWORD *)a2 + 6) - *((_QWORD *)a2 + 5)) >> 1);
      }
      else
      {
        *((_QWORD *)this + 5) = (char *)this + 56;
        *((_QWORD *)this + 6) = (char *)this + 56;
        *((_WORD *)this + 28) = 0;
        v9 = utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
               v8,
               *((const unsigned __int16 **)a2 + 5),
               (__int64)(*((_QWORD *)a2 + 6) - *((_QWORD *)a2 + 5)) >> 1);
        *((_BYTE *)this + 72) = 1;
      }
      if ( v9 )
        goto LABEL_5;
    }
    else if ( *((_DWORD *)a2 + 8) == 4 )
    {
      LODWORD(v15) = *((_DWORD *)a2 + 20);
      BYTE4(v15) = 1;
      *((_QWORD *)this + 10) = v15;
LABEL_5:
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        this,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v10);
      v6 = v12;
      *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
      if ( v6 != v14 )
        operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      if ( v10[0] != v11 )
        operator delete(v10[0], (const std::nothrow_t *)&std::nothrow);
      return 1;
    }
  }
  if ( v12 != v14 )
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  if ( v10[0] != v11 )
    operator delete(v10[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

