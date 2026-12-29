// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerObject_MappedVirtualDisk.c
// Functions: 2

// ==================== 0x1800768a8: Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk::~MappedVirtualDisk(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk::~MappedVirtualDisk(
        Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk *this)
{
  utl::_RefCountBase *v2; // rcx
  utl::_RefCountBase ***v3; // rdi
  utl::_RefCountBase **v4; // rsi
  utl::_RefCountBase **v5; // rdi
  char *v6; // rcx

  v2 = *((utl::_RefCountBase **)this + 18);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  if ( *((_BYTE *)this + 128) != 0 )
  {
    v3 = *((utl::_RefCountBase ****)this + 15);
    *((_QWORD *)this + 15) = 0;
    if ( v3 != nullptr )
    {
      wistd::unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>::~unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>((wistd::unique_ptr<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>, struct wistd::default_delete<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>> *)(v3 + 3));
      v4 = *v3;
      *v3 = nullptr;
      if ( v4 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v4);
        operator delete(v4, (const std::nothrow_t *)0x1A8);
      }
      operator delete(v3, (const std::nothrow_t *)0x20);
    }
  }
  if ( *((_BYTE *)this + 112) != 0 )
  {
    v5 = *((utl::_RefCountBase ***)this + 13);
    *((_QWORD *)this + 13) = 0;
    if ( v5 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
      operator delete(v5, (const std::nothrow_t *)0x1A8);
    }
  }
  v6 = *((char **)this + 4);
  if ( v6 != (char *)this + 48 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk **)this != (Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x1800bcc3c: Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk::StopOperation(Csl::SrwLock::ReleaseOnScopeExit<0>) ====================
void __fastcall Container::Manager::Core::Details::ContainerObject::MappedVirtualDisk::StopOperation(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx

  *(_BYTE *)(a1 + 160) = 0;
  v3 = *a2;
  if ( *a2 != 0 )
  {
    *(_DWORD *)(v3 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
    *a2 = 0;
  }
  WakeAllConditionVariable((PCONDITION_VARIABLE)(a1 + 152));
  v5 = *a2;
  if ( *a2 != 0 )
  {
    *(_DWORD *)(v5 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v5);
    *a2 = 0;
  }
}

