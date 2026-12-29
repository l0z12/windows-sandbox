// Binary: cmimageworker.exe
// Group:  Container/Manager/Image_ImageAdjustments.c
// Functions: 1

// ==================== 0x140019804: Container::Manager::Image::ImageAdjustments::~ImageAdjustments(void) ====================
void __fastcall Container::Manager::Image::ImageAdjustments::~ImageAdjustments(
        Container::Manager::Image::ImageAdjustments *this)
{
  unsigned __int64 v2; // r9
  utl *v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  struct utl::allocator<struct Container::Manager::Image::RegistryAdjustment> *v6; // r9
  utl *v7; // rcx

  utl::vector<Container::Manager::Image::FeatureAdjustment,utl::allocator<Container::Manager::Image::FeatureAdjustment>>::_Uninit((Container::Manager::Image::ImageAdjustments *)((char *)this + 72));
  v3 = *((utl **)this + 6);
  if ( v3 != (utl *)-1LL )
  {
    v4 = *((_QWORD *)this + 7) - (_QWORD)v3;
    *((_QWORD *)this + 7) = v3;
    v5 = (__int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 4;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Image::CommandAdjustment>>(
      v3,
      v3,
      (struct Container::Manager::Image::CommandAdjustment *)(v5 + (v5 >> 63)),
      v2);
    operator delete(*((void **)this + 6), (const std::nothrow_t *)&std::nothrow);
  }
  v6 = *((struct utl::allocator<struct Container::Manager::Image::RegistryAdjustment> **)this + 3);
  if ( v6 != (struct utl::allocator<struct Container::Manager::Image::RegistryAdjustment> *)-1LL )
  {
    v7 = (utl *)(*((_QWORD *)this + 4) - (_QWORD)v6);
    *((_QWORD *)this + 4) = v6;
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Image::RegistryAdjustment>>(
      v7,
      v6,
      (utl *)((char *)v7 + (__int64)v7 / 120),
      (unsigned __int64)v6);
    operator delete(*((void **)this + 3), (const std::nothrow_t *)&std::nothrow);
  }
  utl::vector<Container::Manager::Image::FeatureAdjustment,utl::allocator<Container::Manager::Image::FeatureAdjustment>>::_Uninit(this);
}

