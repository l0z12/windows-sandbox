// Binary: CmService.dll
// Group:  Container/Manager/Hcs_HvSocketSystemConfig.c
// Functions: 3

// ==================== 0x180075eb0: Container::Manager::Hcs::HvSocketSystemConfig::HvSocketSystemConfig(Container::Manager::Hcs::HvSocketSystemConfig &&) ====================
struct Container::Manager::Hcs::HvSocketSystemConfig *__fastcall Container::Manager::Hcs::HvSocketSystemConfig::HvSocketSystemConfig(
        Container::Manager::Hcs::HvSocketSystemConfig *this,
        struct Container::Manager::Hcs::HvSocketSystemConfig *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9
  __m128i *v4; // r10
  struct Container::Manager::Hcs::HvSocketSystemConfig *v5; // rax
  __m128i *v6; // r9

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Hcs::HvSocketSystemConfig **)a2 == (struct Container::Manager::Hcs::HvSocketSystemConfig *)((char *)a2 + 16) )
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
  v4 = (__m128i *)((char *)this + 48);
  *((_QWORD *)a2 + 1) = v2;
  v5 = *((struct Container::Manager::Hcs::HvSocketSystemConfig **)a2 + 4);
  v6 = (__m128i *)((char *)a2 + 48);
  if ( v5 == (struct Container::Manager::Hcs::HvSocketSystemConfig *)((char *)a2 + 48) )
  {
    *((_QWORD *)this + 4) = v4;
    *((_QWORD *)this + 5) = (char *)this + 2 * ((*((_QWORD *)a2 + 5) - ((_QWORD)a2 + 32) - 16LL) >> 1) + 48;
    *v4 = *v6;
  }
  else
  {
    *((_QWORD *)this + 4) = v5;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    v4->m128i_i64[0] = v6->m128i_i64[0];
  }
  *((_QWORD *)a2 + 4) = v6;
  *((_QWORD *)a2 + 5) = v6;
  v6->m128i_i16[0] = 0;
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)a2 + 8) = -1;
  *((_QWORD *)a2 + 9) = -1;
  *((_QWORD *)a2 + 10) = -1;
  return this;
}

// ==================== 0x1800767a8: Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig(void) ====================
void __fastcall Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig(
        Container::Manager::Hcs::HvSocketSystemConfig *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  utl *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // rcx

  v5 = *((utl **)this + 8);
  if ( v5 != (utl *)-1LL )
  {
    v6 = *((_QWORD *)this + 9) - (_QWORD)v5;
    *((_QWORD *)this + 9) = v5;
    v7 = (__int64)((unsigned __int128)(v6 * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 4;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>(
      v5,
      v5,
      (struct Container::Manager::Hcs::HvSocketServiceConfig *)(v7 + (v7 >> 63)),
      a4);
    operator delete(*((void **)this + 8), (const std::nothrow_t *)&std::nothrow);
  }
  v8 = *((char **)this + 4);
  if ( v8 != (char *)this + 48 )
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Hcs::HvSocketSystemConfig **)this != (Container::Manager::Hcs::HvSocketSystemConfig *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180121bbc: Container::Manager::Hcs::HvSocketSystemConfig::Assign(Container::Manager::Hcs::HvSocketSystemConfig const &) ====================
char __fastcall Container::Manager::Hcs::HvSocketSystemConfig::Assign(
        Container::Manager::Hcs::HvSocketSystemConfig *this,
        const Container::Manager::Hcs::HvSocketSystemConfig *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  void *v6; // rcx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  const Container::Manager::Hcs::HvSocketServiceConfig *v10; // r14
  const Container::Manager::Hcs::HvSocketServiceConfig *v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  const char *v15; // r9
  struct utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig> *v16; // rbx
  utl *v18; // rcx
  unsigned __int64 v19; // r9
  struct utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig> *v20; // rbx
  void *v21[2]; // [rsp+20h] [rbp-99h] BYREF
  _WORD v22[8]; // [rsp+30h] [rbp-89h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-79h] BYREF
  _WORD v24[8]; // [rsp+50h] [rbp-69h] BYREF
  struct utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig> *v25[2]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v26; // [rsp+70h] [rbp-49h]
  __m128i v27; // [rsp+80h] [rbp-39h] BYREF
  void *v28; // [rsp+90h] [rbp-29h]
  _WORD *v29; // [rsp+98h] [rbp-21h]
  _WORD v30[8]; // [rsp+A0h] [rbp-19h] BYREF
  void *v31; // [rsp+B0h] [rbp-9h]
  _WORD *v32; // [rsp+B8h] [rbp-1h]
  _WORD v33[16]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v21[0] = v22;
  v21[1] = v22;
  v22[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21,
         v4,
         v2 >> 1) )
  {
    v7 = *((const unsigned __int16 **)a2 + 4);
    v8 = *((_QWORD *)a2 + 5);
    v23[0] = v24;
    v23[1] = v24;
    v24[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
            v7,
            (v8 - (__int64)v7) >> 1) )
      goto LABEL_26;
    v10 = *((const Container::Manager::Hcs::HvSocketServiceConfig **)a2 + 9);
    v11 = *((const Container::Manager::Hcs::HvSocketServiceConfig **)a2 + 8);
    v26 = -1;
    v12 = 0x2E8BA2E8BA2E8BA3LL * ((v10 - v11) >> 3);
    *(__m128i *)v25 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    if ( v12 == 0 )
      goto LABEL_10;
    v13 = 8;
    if ( (v12 <= 8
       || (v14 = 0x1745D1745D1745DLL, v13 = 0x2E8BA2E8BA2E8BA3LL * ((v10 - v11) >> 3), v12 <= 0x1745D1745D1745DLL))
      && utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::_SetCapacity(
           (utl::vector<Container::Manager::Hcs::HvSocketServiceConfig, class utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>> *)v25,
           v13) )
    {
      v11 = *((const Container::Manager::Hcs::HvSocketServiceConfig **)a2 + 8);
      v10 = *((const Container::Manager::Hcs::HvSocketServiceConfig **)a2 + 9);
      while ( 1 )
      {
LABEL_10:
        if ( v11 == v10 )
        {
          utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
            this,
            (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21);
          utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
            (Container::Manager::Hcs::HvSocketSystemConfig *)((char *)this + 32),
            (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23);
          utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::operator=(
            (Container::Manager::Hcs::HvSocketSystemConfig *)((char *)this + 64),
            (struct utl::vector<struct Container::Manager::Hcs::HvSocketServiceConfig, class utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig>> *)v25);
          v20 = v25[0];
          if ( v25[0] != (struct utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig> *)-1LL )
          {
            utl::_RangeDestroyApc<utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>(
              v18,
              v25[0],
              (struct Container::Manager::Hcs::HvSocketServiceConfig *)((v25[1] - v25[0]) / 88),
              v19);
            operator delete(v20, (const std::nothrow_t *)&std::nothrow);
          }
          if ( v23[0] != v24 )
            operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
          if ( v21[0] != v22 )
            operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
          return 1;
        }
        v30[0] = 0;
        v28 = v30;
        v33[0] = 0;
        v29 = v30;
        v33[8] = 0;
        v31 = v33;
        v32 = v33;
        v27 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
        if ( Container::Manager::Hcs::HvSocketServiceConfig::Assign(
               (Container::Manager::Hcs::HvSocketServiceConfig *)&v27,
               v11) == 0 )
          break;
        if ( !utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::emplace_back<Container::Manager::Hcs::HvSocketServiceConfig,0>(
                (utl::vector<Container::Manager::Hcs::HvSocketServiceConfig, class utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>> *)v25,
                (Container::Manager::Hcs::HvSocketServiceConfig *)&v27) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x11A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
            v15);
        if ( v31 != v33 )
          operator delete(v31, (const std::nothrow_t *)&std::nothrow);
        if ( v28 != v30 )
          operator delete(v28, (const std::nothrow_t *)&std::nothrow);
        v11 = (const Container::Manager::Hcs::HvSocketServiceConfig *)((char *)v11 + 88);
      }
      if ( v31 != v33 )
        operator delete(v31, (const std::nothrow_t *)&std::nothrow);
      v14 = (__int64)v28;
      if ( v28 != v30 )
        operator delete(v28, (const std::nothrow_t *)&std::nothrow);
      v16 = v25[0];
      if ( v25[0] == (struct utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig> *)-1LL )
        goto LABEL_26;
    }
    else
    {
      v16 = v25[0];
      if ( v25[0] == (struct utl::allocator<struct Container::Manager::Hcs::HvSocketServiceConfig> *)-1LL )
        goto LABEL_26;
    }
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>(
      (utl *)v14,
      v16,
      (struct Container::Manager::Hcs::HvSocketServiceConfig *)((v25[1] - v16) / 88),
      v9);
    operator delete(v16, (const std::nothrow_t *)&std::nothrow);
LABEL_26:
    if ( v23[0] != v24 )
      operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
    v6 = v21[0];
    if ( v21[0] == v22 )
      return 0;
    goto LABEL_29;
  }
  v6 = v21[0];
  if ( v21[0] != v22 )
LABEL_29:
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

