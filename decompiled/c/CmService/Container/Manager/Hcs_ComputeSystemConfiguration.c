// Binary: CmService.dll
// Group:  Container/Manager/Hcs_ComputeSystemConfiguration.c
// Functions: 4

// ==================== 0x18008f954: Container::Manager::Hcs::ComputeSystemConfiguration::ComputeSystemConfiguration(void) ====================
struct Container::Manager::Hcs::ComputeSystemConfiguration *__fastcall Container::Manager::Hcs::ComputeSystemConfiguration::ComputeSystemConfiguration(
        Container::Manager::Hcs::ComputeSystemConfiguration *this)
{
  *((_DWORD *)this + 4) = 0;
  *(GUID *)this = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_QWORD *)this + 3) = (char *)this + 40;
  *((_QWORD *)this + 4) = (char *)this + 40;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_BYTE *)this + 104) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_BYTE *)this + 144) = 0;
  *((_DWORD *)this + 38) = 0;
  memset_0((char *)this + 161, 0, 0x5Fu);
  *((_BYTE *)this + 160) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 32) = (char *)this + 272;
  *((_QWORD *)this + 33) = (char *)this + 272;
  *((_WORD *)this + 136) = 0;
  memset_0((char *)this + 289, 0, 0x2F7u);
  *((_BYTE *)this + 288) = 0;
  *((_BYTE *)this + 1040) = 0;
  memset_0((char *)this + 1049, 0, 0xB7u);
  *((_BYTE *)this + 1048) = 0;
  *((_BYTE *)this + 1224) = 0;
  return this;
}

// ==================== 0x180090740: Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(void) ====================
void __fastcall Container::Manager::Hcs::ComputeSystemConfiguration::~ComputeSystemConfiguration(
        Container::Manager::Hcs::ComputeSystemConfiguration *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  Container::Manager::Hcs::ArgonConfiguration *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx

  v5 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1048);
  if ( *((_BYTE *)v5 + 176) != 0 )
    Container::Manager::Hcs::ArgonConfiguration::~ArgonConfiguration(v5);
  if ( *((_BYTE *)this + 1040) != 0 )
    Container::Manager::Hcs::KryptonConfiguration::~KryptonConfiguration((Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 288));
  v6 = *((char **)this + 32);
  if ( v6 != (char *)this + 272 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  if ( *((_BYTE *)this + 248) != 0 )
    Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig(
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 160),
      a2,
      a3,
      a4);
  if ( *((_BYTE *)this + 144) != 0 )
  {
    v7 = *((char **)this + 14);
    if ( v7 != (char *)this + 128 )
      operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  }
  if ( *((_BYTE *)this + 104) != 0 )
  {
    v8 = *((char **)this + 9);
    if ( v8 != (char *)this + 88 )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
  }
  v9 = *((char **)this + 3);
  if ( v9 != (char *)this + 40 )
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180090d78: Container::Manager::Hcs::ComputeSystemConfiguration::operator=(Container::Manager::Hcs::ComputeSystemConfiguration &&) ====================
Container::Manager::Hcs::ComputeSystemConfiguration *__fastcall Container::Manager::Hcs::ComputeSystemConfiguration::operator=(
        Container::Manager::Hcs::ComputeSystemConfiguration *this,
        Container::Manager::Hcs::ComputeSystemConfiguration *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  char v7; // al
  struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v8; // rdx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v9; // rcx
  Container::Manager::Hcs::KryptonConfiguration *v10; // rdx
  char v11; // al
  Container::Manager::Hcs::KryptonConfiguration *v12; // rcx
  char *v13; // rdi
  char v14; // al
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v15; // rcx

  *(__m128i *)this = *(__m128i *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 24),
    (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 24));
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  Container::Manager::Hcs::Sandbox::operator=(
    (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 64),
    (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 64));
  *((_DWORD *)this + 38) = *((_DWORD *)a2 + 38);
  v7 = *((_BYTE *)this + 248);
  if ( *((_BYTE *)a2 + 248) != 0 )
  {
    v8 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 160);
    v9 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 160);
    if ( v7 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        v9,
        v8);
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 192),
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 192));
      utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::operator=(
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 224),
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 224));
    }
    else
    {
      Container::Manager::Hcs::HvSocketSystemConfig::HvSocketSystemConfig(v9, v8);
      *((_BYTE *)this + 248) = 1;
    }
  }
  else if ( v7 != 0 )
  {
    Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig(
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 160),
      v4,
      v5,
      v6);
    *((_BYTE *)this + 248) = 0;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 256),
    (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 256));
  v10 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 288);
  v11 = *((_BYTE *)this + 1040);
  if ( *((_BYTE *)a2 + 1040) != 0 )
  {
    v12 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 288);
    if ( v11 != 0 )
    {
      Container::Manager::Hcs::KryptonConfiguration::operator=(v12, v10);
    }
    else
    {
      Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(v12, v10);
      *((_BYTE *)this + 1040) = 1;
    }
  }
  else if ( v11 != 0 )
  {
    Container::Manager::Hcs::KryptonConfiguration::~KryptonConfiguration((Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 288));
    *((_BYTE *)this + 1040) = 0;
  }
  v13 = (char *)a2 + 1048;
  v14 = *((_BYTE *)this + 1224);
  if ( v13[176] != 0 )
  {
    v15 = (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1048);
    if ( v14 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        v15,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13);
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1080),
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(v13 + 32));
      utl::vector<Container::Manager::Core::Details::WcifsLayerDescriptor,utl::allocator<Container::Manager::Core::Details::WcifsLayerDescriptor>>::operator=(
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1112),
        (struct utl::vector<struct Container::Manager::Core::Details::WcifsLayerDescriptor, class utl::allocator<struct Container::Manager::Core::Details::WcifsLayerDescriptor>> *)(v13 + 64));
      *((_OWORD *)this + 71) = *(_OWORD *)(v13 + 88);
      *((_DWORD *)this + 288) = *((_DWORD *)v13 + 26);
      utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1160),
        (struct utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)(v13 + 112));
      utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
        (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1192),
        (struct utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)(v13 + 144));
    }
    else
    {
      Container::Manager::Hcs::ArgonConfiguration::ArgonConfiguration(
        v15,
        (struct Container::Manager::Hcs::ArgonConfiguration *)v13);
      *((_BYTE *)this + 1224) = 1;
    }
  }
  else if ( v14 != 0 )
  {
    Container::Manager::Hcs::ArgonConfiguration::~ArgonConfiguration((Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1048));
    *((_BYTE *)this + 1224) = 0;
  }
  return this;
}

// ==================== 0x18009e5cc: Container::Manager::Hcs::ComputeSystemConfiguration::ComputeSystemConfiguration(Container::Manager::Hcs::ComputeSystemConfiguration &&) ====================
Container::Manager::Hcs::ComputeSystemConfiguration *__fastcall Container::Manager::Hcs::ComputeSystemConfiguration::ComputeSystemConfiguration(
        Container::Manager::Hcs::ComputeSystemConfiguration *this,
        Container::Manager::Hcs::ComputeSystemConfiguration *a2)
{
  __m128i *v4; // r8
  __m128i **v5; // rcx
  __m128i *v6; // rax
  __m128i *v7; // rdx
  __m128i **v8; // rcx
  __m128i *v9; // rdx
  __m128i *v10; // r8
  __m128i **v11; // rcx
  __m128i *v12; // rdx
  __m128i *v13; // r8
  __int64 v14; // rcx
  Container::Manager::Hcs::ComputeSystemConfiguration *v15; // rax
  __m128i *v16; // rdx
  __m128i *v17; // r8

  *(__m128i *)this = *(__m128i *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  v4 = (__m128i *)((char *)this + 40);
  v5 = (__m128i **)((char *)a2 + 24);
  v6 = *((__m128i **)a2 + 3);
  v7 = (__m128i *)((char *)a2 + 40);
  if ( v6 == v7 )
  {
    *((_QWORD *)this + 3) = v4;
    *((_QWORD *)this + 4) = (char *)this + 2 * (((char *)v5[1] - (char *)v5 - 16) >> 1) + 40;
    *v4 = *v7;
  }
  else
  {
    *((_QWORD *)this + 3) = v6;
    *((_QWORD *)this + 4) = v5[1];
    v4->m128i_i64[0] = v7->m128i_i64[0];
  }
  *v5 = v7;
  v5[1] = v7;
  v8 = (__m128i **)((char *)a2 + 72);
  v7->m128i_i16[0] = 0;
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_BYTE *)this + 104) = 0;
  *((_BYTE *)this + 72) = 0;
  if ( *((_BYTE *)a2 + 104) != 0 )
  {
    v9 = (__m128i *)((char *)a2 + 88);
    v10 = (__m128i *)((char *)this + 88);
    if ( *((Container::Manager::Hcs::ComputeSystemConfiguration **)a2 + 9) == (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 88) )
    {
      *((_QWORD *)this + 9) = v10;
      *((_QWORD *)this + 10) = (char *)this + 2 * ((*((_QWORD *)a2 + 10) - ((_QWORD)a2 + 72) - 16LL) >> 1) + 88;
      *v10 = *v9;
    }
    else
    {
      *((_QWORD *)this + 9) = *v8;
      *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
      v10->m128i_i64[0] = v9->m128i_i64[0];
    }
    *v8 = v9;
    *((_QWORD *)a2 + 10) = v9;
    v9->m128i_i16[0] = 0;
    *((_BYTE *)this + 104) = 1;
  }
  v11 = (__m128i **)((char *)a2 + 112);
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 144) = 0;
  if ( *((_BYTE *)a2 + 144) != 0 )
  {
    v12 = (__m128i *)((char *)a2 + 128);
    v13 = (__m128i *)((char *)this + 128);
    if ( *((Container::Manager::Hcs::ComputeSystemConfiguration **)a2 + 14) == (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 128) )
    {
      *((_QWORD *)this + 14) = v13;
      *((_QWORD *)this + 15) = (char *)this + 2 * ((*((_QWORD *)a2 + 15) - ((_QWORD)a2 + 112) - 16LL) >> 1) + 128;
      *v13 = *v12;
    }
    else
    {
      *((_QWORD *)this + 14) = *v11;
      *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
      v13->m128i_i64[0] = v12->m128i_i64[0];
    }
    *v11 = v12;
    *((_QWORD *)a2 + 15) = v12;
    v12->m128i_i16[0] = 0;
    *((_BYTE *)this + 144) = 1;
  }
  *((_DWORD *)this + 38) = *((_DWORD *)a2 + 38);
  *((_BYTE *)this + 160) = 0;
  *((_BYTE *)this + 248) = 0;
  if ( *((_BYTE *)a2 + 248) != 0 )
  {
    Container::Manager::Hcs::HvSocketSystemConfig::HvSocketSystemConfig(
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 160),
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 160));
    *(_BYTE *)(v14 + 88) = 1;
  }
  v15 = *((Container::Manager::Hcs::ComputeSystemConfiguration **)a2 + 32);
  v16 = (__m128i *)((char *)a2 + 272);
  v17 = (__m128i *)((char *)this + 272);
  if ( v15 == (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 272) )
  {
    *((_QWORD *)this + 32) = v17;
    *((_QWORD *)this + 33) = (char *)this + 2 * ((*((_QWORD *)a2 + 33) - ((_QWORD)a2 + 256) - 16LL) >> 1) + 272;
    *v17 = *v16;
  }
  else
  {
    *((_QWORD *)this + 32) = v15;
    *((_QWORD *)this + 33) = *((_QWORD *)a2 + 33);
    v17->m128i_i64[0] = v16->m128i_i64[0];
  }
  *((_QWORD *)a2 + 32) = v16;
  *((_QWORD *)a2 + 33) = v16;
  v16->m128i_i16[0] = 0;
  *((_BYTE *)this + 288) = 0;
  *((_BYTE *)this + 1040) = 0;
  if ( *((_BYTE *)a2 + 1040) != 0 )
  {
    Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 288),
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 288));
    *((_BYTE *)this + 1040) = 1;
  }
  *((_BYTE *)this + 1048) = 0;
  *((_BYTE *)this + 1224) = 0;
  if ( *((_BYTE *)a2 + 1224) != 0 )
  {
    Container::Manager::Hcs::ArgonConfiguration::ArgonConfiguration(
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)this + 1048),
      (Container::Manager::Hcs::ComputeSystemConfiguration *)((char *)a2 + 1048));
    *((_BYTE *)this + 1224) = 1;
  }
  return this;
}

