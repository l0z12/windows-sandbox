// Binary: CmService.dll
// Group:  Container/Manager/Hcs_MappedFolderConfiguration.c
// Functions: 3

// ==================== 0x180076838: Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration(void) ====================
void __fastcall Container::Manager::Hcs::MappedFolderConfiguration::~MappedFolderConfiguration(
        Container::Manager::Hcs::MappedFolderConfiguration *this)
{
  char *v2; // rcx

  if ( *((_BYTE *)this + 272) != 0 )
  {
    v2 = *((char **)this + 29);
    if ( v2 != (char *)this + 248 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  if ( *((_BYTE *)this + 224) != 0 )
    Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)((char *)this + 40));
  if ( *((_BYTE *)this + 32) != 0
    && *(Container::Manager::Hcs::MappedFolderConfiguration **)this != (Container::Manager::Hcs::MappedFolderConfiguration *)((char *)this + 16) )
  {
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
  }
}

// ==================== 0x18009e9a8: Container::Manager::Hcs::MappedFolderConfiguration::MappedFolderConfiguration(Container::Manager::Hcs::MappedFolderConfiguration &&) ====================
struct Container::Manager::Hcs::MappedFolderConfiguration *__fastcall Container::Manager::Hcs::MappedFolderConfiguration::MappedFolderConfiguration(
        Container::Manager::Hcs::MappedFolderConfiguration *this,
        struct Container::Manager::Hcs::MappedFolderConfiguration *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct Container::Manager::Hcs::VsmbShareConfiguration *v6; // rdx
  __m128i **v7; // rcx
  __m128i *v8; // rdx
  __m128i *v9; // r8

  utl::optional<Csl::Path>::optional<Csl::Path>(this, a2);
  v6 = (struct Container::Manager::Hcs::VsmbShareConfiguration *)(v5 + 40);
  *(_BYTE *)(v4 + 40) = 0;
  *(_BYTE *)(v4 + 224) = 0;
  if ( *((_BYTE *)v6 + 184) != 0 )
  {
    Container::Manager::Hcs::VsmbShareConfiguration::VsmbShareConfiguration(
      (Container::Manager::Hcs::VsmbShareConfiguration *)(v4 + 40),
      v6);
    *((_BYTE *)this + 224) = 1;
  }
  v7 = (__m128i **)((char *)a2 + 232);
  *((_BYTE *)this + 232) = 0;
  *((_BYTE *)this + 272) = 0;
  if ( *((_BYTE *)a2 + 272) != 0 )
  {
    v8 = (__m128i *)((char *)a2 + 248);
    v9 = (__m128i *)((char *)this + 248);
    if ( *((struct Container::Manager::Hcs::MappedFolderConfiguration **)a2 + 29) == (struct Container::Manager::Hcs::MappedFolderConfiguration *)((char *)a2 + 248) )
    {
      *((_QWORD *)this + 29) = v9;
      *((_QWORD *)this + 30) = (char *)this + 2 * ((*((_QWORD *)a2 + 30) - ((_QWORD)a2 + 232) - 16LL) >> 1) + 248;
      *v9 = *v8;
    }
    else
    {
      *((_QWORD *)this + 29) = *v7;
      *((_QWORD *)this + 30) = *((_QWORD *)a2 + 30);
      v9->m128i_i64[0] = v8->m128i_i64[0];
    }
    *v7 = v8;
    *((_QWORD *)a2 + 30) = v8;
    v8->m128i_i16[0] = 0;
    *((_BYTE *)this + 264) = *((_BYTE *)a2 + 264);
    *((_BYTE *)this + 272) = 1;
  }
  return this;
}

// ==================== 0x1801233b4: Container::Manager::Hcs::MappedFolderConfiguration::Assign(Container::Manager::Hcs::MappedFolderConfiguration const &) ====================
char __fastcall Container::Manager::Hcs::MappedFolderConfiguration::Assign(
        Container::Manager::Hcs::MappedFolderConfiguration *this,
        const Container::Manager::Hcs::MappedFolderConfiguration *a2)
{
  __int64 v4; // r8
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  char v9; // al
  Container::Manager::Hcs::VsmbShareConfiguration *v10; // rcx
  void *v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  void *v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+68h] [rbp-98h]
  void *v17[2]; // [rsp+78h] [rbp-88h] BYREF
  _WORD v18[8]; // [rsp+88h] [rbp-78h] BYREF
  void *v19[2]; // [rsp+98h] [rbp-68h] BYREF
  _WORD v20[12]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v21[184]; // [rsp+C0h] [rbp-40h] BYREF
  char v22; // [rsp+178h] [rbp+78h]

  v13 = 0;
  *(_OWORD *)v11 = 0;
  v12 = 0;
  if ( *((_BYTE *)a2 + 32) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
    v5 = *(const unsigned __int16 **)a2;
    v17[0] = v18;
    v17[1] = v18;
    v18[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
            v5,
            v4 >> 1) )
    {
      if ( v17[0] != v18 )
        operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
LABEL_20:
      if ( (_BYTE)v13 != 0 && v11[0] != &v12 )
        operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    }
    utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v11, (Csl::Path *)v17);
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
  }
  memset_0(v21, 0, 0xC0u);
  if ( *((_BYTE *)a2 + 224) != 0 )
  {
    utl::optional<Container::Manager::Hcs::VsmbShareConfiguration>::emplace<>((utl::optional<Container::Manager::Hcs::VsmbShareConfiguration> *)v21);
    if ( *((_BYTE *)a2 + 224) == 0 )
      __int2c();
    if ( !Container::Manager::Hcs::VsmbShareConfiguration::Assign(
            (Container::Manager::Hcs::VsmbShareConfiguration *)v21,
            (const Container::Manager::Hcs::MappedFolderConfiguration *)((char *)a2 + 40)) )
    {
LABEL_18:
      if ( v22 != 0 )
        Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v21);
      goto LABEL_20;
    }
  }
  *(_OWORD *)v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( *((_BYTE *)a2 + 272) != 0 )
  {
    v6 = *((const unsigned __int16 **)a2 + 29);
    v7 = *((_QWORD *)a2 + 30);
    v14[0] = &v15;
    v14[1] = &v15;
    v19[0] = v20;
    v19[1] = v20;
    LOWORD(v15) = 0;
    LOBYTE(v16) = 0;
    BYTE8(v16) = 1;
    v20[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19,
            v6,
            (v7 - (__int64)v6) >> 1) )
    {
      if ( v19[0] != v20 )
        operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      if ( BYTE8(v16) != 0 && v14[0] != &v15 )
        operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_18;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
    LOBYTE(v16) = *((_BYTE *)a2 + 264);
    if ( v19[0] != v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
  }
  utl::optional<Csl::Path>::operator=(this, (utl::optional<Csl::Path> *)v11);
  v9 = *((_BYTE *)this + 224);
  if ( v22 != 0 )
  {
    v10 = (Container::Manager::Hcs::MappedFolderConfiguration *)((char *)this + 40);
    if ( v9 != 0 )
    {
      Container::Manager::Hcs::VsmbShareConfiguration::operator=(
        v10,
        (Container::Manager::Hcs::VsmbShareConfiguration *)v21);
    }
    else
    {
      Container::Manager::Hcs::VsmbShareConfiguration::VsmbShareConfiguration(
        v10,
        (struct Container::Manager::Hcs::VsmbShareConfiguration *)v21);
      *((_BYTE *)this + 224) = 1;
    }
  }
  else if ( v9 != 0 )
  {
    Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::MappedFolderConfiguration *)((char *)this + 40));
    *((_BYTE *)this + 224) = 0;
  }
  utl::optional<Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration>::operator=(
    (Container::Manager::Hcs::MappedFolderConfiguration *)((char *)this + 232),
    (struct utl::optional<struct Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration> *)v14);
  if ( BYTE8(v16) != 0 && v14[0] != &v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  if ( v22 != 0 )
    Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v21);
  if ( (_BYTE)v13 != 0 && v11[0] != &v12 )
    operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
  return 1;
}

