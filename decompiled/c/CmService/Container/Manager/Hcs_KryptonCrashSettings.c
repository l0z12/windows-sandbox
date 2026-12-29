// Binary: CmService.dll
// Group:  Container/Manager/Hcs_KryptonCrashSettings.c
// Functions: 2

// ==================== 0x18009099c: Container::Manager::Hcs::KryptonCrashSettings::~KryptonCrashSettings(void) ====================
void __fastcall Container::Manager::Hcs::KryptonCrashSettings::~KryptonCrashSettings(
        Container::Manager::Hcs::KryptonCrashSettings *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( *((_BYTE *)this + 104) != 0 )
  {
    v2 = *((char **)this + 8);
    if ( v2 != (char *)this + 80 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  v3 = *((char **)this + 4);
  if ( v3 != (char *)this + 48 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Hcs::KryptonCrashSettings **)this != (Container::Manager::Hcs::KryptonCrashSettings *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x18012314c: Container::Manager::Hcs::KryptonCrashSettings::Assign(Container::Manager::Hcs::KryptonCrashSettings const &) ====================
char __fastcall Container::Manager::Hcs::KryptonCrashSettings::Assign(
        Container::Manager::Hcs::KryptonCrashSettings *this,
        const Container::Manager::Hcs::KryptonCrashSettings *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  void *v6; // rcx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  void *v12[2]; // [rsp+28h] [rbp-69h] BYREF
  _WORD v13[8]; // [rsp+38h] [rbp-59h] BYREF
  void *v14[2]; // [rsp+48h] [rbp-49h] BYREF
  _WORD v15[8]; // [rsp+58h] [rbp-39h] BYREF
  void *v16[2]; // [rsp+68h] [rbp-29h] BYREF
  _WORD v17[8]; // [rsp+78h] [rbp-19h] BYREF
  void *v18[2]; // [rsp+88h] [rbp-9h] BYREF
  _WORD v19[8]; // [rsp+98h] [rbp+7h] BYREF
  char v20; // [rsp+A8h] [rbp+17h]
  void *v21[2]; // [rsp+B0h] [rbp+1Fh] BYREF
  __int128 v22; // [rsp+C0h] [rbp+2Fh] BYREF
  __int128 v23; // [rsp+D0h] [rbp+3Fh]

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v12[0] = v13;
  v12[1] = v13;
  v13[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12,
          v4,
          v2 >> 1) )
  {
    v6 = v12[0];
    if ( v12[0] == v13 )
      return 0;
LABEL_17:
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  v7 = *((const unsigned __int16 **)a2 + 4);
  v8 = *((_QWORD *)a2 + 5);
  v14[0] = v15;
  v14[1] = v15;
  v15[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          v7,
          (v8 - (__int64)v7) >> 1) )
  {
LABEL_14:
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    v6 = v12[0];
    if ( v12[0] == v13 )
      return 0;
    goto LABEL_17;
  }
  *(_OWORD *)v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *((_BYTE *)a2 + 104) != 0 )
  {
    v9 = *((const unsigned __int16 **)a2 + 8);
    v10 = *((_QWORD *)a2 + 9);
    v18[0] = v19;
    v18[1] = v19;
    v16[0] = v17;
    v16[1] = v17;
    v19[0] = 0;
    v17[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
            v9,
            (v10 - (__int64)v9) >> 1) )
    {
      if ( v16[0] != v17 )
        operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
      if ( v18[0] != v19 )
        operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
      if ( BYTE8(v23) != 0 && v21[0] != &v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_14;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v18,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16);
    v20 = *((_BYTE *)a2 + 96);
    if ( v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    utl::optional<Container::Manager::Hcs::HostLiveDumpSettings>::operator=<Container::Manager::Hcs::HostLiveDumpSettings,0>(
      (utl::optional<struct Container::Manager::Hcs::HostLiveDumpSettings> *)v21,
      (struct Container::Manager::Hcs::HostLiveDumpSettings *)v18);
    if ( v18[0] != v19 )
      operator delete(v18[0], (const std::nothrow_t *)&std::nothrow);
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonCrashSettings *)((char *)this + 32),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14);
  utl::optional<Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration>::operator=(
    (Container::Manager::Hcs::KryptonCrashSettings *)((char *)this + 64),
    (struct utl::optional<struct Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration> *)v21);
  if ( BYTE8(v23) != 0 && v21[0] != &v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  if ( v12[0] != v13 )
    operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
  return 1;
}

