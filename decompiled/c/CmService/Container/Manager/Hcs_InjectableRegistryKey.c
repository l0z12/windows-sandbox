// Binary: CmService.dll
// Group:  Container/Manager/Hcs_InjectableRegistryKey.c
// Functions: 3

// ==================== 0x18008fb20: Container::Manager::Hcs::InjectableRegistryKey::InjectableRegistryKey(Container::Manager::Hcs::InjectableRegistryKey &&) ====================
struct Container::Manager::Hcs::InjectableRegistryKey *__fastcall Container::Manager::Hcs::InjectableRegistryKey::InjectableRegistryKey(
        Container::Manager::Hcs::InjectableRegistryKey *this,
        struct Container::Manager::Hcs::InjectableRegistryKey *a2)
{
  __m128i **v4; // rcx
  __m128i *v5; // rax
  __m128i *v6; // r8
  __m128i *v7; // rdx
  _QWORD *v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rdx

  *(_DWORD *)this = *(_DWORD *)a2;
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
  v4[1] = v6;
  v8 = (_QWORD *)((char *)a2 + 40);
  v6->m128i_i16[0] = 0;
  v9 = (unsigned __int64)this + 40;
  if ( (_QWORD *)v8[2] == v8 )
  {
    *(_QWORD *)v9 = v9;
    *((_QWORD *)this + 6) = (char *)this + 40;
    *((_QWORD *)this + 7) = (char *)this + 40;
    *((_QWORD *)this + 8) = 0;
  }
  else
  {
    v10 = v8[3];
    *(_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFEuLL) = v9 | 1;
    *(_OWORD *)v9 = *(_OWORD *)v8;
    *((_QWORD *)this + 7) = v8[2];
    *((_QWORD *)this + 8) = v10;
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    v8[3] = 0;
  }
  return this;
}

// ==================== 0x1801219c0: Container::Manager::Hcs::InjectableRegistryKey::AddValue(Container::Manager::Hcs::InjectableRegistryValue) ====================
char __fastcall Container::Manager::Hcs::InjectableRegistryKey::AddValue(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  void *v4; // rcx
  void *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]

  utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::emplace<Container::Manager::Hcs::InjectableRegistryValue,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)(a1 + 40));
  v3 = *(void **)(a2 + 72);
  if ( v7 != 0 )
  {
    if ( v3 != (void *)-1LL )
    {
      *(_QWORD *)(a2 + 80) = v3;
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
    }
    v6 = *(void **)(a2 + 40);
    if ( v6 != (void *)(a2 + 56) )
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    if ( *(_QWORD *)a2 != a2 + 16 )
      operator delete(*(void **)a2, (const std::nothrow_t *)&std::nothrow);
    return 1;
  }
  else
  {
    if ( v3 != (void *)-1LL )
    {
      *(_QWORD *)(a2 + 80) = v3;
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
    }
    v4 = *(void **)(a2 + 40);
    if ( v4 != (void *)(a2 + 56) )
      operator delete(v4, (const std::nothrow_t *)&std::nothrow);
    if ( *(_QWORD *)a2 != a2 + 16 )
      operator delete(*(void **)a2, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
}

// ==================== 0x180121f2c: Container::Manager::Hcs::InjectableRegistryKey::Assign(Container::Manager::Hcs::InjectableRegistryKey const &) ====================
char __fastcall Container::Manager::Hcs::InjectableRegistryKey::Assign(
        Container::Manager::Hcs::InjectableRegistryKey *this,
        const Container::Manager::Hcs::InjectableRegistryKey *a2)
{
  const unsigned __int16 *v3; // rdx
  __int64 v5; // r8
  void *v6; // rcx
  unsigned __int64 v7; // rbx
  const unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 i; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  void *v19[2]; // [rsp+28h] [rbp-E0h] BYREF
  _WORD v20[8]; // [rsp+38h] [rbp-D0h] BYREF
  void *v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v22[8]; // [rsp+58h] [rbp-B0h] BYREF
  void *v23[2]; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v24[8]; // [rsp+78h] [rbp-90h] BYREF
  void *v25[2]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v26[8]; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+A8h] [rbp-60h]
  void *v28[2]; // [rsp+B0h] [rbp-58h] BYREF
  _WORD v29[8]; // [rsp+C0h] [rbp-48h] BYREF
  void *v30; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v31; // [rsp+D8h] [rbp-30h]
  int v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  _QWORD v34[4]; // [rsp+F8h] [rbp-10h] BYREF
  void *v35[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v36; // [rsp+128h] [rbp+20h]
  __int64 v37; // [rsp+130h] [rbp+28h]

  v3 = *((const unsigned __int16 **)a2 + 1);
  v21[0] = v22;
  v5 = *((_QWORD *)a2 + 2) - (_QWORD)v3;
  v21[1] = v22;
  v22[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21,
         v3,
         v5 >> 1) )
  {
    v34[3] = 0;
    v34[0] = v34;
    v7 = *((_QWORD *)a2 + 7);
    v34[1] = v34;
    v34[2] = v34;
    while ( 1 )
    {
      if ( (const Container::Manager::Hcs::InjectableRegistryKey *)v7 == (const Container::Manager::Hcs::InjectableRegistryKey *)((char *)a2 + 40) )
      {
        *(_DWORD *)this = *(_DWORD *)a2;
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          (Container::Manager::Hcs::InjectableRegistryKey *)((char *)this + 8),
          (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21);
        utl::set<Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>>::operator=(
          (Container::Manager::Hcs::InjectableRegistryKey *)((char *)this + 40),
          (struct utl::set<Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>> *)v34);
        utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v34);
        if ( v21[0] != v22 )
          operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
        return 1;
      }
      v8 = *(const unsigned __int16 **)(v7 + 24);
      v9 = *(_QWORD *)(v7 + 32) - (_QWORD)v8;
      v25[0] = v26;
      v25[1] = v26;
      v28[0] = v29;
      v28[1] = v29;
      v19[0] = v20;
      v19[1] = v20;
      v26[0] = 0;
      v27 = 0;
      v29[0] = 0;
      v30 = (void *)-1LL;
      v31 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v32 = 0;
      v33 = 0;
      v20[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19,
              v8,
              v9 >> 1) )
        break;
      v10 = *(const unsigned __int16 **)(v7 + 64);
      v11 = *(_QWORD *)(v7 + 72);
      v23[0] = v24;
      v23[1] = v24;
      v24[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
              v10,
              (v11 - (__int64)v10) >> 1) )
        goto LABEL_37;
      v36 = -1;
      *(__m128i *)v35 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      if ( !utl::vector<unsigned char,utl::allocator<unsigned char>>::assign(
              (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v35,
              (const utl::vector<unsigned char, class utl::allocator<unsigned char>> *)(v7 + 96)) )
      {
        if ( v35[0] != (void *)-1LL )
          operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
LABEL_37:
        if ( v23[0] != v24 )
          operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
        break;
      }
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v25,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
      v27 = *(_DWORD *)(v7 + 56);
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23);
      utl::vector<_GUID,utl::allocator<_GUID>>::operator=(
        (utl::vector<_GUID, class utl::allocator<_GUID>> *)&v30,
        (struct utl::vector<_GUID, class utl::allocator<_GUID>> *)v35);
      v32 = *(_DWORD *)(v7 + 120);
      v33 = *(_QWORD *)(v7 + 128);
      if ( v35[0] != (void *)-1LL )
        operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
      if ( v23[0] != v24 )
        operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
      if ( v19[0] != v20 )
        operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::emplace<Container::Manager::Hcs::InjectableRegistryValue,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v34);
      v12 = v30;
      if ( v37 == 0 )
        goto LABEL_42;
      if ( v30 != (void *)-1LL )
      {
        v31.m128i_i64[0] = (__int64)v30;
        operator delete(v30, (const std::nothrow_t *)&std::nothrow);
      }
      if ( v28[0] != v29 )
        operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
      if ( v25[0] != v26 )
        operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
      v13 = *(_QWORD *)(v7 + 16);
      if ( (_UNKNOWN *)v13 == &utl::_TreeSentinel )
      {
        v13 = *(_QWORD *)v7 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_QWORD *)(v13 + 16) == v7 )
        {
          v15 = *(_QWORD *)v13;
          if ( *(_QWORD *)v13 != v7 )
          {
            v16 = *(_QWORD *)v7 & 0xFFFFFFFFFFFFFFFEuLL;
            v13 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFFEuLL) + 16) == v16 && *(_QWORD *)v13 != v16 )
            {
              do
              {
                v17 = v13;
                v13 = *(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              while ( *(_QWORD *)(v13 + 16) == v17 );
            }
          }
        }
      }
      else
      {
        if ( v7 == v13 )
          __int2c();
        for ( i = *(_QWORD *)(v13 + 8); (_UNKNOWN *)i != &utl::_TreeSentinel; i = *(_QWORD *)(i + 8) )
          v13 = i;
      }
      v7 = v13;
    }
    if ( v19[0] != v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
    v12 = v30;
LABEL_42:
    if ( v12 != (void *)-1LL )
    {
      v31.m128i_i64[0] = (__int64)v12;
      operator delete(v12, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    if ( v25[0] != v26 )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v34);
    v6 = v21[0];
    if ( v21[0] == v22 )
      return 0;
    goto LABEL_49;
  }
  v6 = v21[0];
  if ( v21[0] != v22 )
LABEL_49:
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

