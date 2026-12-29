// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceDeletionContext.c
// Functions: 1

// ==================== 0x18004f2f4: Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(void) ====================
void __fastcall Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
        Container::Manager::Core::Details::ResourceDeletionContext *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  utl *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>> *v8; // rdx
  __int64 v9; // r8
  void *v10; // rcx

  v5 = *((utl **)this + 6);
  if ( v5 != (utl *)-1LL )
  {
    v6 = *((_QWORD *)this + 7) - (_QWORD)v5;
    *((_QWORD *)this + 7) = v5;
    v7 = (__int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
    utl::_RangeDestroyApc<utl::allocator<utl::vector<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>>(
      v5,
      v5,
      (struct utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)(v7 + (v7 >> 63)),
      a4);
    operator delete(*((void **)this + 6), (const std::nothrow_t *)&std::nothrow);
  }
  v8 = *((struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>> **)this
       + 3);
  if ( v8 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>> *)-1LL )
  {
    v9 = *((_QWORD *)this + 4) - (_QWORD)v8;
    *((_QWORD *)this + 4) = v8;
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>(
      v5,
      v8,
      (struct wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>> *)(v9 >> 3),
      a4);
    operator delete(*((void **)this + 3), (const std::nothrow_t *)&std::nothrow);
  }
  v10 = *(void **)this;
  if ( *(_QWORD *)this != -1 )
  {
    *((_QWORD *)this + 1) = v10;
    operator delete(v10, (const std::nothrow_t *)&std::nothrow);
  }
}

