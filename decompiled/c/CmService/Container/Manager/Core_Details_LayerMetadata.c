// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_LayerMetadata.c
// Functions: 3

// ==================== 0x18003df70: Container::Manager::Core::Details::LayerMetadata::LayerMetadata(Container::Manager::Core::Details::LayerMetadata &&) ====================
struct Container::Manager::Core::Details::LayerMetadata *__fastcall Container::Manager::Core::Details::LayerMetadata::LayerMetadata(
        Container::Manager::Core::Details::LayerMetadata *this,
        struct Container::Manager::Core::Details::LayerMetadata *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_BYTE *)this + 4) = *((_BYTE *)a2 + 4);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  *((_BYTE *)this + 17) = *((_BYTE *)a2 + 17);
  *(__m128i *)((char *)this + 20) = *(__m128i *)((char *)a2 + 20);
  *((_BYTE *)this + 40) = 0;
  *((_BYTE *)this + 64) = 0;
  if ( *((_BYTE *)a2 + 64) != 0 )
  {
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *((_QWORD *)a2 + 5) = -1;
    *((_QWORD *)a2 + 6) = -1;
    *((_QWORD *)a2 + 7) = -1;
    *((_BYTE *)this + 64) = 1;
  }
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)a2 + 10) = -1;
  *((_QWORD *)a2 + 11) = -1;
  *((_QWORD *)a2 + 12) = -1;
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 27);
  return this;
}

// ==================== 0x18003ec90: Container::Manager::Core::Details::LayerMetadata::~LayerMetadata(void) ====================
void __fastcall Container::Manager::Core::Details::LayerMetadata::~LayerMetadata(
        Container::Manager::Core::Details::LayerMetadata *this)
{
  unsigned __int64 v2; // r9
  utl *v3; // rcx
  __int64 v4; // r8

  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::LayerMetadata *)((char *)this + 80));
  if ( *((_BYTE *)this + 64) != 0 )
  {
    v3 = *((utl **)this + 5);
    if ( v3 != (utl *)-1LL )
    {
      v4 = *((_QWORD *)this + 6) - (_QWORD)v3;
      *((_QWORD *)this + 6) = v3;
      utl::_RangeDestroyApc<utl::allocator<Container::Manager::Storage::FileSystemLayer>>(
        v3,
        v3,
        (struct Container::Manager::Storage::FileSystemLayer *)(v4 / 48),
        v2);
      operator delete(*((void **)this + 5), (const std::nothrow_t *)&std::nothrow);
    }
  }
}

// ==================== 0x18003f3bc: Container::Manager::Core::Details::LayerMetadata::operator=(Container::Manager::Core::Details::LayerMetadata &&) ====================
Container::Manager::Core::Details::LayerMetadata *__fastcall Container::Manager::Core::Details::LayerMetadata::operator=(
        Container::Manager::Core::Details::LayerMetadata *this,
        Container::Manager::Core::Details::LayerMetadata *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_BYTE *)this + 4) = *((_BYTE *)a2 + 4);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  *((_BYTE *)this + 17) = *((_BYTE *)a2 + 17);
  *(__m128i *)((char *)this + 20) = *(__m128i *)((char *)a2 + 20);
  utl::optional<Container::Manager::Core::Details::WcifsConfiguration>::operator=(
    (Container::Manager::Core::Details::LayerMetadata *)((char *)this + 40),
    (Container::Manager::Core::Details::LayerMetadata *)((char *)a2 + 40));
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  v4 = *((_QWORD *)a2 + 10);
  v5 = *((_QWORD *)a2 + 11);
  v6 = *((_QWORD *)a2 + 12);
  *((_QWORD *)a2 + 10) = -1;
  *((_QWORD *)a2 + 11) = -1;
  *((_QWORD *)a2 + 12) = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::LayerMetadata *)((char *)this + 80));
  *((_QWORD *)this + 10) = v4;
  *((_QWORD *)this + 12) = v6;
  *((_QWORD *)this + 11) = v5;
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 27);
  return this;
}

