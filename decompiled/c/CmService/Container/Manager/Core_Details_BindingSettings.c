// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_BindingSettings.c
// Functions: 2

// ==================== 0x18009e518: Container::Manager::Core::Details::BindingSettings::BindingSettings(Container::Manager::Core::Details::BindingSettings &&) ====================
struct Container::Manager::Core::Details::BindingSettings *__fastcall Container::Manager::Core::Details::BindingSettings::BindingSettings(
        Container::Manager::Core::Details::BindingSettings *this,
        struct Container::Manager::Core::Details::BindingSettings *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Core::Details::BindingSettings **)a2 == (struct Container::Manager::Core::Details::BindingSettings *)((char *)a2 + 16) )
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
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 4) = -1;
  *((_QWORD *)a2 + 5) = -1;
  *((_QWORD *)a2 + 6) = -1;
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)a2 + 8) = -1;
  *((_QWORD *)a2 + 9) = -1;
  *((_QWORD *)a2 + 10) = -1;
  return this;
}

// ==================== 0x18009ec50: Container::Manager::Core::Details::BindingSettings::~BindingSettings(void) ====================
void __fastcall Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        Container::Manager::Core::Details::BindingSettings *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  utl *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v5 = *((utl **)this + 8);
  if ( v5 != (utl *)-1LL )
  {
    v6 = *((_QWORD *)this + 9) - (_QWORD)v5;
    *((_QWORD *)this + 9) = v5;
    v7 = (__int64)((unsigned __int128)(v6 * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 4;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
      v5,
      v5,
      (struct Container::Manager::Core::Details::BindMapping *)(v7 + (v7 >> 63)),
      a4);
    operator delete(*((void **)this + 8), (const std::nothrow_t *)&std::nothrow);
  }
  utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::_Uninit((Container::Manager::Core::Details::BindingSettings *)((char *)this + 32));
  if ( *(Container::Manager::Core::Details::BindingSettings **)this != (Container::Manager::Core::Details::BindingSettings *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

