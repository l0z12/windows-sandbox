// Binary: CmService.dll
// Group:  Container/Manager/Hcs_ArgonConfiguration.c
// Functions: 2

// ==================== 0x18008f798: Container::Manager::Hcs::ArgonConfiguration::ArgonConfiguration(Container::Manager::Hcs::ArgonConfiguration &&) ====================
struct Container::Manager::Hcs::ArgonConfiguration *__fastcall Container::Manager::Hcs::ArgonConfiguration::ArgonConfiguration(
        Container::Manager::Hcs::ArgonConfiguration *this,
        struct Container::Manager::Hcs::ArgonConfiguration *a2)
{
  __m128i *v2; // rax
  __m128i *v4; // rcx
  __m128i *v6; // rdx
  __m128i *v7; // r9
  struct Container::Manager::Hcs::ArgonConfiguration *v8; // rax
  __m128i *v9; // rdx
  _QWORD *v10; // r11
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // r10
  unsigned __int64 v14; // r9
  __int64 v15; // rdx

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
  v4->m128i_i16[0] = 0;
  v7 = (__m128i *)((char *)this + 48);
  *((_QWORD *)a2 + 1) = v4;
  v8 = *((struct Container::Manager::Hcs::ArgonConfiguration **)a2 + 4);
  v9 = (__m128i *)((char *)a2 + 48);
  if ( v8 == (struct Container::Manager::Hcs::ArgonConfiguration *)((char *)a2 + 48) )
  {
    *((_QWORD *)this + 4) = v7;
    *((_QWORD *)this + 5) = (char *)this + 2 * ((*((_QWORD *)a2 + 5) - ((_QWORD)a2 + 32) - 16LL) >> 1) + 48;
    *v7 = *v9;
  }
  else
  {
    *((_QWORD *)this + 4) = v8;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    v7->m128i_i64[0] = v9->m128i_i64[0];
  }
  *((_QWORD *)a2 + 4) = v9;
  v10 = (_QWORD *)((char *)a2 + 112);
  *((_QWORD *)a2 + 5) = v9;
  v11 = (unsigned __int64)this + 112;
  v9->m128i_i16[0] = 0;
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)a2 + 8) = -1;
  *((_QWORD *)a2 + 9) = -1;
  *((_QWORD *)a2 + 10) = -1;
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  if ( *((struct Container::Manager::Hcs::ArgonConfiguration **)a2 + 16) == (struct Container::Manager::Hcs::ArgonConfiguration *)((char *)a2 + 112) )
  {
    *(_QWORD *)v11 = v11;
    *((_QWORD *)this + 15) = (char *)this + 112;
    *((_QWORD *)this + 16) = (char *)this + 112;
    *((_QWORD *)this + 17) = 0;
  }
  else
  {
    v12 = *((_QWORD *)a2 + 17);
    *(_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFEuLL) = v11 | 1;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
    *((_QWORD *)this + 17) = v12;
    *v10 = v10;
    *((_QWORD *)a2 + 15) = (char *)a2 + 112;
    *((_QWORD *)a2 + 16) = (char *)a2 + 112;
    *((_QWORD *)a2 + 17) = 0;
  }
  v13 = (_QWORD *)((char *)a2 + 144);
  v14 = (unsigned __int64)this + 144;
  if ( (_QWORD *)v13[2] == v13 )
  {
    *(_QWORD *)v14 = v14;
    *((_QWORD *)this + 19) = (char *)this + 144;
    *((_QWORD *)this + 20) = (char *)this + 144;
    *((_QWORD *)this + 21) = 0;
  }
  else
  {
    v15 = v13[3];
    *(_QWORD *)(*v13 & 0xFFFFFFFFFFFFFFFEuLL) = v14 | 1;
    *(_OWORD *)v14 = *(_OWORD *)v13;
    *((_QWORD *)this + 20) = v13[2];
    *((_QWORD *)this + 21) = v15;
    *v13 = v13;
    v13[1] = v13;
    v13[2] = v13;
    v13[3] = 0;
  }
  return this;
}

// ==================== 0x18009069c: Container::Manager::Hcs::ArgonConfiguration::~ArgonConfiguration(void) ====================
void __fastcall Container::Manager::Hcs::ArgonConfiguration::~ArgonConfiguration(
        Container::Manager::Hcs::ArgonConfiguration *this)
{
  unsigned __int64 v2; // r9
  utl *v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((Container::Manager::Hcs::ArgonConfiguration *)((char *)this + 144));
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((Container::Manager::Hcs::ArgonConfiguration *)((char *)this + 112));
  v3 = *((utl **)this + 8);
  if ( v3 != (utl *)-1LL )
  {
    v4 = *((_QWORD *)this + 9) - (_QWORD)v3;
    *((_QWORD *)this + 9) = v3;
    v5 = (__int64)((unsigned __int128)(v4 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Storage::FileSystemLayer>>(
      v3,
      v3,
      (struct Container::Manager::Storage::FileSystemLayer *)(v5 + (v5 >> 63)),
      v2);
    operator delete(*((void **)this + 8), (const std::nothrow_t *)&std::nothrow);
  }
  v6 = *((char **)this + 4);
  if ( v6 != (char *)this + 48 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Hcs::ArgonConfiguration **)this != (Container::Manager::Hcs::ArgonConfiguration *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

