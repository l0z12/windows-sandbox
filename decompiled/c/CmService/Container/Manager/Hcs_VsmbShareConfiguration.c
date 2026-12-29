// Binary: CmService.dll
// Group:  Container/Manager/Hcs_VsmbShareConfiguration.c
// Functions: 5

// ==================== 0x180076a28: Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration(void) ====================
void __fastcall Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration(
        Container::Manager::Hcs::VsmbShareConfiguration *this)
{
  char *v2; // rcx

  v2 = *((char **)this + 19);
  if ( v2 != (char *)this + 168 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 104));
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::clear((Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 72));
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 40));
  if ( *(Container::Manager::Hcs::VsmbShareConfiguration **)this != (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180090490: Container::Manager::Hcs::VsmbShareConfiguration::VsmbShareConfiguration(Container::Manager::Hcs::VsmbShareConfiguration &&) ====================
struct Container::Manager::Hcs::VsmbShareConfiguration *__fastcall Container::Manager::Hcs::VsmbShareConfiguration::VsmbShareConfiguration(
        Container::Manager::Hcs::VsmbShareConfiguration *this,
        struct Container::Manager::Hcs::VsmbShareConfiguration *a2)
{
  __m128i *v2; // rax
  __m128i *v4; // rcx
  __m128i *v6; // rdx
  _QWORD *v7; // r11
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  _QWORD *v10; // r11
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // r11
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int128 v16; // xmm0
  __m128i *v17; // r10
  __m128i *v18; // rdx
  __m128i *v19; // rcx

  v2 = *(__m128i **)a2;
  v4 = (__m128i *)((char *)a2 + 16);
  v6 = (__m128i *)((char *)this + 16);
  if ( v2 == v4 )
  {
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = (char *)this + 2 * ((*((_QWORD *)a2 + 1) - (_QWORD)a2 - 16LL) >> 1) + 16;
    *v6 = *v4;
  }
  else
  {
    *(_QWORD *)this = v2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    v6->m128i_i64[0] = v4->m128i_i64[0];
  }
  *(_QWORD *)a2 = v4;
  v7 = (_QWORD *)((char *)a2 + 40);
  *((_QWORD *)a2 + 1) = v4;
  v8 = (unsigned __int64)this + 40;
  v4->m128i_i16[0] = 0;
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  if ( *((struct Container::Manager::Hcs::VsmbShareConfiguration **)a2 + 7) == (struct Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 40) )
  {
    *(_QWORD *)v8 = v8;
    *((_QWORD *)this + 6) = (char *)this + 40;
    *((_QWORD *)this + 7) = (char *)this + 40;
    *((_QWORD *)this + 8) = 0;
  }
  else
  {
    v9 = *((_QWORD *)a2 + 8);
    *(_QWORD *)(*v7 & 0xFFFFFFFFFFFFFFFEuLL) = v8 | 1;
    *(_OWORD *)v8 = *(_OWORD *)v7;
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *((_QWORD *)this + 8) = v9;
    *v7 = v7;
    *((_QWORD *)a2 + 6) = (char *)a2 + 40;
    *((_QWORD *)a2 + 7) = (char *)a2 + 40;
    *((_QWORD *)a2 + 8) = 0;
  }
  v10 = (_QWORD *)((char *)a2 + 72);
  v11 = (unsigned __int64)this + 72;
  if ( *((struct Container::Manager::Hcs::VsmbShareConfiguration **)a2 + 11) == (struct Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 72) )
  {
    *(_QWORD *)v11 = v11;
    *((_QWORD *)this + 10) = (char *)this + 72;
    *((_QWORD *)this + 11) = (char *)this + 72;
    *((_QWORD *)this + 12) = 0;
  }
  else
  {
    v12 = *((_QWORD *)a2 + 12);
    *(_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFEuLL) = v11 | 1;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
    *((_QWORD *)this + 12) = v12;
    *v10 = v10;
    *((_QWORD *)a2 + 10) = (char *)a2 + 72;
    *((_QWORD *)a2 + 11) = (char *)a2 + 72;
    *((_QWORD *)a2 + 12) = 0;
  }
  v13 = (_QWORD *)((char *)a2 + 104);
  v14 = (unsigned __int64)this + 104;
  if ( *((struct Container::Manager::Hcs::VsmbShareConfiguration **)a2 + 15) == (struct Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 104) )
  {
    *(_QWORD *)v14 = v14;
    *((_QWORD *)this + 14) = (char *)this + 104;
    *((_QWORD *)this + 15) = (char *)this + 104;
    *((_QWORD *)this + 16) = 0;
  }
  else
  {
    v15 = *((_QWORD *)a2 + 16);
    *(_QWORD *)(*v13 & 0xFFFFFFFFFFFFFFFEuLL) = v14 | 1;
    *(_OWORD *)v14 = *(_OWORD *)v13;
    *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
    *((_QWORD *)this + 16) = v15;
    *v13 = v13;
    *((_QWORD *)a2 + 14) = (char *)a2 + 104;
    *((_QWORD *)a2 + 15) = (char *)a2 + 104;
    *((_QWORD *)a2 + 16) = 0;
  }
  v16 = *(_OWORD *)((char *)a2 + 136);
  v17 = (__m128i *)((char *)a2 + 152);
  v18 = (__m128i *)((char *)this + 168);
  *(__int128 *)((char *)this + 136) = v16;
  v19 = v17 + 1;
  if ( (__m128i *)v17->m128i_i64[0] == &v17[1] )
  {
    *((_QWORD *)this + 19) = v18;
    *((_QWORD *)this + 20) = (char *)this + 2 * ((v17->m128i_i64[1] - (__int64)v17 - 16) >> 1) + 168;
    *v18 = *v19;
  }
  else
  {
    *((_QWORD *)this + 19) = v17->m128i_i64[0];
    *((_QWORD *)this + 20) = v17->m128i_i64[1];
    v18->m128i_i64[0] = v19->m128i_i64[0];
  }
  v19->m128i_i16[0] = 0;
  v17->m128i_i64[0] = (__int64)v19;
  v17->m128i_i64[1] = (__int64)v19;
  return this;
}

// ==================== 0x1800912d4: Container::Manager::Hcs::VsmbShareConfiguration::operator=(Container::Manager::Hcs::VsmbShareConfiguration &&) ====================
Container::Manager::Hcs::VsmbShareConfiguration *__fastcall Container::Manager::Hcs::VsmbShareConfiguration::operator=(
        Container::Manager::Hcs::VsmbShareConfiguration *this,
        Container::Manager::Hcs::VsmbShareConfiguration *a2)
{
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(this, a2);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 40),
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 40));
  utl::map<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::vector<unsigned char,utl::allocator<unsigned char>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 72),
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 72));
  utl::set<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 104),
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 104));
  *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 152),
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 152));
  return this;
}

// ==================== 0x18012369c: Container::Manager::Hcs::VsmbShareConfiguration::Assign(Container::Manager::Hcs::VsmbShareConfiguration const &) ====================
char __fastcall Container::Manager::Hcs::VsmbShareConfiguration::Assign(
        Container::Manager::Hcs::VsmbShareConfiguration *this,
        const Container::Manager::Hcs::VsmbShareConfiguration *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  char v6; // di
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int128 *v9; // xmm1_8
  utl::_TreeNodeHeader<Csl::Path> *v10; // rdx
  char v11; // di
  __int64 v12; // rdx
  __int128 v13; // xmm0
  __int128 *v14; // xmm1_8
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  __int128 v18; // [rsp+28h] [rbp-69h] BYREF
  __int128 *v19; // [rsp+38h] [rbp-59h]
  __int64 v20; // [rsp+40h] [rbp-51h]
  void *v21[2]; // [rsp+48h] [rbp-49h] BYREF
  _WORD v22[8]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v23; // [rsp+68h] [rbp-29h] BYREF
  __int128 *v24; // [rsp+78h] [rbp-19h]
  __int64 v25; // [rsp+80h] [rbp-11h]
  __int128 v26; // [rsp+88h] [rbp-9h] BYREF
  __int128 *v27; // [rsp+98h] [rbp+7h]
  __int64 v28; // [rsp+A0h] [rbp+Fh]
  _QWORD v29[4]; // [rsp+A8h] [rbp+17h] BYREF
  void *v30[2]; // [rsp+C8h] [rbp+37h] BYREF
  _WORD v31[8]; // [rsp+D8h] [rbp+47h] BYREF

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v21[0] = v22;
  v21[1] = v22;
  v22[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21,
          v4,
          v2 >> 1) )
  {
LABEL_23:
    if ( v21[0] != v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  v29[3] = 0;
  v29[0] = v29;
  v29[1] = v29;
  v29[2] = v29;
  if ( !utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::assign(
          (utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)v29,
          (const Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 40)) )
  {
LABEL_22:
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v29);
    goto LABEL_23;
  }
  v25 = 0;
  *(_QWORD *)&v23 = &v23;
  *((_QWORD *)&v23 + 1) = &v23;
  v24 = &v23;
  if ( &v23 != (__int128 *)((char *)a2 + 72) )
  {
    if ( *((const Container::Manager::Hcs::VsmbShareConfiguration **)a2 + 11) == (const Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 72) )
    {
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::clear((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>>, 0> *)&v23);
    }
    else
    {
      v20 = 0;
      *(_QWORD *)&v18 = &v18;
      *((_QWORD *)&v18 + 1) = &v18;
      v19 = &v18;
      if ( (unsigned __int8)utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::insert<utl::_TreeConstIt<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,void>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)&v18) != 0 )
      {
        v6 = 1;
        utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::clear((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>>, 0> *)&v23);
        v7 = v20;
        *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFEuLL) = (char *)&v23 + 1;
        v8 = v18;
        *(_QWORD *)&v18 = &v18;
        v9 = v19;
        *((_QWORD *)&v18 + 1) = &v18;
        v19 = &v18;
        v23 = v8;
        v25 = v7;
        v24 = v9;
        v20 = 0;
      }
      else
      {
        v6 = 0;
      }
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::clear((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>>, 0> *)&v18);
      if ( v6 == 0 )
        goto LABEL_21;
    }
  }
  v28 = 0;
  *(_QWORD *)&v26 = &v26;
  *((_QWORD *)&v26 + 1) = &v26;
  v27 = &v26;
  if ( &v26 != (__int128 *)((char *)a2 + 104) )
  {
    v10 = *((utl::_TreeNodeHeader<Csl::Path> **)a2 + 15);
    if ( v10 == (const Container::Manager::Hcs::VsmbShareConfiguration *)((char *)a2 + 104) )
    {
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v26);
    }
    else
    {
      v20 = 0;
      *(_QWORD *)&v18 = &v18;
      *((_QWORD *)&v18 + 1) = &v18;
      v19 = &v18;
      if ( (unsigned __int8)utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,0>::insert<utl::_TreeConstIt<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,void>(
                              (utl::_TreeNodeHeader<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)&v18,
                              v10) != 0 )
      {
        v11 = 1;
        utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v26);
        v12 = v20;
        *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFEuLL) = (char *)&v26 + 1;
        v13 = v18;
        *(_QWORD *)&v18 = &v18;
        v14 = v19;
        *((_QWORD *)&v18 + 1) = &v18;
        v19 = &v18;
        v26 = v13;
        v28 = v12;
        v27 = v14;
        v20 = 0;
      }
      else
      {
        v11 = 0;
      }
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v18);
      if ( v11 == 0 )
      {
LABEL_20:
        utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v26);
LABEL_21:
        utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::clear((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>>, 0> *)&v23);
        goto LABEL_22;
      }
    }
  }
  v15 = *((const unsigned __int16 **)a2 + 19);
  v16 = *((_QWORD *)a2 + 20);
  v30[0] = v31;
  v30[1] = v31;
  v31[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
          v15,
          (v16 - (__int64)v15) >> 1) )
  {
    if ( v30[0] != v31 )
      operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_20;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
  utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 40),
    (struct utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)v29);
  utl::map<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::vector<unsigned char,utl::allocator<unsigned char>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 72),
    (struct utl::map<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::vector<unsigned char, class utl::allocator<unsigned char>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>>> *)&v23);
  utl::set<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 104),
    (struct utl::set<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct Marshal::CaseInsensitiveLess, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v26);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::VsmbShareConfiguration *)((char *)this + 152),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30);
  if ( v30[0] != v31 )
    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v26);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,utl::vector<unsigned char,utl::allocator<unsigned char>>>>,0>::clear((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, class utl::vector<unsigned char, class utl::allocator<unsigned char>>>>, 0> *)&v23);
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v29);
  if ( v21[0] != v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  return 1;
}

// ==================== 0x180123cfc: Container::Manager::Hcs::VsmbShareConfiguration::CanOverlayWith(Container::Manager::Hcs::VsmbShareConfiguration const &) ====================
char __fastcall Container::Manager::Hcs::VsmbShareConfiguration::CanOverlayWith(LPCWCH *this, LPCWCH *a2)
{
  LPCWCH v4; // rcx
  char *v5; // rbx
  LPCWCH v6; // rax
  const WCHAR *v8; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH v9; // [rsp+48h] [rbp+10h] BYREF

  if ( CompareStringOrdinal(*this, *(this + 1) - *this, *a2, a2[1] - *a2, true) != 2
    || *((_DWORD *)this + 9) != *((_DWORD *)a2 + 9)
    || *(this + 8) != a2[8] )
  {
    return 0;
  }
  v4 = a2[7];
  v5 = (char *)(a2 + 5);
  v8 = v4;
  v6 = v4;
  v9 = v4;
  while ( v6 != (LPCWCH)v5 )
  {
    if ( *((_DWORD *)v6 + 6) != *((_DWORD *)v4 + 6) )
      return 0;
    utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v9);
    utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v8);
    v6 = v9;
    v4 = v8;
  }
  return 1;
}

