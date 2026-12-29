// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerConfiguration.c
// Functions: 4

// ==================== 0x1800757f8: Container::Manager::Core::Details::ContainerConfiguration::ContainerConfiguration(Container::Manager::Core::Details::ContainerConfiguration &&) ====================
Container::Manager::Core::Details::ContainerConfiguration *__fastcall Container::Manager::Core::Details::ContainerConfiguration::ContainerConfiguration(
        Container::Manager::Core::Details::ContainerConfiguration *this,
        Container::Manager::Core::Details::ContainerConfiguration *a2)
{
  *((_OWORD *)this + 1) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = (char *)this + 56;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_BYTE *)this + 264) = 0;
  *((_QWORD *)this + 35) = -1;
  *((_QWORD *)this + 36) = -1;
  *((_QWORD *)this + 37) = -1;
  *((_QWORD *)this + 38) = 0;
  *((_BYTE *)this + 308) = 0;
  memset_0((char *)this + 313, 0, 0x5Fu);
  *((_BYTE *)this + 312) = 0;
  *((_BYTE *)this + 400) = 0;
  *((_QWORD *)this + 51) = (char *)this + 424;
  *((_QWORD *)this + 52) = (char *)this + 424;
  *((_WORD *)this + 212) = 0;
  Container::Manager::Core::Details::ContainerConfiguration::operator=(this, a2);
  return this;
}

// ==================== 0x180075928: Container::Manager::Core::Details::ContainerConfiguration::ContainerConfiguration(void) ====================
struct Container::Manager::Core::Details::ContainerConfiguration *__fastcall Container::Manager::Core::Details::ContainerConfiguration::ContainerConfiguration(
        Container::Manager::Core::Details::ContainerConfiguration *this)
{
  *(GUID *)this = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_OWORD *)this + 1) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = (char *)this + 56;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 11) = 0;
  *((GUID *)this + 6) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_BYTE *)this + 264) = 0;
  *((_QWORD *)this + 35) = -1;
  *((_QWORD *)this + 36) = -1;
  *((_QWORD *)this + 37) = -1;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_BYTE *)this + 308) = 0;
  memset_0((char *)this + 313, 0, 0x5Fu);
  *((_BYTE *)this + 312) = 0;
  *((_BYTE *)this + 400) = 0;
  *((_QWORD *)this + 51) = (char *)this + 424;
  *((_QWORD *)this + 52) = (char *)this + 424;
  *((_WORD *)this + 212) = 0;
  *((_WORD *)this + 220) = 0;
  *((_DWORD *)this + 111) = 0;
  return this;
}

// ==================== 0x180076698: Container::Manager::Core::Details::ContainerConfiguration::~ContainerConfiguration(void) ====================
void __fastcall Container::Manager::Core::Details::ContainerConfiguration::~ContainerConfiguration(
        Container::Manager::Core::Details::ContainerConfiguration *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  void *v6; // rcx
  char *v7; // rcx

  v2 = *((char **)this + 51);
  if ( v2 != (char *)this + 424 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  if ( *((_BYTE *)this + 400) != 0 )
    Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig((Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 312));
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 280));
  if ( *((_BYTE *)this + 248) != 0 )
  {
    v3 = *((char **)this + 30);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
  }
  if ( *((_BYTE *)this + 208) != 0 )
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 176));
  if ( *((_BYTE *)this + 168) != 0 )
  {
    v4 = *((char **)this + 20);
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
  }
  if ( *((_BYTE *)this + 152) != 0 && *((_BYTE *)this + 144) != 0 )
  {
    v5 = *((char **)this + 14);
    if ( v5 != (char *)this + 128 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
  }
  v6 = *((void **)this + 10);
  if ( v6 != nullptr )
    LocalFree(v6);
  v7 = *((char **)this + 5);
  if ( v7 != (char *)this + 56 )
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180076b3c: Container::Manager::Core::Details::ContainerConfiguration::operator=(Container::Manager::Core::Details::ContainerConfiguration &&) ====================
Container::Manager::Core::Details::ContainerConfiguration *__fastcall Container::Manager::Core::Details::ContainerConfiguration::operator=(
        Container::Manager::Core::Details::ContainerConfiguration *this,
        Container::Manager::Core::Details::ContainerConfiguration *a2)
{
  __int128 v4; // xmm0
  void **v5; // rcx
  void **v6; // rbx
  int v7; // eax
  char v8; // al
  __m128i *v9; // rdx
  __m128i *v10; // r8
  void **v11; // rdi
  HANDLE *v12; // rbx
  char v13; // al
  _QWORD *v14; // r8
  unsigned __int64 v15; // rbx
  char v16; // al
  __int64 v17; // rdx
  __m128i *v18; // rbx
  __m128i *v19; // rax
  char v20; // cl
  void **v21; // rdi
  wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *v22; // rcx
  void **v23; // rdi
  char *v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned __int64 v30; // r9
  char v31; // al
  struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v32; // rdx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v33; // rcx
  int v34; // eax

  if ( this != a2 )
  {
    *(__m128i *)this = *(__m128i *)a2;
    v4 = *((_OWORD *)a2 + 1);
    *(GUID *)a2 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *((_OWORD *)this + 1) = v4;
    *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
    *((__m128i *)this + 6) = *((__m128i *)a2 + 6);
    *((GUID *)a2 + 6) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 40),
      (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 40));
    *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
    *((_DWORD *)a2 + 18) = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
      (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 80),
      (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 80));
    v5 = (void **)((char *)a2 + 112);
    *((_DWORD *)this + 23) = *((_DWORD *)a2 + 23);
    v6 = (void **)((char *)this + 112);
    v7 = *((_DWORD *)a2 + 22);
    *((_DWORD *)a2 + 23) = 0;
    *((_DWORD *)this + 22) = v7;
    *((_DWORD *)a2 + 22) = 0;
    v8 = *((_BYTE *)this + 152);
    if ( *((_BYTE *)a2 + 152) != 0 )
    {
      if ( v8 != 0 )
      {
        utl::optional<Csl::Path>::operator=(
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 112),
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 112));
      }
      else
      {
        *(_BYTE *)v6 = 0;
        *((_BYTE *)this + 144) = 0;
        if ( *((_BYTE *)a2 + 144) != 0 )
        {
          v9 = (__m128i *)((char *)a2 + 128);
          v10 = (__m128i *)((char *)this + 128);
          if ( *((Container::Manager::Core::Details::ContainerConfiguration **)a2 + 14) == (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 128) )
          {
            *v6 = v10;
            *((_QWORD *)this + 15) = (char *)v6 + 2 * ((*((_QWORD *)a2 + 15) - ((_QWORD)a2 + 112) - 16LL) >> 1) + 16;
            *v10 = *v9;
          }
          else
          {
            *v6 = *v5;
            *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
            v10->m128i_i64[0] = v9->m128i_i64[0];
          }
          *v5 = v9;
          *((_QWORD *)a2 + 15) = v9;
          v9->m128i_i16[0] = 0;
          *((_BYTE *)this + 144) = 1;
        }
        *((_BYTE *)this + 152) = 1;
      }
    }
    else if ( v8 != 0 )
    {
      if ( *((_BYTE *)this + 144) != 0
        && *((Container::Manager::Core::Details::ContainerConfiguration **)this + 14) != (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 128) )
      {
        operator delete(*v6, (const std::nothrow_t *)&std::nothrow);
      }
      *((_BYTE *)this + 152) = 0;
    }
    v11 = (void **)((char *)a2 + 160);
    v12 = (HANDLE *)((char *)this + 160);
    v13 = *((_BYTE *)this + 168);
    if ( *((_BYTE *)a2 + 168) != 0 )
    {
      if ( v13 != 0 )
      {
        if ( v12 != v11 )
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 160),
            *v11);
          *v11 = nullptr;
        }
      }
      else
      {
        *v12 = *v11;
        *v11 = nullptr;
        *((_BYTE *)this + 168) = 1;
      }
    }
    else if ( v13 != 0 )
    {
      if ( (char *)*v12 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(*v12);
      *((_BYTE *)this + 168) = 0;
    }
    v14 = (_QWORD *)((char *)a2 + 176);
    v15 = (unsigned __int64)this + 176;
    v16 = *((_BYTE *)this + 208);
    if ( *((_BYTE *)a2 + 208) != 0 )
    {
      if ( v16 != 0 )
      {
        utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 176),
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 176));
      }
      else
      {
        if ( *((Container::Manager::Core::Details::ContainerConfiguration **)a2 + 24) == (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 176) )
        {
          *(_QWORD *)v15 = v15;
          *((_QWORD *)this + 23) = (char *)this + 176;
          *((_QWORD *)this + 24) = (char *)this + 176;
          *((_QWORD *)this + 25) = 0;
        }
        else
        {
          v17 = *((_QWORD *)a2 + 25);
          *(_QWORD *)(*v14 & 0xFFFFFFFFFFFFFFFEuLL) = v15 | 1;
          *(_OWORD *)v15 = *(_OWORD *)v14;
          *((_QWORD *)this + 24) = *((_QWORD *)a2 + 24);
          *((_QWORD *)this + 25) = v17;
          *v14 = v14;
          *((_QWORD *)a2 + 23) = (char *)a2 + 176;
          *((_QWORD *)a2 + 24) = (char *)a2 + 176;
          *((_QWORD *)a2 + 25) = 0;
        }
        *((_BYTE *)this + 208) = 1;
      }
    }
    else if ( v16 != 0 )
    {
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 176));
      *((_BYTE *)this + 208) = 0;
    }
    v18 = (__m128i *)((char *)this + 224);
    *((_QWORD *)this + 27) = *((_QWORD *)a2 + 27);
    v19 = (__m128i *)((char *)a2 + 224);
    v20 = *((_BYTE *)this + 248);
    if ( *((_BYTE *)a2 + 248) != 0 )
    {
      if ( v20 != 0 )
      {
        if ( v18 != v19 )
        {
          v21 = (void **)((char *)a2 + 240);
          *v18 = *v19;
          *(GUID *)v19 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
          if ( (char *)this + 240 != (char *)a2 + 240 )
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 240),
              *v21);
            *v21 = nullptr;
          }
        }
      }
      else
      {
        v22 = (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 240);
        *((_QWORD *)this + 30) = 0;
        if ( v18 != v19 )
        {
          v23 = (void **)((char *)a2 + 240);
          *v18 = *v19;
          *(GUID *)v19 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
          if ( v22 != (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 240) )
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              v22,
              *v23);
            *v23 = nullptr;
          }
        }
        *((_BYTE *)this + 248) = 1;
      }
    }
    else if ( v20 != 0 )
    {
      v24 = *((char **)this + 30);
      if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v24);
      *((_BYTE *)this + 248) = 0;
    }
    *((_DWORD *)this + 68) = *((_DWORD *)a2 + 68);
    v25 = *((_QWORD *)a2 + 35);
    v26 = *((_QWORD *)a2 + 36);
    v27 = *((_QWORD *)a2 + 37);
    *((_QWORD *)a2 + 35) = -1;
    *((_QWORD *)a2 + 36) = -1;
    *((_QWORD *)a2 + 37) = -1;
    *((_DWORD *)a2 + 68) = 0;
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 280));
    *((_QWORD *)this + 36) = v26;
    *((_QWORD *)this + 37) = v27;
    *((_QWORD *)this + 35) = v25;
    *((_QWORD *)this + 38) = *((_QWORD *)a2 + 38);
    v31 = *((_BYTE *)this + 400);
    if ( *((_BYTE *)a2 + 400) != 0 )
    {
      v32 = (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 312);
      v33 = (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 312);
      if ( v31 != 0 )
      {
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          v33,
          v32);
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 344),
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 344));
        utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::operator=(
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 376),
          (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 376));
      }
      else
      {
        Container::Manager::Hcs::HvSocketSystemConfig::HvSocketSystemConfig(v33, v32);
        *((_BYTE *)this + 400) = 1;
      }
    }
    else if ( v31 != 0 )
    {
      Container::Manager::Hcs::HvSocketSystemConfig::~HvSocketSystemConfig(
        (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 312),
        v28,
        v29,
        v30);
      *((_BYTE *)this + 400) = 0;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (Container::Manager::Core::Details::ContainerConfiguration *)((char *)this + 408),
      (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 408));
    *((_BYTE *)this + 440) = *((_BYTE *)a2 + 440);
    v34 = *((_DWORD *)a2 + 111);
    *((_BYTE *)a2 + 440) = 0;
    *((_DWORD *)this + 111) = v34;
    *((__m128i *)this + 16) = *((__m128i *)a2 + 16);
  }
  return this;
}

