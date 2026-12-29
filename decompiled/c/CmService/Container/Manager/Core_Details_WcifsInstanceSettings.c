// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_WcifsInstanceSettings.c
// Functions: 2

// ==================== 0x18009fe60: Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(void) ====================
void __fastcall Container::Manager::Core::Details::WcifsInstanceSettings::~WcifsInstanceSettings(
        Container::Manager::Core::Details::WcifsInstanceSettings *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  utl *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v5 = *((utl **)this + 5);
  if ( v5 != (utl *)-1LL )
  {
    v6 = *((_QWORD *)this + 6) - (_QWORD)v5;
    *((_QWORD *)this + 6) = v5;
    v7 = (__int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Storage::FileSystemLayer>>(
      v5,
      v5,
      (struct Container::Manager::Storage::FileSystemLayer *)(v7 + (v7 >> 63)),
      a4);
    operator delete(*((void **)this + 5), (const std::nothrow_t *)&std::nothrow);
  }
  if ( *(Container::Manager::Core::Details::WcifsInstanceSettings **)this != (Container::Manager::Core::Details::WcifsInstanceSettings *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x1800c20bc: Container::Manager::Core::Details::WcifsInstanceSettings::WcifsInstanceSettings(Container::Manager::Core::Details::WcifsInstanceSettings &&) ====================
Container::Manager::Core::Details::WcifsInstanceSettings *__fastcall Container::Manager::Core::Details::WcifsInstanceSettings::WcifsInstanceSettings(
        Container::Manager::Core::Details::WcifsInstanceSettings *this,
        Container::Manager::Core::Details::WcifsInstanceSettings *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(Container::Manager::Core::Details::WcifsInstanceSettings **)a2 == (Container::Manager::Core::Details::WcifsInstanceSettings *)((char *)a2 + 16) )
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
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 5) = -1;
  *((_QWORD *)a2 + 6) = -1;
  *((_QWORD *)a2 + 7) = -1;
  return this;
}

