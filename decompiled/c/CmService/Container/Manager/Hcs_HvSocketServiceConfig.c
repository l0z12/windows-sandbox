// Binary: CmService.dll
// Group:  Container/Manager/Hcs_HvSocketServiceConfig.c
// Functions: 2

// ==================== 0x18008fa48: Container::Manager::Hcs::HvSocketServiceConfig::HvSocketServiceConfig(Container::Manager::Hcs::HvSocketServiceConfig &&) ====================
struct Container::Manager::Hcs::HvSocketServiceConfig *__fastcall Container::Manager::Hcs::HvSocketServiceConfig::HvSocketServiceConfig(
        Container::Manager::Hcs::HvSocketServiceConfig *this,
        struct Container::Manager::Hcs::HvSocketServiceConfig *a2)
{
  __int128 v2; // xmm0
  __m128i **v3; // r8
  __m128i *v5; // rdx
  __m128i *v6; // r10
  __m128i *v7; // r10
  struct Container::Manager::Hcs::HvSocketServiceConfig *v8; // rax
  __m128i *v9; // rdx

  v2 = *(_OWORD *)a2;
  v3 = (__m128i **)((char *)a2 + 16);
  v5 = (__m128i *)((char *)a2 + 32);
  *(__int128 *)this = v2;
  v6 = (__m128i *)((char *)this + 32);
  if ( *v3 == v5 )
  {
    *((_QWORD *)this + 2) = v6;
    *((_QWORD *)this + 3) = (char *)this + 2 * (((char *)v3[1] - (char *)v3 - 16) >> 1) + 32;
    *v6 = *v5;
  }
  else
  {
    *((_QWORD *)this + 2) = *v3;
    *((_QWORD *)this + 3) = v3[1];
    v6->m128i_i64[0] = v5->m128i_i64[0];
  }
  *v3 = v5;
  v7 = (__m128i *)((char *)this + 64);
  v3[1] = v5;
  v5->m128i_i16[0] = 0;
  v8 = *((struct Container::Manager::Hcs::HvSocketServiceConfig **)a2 + 6);
  v9 = (__m128i *)((char *)a2 + 64);
  if ( v8 == (struct Container::Manager::Hcs::HvSocketServiceConfig *)((char *)a2 + 64) )
  {
    *((_QWORD *)this + 6) = v7;
    *((_QWORD *)this + 7) = (char *)this + 2 * ((*((_QWORD *)a2 + 7) - ((_QWORD)a2 + 48) - 16LL) >> 1) + 64;
    *v7 = *v9;
  }
  else
  {
    *((_QWORD *)this + 6) = v8;
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    v7->m128i_i64[0] = v9->m128i_i64[0];
  }
  *((_QWORD *)a2 + 6) = v9;
  *((_QWORD *)a2 + 7) = v9;
  v9->m128i_i16[0] = 0;
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 81) = *((_BYTE *)a2 + 81);
  return this;
}

// ==================== 0x180121a88: Container::Manager::Hcs::HvSocketServiceConfig::Assign(Container::Manager::Hcs::HvSocketServiceConfig const &) ====================
char __fastcall Container::Manager::Hcs::HvSocketServiceConfig::Assign(
        Container::Manager::Hcs::HvSocketServiceConfig *this,
        const Container::Manager::Hcs::HvSocketServiceConfig *a2)
{
  const unsigned __int16 *v3; // rdx
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  _WORD *v9; // rcx
  void *v10[2]; // [rsp+20h] [rbp-40h] BYREF
  _WORD v11[8]; // [rsp+30h] [rbp-30h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v13[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = *((const unsigned __int16 **)a2 + 2);
  v10[0] = v11;
  v5 = *((_QWORD *)a2 + 3) - (_QWORD)v3;
  v10[1] = v11;
  v11[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v10,
          v3,
          v5 >> 1) )
  {
LABEL_5:
    if ( v10[0] != v11 )
      operator delete(v10[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  v6 = *((const unsigned __int16 **)a2 + 6);
  v7 = *((_QWORD *)a2 + 7);
  v12[0] = v13;
  v12[1] = v13;
  v13[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12,
          v6,
          (v7 - (__int64)v6) >> 1) )
  {
    if ( v12[0] != v13 )
      operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_5;
  }
  *(__m128i *)this = *(__m128i *)a2;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::HvSocketServiceConfig *)((char *)this + 16),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v10);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::HvSocketServiceConfig *)((char *)this + 48),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12);
  v9 = v12[0];
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 81) = *((_BYTE *)a2 + 81);
  if ( v9 != v13 )
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
  if ( v10[0] != v11 )
    operator delete(v10[0], (const std::nothrow_t *)&std::nothrow);
  return 1;
}

